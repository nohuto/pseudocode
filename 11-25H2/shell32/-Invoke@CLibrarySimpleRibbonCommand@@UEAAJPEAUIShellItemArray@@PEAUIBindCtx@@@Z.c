/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001E8F8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     PickIconDlg @ 0x180243110 (PickIconDlg.c)
 *     SHLoadLibraryFromItem @ 0x1802B2618 (SHLoadLibraryFromItem.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18038C600 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x18052E1D0 (--1-$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ.c)
 *     s_GetLibraryPinnedState @ 0x18052FC48 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18052FCEC (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x18052FFA0 (s_LSCTToFolderType.c)
 *     SetLibraryPinStateOnItem @ 0x1805332DC (SetLibraryPinStateOnItem.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180534834 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180534978 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1805354D8 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v4; // ebx
  int ShellItemBasedOnSelectionModel; // edi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  CSaveLocationsTask *v13; // rcx
  int v14; // eax
  CSaveLocationsTask *v15; // rcx
  _BYTE v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  HWND hwnd[2]; // [rsp+48h] [rbp-B8h] BYREF
  CSaveLocationsTask *v22; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v23[0] = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     v23);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_33;
  v6 = *((_DWORD *)this + 4);
  if ( !v6 )
  {
    phwnd = 0LL;
    GetWindowFromSite(*((IUnknown **)this - 1), &phwnd);
    v14 = CManageLibraryDialog::ShowDialog(v23[0], phwnd, 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_32;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    phwnd = 0LL;
    ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                       (__int64)v23[0],
                                       0,
                                       (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                       &phwnd);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      memset_0(pszIconFile, 0, 0x208uLL);
      pv = 0LL;
      piIconIndex = 0;
      if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) < 0 )
        goto LABEL_24;
      ShellItemBasedOnSelectionModel = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        piIconIndex = PathParseIconLocationW(pszIconFile);
      CoTaskMemFree(pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
LABEL_24:
        hwnd[0] = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this - 1), hwnd);
        if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
        {
          ShellItemBasedOnSelectionModel = 0;
          v22 = 0LL;
          if ( (int)CSaveLocationsTask::s_CreateInstance(hwnd[0], v23[0], 7LL, &v22) >= 0 )
          {
            ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(v22, pszIconFile, piIconIndex);
            if ( ShellItemBasedOnSelectionModel >= 0 )
              ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v22);
          }
          ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v22);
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
    v22 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(phwnd, v23[0], 7LL, &v22) >= 0 )
    {
      v15 = v22;
      *((_DWORD *)v22 + 14) |= 0x10u;
      ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v15);
    }
    goto LABEL_18;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v17[0] = 0;
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v23[0], v17);
    if ( ShellItemBasedOnSelectionModel < 0 )
      goto LABEL_33;
    LOBYTE(v4) = v17[0] == 0;
    v14 = SetLibraryPinStateOnItem(v23[0], v4);
LABEL_32:
    ShellItemBasedOnSelectionModel = v14;
    goto LABEL_33;
  }
  v10 = v9 - 5;
  if ( !v10 || (v11 = v10 - 1) == 0 || (v12 = v11 - 1) == 0 || (unsigned int)(v12 - 1) <= 1 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    v22 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(phwnd, v23[0], 7LL, &v22) >= 0 )
    {
      *(_OWORD *)hwnd = 0LL;
      ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((unsigned int *)this + 4), hwnd);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        v13 = v22;
        *(_OWORD *)((char *)v22 + 76) = *(_OWORD *)hwnd;
        *((_DWORD *)v13 + 14) |= 2u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v13);
      }
    }
LABEL_18:
    ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v22);
  }
LABEL_33:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v23);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
