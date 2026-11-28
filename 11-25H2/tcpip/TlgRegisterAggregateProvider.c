/*
 * XREFs of TlgRegisterAggregateProvider @ 0x14025FC8C
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x14025FCA4 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
