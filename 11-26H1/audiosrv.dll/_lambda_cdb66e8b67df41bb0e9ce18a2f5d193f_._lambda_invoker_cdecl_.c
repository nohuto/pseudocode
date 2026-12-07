/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_cdb66e8b67df41bb0e9ce18a2f5d193f_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@W4_PO_STANDBY_AUDIO_POLICY@@@?$wnf_subscription_state@W4_PO_STANDBY_AUDIO_POLICY@@@details@wil@@QEAAXPEBW4_PO_STANDBY_AUDIO_POLICY@@K@Z
 */

__int64 __fastcall _lambda_cdb66e8b67df41bb0e9ce18a2f5d193f_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<enum _PO_STANDBY_AUDIO_POLICY>::InternalCallback<enum _PO_STANDBY_AUDIO_POLICY>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
