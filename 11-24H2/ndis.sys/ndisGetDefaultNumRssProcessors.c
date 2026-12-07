/*
 * XREFs of ?ndisGetDefaultNumRssProcessors@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisGetMaxNumRssProcessors@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisGetRssProcessorInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGetDefaultNumRssProcessors(struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( a1->PnPDeviceState != NdisPnPDeviceStarted )
  {
    return 16LL;
  }
  if ( a1->UsingMSIX )
  {
    return a1->MaxRcvLinkSpeed < 0x2540BE400LL ? 8 : 16;
  }
  return 4LL;
}
