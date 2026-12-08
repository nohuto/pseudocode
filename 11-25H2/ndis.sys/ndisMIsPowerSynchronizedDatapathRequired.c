/*
 * XREFs of ndisMIsPowerSynchronizedDatapathRequired
 * Callers:
 *     ?ndisSetMiniportHandlers@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisMIsPowerSynchronizedDatapathRequired(struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( (a1->Flags & 0x80u) == 0 )
  {
    if ( (a1->PMAdminConfig.Value & 0x3000) == 0x2000 )
    {
      return 1;
    }
    if ( (a1->InfoFlags & 0x80000000) != 0 )
    {
      return ndisNoPauseOnSuspend != 0;
    }
  }
  return 0;
}
