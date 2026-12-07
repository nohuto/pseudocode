/*
 * XREFs of ?_RegisterForLauncherVisibilityNotifications@CImmersiveMode@@AEAAJXZ
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 */

signed __int32 __fastcall CImmersiveMode::_RegisterForLauncherVisibilityNotifications(
        PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  int v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         (PWNF_USER_CALLBACK)CImmersiveMode::ImmersiveLauncherWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 45,
           WNF_IMSN_LAUNCHERVISIBILITY,
           ChangeStamp,
           (PWNF_USER_CALLBACK)CImmersiveMode::ImmersiveLauncherWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  }
  return ResultFromWin32FromStatus(v2);
}
