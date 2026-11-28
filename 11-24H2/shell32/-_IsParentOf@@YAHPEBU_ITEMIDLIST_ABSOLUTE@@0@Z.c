/*
 * XREFs of ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18053C068
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18053BC14 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801413BC (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IDListContainerIsConsistent @ 0x1801B2804 (IDListContainerIsConsistent.c)
 */

__int64 __fastcall _IsParentOf(LPCITEMIDLIST pidl1, const ITEMIDLIST *a2)
{
  unsigned int v4; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rcx
  const struct _IDREGITEM *v6; // rax
  const ITEMIDLIST *v7; // rcx
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rbx

  v4 = ILIsParent(pidl1, a2, 0);
  if ( !v4 )
  {
    if ( _SHIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      v6 = _SHIsRooted(v5);
      if ( v6 )
      {
        if ( v6 == (const struct _IDREGITEM *)-20LL )
        {
          v7 = &c_idlDesktop;
        }
        else
        {
          v7 = (const ITEMIDLIST *)(((unsigned __int64)v6 + 20) & -(__int64)IDListContainerIsConsistent(
                                                                              (LPCITEMIDLIST)((char *)v6 + 20),
                                                                              a2->mkid.cb - 20));
          if ( !v7 )
            return v4;
        }
        v8 = ILClone(v7);
        v9 = (ITEMIDLIST *)v8;
        if ( v8 )
        {
          v4 = ILIsParent(pidl1, v8, 0);
          ILFree(v9);
        }
      }
    }
  }
  return v4;
}
