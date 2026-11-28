/*
 * XREFs of ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D21F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18022BD28 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHBrowseForFolderW @ 0x1802D2800 (SHBrowseForFolderW.c)
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804D3154 (-_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804D3458 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804D39C4 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyMoveToMenu::InvokeCommand(CCopyMoveToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // r8d
  int v5; // ecx
  __int64 v6; // rdx
  IStream *v7; // rdi
  IStream *v8; // rax
  LPITEMIDLIST v9; // rsi
  unsigned int v10; // ebx
  IStream v11; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+4Ch] [rbp-B4h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  CCopyMoveToMenu *v19; // [rsp+58h] [rbp-A8h]
  char *v20; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v24[464]; // [rsp+2D0h] [rbp+1D0h] BYREF

  LODWORD(pidl) = 0;
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180642580, (unsigned int *)&pidl) >= 0
    && (v5 = *((_DWORD *)this + 11), (_DWORD)pidl == v5)
    && (v6 = *((_QWORD *)this + 7)) != 0 )
  {
    hkey = 0LL;
    p_pidl = &pidl;
    v7 = 0LL;
    pidl = 0LL;
    v18 = v6;
    v19 = this;
    *(_QWORD *)&bi.ulFlags = 1392LL;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v16 = v5 != 0;
    v17 = 0;
    v20 = (char *)this + 48;
    bi.hwndOwner = a2->hwnd;
    bi.lpszTitle = v24;
    bi.lpfn = (BFFCALLBACK)BrowseCallback;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    CCopyMoveToMenu::_GenerateDialogTitle(this, v24, v4);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v8 = OpenRegStream(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v7 = v8;
      if ( v8 )
        ILLoadFromStreamEx(v8, &pidl);
      _BFFSwitchToMyDocsIfPidlNotExist((struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    }
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 0LL);
    v9 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 1LL);
    if ( v9 )
      v10 = _PerformCopyMove(
              v9,
              a2->hwnd,
              *((_DWORD *)this + 11) == 0,
              *((struct IDataObject **)this + 7),
              *((struct IUnknown **)this + 3));
    else
      v10 = -2147467259;
    if ( v7 )
    {
      if ( !v10 && (int)SHGetNameAndFlagsW(v9, 0x8000u, pszPath, 0x104u, 0LL) >= 0 && !PathIsNetworkPathW(pszPath) )
      {
        v11.lpVtbl = v7->lpVtbl;
        v22 = 0LL;
        ((void (__fastcall *)(IStream *, __int64, _QWORD, __int64 *))v11.lpVtbl->Seek)(
          v7,
          _pfnDefaultDliFailureHook2,
          0LL,
          &v22);
        ILSaveToStream(v7, v9);
      }
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
    }
    if ( hkey )
      RegCloseKey(hkey);
    ILFree(v9);
    ILFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v10;
}
