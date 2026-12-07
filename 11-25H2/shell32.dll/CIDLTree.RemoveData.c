/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLTree *this, ITEMIDLIST *a2)
{
  int v2; // eax
  unsigned int v3; // r9d
  __int64 v4; // rax
  struct CIDLNode *v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]

  v6 = 0LL;
  if ( (int)CIDLNode::GetNode(this, 0, a2, &v6, 0LL) < 0 )
  {
    return 2147549183LL;
  }
  if ( *((_QWORD *)v6 + 6) )
  {
    v7 = 0LL;
    v6 = (struct CIDLNode *)((char *)v6 + 40);
    while ( 1 )
    {
      LOBYTE(v2) = CLinkedWalk<CIDLNode>::Step((__int64 ***)&v6);
      if ( !v2 )
      {
        break;
      }
      v4 = v7;
      if ( v7 )
      {
        v4 = v7 + 8;
      }
      if ( !*(_QWORD *)(v4 + 8) )
      {
        CLinkedWalk<CIDLData>::Delete((__int64)&v6);
        return 0;
      }
    }
  }
  else
  {
    *((_QWORD *)v6 + 6) = 0LL;
    return 0;
  }
  return v3;
}
