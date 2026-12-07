/*
 * XREFs of ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?EndShutdown@@YAXJ@Z
 *     DestroyWindowStation
 *     FreeDesktop
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 */

void __fastcall DeferrableUnlockObjectAssignment<tagWINDOWSTATION>(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_QWORD *)*a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    if ( IS_USERCRIT_OWNED_SHAREDONLY((__int64)a1, a2) )
    {
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)v5);
      if ( !v2[28] )
      {
        v2[28] = v2;
      }
      UserSessionState = W32GetUserSessionState(v3);
      LockIntoDeferredUnlockObjectAssignmentList(UserSessionState + 20912, (__int64)(v2 + 28));
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)v5);
    }
    else
    {
      ObfDereferenceObject(v2);
    }
  }
}
