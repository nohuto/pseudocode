/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1___ @ 0x180239874
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x18036CE76 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x18036CFCF (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator() @ 0x18023AA24 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
  }
  return result;
}
