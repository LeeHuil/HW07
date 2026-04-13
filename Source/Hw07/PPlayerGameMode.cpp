// Fill out your copyright notice in the Description page of Project Settings.
#include "PPlayerGameMode.h"
#include "PPlayer.h"
#include "PPlayerController.h"


APPlayerGameMode::APPlayerGameMode()
{
	DefaultPawnClass = APPlayer::StaticClass();
	PlayerControllerClass = APPlayerController::StaticClass();
}