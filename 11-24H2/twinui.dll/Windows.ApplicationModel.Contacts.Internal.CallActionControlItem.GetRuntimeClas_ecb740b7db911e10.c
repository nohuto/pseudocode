/*
 * XREFs of ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::CallActionControlItem", 0x44u, a2);
}
