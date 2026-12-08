/*
 * XREFs of KiAddThreadToPrcbQueue
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiGroupSchedulingGenerationEnd
 *     KiRemoveThreadFromSchedulingGroup
 * Callees:
 *     KeInsertQueueDpc
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiIsThreadExemptFromForcePark
 *     KiReadGuestSchedulerAssistPriority
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

int *__fastcall KiAddThreadToPrcbQueue(__int64 a1, __int64 a2, int a3, int a4, char a5, int *a6)
{
  __int64 v7; // r15
  __int64 v10; // rcx
  _WORD *v11; // rdx
  int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  _QWORD *v16; // r14
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int8 v23; // dl
  int *result; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rax
  int v29; // eax
  bool v30; // zf
  __int64 v31; // rax
  __int64 v32; // rcx
  bool v33; // bl
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  __int128 v36; // [rsp+20h] [rbp-38h] BYREF
  int v37; // [rsp+68h] [rbp+10h] BYREF

  v7 = a3;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a2 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    v33 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority(a2, 0LL) != *(_DWORD *)(a2 + 1024) )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v34 = (_QWORD *)(a2 + 1008);
      if ( *(_QWORD *)(a2 + 1008) == 1LL )
      {
        v35 = (_QWORD *)qword_140F230A8;
        v33 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140F230A8 != &KiUpdateVpThreadPriorityListHead )
        {
          goto LABEL_15;
        }
        *v34 = &KiUpdateVpThreadPriorityListHead;
        *(_QWORD *)(a2 + 1016) = v35;
        *v35 = v34;
        qword_140F230A8 = a2 + 1008;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v33 )
      {
        KeInsertQueueDpc(&KiUpdateVpThreadPriorityDpc, 0LL, 0LL);
      }
    }
  }
  v10 = *(_QWORD *)(a1 + 36416);
  if ( (*(_DWORD *)(a2 + 120) & 0x2000) != 0 && v10 )
  {
    v11 = *(_WORD **)(a2 + 576);
    v12 = 0;
    v13 = *(unsigned __int8 *)(a1 + 208);
    if ( (unsigned __int16)v13 >= *v11 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = *(_QWORD *)&v11[4 * v13 + 4];
    }
    if ( (v10 & v14) == v10 && !a5 )
    {
      v15 = *(_QWORD *)(a1 + 36424);
      v16 = (_QWORD *)(v15 + 16 * (v7 + 4));
      v36 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v36 + 1) = v15;
        *(_QWORD *)&v36 = 0LL;
        v17 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v15, (__int64)&v36);
        if ( v17 )
        {
          KxWaitForLockOwnerShip((__int64)&v36, v17);
        }
      }
      else
      {
        v37 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v37);
          }
          while ( *(_QWORD *)v15 );
        }
      }
      v18 = (_QWORD *)(a2 + 216);
      if ( !a4 )
      {
        v19 = (_QWORD *)v16[1];
        if ( (_QWORD *)*v19 != v16 )
        {
          goto LABEL_15;
        }
        *v18 = v16;
        *(_QWORD *)(a2 + 224) = v19;
        *v19 = v18;
        v16[1] = v18;
LABEL_21:
        *(_DWORD *)(v15 + 8) |= 1 << v7;
        *(_DWORD *)(a2 + 536) |= 0x80000000;
        if ( ++*(_DWORD *)(v15 + 12) == 1 )
        {
          _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v15 + 720) + 392LL), *(_QWORD *)(v15 + 712));
        }
        v21 = *(unsigned int *)(a2 + 84);
        *(_DWORD *)(a2 + 1784) = v21;
        *(_QWORD *)(v15 + 16) += v21;
        KiUpdateSoftParkElectionStatisticsOnInsertion(v15, a2);
        if ( KeIsForceParkingEnabled() && (*(_BYTE *)(a1 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue(a1, v15);
        }
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          _m_prefetchw(&v36);
          v22 = v36;
          if ( (_QWORD)v36 )
          {
            goto LABEL_28;
          }
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v36 + 1),
                             0LL,
                             (signed __int64)&v36) != &v36 )
          {
            v22 = KxWaitForLockChainValid((__int64 *)&v36);
LABEL_28:
            *(_QWORD *)&v36 = 0LL;
            v23 = BYTE8(v36);
            if ( ((v23 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v22 + 8), *((__int64 *)&v36 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll(v22 + 8);
            }
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v15, 0LL);
        }
        v12 = 1;
        goto LABEL_31;
      }
      v20 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) == v16 )
      {
        *v18 = v20;
        *(_QWORD *)(a2 + 224) = v16;
        *(_QWORD *)(v20 + 8) = v18;
        *v16 = v18;
        _bittestandreset((signed __int32 *)(a1 + 33756), v7);
        goto LABEL_21;
      }
LABEL_15:
      __fastfail(3u);
    }
  }
  else
  {
    v12 = 0;
  }
  v25 = (_QWORD *)(a2 + 216);
  v26 = (_QWORD *)(a1 + 16 * (v7 + 2116));
  if ( a4 )
  {
    v28 = *v26;
    if ( *(_QWORD **)(*v26 + 8LL) != v26 )
    {
      goto LABEL_15;
    }
    *v25 = v28;
    *(_QWORD *)(a2 + 224) = v26;
    *(_QWORD *)(v28 + 8) = v25;
    *v26 = v25;
    _bittestandset((signed __int32 *)(a1 + 33756), v7);
  }
  else
  {
    v27 = (_QWORD *)v26[1];
    if ( (_QWORD *)*v27 != v26 )
    {
      goto LABEL_15;
    }
    *v25 = v26;
    *(_QWORD *)(a2 + 224) = v27;
    *v27 = v25;
    v26[1] = v25;
  }
  v29 = *(_DWORD *)(a1 + 33752);
  v30 = ++*(_DWORD *)(a1 + 34420) == 1;
  *(_DWORD *)(a1 + 33752) = v29 | (1 << v7);
  if ( v30 && !*(_QWORD *)(a1 + 33840) )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 384LL), *(_QWORD *)(a1 + 200));
  }
  v31 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v31;
  v32 = *(_QWORD *)(a1 + 36424);
  *(_QWORD *)(a1 + 34424) += v31;
  KiUpdateSoftParkElectionStatisticsOnInsertion(v32, a2);
  if ( KeIsForceParkingEnabled() && (*(_BYTE *)(a1 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue((_QWORD *)a1);
  }
LABEL_31:
  result = a6;
  *a6 = v12;
  return result;
}
