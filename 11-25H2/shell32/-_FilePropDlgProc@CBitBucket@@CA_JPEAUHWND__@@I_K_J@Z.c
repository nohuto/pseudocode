/*
 * XREFs of ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803EB8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18022DD90 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x18024F1B8 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B561C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B8E70 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18030F83C (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     SetDateTimeTextEx @ 0x1803A4128 (SetDateTimeTextEx.c)
 *     RelayMessageToChildren @ 0x1803ED338 (RelayMessageToChildren.c)
 */

_BOOL8 __fastcall CBitBucket::_FilePropDlgProc(HWND a1, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r9
  LONG_PTR v10; // rsi
  HWND v11; // rax
  const WCHAR *FileNameW; // rax
  const WCHAR *v13; // rax
  HANDLE FirstFileW; // rsi
  DWORD v15; // eax
  HWND DlgItem; // rax
  HWND v17; // rax
  char dwFileAttributes; // al
  PropSheetAccAnnotation *v19; // rax
  PropSheetAccAnnotation *v21; // rcx
  PropSheetAccAnnotation *v22; // rcx
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  DWORD FileSystemFlags[4]; // [rsp+300h] [rbp+200h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileSystemNameBuffer[16]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPath[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR RootPathName[264]; // [rsp+790h] [rbp+690h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v10 = WindowLongPtrW;
  if ( a2 == 2 )
  {
    ReplaceDlgIcon(a1, 13057, 0LL);
    v21 = *(PropSheetAccAnnotation **)(v10 + 136);
    if ( v21 )
    {
      PropSheetAccAnnotation::ClearAllHwndAccProperties(v21);
      v22 = *(PropSheetAccAnnotation **)(v10 + 136);
      if ( v22 )
        PropSheetAccAnnotation::`scalar deleting destructor'(v22);
      *(_QWORD *)(v10 + 136) = 0LL;
    }
    return 0LL;
  }
  if ( a2 == 21 || a2 == 26 )
    goto LABEL_37;
  if ( a2 != 78 )
  {
    if ( a2 != 126 )
    {
      if ( a2 == 272 )
      {
        SetWindowLongPtrW(a1, 16, a4);
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW(*(LPCWSTR *)(a4 + 104), 0, &psfi, 0x2B8u, 0x728u);
        ReplaceDlgIcon(a1, 13057, (WPARAM)psfi.hIcon);
        SetDlgItemTextW(a1, 13059, psfi.szTypeName);
        StringCchCopyW((char *)pszPath, 260LL, *(char **)(a4 + 128));
        PathRemoveExtensionW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        SetDlgItemTextW(a1, 102, FileNameW);
        PathRemoveFileSpecW(pszPath);
        v13 = PathFindFileNameW(pszPath);
        SetDlgItemTextW(a1, 13065, v13);
        SetDateTimeTextEx(a1, 13079, (FILETIME *)(a4 + 112), 0xCu);
        StrFormatByteSizeW(*(_QWORD *)(a4 + 120), pszPath, 0x104u);
        SetDlgItemTextW(a1, 13064, pszPath);
        if ( SHGetPathFromIDListW(*(LPCITEMIDLIST *)(a4 + 104), pszPath) )
        {
          memset_0(&FindFileData, 0, sizeof(FindFileData));
          FirstFileW = FindFirstFileW(pszPath, &FindFileData);
          if ( FirstFileW != (HANDLE)-1LL )
          {
            SetDateTimeTextEx(a1, 13072, &FindFileData.ftCreationTime, 0xCu);
            FindClose(FirstFileW);
            StringCchCopyW((char *)RootPathName, 260LL, (char *)pszPath);
            PathStripToRootW(RootPathName);
            PathCchAddBackslash(RootPathName, 0x104uLL);
            FileSystemFlags[0] = 0;
            if ( GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0xCu) )
            {
              v15 = FileSystemFlags[0];
              if ( (FileSystemFlags[0] & 0x10) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                  CheckDlgButton(a1, 13105, 1u);
                DlgItem = GetDlgItem(a1, 13105);
                ShowWindow(DlgItem, 5);
                v15 = FileSystemFlags[0];
              }
              if ( (v15 & 0x20000) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                  CheckDlgButton(a1, 13159, 1u);
                v17 = GetDlgItem(a1, 13159);
                ShowWindow(v17, 5);
              }
            }
            dwFileAttributes = FindFileData.dwFileAttributes;
            if ( (FindFileData.dwFileAttributes & 1) != 0 )
            {
              CheckDlgButton(a1, 13075, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 0x20) != 0 )
            {
              CheckDlgButton(a1, 13077, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 2) != 0 )
              CheckDlgButton(a1, 13076, 1u);
          }
        }
        v19 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v19 )
        {
          *(_QWORD *)v19 = 0LL;
          *((_QWORD *)v19 + 1) = 0LL;
        }
        else
        {
          v19 = 0LL;
        }
        *(_QWORD *)(a4 + 136) = v19;
        if ( v19 )
          PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v19, a1);
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !(unsigned int)SHInvokeCommandOnPidl(a1, 0, *(LPCITEMIDLIST *)(WindowLongPtrW + 104), v9, "undelete") )
      {
        v11 = GetDlgItem(a1, 12323);
        EnableWindow(v11, 0);
      }
      return 0LL;
    }
LABEL_37:
    RelayMessageToChildren(a1, a2, a3, a4);
    return 0LL;
  }
  return *(_DWORD *)(a4 + 16) == -202 || *(_DWORD *)(a4 + 16) == -201 || *(_DWORD *)(a4 + 16) == -200;
}
