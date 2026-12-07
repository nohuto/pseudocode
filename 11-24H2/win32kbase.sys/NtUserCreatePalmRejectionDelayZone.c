/*
 * XREFs of NtUserCreatePalmRejectionDelayZone
 * Callers:
 *     <none>
 * Callees:
 *     AddPalmRejectionDelayZone
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreatePalmRejectionDelayZone(
        void *a1,
        struct tagRECT *a2,
        void *a3,
        struct tagRECT *a4,
        int a5)
{
  struct tagRECT *v7; // r14
  __int64 UserSessionState; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // rbx
  struct tagRECT v14; // xmm1
  struct tagRECT v15; // xmm0
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct tagRECT v21; // [rsp+50h] [rbp-48h] BYREF
  struct tagRECT v22; // [rsp+60h] [rbp-38h] BYREF

  v7 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v10;
  if ( v10 )
  {
    while ( 1 )
    {
      v13 = *(__int64 **)(UserSessionState + 20896);
      if ( !v13 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v13[2];
      v13[2] = 0LL;
      if ( !*(_DWORD *)(*v13 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v13, v11, v12);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v21 = 0LL;
  v14 = 0LL;
  v22 = 0LL;
  if ( (unsigned __int64)v7 >= MmUserProbeAddress )
  {
    v7 = (struct tagRECT *)MmUserProbeAddress;
  }
  v15 = *v7;
  v21 = *v7;
  if ( a3 )
  {
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (struct tagRECT *)MmUserProbeAddress;
    }
    v14 = *a4;
    v22 = *a4;
  }
  v22 = v14;
  v21 = v15;
  v16 = AddPalmRejectionDelayZone(a1, &v21, a3, &v22, a5);
  UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
  return v16;
}
