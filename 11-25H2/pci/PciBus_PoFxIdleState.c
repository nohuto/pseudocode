/*
 * XREFs of PciBus_PoFxIdleState @ 0x140012930
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Ddi @ 0x1400129AC (WPP_RECORDER_SF_Ddi.c)
 */

__int64 __fastcall PciBus_PoFxIdleState(__int64 a1, unsigned int a2, int a3, int a4)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Ddi(*(_QWORD *)(a1 + 888), a2, a3, a4);
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 864), a2);
}
