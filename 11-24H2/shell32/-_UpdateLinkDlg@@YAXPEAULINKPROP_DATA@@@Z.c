/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18048B7DC
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048B100 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800554C4 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18048A12C (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x18048A828 (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x18048AB4C (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18048C328 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  HWND DlgItem; // r15
  __int64 LinkExtraData; // rax
  void *v5; // rdi
  __int64 v6; // rbx
  UINT v7; // edx
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  int v15; // eax
  bool v16; // zf
  const WCHAR *FileNameW; // rax
  int (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rbx
  const char *v20; // r9
  void **v21; // rax
  int v22; // eax
  HWND v23; // rax
  HWND v24; // rax
  HWND v25; // rbx
  signed int v26; // eax
  unsigned int v27; // ecx
  _DWORD *v28; // rax
  signed int v29; // eax
  UINT v30; // edi
  struct IBindCtx *v31; // r8
  int v32; // ebx
  HWND v33; // rbx
  HWND v34; // rax
  void *v35; // [rsp+38h] [rbp-D0h] BYREF
  ITEMIDLIST *pcchValueBuf; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  const ITEMIDLIST *pidl2; // [rsp+68h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl2_8[2]; // [rsp+70h] [rbp-98h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+88h] [rbp-80h] BYREF
  SHFILEINFOW psfi; // [rsp+2D8h] [rbp+1D0h] BYREF
  WCHAR pszStr2[16]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR String[264]; // [rsp+5B8h] [rbp+4B0h] BYREF
  WCHAR pszPath[264]; // [rsp+7C8h] [rbp+6C0h] BYREF
  WCHAR Buffer[264]; // [rsp+9D8h] [rbp+8D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C20h] [rbp+B18h]

  LOWORD(v37) = 0;
  memset_0(&psfi, 0, sizeof(psfi));
  v2 = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL) & 0x2000;
  SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, 0x2B8u, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    LODWORD(pcchValueBuf) = 260;
    DlgItem = GetDlgItem(*((HWND *)a1 + 2), 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon(a1, 0LL);
    LinkExtraData = _GetLinkExtraData(*((struct IShellLinkW **)a1 + 1));
    v5 = (void *)LinkExtraData;
    if ( LinkExtraData )
    {
      v6 = LinkExtraData + 268;
      if ( (unsigned int)MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268) == 1 )
      {
        v7 = 4234;
LABEL_7:
        LoadStringW(g_hinst, v7, Buffer, 260);
        SetWindowTextW(DlgItem, Buffer);
        EnableWindow(DlgItem, 1);
        if ( v5 )
        {
          if ( !MsiGetProductInfoW((LPCWSTR)v6, L"ProductName", Buffer, (LPDWORD)&pcchValueBuf) )
          {
            v8 = GetDlgItem(*((HWND *)a1 + 2), 13058);
            SetWindowTextW(v8, Buffer);
          }
          LocalFree(v5);
        }
        v9 = GetDlgItem(*((HWND *)a1 + 2), 102);
        EnableWindow(v9, 1);
        v10 = GetDlgItem(*((HWND *)a1 + 2), 12290);
        EnableWindow(v10, 1);
        v11 = GetDlgItem(*((HWND *)a1 + 2), 13316);
        EnableWindow(v11, 1);
        v12 = GetDlgItem(*((HWND *)a1 + 2), 13320);
        EnableWindow(v12, 1);
        v13 = GetDlgItem(*((HWND *)a1 + 2), 13313);
        EnableWindow(v13, 1);
        v14 = GetDlgItem(*((HWND *)a1 + 2), 13154);
        EnableWindow(v14, 1);
        goto LABEL_35;
      }
    }
    else
    {
      v6 = 268LL;
    }
    v7 = 4233;
    goto LABEL_7;
  }
  memset_0(dwFileAttributes, 0, sizeof(dwFileAttributes));
  v15 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v16 = v15 == 0;
  if ( v15 < 0 )
    v16 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v16 )
  {
    *((_DWORD *)a1 + 8) = 0;
    v23 = GetDlgItem(*((HWND *)a1 + 2), 13058);
    EnableWindow(v23, 0);
    v24 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v24, 0);
    pcchValueBuf = 0LL;
    (*(void (__fastcall **)(_QWORD, ITEMIDLIST **))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pcchValueBuf);
    if ( !pcchValueBuf )
      goto LABEL_35;
    SHGetNameAndFlagsW(pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      SHGetNameAndFlagsW(pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    ILRemoveLastID(pcchValueBuf);
    SHGetNameAndFlagsW(pcchValueBuf, 0, String, 0x104u, 0LL);
    ILFree(pcchValueBuf);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13065, String);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13059, pszPath);
    goto LABEL_34;
  }
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW(pszPath, dwFileAttributes[0], &psfi, 0x2B8u, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW(Buffer, dwFileAttributes[0], &psfi, 0x2B8u, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW((char *)String, 260LL, (char *)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  if ( !*((_BYTE *)a1 + 1116) )
  {
    (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(
      *((_QWORD *)a1 + 1),
      String,
      260LL);
    PathComposeWithArgs(pszPath, String);
    GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
    if ( !lstrcmpW(pszPath, String) )
      goto LABEL_35;
LABEL_34:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
    goto LABEL_35;
  }
  PathQuoteSpacesW(pszPath);
  v40 = 0LL;
  pcchValueBuf = 0LL;
  pv = 0LL;
  v18 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a1 + 1);
  v19 = **v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  if ( v19(v18, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v40) < 0
    || (v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv),
        wcscpy(pszStr2, (const wchar_t *)&PKEY_Link_Arguments),
        (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
               &v40,
               (__int128 *)pszStr2,
               (PWSTR *)v21) < 0) )
  {
    wil::make_cotaskmem_string_nothrow((wil *)&v35, pszPath, 0xFFFFFFFFFFFFFFFFuLL, v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&pcchValueBuf,
      &v35);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v35);
  }
  else
  {
    v22 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (char *)&pcchValueBuf,
            L"%s %s",
            pszPath,
            pv);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DE,
        (int)"shell\\shell32\\linkprop.cpp",
        (const char *)(unsigned int)v22);
  }
  if ( pcchValueBuf )
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, &pcchValueBuf->mkid.cb);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pcchValueBuf);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_35:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v25 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v25, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v37);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, (unsigned __int16)v37, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v26 = 4167;
  LODWORD(v39) = 4167;
  do
  {
    LoadStringW(g_hinst, v26, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v26 = v39 + 1;
    LODWORD(v39) = v26;
  }
  while ( v26 <= 4169 );
  (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v39);
  v27 = 0;
  v28 = &unk_180694E08;
  do
  {
    if ( *v28 == (_DWORD)v39 )
      break;
    ++v27;
    ++v28;
  }
  while ( v27 < 3 );
  v29 = 0;
  if ( v27 != 3 )
    v29 = v27;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v29, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  *(_OWORD *)pidl2_8 = 0LL;
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), pidl2_8) >= 0 && _(&CLSID_SymLink, pidl2_8) )
  {
    _DisableAllChildren(*((HWND *)a1 + 2));
    pv = 0LL;
    v30 = 1033;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pv) >= 0 )
    {
      v32 = SHGetAttributesWithBindCtx(0LL, (const ITEMIDLIST *)pv, v31, 0x20000000);
      CoTaskMemFree(pv);
      v30 = v32 != 0 ? 1033 : 1040;
    }
    v33 = GetDlgItem(*((HWND *)a1 + 2), 13318);
    LoadStringW(g_hinst, v30, Buffer, 260);
    SetWindowTextW(v33, Buffer);
    EnableWindow(v33, 1);
  }
  pidl2 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, const ITEMIDLIST **))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pidl2) >= 0 )
  {
    pv = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pv) >= 0
      && ILIsParent((LPCITEMIDLIST)pv, pidl2, 1) )
    {
      v34 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v34, 0);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl2);
}
