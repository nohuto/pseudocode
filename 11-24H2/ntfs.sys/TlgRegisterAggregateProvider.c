/*
 * XREFs of TlgRegisterAggregateProvider
 * Callers:
 *     NtfsInitializeTelemetry
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 __fastcall TlgRegisterAggregateProvider(char *a1)
{
  return TlgRegisterAggregateProviderEx(a1, 0LL);
}
