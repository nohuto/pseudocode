/*
 * XREFs of ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A94E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::GetIids(
           a1 - 16,
           a2,
           a3);
}
