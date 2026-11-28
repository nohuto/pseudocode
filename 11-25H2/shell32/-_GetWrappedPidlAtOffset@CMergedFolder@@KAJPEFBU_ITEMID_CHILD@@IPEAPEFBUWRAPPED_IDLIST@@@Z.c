/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1800BFC38
 * Callers:
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1800BF254 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1800BF3D4 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BF9A0 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1800BFBC8 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        char *pidl,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  unsigned int v3; // esi
  unsigned int v5; // r15d
  const struct WRAPPED_IDLIST *i; // r14
  unsigned int v8; // ebx
  __int64 v9; // rdi

  v3 = 0;
  *a3 = 0LL;
  v5 = a2;
  if ( pidl
    && *(_WORD *)pidl >= 0x10u
    && *((_DWORD *)pidl + 1) == 1298625857
    && *((_DWORD *)pidl + 2) >= 3u
    && a2 < *((_DWORD *)pidl + 3) )
  {
    for ( i = (const struct WRAPPED_IDLIST *)(pidl + 16);
          ;
          i = (const struct WRAPPED_IDLIST *)((char *)i
                                            + (-(__int64)(*((_DWORD *)pidl + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL)
                                            + *((unsigned __int16 *)i + 2)
                                            + 6) )
    {
      v8 = *((_DWORD *)pidl + 2);
      v9 = *((unsigned __int16 *)i + 2);
      if ( (char *)i + (-(__int64)(v8 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + v9 + 6 > &pidl[ILGetSize((LPCITEMIDLIST)pidl)] )
        break;
      if ( !v5-- )
      {
        *a3 = i;
        return v3;
      }
    }
    return (unsigned int)-2147467261;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
}
