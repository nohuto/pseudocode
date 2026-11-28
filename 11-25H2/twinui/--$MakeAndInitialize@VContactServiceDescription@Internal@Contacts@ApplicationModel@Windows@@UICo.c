/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x1803922A4
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x1803916D8 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180080D44 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180100234 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        _QWORD *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        _DWORD *a4)
{
  __int64 *v8; // rax
  __int64 *v9; // rbx
  HRESULT v10; // edi
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rcx
  const WCHAR *v15; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-20h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (__int64 *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>((__int64)v8);
    *v9 = (__int64)&Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    v9[1] = (__int64)&Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( v11 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    v17 = 0LL;
    *v9 = (__int64)&Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
    v9[1] = (__int64)&Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v9[4] = 0LL;
    v9[5] = 0LL;
    v16 = *a3;
    v15 = *a2;
    *((_DWORD *)v9 + 12) = *a4;
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)v9 + 4, &v15);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)v9 + 5, &v16);
    v12 = *v9;
    v13 = v9;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))v12)(
              v9,
              &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
              a1);
      v13 = v9;
      v12 = *v9;
    }
    (*(void (__fastcall **)(__int64 *))(v12 + 16))(v13);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v17);
  return (unsigned int)v10;
}
