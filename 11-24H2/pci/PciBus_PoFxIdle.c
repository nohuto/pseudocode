/*
 * XREFs of PciBus_PoFxIdle @ 0x140013410
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_i @ 0x1400134A4 (WPP_RECORDER_SF_i.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 888), a2, a3, 12);
  KeClearEvent((PRKEVENT)(a1 + 600));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 864), a2);
}
