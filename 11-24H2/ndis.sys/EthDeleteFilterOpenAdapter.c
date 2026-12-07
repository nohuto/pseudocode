/*
 * XREFs of ?EthDeleteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?XRemoveBindingFromLists@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 */

void __fastcall EthDeleteFilterOpenAdapter(struct _X_FILTER *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  XRemoveBindingFromLists(a1, a2);
  if ( a2->MaxMulticastAddresses )
  {
    ExFreePoolWithTag(a2->MCastAddressBuf, 0);
    ExFreePoolWithTag(a2->OldMCastAddressBuf, 0);
  }
  a2->OldMCastAddressBuf = 0LL;
  a2->MCastAddressBuf = 0LL;
}
