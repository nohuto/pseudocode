/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator()_0 @ 0x18027FB18
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1____0 @ 0x18027E95C (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--GetActiveScenario_ea_18027E95C.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x18028C030 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator()_0()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v0,
        byte_18040F76A);
  }
}
