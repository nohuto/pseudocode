/*
 * XREFs of ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z
 * Callers:
 *     ?_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHIsVerbAvailableOnSelection(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        const CHAR *psz,
        struct tagRECT *a7)
{
  int v9; // ebx
  HMENU PopupMenu; // rdi
  int v11; // ebx
  UINT MenuIndexForCanonicalVerb; // eax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszStr2[272]; // [rsp+60h] [rbp-A0h] BYREF

  punk = 0LL;
  a7->left = 0;
  v9 = SHGetContextMenuOfSelection(a1, a2, 0, &punk);
  if ( v9 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      v11 = 256;
      if ( a4 )
      {
        v16 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
               &v16) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        if ( (a4 & 0x4010) != 0 )
        {
          v11 = 33024;
        }
      }
      ppwsz = 0LL;
      if ( SHStrDupA(psz, &ppwsz) >= 0 )
      {
        IContextMenu_SetInvokeVerbs((struct IContextMenu *)punk, (const unsigned __int16 *const *)&ppwsz, 1u);
        CoTaskMemFree(ppwsz);
      }
      IUnknown_SetSite(punk, a1);
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             v11);
      if ( v9 >= 0
        && ((int (__fastcall *)(IUnknown *, const CHAR *, _QWORD, _QWORD, CHAR *, int))punk->lpVtbl[1].Release)(
             punk,
             psz,
             0LL,
             0LL,
             pszStr2,
             260) >= 0
        && !StrCmpICA(psz, pszStr2) )
      {
        if ( a5 )
        {
          a7->left = 1;
        }
        else
        {
          v9 = SHStrDupA(psz, &ppwsz);
          if ( v9 >= 0 )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, ppwsz);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              a7->left = 1;
            }
            CoTaskMemFree(ppwsz);
          }
        }
      }
      IUnknown_SetSite(punk, 0LL);
      DestroyMenu(PopupMenu);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v9;
}
