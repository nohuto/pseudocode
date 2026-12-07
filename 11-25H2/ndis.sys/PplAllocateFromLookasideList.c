/*
 * XREFs of PplAllocateFromLookasideList
 * Callers:
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

PVOID __fastcall PplAllocateFromLookasideList(__int64 a1)
{
  unsigned __int64 v1; // rbx

  v1 = a1 + ((unsigned __int64)(KeGetPcr()->Prcb.Number + 1) << 7);
  if ( !*(_BYTE *)(v1 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v1 + 64);
  }
  return ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 64));
}
