/*
 * XREFs of KeGetProcessorNumberFromIndex
 * Callers:
 *     EtwpProcessorRundown
 *     HalpInterruptInitializeIpis
 *     HalpPmuReservedResourcesProcessorCallback
 *     IoGetAffinityInterrupt
 *     KeIntSteerSnapPerf
 *     KeMaskInterrupt
 *     KeSetIdealProcessorThreadByNumber
 *     KiAltContextWorkQueueAddItem
 *     PnprAddProcessorResources
 *     PnprQuiesceProcessorDpc
 *     WheaFlushETWEventsAddWorkRtn
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall KeGetProcessorNumberFromIndex(ULONG ProcIndex, PPROCESSOR_NUMBER ProcNumber)
{
  unsigned int v2; // r8d

  if ( !ProcIndex )
  {
    *ProcNumber = 0;
    return 0;
  }
  if ( ProcIndex < KeMaximumProcessors )
  {
    v2 = *((_DWORD *)KiGlobalState + ProcIndex);
    if ( v2 )
    {
      ProcNumber->Reserved = 0;
      ProcNumber->Group = v2 >> 6;
      ProcNumber->Number = v2 & 0x3F;
      return 0;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
