/*
 * XREFs of ndisMIsPowerSynchronizedDatapathRequired
 * Callers:
 *     ?ndisSetMiniportHandlers@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisMIsPowerSynchronizedDatapathRequired(_DWORD *a1)
{
  if ( (a1[30] & 0x80u) == 0 )
  {
    if ( (a1[978] & 0x3000) == 0x2000 )
    {
      return 1;
    }
    if ( (int)a1[468] < 0 )
    {
      return ndisNoPauseOnSuspend != 0;
    }
  }
  return 0;
}
