/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_2_::_lambda_1_::operator() @ 0x1802ADBD0
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800F040C (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_2_::_lambda_1___ @ 0x1801F6524 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v0,
        byte_180412CC7);
  }
}
