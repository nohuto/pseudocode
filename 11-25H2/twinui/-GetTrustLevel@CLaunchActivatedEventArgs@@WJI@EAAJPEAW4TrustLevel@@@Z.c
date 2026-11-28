/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180153450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 152),
           a2);
}
