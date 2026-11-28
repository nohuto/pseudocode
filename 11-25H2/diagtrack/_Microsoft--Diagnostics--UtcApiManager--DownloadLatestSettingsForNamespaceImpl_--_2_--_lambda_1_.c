/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator() @ 0x180239E68
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1___ @ 0x1802396B4 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNames.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x18023C800 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v0,
        byte_1803FDDB6);
  }
}
