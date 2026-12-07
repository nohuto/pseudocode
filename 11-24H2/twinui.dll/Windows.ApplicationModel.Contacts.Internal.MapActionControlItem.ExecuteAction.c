/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        HSTRING a5)
{
  struct IUnknown *v5; // rax
  int v10; // ebx
  struct IUnknown *v12; // [rsp+50h] [rbp-28h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v13; // [rsp+58h] [rbp-20h] BYREF
  struct IUnknown *v14; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(struct IUnknown **)(a1 + 24);
  v14 = 0LL;
  v12 = v5;
  v13 = *(struct Windows::ApplicationModel::Contacts::IContactAddress **)(a1 + 128);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &v14,
          &v13,
          &v12);
  if ( v10 >= 0 )
  {
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
            (HSTRING *)(a1 - 40),
            v14,
            *(HSTRING *)(a1 + 56),
            2,
            a2,
            a4,
            a5,
            a3,
            0LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v10;
}
