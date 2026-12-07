/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?ActivateKSTInputProcessing@KST@InputTraceLogging@@SAXXZ
 *     ?ActivateKSTInputProcessingHelper@KST@InputTraceLogging@@SAXXZ
 *     ?AllocationFailure@Monitors@InputTraceLogging@@SAXXZ
 *     ?ClearSystemCapture@Mouse@InputTraceLogging@@SAXXZ
 *     ?CompositionRefreshRateUnboost@Win32k@InputTraceLogging@@SAXXZ
 *     ?DeactivateKSTInputProcessing@KST@InputTraceLogging@@SAXXZ
 *     ?DeactivateKSTInputProcessingHelper@KST@InputTraceLogging@@SAXXZ
 *     ?DeclareThreadAsKST@KST@InputTraceLogging@@SAXXZ
 *     ?DropUserModeInputBuffer@Mouse@InputTraceLogging@@SAXXZ
 *     ?HandleHotkey@Keyboard@InputTraceLogging@@SAXXZ
 *     ?HandleIvEvent@KST@InputTraceLogging@@SAXXZ
 *     ?HandlePTPEvent@KST@InputTraceLogging@@SAXXZ
 *     ?HandleRefreshRateUnboostTimer@KST@InputTraceLogging@@SAXXZ
 *     ?RawMouseThrottlingTimerFired@Mouse@InputTraceLogging@@SAXXZ
 *     ?RevokeThreadAsKST@KST@InputTraceLogging@@SAXXZ
 *     ?TraceInitializeStart@Log@CoreMessagingK@@SAXXZ
 *     ?TraceUninitializeStart@Log@CoreMessagingK@@SAXXZ
 *     ?TraceUninitializeStop@Log@CoreMessagingK@@SAXXZ
 *     ?UserKSTInitialize@KST@InputTraceLogging@@SAXXZ
 *     ?UserKSTWait@KST@InputTraceLogging@@SAXXZ
 *     ?WindowManagementExecute@Mouse@InputTraceLogging@@SAXXZ
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EtwWriteTransfer(a1, a2, 0LL, 0LL, 2u, &v3);
}
