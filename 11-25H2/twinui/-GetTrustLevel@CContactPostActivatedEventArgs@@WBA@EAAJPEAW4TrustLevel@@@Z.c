/*
 * XREFs of ?GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180126F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPostActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 16),
           a2);
}
