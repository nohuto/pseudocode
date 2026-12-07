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
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // bp
  char v15; // r14
  __int64 v16; // rbx
  void *v17; // r9
  struct tagWND *v18; // rdx
  char v19; // bp
  char v20; // r14
  __int64 v21; // rbx
  void *v22; // r9
  __int64 *v23; // rbx
  char v24; // bp
  char v25; // r14
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 UserSessionState; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  char v32[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v33; // [rsp+58h] [rbp-10h]

  v2 = 0LL;
  v3 = EnterCrit(0LL, 0LL);
  v32[0] = 0;
  v33 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v32);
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
          v23 = (__int64 *)*((_QWORD *)v5 + 15);
          if ( !v23 || (v23[48] & 0x10) != 0 )
          {
            WindowActions::ConvertToInterceptWindow(v5, v18);
            v2 = 1LL;
            goto LABEL_42;
          }
          v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v26 = *v23;
            v27 = *(_QWORD *)v5;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              *(void **)(UserSessionState + 56744),
              3u,
              4u,
              0x62u,
              (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
              v27,
              v26);
          }
        }
        else
        {
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = *(_QWORD *)v5;
            v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              v22,
              3u,
              4u,
              0x61u,
              (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
              v21);
          }
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v16 = *(_QWORD *)v4;
          v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            v17,
            3u,
            4u,
            0x60u,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
            v16);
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
        v13 = W32GetUserSessionState(v12);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(v13 + 56744),
          3u,
          4u,
          0x5Fu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          v10,
          v11);
      }
    }
    UserSetLastError(87);
  }
LABEL_42:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v32);
  UserSessionSwitchLeaveCrit(v30, v29);
  return v2;
}
