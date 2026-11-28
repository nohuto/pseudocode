/*
 * XREFs of ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021DB7C
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D0390 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x1803B6C2C (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v4; // esi
  int i; // ebx
  _DWORD *v6; // rax
  int v7; // r8d
  _QWORD *ItemPtr; // rax
  __int64 v9; // r14
  unsigned int lpVerb; // r15d
  unsigned int v11; // ecx

  v4 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 18);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    CRegistryVerbsContextMenu::_EnsureSubMenuHandler(this, i);
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 18), i);
    v9 = ItemPtr[22];
    if ( v9 )
    {
      if ( a2->lpVerb >= (LPCSTR)0x10000 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v9 + 32LL))(
               ItemPtr[22],
               a2);
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        lpVerb = (unsigned int)a2->lpVerb;
        v11 = *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), i) + 42);
        if ( lpVerb >= v11 && lpVerb < v11 + 16 )
        {
          a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb - v11);
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v9 + 32LL))(
                                 v9,
                                 a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
