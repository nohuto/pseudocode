/*
 * XREFs of NtUserSendInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddD
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 */

ULONG NtUserSendInput(ULONG Count, LPINPUT Inputs, LONG Size)
{
  __int64 v3; // r15
  char v4; // di
  char v5; // si
  char v6; // r14
  void *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // bl
  __int64 UserSessionState; // rax
  ULONG v12; // esi
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // bl
  __int64 v16; // rax
  __int64 CurrentProcessWow64Process; // rax
  struct tagINPUT *v18; // rax
  struct tagINPUT *v19; // r14
  char v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v26; // [rsp+20h] [rbp-B8h]
  __int64 v27; // [rsp+28h] [rbp-B0h]
  __int64 v28; // [rsp+30h] [rbp-A8h]
  __int64 v29; // [rsp+38h] [rbp-A0h]
  __int64 v30; // [rsp+48h] [rbp-90h]
  _QWORD v31[11]; // [rsp+80h] [rbp-58h] BYREF
  const size_t **v34; // [rsp+F8h] [rbp+20h] BYREF

  v3 = Count;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
    v4 = 1;
  }
  else
  {
    v4 = 1;
    v5 = 1;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Inputs) + 56744);
    HIDWORD(v30) = HIDWORD(Inputs);
    WPP_RECORDER_AND_TRACE_SF_dqd(WPP_GLOBAL_Control->Logger, v5, v6, v7, v26, v27, v28, v29);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v34, (const size_t *)"SendInput", 0LL);
  EnterCrit(0LL, 0LL);
  if ( Size != 40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      LODWORD(v30) = 40;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(UserSessionState + 56744),
        2u,
        0x14u,
        0x16u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        Size,
        v30);
    }
LABEL_17:
    v12 = 0;
    UserSetLastError(87);
    goto LABEL_36;
  }
  if ( !(_DWORD)v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v15,
        *(void **)(v16 + 56744),
        2u,
        0x14u,
        0x17u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_17;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v9);
  ProbeForRead(Inputs, 40 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
  v18 = (struct tagINPUT *)Win32AllocPoolWithQuotaZInit(40 * v3, 1769173845LL);
  v19 = v18;
  if ( !v18 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v18, Inputs, 40 * v3);
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v31,
    (__int64)v19,
    (__int64)Win32FreePool);
  v12 = xxxSendInput((unsigned int)v3, v19);
  Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v31);
  Win32FreePool(v19);
  if ( v12 != (_DWORD)v3 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserGetLastError();
      v23 = W32GetUserSessionState(v22, v21);
      WPP_RECORDER_AND_TRACE_SF_ddD(WPP_GLOBAL_Control->Logger, v4, v20, *(void **)(v23 + 56744), v26, v27, v28, v29);
    }
  }
LABEL_36:
  UserSessionSwitchLeaveCrit(v14, v13);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v34, v24);
  return v12;
}
