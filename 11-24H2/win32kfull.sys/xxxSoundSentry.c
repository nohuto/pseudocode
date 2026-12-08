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
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 v20; // xmm6
  __int64 v21; // rcx
  HWND DesktopWindow; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  HDC v27; // rdx
  HDC v28; // rax
  __int64 v29; // rdx
  __m128i v30; // xmm0
  __int64 v31; // rdx
  __int64 v32; // rdx
  __m128i BugCheckParameter3; // [rsp+30h] [rbp-40h] BYREF
  int v34[4]; // [rsp+40h] [rbp-30h] BYREF

  *(_OWORD *)v34 = 0LL;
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
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(BugCheckParameter3.m128i_i64, v32);
            return 1LL;
          case 2:
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v7) )
            {
              *(_OWORD *)v34 = *(_OWORD *)(*((_QWORD *)v7 + 5) + 88LL);
              LogicalToPhysicalDPIRect((__int64)v34, (__int64)v34, *(unsigned int *)(*((_QWORD *)v7 + 5) + 288LL), 0LL);
              v20 = *(_OWORD *)v34;
              *(_OWORD *)(W32GetUserSessionState(v21) + 22204) = v20;
              DesktopWindow = (HWND)GetDesktopWindow((__int64)v7);
              DCEx = (Gre::Base *)_GetDCEx(DesktopWindow, 0LL, 3u);
              GreEnableAppContainerRestriction(0LL, v23);
              UserSessionSwitchLeaveCrit(v25, v24);
              GrePatBlt(DCEx, v34[0], v34[1], v34[2] - v34[0], v34[3] - v34[1], 5570569);
              goto LABEL_21;
            }
            v28 = _GetDCEx(v7, 0LL, 0x10001u);
            v29 = *((_QWORD *)v7 + 5);
            DCEx = (Gre::Base *)v28;
            if ( (*(_WORD *)(v29 + 42) & 0x2FFF) == 0x29D )
            {
              v30 = *GetPrimaryMonitorRect(&BugCheckParameter3, v29);
            }
            else
            {
              v30 = *(__m128i *)(v29 + 88);
            }
            v34[2] = v30.m128i_i32[2] - v30.m128i_i32[0];
            v34[3] = v30.m128i_i32[3] - v30.m128i_i32[1];
            v34[1] = 0;
            v34[0] = 0;
            GreDPtoLP(DCEx, (__int64)v34);
            GreEnableAppContainerRestriction(0LL, v31);
LABEL_27:
            GrePatBlt(DCEx, v34[0], v34[1], v34[2] - v34[0], v34[3] - v34[1], 5570569);
            goto LABEL_22;
          case 3:
            v15 = (HWND)GetDesktopWindow((__int64)v7);
            DCEx = (Gre::Base *)_GetDCEx(v15, 0LL, 3u);
            *(__m128i *)v34 = *GetScreenRectForDpi(&BugCheckParameter3, 0LL);
            GreEnableAppContainerRestriction(0LL, v17);
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v7) )
            {
              UserSessionSwitchLeaveCrit(v19, v18);
              GrePatBlt(DCEx, v34[0], v34[1], v34[2] - v34[0], v34[3] - v34[1], 5570569);
LABEL_21:
              EnterCrit(1LL, 0LL);
LABEL_22:
              GreEnableAppContainerRestriction(1LL, v26);
              _ReleaseDC((HWND)DCEx, v27);
              return 1LL;
            }
            goto LABEL_27;
        }
      }
    }
  }
  return 1LL;
}
