/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_2___ @ 0x1802D5004
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x180376BB2 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_2_::operator() @ 0x1802D5320 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_3_--_lambda_2_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_2_::operator()();
  }
  return result;
}
