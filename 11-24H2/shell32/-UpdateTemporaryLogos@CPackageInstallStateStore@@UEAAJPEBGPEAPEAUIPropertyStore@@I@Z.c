/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180345AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18001B80C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1801E5A04 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x1802BF8DC (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1803458D0 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180345CD8 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::UpdateTemporaryLogos(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3,
        unsigned int a4)
{
  struct IPropertyStore *v4; // rdi
  struct IPropertyStore *v7; // r12
  int TemporaryFolderForPackage; // ebx
  struct IPropertyStore **v9; // rsi
  __int64 v10; // r14
  void *v11; // rcx
  struct IPropertyStore **v12; // rbx
  char *v13; // r15
  __int64 v14; // rcx
  struct IPropertyStore **v15; // rdi
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyStore *ppv; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  v4 = (struct IPropertyStore *)a4;
  v7 = 0LL;
  TemporaryFolderForPackage = 0;
  if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 7 )
  {
    v9 = 0LL;
    v17 = 0LL;
    ppv = 0LL;
    v10 = (unsigned int)v4;
    TemporaryFolderForPackage = ULongLongMult((unsigned int)v4, 8uLL, (unsigned __int64 *)&ppv);
    if ( TemporaryFolderForPackage >= 0 )
    {
      TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v11, 1, (SIZE_T)ppv, &v17);
      v9 = (struct IPropertyStore **)v17;
    }
    if ( TemporaryFolderForPackage >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
      v20 = -1LL;
      v21 = -1LL;
      TemporaryFolderForPackage = GetTemporaryFolderForPackage(a2, (char **)&v19);
      if ( TemporaryFolderForPackage >= 0 )
      {
        if ( (_DWORD)v4 )
        {
          v12 = v9;
          v13 = (char *)((char *)a3 - (char *)v9);
          v7 = v4;
          do
          {
            ppv = 0LL;
            *v12 = *(struct IPropertyStore **)&v13[(_QWORD)v12];
            if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)&ppv) >= 0
              && (int)SHCopyPropertyStore(ppv, *(struct IPropertyStore **)&v13[(_QWORD)v12]) >= 0
              && (int)CPackageInstallStateStore::_CreateTemporaryImages(v14, ppv, v19, 6LL) >= 0 )
            {
              *v12 = ppv;
            }
            ((void (__fastcall *)(_QWORD))(*v12)->lpVtbl->AddRef)(*v12);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
            ++v12;
            v7 = (struct IPropertyStore *)((char *)v7 - 1);
          }
          while ( v7 );
        }
        ppv = v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        TemporaryFolderForPackage = CoCreateInstance(
                                      &CLSID_PackageInformation,
                                      0LL,
                                      1u,
                                      &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                      (LPVOID *)&ppv);
        if ( TemporaryFolderForPackage >= 0 )
        {
          TemporaryFolderForPackage = ((__int64 (__fastcall *)(struct IPropertyStore *, const unsigned __int16 *, __int64))ppv->lpVtbl->GetAt)(
                                        ppv,
                                        a2,
                                        3LL);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = ((__int64 (__fastcall *)(struct IPropertyStore *, struct IPropertyStore **, _QWORD))ppv->lpVtbl->SetValue)(
                                          ppv,
                                          v9,
                                          (unsigned int)v4);
            if ( TemporaryFolderForPackage >= 0 )
              TemporaryFolderForPackage = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD))ppv->lpVtbl[1].Commit)(
                                            ppv,
                                            0LL);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      if ( (_DWORD)v4 )
      {
        v15 = v9;
        do
        {
          if ( *v15 )
            ((void (__fastcall *)(struct IPropertyStore *))(*v15)->lpVtbl->Release)(*v15);
          ++v15;
          --v10;
        }
        while ( v10 );
      }
      CoTaskMemFree(v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
    }
  }
  return (unsigned int)TemporaryFolderForPackage;
}
