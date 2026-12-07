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
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // r12
  __int64 v10; // rdi
  __int64 UserSessionState; // rax
  char v12; // r12
  __int64 v13; // rdx
  char *v14; // rdi
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  unsigned int ThreadId; // eax
  struct tagTHREADINFO *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // r14
  char v26; // r15
  __int64 v27; // rbx
  __int64 v28; // rax
  char v29; // r12
  __int64 v30; // rdi
  __int64 v31; // rax
  char v32; // r12
  __int64 v33; // rdx
  char *v34; // rdi
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  unsigned int v38; // eax
  struct tagTHREADINFO *v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rdx
  char v44; // r14
  char v45; // r15
  __int64 v46; // rbx
  __int64 v47; // rax
  struct tagTHREADINFO *v48; // [rsp+68h] [rbp-9h]
  ULONG_PTR BugCheckParameter2[11]; // [rsp+70h] [rbp-1h] BYREF
  MoveSizeApi *v50; // [rsp+D8h] [rbp+67h] BYREF
  char v51; // [rsp+E0h] [rbp+6Fh]
  struct tagWND *v52; // [rsp+E8h] [rbp+77h]
  LONG x; // [rsp+F0h] [rbp+7Fh]

  x = a4.x;
  v52 = a3;
  v50 = this;
  v4 = (struct _W32THREAD *)*((_QWORD *)a2 + 2);
  v48 = v4;
  if ( (unsigned int)Feature_3096604984__private_IsEnabledDeviceUsageNoInline() )
  {
    Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)BugCheckParameter2, v4);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0LL;
      v9 = 0;
    }
    else
    {
      v9 = 1;
    }
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(v8, v7);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v51,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x7Cu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v10,
        (_DWORD)a3,
        HIDWORD(v52),
        x);
    }
    v12 = 0;
    v14 = (char *)Win32AllocPoolZInit(16LL, 1936549205LL);
    if ( !v14 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v15 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 56744),
          2u,
          1u,
          0x7Du,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      goto LABEL_18;
    }
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v50);
    *(_QWORD *)(v14 + 4) = a3;
    *(_DWORD *)v14 = ThreadId;
    *((_DWORD *)v14 + 3) = x;
    if ( !(unsigned __int8)IsCapturedByThread((__int64)&v50) )
    {
      MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v50, v20);
    }
    if ( !xxxSetForegroundWindowWithOptions((__int64)a2, 2LL, 0, 0) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v12 = 1;
      }
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *(_QWORD *)a2;
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v51,
          *(void **)(v23 + 56744),
          3u,
          1u,
          0x7Eu,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v22);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v48 + 134, 0, 0) & 1) != 0 )
    {
LABEL_31:
      Win32FreePool(v14);
LABEL_18:
      LOBYTE(v13) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v13);
      return 0;
    }
    if ( !(unsigned int)PostEventMessageEx(
                          v48,
                          *((struct tagQ **)v48 + 59),
                          0x20u,
                          a2,
                          0,
                          (unsigned __int64)v14,
                          0LL,
                          0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v25 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(_QWORD *)a2;
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v28 + 56744),
          2u,
          1u,
          0x7Fu,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v27);
      }
      goto LABEL_31;
    }
    LOBYTE(v24) = 1;
    *((_QWORD *)v50 + 172) |= 0x8000000000uLL;
    Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v24);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = *(_QWORD *)a2;
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v29,
        v51,
        *(void **)(v31 + 56744),
        4u,
        1u,
        0x80u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v30,
        (_DWORD)a3,
        HIDWORD(v52),
        x);
    }
    v32 = 0;
    v34 = (char *)Win32AllocPoolZInit(16LL, 1936549205LL);
    if ( !v34 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v35 = 0;
      }
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 56744),
          2u,
          1u,
          0x81u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      return 0;
    }
    v38 = (unsigned int)PsGetThreadId(*(PETHREAD *)v50);
    *(_QWORD *)(v34 + 4) = a3;
    *(_DWORD *)v34 = v38;
    *((_DWORD *)v34 + 3) = x;
    if ( !(unsigned __int8)IsCapturedByThread((__int64)&v50) )
    {
      MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v50, v39);
    }
    if ( !xxxSetForegroundWindowWithOptions((__int64)a2, 2LL, 0, 0) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v32 = 1;
      }
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(_QWORD *)a2;
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v32,
          v51,
          *(void **)(v42 + 56744),
          3u,
          1u,
          0x82u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v41);
      }
    }
    if ( !(unsigned int)PostEventMessageEx(
                          v48,
                          *((struct tagQ **)v48 + 59),
                          0x20u,
                          a2,
                          0,
                          (unsigned __int64)v34,
                          0LL,
                          0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v44 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = *(_QWORD *)a2;
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v47 + 56744),
          2u,
          1u,
          0x83u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v46);
      }
      Win32FreePool(v34);
      return 0;
    }
    *((_QWORD *)v50 + 172) |= 0x8000000000uLL;
  }
  return 1;
}
