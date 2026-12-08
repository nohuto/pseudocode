/*
 * XREFs of ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     xxxMinimizeHungWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     GetLastTopMostWindow
 *     GetThreadDesktopWindow
 *     SkipWindowOnMonitor
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall xxxActivateOnMinimize(struct tagWND *a1, __int64 a2)
{
  int v3; // r15d
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rdx
  _BOOL8 v6; // rbp
  int v7; // r13d
  __int64 ThreadDesktopWindow; // rax
  struct tagWND *v9; // rbx
  struct tagWND *v10; // rsi
  struct tagWND *v11; // rdi
  __int64 v12; // r9
  unsigned int v13; // r15d
  char v14; // bp
  char v15; // r14
  __int64 v16; // rdx
  unsigned __int8 v18; // r8
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 LastTopMostWindow; // rax
  char v24; // di
  char v25; // bp
  unsigned int ThreadId; // ebx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = 0;
  v4 = PtiCurrent((__int64)a1, a2);
  v5 = *((_QWORD *)a1 + 5);
  v6 = *(_QWORD *)(*((_QWORD *)v4 + 59) + 152LL) != 0LL;
  v7 = *(_DWORD *)(v5 + 236);
  if ( v7 != 1 || (LastTopMostWindow = GetLastTopMostWindow((__int64)a1, v5)) == 0 )
  {
    ThreadDesktopWindow = *((_QWORD *)a1 + 13);
    goto LABEL_3;
  }
  v9 = *(struct tagWND **)(LastTopMostWindow + 88);
  while ( 1 )
  {
    v10 = v6 ? *(struct tagWND **)(*((_QWORD *)v4 + 59) + 152LL) : v9;
    v11 = 0LL;
    if ( v10 )
    {
      do
      {
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)v10) + 25) & 1) == 0 )
        {
          v12 = *((_QWORD *)v10 + 5);
          if ( (*(_BYTE *)(v12 + 27) & 8) == 0 && (*(_BYTE *)(v12 + 31) & 0x18) == 0x10 )
          {
            v18 = *(_BYTE *)(v12 + 233);
            v5 = (v18 >> 4) & 2 | 1u;
            if ( (v18 & 0x40) == 0 )
            {
              v5 = (*(unsigned __int8 *)(v12 + 233) >> 4) & 2;
            }
            v19 = v5 | 1;
            if ( (v18 & 0x80u) == 0 )
            {
              v19 = v5;
            }
            if ( !v19
              && (*(_BYTE *)(v12 + 31) & 0x20) == 0
              && (v7 != 1 || *(_DWORD *)(v12 + 236) == 1)
              && !(unsigned int)SkipWindowOnMonitor(v10) )
            {
              if ( *(char *)(*((_QWORD *)v10 + 5) + 24LL) >= 0 )
              {
                break;
              }
              if ( !v11 )
              {
                v11 = v10;
              }
            }
          }
        }
        if ( v6 )
        {
          LODWORD(v6) = 0;
          v10 = v9;
        }
        else
        {
          v10 = (struct tagWND *)*((_QWORD *)v10 + 11);
        }
      }
      while ( v10 );
      if ( v10 )
      {
        break;
      }
    }
    if ( v3 )
    {
      v10 = v11;
      if ( !v11 )
      {
        return 0LL;
      }
      break;
    }
    v3 = 1;
    if ( v9 )
    {
      ThreadDesktopWindow = *((_QWORD *)v9 + 13);
      goto LABEL_3;
    }
    ThreadDesktopWindow = GetThreadDesktopWindow(0LL, v5);
    if ( ThreadDesktopWindow )
    {
LABEL_3:
      v9 = *(struct tagWND **)(ThreadDesktopWindow + 112);
    }
    else
    {
      v9 = 0LL;
    }
  }
  v13 = 3;
  Win32HM_LockIntoThread<0>((__int64)v4, (__int64)v10, BugCheckParameter3);
  if ( ForceForegroundChangeOnMinimize(a1, v10) )
  {
    v13 = 7;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
      UserSessionState = W32GetUserSessionState(v27);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xAu,
        &WPP_5f4436cc846f395c748849bbb4c19d04_Traceguids,
        ThreadId);
    }
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = *(_QWORD *)a1;
    v21 = *(_QWORD *)v10;
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v22 + 56744),
      4u,
      2u,
      0xBu,
      &WPP_5f4436cc846f395c748849bbb4c19d04_Traceguids,
      v21,
      v20);
  }
  xxxSetForegroundWindowWithOptions((__int64)v10, v13, 0, 0);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  return 1LL;
}
