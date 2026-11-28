/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1d2798fe820dc9e8bf9c876ec37c3d2c_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18035C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000973C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_1d2798fe820dc9e8bf9c876ec37c3d2c_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( a6 == 196 )
    {
      v6 = a4[16];
      if ( !v6 )
        __fastfail(7u);
      (*(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 32LL))(v6, a5, a3);
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x39D,
        (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)0x8000FFFFLL,
        (__int64)"Inconsistent state data size in WNF callback",
        v8);
    }
  }
  return 0LL;
}
