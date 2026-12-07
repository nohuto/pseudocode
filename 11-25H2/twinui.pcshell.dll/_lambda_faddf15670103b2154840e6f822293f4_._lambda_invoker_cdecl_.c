/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_faddf15670103b2154840e6f822293f4_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _lambda_faddf15670103b2154840e6f822293f4_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ChangeStamp )
  {
    if ( Length == 520 )
    {
      v6 = CallbackContext[16];
      if ( !v6 )
      {
        __fastfail(7u);
      }
      (*(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 32LL))(v6, Buffer, TypeId);
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        925LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (unsigned __int64)"Inconsistent state data size in WNF callback",
        v8);
    }
  }
  return 0LL;
}
