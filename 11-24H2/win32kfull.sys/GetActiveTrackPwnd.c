/*
 * XREFs of GetActiveTrackPwnd
 * Callers:
 *     xxxActiveWindowTracking
 *     xxxSystemTimerProc
 *     xxxTrackMouseMove
 *     zzzActiveCursorTracking
 * Callees:
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     DWP_GetEnabledPopup
 *     IsModelessMenuNotificationWindow
 */

struct tagWND *__fastcall GetActiveTrackPwnd(const struct tagWND *a1)
{
  struct tagWND *EnabledPopup; // rbx
  __int64 v2; // rcx
  __int64 v3; // rdi

  EnabledPopup = a1;
  if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1) )
  {
    return 0LL;
  }
  LOBYTE(v2) = *(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0xC0;
  if ( (_BYTE)v2 == 64 )
  {
    do
    {
      EnabledPopup = (struct tagWND *)*((_QWORD *)EnabledPopup + 13);
    }
    while ( (*(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0xC0) == 0x40 );
  }
  if ( (*(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 8) != 0 )
  {
    EnabledPopup = DWP_GetEnabledPopup(EnabledPopup);
  }
  if ( !EnabledPopup )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0x10) == 0 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(*((_QWORD *)EnabledPopup + 2) + 472LL);
  if ( v3 == *(_QWORD *)(W32GetUserSessionState(v2) + 20064)
    && (EnabledPopup == *(struct tagWND **)(v3 + 144)
     || (unsigned int)IsModelessMenuNotificationWindow((__int64)EnabledPopup)) )
  {
    return 0LL;
  }
  if ( EnabledPopup == *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)EnabledPopup + 3) + 8LL) + 168LL) )
  {
    return 0LL;
  }
  else
  {
    return EnabledPopup;
  }
}
