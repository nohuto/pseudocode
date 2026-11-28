/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1___ @ 0x18027E9DC
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x180382741 (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator() @ 0x18027FC08 (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator()();
  }
  return result;
}
