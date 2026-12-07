/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int DefaultSaveLocation; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r9d
  char v10; // r15
  int v11; // ecx
  __int64 v12; // r8
  struct IShellItem *v13; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  IBindCtx *pbc; // [rsp+60h] [rbp+30h] BYREF
  struct IShellItem *v17; // [rsp+68h] [rbp+38h] BYREF
  PCWSTR pszPath; // [rsp+70h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocation = -2147467259;
  if ( a2 )
  {
    if ( !IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry(v7, v6, v8, v9) )
    {
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    }
    v10 = 0;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v17 = 0LL;
    pbc = 0LL;
    DefaultSaveLocation = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IBindCtx **))a2->lpVtbl->BindToHandler)(
                            a2,
                            0LL,
                            &BHID_SFObject,
                            &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                            &pbc);
    if ( DefaultSaveLocation >= 0 )
    {
      DefaultSaveLocation = GetDefaultSaveLocation(v11, (struct ILibraryDescription *)pbc, v12, &v17);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    if ( DefaultSaveLocation >= 0 )
    {
      pszPath = 0LL;
      v13 = v17;
      GetDisplayName = v17->lpVtbl->GetDisplayName;
      CoTaskMemFree(0LL);
      DefaultSaveLocation = ((__int64 (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))GetDisplayName)(
                              v13,
                              2147844096LL,
                              &pszPath);
      if ( DefaultSaveLocation >= 0 )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
        if ( (int)GetParsingBindCtxFromItem(v17, 0LL, &pbc) >= 0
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
        v10 = 1;
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    if ( DefaultSaveLocation < 0 )
    {
      if ( v10 )
      {
        return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3);
      }
    }
  }
  return (unsigned int)DefaultSaveLocation;
}
