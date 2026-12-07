/*
 * XREFs of RtlpWnfProcessCurrentDescriptor
 * Callers:
 *     RtlpWnfNotificationThread
 *     RtlpWnfRetryTimerCallback
 * Callees:
 *     memcmp
 *     NtGetCompleteWnfStateSubscription
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlFreeHeap
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpWnfCalculateRetryTime
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpWnfProcessCurrentDescriptor(_WNF_STATE_NAME *OldSubscriptionId, int a2, _DWORD *a3, _DWORD *a4)
{
  ULONG64 *v5; // r12
  _RTL_SRWLOCK *v6; // rcx
  _RTL_SRWLOCK *v9; // rbp
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  int v12; // esi
  int v13; // eax
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  __int64 **v17; // rdi
  __int64 *i; // rax
  ULONG64 *v19; // rax
  int v20; // ecx
  void *v21; // r8

  *a3 = 1;
  v5 = 0LL;
  v6 = (_RTL_SRWLOCK *)(qword_1801D3280 + 8);
  *a4 = 0;
  RtlAcquireSRWLockShared(v6);
  v9 = (_RTL_SRWLOCK *)qword_1801D3280;
  v10 = *(_QWORD *)(qword_1801D3280 + 24);
  v11 = *(_QWORD *)(qword_1801D3280 + 16);
  if ( (v10 & 1) != 0 )
  {
    if ( !v11 )
    {
      goto LABEL_35;
    }
    v11 ^= qword_1801D3280 + 16;
  }
  v12 = v10 & 1;
  if ( !v11 )
  {
    goto LABEL_35;
  }
  do
  {
    v13 = memcmp(&OldSubscriptionId[1], (const void *)(v11 - 16), 8uLL);
    if ( v13 < 0 )
    {
      v14 = *(_QWORD *)v11;
      if ( v12 && v14 )
      {
        v11 ^= v14;
        continue;
      }
      goto LABEL_5;
    }
    if ( v13 <= 0 )
    {
      break;
    }
    v14 = *(_QWORD *)(v11 + 8);
    if ( v12 && v14 )
    {
      v11 ^= v14;
      continue;
    }
LABEL_5:
    v11 = v14;
  }
  while ( v11 );
  if ( !v11 || (v15 = v11 - 32) == 0 || *(_QWORD *)(v15 + 8) != *OldSubscriptionId )
  {
LABEL_35:
    RtlReleaseSRWLockShared(v9 + 1);
    return;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v15 + 64));
  v16 = *(_DWORD *)(v15 + 124);
  if ( !v16 )
  {
    goto LABEL_11;
  }
  if ( v16 == 1 )
  {
    if ( !a2 )
    {
      v21 = *(void **)(v15 + 128);
      if ( v21 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      }
      *(_QWORD *)(v15 + 128) = OldSubscriptionId;
      *a3 = 0;
    }
LABEL_34:
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v15 + 64));
    v9 = (_RTL_SRWLOCK *)qword_1801D3280;
    goto LABEL_35;
  }
  if ( a2 )
  {
    goto LABEL_34;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(v15 + 128));
  *(_QWORD *)(v15 + 128) = 0LL;
LABEL_11:
  *(_DWORD *)(v15 + 124) = 1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 88)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v15 + 64));
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(qword_1801D3280 + 8));
  v17 = (__int64 **)(v15 + 72);
  while ( 1 )
  {
    if ( (unsigned int)RtlpWnfWalkUserSubscriptionList((__int64)OldSubscriptionId, (_RTL_SRWLOCK *)v15, 0) == -1073741267 )
    {
      *a4 = 1;
    }
    if ( (unsigned int)RtlpWnfWalkUserSubscriptionList((__int64)OldSubscriptionId, (_RTL_SRWLOCK *)v15, 1) == -1073741267 )
    {
      *a4 = 1;
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v15 + 64));
    for ( i = *v17; i != (__int64 *)v17; i = (__int64 *)*i )
    {
      *((_DWORD *)i + 37) = 0;
    }
    v19 = *(ULONG64 **)(v15 + 128);
    if ( !v19 )
    {
      break;
    }
    *(_QWORD *)(v15 + 128) = 0LL;
    OldSubscriptionId = (_WNF_STATE_NAME *)v19;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v15 + 64));
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
    v5 = (ULONG64 *)OldSubscriptionId;
    *a4 = 0;
  }
  if ( *a4 )
  {
    *(_QWORD *)(v15 + 128) = OldSubscriptionId;
    *(_DWORD *)(v15 + 124) = 2;
    if ( OldSubscriptionId == (_WNF_STATE_NAME *)v5 )
    {
      v5 = 0LL;
    }
    RtlpWnfCalculateRetryTime(v15);
    *a3 = 0;
  }
  else
  {
    v20 = *(_DWORD *)(v15 + 24);
    *(_DWORD *)(v15 + 124) = 0;
    if ( !v20 || (signed int)(OldSubscriptionId[2].Data[0] - v20) > 0 )
    {
      *(_DWORD *)(v15 + 24) = OldSubscriptionId[2].Data[0];
    }
  }
  NtGetCompleteWnfStateSubscription(
    OldSubscriptionId + 1,
    (ULONG64 *)OldSubscriptionId,
    OldSubscriptionId[3].Data[0],
    *a4 != 0 ? 0xC000022D : 0,
    0LL,
    0);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v15 + 64));
  RtlpDereferenceWnfNameSubscription((char *)v15);
  if ( v5 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
}
