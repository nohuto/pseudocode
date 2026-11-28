/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802C6BAC
 * Callers:
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802CB9B0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802CC438 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802C6718 (--1CIDLNode@@QEAA@XZ.c)
 */

LPITEMIDLIST *__fastcall CIDLTree::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
