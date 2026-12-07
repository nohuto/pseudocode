/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@UEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VBroadcastDVRComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??1?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@QEAA@XZ
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 *     ?InternalRelease@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z
 *     ?OnAddRemoveGame@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EI@Z
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z
 *     ?OnGameModeEnableChange@BroadcastDVRComponent@@UEAAJPEAUHWND__@@E@Z
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z
 *     ?OnShellHookMessage@BroadcastDVRComponent@@UEAAJ_K_J@Z
 *     ?PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z
 *     ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ
 *     ?SendNewNotification@BroadcastDVRComponent@@UEAAJPEAUHWND__@@I@Z
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z
 *     ?ShowBroadcastUIForDeveloper@BroadcastDVRComponent@@UEAAJI@Z
 *     ?StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?UpdateCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIE@Z
 *     _lambda_2d9789bb2175b1fa91a59323fd187f28_::__lambda_2d9789bb2175b1fa91a59323fd187f28_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::_CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___
 * Callees:
 *     ??1?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 && a1 )
  {
    CAutoMemPtr<ZBAND_NOTIFICATION_DATA>::~CAutoMemPtr<ZBAND_NOTIFICATION_DATA>((ZBAND_NOTIFICATION_DATA **)a1 + 1);
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
