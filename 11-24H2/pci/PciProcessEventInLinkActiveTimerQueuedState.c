/*
 * XREFs of PciProcessEventInLinkActiveTimerQueuedState @ 0x14001C128
 * Callers:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 */

char __fastcall PciProcessEventInLinkActiveTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  int HotPlugAction; // eax

  *a3 = 0LL;
  HotPlugAction = *(_DWORD *)(a2 + 16);
  if ( HotPlugAction == 7 )
  {
    LOBYTE(HotPlugAction) = KeCancelTimer((PKTIMER)(a1 + 72));
    if ( !(_BYTE)HotPlugAction )
      return HotPlugAction;
  }
  else if ( HotPlugAction != 12 )
  {
    return HotPlugAction;
  }
  HotPlugAction = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
  if ( HotPlugAction >= 0 )
  {
    LOBYTE(HotPlugAction) = PciAddCommandToAction(*a3, 7, 0LL);
    *(_DWORD *)(a1 + 8) = 6;
  }
  return HotPlugAction;
}
