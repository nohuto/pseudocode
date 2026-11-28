/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A20B8
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803919C0 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180160100 (SHGetUIObjectFromFullPIDL.c)
 *     SHBeginLabelEdit @ 0x1801A70B4 (SHBeginLabelEdit.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801DDF54 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18022DD90 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803910DC (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180391760 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ @ 0x180391864 (-HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803920D8 (-SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803931C8 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x180393270 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A3034 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     SetDateTimeTextEx @ 0x1803A4128 (SetDateTimeTextEx.c)
 *     SetDlgItemTextWithToolTip @ 0x1803A41BC (SetDlgItemTextWithToolTip.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180495540 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::_InitSingleFilePrsht(CFilePropSheetPage *this)
{
  unsigned int *v2; // r15
  const unsigned __int16 *v3; // rsi
  const WCHAR *v4; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v6; // rdx
  HICON ImageW; // rdi
  char *v8; // rcx
  HWND DlgItem; // rax
  WCHAR *szTypeName; // r8
  int v11; // edx
  const ITEMIDLIST *v12; // rcx
  HWND v13; // rax
  const ITEMIDLIST *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  __int64 v21; // rdx
  const WCHAR *v22; // rcx
  char *v23; // r8
  const struct _GUID *v24; // rcx
  const struct _GUID *v25; // r8
  void *v26; // rcx
  void **v27; // rax
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  void *v33[2]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR v34[32]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR pszPath[264]; // [rsp+370h] [rbp+270h] BYREF
  WCHAR Buffer[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR VolumeNameBuffer[1024]; // [rsp+790h] [rbp+690h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (unsigned int *)((char *)this + 64);
  SHGetFileInfoW(*((LPCWSTR *)this + 4), *((_DWORD *)this + 16), &psfi, 0x2B8u, 0x728u);
  v3 = &pszStart;
  v4 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v4 = (const WCHAR *)*((_QWORD *)this + 3);
  ExtensionW = PathFindExtensionW(v4);
  if ( StrCmpICW(ExtensionW, L".ani") )
    goto LABEL_10;
  v6 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v6 = (const WCHAR *)*((_QWORD *)this + 3);
  ImageW = (HICON)LoadImageW(0LL, v6, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
      DestroyIcon(psfi.hIcon);
    psfi.hIcon = ImageW;
  }
  ReplaceDlgIcon(*((HWND *)this + 2), 13057, (WPARAM)ImageW);
  *((_DWORD *)this + 321) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*((HWND *)this + 2), 13059, Buffer);
    v8 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v8 = (char *)*((_QWORD *)this + 3);
    if ( (int)_GetVolumeNameForVolumeMountPoint(v8, Buffer) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0LL, 0LL, 0LL, (LPWSTR)this + 594, 0x30u) )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 2), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 261);
    }
    szTypeName = VolumeNameBuffer;
    v11 = 14423;
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(g_hinst, 0x8019u, v34, 32);
      StringCchPrintfW(pszPath, 260LL, v34, psfi.szTypeName, ExtensionW);
      szTypeName = pszPath;
    }
    else
    {
      szTypeName = psfi.szTypeName;
    }
    v11 = 13059;
  }
  SetDlgItemTextW(*((HWND *)this + 2), v11, szTypeName);
  StringCchCopyW((char *)this + 664, 260LL, (char *)psfi.szDisplayName);
  SetDlgItemTextW(*((HWND *)this + 2), 13156, psfi.szDisplayName);
  ppv = 0LL;
  ppidlLast = 0LL;
  v12 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  if ( v12 && SHBindToParent(v12, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v13 = GetDlgItem(*((HWND *)this + 2), 13156);
    SHBeginLabelEdit((IShellFolder *)ppv, ppidlLast, v13, 0, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( *((_DWORD *)this + 296) )
  {
    v14 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
    if ( v14 )
    {
      v29 = 0LL;
      if ( (int)SHGetUIObjectFromFullPIDL(v14, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v29) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 32LL))(v29, (char *)this + 1432) >= 0
          && (unsigned int)SetPidlToWindow(*((HWND *)this + 2), v15, *((const ITEMIDLIST **)this + 179)) )
        {
          *((_DWORD *)this + 360) = 0;
        }
        if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v29 + 48LL))(v29, VolumeNameBuffer, 1024LL) >= 0 )
          SetDlgItemTextW(*((HWND *)this + 2), 14144, VolumeNameBuffer);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, (FILETIME *)((char *)this + 68));
  }
  else
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v2, *v2);
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      *((_DWORD *)this + 326) = 2;
      SendDlgItemMessageW(*((HWND *)this + 2), 13075, 0xF4u, 6uLL, 0LL);
    }
    *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
    *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
    *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
    CheckDlgButton(*((HWND *)this + 2), 13075, *((_DWORD *)this + 326));
    CheckDlgButton(*((HWND *)this + 2), 13076, *((_DWORD *)this + 327));
    if ( *((_DWORD *)this + 353) )
    {
      v17 = GetDlgItem(*((HWND *)this + 2), 13156);
      EnableWindow(v17, 0);
    }
    if ( (*((_BYTE *)this + 64) & 4) != 0 )
    {
      v18 = GetDlgItem(*((HWND *)this + 2), 13076);
      EnableWindow(v18, 0);
    }
    if ( *((_BYTE *)this + 42) )
    {
      v19 = GetDlgItem(*((HWND *)this + 2), 13077);
      DestroyWindow(v19);
    }
    else if ( !*((_DWORD *)this + 2) )
    {
      v20 = GetDlgItem(*((HWND *)this + 2), 13154);
      DestroyWindow(v20);
      CheckDlgButton(*((HWND *)this + 2), 13077, *((_DWORD *)this + 328));
    }
    CFilePropSheetPage::_UpdateSizeField(this, (const struct _WIN32_FIND_DATAW *)((char *)this + 64));
    v21 = *((unsigned int *)this + 16);
    if ( (v21 & 0x10) == 0 )
    {
      v22 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v22 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (unsigned int)PathIsShortcut(v22, v21) )
        *((_DWORD *)this + 3) = 1;
      CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
    v23 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v23 = (char *)*((_QWORD *)this + 3);
    StringCchCopyW((char *)pszPath, 260LL, v23);
    PathRemoveFileSpecW(pszPath);
    SetDlgItemTextWithToolTip(*((HWND *)this + 2));
    *((_BYTE *)this + 1328) = 0;
    if ( !(unsigned int)SHWindowsPolicy(&POLID_HideZoneInfoOnProperties) )
    {
      if ( *((_QWORD *)this + 3) )
        v3 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      if ( (int)CoCreateInstanceAndLoadFromFile(v24, v3, v25, (void **)this + 181) >= 0 )
      {
        LODWORD(v29) = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 181) + 24LL))(
               *((_QWORD *)this + 181),
               &v29) >= 0 )
          *((_BYTE *)this + 1328) = 1;
      }
    }
    if ( !*((_BYTE *)this + 1328) )
      CFilePropSheetPage::_HideMotw((HWND *)this);
    if ( *((_DWORD *)this + 331) )
    {
      v26 = 0LL;
      v33[0] = 0LL;
      if ( *((_QWORD *)this + 4) )
      {
        v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v33);
        GetSourceEnterpriseId(*((LPCITEMIDLIST *)this + 4), (unsigned __int16 **)v27);
        v26 = v33[0];
      }
      LODWORD(v29) = 0;
      if ( v26 && (int)EdpCheckAccess(v26, 0LL, &v29) >= 0 && (_DWORD)v29 == 2 )
      {
        *((_BYTE *)this + 40) = 0;
        *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 0;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v33);
    }
  }
  CFilePropSheetPage::HideForWSLRootFolder(this, v16);
  return 1LL;
}
