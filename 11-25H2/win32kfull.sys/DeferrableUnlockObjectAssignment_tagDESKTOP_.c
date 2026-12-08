/*
 * XREFs of ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?CleanupDirtyDesktops@@YAXXZ
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     _CloseDesktop
 *     _DestroyMenu
 *     DestroyClass
 *     InternalRegisterClassEx
 *     Menus::DecThreadDesktopMenusLock
 *     xxxCreateDesktopEx
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 */

void __fastcall DeferrableUnlockObjectAssignment<tagDESKTOP>(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    if ( IS_USERCRIT_OWNED_SHAREDONLY() )
    {
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)v5);
      if ( !v1[688] )
      {
        v1[688] = v1;
      }
      UserSessionState = W32GetUserSessionState(v3, v2);
      LockIntoDeferredUnlockObjectAssignmentList(UserSessionState + 20928, (__int64)(v1 + 688));
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)v5);
    }
    else
    {
      ObfDereferenceObject(v1);
    }
  }
}
