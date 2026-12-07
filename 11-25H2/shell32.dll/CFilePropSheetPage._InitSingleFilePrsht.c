/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SetDateTimeTextEx
 *     SetDlgItemTextWithToolTip
 *     SHBeginLabelEdit
 *     SHGetUIObjectFromFullPIDL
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
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  char *v26; // r8
  const struct _GUID *v27; // rcx
  const struct _GUID *v28; // r8
  void *v29; // rcx
  void **v30; // rax
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  void *v36[2]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR v37[32]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR pszPath[264]; // [rsp+370h] [rbp+270h] BYREF
  WCHAR Buffer[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR VolumeNameBuffer[1024]; // [rsp+790h] [rbp+690h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (unsigned int *)((char *)this + 64);
  SHGetFileInfoW(*((LPCWSTR *)this + 4), *((_DWORD *)this + 16), &psfi, 0x2B8u, 0x728u);
  v3 = &pszStart;
  v4 = &pszStart;
  if ( *((_QWORD *)this + 3) )
  {
    v4 = (const WCHAR *)*((_QWORD *)this + 3);
  }
  ExtensionW = PathFindExtensionW(v4);
  if ( StrCmpICW(ExtensionW, L".ani") )
  {
    goto LABEL_10;
  }
  v6 = &pszStart;
  if ( *((_QWORD *)this + 3) )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 3);
  }
  ImageW = (HICON)LoadImageW(0LL, v6, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
    {
      DestroyIcon(psfi.hIcon);
    }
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
    {
      v8 = (char *)*((_QWORD *)this + 3);
    }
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
      LoadStringW(g_hinst, 0x8019u, v37, 32);
      StringCchPrintfW(pszPath, 260LL, v37, psfi.szTypeName, ExtensionW);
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
      v32 = 0LL;
      if ( (int)SHGetUIObjectFromFullPIDL(v14, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v32) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v32 + 32LL))(v32, (char *)this + 1432) >= 0
          && (unsigned int)SetPidlToWindow(*((HWND *)this + 2), v15, *((const ITEMIDLIST **)this + 179)) )
        {
          *((_DWORD *)this + 360) = 0;
        }
        if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v32 + 48LL))(v32, VolumeNameBuffer, 1024LL) >= 0 )
        {
          SetDlgItemTextW(*((HWND *)this + 2), 14144, VolumeNameBuffer);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, (FILETIME *)((char *)this + 68), 0xCu);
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
      {
        v22 = (const WCHAR *)*((_QWORD *)this + 3);
      }
      if ( (unsigned int)PathIsShortcut((__int64)v22, v21) )
      {
        *((_DWORD *)this + 3) = 1;
      }
      CFilePropSheetPage::_UpdateOpensWithInfo(this, v23, v24, v25);
    }
    v26 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v26 = (char *)*((_QWORD *)this + 3);
    }
    StringCchCopyW((char *)pszPath, 260LL, v26);
    PathRemoveFileSpecW(pszPath);
    SetDlgItemTextWithToolTip(*((HWND *)this + 2), 13065, pszPath, (HWND *)this + 82);
    *((_BYTE *)this + 1328) = 0;
    if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_HideZoneInfoOnProperties) )
    {
      if ( *((_QWORD *)this + 3) )
      {
        v3 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      }
      if ( (int)CoCreateInstanceAndLoadFromFile(v27, v3, v28, (void **)this + 181) >= 0 )
      {
        LODWORD(v32) = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 181) + 24LL))(
               *((_QWORD *)this + 181),
               &v32) >= 0 )
        {
          *((_BYTE *)this + 1328) = 1;
        }
      }
    }
    if ( !*((_BYTE *)this + 1328) )
    {
      CFilePropSheetPage::_HideMotw((HWND *)this);
    }
    if ( *((_DWORD *)this + 331) )
    {
      v29 = 0LL;
      v36[0] = 0LL;
      if ( *((_QWORD *)this + 4) )
      {
        v30 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v36);
        GetSourceEnterpriseId(*((LPCITEMIDLIST *)this + 4), (unsigned __int16 **)v30);
        v29 = v36[0];
      }
      LODWORD(v32) = 0;
      if ( v29 && (int)EdpCheckAccess((__int64)v29, 0LL, (__int64)&v32) >= 0 && (_DWORD)v32 == 2 )
      {
        *((_BYTE *)this + 40) = 0;
        *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 0;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v36);
    }
  }
  CFilePropSheetPage::HideForWSLRootFolder(this, v16);
  return 1LL;
}
