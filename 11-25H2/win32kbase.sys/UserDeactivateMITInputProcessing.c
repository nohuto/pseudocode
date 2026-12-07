/*
 * XREFs of UserDeactivateMITInputProcessing
 * Callers:
 *     NtMITDeactivateInputProcessing
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     ApiSetEditionDeactivateMitInput
 *     CleanupTouchExtensibility
 *     GreDeleteFastMutex
 *     HandleInputThreadDeactivated
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall UserDeactivateMITInputProcessing(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // si
  char v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  char *v24; // rbx
  _QWORD *v25; // rdi
  struct W32_PUSH_LOCK *v26; // rbx
  HANDLE *v27; // r14
  HANDLE *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  char v32; // dl

  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( (_BYTE)a2 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xFu,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  UserSessionState = W32GetUserSessionState(v2, a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 19944) + 8LL))(*(_QWORD *)(UserSessionState + 19944));
  v8 = W32GetUserSessionState(v7, v6);
  InputExtensibilityCallout::OnInputThreadStateChanged(*(_QWORD *)(v8 + 17432), 1LL, v9);
  HandleInputThreadDeactivated(v11, v10);
  ApiSetEditionDeactivateMitInput(v13, v12, v14, v15);
  CleanupTouchExtensibility(v17, v16);
  v20 = W32GetUserSessionState(v19, v18);
  v23 = v20;
  v24 = *(char **)(v20 + 20464);
  if ( v24 )
  {
    VirtualTouchpadProcessor::~VirtualTouchpadProcessor(*(struct VPTPTouchpad ***)(v20 + 20464));
    GreDeleteFastMutex(v24);
    *(_QWORD *)(v23 + 20464) = 0LL;
  }
  v25 = *(_QWORD **)(W32GetUserSessionState(v22, v21) + 17432);
  v26 = (struct W32_PUSH_LOCK *)(v25 + 1);
  *v25 = 0LL;
  W32AcquirePushLockExclusiveEx(v25 + 1, 0);
  v27 = (HANDLE *)(v25 + 3);
  v28 = (HANDLE *)(v25 + 118);
  while ( v27 != v28 )
  {
    if ( *v27 )
    {
      ZwClose(*v27);
      *v27 = 0LL;
    }
    v27 += 5;
  }
  W32ReleasePushLockExclusiveEx(v26, 0);
  v31 = W32GetUserSessionState(v30, v29);
  *(_QWORD *)(v31 + 3280) = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v31) = WPP_GLOBAL_Control->Flags[0], (v31 & 2) == 0)
    || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v32 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v32 || v3 )
  {
    LODWORD(v31) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v32,
                     v3,
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     2u,
                     0x10u,
                     &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  return v31;
}
