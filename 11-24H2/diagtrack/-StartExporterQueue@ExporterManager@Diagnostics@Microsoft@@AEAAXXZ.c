/*
 * XREFs of ?StartExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C0E20
 * Callers:
 *     ?Initialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802C09D4 (-Initialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::ExporterManager::StartExporterQueue(
        Microsoft::Diagnostics::ExporterManager *this)
{
  __int64 v2; // rcx

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_18040B6FD);
  Microsoft::Diagnostics::ExporterManager::SubmitExporterQueueWork(this);
}
