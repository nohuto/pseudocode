/*
 * XREFs of ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x18053ECA8
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x18053F420 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x18053F4E4 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1802812B4 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall SplitAtMatchedFilter(
        IUnknown *a1,
        const ITEMIDLIST *a2,
        unsigned int a3,
        HDPA *a4,
        LPCITEMIDLIST pidl)
{
  ITEMIDLIST *v5; // r14
  ITEMIDLIST *v6; // rdi
  int v9; // eax
  signed int inserted; // ebx
  unsigned int v11; // esi
  const ITEMIDLIST *ID; // rax
  __int64 v13; // rdx
  ITEMIDLIST *v14; // rbp
  LPITEMIDLIST v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = (ITEMIDLIST *)pidl;
  v6 = 0LL;
  pidl = 0LL;
  *(_QWORD *)&v5->mkid.cb = 0LL;
  if ( a1 )
    v9 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl);
  else
    v9 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  inserted = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
    while ( v11 <= a3 )
    {
      v16 = 0LL;
      ID = ILFindLastID(pidl);
      inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&v16);
      if ( inserted >= 0 )
      {
        v14 = v16;
        inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(a4, v13, v16);
        if ( inserted >= 0 )
        {
          v14 = 0LL;
          inserted = !ILRemoveLastID((LPITEMIDLIST)pidl) ? 0x80004005 : 0;
        }
        ILFree(v14);
      }
      ++v11;
      if ( inserted < 0 )
      {
        v6 = (ITEMIDLIST *)pidl;
        goto LABEL_14;
      }
    }
    *(_QWORD *)&v5->mkid.cb = pidl;
    pidl = 0LL;
LABEL_14:
    ILFree(v6);
  }
  return (unsigned int)inserted;
}
