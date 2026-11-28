/*
 * XREFs of wil::details::lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___::_lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___ @ 0x1802DA9E0
 * Callers:
 *     __lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator()_::_1_::dtor$0 @ 0x1806057E6 (__lambda_fb7d401820ad722cfcf8c5e09fcca229_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801A8D5C (-UnInitializeDirectUI@@YAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___::_lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
