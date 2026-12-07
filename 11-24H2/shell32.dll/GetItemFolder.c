/*
 * XREFs of ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 * Callees:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall GetItemFolder(struct CFolder *a1, const ITEMIDLIST *a2, struct CFolder **a3)
{
  int v6; // ebx
  LPITEMIDLIST v7; // rbp
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rdi
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0;
  if ( ILFindLastID(a2) == a2 )
  {
    *a3 = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 24);
  }
  else
  {
    pidl = 0LL;
    v6 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( v6 < 0 )
    {
      goto LABEL_8;
    }
    v7 = pidl;
    pidl1 = 0LL;
    ILRemoveLastID(pidl);
    v6 = SHILClone(*((const ITEMIDLIST **)a1 + 16), (struct _ITEMIDLIST_RELATIVE **)&pidl1);
    if ( v6 >= 0 )
    {
      v8 = ILCombine(pidl1, v7);
      v9 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v6 = CFolder_Create2(0LL, v8, 0LL, a3);
        ILFree(v9);
      }
      ILFree((LPITEMIDLIST)pidl1);
    }
    ILFree(v7);
    if ( v6 < 0 )
    {
LABEL_8:
      *a3 = 0LL;
    }
  }
  return (unsigned int)v6;
}
