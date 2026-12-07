/*
 * XREFs of NtfsCommonCreateCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonCreate
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((_IRP **)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
