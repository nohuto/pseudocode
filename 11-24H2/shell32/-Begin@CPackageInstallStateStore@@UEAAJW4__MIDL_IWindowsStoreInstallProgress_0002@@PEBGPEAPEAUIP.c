/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180195E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800EFEB8 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180196334 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     IPropertyStore_SetString @ 0x1801DD780 (IPropertyStore_SetString.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1801E5A04 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x18021E2D8 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x1802BF8DC (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1803458D0 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180345CD8 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180346364 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x180349D30 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int TemporaryFolderForPackage; // ebx
  CPackageInstallStateStore *v9; // rcx
  bool v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // eax
  void *v14; // rcx
  __int64 v15; // r15
  struct IPropertyStore *v16; // r14
  __int64 v17; // r12
  _QWORD *p_lpVtbl; // rbx
  __int64 v19; // r13
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  struct IPropertyStore *v24; // rdi
  __int64 v25; // rdx
  bool v27; // [rsp+40h] [rbp-81h] BYREF
  DEVPROPKEY v28; // [rsp+50h] [rbp-71h] BYREF
  __int64 v29; // [rsp+70h] [rbp-51h]
  LPVOID ppv; // [rsp+78h] [rbp-49h] BYREF
  struct IPropertyStore *v31; // [rsp+80h] [rbp-41h] BYREF
  void *v32; // [rsp+88h] [rbp-39h] BYREF
  __int64 v33; // [rsp+90h] [rbp-31h]
  __int64 v34; // [rsp+98h] [rbp-29h]
  _WORD *v35; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-19h]
  __int64 v37; // [rsp+B0h] [rbp-11h]
  unsigned __int16 *v38; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-1h]
  __int64 v40; // [rsp+C8h] [rbp+7h]

  TemporaryFolderForPackage = 0;
  v10 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 == 2 || a2 == 3 && HasLauncherAlreadyInitialized() && v10 )
    return (unsigned int)TemporaryFolderForPackage;
  v27 = 0;
  CPackageInstallStateStore::_WriteUninstallationState(v9, a3, 1, &v27);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v11, (__int64)&TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
  if ( a2 == 1 )
  {
    v12 = 6LL;
  }
  else if ( a2 == 3 )
  {
    v12 = 7LL;
  }
  else
  {
    v13 = 1;
    if ( a2 == 6 )
      v13 = 3;
    v12 = v13;
  }
  TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v11, a3, v12, 0LL, 0, 0, 0);
  if ( TemporaryFolderForPackage >= 0 )
  {
    if ( a2 == 1 )
      goto LABEL_53;
    v15 = a5;
    if ( a5 && !v10 )
    {
      v16 = 0LL;
      v31 = 0LL;
      ppv = 0LL;
      v17 = a5;
      v29 = a5;
      TemporaryFolderForPackage = ULongLongMult(a5, 8uLL, (unsigned __int64 *)&ppv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v14, 1, (SIZE_T)ppv, (void **)&v31);
        v16 = v31;
      }
      if ( TemporaryFolderForPackage >= 0 )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
        v39 = -1LL;
        v40 = -1LL;
        TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v38);
        if ( TemporaryFolderForPackage >= 0 )
        {
          p_lpVtbl = &v16->lpVtbl;
          v19 = a4 - (_QWORD)v16;
          do
          {
            v31 = 0LL;
            *p_lpVtbl = *(_QWORD *)((char *)p_lpVtbl + v19);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory(&v31) >= 0
              && (int)SHCopyPropertyStore(v31, *(struct IPropertyStore **)((char *)p_lpVtbl + v19)) >= 0
              && (int)CPackageInstallStateStore::_CreateTemporaryImages(v20, v31, v38, a2) >= 0 )
            {
              *p_lpVtbl = v31;
              v35 = 0LL;
              v36 = 0LL;
              v37 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v35);
              v36 = -1LL;
              v37 = -1LL;
              v28 = DEVPKEY_NAME;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v31, &v28, &v35) < 0
                || !v35
                || !*v35 )
              {
                v32 = 0LL;
                v33 = 0LL;
                v34 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
                v33 = -1LL;
                v34 = -1LL;
                v28.fmtid = (DEVPROPGUID)PKEY_Tile_LongDisplayName;
                v28.pid = 11;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v31, &v28, &v32) >= 0 )
                  IPropertyStore_SetString(*p_lpVtbl, &DEVPKEY_NAME, v32);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v35);
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*p_lpVtbl + 8LL))(*p_lpVtbl);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v31);
            ++p_lpVtbl;
            --v15;
          }
          while ( v15 );
          LODWORD(v15) = a5;
          v17 = v29;
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &ppv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            if ( !a2 || (v21 = 0, a2 - 5 <= 1) )
              v21 = 1;
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, struct IPropertyStore *, _QWORD, int))(*(_QWORD *)ppv + 40LL))(
                                          ppv,
                                          a3,
                                          v16,
                                          a5,
                                          v21);
            if ( a2 != 3 )
            {
              if ( !a2 || (v22 = 0LL, a2 == 5) )
                v22 = 1LL;
              (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v22);
            }
            v23 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
            if ( TemporaryFolderForPackage >= 0 )
              TemporaryFolderForPackage = v23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        if ( (_DWORD)v15 )
        {
          v24 = v16;
          do
          {
            if ( v24->lpVtbl )
              (*((void (__fastcall **)(struct IPropertyStoreVtbl *))v24->lpVtbl->QueryInterface + 2))(v24->lpVtbl);
            ++v24;
            --v17;
          }
          while ( v17 );
        }
        CoTaskMemFree(v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
      }
      goto LABEL_61;
    }
    if ( a2 != 3 )
    {
LABEL_53:
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      TemporaryFolderForPackage = CoCreateInstance(
                                    &CLSID_PackageInformation,
                                    0LL,
                                    1u,
                                    &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                    &ppv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                                      ppv,
                                      a3,
                                      3LL);
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( !a2 || (v25 = 0LL, a2 == 5) )
            v25 = 1LL;
          TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v25);
          if ( TemporaryFolderForPackage >= 0 )
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
LABEL_61:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)v14,
      (__int64)&TileManagement_PackageInfo_InstallTile_Commit_Stop,
      (unsigned int)TemporaryFolderForPackage);
  return (unsigned int)TemporaryFolderForPackage;
}
