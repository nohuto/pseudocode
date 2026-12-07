/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d93655bd33d44513d4ad201382c30aa7_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ
 */

__int64 __fastcall _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        __int64 ChangeStamp,
        __int64 TypeId,
        PVOID CallbackContext)
{
  if ( (_DWORD)ChangeStamp )
  {
    wistd::function<void (void)>::operator()((__int64)CallbackContext + 16, ChangeStamp, TypeId);
  }
  return 0LL;
}
