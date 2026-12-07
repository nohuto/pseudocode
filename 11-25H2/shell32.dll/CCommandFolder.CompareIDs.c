/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     __
 */

__int64 __fastcall CCommandFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v4; // r10d
  unsigned __int16 *v5; // r11
  unsigned __int16 *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a3);
    v6 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(v5);
    v8 = (unsigned __int64)(v6 + 7) & -(__int64)(v6 != 0LL);
    if ( v7 && v8 )
    {
      if ( _((_QWORD *)(v7 + 4), (_QWORD *)(v8 + 4)) )
      {
        return 0;
      }
      else
      {
        v11 = *(_DWORD *)(v9 + 20);
        if ( v11 != *(_DWORD *)(v10 + 20) )
        {
          return v11 < *(_DWORD *)(v10 + 20) ? 1 : -1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v4;
}
