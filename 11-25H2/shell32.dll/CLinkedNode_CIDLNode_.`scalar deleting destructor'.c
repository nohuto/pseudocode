/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

char *__fastcall CLinkedNode<CIDLNode>::`scalar deleting destructor'(char *a1)
{
  CIDLNode::~CIDLNode((CIDLNode *)(a1 + 8));
  operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
