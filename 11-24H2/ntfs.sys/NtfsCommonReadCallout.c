/*
 * XREFs of NtfsCommonReadCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonReadCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(
                                 *(_LIST_ENTRY **)Parameter,
                                 *((_IRP **)Parameter + 1),
                                 *((LARGE_INTEGER **)Parameter + 2));
}
