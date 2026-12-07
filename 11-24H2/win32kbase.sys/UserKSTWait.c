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
  unsigned int v5; // esi
  char v6; // bp
  __int64 UserSessionState; // rax
  NTSTATUS v8; // eax
  int ApcContext; // ebx
  NTSTATUS v10; // r14d
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  void **v15; // rbx
  char v16; // dl
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  ULONG v27; // eax
  struct _FILE_IO_COMPLETION_INFORMATION v28; // [rsp+50h] [rbp-58h] BYREF
  void **v29; // [rsp+B8h] [rbp+10h] BYREF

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
  v5 = 0;
  memset(&v28, 0, sizeof(v28));
  v6 = 1;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    v8 = IOCPDispatcher::Wait(*(HANDLE **)(UserSessionState + 20408), 0LL, 1u, &v28);
    ApcContext = (int)v28.ApcContext;
    v10 = v8;
    InputTraceLogging::KST::WakeKST(v8, (int)v28.ApcContext, v11, v12);
    if ( v10 < 0 )
    {
      break;
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v29, "HandleKSTThreadSignal", 0LL);
    if ( v10 == STATUS_ALERTED )
    {
      goto LABEL_13;
    }
    if ( SLODWORD(v28.ApcContext) >= 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 247);
    }
    v14 = W32GetUserSessionState(v4, v3);
    IOCPDispatcher::Dispatch(*(_QWORD *)(v14 + 20408), ApcContext, (unsigned int)v28.KeyContext);
    if ( ApcContext != -2147483647 )
    {
      goto LABEL_13;
    }
    v19 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20408);
    if ( LODWORD(v28.KeyContext) < *(_DWORD *)(v19 + 2896)
      && (v20 = 32LL * LODWORD(v28.KeyContext), *(_QWORD *)(v20 + v19 + 2584)) )
    {
      v21 = *(_QWORD *)(v20 + v19 + 2576);
    }
    else
    {
      v21 = 0LL;
    }
    v4 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 3104);
    if ( v21 == *(_QWORD *)(v4 + 48) )
    {
      v5 = 0;
      goto LABEL_29;
    }
    v4 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 3104);
    if ( v21 == *(_QWORD *)(v4 + 56) )
    {
      v5 = 2;
LABEL_29:
      v6 = 0;
    }
LABEL_13:
    v15 = v29;
    if ( v29 )
    {
      *((_QWORD *)PtiCurrent() + 48) = v15[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v29, v22, v23);
    }
    if ( !v6 )
    {
      goto LABEL_16;
    }
  }
  if ( v10 == STATUS_THREAD_IS_TERMINATING )
  {
    v5 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56728),
        2u,
        2u,
        0x10u,
        &WPP_6181c045148c302f15541ca47eaaa118_Traceguids,
        v10);
    }
    v5 = 1;
  }
  v27 = RtlNtStatusToDosError(v10);
  UserSetLastError(v27);
LABEL_16:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v16 || v0 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v0,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  return v5;
}
