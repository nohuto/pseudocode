/*
 * XREFs of IppStartDadAnnouncementTimer
 * Callers:
 *     IppDadAnnouncementTimeout
 *     IppRestartDadAnnouncements
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 */

void __fastcall IppStartDadAnnouncementTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 144, a3, a4);
  if ( started )
  {
    IppTimerUpdateNextExpirationTick(a3, started);
  }
}
