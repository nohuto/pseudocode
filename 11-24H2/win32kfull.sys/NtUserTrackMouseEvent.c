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
  __int64 v1; // rdx
  tagTRACKMOUSEEVENT *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  BOOL v5; // ebx
  int TrackMouseEvent; // [rsp+20h] [rbp-58h]
  tagTRACKMOUSEEVENT EventTracka; // [rsp+38h] [rbp-40h] BYREF

  memset(&EventTracka, 0, sizeof(EventTracka));
  EnterCrit(0LL, 0LL);
  v2 = (tagTRACKMOUSEEVENT *)MmUserProbeAddress;
  if ( (unsigned __int64)EventTrack < MmUserProbeAddress )
  {
    v2 = EventTrack;
  }
  EventTracka = *v2;
  if ( _mm_cvtsi128_si32(*(__m128i *)&EventTracka.cbSize) == 24 )
  {
    if ( (EventTracka.dwFlags & 0x3FFFFFEC) != 0 )
    {
      UserSetLastError(1004);
      v5 = 0;
    }
    else if ( (EventTracka.dwFlags & 0x40000000) != 0 )
    {
      TrackMouseEvent = QueryTrackMouseEvent((__int64)&EventTracka, v1);
      *EventTrack = EventTracka;
      v5 = TrackMouseEvent;
    }
    else
    {
      v5 = ::TrackMouseEvent(&EventTracka);
    }
  }
  else
  {
    UserSetLastError(87);
    v5 = 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
