/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1_::operator() @ 0x18023BF28
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___ @ 0x18023ACD8 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--UnloadExporters_--_3_--_lambda.c)
 *     ?UnloadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180251CF0 (-UnloadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v0,
        byte_18040091A);
  }
}
