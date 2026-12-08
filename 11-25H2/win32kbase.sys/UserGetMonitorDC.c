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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 i; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx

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
        W32GetUserSessionState(v6, v5);
        GreLockVisRgn();
        v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 44480);
        for ( i = *(_QWORD *)(v11 + 24); ; i = *(_QWORD *)i )
        {
          v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 44480) + 24LL;
          if ( i == v11 )
          {
            break;
          }
          v13 = *(_DWORD *)(i + 48);
          if ( (v13 & 0x400800) == 0 && *(_QWORD *)(i + 16) == DCEx && (v13 & 0x1000) != 0 && !*(_QWORD *)(i + 72) )
          {
            MonitorDC = i;
            break;
          }
        }
        MonitorDC = GetMonitorDC(MonitorDC, v3, 1);
        ReleaseDC(DCEx, v14, v15);
        W32GetUserSessionState(v17, v16);
        GreUnlockVisRgn();
      }
    }
  }
  return MonitorDC;
}
