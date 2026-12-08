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

__int64 __fastcall xxxActivateOnMinimize(struct tagWND *a1)
{
  int v2; // r15d
  struct tagTHREADINFO *v3; // r14
  __int64 v4; // rdx
  _BOOL8 v5; // rbp
  int v6; // r13d
  __int64 ThreadDesktopWindow; // rax
  struct tagWND *v8; // rbx
  struct tagWND *v9; // rsi
  struct tagWND *v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // r15d
  char v13; // bp
  char v14; // r14
  __int64 v15; // rdx
  unsigned __int8 v17; // r8
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 LastTopMostWindow; // rax
  char v23; // di
  char v24; // bp
  unsigned int ThreadId; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v2 = 0;
  v3 = PtiCurrent();
  v4 = *((_QWORD *)a1 + 5);
  v5 = *(_QWORD *)(*((_QWORD *)v3 + 59) + 152LL) != 0LL;
  v6 = *(_DWORD *)(v4 + 236);
  if ( v6 != 1 || (LastTopMostWindow = GetLastTopMostWindow((__int64)a1)) == 0 )
  {
    ThreadDesktopWindow = *((_QWORD *)a1 + 13);
    goto LABEL_3;
  }
  v8 = *(struct tagWND **)(LastTopMostWindow + 88);
  while ( 1 )
  {
    v9 = v5 ? *(struct tagWND **)(*((_QWORD *)v3 + 59) + 152LL) : v8;
    v10 = 0LL;
    if ( v9 )
    {
      do
      {
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)v9) + 25) & 1) == 0 )
        {
          v11 = *((_QWORD *)v9 + 5);
          if ( (*(_BYTE *)(v11 + 27) & 8) == 0 && (*(_BYTE *)(v11 + 31) & 0x18) == 0x10 )
          {
            v17 = *(_BYTE *)(v11 + 233);
            v4 = (v17 >> 4) & 2 | 1u;
            if ( (v17 & 0x40) == 0 )
            {
              v4 = (*(unsigned __int8 *)(v11 + 233) >> 4) & 2;
            }
            v18 = v4 | 1;
            if ( (v17 & 0x80u) == 0 )
            {
              v18 = v4;
            }
            if ( !v18
              && (*(_BYTE *)(v11 + 31) & 0x20) == 0
              && (v6 != 1 || *(_DWORD *)(v11 + 236) == 1)
              && !(unsigned int)SkipWindowOnMonitor(v9) )
            {
              if ( *(char *)(*((_QWORD *)v9 + 5) + 24LL) >= 0 )
              {
                break;
              }
              if ( !v10 )
              {
                v10 = v9;
              }
            }
          }
        }
        if ( v5 )
        {
          LODWORD(v5) = 0;
          v9 = v8;
        }
        else
        {
          v9 = (struct tagWND *)*((_QWORD *)v9 + 11);
        }
      }
      while ( v9 );
      if ( v9 )
      {
        break;
      }
    }
    if ( v2 )
    {
      v9 = v10;
      if ( !v10 )
      {
        return 0LL;
      }
      break;
    }
    v2 = 1;
    if ( v8 )
    {
      ThreadDesktopWindow = *((_QWORD *)v8 + 13);
      goto LABEL_3;
    }
    ThreadDesktopWindow = GetThreadDesktopWindow(0LL, v4);
    if ( ThreadDesktopWindow )
    {
LABEL_3:
      v8 = *(struct tagWND **)(ThreadDesktopWindow + 112);
    }
    else
    {
      v8 = 0LL;
    }
  }
  v12 = 3;
  Win32HM_LockIntoThread<0>((__int64)v3, (__int64)v9, BugCheckParameter3);
  if ( ForceForegroundChangeOnMinimize(a1, v9) )
  {
    v12 = 7;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v3);
      UserSessionState = W32GetUserSessionState(v27, v26);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xAu,
        &WPP_0925cefbbf4e348677002db4b218410b_Traceguids,
        ThreadId);
    }
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_QWORD *)a1;
    v20 = *(_QWORD *)v9;
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v21 + 56744),
      4u,
      2u,
      0xBu,
      &WPP_0925cefbbf4e348677002db4b218410b_Traceguids,
      v20,
      v19);
  }
  xxxSetForegroundWindowWithOptions((__int64)v9, v12, 0, 0);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  return 1LL;
}
