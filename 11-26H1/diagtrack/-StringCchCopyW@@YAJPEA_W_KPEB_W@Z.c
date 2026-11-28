/*
 * XREFs of ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18004F17C
 * Callers:
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801A5CB4 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x1801EA54C (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z @ 0x18022ABC8 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEB_W_NPEA_KPEA_N@Z @ 0x18022D710 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEB_W_NPEA_KPEA_N@Z.c)
 *     ?QueryFeedbackArchiveDirectoryForFeedbackId@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_WPEAPEA_W@Z @ 0x180291460 (-QueryFeedbackArchiveDirectoryForFeedbackId@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_WPEAPE.c)
 *     ?QueryFeedbackArchiveDirectoryPathEnabled@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEA_W@Z @ 0x1802915C0 (-QueryFeedbackArchiveDirectoryPathEnabled@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEA_W@Z.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18035D26C (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18004F1B4 (StringCopyWorkerW.c)
 */

HRESULT __fastcall StringCchCopyW(wchar_t *a1, size_t a2, wchar_t *a3)
{
  HRESULT result; // eax
  size_t v4; // [rsp+20h] [rbp-18h]

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW(a1, a2, (size_t *)a3, a3, v4);
  result = -2147024809;
  if ( a2 )
    *a1 = 0;
  return result;
}
