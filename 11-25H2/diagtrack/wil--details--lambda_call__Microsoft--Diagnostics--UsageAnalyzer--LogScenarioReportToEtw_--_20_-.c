/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_20_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_20_::_lambda_1___ @ 0x1802F76E0
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$7 @ 0x1803783DA (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_20_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_20_::_lambda_1___(
        __int64 a1)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    *(_BYTE *)(a1 + 1) = 0;
    result = ThreadLocalStoragePointer[tls_index];
    *(_BYTE *)(result + 48) = 0;
  }
  return result;
}
