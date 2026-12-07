/*
 * XREFs of PplFreeToLookasideList
 * Callers:
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall PplFreeToLookasideList(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rbx

  v3 = a1 + ((unsigned __int64)(KeGetPcr()->Prcb.Number + 1) << 7);
  if ( !*(_BYTE *)(v3 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64), a2);
}
