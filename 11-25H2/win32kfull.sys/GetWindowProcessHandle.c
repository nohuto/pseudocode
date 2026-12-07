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
  __int64 v14; // rdx
  __int64 v15; // r9
  char v16; // bl
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // bl
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  char v26; // bl
  __int64 v27; // rax
  char v28; // bl
  __int64 v29; // rax
  __int64 v31; // rdx
  int v32; // ebx
  HANDLE v33; // rbx
  char v34; // di
  __int64 v35; // rax
  ULONG v36; // eax
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-C8h]
  _BYTE v38[8]; // [rsp+60h] [rbp-88h] BYREF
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
    UserSessionState = W32GetUserSessionState(a1, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      (__int64)ObjectType,
      3u,
      0x32u,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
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
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        *(void **)(v13 + 56744),
        3u,
        3u,
        0x33u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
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
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v16,
        *(void **)(v17 + 56744),
        3u,
        3u,
        0x34u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_61;
  }
  if ( *(_QWORD *)(*((_QWORD *)v8 + 2) + 464LL) != *((_QWORD *)a2 + 58) )
  {
    if ( !(unsigned int)IsShellProcess(*((_QWORD *)a2 + 58)) )
    {
      if ( !(_BYTE)v15 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v4 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v28,
            *(void **)(v29 + 56744),
            3u,
            3u,
            0x37u,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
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
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v26,
            *(void **)(v27 + 56744),
            3u,
            3u,
            0x36u,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
        }
        goto LABEL_61;
      }
LABEL_36:
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                              (v19 + 296) & -(__int64)(v19 != 0),
                              (*(_QWORD *)(v3 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v3 + 464) != 0LL),
                              0LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v23 = 0;
        }
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            *(void **)(v25 + 56744),
            3u,
            3u,
            0x38u,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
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
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v20,
          *(void **)(v21 + 56744),
          3u,
          3u,
          0x35u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      goto LABEL_61;
    }
    if ( (_BYTE)v15 )
    {
      goto LABEL_36;
    }
  }
LABEL_62:
  CLockProcessByPid::CLockProcessByPid((__int64)v38, *(int *)(*(_QWORD *)(v3 + 464) + 56LL), 0, v15, 1);
  v32 = Status;
  if ( Status < 0
    || (Handle = 0LL,
        v32 = ObOpenObjectByPointer(Object, 0, 0LL, a3, (POBJECT_TYPE)PsProcessType, AccessMode, &Handle),
        v32 < 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v34,
        *(void **)(v35 + 56744),
        3u,
        3u,
        0x39u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v32);
    }
    v36 = RtlNtStatusToDosError(v32);
    UserSetLastError(v36);
    v33 = 0LL;
  }
  else
  {
    v33 = Handle;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v38);
  return v33;
}
