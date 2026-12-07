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
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int8 v25; // dl
  int *result; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rax
  int v31; // eax
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  bool v37; // bl
  _QWORD *v38; // rax
  _QWORD *v39; // rdx
  __int128 v40; // [rsp+20h] [rbp-38h] BYREF
  int v41; // [rsp+68h] [rbp+10h] BYREF

  v7 = a3;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a2 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    v37 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority(a2, 0LL) != *(_DWORD *)(a2 + 1024) )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v38 = (_QWORD *)(a2 + 1008);
      if ( *(_QWORD *)(a2 + 1008) == 1LL )
      {
        v39 = (_QWORD *)qword_140F230A8;
        v37 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140F230A8 != &KiUpdateVpThreadPriorityListHead )
        {
          goto LABEL_15;
        }
        *v38 = &KiUpdateVpThreadPriorityListHead;
        *(_QWORD *)(a2 + 1016) = v39;
        *v39 = v38;
        qword_140F230A8 = a2 + 1008;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v37 )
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
      v40 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v40 + 1) = v15;
        *(_QWORD *)&v40 = 0LL;
        v17 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v15, (__int64)&v40);
        if ( v17 )
        {
          KxWaitForLockOwnerShip((__int64)&v40, v17);
        }
      }
      else
      {
        v41 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v41);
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
        if ( (unsigned __int8)KeIsForceParkingEnabled(v23, v22)
          && (*(_BYTE *)(a1 + 35) & 0x20) != 0
          && !KiIsThreadExemptFromForcePark(a2) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue(a1, v15);
        }
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          _m_prefetchw(&v40);
          v24 = v40;
          if ( (_QWORD)v40 )
          {
            goto LABEL_28;
          }
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v40 + 1),
                             0LL,
                             (signed __int64)&v40) != &v40 )
          {
            v24 = KxWaitForLockChainValid((__int64 *)&v40);
LABEL_28:
            *(_QWORD *)&v40 = 0LL;
            v25 = BYTE8(v40);
            if ( ((v25 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v24 + 8), *((__int64 *)&v40 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll(v24 + 8);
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
  v27 = (_QWORD *)(a2 + 216);
  v28 = (_QWORD *)(a1 + 16 * (v7 + 2116));
  if ( a4 )
  {
    v30 = *v28;
    if ( *(_QWORD **)(*v28 + 8LL) != v28 )
    {
      goto LABEL_15;
    }
    *v27 = v30;
    *(_QWORD *)(a2 + 224) = v28;
    *(_QWORD *)(v30 + 8) = v27;
    *v28 = v27;
    _bittestandset((signed __int32 *)(a1 + 33756), v7);
  }
  else
  {
    v29 = (_QWORD *)v28[1];
    if ( (_QWORD *)*v29 != v28 )
    {
      goto LABEL_15;
    }
    *v27 = v28;
    *(_QWORD *)(a2 + 224) = v29;
    *v29 = v27;
    v28[1] = v27;
  }
  v31 = *(_DWORD *)(a1 + 33752);
  v32 = ++*(_DWORD *)(a1 + 34420) == 1;
  *(_DWORD *)(a1 + 33752) = v31 | (1 << v7);
  if ( v32 && !*(_QWORD *)(a1 + 33840) )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 384LL), *(_QWORD *)(a1 + 200));
  }
  v33 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v33;
  v34 = *(_QWORD *)(a1 + 36424);
  *(_QWORD *)(a1 + 34424) += v33;
  KiUpdateSoftParkElectionStatisticsOnInsertion(v34, a2);
  if ( (unsigned __int8)KeIsForceParkingEnabled(v36, v35)
    && (*(_BYTE *)(a1 + 35) & 0x20) != 0
    && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue((_QWORD *)a1);
  }
LABEL_31:
  result = a6;
  *a6 = v12;
  return result;
}
