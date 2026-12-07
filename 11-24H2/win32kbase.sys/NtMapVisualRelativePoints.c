/*
 * XREFs of NtMapVisualRelativePoints
 * Callers:
 *     <none>
 * Callees:
 *     ?KernelMapVisualRelativePoint@@YAJ_J0PEBUVisualPoint@@PEAU1@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall NtMapVisualRelativePoints(char *a1, char *a2, unsigned int a3, __int64 a4, char *Address)
{
  __int64 UserSessionState; // r15
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // si
  __int64 *v10; // rdi
  char v11; // di
  char v12; // r15
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v16; // rdx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  __int64 v18; // r8
  unsigned int i; // edi
  NTSTATUS v20; // eax
  int v21; // edi
  ULONG v22; // eax
  char v23; // r15
  int LastError; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v29; // [rsp+40h] [rbp-78h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  v9 = 1;
  if ( v6 )
  {
    while ( 1 )
    {
      v10 = *(__int64 **)(UserSessionState + 20896);
      if ( !v10 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v10[2];
      v10[2] = 0LL;
      if ( !*(_DWORD *)(*v10 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v10, v7, v8);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_ii(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v13 + 56728),
      4u,
      2u,
      0xAu,
      &WPP_ca5208a502eb38524adf45b8c1e63f89_Traceguids,
      a1,
      a2);
  }
  v14 = 8LL * a3;
  if ( v14 > 0xFFFFFFFF )
  {
    v21 = 0;
    UserSetLastError(8);
  }
  else
  {
    if ( (_DWORD)v14 && ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(Address, (unsigned int)v14, CurrentProcessWow64Process != 0 ? 1 : 4);
    for ( i = 0; i != a3; ++i )
    {
      v20 = KernelMapVisualRelativePoint(
              a1,
              a2,
              (const struct VisualPoint *)(a4 + 8LL * i),
              (struct VisualPoint *)&Address[8 * i]);
      if ( v20 < 0 )
      {
        v21 = 0;
        v22 = RtlNtStatusToDosError(v20);
        UserSetLastError(v22);
        goto LABEL_25;
      }
    }
    v21 = 1;
  }
LABEL_25:
  if ( !v21 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v27 = W32GetUserSessionState(v26, v25);
      LODWORD(v29) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v23,
        *(void **)(v27 + 56728),
        2u,
        2u,
        0xBu,
        &WPP_ca5208a502eb38524adf45b8c1e63f89_Traceguids,
        v29);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v17, v16, v18);
  return v21;
}
