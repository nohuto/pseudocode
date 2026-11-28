/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B0BC4
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5220 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x1802B0748 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x1802AB6A0 (BindCtx_AddObjectParam.c)
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AC074 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1802AC82C (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802AD7A8 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x180374568 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int DefaultSaveLocation; // ebx
  char v6; // r15
  int v7; // ecx
  __int64 v8; // r8
  struct IShellItem *v9; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  IBindCtx *pbc; // [rsp+60h] [rbp+30h] BYREF
  struct IShellItem *v13; // [rsp+68h] [rbp+38h] BYREF
  PCWSTR pszPath; // [rsp+70h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocation = -2147467259;
  if ( a2 )
  {
    if ( !IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    v6 = 0;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v13 = 0LL;
    pbc = 0LL;
    DefaultSaveLocation = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IBindCtx **))a2->lpVtbl->BindToHandler)(
                            a2,
                            0LL,
                            &BHID_SFObject,
                            &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                            &pbc);
    if ( DefaultSaveLocation >= 0 )
    {
      DefaultSaveLocation = GetDefaultSaveLocation(v7, (struct ILibraryDescription *)pbc, v8, &v13);
      ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
    }
    if ( DefaultSaveLocation >= 0 )
    {
      pszPath = 0LL;
      v9 = v13;
      GetDisplayName = v13->lpVtbl->GetDisplayName;
      CoTaskMemFree(0LL);
      DefaultSaveLocation = ((__int64 (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))GetDisplayName)(
                              v9,
                              2147844096LL,
                              &pszPath);
      if ( DefaultSaveLocation >= 0 )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
        if ( (int)GetParsingBindCtxFromItem(v13, 0LL, &pbc) >= 0
          && (int)BindCtx_AddObjectParam((__int64)pbc, (__int64)L"Parse Translate Aliases", 0LL) < 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
        }
        DefaultSaveLocation = SHCreateItemFromParsingName(
                                pszPath,
                                pbc,
                                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                (void **)a3);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
      }
      else
      {
        v6 = 1;
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( DefaultSaveLocation < 0 )
    {
      if ( v6 )
        return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3);
    }
  }
  return (unsigned int)DefaultSaveLocation;
}
