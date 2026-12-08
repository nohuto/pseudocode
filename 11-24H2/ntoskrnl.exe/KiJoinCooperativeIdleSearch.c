/*
 * XREFs of KiJoinCooperativeIdleSearch
 * Callers:
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiJoinCooperativeIdleSearch(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r15
  __int16 v5; // ax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r13
  char v11; // r10
  unsigned int v12; // r9d
  __int64 v13; // r8
  _KSCHEDULER_SUBNODE *v14; // r11
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  _QWORD *v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int8 v22; // dl
  __int128 v24; // [rsp+20h] [rbp-10h] BYREF

  SchedulerSubNode = a1->SchedulerSubNode;
  v5 = *(_WORD *)(a2 + 1058);
  v7 = 32LL * *(unsigned __int16 *)(a2 + 1056);
  v8 = a3 + 16 * (*(unsigned __int16 *)(a3 + 8) + 1LL);
  v9 = a2 + 16LL * *(unsigned __int16 *)(a2 + 1056);
  *(_WORD *)(a3 + 10) = v5;
  v10 = v7 + a2;
  v11 = 0;
  v12 = 0;
  v24 = 0LL;
  if ( v5 )
  {
    do
    {
      v13 = v8 + 16LL * v12;
      v14 = *(_KSCHEDULER_SUBNODE **)(KiSubNodes + 8LL * *(unsigned __int16 *)(v10 + 2LL * v12 + 1064));
      *(_OWORD *)v13 = *(_OWORD *)(v9 + 16LL * v12 + 1064);
      if ( v14 == SchedulerSubNode )
      {
        *(_QWORD *)(v8 + 16LL * v12) &= ~a1->GroupSetMember;
        *(_QWORD *)(v13 + 8) &= ~a1->SharedReadyQueueMask;
      }
      v15 = v14->NonParkedSet & ~v14->IdleCpuSet;
      *(_QWORD *)(v13 + 8) &= v15;
      *(_QWORD *)(v8 + 16LL * v12) &= v15;
      *(_QWORD *)(v8 + 16LL * v12) &= v14->StealableLocalReadyQueues | v14->StealableStandbyThreads;
      v16 = *(_QWORD *)(v13 + 8) & v14->StealableSharedReadyQueues;
      *(_QWORD *)(v13 + 8) = v16;
      if ( *(_QWORD *)(v8 + 16LL * v12) || v16 )
      {
        v11 = 1;
      }
      ++v12;
    }
    while ( v12 < *(unsigned __int16 *)(a3 + 10) );
    if ( v11 )
    {
      *((_QWORD *)&v24 + 1) = a2;
      *(_QWORD *)&v24 = 0LL;
      v17 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v24);
      if ( v17 )
      {
        KxWaitForLockOwnerShip((__int64)&v24, v17);
      }
      v18 = 0;
      *(_QWORD *)a3 = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) ^= (*(_QWORD *)(a2 + 16) ^ (*(_QWORD *)(a2 + 16) + 128LL)) & 0xFFFFFFFFFFFFFF80uLL;
      if ( *(_WORD *)(a3 + 10) )
      {
        do
        {
          v19 = 2LL * v18;
          *(_QWORD *)(v8 + 8 * v19) &= ~*(_QWORD *)(a2 + 16LL * v18 + 1064);
          *(_QWORD *)(v8 + 8 * v19 + 8) &= ~*(_QWORD *)(a2 + 16LL * v18 + 1072);
          _InterlockedOr64((volatile signed __int64 *)(a2 + 16LL * v18 + 1064), *(_QWORD *)(v8 + 16LL * v18));
          _InterlockedOr64((volatile signed __int64 *)(a2 + 16LL * v18 + 1072), *(_QWORD *)(v8 + 16LL * v18 + 8));
          v20 = *(_QWORD *)(v8 + 16LL * v18++);
          *(_QWORD *)(a3 + 8 * v19 + 16) = v20;
          *(_QWORD *)(a3 + 8 * v19 + 24) = *(_QWORD *)(v8 + 8 * v19 + 8);
        }
        while ( v18 < *(unsigned __int16 *)(a3 + 10) );
      }
      *(_QWORD *)(a2 + 8LL * a1->GroupIndex + 24) = *(_QWORD *)a3;
      *(_QWORD *)(a2 + 8) |= a1->GroupSetMember;
      _m_prefetchw(&v24);
      v21 = v24;
      if ( !(_QWORD)v24 )
      {
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v24 + 1),
                           0LL,
                           (signed __int64)&v24) == &v24 )
        {
          return 1;
        }
        v21 = KxWaitForLockChainValid((__int64 *)&v24);
      }
      *(_QWORD *)&v24 = 0LL;
      v22 = BYTE8(v24);
      if ( ((v22 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), *((__int64 *)&v24 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v21 + 8);
      }
      return 1;
    }
  }
  return 0;
}
