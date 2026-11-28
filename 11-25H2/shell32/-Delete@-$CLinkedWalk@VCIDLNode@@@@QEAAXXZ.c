/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1802C8F98
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802C7F98 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18042A748 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1802C8340 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  LPITEMIDLIST **v1; // r9
  LPITEMIDLIST *v3; // rdx
  LPITEMIDLIST *i; // rcx
  LPITEMIDLIST *v5; // rax
  LPITEMIDLIST *v6; // rax

  v1 = *(LPITEMIDLIST ***)a1;
  v3 = 0LL;
  for ( i = **(LPITEMIDLIST ***)a1; i; i = (LPITEMIDLIST *)*i )
  {
    v5 = *(LPITEMIDLIST **)(a1 + 8);
    if ( i == v5 )
    {
      v6 = (LPITEMIDLIST *)*v5;
      if ( v3 )
        *v3 = (LPITEMIDLIST)v6;
      else
        *v1 = v6;
      **(_QWORD **)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 8) = v3;
      CLinkedNode<CIDLNode>::`scalar deleting destructor'(i);
      return;
    }
    v3 = i;
  }
}
