/*
 * XREFs of NtUserInjectTouchInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     xxxInjectTouchInput
 */

__int64 __fastcall NtUserInjectTouchInput(__int64 a1, volatile void *a2)
{
  char v3; // di
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  struct tagPOINTER_TOUCH_INFO *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 CurrentProcessWow64Process; // rax
  struct tagPOINTER_TOUCH_INFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // esi
  char v16; // r15
  char v17; // r13
  __int64 v18; // rax
  char v19; // si
  char v20; // r15
  __int64 v21; // rax
  __int64 v22; // rdx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // r14
  int LastError; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v31; // [rsp+40h] [rbp-78h]
  _QWORD v32[4]; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp+8h]
  const size_t **v34; // [rsp+D0h] [rbp+18h] BYREF

  v33 = a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
    v3 = 1;
  }
  else
  {
    v3 = 1;
    v4 = 1;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_dq(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      0x14u,
      0x1Fu,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
      v33,
      a2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v34, (const size_t *)"InjectTouchInput", 0LL);
  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  if ( v33 - 1 > 0xFF )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      LODWORD(v31) = v33;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 56744),
        2u,
        0x14u,
        0x20u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v31);
    }
    v15 = 0;
    UserSetLastError(87);
  }
  else
  {
    EtwTraceTouchInjectionStart();
    v9 = 144LL * v33;
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v10);
    ProbeForRead(a2, v9, CurrentProcessWow64Process != 0 ? 1 : 4);
    v12 = (struct tagPOINTER_TOUCH_INFO *)Win32AllocPoolWithQuotaZInit(v9, 1953067861LL);
    v8 = v12;
    if ( !v12 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v12, a2, v9);
    Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
      v32,
      (__int64)v8,
      (__int64)Win32FreePool);
    v15 = xxxInjectTouchInput(v33, v8);
    if ( !v15 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(v14, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 56744),
          2u,
          0x14u,
          0x22u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
    }
    Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v32);
  }
  if ( v8 )
  {
    Win32FreePool(v8);
  }
  EtwTraceTouchInjectionStop();
  if ( !v15 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v28 = W32GetUserSessionState(v27, v26);
      LODWORD(v31) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        v24,
        *(void **)(v28 + 56744),
        2u,
        0x14u,
        0x23u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v31);
    }
  }
  UserSessionSwitchLeaveCrit(v23, v22);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v34, v29);
  return v15;
}
