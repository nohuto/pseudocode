/*
 * XREFs of ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x1801BE858
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801BEAD0 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_ade8ef1054a412e42512f13bbcb027b7___ @ 0x1801B9FE0 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_ad.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts(
        struct Windows::ApplicationModel::Contacts::IContact2 *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 **); // rbx
  int v8; // ebx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *); // rbx
  const unsigned __int16 *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_QWORD *)a1;
  v15 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 **))(v3 + 104);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  v8 = v7(a1, &v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)a2;
    v14 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(v9 + 104);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    v8 = v10(a2, &v14);
    if ( v8 >= 0 )
    {
      v13 = v14;
      v12 = a3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
      v8 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_ade8ef1054a412e42512f13bbcb027b7___(
             v15,
             (__int64)&v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v8;
}
