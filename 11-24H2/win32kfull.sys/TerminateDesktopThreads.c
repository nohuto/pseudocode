/*
 * XREFs of ?TerminateDesktopThreads@@YAXXZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     IPostQuitMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall TerminateDesktopThreads(__int64 a1)
{
  ULONG v1; // r15d
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  __int64 v9; // rbp
  char v10; // bl
  char v11; // di
  __int64 v12; // rax
  char v13; // bl
  char v14; // di
  __int64 v15; // rax
  void *v16; // rcx
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  char v23; // r14
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  NTSTATUS v28; // ebx
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  PVOID *v44; // rbx
  __int64 v45; // rdi
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  char v47; // [rsp+80h] [rbp+8h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+10h] BYREF

  *(_OWORD *)Object = 0LL;
  v1 = 0;
  v47 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 3256) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(*(_QWORD *)(UserSessionState + 3256));
  }
  v4 = W32GetUserSessionState(v2) + 56032;
  v6 = W32GetUserSessionState(v5);
  v8 = *(void **)(v4 + 64);
  v9 = v6 + 56104;
  if ( v8 )
  {
    Object[0] = *(PVOID *)(v4 + 64);
    ObfReferenceObject(v8);
    v1 = 1;
    if ( *(_QWORD *)(v4 + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v12 + 56744),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      *(_DWORD *)v4 |= 0x10u;
      KeSetEvent(*(PRKEVENT *)(v4 + 56), 1, 0);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(v15 + 56744),
          4u,
          0x14u,
          0xBu,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      IPostQuitMessage(*(_QWORD *)(v4 + 16), 0);
      v47 = 1;
    }
    HYDRA_HINT(0x80000LL);
  }
  else if ( *(_QWORD *)(v4 + 8) )
  {
    HMAssignmentUnlock(v4 + 8);
  }
  v16 = *(void **)(v9 + 64);
  if ( !v16 )
  {
    goto LABEL_41;
  }
  Object[v1] = v16;
  ObfReferenceObject(v16);
  ++v1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v19 + 56744),
      4u,
      0x14u,
      0xCu,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  if ( *(_QWORD *)(v9 + 56) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 56744),
        4u,
        0x14u,
        0xDu,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
    *(_DWORD *)v9 |= 0x10u;
    KeSetEvent(*(PRKEVENT *)(v9 + 56), 1, 0);
LABEL_41:
    v23 = 0;
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v38 = 0;
  }
  v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v38,
      v39,
      *(void **)(v40 + 56744),
      4u,
      0x14u,
      0xEu,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  IPostQuitMessage(*(_QWORD *)(v9 + 16), 0);
  v23 = 1;
LABEL_42:
  if ( v1 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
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
        4u,
        0x14u,
        0xFu,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
    Timeout.QuadPart = -100000000LL;
    while ( 1 )
    {
      UserSessionSwitchLeaveCrit(v24, v7);
      v28 = KeWaitForMultipleObjects(v1, Object, WaitAll, WrUserRequest, 0, 0, &Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v28 != STATUS_TIMEOUT )
      {
        break;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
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
          0x14u,
          0x10u,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      HYDRA_HINT(0x800000LL);
      if ( v47 == 1 && *(_QWORD *)(v4 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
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
            0x14u,
            0x11u,
            (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v4 + 16), 0);
      }
      if ( v23 == 1 && *(_QWORD *)(v9 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v35 = 0;
        }
        v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 56744),
            2u,
            0x14u,
            0x12u,
            (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v9 + 16), 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v41 = 0;
    }
    v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 56744),
        4u,
        0x14u,
        0x13u,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
    v44 = Object;
    v45 = v1;
    do
    {
      ObfDereferenceObject(*v44++);
      --v45;
    }
    while ( v45 );
  }
  HYDRA_HINT(2048LL);
}
