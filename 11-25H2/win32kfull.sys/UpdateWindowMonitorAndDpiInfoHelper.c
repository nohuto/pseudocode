/*
 * XREFs of ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     UpdateWindowMonitor
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GreNotifyHwndDpiDirty
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall UpdateWindowMonitorAndDpiInfoHelper(struct tagWND *a1, struct tagMONITOR *a2)
{
  _DWORD *v2; // rax
  _DWORD *v5; // rcx
  __int64 v6; // r13
  char v7; // r12
  char v8; // bp
  char *v9; // r14
  char *v10; // rbx
  _DWORD *v11; // rax
  char v12; // bp
  char v13; // di
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  int v19; // ebx
  __int64 UserSessionState; // rax
  __int64 v21; // rbx
  __int64 v22; // rax

  v2 = (_DWORD *)*((_QWORD *)a1 + 36);
  if ( v2 )
  {
    --*v2;
    v5 = (_DWORD *)*((_QWORD *)a1 + 36);
    if ( !*v5 )
    {
      Win32FreePool(v5);
    }
    *((_QWORD *)a1 + 36) = 0LL;
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)a2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v8 = 0;
    }
    if ( v7 || v8 )
    {
      v18 = *(_QWORD *)a1;
      v9 = (char *)a2 + 40;
      v19 = *(unsigned __int16 *)(*((_QWORD *)a2 + 5) + 60LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0xAu,
        &WPP_ba921055613530560edbf46882e6f89d_Traceguids,
        v18,
        v19);
    }
    else
    {
      v9 = (char *)a2 + 40;
    }
    v10 = v9;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 62) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
        {
          v15 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v15 + 288) & 0x4000000F) == 0x40000000 )
          {
            v16 = *(unsigned __int16 *)(*(_QWORD *)v9 + 60LL);
            if ( *(_WORD *)(v15 + 284) != (_WORD)v16 )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, v16);
              v10 = (char *)a2 + 40;
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = v6;
    v11 = (_DWORD *)*((_QWORD *)a2 + 16);
    *((_QWORD *)a1 + 36) = v11;
    ++*v11;
    *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL) = *(_WORD *)(*(_QWORD *)v10 + 60LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v21 = *(_QWORD *)a1;
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v22 + 56744),
        5u,
        4u,
        0xBu,
        &WPP_ba921055613530560edbf46882e6f89d_Traceguids,
        v21);
    }
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 62) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
        {
          v17 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v17 + 288) & 0x4000000F) == 0x40000000 )
          {
            if ( *(_WORD *)(v17 + 284) )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, 0LL);
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = 0LL;
    v14 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 36) = 0LL;
    *(_WORD *)(v14 + 284) = 0;
  }
}
