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
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rcx
  _BYTE v12[48]; // [rsp+28h] [rbp-40h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(UserSessionState + 43512)) )
  {
    __int2c();
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v12);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v12);
  if ( !*(_DWORD *)(W32GetUserSessionState(v3) + 20944) && !IS_USERCRIT_OWNED_SHAREDONLY(v5, v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3764);
  }
  if ( !PtiCurrent(v5, v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3765);
  }
  if ( (*((_DWORD *)a1 + 16) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3766);
  }
  v6 = *((_DWORD *)a1 + 16);
  if ( (v6 & 0x1000) == 0 )
  {
    *((_DWORD *)a1 + 16) = v6 | 0x1000;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    v7 = _HMPheFromObjectWorker((__int64)a1);
    *(_BYTE *)(v7 + 25) &= ~2u;
    v10 = PtiCurrent(v9, v8);
    v11 = *((_QWORD *)v10 + 137);
    if ( v11 )
    {
      *((_QWORD *)a1 + 11) = v11;
    }
    *((_QWORD *)v10 + 137) = a1;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v12);
}
