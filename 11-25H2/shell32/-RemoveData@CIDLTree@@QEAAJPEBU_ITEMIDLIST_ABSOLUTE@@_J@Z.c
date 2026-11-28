/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802CC594
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C9250 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802CD230 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1802C8F40 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802CA190 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802CD0E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLTree *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rax
  struct CIDLNode *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]

  v5 = 0LL;
  if ( (int)CIDLNode::GetNode(this, 0, a2, &v5, 0LL) < 0 )
    return 2147549183LL;
  if ( *((_QWORD *)v5 + 6) )
  {
    v6 = 0LL;
    v5 = (struct CIDLNode *)((char *)v5 + 40);
    while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v5) )
    {
      v3 = v6;
      if ( v6 )
        v3 = v6 + 8;
      if ( !*(_QWORD *)(v3 + 8) )
      {
        CLinkedWalk<CIDLData>::Delete((__int64)&v5);
        return 0;
      }
    }
  }
  else
  {
    *((_QWORD *)v5 + 6) = 0LL;
    return 0;
  }
  return v2;
}
