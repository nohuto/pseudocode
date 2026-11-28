/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004334
 * Callers:
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800608EC (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800C6B00 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18013E4EC (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z @ 0x180191DB0 (-ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801B1660 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801EC6B8 (-ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FA7DC (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x180281D00 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x1802BD180 (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 *     ?GetFunctionPointers@Exporter@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802F8D64 (-GetFunctionPointers@Exporter@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_storage@U.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180329864 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340000 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::catch$22 @ 0x180368AC3 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTagsHelper_--_1_--catch$22.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[8]; // [rsp+30h] [rbp-58h] BYREF

  v7[6] = a6;
  v7[4] = a5;
  v7[7] = 4LL;
  v7[5] = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 4, v7);
}
