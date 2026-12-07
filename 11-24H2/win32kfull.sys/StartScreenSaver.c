/*
 * XREFs of ?StartScreenSaver@@YAXH@Z
 * Callers:
 *     PsW32ScreenSaver_Show
 *     xxxSysCommand
 * Callees:
 *     SetTimerCoalescingTolerance
 */

void __fastcall StartScreenSaver(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 GlobalTickCount; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax

  v1 = (int)a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 50336) && (*(_DWORD *)(W32GetUserSessionState(v2) + 2960) & 1) == 0 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 3056);
    v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 3056);
    GlobalTickCount = CInputGlobals::GetGlobalTickCount(v4, 1LL);
    if ( GlobalTickCount != CInputGlobals::GetLastInputTime(v6) )
    {
      if ( !*(_WORD *)(W32GetUserSessionState(v8) + 56328) && !*(_DWORD *)(W32GetUserSessionState(v9) + 2748) )
      {
        v10 = 2LL;
        goto LABEL_10;
      }
      if ( !(_DWORD)v1 || (**(_DWORD **)(W32GetUserSessionState(v9) + 21056) & 0x200) != 0 )
      {
        v10 = v1;
LABEL_10:
        if ( (int)PostWinlogonMessage(1024LL, v10) >= 0 )
        {
          UserSessionState = W32GetUserSessionState(v11);
          CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(UserSessionState + 3056), 1LL);
          SetTimerCoalescingTolerance(3);
        }
      }
    }
  }
}
