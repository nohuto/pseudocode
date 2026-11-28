/*
 * XREFs of ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805AAB80
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805ABACC (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180154188 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLibrariesFolderBase::_CreatePropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  int StringProperty; // ebx
  __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v10; // [rsp+38h] [rbp-C8h]
  struct IShellFolder2 *v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a5 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  StringProperty = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  if ( StringProperty >= 0 )
  {
    StringProperty = DisplayNameOfW((__int64)a2, a3, 0x8001u, pszPath, 0x104u);
    if ( StringProperty >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v9 = 31;
      v10 = pszPath;
      StringProperty = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv[0] + 48LL))(
                         ppv[0],
                         &PKEY_FileName,
                         &v9);
      if ( StringProperty >= 0 )
      {
        v11 = 0LL;
        StringProperty = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))a2->lpVtbl->QueryInterface)(
                           a2,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v11);
        if ( StringProperty >= 0 )
        {
          StringProperty = GetStringProperty(
                             v11,
                             (const struct _ITEMID_CHILD *)a3,
                             (const struct _tagpropertykey *)&DEVPKEY_NAME,
                             pszPath,
                             0x104u);
          if ( StringProperty >= 0 )
          {
            PathRemoveExtensionW(pszPath);
            v9 = 31;
            v10 = pszPath;
            StringProperty = (*(__int64 (__fastcall **)(void *, const DEVPROPKEY *, __int16 *))(*(_QWORD *)ppv[0] + 48LL))(
                               ppv[0],
                               &DEVPKEY_NAME,
                               &v9);
            if ( StringProperty >= 0 )
              StringProperty = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv[0])(
                                 ppv[0],
                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 a5);
          }
          ((void (__fastcall *)(struct IShellFolder2 *))v11->lpVtbl->Release)(v11);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)StringProperty;
}
