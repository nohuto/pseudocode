/*
 * XREFs of ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x180117744
 * Callers:
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x180117570 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z @ 0x1802A7840 (-OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z.c)
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DCD80 (-Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801179F0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18016B464 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHInvokeCommandOnContextMenu2(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5,
        const char *psz,
        const unsigned __int16 *pwszSrc,
        const struct tagPOINT *a8)
{
  const CHAR *v9; // rbx
  HMENU PopupMenu; // r13
  int v13; // edi
  int v14; // eax
  int v15; // ecx
  HRESULT (__stdcall *AddRef)(IContextMenu *, CMINVOKECOMMANDINFO *); // rax
  int v17; // eax
  int v19; // eax
  const CHAR *lpDirectory; // rcx
  UINT MenuDefaultItem; // eax
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _CMINVOKECOMMANDINFO v24; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v25; // [rsp+A0h] [rbp-60h]
  const unsigned __int16 *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  CHAR pszDst[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = psz;
  PopupMenu = CreatePopupMenu();
  if ( !PopupMenu )
    return (unsigned int)-2147024882;
  if ( a2 )
    IUnknown_SetSite(a3, a2);
  pv[0] = 0LL;
  if ( psz && SHStrDupA(psz, (LPWSTR *)pv) >= 0 )
    IContextMenu_SetInvokeVerbs((struct IContextMenu *)a3, (const unsigned __int16 *const *const)pv, 1u);
  v13 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))a3->lpVtbl[1].QueryInterface)(
          a3,
          PopupMenu,
          0LL,
          1LL,
          0x7FFF,
          a5 | (psz != 0LL ? 2048 : 1));
  if ( v13 >= 0 )
  {
    if ( psz )
      goto LABEL_7;
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    if ( MenuDefaultItem != -1 )
    {
      v9 = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
LABEL_7:
      v24.cbSize = 104;
      memset_0(&v24.fMask, 0, 0x64uLL);
      if ( pv[0] || pwszSrc )
      {
        v14 = 0x4000;
        v15 = 536887296;
      }
      else
      {
        v14 = 0;
        v15 = 0x20000000;
      }
      v24.lpVerb = v9;
      v24.fMask = a4 | v14;
      v24.hwnd = a1;
      v24.nShow = 1;
      v26 = pwszSrc;
      v25 = pv[0];
      if ( a8 )
      {
        v27 = (__int64)*a8;
        v24.fMask = v15 | a4;
      }
      if ( pwszSrc )
      {
        v19 = SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        lpDirectory = pszDst;
        if ( v19 < 0 )
          lpDirectory = v24.lpDirectory;
        v24.lpDirectory = lpDirectory;
      }
      AddRef = (HRESULT (__stdcall *)(IContextMenu *, CMINVOKECOMMANDINFO *))a3->lpVtbl[1].AddRef;
      if ( (char *)AddRef == (char *)CDefFolderMenu::InvokeCommand )
        v17 = CDefFolderMenu::InvokeCommand((CDefFolderMenu *)a3, &v24);
      else
        v17 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFO *))AddRef)(a3, &v24);
      v13 = v17;
      goto LABEL_15;
    }
    v13 = -2147467259;
  }
LABEL_15:
  if ( a2 )
    IUnknown_SetSite(a3, 0LL);
  CoTaskMemFree(pv[0]);
  DestroyMenu(PopupMenu);
  return (unsigned int)v13;
}
