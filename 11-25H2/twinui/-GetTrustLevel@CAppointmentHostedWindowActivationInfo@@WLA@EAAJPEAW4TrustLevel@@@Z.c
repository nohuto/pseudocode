/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180160CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 176),
           a2);
}
