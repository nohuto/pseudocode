/*
 * XREFs of NtUserConvertToInterceptWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ConvertToInterceptWindow@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _IsTopLevelWindow
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall NtUserConvertToInterceptWindow(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  WindowActions *v4; // rax
  WindowActions *v5; // rdi
  PETHREAD *v6; // rdx
  char v7; // bp
  char v8; // r14
  unsigned int ThreadId; // eax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // bp
  char v16; // r14
  __int64 v17; // rbx
  void *v18; // r9
  struct tagWND *v19; // rdx
  char v20; // bp
  char v21; // r14
  __int64 v22; // rbx
  void *v23; // r9
  __int64 *v24; // rbx
  char v25; // bp
  char v26; // r14
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v33[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v34; // [rsp+58h] [rbp-10h]

  v2 = 0LL;
  v3 = EnterCrit(0LL, 0LL);
  v33[0] = 0;
  v34 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v33);
  v4 = (WindowActions *)ValidateReceivingHwnd(a1, 0);
  v5 = v4;
  if ( v4 )
  {
    v6 = (PETHREAD *)*((_QWORD *)v4 + 2);
    if ( v6 == (PETHREAD *)v3 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v4 + 5) + 288LL) & 0xF) == 2 )
      {
        if ( IsTopLevelWindow((__int64)v4) )
        {
          v24 = (__int64 *)*((_QWORD *)v5 + 15);
          if ( !v24 || (v24[48] & 0x10) != 0 )
          {
            WindowActions::ConvertToInterceptWindow(v5, v19);
            v2 = 1LL;
            goto LABEL_42;
          }
          v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *v24;
            v28 = *(_QWORD *)v5;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(UserSessionState + 56744),
              3u,
              4u,
              0x62u,
              (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
              v28,
              v27);
          }
        }
        else
        {
          v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v22 = *(_QWORD *)v5;
            v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 56744);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v20,
              v21,
              v23,
              3u,
              4u,
              0x61u,
              (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
              v22);
          }
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v17 = *(_QWORD *)v4;
          v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            v18,
            3u,
            4u,
            0x60u,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
            v17);
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        ThreadId = (unsigned int)PsGetThreadId(*v6);
        v10 = *(_QWORD *)v5;
        v11 = ThreadId;
        v14 = W32GetUserSessionState(v13, v12);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(v14 + 56744),
          3u,
          4u,
          0x5Fu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          v10,
          v11);
      }
    }
    UserSetLastError(87);
  }
LABEL_42:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v33);
  UserSessionSwitchLeaveCrit(v31, v30);
  return v2;
}
