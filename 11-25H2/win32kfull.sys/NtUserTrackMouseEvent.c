/*
 * XREFs of NtUserTrackMouseEvent
 * Callers:
 *     <none>
 * Callees:
 *     QueryTrackMouseEvent
 *     SetLastNtError
 *     TrackMouseEvent
 *     UserSetLastError
 */

BOOL NtUserTrackMouseEvent(LPTRACKMOUSEEVENT EventTrack)
{
  tagTRACKMOUSEEVENT *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  BOOL v4; // ebx
  int TrackMouseEvent; // [rsp+20h] [rbp-58h]
  tagTRACKMOUSEEVENT EventTracka; // [rsp+38h] [rbp-40h] BYREF

  memset(&EventTracka, 0, sizeof(EventTracka));
  EnterCrit(0LL, 0LL);
  v1 = (tagTRACKMOUSEEVENT *)MmUserProbeAddress;
  if ( (unsigned __int64)EventTrack < MmUserProbeAddress )
  {
    v1 = EventTrack;
  }
  EventTracka = *v1;
  if ( _mm_cvtsi128_si32(*(__m128i *)&EventTracka.cbSize) == 24 )
  {
    if ( (EventTracka.dwFlags & 0x3FFFFFEC) != 0 )
    {
      UserSetLastError(1004);
      v4 = 0;
    }
    else if ( (EventTracka.dwFlags & 0x40000000) != 0 )
    {
      TrackMouseEvent = QueryTrackMouseEvent((__int64)&EventTracka);
      *EventTrack = EventTracka;
      v4 = TrackMouseEvent;
    }
    else
    {
      v4 = ::TrackMouseEvent(&EventTracka);
    }
  }
  else
  {
    UserSetLastError(87);
    v4 = 0;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v4;
}
