/*
 * XREFs of ExLocalTimeToSystemTime
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExUpdateSystemTimeFromCmos
 *     HalpAcpiRealTimeToUtcTime
 *     NtSetSystemTime
 *     PopNetGetNextDueRefreshTime
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

void __stdcall ExLocalTimeToSystemTime(PLARGE_INTEGER LocalTime, PLARGE_INTEGER SystemTime)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *v3; // r10
  _QWORD *v4; // rdx

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  *v4 = *v3 + *(_QWORD *)(CurrentServerSiloGlobals[153] + 440LL);
}
