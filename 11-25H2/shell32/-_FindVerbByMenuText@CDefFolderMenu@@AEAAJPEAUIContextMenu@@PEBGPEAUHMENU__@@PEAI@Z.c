/*
 * XREFs of ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x18026D284
 * Callers:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x18026D284 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x18026D284 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::_FindVerbByMenuText(
        CDefFolderMenu *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        HMENU a4,
        unsigned int *a5)
{
  unsigned int v8; // ebx
  signed int i; // esi
  int VerbByMenuText; // edi
  struct IContextMenuVtbl *lpVtbl; // rax
  signed int v12; // esi
  HMENU hSubMenu; // rdx
  __int64 v14; // rcx
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[80]; // [rsp+A0h] [rbp-60h] BYREF

  *a5 = -1;
  v8 = 0;
  for ( i = 0; ; ++i )
  {
    VerbByMenuText = -2147467259;
    if ( i >= GetMenuItemCount(a4) )
      break;
    if ( GetMenuStringW(a4, i, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(a4, i, 1024, &mii) )
        {
          LOBYTE(v8) = (mii.fState & 3) != 0;
          *a5 = mii.wID;
          return v8;
        }
      }
    }
  }
  lpVtbl = a2->lpVtbl;
  v17 = 0LL;
  ((void (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    a2,
    &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
    &v17);
  v12 = 0;
  do
  {
    if ( v12 >= GetMenuItemCount(a4) )
      break;
    mii.cbSize = 80;
    mii.fMask = 4;
    memset_0(&mii.fType, 0, 0x48uLL);
    if ( GetMenuItemInfoW(a4, v12, 1024, &mii) )
    {
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        if ( v17 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64, __int64, HMENU, _QWORD, __int64 *))(*(_QWORD *)v17 + 56LL))(
            v17,
            279LL,
            mii.hSubMenu,
            v12,
            &v19);
          hSubMenu = mii.hSubMenu;
        }
        VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(this, a2, a3, hSubMenu, a5);
      }
    }
    ++v12;
  }
  while ( VerbByMenuText < 0 );
  v14 = v17;
  v17 = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)VerbByMenuText;
}
