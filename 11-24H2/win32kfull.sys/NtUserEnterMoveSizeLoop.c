/*
 * XREFs of NtUserEnterMoveSizeLoop
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     _IsTopLevelWindow
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall NtUserEnterMoveSizeLoop(__int64 a1, struct tagWND *a2, unsigned int a3)
{
  MoveSizeApi *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  struct tagTHREADINFO *v11; // rbp
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  char v15; // di
  char v16; // r14
  int v17; // ebx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r15
  int v21; // r12d
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 v28; // rdx
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = (MoveSizeApi *)EnterCrit(0LL, 0LL);
  v7 = ValidateReceivingHwnd(a1, 0);
  v10 = 0LL;
  v11 = (struct tagTHREADINFO *)v7;
  if ( v7 )
  {
    Win32HM_LockIntoThread<0>((__int64)v6, v7, BugCheckParameter3);
    if ( a3 - 1 > 8 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v32 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(UserSessionState + 56744),
          3u,
          1u,
          0x69u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a3);
      }
      goto LABEL_56;
    }
    if ( !IsTopLevelWindow((__int64)v11) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 56744),
          3u,
          1u,
          0x6Au,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a1);
      }
LABEL_56:
      v19 = 87;
      goto LABEL_57;
    }
    if ( *(_QWORD *)(*((_QWORD *)v11 + 2) + 464LL) != *((_QWORD *)v6 + 58) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v15 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 332LL);
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v18 + 56744),
          3u,
          1u,
          0x6Bu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a1,
          v17);
      }
LABEL_19:
      v19 = 5;
LABEL_57:
      UserSetLastError(v19);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v35);
      goto LABEL_58;
    }
    v20 = W32GetCurrentThreadDpiAwarenessContext() & 0xF;
    v21 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 288LL) & 0xF;
    if ( (_DWORD)v20 != v21 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 56744),
          3u,
          1u,
          0x6Cu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          v20,
          v21);
      }
      goto LABEL_19;
    }
    if ( *((_QWORD *)v6 + 90) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v25 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 56744),
          3u,
          1u,
          0x6Du,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
      v19 = 5023;
      goto LABEL_57;
    }
    if ( *((MoveSizeApi **)v11 + 2) == v6 )
    {
      MoveSizeApi::xxxEnterMoveSizeLoopOnThread(v6, v11, a2, (struct tagPOINT)a3);
    }
    else if ( !MoveSizeApi::PostAsyncMoveSize(v6, v11, a2, (struct tagPOINT)a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 56744),
          2u,
          1u,
          0x6Eu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
      v19 = 14;
      goto LABEL_57;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v28);
    v10 = 1LL;
  }
LABEL_58:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
