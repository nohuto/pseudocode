/*
 * XREFs of ?GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B6890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
           (Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *)(a1 - 8),
           a2);
}
