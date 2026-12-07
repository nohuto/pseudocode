/*
 * XREFs of ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 48),
           a2,
           a3);
}
