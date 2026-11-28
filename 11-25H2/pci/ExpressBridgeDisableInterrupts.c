/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x140005704
 * Callers:
 *     PciBusPowerDown @ 0x14000565C (PciBusPowerDown.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     ExpressBridgeStop @ 0x14005B7B0 (ExpressBridgeStop.c)
 *     PciBus_SurpriseRemoval @ 0x14006C260 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1400166CC (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage @ 0x1400213CC (Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage.c)
 *     ExpressRootPortDisableInterrupts @ 0x14002DC50 (ExpressRootPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  char v1; // bl

  v1 = 0;
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts();
  }
  else
  {
    if ( *a1 != 6 )
      goto LABEL_6;
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
  v1 = 1;
LABEL_6:
  Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage();
  if ( !KeGetCurrentIrql() )
  {
    if ( v1 )
      KeFlushQueuedDpcs();
  }
}
