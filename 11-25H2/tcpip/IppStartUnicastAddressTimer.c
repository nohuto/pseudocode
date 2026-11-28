/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1401156F0
 * Callers:
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x140097EFC (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1401156B0 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 696), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
