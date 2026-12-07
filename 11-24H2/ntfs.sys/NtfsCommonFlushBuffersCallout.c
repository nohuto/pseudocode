/*
 * XREFs of NtfsCommonFlushBuffersCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonFlushBuffers
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonFlushBuffersCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((_IRP **)Parameter + 1));
}
