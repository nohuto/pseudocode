/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?UShortAdd@@YAJGGPEAG@Z
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall ILCloneWithHiddenID(
        const ITEMIDLIST *Src,
        const struct _HIDDENITEMID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  UINT v6; // r13d
  void *v7; // rcx
  int v8; // edi
  const struct _ITEMIDLIST_RELATIVE *ID; // r14
  __int64 v10; // rbp
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // dx
  unsigned __int16 v15; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( Src && Src->mkid.cb && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = ILGetSize(Src);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + *(unsigned __int16 *)a2 + 2, (void **)a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, Src, v6);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      v10 = *(unsigned __int16 *)ID;
      if ( ILFindFirstHiddenID(ID) )
      {
        LOWORD(v10) = *(_WORD *)((char *)ID + v10 - 2);
      }
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove_0(v11, a2, *(unsigned __int16 *)a2);
      v12 = *v11;
      v15 = 0;
      v8 = UShortAdd(v12, 2, &v15);
      if ( v8 < 0 || (v13 = v15, *v11 = v15, v8 = UShortAdd(*(_WORD *)ID, v13, &v15), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v15;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = v10;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
