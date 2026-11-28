/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1___ @ 0x1802BBD30
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x180373F53 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802BC224 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()();
  }
  return result;
}
