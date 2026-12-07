/*
 * XREFs of PfpPartitionIterate
 * Callers:
 *     PfFileInfoNotify
 *     PfPowerActionNotify
 *     PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 *     PfpProcessScenarioPhase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtectionCacheAware
 *     ExReleaseRundownProtectionCacheAware
 *     KeSetEvent
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PfpPartitionGetFirst
 *     PfpPartitionReferenceParentSafe
 *     PfTFiNotifyFileInfoDeleteCallback
 *     PfTFiNotifyFileStreamCreateCallback
 *     PsDereferencePartition
 */

__int64 __fastcall PfpPartitionIterate(__int64 a1, char a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 *First; // rbx
  unsigned __int64 v9; // rdi
  volatile __int64 *v10; // rdi
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v12; // rdx
  volatile __int64 *v13; // r14
  volatile __int64 *v14; // rdi
  __int64 *v15; // rbp
  __int64 v16; // rcx
  volatile __int64 *v17; // rcx
  unsigned __int8 v18; // al
  __int64 v19; // rdi
  __int64 v20; // r9
  __int64 v21; // r10
  int Callback; // eax
  int v23; // ebp
  __int64 v24; // r9
  signed __int64 *v25; // rcx
  signed __int64 v26; // r8
  unsigned __int64 v27; // r8
  __int128 v28; // [rsp+20h] [rbp-58h] BYREF
  __int64 v29; // [rsp+30h] [rbp-48h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v4 = 0;
  v5 = a3;
  First = PfpPartitionGetFirst((__int64)&unk_140E67398);
  if ( !First )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( ((a2 & 1) == 0 || *((_DWORD *)First + 150) < *((_DWORD *)First + 151))
      && ((a2 & 2) == 0 || *((_DWORD *)First + 152) < *((_DWORD *)First + 153))
      && ((a2 & 4) == 0 || (*((_DWORD *)First + 19) & 1) == 0) )
    {
      v19 = PfpPartitionReferenceParentSafe(First);
      if ( v19 )
      {
        if ( a1 == v20 )
        {
          Callback = PfTFiNotifyFileInfoDeleteCallback((__int64)First, v5);
        }
        else if ( a1 == v21 )
        {
          Callback = PfTFiNotifyFileStreamCreateCallback((__int64)First, v5);
        }
        else
        {
          Callback = guard_dispatch_icall_no_overrides((__int64)First, v5);
        }
        v23 = Callback;
        PsDereferencePartition(v19, 1951426128LL);
        if ( v23 < 0 && (v4 & 0x80000000) == 0 )
        {
          v4 = v23;
        }
        if ( (a2 & 8) != 0 && v23 >= 0 )
        {
          break;
        }
      }
    }
    v28 = 0LL;
    v29 = 0LL;
    v10 = (volatile __int64 *)(First[1] + 888);
    *(_QWORD *)&v28 = 0LL;
    *((_QWORD *)&v28 + 1) = v10;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v29) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v12 = (_QWORD *)_InterlockedExchange64(v10, (__int64)&v28);
      if ( v12 )
      {
        KxWaitForLockOwnerShip((__int64)&v28, v12);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v28, v10);
    }
    v13 = (volatile __int64 *)First[3];
    v14 = v10 + 1;
    while ( v13 != v14 )
    {
      v15 = (__int64 *)(v13 - 3);
      if ( ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v13 - 1)) )
      {
        goto LABEL_20;
      }
      v13 = (volatile __int64 *)*v13;
    }
    v15 = 0LL;
LABEL_20:
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v28, retaddr);
      goto LABEL_5;
    }
    _m_prefetchw(&v28);
    v16 = v28;
    if ( !(_QWORD)v28 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v28 + 1), 0LL, (signed __int64)&v28) == &v28 )
      {
        goto LABEL_5;
      }
      v16 = KxWaitForLockChainValid((__int64 *)&v28);
    }
    *(_QWORD *)&v28 = 0LL;
    v17 = (volatile __int64 *)(v16 + 8);
    v18 = BYTE8(v28);
    if ( ((v18 ^ (unsigned __int8)_InterlockedExchange64(v17, *((__int64 *)&v28 + 1))) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)v17);
    }
LABEL_5:
    v9 = (unsigned __int8)v29;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v29);
    }
    __writecr8(v9);
    ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)First[2]);
    First = v15;
    if ( !v15 )
    {
      return v4;
    }
    v5 = a3;
  }
  if ( First )
  {
    v24 = First[2];
    v25 = (signed __int64 *)(*(_QWORD *)v24 + *(_DWORD *)(v24 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v24 + 20)));
    _m_prefetchw(v25);
    while ( 1 )
    {
      while ( 1 )
      {
        v26 = *v25;
        if ( (*v25 & 1) != 0 )
        {
          break;
        }
        if ( v26 == _InterlockedCompareExchange64(v25, v26 - 2, v26) )
        {
          return v4;
        }
      }
      if ( v26 != 1 )
      {
        break;
      }
      v25 = *(signed __int64 **)v24;
    }
    v27 = v26 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      KeSetEvent((PRKEVENT)(v27 + 8), 0, 0);
    }
  }
  return v4;
}
