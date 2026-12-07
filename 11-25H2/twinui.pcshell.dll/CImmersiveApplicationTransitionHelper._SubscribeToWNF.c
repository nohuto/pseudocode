/*
 * XREFs of ?_SubscribeToWNF@CImmersiveApplicationTransitionHelper@@AEAAJXZ
 * Callers:
 *     ?Initialize@CImmersiveApplicationTransitionHelper@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveApplicationTransitionHelper::_SubscribeToWNF(PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  NTSTATUS v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         CImmersiveApplicationTransitionHelper::ImmersiveLauncherWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 11,
           WNF_IMSN_LAUNCHERVISIBILITY,
           ChangeStamp,
           CImmersiveApplicationTransitionHelper::ImmersiveLauncherWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  }
  return v2 | 0x10000000;
}
