/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x1802C7F98
 * Callers:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1802C8340 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802C842C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180427168 (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1802C8F40 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1802C8F98 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802CD0E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPITEMIDLIST *this)
{
  LPITEMIDLIST v2; // rcx
  char *v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  ILFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v2->mkid.cb + 16LL))(v2);
  v3 = (char *)(this + 5);
  v4 = 0LL;
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v3) )
    CLinkedWalk<CIDLData>::Delete(&v3);
  v3 = (char *)(this + 4);
  v4 = 0LL;
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v3) )
    CLinkedWalk<CIDLNode>::Delete(&v3);
}
