/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1800434CC
 * Callers:
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1800448A4 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180421C58 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x1804AE0E4 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1804AF80C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800254D4 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const ITEMIDLIST *Src,
        const struct _HIDDENITEMID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  __int64 v6; // rdx
  UINT v7; // eax
  size_t v8; // r13
  void *v9; // rcx
  int v10; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // r14
  __int64 v13; // r15
  unsigned __int16 *v14; // rsi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax

  *a3 = 0LL;
  if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)Src) || HIWORD(*(_DWORD *)(v6 + 4)) != 0xBEEF )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = ILGetSize(Src);
    v8 = v7;
    v10 = CTCoAllocPolicy::Alloc(v9, 1u, v7 + *(unsigned __int16 *)a2 + 2, (void **)a3);
    if ( v10 >= 0 )
    {
      memcpy_0(*a3, Src, v8);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      v13 = *(unsigned __int16 *)ID;
      if ( ILFindFirstHiddenID(ID) )
        LOWORD(v13) = *(_WORD *)((char *)ID + v13 - 2);
      v14 = (unsigned __int16 *)((char *)*a3 + (unsigned int)(v8 - 2));
      memmove_0(v14, a2, *(unsigned __int16 *)a2);
      v15 = *v14 + 2;
      if ( v15 < *v14 || (*v14 = v15, v16 = *(_WORD *)ID + v15, v16 < *(_WORD *)ID) )
      {
        v10 = -2147024362;
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v16;
        v10 = 0;
        *(unsigned __int16 *)((char *)v14 + *v14 - 2) = v13;
      }
    }
  }
  return (unsigned int)v10;
}
