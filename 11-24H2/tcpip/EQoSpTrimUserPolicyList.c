/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x140133548
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x140141D44 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     EQoSLookupPolicyTableEx @ 0x140108938 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x140137164 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x14016E5FC (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupUrlSection @ 0x14016E634 (EQoSpCleanupUrlSection.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     EQoSIsUserLoggedOn @ 0x1402574D0 (EQoSIsUserLoggedOn.c)
 */

void EQoSpTrimUserPolicyList()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rsi
  PVOID *i; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  void *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  void *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v0 = 0LL;
  NewIrql = 0;
  v1 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    if ( i[4] )
    {
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, *((unsigned int *)i + 6) + 40LL, 1951617349LL);
      v4 = Pool2;
      if ( !Pool2 )
        break;
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[3] = 0LL;
      Pool2[4] = 0LL;
      Pool2[2] = Pool2 + 5;
      *((_DWORD *)Pool2 + 2) = *((_DWORD *)i + 6);
      memmove(Pool2 + 5, i[4], *((unsigned int *)i + 6));
      v4[3] = i[2];
      *v4 = v0;
      v0 = v4;
    }
  }
  _InterlockedDecrement(&dword_1402300B8);
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v5 = v0;
    if ( !v0 )
      break;
    v6 = v0[2];
    v0 = (_QWORD *)*v0;
    if ( (unsigned __int8)EQoSIsUserLoggedOn(v6) )
    {
      ExFreePoolWithTag(v5, 0x74535145u);
    }
    else
    {
      *v5 = v1;
      v1 = v5;
    }
  }
  while ( v1 )
  {
    v13 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = v1;
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v1[2], 0LL);
    v9 = v8;
    if ( v8 && v8[2] == v1[3] )
    {
      EQoSpCleanupNetPolicyBlocks(v8, qword_14022E2A0, &v13);
      v10 = (void *)v9[7];
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10);
        v9[7] = 0LL;
      }
      if ( !(unsigned __int8)EQoSpCleanupPolicyTableIfEmpty(v9) )
        v9[2] = MEMORY[0xFFFFF78000000014];
    }
    _InterlockedAdd(&EQoSpPolicyCount, HIDWORD(v13));
    _InterlockedAdd(&EQoSpPolicyWithMinBwCount, v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 0x74535145u);
  }
}
