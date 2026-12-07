/*
 * XREFs of xxxSoundSentry
 * Callers:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     NtUserSoundSentry
 *     xxxMessageBeep
 *     xxxOldMessageBeep
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GetPrimaryMonitorRect
 *     GetScreenRectForDpi
 *     GreDPtoLP
 *     GreEnableAppContainerRestriction
 *     GrePatBlt
 *     InternalSetTimer
 *     UserSetLastError
 *     xxxFlashWindow
 */

__int64 __fastcall xxxSoundSentry(__int64 a1)
{
  __int64 UserSessionState; // rsi
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // ecx
  __int64 v6; // rcx
  HWND v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  HWND v15; // rax
  Gre::Base *DCEx; // rbx
  __int64 v17; // rdx
  __int128 v18; // xmm6
  __int64 v19; // rcx
  HWND DesktopWindow; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  HDC v23; // rdx
  HDC v24; // rax
  __int64 v25; // rdx
  __m128i v26; // xmm0
  __int64 v27; // rdx
  __int64 v28; // rdx
  __m128i BugCheckParameter3; // [rsp+30h] [rbp-40h] BYREF
  int v30[4]; // [rsp+40h] [rbp-30h] BYREF

  *(_OWORD *)v30 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v3 = *(unsigned int *)(W32GetUserSessionState(v2) + 22132);
  if ( (v3 & 1) == 0 )
  {
    v4 = 50;
LABEL_3:
    UserSetLastError(v4);
    return 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3) + 20064) )
  {
    v7 = *(HWND *)(*(_QWORD *)(W32GetUserSessionState(v6) + 20064) + 144LL);
    if ( v7 )
    {
      if ( !*(_QWORD *)(UserSessionState + 22192) )
      {
        v8 = (unsigned int)(*(_DWORD *)(UserSessionState + 22160) - 1);
        if ( *(_DWORD *)(UserSessionState + 22160) == 1
          || (v8 = (unsigned int)(*(_DWORD *)(UserSessionState + 22160) - 2), (unsigned int)v8 <= 1) )
        {
          v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
          if ( *(int *)(v9 + 4984) >= 1 )
          {
            v9 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
            v10 = *(_DWORD *)(v9 + 4984);
          }
          else
          {
            v10 = 1200;
          }
          v11 = *(_DWORD *)(UserSessionState + 22160);
          *(_DWORD *)(W32GetUserSessionState(v9) + 22200) = v11;
          v12 = *(_QWORD *)v7;
          *(_QWORD *)(W32GetUserSessionState(v13) + 22184) = v12;
          v14 = InternalSetTimer(0LL, 0LL, v10, (__int64)xxxSoundSentryTimer, 0, 20);
          *(_QWORD *)(UserSessionState + 22192) = v14;
          if ( !v14 )
          {
            v4 = 170;
            goto LABEL_3;
          }
        }
        switch ( *(_DWORD *)(UserSessionState + 22160) )
        {
          case 1:
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&BugCheckParameter3, (__int64)v7);
            xxxFlashWindow((struct tagWND *)v7, 3u, 0);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(BugCheckParameter3.m128i_i64, v28);
            return 1LL;
          case 2:
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v7) )
            {
              *(_OWORD *)v30 = *(_OWORD *)(*((_QWORD *)v7 + 5) + 88LL);
              LogicalToPhysicalDPIRect((__int64)v30, (__int64)v30, *(unsigned int *)(*((_QWORD *)v7 + 5) + 288LL), 0LL);
              v18 = *(_OWORD *)v30;
              *(_OWORD *)(W32GetUserSessionState(v19) + 22204) = v18;
              DesktopWindow = (HWND)GetDesktopWindow((__int64)v7);
              DCEx = (Gre::Base *)_GetDCEx(DesktopWindow, 0LL, 3u);
              GreEnableAppContainerRestriction(0LL, v21);
              UserSessionSwitchLeaveCrit();
              GrePatBlt(DCEx, v30[0], v30[1], v30[2] - v30[0], v30[3] - v30[1], 5570569);
              goto LABEL_21;
            }
            v24 = _GetDCEx(v7, 0LL, 0x10001u);
            v25 = *((_QWORD *)v7 + 5);
            DCEx = (Gre::Base *)v24;
            if ( (*(_WORD *)(v25 + 42) & 0x2FFF) == 0x29D )
            {
              v26 = *GetPrimaryMonitorRect(&BugCheckParameter3, v25);
            }
            else
            {
              v26 = *(__m128i *)(v25 + 88);
            }
            v30[2] = v26.m128i_i32[2] - v26.m128i_i32[0];
            v30[3] = v26.m128i_i32[3] - v26.m128i_i32[1];
            v30[1] = 0;
            v30[0] = 0;
            GreDPtoLP(DCEx, (__int64)v30);
            GreEnableAppContainerRestriction(0LL, v27);
LABEL_27:
            GrePatBlt(DCEx, v30[0], v30[1], v30[2] - v30[0], v30[3] - v30[1], 5570569);
            goto LABEL_22;
          case 3:
            v15 = (HWND)GetDesktopWindow((__int64)v7);
            DCEx = (Gre::Base *)_GetDCEx(v15, 0LL, 3u);
            *(__m128i *)v30 = *GetScreenRectForDpi(&BugCheckParameter3, 0LL);
            GreEnableAppContainerRestriction(0LL, v17);
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v7) )
            {
              UserSessionSwitchLeaveCrit();
              GrePatBlt(DCEx, v30[0], v30[1], v30[2] - v30[0], v30[3] - v30[1], 5570569);
LABEL_21:
              EnterCrit(1LL, 0LL);
LABEL_22:
              GreEnableAppContainerRestriction(1LL, v22);
              _ReleaseDC((HWND)DCEx, v23);
              return 1LL;
            }
            goto LABEL_27;
        }
      }
    }
  }
  return 1LL;
}
