/*
 * XREFs of UserKSTWait
 * Callers:
 *     NtKSTWait
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserKSTWait@KST@InputTraceLogging@@SAXXZ
 *     ?Wait@IOCPDispatcher@@QEAAJPEAT_LARGE_INTEGER@@EPEAU_FILE_IO_COMPLETION_INFORMATION@@@Z
 *     ?WakeKST@KST@InputTraceLogging@@SAXJW4WaitCompletionPacketPurpose@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 UserKSTWait()
{
  char v0; // di
  char v1; // dl
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // esi
  char v7; // bp
  __int64 UserSessionState; // rax
  NTSTATUS v9; // eax
  int ApcContext; // ebx
  NTSTATUS v11; // r14d
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  void **v17; // rbx
  char v18; // dl
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // bl
  char v28; // si
  __int64 v29; // rax
  ULONG v30; // eax
  struct _FILE_IO_COMPLETION_INFORMATION v31; // [rsp+50h] [rbp-58h] BYREF
  void **v32; // [rsp+B8h] [rbp+10h] BYREF

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xFu,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  InputTraceLogging::KST::UserKSTWait();
  v6 = 0;
  memset(&v31, 0, sizeof(v31));
  v7 = 1;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    v9 = IOCPDispatcher::Wait(*(HANDLE **)(UserSessionState + 20408), 0LL, 1u, &v31);
    ApcContext = (int)v31.ApcContext;
    v11 = v9;
    InputTraceLogging::KST::WakeKST(v9, (int)v31.ApcContext, v12, v13);
    if ( v11 < 0 )
    {
      break;
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v32, "HandleKSTThreadSignal", 0LL);
    if ( v11 == STATUS_ALERTED )
    {
      goto LABEL_13;
    }
    if ( SLODWORD(v31.ApcContext) >= 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 247);
    }
    v16 = W32GetUserSessionState(v4, v3, v5);
    IOCPDispatcher::Dispatch(*(_QWORD *)(v16 + 20408), ApcContext, (unsigned int)v31.KeyContext);
    if ( ApcContext != -2147483647 )
    {
      goto LABEL_13;
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20408);
    if ( LODWORD(v31.KeyContext) < *(_DWORD *)(v21 + 2896)
      && (v23 = 32LL * LODWORD(v31.KeyContext), *(_QWORD *)(v23 + v21 + 2584)) )
    {
      v24 = *(_QWORD *)(v23 + v21 + 2576);
    }
    else
    {
      v24 = 0LL;
    }
    v4 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 3104);
    if ( v24 == *(_QWORD *)(v4 + 48) )
    {
      v6 = 0;
      goto LABEL_29;
    }
    v4 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 3104);
    if ( v24 == *(_QWORD *)(v4 + 56) )
    {
      v6 = 2;
LABEL_29:
      v7 = 0;
    }
LABEL_13:
    v17 = v32;
    if ( v32 )
    {
      *((_QWORD *)PtiCurrent() + 48) = v17[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v32, v25, v26);
    }
    if ( !v7 )
    {
      goto LABEL_16;
    }
  }
  if ( v11 == STATUS_THREAD_IS_TERMINATING )
  {
    v6 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v27 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 56728),
        2u,
        2u,
        0x10u,
        &WPP_6181c045148c302f15541ca47eaaa118_Traceguids,
        v11);
    }
    v6 = 1;
  }
  v30 = RtlNtStatusToDosError(v11);
  UserSetLastError(v30);
LABEL_16:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v18 || v0 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v0,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  return v6;
}
