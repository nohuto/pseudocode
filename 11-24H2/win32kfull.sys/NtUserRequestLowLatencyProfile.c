/*
 * XREFs of NtUserRequestLowLatencyProfile
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     RtlCopyFromUser
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserRequestLowLatencyProfile(volatile void *Source, unsigned int a2)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rbx
  int v6; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // bl
  char v12; // si
  __int64 UserSessionState; // rax
  char v14; // si
  unsigned int *v15; // rcx
  char v16; // r14
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 Destination; // [rsp+80h] [rbp+18h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(Source);
  v5 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_BYTE *)(v5 + 808) & 0x30) != 0x20 )
  {
    v6 = 5;
LABEL_5:
    UserSetLastError(v6);
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  EnterLeaveCritShared::EnterLeaveCritShared(&Destination, 0LL);
  v10 = *(_QWORD *)(v5 + 664);
  if ( !v10 || (*(_DWORD *)(v10 + 260) & 4) == 0 )
  {
    UserSetLastError(50);
    UserSessionSwitchLeaveCrit(v20, v19);
    return 0LL;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  if ( a2 >= 2 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56744),
        2u,
        2u,
        0x77u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a2);
    }
    v6 = 87;
    goto LABEL_5;
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = &WPP_RECORDER_INITIALIZED;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v14,
      v16,
      *(void **)(v17 + 56744),
      4u,
      2u,
      0x76u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
      a2);
  }
  v18 = W32GetUserSessionState(v15);
  CForegroundLaunch::RequestLLP(*(_QWORD *)(v18 + 20048), a2);
  return 1LL;
}
