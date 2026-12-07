/*
 * XREFs of zzzActiveCursorTracking
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     GetActiveTrackPwnd
 *     PtInRect
 */

char __fastcall zzzActiveCursorTracking(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  struct tagWND *ActiveTrackPwnd; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  int v14; // edi
  __int64 v16; // [rsp+20h] [rbp-10h]
  POINT v17; // [rsp+58h] [rbp+28h] BYREF
  POINT pt; // [rsp+60h] [rbp+30h] BYREF
  char v19; // [rsp+68h] [rbp+38h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3056)) == 1
    || (v4 = W32GetUserSessionState(v3),
        LODWORD(ActiveTrackPwnd) = CInputGlobals::GetLastInputType(*(_QWORD *)(v4 + 3056)),
        (_DWORD)ActiveTrackPwnd == 4) )
  {
    v6 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL));
    LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), (POINT)v6);
    if ( !(_DWORD)ActiveTrackPwnd )
    {
      if ( !*(_QWORD *)(W32GetUserSessionState(v7) + 37440)
        || (v9 = W32GetUserSessionState(v8),
            (ActiveTrackPwnd = GetActiveTrackPwnd(*(const struct tagWND **)(v9 + 37440))) != 0LL) )
      {
        v10 = *(_DWORD **)(a1 + 40);
        pt.x = v10[22] + (v10[24] - v10[22]) / 2;
        pt.y = v10[23] + (v10[25] - v10[23]) / 2;
        v17 = pt;
        if ( (unsigned int)IsWindowDesktopComposed(a1) )
        {
          LogicalToPhysicalDPIPoint((__int64)&v17, (__int64)&pt, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL), 0LL);
        }
        v12 = W32GetUserSessionState(v11);
        LODWORD(v16) = 2;
        CCursorClip::BoundPoint(*(_QWORD *)(v12 + 37424), (__int64)&v19, *(_QWORD *)&v17, 0LL, v16, (__int64)&v17);
        pt = v17;
        if ( (unsigned int)IsWindowDesktopComposed(a1) )
        {
          PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&v17, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL), 0LL);
        }
        LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), pt);
        if ( (_DWORD)ActiveTrackPwnd )
        {
          v14 = *(_BYTE *)(v13 + 31) & 0x10;
          if ( (*(_BYTE *)(v13 + 31) & 0x10) == 0 )
          {
            SetVisible(a1, v14 + 5);
          }
          LOBYTE(ActiveTrackPwnd) = zzzInternalSetCursorPos((unsigned int)v17.x, v17.y, 2, 0);
          if ( !v14 )
          {
            LOBYTE(ActiveTrackPwnd) = SetVisible(a1, 0);
          }
        }
      }
    }
  }
  return (char)ActiveTrackPwnd;
}
