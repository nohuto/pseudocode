/*
 * XREFs of ??0CFillIDLTreeWalkCB@@QEAA@PEAVCIDLTree@@@Z
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

CFillIDLTreeWalkCB *__fastcall CFillIDLTreeWalkCB::CFillIDLTreeWalkCB(CFillIDLTreeWalkCB *this, struct CIDLTree *a2)
{
  CFillIDLTreeWalkCB *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFillIDLTreeWalkCB::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}
