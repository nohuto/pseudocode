/*
 * XREFs of ?GetWindowProcessHandle@@YAPEAXPEAUtagWND@@PEBUtagTHREADINFO@@K@Z
 * Callers:
 *     NtUserGetWindowProcessHandle
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

HANDLE __fastcall GetWindowProcessHandle(struct tagWND *a1, const struct tagTHREADINFO *a2, ACCESS_MASK a3)
{
  __int64 v3; // r14
  char v4; // si
  KPROCESSOR_MODE AccessMode; // di
  struct tagWND *v8; // rbx
  char v9; // bp
  char v10; // r13
  __int64 UserSessionState; // rax
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // r9
  char v15; // bl
  __int64 v16; // rax
  __int64 v17; // r8
  char v18; // bl
  __int64 v19; // rax
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  char v23; // bl
  __int64 v24; // rax
  char v25; // bl
  __int64 v26; // rax
  int v28; // ebx
  __int64 v29; // rdx
  HANDLE v30; // rbx
  char v31; // di
  __int64 v32; // rax
  ULONG v33; // eax
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-C8h]
  _BYTE v35[8]; // [rsp+60h] [rbp-88h] BYREF
  NTSTATUS Status; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+78h] [rbp-70h]
  HANDLE Handle; // [rsp+F0h] [rbp+8h] BYREF

  Handle = a1;
  v3 = *((_QWORD *)a1 + 2);
  v4 = 1;
  AccessMode = 1;
  v8 = a1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      (__int64)ObjectType,
      3u,
      0x32u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    v8 = (struct tagWND *)Handle;
    AccessMode = 1;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 536), 0, 0) & 0xC) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        *(void **)(v13 + 56744),
        3u,
        3u,
        0x33u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
LABEL_61:
    UserSetLastError(5);
    return 0LL;
  }
  if ( (unsigned int)IsProcessDwm(**((_QWORD **)a2 + 58)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v15,
        *(void **)(v16 + 56744),
        3u,
        3u,
        0x34u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_61;
  }
  if ( *(_QWORD *)(*((_QWORD *)v8 + 2) + 464LL) != *((_QWORD *)a2 + 58) )
  {
    if ( !(unsigned int)IsShellProcess(*((_QWORD *)a2 + 58)) )
    {
      if ( !(_BYTE)v14 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v4 = 0;
        }
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v25,
            *(void **)(v26 + 56744),
            3u,
            3u,
            0x37u,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
        }
        goto LABEL_61;
      }
      if ( a3 != 120 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v4 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v23,
            *(void **)(v24 + 56744),
            3u,
            3u,
            0x36u,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
        }
        goto LABEL_61;
      }
LABEL_36:
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                              (v17 + 296) & -(__int64)(v17 != 0),
                              (*(_QWORD *)(v3 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v3 + 464) != 0LL),
                              0LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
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
            3u,
            3u,
            0x38u,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
        }
        AccessMode = 0;
      }
      goto LABEL_62;
    }
    if ( a3 != 4096 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v18,
          *(void **)(v19 + 56744),
          3u,
          3u,
          0x35u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
      goto LABEL_61;
    }
    if ( (_BYTE)v14 )
    {
      goto LABEL_36;
    }
  }
LABEL_62:
  CLockProcessByPid::CLockProcessByPid((__int64)v35, *(int *)(*(_QWORD *)(v3 + 464) + 56LL), 0, v14, 1);
  v28 = Status;
  if ( Status < 0
    || (Handle = 0LL,
        v28 = ObOpenObjectByPointer(Object, 0, 0LL, a3, (POBJECT_TYPE)PsProcessType, AccessMode, &Handle),
        v28 < 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v31,
        *(void **)(v32 + 56744),
        3u,
        3u,
        0x39u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v28);
    }
    v33 = RtlNtStatusToDosError(v28);
    UserSetLastError(v33);
    v30 = 0LL;
  }
  else
  {
    v30 = Handle;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v35, v29);
  return v30;
}
