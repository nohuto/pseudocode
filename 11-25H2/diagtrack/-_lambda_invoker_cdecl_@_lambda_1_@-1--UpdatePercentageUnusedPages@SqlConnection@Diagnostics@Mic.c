/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1??UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@SAHPEAXHPEAPEAD1@Z @ 0x18013C7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        int a2,
        const char **a3)
{
  const char *v4; // rcx
  __int64 v5; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 1 )
  {
    _o_terminate(a1);
    __debugbreak();
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v7);
  }
  v4 = *a3;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  *a1 = _strtoi64(v4, 0LL, 0);
  return 0LL;
}
