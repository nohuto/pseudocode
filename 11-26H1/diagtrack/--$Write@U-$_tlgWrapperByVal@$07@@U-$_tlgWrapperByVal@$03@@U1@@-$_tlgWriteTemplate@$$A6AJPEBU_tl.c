/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000463C
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C4A60 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800C4E74 (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x1801558AC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1801772D8 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177560 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator() @ 0x1801776BC (_Microsoft--Diagnostics--BandwidthMonitor--UpdateMovingWindowToCurrentDay_--_2_--_lambda_1_--ope.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18023F300 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD v8[10]; // [rsp+30h] [rbp-68h] BYREF

  v8[8] = a7;
  v8[6] = a6;
  v8[4] = a5;
  v8[9] = 8LL;
  v8[7] = 4LL;
  v8[5] = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1804793B8, a2, 0LL, 0LL, 5, v8);
}
