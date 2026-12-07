/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d93655bd33d44513d4ad201382c30aa7_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        __int64 ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext)
{
  __int64 v4; // rcx

  if ( (_DWORD)ChangeStamp )
  {
    v4 = CallbackContext[16];
    if ( !v4 )
    {
      __fastfail(7u);
    }
    (*(void (__fastcall **)(__int64, __int64, PWNF_TYPE_ID))(*(_QWORD *)v4 + 32LL))(v4, ChangeStamp, TypeId);
  }
  return 0LL;
}
