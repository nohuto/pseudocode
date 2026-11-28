/*
 * XREFs of wil::details::lambda_call__StandaloneAgentMain_::_2_::_lambda_1___::_lambda_call__StandaloneAgentMain_::_2_::_lambda_1___ @ 0x18022F53C
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x18037D504 (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _StandaloneAgentMain_::_2_::_lambda_1_::operator() @ 0x18022F70C (_StandaloneAgentMain_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__StandaloneAgentMain_::_2_::_lambda_1___::_lambda_call__StandaloneAgentMain_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return StandaloneAgentMain_::_2_::_lambda_1_::operator()();
  }
  return result;
}
