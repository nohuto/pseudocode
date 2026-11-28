/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_1___ @ 0x1802D3AD8
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x180375492 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D16DC (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_1___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation((_TP_TIMER **)(*(_QWORD *)a1 + 1336LL));
  }
}
