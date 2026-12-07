/*
 * XREFs of NtfsFlushCacheCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsFlushCacheCallout(PVOID Parameter)
{
  CcFlushCache(
    *(PSECTION_OBJECT_POINTERS *)Parameter,
    *((PLARGE_INTEGER *)Parameter + 1),
    *((_DWORD *)Parameter + 4),
    *((PIO_STATUS_BLOCK *)Parameter + 3));
}
