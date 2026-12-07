/*
 * XREFs of NtMITSynthesizeTouchInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     SynthesizeMitTouchInput
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSynthesizeTouchInput(volatile void *Source)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ecx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int8 v18; // al
  void **v20[2]; // [rsp+38h] [rbp-B90h] BYREF
  _BYTE Src[1464]; // [rsp+48h] [rbp-B80h] BYREF
  unsigned int v22[364]; // [rsp+600h] [rbp-5C8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v20, "MITSynthesizeTouchInput", 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 )
  {
    while ( 1 )
    {
      v8 = *(__int64 **)(UserSessionState + 20896);
      if ( !v8 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v8[2];
      v8[2] = 0LL;
      if ( !*(_DWORD *)(*v8 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v8, v6, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  memset(v22, 0, sizeof(v22));
  if ( IsInputThread(v10, v9, v11) )
  {
    memset(Src, 0, 0x5B0uLL);
    RtlCopyFromUser(Src, Source, 0x5B0uLL);
    memmove(v22, Src, 0x5B0uLL);
    v18 = SynthesizeMitTouchInput(v22, v17);
    v13 = v18;
    if ( v18 )
    {
      goto LABEL_13;
    }
    v12 = 5023;
  }
  else
  {
    v12 = 5;
  }
  v13 = 0;
  UserSetLastError(v12);
LABEL_13:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v20);
  return v13;
}
