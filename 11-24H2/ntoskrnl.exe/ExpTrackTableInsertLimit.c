/*
 * XREFs of ExpTrackTableInsertLimit
 * Callers:
 *     ExPoolSetLimit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPlFindLimitEntry
 *     ExpPlGrowTableIfNeeded
 *     KeAcquireInStackQueuedSpinLock
 *     KeGenericCallDpcEx
 *     KeReleaseInStackQueuedSpinLock
 *     ZwCreateWnfStateName
 */

__int64 __fastcall ExpTrackTableInsertLimit(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // esi
  KDEFERRED_ROUTINE *Pool2; // rdi
  __int64 v5; // rsi
  _WNF_STATE_NAME *v6; // r14
  __int64 v7; // r8
  _QWORD *v8; // rcx
  __int64 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int i; // esi
  __int64 v13; // rbp
  _QWORD *v14; // r15
  _QWORD *v15; // r14
  __int64 LimitEntry; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int j; // edx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  unsigned int k; // ebx
  void *v23; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+58h] [rbp-30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  v3 = ExpPlGrowTableIfNeeded();
  if ( v3 >= 0 )
  {
    Pool2 = (KDEFERRED_ROUTINE *)ExAllocatePool2(
                                   POOL_FLAG_NON_PAGED,
                                   56LL * (unsigned int)(*(_DWORD *)(a1 + 4) - 1) + 64,
                                   'looP');
    if ( Pool2 )
    {
      v5 = 0LL;
      *(_DWORD *)Pool2 = *(_DWORD *)(a1 + 4);
      while ( (unsigned int)v5 < *(_DWORD *)(a1 + 4) )
      {
        v6 = (_WNF_STATE_NAME *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'looP');
        v7 = 56LL * (unsigned int)v5;
        *(_QWORD *)((char *)Pool2 + v7 + 8) = v6;
        if ( !v6 )
        {
          v3 = -1073741670;
          goto LABEL_23;
        }
        v6[1] = (_WNF_STATE_NAME)*(unsigned int *)(48 * v5 + a1 + 8);
        v8 = (_QWORD *)((char *)Pool2 + v7 + 24);
        v9 = (__int64 *)(48 * v5 + a1 + 24);
        v10 = 2LL;
        do
        {
          *(v8 - 1) = *(v9 - 1);
          v11 = *v9;
          v9 += 2;
          *v8 = v11;
          v8 += 3;
          --v10;
        }
        while ( v10 );
        StateName = 0LL;
        if ( ZwCreateWnfStateName(&StateName, WnfTemporaryStateName, WnfDataScopeSystem, 0, 0LL, 4u, &unk_140E29110) >= 0 )
        {
          v6[8] = StateName;
        }
        v5 = (unsigned int)(v5 + 1);
      }
      KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
      for ( i = 0; i < *(_DWORD *)Pool2; ++i )
      {
        v13 = 56LL * i;
        v14 = *(_QWORD **)((char *)Pool2 + v13 + 8);
        v15 = v14 + 1;
        LimitEntry = ExpPlFindLimitEntry(*((_DWORD *)v14 + 2));
        if ( LimitEntry )
        {
          *v15 = v2;
          v2 = v14 + 1;
          *(_QWORD *)((char *)Pool2 + v13 + 8) = LimitEntry;
        }
        else
        {
          StateName = (_WNF_STATE_NAME)(*v15 & (-1LL << (BYTE4(ExPoolLimitState) & 0x1F)));
          v17 = qword_140E29108;
          v18 = (37
               * (BYTE2(StateName.Data[1])
                + 37
                * (BYTE1(StateName.Data[1])
                 + 37
                 * (LOBYTE(StateName.Data[1])
                  + 37
                  * (HIBYTE(StateName.Data[0])
                   + 37
                   * (BYTE2(StateName.Data[0])
                    + 37 * (BYTE1(StateName.Data[0]) + 37 * (LOBYTE(StateName.Data[0]) + 11623883)))))))
               + HIBYTE(StateName.Data[1])) & (unsigned int)((HIDWORD(ExPoolLimitState) >> 5) - 1);
          *v14 = *(_QWORD *)(qword_140E29108 + 8 * v18);
          *(_QWORD *)(v17 + 8 * v18) = v14;
          LODWORD(ExPoolLimitState) = ExPoolLimitState + 1;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeGenericCallDpcEx((KDEFERRED_ROUTINE *)ExpLimitInsertDpc, Pool2);
      for ( j = 0; j < *(_DWORD *)Pool2; *((_QWORD *)Pool2 + 7 * v20 + 1) = 0LL )
      {
        v20 = j++;
      }
      v3 = 0;
      while ( v2 )
      {
        v21 = v2 - 1;
        v2 = (_QWORD *)*v2;
        ExFreePoolWithTag(v21, 0);
      }
LABEL_23:
      for ( k = 0; k < *(_DWORD *)Pool2; ++k )
      {
        v23 = (void *)*((_QWORD *)Pool2 + 7 * k + 1);
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 0);
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v3;
}
