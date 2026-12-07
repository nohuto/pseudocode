/*
 * XREFs of StorPortUnitDirectedPowerUpCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RaFlushDFxQueue
 */

void __fastcall StorPortUnitDirectedPowerUpCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _DEVICE_OBJECT **Context)
{
  *((_BYTE *)Context + 504) &= ~0x80u;
  if ( Context[436] == (_DEVICE_OBJECT *)(Context + 436) )
  {
    *((_BYTE *)Context + 507) &= ~2u;
  }
  else
  {
    RaFlushDFxQueue(Context[1]);
  }
}
