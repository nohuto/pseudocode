/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180038800
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18008EF50 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180151374 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x1801BFB10 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020C65C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802716B8 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x1802AB994 (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x1802DB580 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804845BC (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180533DD0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180573FC0 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180038A20 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(struct IContextMenu *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r10
  __int64 v8; // rdi
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  signed __int64 v12; // r9
  __int16 v13; // ax
  char *v14; // rax
  unsigned __int64 v15; // rbp
  HRESULT (__stdcall *GetCommandString)(IContextMenu *, UINT_PTR, UINT, UINT *, CHAR *, UINT); // rax
  int CommandString; // eax
  signed int v18; // ebx
  char *v19; // rcx
  __int16 v20; // ax
  char *v21; // rax
  struct IContextMenuVtbl *lpVtbl; // rax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-378h] BYREF
  char v25[528]; // [rsp+150h] [rbp-268h] BYREF

  v4 = a4;
  v5 = a2;
  v8 = a4;
  if ( a4 )
  {
    if ( (unsigned __int64)a4 > 0x7FFFFFFF )
    {
      *(_WORD *)a3 = 0;
    }
    else
    {
      v9 = a3;
      v10 = a4;
      v11 = 2147483646LL - a4;
      v12 = (char *)&pszStart - v9;
      do
      {
        if ( !(v11 + v10) )
          break;
        v13 = *(_WORD *)&v9[v12];
        if ( !v13 )
          break;
        *(_WORD *)v9 = v13;
        v9 += 2;
        --v10;
      }
      while ( v10 );
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      *(_WORD *)v14 = 0;
    }
  }
  v15 = v5;
  GetCommandString = a1->lpVtbl->GetCommandString;
  if ( v4 >= 0x41 )
  {
    v18 = ((__int64 (__fastcall *)(struct IContextMenu *, unsigned __int64, __int64))GetCommandString)(a1, v5, 4LL);
    goto LABEL_23;
  }
  *(_WORD *)v25 = 0;
  if ( (char *)GetCommandString == (char *)CDefFolderMenu::GetCommandString )
    CommandString = CDefFolderMenu::GetCommandString((CDefFolderMenu *)a1, v5, 4u, 0LL, v25, 0x41u);
  else
    CommandString = ((__int64 (__fastcall *)(struct IContextMenu *, unsigned __int64, __int64))GetCommandString)(
                      a1,
                      v5,
                      4LL);
  v18 = CommandString;
  if ( CommandString >= 0 )
  {
    if ( (_DWORD)v4 )
    {
      v19 = a3;
      do
      {
        if ( !(2147483646 - v4 + v8) )
          break;
        v20 = *(_WORD *)&v19[v25 - a3];
        if ( !v20 )
          break;
        *(_WORD *)v19 = v20;
        v19 += 2;
        --v8;
      }
      while ( v8 );
      v21 = v19 - 2;
      if ( v8 )
        v21 = v19;
      v18 = v8 == 0 ? 0x8007007A : 0;
      *(_WORD *)v21 = 0;
    }
    else
    {
      v18 = -2147024809;
    }
LABEL_23:
    if ( v18 >= 0 )
      return (unsigned int)v18;
  }
  if ( v18 != -2147024774 )
  {
    lpVtbl = a1->lpVtbl;
    pszSrc[0] = 0;
    v18 = ((__int64 (__fastcall *)(struct IContextMenu *, unsigned __int64, _QWORD, _QWORD, CHAR *, int))lpVtbl->GetCommandString)(
            a1,
            v15,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v18 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v4);
  }
  return (unsigned int)v18;
}
