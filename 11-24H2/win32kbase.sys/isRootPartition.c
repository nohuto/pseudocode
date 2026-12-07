/*
 * XREFs of isRootPartition
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?RIMDeviceCallback_Closed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Opened@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     ?sOnChildNotification@CIVChannel@@CAJPEAX@Z
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     BroadcastSettingsUpdateToAllContainers
 *     VirtualizeFullKeyboardStates
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall isRootPartition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // di
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20632) )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20636);
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == v8 )
    {
      return *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 20688) != 0;
    }
  }
  return v6;
}
