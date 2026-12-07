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
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // r12
  char v9; // bp
  char *v10; // r14
  char *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // bp
  char v17; // di
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  int v29; // ebx
  __int64 UserSessionState; // rax
  __int64 v31; // rbx
  __int64 v32; // rax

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
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v9 = 0;
    }
    if ( v8 || v9 )
    {
      v28 = *(_QWORD *)a1;
      v10 = (char *)a2 + 40;
      v29 = *(unsigned __int16 *)(*((_QWORD *)a2 + 5) + 60LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0xAu,
        &WPP_ba921055613530560edbf46882e6f89d_Traceguids,
        v28,
        v29);
    }
    else
    {
      v10 = (char *)a2 + 40;
    }
    v11 = v10;
    if ( PtiCurrent((__int64)v7, (__int64)a2) )
    {
      if ( *((_QWORD *)PtiCurrent(v13, v12) + 62) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v22, v21) + 62) + 8LL) + 64LL) & 1) != 0 )
        {
          v23 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v23 + 288) & 0x4000000F) == 0x40000000 )
          {
            v24 = *(unsigned __int16 *)(*(_QWORD *)v10 + 60LL);
            if ( *(_WORD *)(v23 + 284) != (_WORD)v24 )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, v24);
              v11 = (char *)a2 + 40;
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = v6;
    v14 = (_DWORD *)*((_QWORD *)a2 + 16);
    *((_QWORD *)a1 + 36) = v14;
    ++*v14;
    *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL) = *(_WORD *)(*(_QWORD *)v11 + 60LL);
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      v31 = *(_QWORD *)a1;
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v32 + 56744),
        5u,
        4u,
        0xBu,
        &WPP_ba921055613530560edbf46882e6f89d_Traceguids,
        v31);
    }
    if ( PtiCurrent((__int64)v15, (__int64)a2) )
    {
      if ( *((_QWORD *)PtiCurrent(v19, v18) + 62) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v26, v25) + 62) + 8LL) + 64LL) & 1) != 0 )
        {
          v27 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v27 + 288) & 0x4000000F) == 0x40000000 )
          {
            if ( *(_WORD *)(v27 + 284) )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, 0);
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = 0LL;
    v20 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 36) = 0LL;
    *(_WORD *)(v20 + 284) = 0;
  }
}
