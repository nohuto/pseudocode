/*
 * XREFs of PciBus_StirringD0 @ 0x140015810
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x140015874 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1400158D4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 1008);
    if ( v4 )
      ExpressDownstreamSwitchPortEnableInterrupts(v4);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x100uLL);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 864));
  return 12LL;
}
