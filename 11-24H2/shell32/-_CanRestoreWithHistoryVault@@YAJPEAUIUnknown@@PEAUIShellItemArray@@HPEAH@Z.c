/*
 * XREFs of ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801D68A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180182BC0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1801CBEF8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801DB430 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _CanRestoreWithHistoryVault(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  struct IShellItem *v6; // rcx
  int v7; // r8d
  unsigned int i; // edi
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *v13; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+5Ch] [rbp-A4h] BYREF
  struct IShellItem *v17; // [rsp+60h] [rbp-A0h] BYREF
  void *v18; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItem *v19; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v20; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v21[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 1;
  v15 = 0;
  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v15) >= 0
      && v15 == 1
      && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v11) >= 0 )
    {
      v16 = 0;
      v20 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v11->lpVtbl->GetAttributes)(
             v11,
             0x40000000LL,
             &v16) >= 0
        && (v16 & 0x40000000) != 0 )
      {
        *a4 = 0;
        if ( !(unsigned int)IsItemUnderLibrary(v11) )
        {
          pszPath = 0LL;
          if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
            && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))v11->lpVtbl->GetDisplayName)(
                 v11,
                 2147844096LL,
                 &pszPath) >= 0
            && (PathComparePaths(Dst, pszPath) & 2) != 0
            || PathIsNetworkPathW(pszPath) )
          {
            *a4 = 1;
LABEL_13:
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszPath);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
            return 0LL;
          }
          ppv = 0LL;
          v13 = 0LL;
          v10 = 0;
          if ( SHGetKnownFolderItem(
                 &FOLDERID_LocalAppData,
                 KF_FLAG_NO_ALIAS,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv) >= 0
            && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)ppv + 32LL))(ppv, &v13) >= 0
            && (int)CompareItems((IUnknown *)v13, (IUnknown *)v11, (enum COMPARE_ITEMS_RESULT *)&v10) >= 0
            && (v10 & 0xA) != 0 )
          {
            *a4 = 1;
LABEL_19:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
            goto LABEL_13;
          }
          v18 = 0LL;
          v17 = 0LL;
          if ( SHGetKnownFolderItem(
                 &FOLDERID_Windows,
                 KF_FLAG_NO_ALIAS,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v18) >= 0
            && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v18 + 32LL))(v18, &v17) >= 0
            && (int)CompareItems((IUnknown *)v17, (IUnknown *)v11, (enum COMPARE_ITEMS_RESULT *)&v10) >= 0
            && (v10 & 2) != 0 )
          {
            *a4 = 1;
LABEL_25:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
            goto LABEL_19;
          }
          v21[0] = FOLDERID_Windows;
          v21[1] = FOLDERID_ProgramFiles;
          v21[2] = FOLDERID_ProgramFilesX64;
          v21[3] = FOLDERID_ProgramFilesX86;
          for ( i = 0; i < 4; ++i )
          {
            v19 = 0LL;
            if ( SHGetKnownFolderItem(
                   (const KNOWNFOLDERID *const)&v21[i],
                   KF_FLAG_NO_ALIAS,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v19) >= 0
              && (int)CompareItems((IUnknown *)v19, (IUnknown *)v11, (enum COMPARE_ITEMS_RESULT *)&v10) >= 0
              && (v10 & 0xA) != 0 )
            {
              *a4 = 1;
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
              goto LABEL_25;
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszPath);
        }
      }
      else if ( (int)GetKnownFolderId(v11, &v20, v7) >= 0
             && (_(&v20, &FOLDERID_Libraries) || _(&v20, &FOLDERID_UsersLibraries) || _(&v20, &FOLDERID_Desktop))
             || IsLibrary(v11) )
      {
        *a4 = 0;
      }
    }
    v6 = v11;
  }
  if ( v6 )
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  return 0LL;
}
