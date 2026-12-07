/*
 * XREFs of wil::details::lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___::_lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___
 * Callers:
 *     __lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator()_::_1_::dtor$0
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ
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
