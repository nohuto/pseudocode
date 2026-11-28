/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_3___ @ 0x1802D5024
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x180376BD6 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 * Callees:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802DD2EC (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

bool __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_3___(
        _BYTE *a1)
{
  bool result; // al

  if ( a1[8] )
  {
    a1[8] = 0;
    return Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)a1 + 240LL));
  }
  return result;
}
