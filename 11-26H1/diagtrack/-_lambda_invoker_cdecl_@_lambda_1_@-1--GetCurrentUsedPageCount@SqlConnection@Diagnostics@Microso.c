/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1??GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ@SAHPEAXHPEAPEAD1@Z @ 0x180178300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        int a2,
        const char **a3)
{
  const char *v4; // rcx
  __int64 v5; // rax

  if ( a2 != 1 )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x180178347LL);
  }
  v4 = *a3;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  *a1 = _strtoi64(v4, 0LL, 0);
  return 0LL;
}
