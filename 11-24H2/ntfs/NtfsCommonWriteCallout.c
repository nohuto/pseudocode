/*
 * XREFs of NtfsCommonWriteCallout @ 0x140056BC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 */

void __fastcall NtfsCommonWriteCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonWrite(
                                 *(_QWORD *)Parameter,
                                 *((_QWORD *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
