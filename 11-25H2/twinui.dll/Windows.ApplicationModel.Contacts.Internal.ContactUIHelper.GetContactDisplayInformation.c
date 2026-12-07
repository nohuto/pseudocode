/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateExternalObjectVector@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@1234@@Z
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  int ContactServicesInformation; // esi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, _QWORD, _QWORD); // rbx
  HSTRING *v11; // r8
  int ProviderForContact; // eax
  HSTRING v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // r14d
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64 *, _QWORD, struct IContact **); // rsi
  struct IContact *v20; // [rsp+20h] [rbp-50h] BYREF
  RTL_SRWLOCK *v21; // [rsp+28h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+38h] [rbp-38h] BYREF
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  RTL_SRWLOCK *v26; // [rsp+50h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v27; // [rsp+58h] [rbp-18h] BYREF
  struct IContact *v28; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  ContactServicesInformation = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>>(
                                 v5,
                                 &v25);
  if ( ContactServicesInformation >= 0 )
  {
    v7 = *a2;
    v24 = 0LL;
    v29 = 0;
    ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v7 + 56))(a2, &v29);
    if ( ContactServicesInformation >= 0 )
    {
      v8 = v25;
      if ( !v29 )
      {
        goto LABEL_21;
      }
      v9 = *a2;
      v23 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v9 + 48);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      ContactServicesInformation = v10(a2, 0LL, &v23);
      if ( ContactServicesInformation >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        ContactServicesInformation = (**v23)(v23, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v22);
        if ( ContactServicesInformation >= 0 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                 (__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))v22,
                                 &string,
                                 v11);
          v13 = string;
          ContactServicesInformation = ProviderForContact;
          if ( ProviderForContact >= 0 )
          {
            if ( WindowsIsStringEmpty(string)
              || (string = v13,
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24),
                  ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                                 &v24,
                                                 &string),
                  ContactServicesInformation >= 0) )
            {
              v21 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              ContactServicesInformation = GetContactServicesInformation(&v21, v14, v15);
              if ( ContactServicesInformation >= 0 )
              {
                v16 = 0;
                do
                {
                  if ( v16 >= v29 )
                  {
                    break;
                  }
                  v17 = *a2;
                  v20 = 0LL;
                  v18 = *(__int64 (__fastcall **)(__int64 *, _QWORD, struct IContact **))(v17 + 48);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
                  ContactServicesInformation = v18(a2, v16, &v20);
                  if ( ContactServicesInformation >= 0 )
                  {
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                    v26 = v21;
                    v27 = v24;
                    v28 = v20;
                    ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                   &string,
                                                   &v28,
                                                   &v27,
                                                   (__int64 *)&v26);
                    if ( ContactServicesInformation >= 0 )
                    {
                      ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v8 + 104LL))(
                                                     v8,
                                                     string);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
                  ++v16;
                }
                while ( ContactServicesInformation >= 0 );
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            }
          }
          WindowsDeleteString(v13);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      if ( ContactServicesInformation >= 0 )
      {
LABEL_21:
        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 64LL))(v8, a3);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  return (unsigned int)ContactServicesInformation;
}
