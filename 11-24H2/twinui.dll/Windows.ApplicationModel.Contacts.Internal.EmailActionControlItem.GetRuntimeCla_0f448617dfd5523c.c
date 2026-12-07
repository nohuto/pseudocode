/*
 * XREFs of ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem", 0x45u, a2);
}
