/*
 * XREFs of ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 * Callers:
 *     DestroyBaseWindow
 * Callees:
 *     ??$vInitAndLock@UtagObjLock@@@?$ObjectLockBase@UtagObjLock@@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@$$V@@IEAAXAEAUtagObjLock@@@Z
 *     ??0?$ObjectLockBase@UtagObjLock@@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@$$V@@IEAA@AEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@@QEAA@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DeleteBaseWindowProperties(struct tagBWND *a1, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  _BYTE v13[40]; // [rsp+28h] [rbp-50h] BYREF

  v2 = (unsigned __int64 *)*((_QWORD *)a1 + 10);
  v4 = 0LL;
  DomainSharedBase<>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock>::ObjectLockBase<tagObjLock>((__int64)v13, a2);
  DomainSharedBase<>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock>::vInitAndLock<tagObjLock>((__int64)v13, v2, v5);
  LockRefactorStagingAssertOwned(*((struct _KTHREAD ***)a1 + 10), v6, v7);
  v8 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 24LL);
  if ( v8 )
  {
    v9 = *(unsigned int *)(v8 + 4);
    v10 = (__int64 *)(v8 + 8);
    if ( *(_DWORD *)(v8 + 4) )
    {
      do
      {
        if ( (*((_WORD *)v10 + 5) & 0x8001) == 0x8001 )
        {
          v11 = *v10;
          if ( v4 )
          {
            *(_QWORD *)(v11 + 8) = v4;
          }
          v4 = v11;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 166);
        }
        v10 += 2;
        --v9;
      }
      while ( v9 );
    }
    GreDeleteFastMutex(*(char **)(*((_QWORD *)a1 + 10) + 24LL));
    *(_QWORD *)(*((_QWORD *)a1 + 10) + 24LL) = 0LL;
  }
  DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v13);
  if ( v4 )
  {
    do
    {
      v12 = *(_QWORD *)(v4 + 8);
      (**(void (__fastcall ***)(__int64))v4)(v4);
      v4 = v12;
    }
    while ( v12 );
  }
}
