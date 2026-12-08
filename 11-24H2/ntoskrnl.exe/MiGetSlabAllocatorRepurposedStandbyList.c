/*
 * XREFs of MiGetSlabAllocatorRepurposedStandbyList
 * Callers:
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageAttributeStamp
 * Callees:
 *     MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY
 *     MI_NODE_FROM_PFN
 *     MiGetSlabRepurposedStandbyListWorker
 */

__int64 __fastcall MiGetSlabAllocatorRepurposedStandbyList(__int64 a1, int a2, char a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbx
  unsigned int v7; // eax

  v3 = a2;
  if ( (a3 & 1) == 0 )
  {
    return *(_QWORD *)(*(_QWORD *)(MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY(a1) + 56) + 80LL);
  }
  v6 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v7 = MI_NODE_FROM_PFN(a1);
  return MiGetSlabRepurposedStandbyListWorker(232 * v3 + 57216LL * v7 + 15696 + *(_QWORD *)(v6 + 16), a1);
}
