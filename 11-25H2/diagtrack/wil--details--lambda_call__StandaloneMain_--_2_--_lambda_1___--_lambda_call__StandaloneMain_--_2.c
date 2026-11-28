/*
 * XREFs of wil::details::lambda_call__StandaloneMain_::_2_::_lambda_1___::_lambda_call__StandaloneMain_::_2_::_lambda_1___ @ 0x1801CC588
 * Callers:
 *     _StandaloneMain_::_1_::dtor$0 @ 0x180364C0F (_StandaloneMain_--_1_--dtor$0.c)
 * Callees:
 *     _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x1801CC704 (_StandaloneMain_--_2_--_lambda_1_--operator().c)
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
