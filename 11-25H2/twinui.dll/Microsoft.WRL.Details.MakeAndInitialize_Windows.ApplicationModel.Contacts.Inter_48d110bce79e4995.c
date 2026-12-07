/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        _QWORD *a1,
        HSTRING *a2)
{
  void *v4; // rax
  HKEY *v5; // rbx
  int v6; // edi
  __int64 v7; // r8
  struct Microsoft::WRL::Details::ModuleBase *v8; // rcx
  HKEY *v9; // rcx
  HKEY v10; // rax
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v5 = (HKEY *)v4;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>((__int64)v4);
    *v5 = (HKEY)&Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactsListManager'};
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v5[1] = (HKEY)&Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( v8 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v12 = 0LL;
    *v5 = (HKEY)&Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactsListManager'};
    v5[1] = (HKEY)&Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v5[4] = 0LL;
    v5[5] = 0LL;
    v6 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v5, *a2, v7);
    v9 = v5;
    v10 = *v5;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(HKEY *, GUID *, _QWORD *))v10)(v5, &GUID_73d6eac7_945c_41f5_9dc5_812bc0752855, a1);
      v9 = v5;
      v10 = *v5;
    }
    (*((void (__fastcall **)(HKEY *))v10 + 2))(v9);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v12);
  return (unsigned int)v6;
}
