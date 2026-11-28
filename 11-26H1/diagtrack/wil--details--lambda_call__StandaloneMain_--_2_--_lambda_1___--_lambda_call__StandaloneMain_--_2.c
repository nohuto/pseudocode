/*
 * XREFs of wil::details::lambda_call__StandaloneMain_::_2_::_lambda_1___::_lambda_call__StandaloneMain_::_2_::_lambda_1___ @ 0x18022F55C
 * Callers:
 *     _StandaloneMain_::_1_::dtor$0 @ 0x18037D528 (_StandaloneMain_--_1_--dtor$0.c)
 * Callees:
 *     _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x18022F75C (_StandaloneMain_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__StandaloneMain_::_2_::_lambda_1___::_lambda_call__StandaloneMain_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return StandaloneMain_::_2_::_lambda_1_::operator()();
  }
  return result;
}
