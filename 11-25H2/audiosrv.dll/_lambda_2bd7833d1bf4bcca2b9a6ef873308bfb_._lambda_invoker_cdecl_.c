/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@G@?$wnf_array_subscription_state@G@details@wil@@QEAAXPEBGK@Z
 */

__int64 __fastcall _lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  wil::details::wnf_array_subscription_state<unsigned short>::InternalCallback<unsigned short>(
    CallbackContext,
    (__int64)Buffer,
    Length);
  return 0LL;
}
