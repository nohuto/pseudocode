/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801A9B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateExternalObjectVector@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@1234@@Z @ 0x1801A947C (--$CreateExternalObjectVector@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Win.c)
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801A97A0 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801A9EF0 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1801ABD14 (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x180392854 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  unsigned int v6; // r8d
  int ContactServicesInformation; // esi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 *, _QWORD, _QWORD); // rbx
  HSTRING *v12; // r8
  int ProviderForContact; // eax
  HSTRING v14; // rbx
  unsigned int v15; // r14d
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64 *, _QWORD, __int64 *); // rsi
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  ContactServicesInformation = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>>(
                                 v5,
                                 &v24,
                                 v6);
  if ( ContactServicesInformation >= 0 )
  {
    v8 = *a2;
    v23 = 0LL;
    v28 = 0;
    ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v8 + 56))(a2, &v28);
    if ( ContactServicesInformation >= 0 )
    {
      v9 = v24;
      if ( !v28 )
        goto LABEL_21;
      v10 = *a2;
      v22 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v10 + 48);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      ContactServicesInformation = v11(a2, 0LL, &v22);
      if ( ContactServicesInformation >= 0 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        ContactServicesInformation = (**v22)(v22, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v21);
        if ( ContactServicesInformation >= 0 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                 v21,
                                 (struct Windows::ApplicationModel::Contacts::IContact2 *)&string,
                                 v12);
          v14 = string;
          ContactServicesInformation = ProviderForContact;
          if ( ProviderForContact >= 0 )
          {
            if ( WindowsIsStringEmpty(string)
              || (string = v14,
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23),
                  ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                                 &v23,
                                                 &string),
                  ContactServicesInformation >= 0) )
            {
              v20 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              ContactServicesInformation = GetContactServicesInformation(&v20);
              if ( ContactServicesInformation >= 0 )
              {
                v15 = 0;
                do
                {
                  if ( v15 >= v28 )
                    break;
                  v16 = *a2;
                  v19 = 0LL;
                  v17 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v16 + 48);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
                  ContactServicesInformation = v17(a2, v15, &v19);
                  if ( ContactServicesInformation >= 0 )
                  {
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                    v25 = v20;
                    v26 = v23;
                    v27 = v19;
                    ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                   &string,
                                                   &v27,
                                                   &v26,
                                                   &v25);
                    if ( ContactServicesInformation >= 0 )
                      ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v9 + 104LL))(
                                                     v9,
                                                     string);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
                  ++v15;
                }
                while ( ContactServicesInformation >= 0 );
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            }
          }
          WindowsDeleteString(v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      if ( ContactServicesInformation >= 0 )
LABEL_21:
        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, a3);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  return (unsigned int)ContactServicesInformation;
}
