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

__int64 __fastcall xxxSoundSentry(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  HWND v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  HWND v22; // rax
  Gre::Base *DCEx; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int128 v26; // xmm6
  __int64 v27; // rdx
  __int64 v28; // rcx
  HWND DesktopWindow; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  HDC v32; // rdx
  HDC v33; // rax
  __int64 v34; // rdx
  __m128i v35; // xmm0
  __int64 v36; // rdx
  __m128i BugCheckParameter3; // [rsp+30h] [rbp-40h] BYREF
  int v38[4]; // [rsp+40h] [rbp-30h] BYREF

  *(_OWORD *)v38 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 22132);
  if ( (v6 & 1) == 0 )
  {
    v7 = 50;
LABEL_3:
    UserSetLastError(v7);
    return 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20064) )
  {
    v12 = *(HWND *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064) + 144LL);
    if ( v12 )
    {
      if ( !*(_QWORD *)(UserSessionState + 22192) )
      {
        v13 = (unsigned int)(*(_DWORD *)(UserSessionState + 22160) - 1);
        if ( *(_DWORD *)(UserSessionState + 22160) == 1
          || (v13 = (unsigned int)(*(_DWORD *)(UserSessionState + 22160) - 2), (unsigned int)v13 <= 1) )
        {
          v15 = *(_QWORD *)(W32GetUserSessionState(v13, v11) + 21056);
          if ( *(int *)(v15 + 4984) >= 1 )
          {
            v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21056);
            v16 = *(_DWORD *)(v15 + 4984);
          }
          else
          {
            v16 = 1200;
          }
          v17 = *(_DWORD *)(UserSessionState + 22160);
          *(_DWORD *)(W32GetUserSessionState(v15, v14) + 22200) = v17;
          v18 = *(_QWORD *)v12;
          *(_QWORD *)(W32GetUserSessionState(v20, v19) + 22184) = v18;
          v21 = InternalSetTimer(0LL, 0LL, v16, (__int64)xxxSoundSentryTimer, 0, 20);
          *(_QWORD *)(UserSessionState + 22192) = v21;
          if ( !v21 )
          {
            v7 = 170;
            goto LABEL_3;
          }
        }
        switch ( *(_DWORD *)(UserSessionState + 22160) )
        {
          case 1:
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&BugCheckParameter3, (__int64)v12);
            xxxFlashWindow((struct tagWND *)v12, 3LL, 0);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(BugCheckParameter3.m128i_i64, v36);
            return 1LL;
          case 2:
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v12) )
            {
              *(_OWORD *)v38 = *(_OWORD *)(*((_QWORD *)v12 + 5) + 88LL);
              LogicalToPhysicalDPIRect((__int64)v38, (__int64)v38, *(unsigned int *)(*((_QWORD *)v12 + 5) + 288LL), 0LL);
              v26 = *(_OWORD *)v38;
              *(_OWORD *)(W32GetUserSessionState(v28, v27) + 22204) = v26;
              DesktopWindow = (HWND)GetDesktopWindow((__int64)v12);
              DCEx = (Gre::Base *)_GetDCEx(DesktopWindow, 0LL, 3u);
              GreEnableAppContainerRestriction(0);
              UserSessionSwitchLeaveCrit(v31, v30);
              GrePatBlt(DCEx, v38[0], v38[1], v38[2] - v38[0], v38[3] - v38[1], 5570569);
              goto LABEL_21;
            }
            v33 = _GetDCEx(v12, 0LL, 0x10001u);
            v34 = *((_QWORD *)v12 + 5);
            DCEx = (Gre::Base *)v33;
            if ( (*(_WORD *)(v34 + 42) & 0x2FFF) == 0x29D )
            {
              v35 = *GetPrimaryMonitorRect(&BugCheckParameter3, v34);
            }
            else
            {
              v35 = *(__m128i *)(v34 + 88);
            }
            v38[2] = v35.m128i_i32[2] - v35.m128i_i32[0];
            v38[3] = v35.m128i_i32[3] - v35.m128i_i32[1];
            v38[1] = 0;
            v38[0] = 0;
            GreDPtoLP(DCEx, (__int64)v38);
            GreEnableAppContainerRestriction(0);
LABEL_27:
            GrePatBlt(DCEx, v38[0], v38[1], v38[2] - v38[0], v38[3] - v38[1], 5570569);
            goto LABEL_22;
          case 3:
            v22 = (HWND)GetDesktopWindow((__int64)v12);
            DCEx = (Gre::Base *)_GetDCEx(v22, 0LL, 3u);
            *(__m128i *)v38 = *GetScreenRectForDpi(&BugCheckParameter3, 0LL);
            GreEnableAppContainerRestriction(0);
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v12) )
            {
              UserSessionSwitchLeaveCrit(v25, v24);
              GrePatBlt(DCEx, v38[0], v38[1], v38[2] - v38[0], v38[3] - v38[1], 5570569);
LABEL_21:
              EnterCrit(1LL, 0LL);
LABEL_22:
              GreEnableAppContainerRestriction(1);
              _ReleaseDC((HWND)DCEx, v32);
              return 1LL;
            }
            goto LABEL_27;
        }
      }
    }
  }
  return 1LL;
}
