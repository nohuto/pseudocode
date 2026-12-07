/*
 * XREFs of RtlpHeapTrkTrackRemove
 * Callers:
 *     RtlpCallInterceptRoutine
 * Callees:
 *     RtlFreeHeap
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkHash
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHeapTrkTrackRemove(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rsi
  volatile signed __int64 *v7; // rdx
  char *SchedulerSharedDataSlot; // r9
  __int64 i; // r8
  volatile signed __int64 **v10; // rcx
  _QWORD **v11; // rcx
  _QWORD *j; // rbx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  PVOID **v15; // rcx

  v4 = RtlpHeapTrkHash(a2);
  v5 = v4;
  v6 = 8LL * (v4 & 0xF);
  v7 = *(volatile signed __int64 **)(v6 + qword_1801D3808);
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v10 = (volatile signed __int64 **)&SchedulerSharedDataSlot[8 * i];
      if ( !*v10 )
      {
        if ( v10 )
        {
          *v10 = v7;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended(v7, (__int64)v7);
  }
  v11 = (_QWORD **)(16 * v5 + qword_1801D3308);
  for ( j = *v11; ; j = (_QWORD *)*j )
  {
    if ( j == v11 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v6 + qword_1801D3808));
      return;
    }
    if ( j[3] == a2 && j[2] == a1 )
    {
      break;
    }
  }
  v13 = (_QWORD *)*j;
  if ( *(_QWORD **)(*j + 8LL) != j || (v14 = (_QWORD *)j[1], (_QWORD *)*v14 != j) )
  {
    __fastfail(3u);
  }
  *v14 = v13;
  v13[1] = v14;
  RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v6 + qword_1801D3808));
  v15 = (PVOID **)j[4];
  if ( v15 )
  {
    RtlpHeapTrkDereferenceStack(v15);
    j[4] = 0LL;
  }
  RtlFreeHeap(HeapHandle, 0, j);
}
