/*
 * XREFs of ?ContainerConnected@CIVChannel@@SA_NK@Z
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 *     ?RIMDeviceCallback_Closed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Opened@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?SendMouseInput@Mouse@IVRootDeliver@@YAJAEAUCONTAINER_ID@@AEAUContainerMouseInput@@@Z
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     BroadcastSettingsUpdateToAllContainers
 *     VirtualizeFullKeyboardStates
 * Callees:
 *     <none>
 */

char __fastcall CIVChannel::ContainerConnected(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 UserSessionState; // rax
  char v5; // cl
  __int64 v6; // rdx

  v3 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = 0;
  v6 = *(_QWORD *)(UserSessionState + 8 * v3 + 20640);
  if ( v6 )
  {
    return _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 40), 0, 0) != 0;
  }
  return v5;
}
