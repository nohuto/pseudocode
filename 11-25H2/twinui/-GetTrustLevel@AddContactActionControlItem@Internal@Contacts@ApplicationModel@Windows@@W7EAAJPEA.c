/*
 * XREFs of ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180153420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 8),
           a2);
}
