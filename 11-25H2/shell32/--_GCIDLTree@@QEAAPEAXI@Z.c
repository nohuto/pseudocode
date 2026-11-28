/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802C842C
 * Callers:
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802CD230 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802CDCB8 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802C7F98 (--1CIDLNode@@QEAA@XZ.c)
 */

LPITEMIDLIST *__fastcall CIDLTree::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
