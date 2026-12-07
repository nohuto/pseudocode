/*
 * XREFs of ExpressBridgeDisableInterrupts
 * Callers:
 *     ExpressBridgeStop
 *     PciBus_Remove
 *     PciBus_SurpriseRemoval
 *     PciBusPowerDown
 * Callees:
 *     ExpressDownstreamSwitchPortDisableInterrupts
 *     ExpressRootPortDisableInterrupts
 *     Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  char v1; // bl

  v1 = 0;
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else
  {
    if ( *a1 != 6 )
    {
      goto LABEL_6;
    }
    ExpressDownstreamSwitchPortDisableInterrupts((__int64)a1);
  }
  v1 = 1;
LABEL_6:
  Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage();
  if ( !KeGetCurrentIrql() )
  {
    if ( v1 )
    {
      KeFlushQueuedDpcs();
    }
  }
}
