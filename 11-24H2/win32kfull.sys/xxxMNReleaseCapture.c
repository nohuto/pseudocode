/*
 * XREFs of xxxMNReleaseCapture
 * Callers:
 *     xxxEndMenu
 *     xxxMNCancel
 *     xxxMNLoop
 *     xxxMNStartMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxReleaseCapture
 *     xxxWindowEvent
 */

void __fastcall xxxMNReleaseCapture(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax

  v3 = PtiCurrent(a1, a2);
  v5 = v3;
  if ( a1 )
  {
    v6 = *(unsigned int *)(a1 + 8);
    if ( (v6 & 0x40000) != 0 )
    {
      LODWORD(v6) = v6 & 0xFFFBFFFF;
      *(_DWORD *)(a1 + 8) = v6;
      *(_DWORD *)(*((_QWORD *)v3 + 59) + 500LL) &= ~0x100000u;
      xxxReleaseCapture(v6, v4);
      if ( *(_QWORD *)(W32GetUserSessionState(v7) + 20064) )
      {
        v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 20064);
        if ( *(_QWORD *)(v9 + 136) )
        {
          v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 20064);
          if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v10 + 136) + 16LL) == v5 )
          {
            UserSessionState = W32GetUserSessionState(v10);
            xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 136LL), 0, 1, 33);
          }
        }
      }
    }
  }
}
