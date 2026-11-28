/*
 * XREFs of HIDSM_WaitingForIdleCallback @ 0x180017D80
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendIdleIrp @ 0x180017DA4 (HidpFdoSendIdleIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForIdleCallback(__int64 a1)
{
  HidpFdoSendIdleIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
