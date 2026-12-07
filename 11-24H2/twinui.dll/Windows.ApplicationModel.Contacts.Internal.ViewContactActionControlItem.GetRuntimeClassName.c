/*
 * XREFs of ?GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
           (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 8),
           a2);
}
