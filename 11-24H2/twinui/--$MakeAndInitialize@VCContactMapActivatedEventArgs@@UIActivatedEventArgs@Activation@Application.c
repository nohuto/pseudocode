/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801B1DC0
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801B5120 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x1801B3348 (--0CContactMapActivatedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCContactPostActivatedEventArgs@@@Z @ 0x1801B4104 (-Attach@-$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCContactPostActivated.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x1803A8AA8 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2,
        struct Windows::ApplicationModel::Contacts::IContact2 **a3)
{
  void *v6; // rax
  int v7; // edi
  CContactMapActivatedEventArgs *v8; // rax
  struct Windows::ApplicationModel::Contacts::IContact2 *v9; // r8
  CContactMapActivatedEventArgs *v10; // rbx
  struct Windows::ApplicationModel::Contacts::IContactAddress *v11; // rdx
  void (*v12)(void); // rax
  CContactMapActivatedEventArgs *v14; // [rsp+40h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = CContactMapActivatedEventArgs::CContactMapActivatedEventArgs((CContactMapActivatedEventArgs *)v6);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CContactPostActivatedEventArgs>::Attach(&v14, v8);
    v9 = *a3;
    v10 = v14;
    v11 = *a2;
    v15 = 0LL;
    v7 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v14, v11, v9);
    if ( v7 >= 0 )
    {
      v7 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10 + 2))(
             (__int64)v10 + 16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
      if ( !v10 )
        goto LABEL_9;
      v12 = *(void (**)(void))(*((_QWORD *)v10 + 2) + 16LL);
    }
    else
    {
      if ( !v10 )
        goto LABEL_9;
      v12 = *(void (**)(void))(*((_QWORD *)v10 + 2) + 16LL);
    }
    v12();
    goto LABEL_9;
  }
  v7 = -2147024882;
LABEL_9:
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v15);
  return (unsigned int)v7;
}
