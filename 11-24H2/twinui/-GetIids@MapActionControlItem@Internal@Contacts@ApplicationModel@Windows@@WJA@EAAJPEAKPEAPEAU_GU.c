/*
 * XREFs of ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801B6220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::GetIids(
           a1 - 144,
           a2,
           a3);
}
