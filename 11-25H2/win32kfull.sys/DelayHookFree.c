/*
 * XREFs of ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     FreeHook
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DelayHookFree(struct tagHOOK *a1)
{
  __int64 UserSessionState; // rax
  int v3; // eax
  __int64 v4; // rax
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rcx
  _BYTE v7[48]; // [rsp+28h] [rbp-40h] BYREF

  UserSessionState = W32GetUserSessionState();
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(UserSessionState + 43512)) )
  {
    __int2c();
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v7);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v7);
  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944) && !IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3764);
  }
  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3765);
  }
  if ( (*((_DWORD *)a1 + 16) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3766);
  }
  v3 = *((_DWORD *)a1 + 16);
  if ( (v3 & 0x1000) == 0 )
  {
    *((_DWORD *)a1 + 16) = v3 | 0x1000;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    v4 = _HMPheFromObjectWorker((__int64)a1);
    *(_BYTE *)(v4 + 25) &= ~2u;
    v5 = PtiCurrent();
    v6 = *((_QWORD *)v5 + 137);
    if ( v6 )
    {
      *((_QWORD *)a1 + 11) = v6;
    }
    *((_QWORD *)v5 + 137) = a1;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v7);
}
