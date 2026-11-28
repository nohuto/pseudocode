/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1802C6CBC
 * Callers:
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C7BB0 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180421DF0 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802C8910 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 */

__int64 __fastcall CIDLTree::AddData(CIDLNode *a1, __int64 a2, const struct _ITEMIDLIST_RELATIVE *a3, __int64 a4)
{
  unsigned int v5; // ebx
  char *v6; // rax
  char *v7; // rdx
  struct CIDLNode *v8; // rcx
  struct CIDLNode *v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  v5 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, &v10, 0LL) >= 0 )
  {
    v6 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      v8 = v10;
      *(_OWORD *)(v6 + 8) = 0LL;
      *((_DWORD *)v6 + 2) = 1;
      *((_QWORD *)v6 + 2) = a4;
      *(_QWORD *)v6 = *((_QWORD *)v8 + 5);
      *((_QWORD *)v8 + 5) = v6;
    }
    else
    {
      v7 = 0LL;
    }
    return v7 == 0LL ? 0x80004005 : 0;
  }
  return v5;
}
