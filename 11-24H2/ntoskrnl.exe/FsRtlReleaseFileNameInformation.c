/*
 * XREFs of FsRtlReleaseFileNameInformation
 * Callers:
 *     EtwpCancelTraceImageUnloadApc
 *     EtwpCovSampEnumerateProcess
 *     EtwpCovSampModuleGetName
 *     EtwpCovSampModuleNameInfoCleanup
 *     EtwpTraceImageUnloadApc
 *     PerfLogImageUnload
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FsRtlReleaseFileNameInformation(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1);
}
