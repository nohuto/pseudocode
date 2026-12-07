/*
 * XREFs of DeleteProperties
 * Callers:
 *     <none>
 * Callees:
 *     ??$vInitAndLock@UtagObjLock@@@?$ObjectLockBase@UtagObjLock@@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@$$V@@IEAAXAEAUtagObjLock@@@Z
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RIMUnlockExclusive
 */

void __fastcall DeleteProperties(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // r14d
  __int64 i; // rbx
  __int16 v11; // cx
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  char v15; // [rsp+28h] [rbp-38h]
  __int128 v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+40h] [rbp-20h]
  char v18; // [rsp+48h] [rbp-18h]

  v3 = *(unsigned __int64 **)(a1 + 144);
  v5 = 0LL;
  v15 = 0;
  v17 = 0;
  v14 = W32GetUserSessionState(a1, a2, a3) + 43560;
  v16 = 0LL;
  v18 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    v18 = 1;
    DomainSharedBase<>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock>::vInitAndLock<tagObjLock>(
      (__int64)&v14,
      v3,
      v7);
  }
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v6, v7);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 4);
    for ( i = v8 + 8; v9; --v9 )
    {
      v11 = *(_WORD *)(i + 10);
      if ( (v11 & 1) != 0 )
      {
        if ( (v11 & 0x8001) == 0x8001 )
        {
          v12 = *(_QWORD **)i;
          if ( v5 )
          {
            v12[1] = v5;
          }
          v5 = v12;
        }
        else if ( (v11 & 8) != 0 )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL), 0, *(PVOID *)i);
        }
        else if ( (v11 & 4) == 0 )
        {
          GreDeleteFastMutex(*(char **)i);
        }
      }
      i += 16LL;
    }
    GreDeleteFastMutex(*(char **)(*(_QWORD *)(a1 + 144) + 24LL));
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0LL;
    if ( v17 && v18 )
    {
      if ( (_QWORD)v16 )
      {
        RIMUnlockExclusive((unsigned __int64 *)v16);
      }
      v17 = 0;
    }
    if ( v5 )
    {
      do
      {
        v13 = (_QWORD *)v5[1];
        (*(void (__fastcall **)(_QWORD *))*v5)(v5);
        v5 = v13;
      }
      while ( v13 );
    }
  }
  else if ( v17 && v18 )
  {
    if ( (_QWORD)v16 )
    {
      RIMUnlockExclusive((unsigned __int64 *)v16);
    }
  }
}
