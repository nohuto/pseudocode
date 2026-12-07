/*
 * XREFs of TlgRegisterAggregateProvider
 * Callers:
 *     CmFcInitSystem3
 *     EtwpInitialize
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     Phase1InitializationIoReady
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 __fastcall TlgRegisterAggregateProvider(__int64 a1)
{
  return TlgRegisterAggregateProviderEx(a1, 0LL, 0LL);
}
