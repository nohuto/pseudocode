/*
 * XREFs of ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180153380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMessageActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 168),
           a2);
}
