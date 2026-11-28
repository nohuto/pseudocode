/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1401314FC
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1402E8258 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x140131514 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
