/*
 * XREFs of ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callers:
 *     NtUserEnterMoveSizeLoop
 * Callees:
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     Feature_3096604984__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 */

char __fastcall MoveSizeApi::PostAsyncMoveSize(
        MoveSizeApi *this,
        struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagPOINT a4)
{
  struct _W32THREAD *v4; // rdi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // r12
  __int64 v9; // rdi
  __int64 UserSessionState; // rax
  char v11; // r12
  __int64 v12; // rdx
  char *v13; // rdi
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  unsigned int ThreadId; // eax
  struct tagTHREADINFO *v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // r14
  char v24; // r15
  __int64 v25; // rbx
  __int64 v26; // rax
  char v27; // r12
  __int64 v28; // rdi
  __int64 v29; // rax
  char v30; // r12
  char *v31; // rdi
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  unsigned int v35; // eax
  struct tagTHREADINFO *v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rax
  char v39; // r14
  char v40; // r15
  __int64 v41; // rbx
  __int64 v42; // rax
  struct tagTHREADINFO *v43; // [rsp+68h] [rbp-9h]
  ULONG_PTR BugCheckParameter2[11]; // [rsp+70h] [rbp-1h] BYREF
  MoveSizeApi *v45; // [rsp+D8h] [rbp+67h] BYREF
  char v46; // [rsp+E0h] [rbp+6Fh]
  struct tagWND *v47; // [rsp+E8h] [rbp+77h]
  LONG x; // [rsp+F0h] [rbp+7Fh]

  x = a4.x;
  v47 = a3;
  v45 = this;
  v4 = (struct _W32THREAD *)*((_QWORD *)a2 + 2);
  v43 = v4;
  if ( (unsigned int)Feature_3096604984__private_IsEnabledDeviceUsageNoInline() )
  {
    Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)BugCheckParameter2, v4);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0LL;
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(v7);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v46,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x7Cu,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v9,
        (_DWORD)a3,
        HIDWORD(v47),
        x);
    }
    v11 = 0;
    v13 = (char *)Win32AllocPoolZInit(16LL, 1936549205LL);
    if ( !v13 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          2u,
          1u,
          0x7Du,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      goto LABEL_18;
    }
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v45);
    *(_QWORD *)(v13 + 4) = a3;
    *(_DWORD *)v13 = ThreadId;
    *((_DWORD *)v13 + 3) = x;
    if ( !(unsigned __int8)IsCapturedByThread((__int64)&v45) )
    {
      MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v45, v19);
    }
    if ( !xxxSetForegroundWindowWithOptions((__int64)a2, 2u, 0, 0) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v11 = 1;
      }
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_QWORD *)a2;
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v46,
          *(void **)(v21 + 56744),
          3u,
          1u,
          0x7Eu,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v20);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v43 + 134, 0, 0) & 1) != 0 )
    {
LABEL_31:
      Win32FreePool(v13);
LABEL_18:
      LOBYTE(v12) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v12);
      return 0;
    }
    if ( !(unsigned int)PostEventMessageEx(
                          v43,
                          *((struct tagQ **)v43 + 59),
                          0x20u,
                          a2,
                          0,
                          (unsigned __int64)v13,
                          0LL,
                          0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(_QWORD *)a2;
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v26 + 56744),
          2u,
          1u,
          0x7Fu,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v25);
      }
      goto LABEL_31;
    }
    LOBYTE(v22) = 1;
    *((_QWORD *)v45 + 172) |= 0x8000000000uLL;
    Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v22);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *(_QWORD *)a2;
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v27,
        v46,
        *(void **)(v29 + 56744),
        4u,
        1u,
        0x80u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v28,
        (_DWORD)a3,
        HIDWORD(v47),
        x);
    }
    v30 = 0;
    v31 = (char *)Win32AllocPoolZInit(16LL, 1936549205LL);
    if ( !v31 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v32 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 56744),
          2u,
          1u,
          0x81u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      return 0;
    }
    v35 = (unsigned int)PsGetThreadId(*(PETHREAD *)v45);
    *(_QWORD *)(v31 + 4) = a3;
    *(_DWORD *)v31 = v35;
    *((_DWORD *)v31 + 3) = x;
    if ( !(unsigned __int8)IsCapturedByThread((__int64)&v45) )
    {
      MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v45, v36);
    }
    if ( !xxxSetForegroundWindowWithOptions((__int64)a2, 2u, 0, 0) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v30 = 1;
      }
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = *(_QWORD *)a2;
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v30,
          v46,
          *(void **)(v38 + 56744),
          3u,
          1u,
          0x82u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v37);
      }
    }
    if ( !(unsigned int)PostEventMessageEx(
                          v43,
                          *((struct tagQ **)v43 + 59),
                          0x20u,
                          a2,
                          0,
                          (unsigned __int64)v31,
                          0LL,
                          0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v39 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(_QWORD *)a2;
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v42 + 56744),
          2u,
          1u,
          0x83u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v41);
      }
      Win32FreePool(v31);
      return 0;
    }
    *((_QWORD *)v45 + 172) |= 0x8000000000uLL;
  }
  return 1;
}
