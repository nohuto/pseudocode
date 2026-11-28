/*
 * XREFs of IppStartDadAnnouncementTimer @ 0x14012626C
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x1400466E0 (IppDadAnnouncementTimeout.c)
 *     IppRestartDadAnnouncements @ 0x140126208 (IppRestartDadAnnouncements.c)
 * Callees:
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartDadAnnouncementTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 144, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
