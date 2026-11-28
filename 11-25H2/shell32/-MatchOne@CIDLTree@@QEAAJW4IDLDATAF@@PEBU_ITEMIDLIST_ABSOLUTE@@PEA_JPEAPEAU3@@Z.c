/*
 * XREFs of ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1802CBA7C
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C9250 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18042A270 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1CIDLTreeTraversor@@QEAA@XZ @ 0x1802C8028 (--1CIDLTreeTraversor@@QEAA@XZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802CA190 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CBB34 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CIDLTree::MatchOne(CIDLNode *a1, __int64 a2, const ITEMIDLIST *a3, __int64 *a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  struct _ITEMIDLIST_ABSOLUTE **v7; // r8
  struct CIDLNode *v8; // rax
  struct CIDLNode *v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  struct CIDLNode *v13; // [rsp+48h] [rbp-28h]
  char *v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  struct _DPA *v16; // [rsp+60h] [rbp-10h] BYREF

  v10 = 0LL;
  v11 = 0;
  v5 = 1;
  v6 = -2147467259;
  if ( (int)CIDLNode::GetNode(a1, 0, a3, &v10, (enum IDLDATAF *)&v11) >= 0 && (v11 & 1) != 0 )
  {
    v5 = v11 & 1;
    v8 = v10;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v16 = 0LL;
    v15 = 0LL;
    v13 = v8;
    v14 = (char *)v8 + 40;
    v12 = v5;
    v6 = CIDLMatchMany::Next((CIDLMatchMany *)&v12, a4, v7);
    CIDLTreeTraversor::~CIDLTreeTraversor(&v16);
  }
  return v6;
}
