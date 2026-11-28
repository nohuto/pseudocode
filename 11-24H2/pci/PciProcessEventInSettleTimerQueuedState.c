/*
 * XREFs of PciProcessEventInSettleTimerQueuedState @ 0x14001CBB0
 * Callers:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 */

void __fastcall PciProcessEventInSettleTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // edx

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 12
    && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    PciAddCommandToAction(*a3, 11, 0LL);
    PciAddCommandToAction(*a3, v5 - 9, (unsigned int)(v5 - 9));
    *(_DWORD *)(a1 + 8) = 7;
  }
}
