/*
 * XREFs of UserGetMonitorDC
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ?MonitorFromHdev@@YAPEAUtagMONITOR@@PEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDCEx
 *     _ReleaseDC
 *     GetMonitorDC
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 */

__int64 __fastcall UserGetMonitorDC(void *a1, __int64 a2)
{
  __int64 MonitorDC; // rdi
  struct tagMONITOR *v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 DCEx; // rsi
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 i; // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax

  MonitorDC = 0LL;
  v3 = MonitorFromHdev(a1, a2);
  if ( v3 )
  {
    v4 = *((_QWORD *)PtiCurrent() + 62);
    if ( v4 )
    {
      DCEx = GetDCEx(*(struct tagWND **)(*(_QWORD *)(v4 + 8) + 24LL), 0LL, 0x800003u);
      if ( DCEx )
      {
        UserSessionState = W32GetUserSessionState(v6, v5);
        GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
        v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 44480);
        for ( i = *(_QWORD *)(v12 + 24); ; i = *(_QWORD *)i )
        {
          v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 44480) + 24LL;
          if ( i == v12 )
          {
            break;
          }
          v14 = *(_DWORD *)(i + 48);
          if ( (v14 & 0x400800) == 0 && *(_QWORD *)(i + 16) == DCEx && (v14 & 0x1000) != 0 && !*(_QWORD *)(i + 72) )
          {
            MonitorDC = i;
            break;
          }
        }
        MonitorDC = GetMonitorDC(MonitorDC, v3, 1);
        ReleaseDC(DCEx, v15, v16);
        v19 = W32GetUserSessionState(v18, v17);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v19 + 44480) + 48LL));
      }
    }
  }
  return MonitorDC;
}
