/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     PickIconDlg
 *     s_GetLibraryPinnedState
 *     s_GetShellItemBasedOnSelectionModel
 *     s_LSCTToFolderType
 *     SetLibraryPinStateOnItem
 *     SHLoadLibraryFromItem
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  int ShellItemBasedOnSelectionModel; // edi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  CSaveLocationsTask *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  CSaveLocationsTask *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  char v23[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  HWND hwnd[2]; // [rsp+48h] [rbp-B8h] BYREF
  CSaveLocationsTask *v28; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v29[0] = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((struct IUnknown **)this - 1),
                                     *((_DWORD *)this + 4),
                                     v29);
  if ( ShellItemBasedOnSelectionModel < 0 )
  {
    goto LABEL_33;
  }
  v6 = *((_DWORD *)this + 4);
  if ( !v6 )
  {
    phwnd = 0LL;
    GetWindowFromSite(*((IUnknown **)this - 1), &phwnd);
    v16 = CManageLibraryDialog::ShowDialog(v29[0], phwnd, 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_32;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    phwnd = 0LL;
    ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                       (__int64)v29[0],
                                       0,
                                       (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                       &phwnd);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      memset_0(pszIconFile, 0, 0x208uLL);
      pv = 0LL;
      piIconIndex = 0;
      if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) < 0 )
      {
        goto LABEL_24;
      }
      ShellItemBasedOnSelectionModel = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        piIconIndex = PathParseIconLocationW(pszIconFile);
      }
      CoTaskMemFree(pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
LABEL_24:
        hwnd[0] = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this - 1), hwnd);
        if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
        {
          ShellItemBasedOnSelectionModel = 0;
          v28 = 0LL;
          if ( (int)CSaveLocationsTask::s_CreateInstance(
                      (ITEMIDLIST *)hwnd[0],
                      (IUnknown *)v29[0],
                      7,
                      (volatile signed __int32 **)&v28) >= 0 )
          {
            ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(v28, (char *)pszIconFile);
            if ( ShellItemBasedOnSelectionModel >= 0 )
            {
              ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v28, v20, v21);
            }
          }
          ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v28);
        }
        else
        {
          ShellItemBasedOnSelectionModel = -2147467259;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&phwnd);
    goto LABEL_33;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    v28 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(
                (ITEMIDLIST *)phwnd,
                (IUnknown *)v29[0],
                7,
                (volatile signed __int32 **)&v28) >= 0 )
    {
      v19 = v28;
      *((_DWORD *)v28 + 14) |= 0x10u;
      ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v19, v17, v18);
    }
    goto LABEL_18;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v23[0] = 0;
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState((__int64)v29[0], v23);
    if ( ShellItemBasedOnSelectionModel < 0 )
    {
      goto LABEL_33;
    }
    LOBYTE(v4) = v23[0] == 0;
    v16 = SetLibraryPinStateOnItem((IUnknown *)v29[0], v4);
LABEL_32:
    ShellItemBasedOnSelectionModel = v16;
    goto LABEL_33;
  }
  v10 = v9 - 5;
  if ( !v10 || (v11 = v10 - 1) == 0 || (v12 = v11 - 1) == 0 || (unsigned int)(v12 - 1) <= 1 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    v28 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(
                (ITEMIDLIST *)phwnd,
                (IUnknown *)v29[0],
                7,
                (volatile signed __int32 **)&v28) >= 0 )
    {
      *(_OWORD *)hwnd = 0LL;
      ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((_DWORD *)this + 4), (GUID *)hwnd);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        v15 = v28;
        *(_OWORD *)((char *)v28 + 76) = *(_OWORD *)hwnd;
        *((_DWORD *)v15 + 14) |= 2u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v15, v13, v14);
      }
    }
LABEL_18:
    ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v28);
  }
LABEL_33:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v29);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
