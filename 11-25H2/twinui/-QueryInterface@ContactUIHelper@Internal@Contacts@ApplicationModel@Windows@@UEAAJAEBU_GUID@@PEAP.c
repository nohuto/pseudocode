/*
 * XREFs of ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A99E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A99F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUI.c)
 *     ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A9A00 (-QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJAEBU_GUID@@P.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::QueryInterface(
        __int64 this,
        const struct _GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>>(
           this,
           a2,
           a3);
}
