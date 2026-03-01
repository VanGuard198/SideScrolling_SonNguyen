// Fill out your copyright notice in the Description page of Project Settings.


#include "SideScrolling/Component/Public/HieuUngBongDenComponent.h"
#include "Components/LightComponent.h"
#include "Components/LocalLightComponent.h"


// Sets default values for this component's properties
UHieuUngBongDenComponent::UHieuUngBongDenComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UHieuUngBongDenComponent::BeginPlay()
{
	Super::BeginPlay();
	
	if (const AActor* Owner = GetOwner())
	{
		OwnerHieuUngBongDen = Owner->FindComponentByClass<ULightComponent>();
	}
}


// Called every frame
void UHieuUngBongDenComponent::TickComponent(float DeltaTime, ELevelTick TickType,
                                             FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

void UHieuUngBongDenComponent::ChucNangThayDoiDen(float CuongDoDen, float FallOfMoi, FLinearColor MauMoi)
{
	OwnerHieuUngBongDen->SetIntensity(CuongDoDen);
	OwnerHieuUngBongDen->SetLightColor(MauMoi);
	
	if (ULocalLightComponent* LightLocal = Cast<ULocalLightComponent>(OwnerHieuUngBongDen))
	{
		LightLocal->SetAttenuationRadius(FallOfMoi);
	}
}

