/*
 * XREFs of ndisWdfMiniportUpdatePowerState
 * Callers:
 *     ndisWdfDevicePowerDown
 *     ndisWdfDevicePowerOn
 * Callees:
 *     ?NdisTraceLoggingCompletedD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingCompletedDxState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JW4_DEVICE_POWER_STATE@@E@Z
 */

void __fastcall ndisWdfMiniportUpdatePowerState(struct _NDIS_MINIPORT_BLOCK *a1, enum _DEVICE_POWER_STATE a2)
{
  a1->PrevDriverPowerState = a1->DriverPowerState;
  a1->DriverPowerState = a2;
  a1->CurrentDevicePowerState = a2;
  if ( a2 == PowerDeviceD0 )
  {
    NdisTraceLoggingCompletedD0State(a1, 0);
  }
  else
  {
    if ( (unsigned int)(a2 - 2) > 2 )
    {
      __int2c();
    }
    NdisTraceLoggingCompletedDxState(a1, 0, a2, 0);
  }
}
