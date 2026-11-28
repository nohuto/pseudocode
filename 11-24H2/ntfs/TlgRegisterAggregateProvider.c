/*
 * XREFs of TlgRegisterAggregateProvider @ 0x14013157C
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1402E8258 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x140131594 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
