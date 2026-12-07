/*
 * XREFs of ?ImmersiveLauncherWNFCallback@CImmersiveApplicationTransitionHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApplicationTransitionHelper::ImmersiveLauncherWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        volatile __int32 *CallbackContext,
        __int32 *Buffer,
        ULONG Length)
{
  if ( Buffer && Length == 4 )
  {
    _InterlockedExchange(CallbackContext + 24, *Buffer);
  }
  return 0LL;
}
