/*
 * XREFs of xxxCancelTrackingForThread
 * Callers:
 *     xxxCancelTracking
 * Callees:
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     _PostMessage
 *     bSetDevDragRect
 *     IsInsideMenuLoop
 *     SetWakeBit
 */

void __fastcall xxxCancelTrackingForThread(struct tagTHREADINFO *a1)
{
  struct MOVESIZEDATA *v1; // rdi
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx

  if ( a1 )
  {
    v1 = (struct MOVESIZEDATA *)*((_QWORD *)a1 + 90);
    if ( v1 )
    {
      v3 = *((_DWORD *)v1 + 50);
      v4 = (v3 >> 20) & 1;
      if ( ((v3 >> 20) & 1) != 0 )
      {
        DisableDwmSwCursorMoveSize(v4);
        v3 = *((_DWORD *)v1 + 50) & 0xFFEFFFFF;
      }
      *((_DWORD *)v1 + 50) = v3 | 8;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0x10) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v4);
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 48LL), 0LL, 0LL, 0);
        if ( (*((_DWORD *)v1 + 50) & 0x20) == 0 )
        {
          xxxDrawDragRect(v1, 0LL, 2);
        }
      }
      _InterlockedAnd((volatile signed __int32 *)a1 + 134, 0xFFFFFFEF);
      if ( *((_QWORD *)a1 + 59) )
      {
        SetWakeBit((__int64)a1, 2u);
      }
      if ( (unsigned int)IsInsideMenuLoop((__int64)a1) )
      {
        v6 = *((_QWORD *)a1 + 90);
        if ( v6 )
        {
          PostMessage(*(_QWORD *)(v6 + 16), 31LL, 0LL);
        }
      }
      xxxCapture(a1, 0LL, 0);
    }
  }
}
