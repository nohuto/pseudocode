/*
 * XREFs of ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 * Callees:
 *     ??_GCIDLTree@@QEAAPEAXI@Z
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 */

__int64 __fastcall CExplorerBrowser::WalkComplete(CExplorerBrowser *this)
{
  CIDLTree *v2; // rcx
  LPITEMIDLIST *v3; // rcx

  v2 = (CIDLTree *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    CIDLTree::RemoveData(v2, 0LL);
    v3 = (LPITEMIDLIST *)*((_QWORD *)this + 50);
    if ( v3 )
    {
      CIDLTree::`scalar deleting destructor'(v3);
    }
    *((_QWORD *)this + 50) = 0LL;
  }
  return 0LL;
}
