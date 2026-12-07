/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)(a1 - 8),
           a2,
           a3);
}
