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

void __fastcall xxxMNReleaseCapture(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rdi
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax

  v2 = PtiCurrent();
  v3 = v2;
  if ( a1 )
  {
    v4 = *(_DWORD *)(a1 + 8);
    if ( (v4 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 8) = v4 & 0xFFFBFFFF;
      *(_DWORD *)(*((_QWORD *)v2 + 59) + 500LL) &= ~0x100000u;
      xxxReleaseCapture();
      if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20064) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20064);
        if ( *(_QWORD *)(v10 + 136) )
        {
          v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064);
          if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v12 + 136) + 16LL) == v3 )
          {
            UserSessionState = W32GetUserSessionState(v12, v11);
            xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 136LL), 0, 1, 33);
          }
        }
      }
    }
  }
}
