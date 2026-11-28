/*
 * XREFs of ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801B6660
 * Callers:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801B6500 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801B66CC (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILFindFirstHiddenID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned __int16 *v1; // rdx
  unsigned __int64 v2; // r8
  __int64 v3; // r9

  v1 = 0LL;
  if ( !a1 )
    return 0LL;
  v2 = *(unsigned __int16 *)a1;
  if ( (unsigned int)v2 < 2 )
    return 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v2 - 2);
  if ( (_WORD)v3 )
  {
    if ( v3 + 8 < v2 )
    {
      v1 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *(_WORD *)((char *)a1 + v3) < 8u
        || HIWORD(*((_DWORD *)v1 + 1)) != 0xBEEF
        || (unsigned int)v3 + *v1 > (unsigned int)v2 )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v1;
}
