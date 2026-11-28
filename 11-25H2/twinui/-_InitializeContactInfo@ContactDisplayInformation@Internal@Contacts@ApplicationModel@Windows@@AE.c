/*
 * XREFs of ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801B0620
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801AF99C (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801A9560 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801B0320 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct IContact *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a3)
{
  ULONG (__stdcall *Release)(IContact *); // rdi
  int ProviderForContact; // ebx
  struct IContactVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IContact *, const IID *const, void **); // rbx
  __int64 (__fastcall ***v10)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rcx
  HSTRING *v11; // r8
  struct Windows::ApplicationModel::Contacts::IContact2 *v12; // rbx
  __int64 (__fastcall *v13)(struct Windows::ApplicationModel::Contacts::IContact2 *, char *); // rdi
  __int64 (__fastcall *v14)(struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *, _QWORD, char *); // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v16; // [rsp+40h] [rbp+8h] BYREF

  Release = a2->lpVtbl[1].Release;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
  ProviderForContact = ((__int64 (__fastcall *)(struct IContact *, char *))Release)(a2, (char *)this + 64);
  if ( ProviderForContact >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v16 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    ProviderForContact = ((__int64 (__fastcall *)(struct IContact *, GUID *, struct Windows::ApplicationModel::Contacts::IContact2 **))QueryInterface)(
                           a2,
                           &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                           &v16);
    if ( ProviderForContact >= 0 )
    {
      ProviderForContact = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
                             (HSTRING *)this,
                             (__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))v16);
      if ( ProviderForContact >= 0 )
      {
        WindowsDeleteString(*((HSTRING *)this + 5));
        v10 = (__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))v16;
        *((_QWORD *)this + 5) = 0LL;
        ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                               v10,
                               (HSTRING *)this + 5,
                               v11);
        if ( ProviderForContact >= 0 && !WindowsIsStringEmpty(*((HSTRING *)this + 5)) )
        {
          v12 = v16;
          v13 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, char *))(*(_QWORD *)v16 + 48LL);
          WindowsDeleteString(*((HSTRING *)this + 4));
          *((_QWORD *)this + 4) = 0LL;
          ProviderForContact = v13(v12, (char *)this + 32);
          if ( ProviderForContact >= 0 )
          {
            if ( a3 )
            {
              v14 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *, _QWORD, char *))(*(_QWORD *)a3 + 48LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 9);
              ProviderForContact = v14(a3, *((_QWORD *)this + 4), (char *)this + 72);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  return (unsigned int)ProviderForContact;
}
