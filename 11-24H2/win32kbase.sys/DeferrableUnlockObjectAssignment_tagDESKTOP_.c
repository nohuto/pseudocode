/*
 * XREFs of ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 * Callers:
 *     DestroyProcessInfo
 *     HMFreeObject
 *     UserDeleteW32Thread
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 *     LockIntoDeferredUnlockObjectAssignmentList
 */

void __fastcall DeferrableUnlockObjectAssignment<tagDESKTOP>(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  PERESOURCE *v6; // [rsp+20h] [rbp-48h] BYREF
  char v7; // [rsp+48h] [rbp-20h]

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    if ( IS_USERCRIT_OWNED_SHAREDONLY() )
    {
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)&v6);
      if ( !v1[688] )
      {
        v1[688] = v1;
      }
      UserSessionState = W32GetUserSessionState(v3, v2, v4);
      LockIntoDeferredUnlockObjectAssignmentList(UserSessionState + 20928, (__int64)(v1 + 688));
      if ( v7 )
      {
        if ( v6 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(*v6);
        }
      }
    }
    else
    {
      ObfDereferenceObject(v1);
    }
  }
}
