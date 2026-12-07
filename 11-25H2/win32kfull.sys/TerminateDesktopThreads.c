/*
 * XREFs of ?TerminateDesktopThreads@@YAXXZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     IPostQuitMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall TerminateDesktopThreads(__int64 a1, __int64 a2)
{
  ULONG v2; // r15d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rdx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  void *v21; // rcx
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  char v28; // r14
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  NTSTATUS v33; // ebx
  __int64 v34; // rdx
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  char v44; // bl
  char v45; // di
  __int64 v46; // rax
  char v47; // bl
  char v48; // di
  __int64 v49; // rax
  PVOID *v50; // rbx
  __int64 v51; // rdi
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  char v53; // [rsp+80h] [rbp+8h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+10h] BYREF

  *(_OWORD *)Object = 0LL;
  v2 = 0;
  v53 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3256) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(*(_QWORD *)(UserSessionState + 3256));
  }
  v6 = W32GetUserSessionState(v4, v3) + 56032;
  v9 = W32GetUserSessionState(v8, v7);
  v11 = *(void **)(v6 + 64);
  v12 = v9 + 56104;
  if ( v11 )
  {
    Object[0] = *(PVOID *)(v6 + 64);
    ObfReferenceObject(v11);
    v2 = 1;
    if ( *(_QWORD *)(v6 + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      *(_DWORD *)v6 |= 0x10u;
      KeSetEvent(*(PRKEVENT *)(v6 + 56), 1, 0);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 56744),
          4u,
          0x14u,
          0xBu,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      IPostQuitMessage(*(_QWORD *)(v6 + 16), 0);
      v53 = 1;
    }
    HYDRA_HINT(0x80000LL, v17);
  }
  else if ( *(_QWORD *)(v6 + 8) )
  {
    HMAssignmentUnlock(v6 + 8);
  }
  v21 = *(void **)(v12 + 64);
  if ( !v21 )
  {
    goto LABEL_41;
  }
  Object[v2] = v21;
  ObfReferenceObject(v21);
  ++v2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = 0;
  }
  v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v24 + 56744),
      4u,
      0x14u,
      0xCu,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  if ( *(_QWORD *)(v12 + 56) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56744),
        4u,
        0x14u,
        0xDu,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
    *(_DWORD *)v12 |= 0x10u;
    KeSetEvent(*(PRKEVENT *)(v12 + 56), 1, 0);
LABEL_41:
    v28 = 0;
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v44 = 0;
  }
  v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v46 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v44,
      v45,
      *(void **)(v46 + 56744),
      4u,
      0x14u,
      0xEu,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  IPostQuitMessage(*(_QWORD *)(v12 + 16), 0);
  v28 = 1;
LABEL_42:
  if ( v2 )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 56744),
        4u,
        0x14u,
        0xFu,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
    Timeout.QuadPart = -100000000LL;
    while ( 1 )
    {
      UserSessionSwitchLeaveCrit(v29, v10);
      v33 = KeWaitForMultipleObjects(v2, Object, WaitAll, WrUserRequest, 0, 0, &Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v33 != STATUS_TIMEOUT )
      {
        break;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v35 = 0;
      }
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 56744),
          2u,
          0x14u,
          0x10u,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      HYDRA_HINT(0x800000LL, v34);
      if ( v53 == 1 && *(_QWORD *)(v6 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v38 = 0;
        }
        v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v38,
            v39,
            *(void **)(v40 + 56744),
            2u,
            0x14u,
            0x11u,
            (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v6 + 16), 0);
      }
      if ( v28 == 1 && *(_QWORD *)(v12 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v41 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v41 = 0;
        }
        v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v41,
            v42,
            *(void **)(v43 + 56744),
            2u,
            0x14u,
            0x12u,
            (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v12 + 16), 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v47 = 0;
    }
    v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 56744),
        4u,
        0x14u,
        0x13u,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
    v50 = Object;
    v51 = v2;
    do
    {
      ObfDereferenceObject(*v50++);
      --v51;
    }
    while ( v51 );
  }
  HYDRA_HINT(2048LL, v10);
}
