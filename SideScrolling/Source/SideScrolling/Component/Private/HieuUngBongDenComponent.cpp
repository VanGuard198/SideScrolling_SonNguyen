// Fill out your copyright notice in the Description page of Project Settings.


#include "SideScrolling/Component/Public/HieuUngBongDenComponent.h"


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

	// ...
	
}


// Called every frame
void UHieuUngBongDenComponent::TickComponent(float DeltaTime, ELevelTick TickType,
                                             FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

