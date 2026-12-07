/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(CIDLNode **this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 v4; // rdx
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  pidl = 0LL;
  if ( (int)SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    CIDLTree::AddData(this[2], v4, pidl, 0LL);
    ILFree(pidl);
  }
  return 0LL;
}
