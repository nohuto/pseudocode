/*
 * XREFs of NtfsCommonReadCallout @ 0x1400391B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 */

void __fastcall NtfsCommonReadCallout(_QWORD **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*Parameter, (__int64)Parameter[1], (LARGE_INTEGER *)Parameter[2]);
}
