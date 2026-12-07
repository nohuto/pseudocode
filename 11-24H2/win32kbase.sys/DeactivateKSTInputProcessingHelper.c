/*
 * XREFs of DeactivateKSTInputProcessingHelper
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?DeactivateKSTInputProcessing@KST@InputTraceLogging@@SAXXZ
 *     ?DeactivateKSTInputProcessingHelper@KST@InputTraceLogging@@SAXXZ
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     _guard_dispatch_icall
 *     CleanupSensorExplicitly
 *     KSTIOCPDispatcher_Destroy
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS DeactivateKSTInputProcessingHelper()
{
  char v0; // bl
  char v1; // dl
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int (*v12)(void); // rax
  __int64 v13; // r9
  void (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  NTSTATUS result; // eax
  char v19; // dl
  char v20; // [rsp+60h] [rbp+8h] BYREF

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
      0x12u,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  InputTraceLogging::KST::DeactivateKSTInputProcessingHelper();
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v20);
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20408) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    IOCPDispatcher::Close(*(HANDLE **)(UserSessionState + 20408), 1);
  }
  CleanupSensorExplicitly(0LL, v5);
  if ( ShouldKSTInitializeHidSensor() )
  {
    v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48);
    v12 = *(int (**)(void))(v9 + 6496);
    if ( v12 )
    {
      if ( v12() >= 0 )
      {
        v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v13) + 48);
        v14 = *(void (**)(void))(v9 + 6504);
        if ( v14 )
        {
          v14();
        }
      }
    }
  }
  if ( !v20 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  }
  KSTIOCPDispatcher_Destroy(v9, v8);
  InputTraceLogging::KST::DeactivateKSTInputProcessing();
  v17 = W32GetUserSessionState(v16, v15);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v17 + 3104) + 8LL))(*(_QWORD *)(v17 + 3104));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (result = WPP_GLOBAL_Control->Flags[0], (result & 2) == 0)
    || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v19 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v19 || v0 )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v19,
             v0,
             WPP_GLOBAL_Control->AutoLogContext,
             5u,
             2u,
             0x13u,
             &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  return result;
}
