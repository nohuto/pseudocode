/*
 * XREFs of DpiFdoDisarmWaitWake
 * Callers:
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStopAdapter
 * Callees:
 *     <none>
 */

void __fastcall DpiFdoDisarmWaitWake(struct _DEVICE_OBJECT *a1)
{
  PIRP *DeviceExtension; // rbx

  DeviceExtension = (PIRP *)a1->DeviceExtension;
  *((_BYTE *)DeviceExtension + 2727) = 0;
  _m_prefetchw(DeviceExtension + 344);
  if ( _InterlockedOr((volatile signed __int32 *)DeviceExtension + 688, 1u) == 4 )
  {
    IoCancelIrp(DeviceExtension[345]);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)DeviceExtension + 688, 4, 5) == 7 )
    {
      IofCompleteRequest(DeviceExtension[345], 0);
    }
  }
}
