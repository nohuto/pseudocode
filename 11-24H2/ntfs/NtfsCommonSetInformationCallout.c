/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1400D2850
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonSetInformation(*(_QWORD *)Parameter);
}
