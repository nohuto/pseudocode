/*
 * XREFs of IppRestartDadAnnouncements @ 0x140125F68
 * Callers:
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 * Callees:
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x140125FCC (IppStartDadAnnouncementTimer.c)
 */

__int64 __fastcall IppRestartDadAnnouncements(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 140);
  if ( (_DWORD)result )
  {
    result = (unsigned int)(result - 1);
    *(_DWORD *)(a2 + 140) = result;
    if ( (_DWORD)result )
    {
      TtInitializeTimer(a2 + 144);
      return IppStartDadAnnouncementTimer(a1, a2, a3, 4LL);
    }
  }
  return result;
}
