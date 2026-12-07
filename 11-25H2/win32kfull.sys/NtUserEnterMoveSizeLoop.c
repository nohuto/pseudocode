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
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // rcx
  char v18; // di
  char v19; // r14
  int v20; // ebx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r15
  int v25; // r12d
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 UserSessionState; // rax
  __int64 v39; // rdx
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
        || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v36 = 0;
      }
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(UserSessionState + 56744),
          3u,
          1u,
          0x69u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a3);
      }
      goto LABEL_56;
    }
    if ( !IsTopLevelWindow((__int64)v11) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          3u,
          1u,
          0x6Au,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a1);
      }
LABEL_56:
      v22 = 87;
      goto LABEL_57;
    }
    v17 = *((_QWORD *)v11 + 2);
    if ( *(_QWORD *)(v17 + 464) != *((_QWORD *)v6 + 58) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v18 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 332LL);
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v21 + 56744),
          3u,
          1u,
          0x6Bu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a1,
          v20);
      }
LABEL_19:
      v22 = 5;
LABEL_57:
      UserSetLastError(v22);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v39);
      goto LABEL_58;
    }
    v24 = W32GetCurrentThreadDpiAwarenessContext(v17, v13) & 0xF;
    v25 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 288LL) & 0xF;
    if ( (_DWORD)v24 != v25 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v26 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 56744),
          3u,
          1u,
          0x6Cu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          v24,
          v25);
      }
      goto LABEL_19;
    }
    if ( *((_QWORD *)v6 + 90) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 56744),
          3u,
          1u,
          0x6Du,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      v22 = 5023;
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
        || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v33 = 0;
      }
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v35 + 56744),
          2u,
          1u,
          0x6Eu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      v22 = 14;
      goto LABEL_57;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v32);
    v10 = 1LL;
  }
LABEL_58:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
