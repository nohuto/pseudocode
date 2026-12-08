/*
 * XREFs of ExpAcquireFastResourceExclusiveSlow
 * Callers:
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceExclusiveLite
 * Callees:
 *     ExpWaitForFastResource
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeWakeAddressAll
 *     KiAbEntryRemoveFromTree
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall ExpAcquireFastResourceExclusiveSlow(
        PERESOURCE a1,
        __int64 a2,
        __int64 a3,
        _KLOCK_ENTRY *a4,
        char a5)
{
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // r14
  char v10; // r13
  __int64 v11; // rdx
  signed __int64 Flink; // rax
  signed __int64 v13; // rcx
  signed __int64 v14; // rtt
  POWNER_ENTRY OwnerTable; // rax
  POWNER_ENTRY *v16; // rcx
  char v17; // al
  char v18; // r12
  __int64 v19; // rax
  char v20; // di
  int v21; // r15d
  bool v22; // r12
  int v23; // edi
  char v24; // al
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  volatile signed __int64 *v27; // rax
  unsigned __int8 v28; // dl
  volatile signed __int64 *v29; // rax
  unsigned __int8 v30; // dl
  void *v31; // rsi
  _DWORD *SchedulerAssist; // r8
  int v33; // ett
  ULONG **v34; // rax
  __int64 v35; // rcx
  volatile signed __int64 *v36; // [rsp+20h] [rbp-50h] BYREF
  OWNER_ENTRY *p_OwnerEntry; // [rsp+28h] [rbp-48h]
  __int64 v38; // [rsp+30h] [rbp-40h]
  __int128 v39; // [rsp+38h] [rbp-38h] BYREF
  __int128 v40; // [rsp+48h] [rbp-28h]
  __int128 v41; // [rsp+58h] [rbp-18h] BYREF
  _KLOCK_ENTRY *v42; // [rsp+68h] [rbp-8h]
  __int64 retaddr; // [rsp+A8h] [rbp+38h]
  ULONG *p_ActiveEntries; // [rsp+B8h] [rbp+48h]

  p_ActiveEntries = &a1->ActiveEntries;
  v5 = 0LL;
  v42 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v38 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v36 = 0LL;
  p_OwnerEntry = &a1->OwnerEntry;
  v10 = 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = _InterlockedExchange64((volatile __int64 *)&a1->OwnerEntry, (__int64)&v36);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)&v36, (_QWORD *)v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v36, (volatile __int64 *)&a1->OwnerEntry);
  }
  _m_prefetchw(a1);
  Flink = (signed __int64)a1->SystemResourcesList.Flink;
  do
  {
    if ( Flink )
    {
      LOBYTE(v11) = 0;
      v13 = Flink | 2;
      if ( (Flink | 2) == Flink )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v13 = 1LL;
      v11 = 1LL;
    }
    v14 = Flink;
    Flink = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v13, Flink);
  }
  while ( v14 != Flink );
  if ( !(_BYTE)v11 )
  {
LABEL_11:
    *((_QWORD *)&v39 + 1) = 0LL;
    *((_QWORD *)&v41 + 1) = &v41;
    *(_QWORD *)&v41 = &v41;
    OwnerTable = a1->OwnerTable;
    *((_QWORD *)&v40 + 1) = 393217LL;
    *(_QWORD *)&v40 = a3;
    v42 = a4;
    if ( OwnerTable )
    {
      v16 = *(POWNER_ENTRY **)&OwnerTable->0;
      if ( *v16 != OwnerTable )
      {
        goto LABEL_31;
      }
      *((_QWORD *)&v39 + 1) = *(_QWORD *)&OwnerTable->0;
      v11 = (__int64)&v39;
      *(_QWORD *)&v39 = OwnerTable;
      *v16 = (POWNER_ENTRY)&v39;
      *(_QWORD *)&OwnerTable->0 = &v39;
    }
    else
    {
      *((_QWORD *)&v39 + 1) = &v39;
      *(_QWORD *)&v39 = &v39;
      a1->OwnerTable = (POWNER_ENTRY)&v39;
    }
    if ( a4 )
    {
      a4->CrossThreadReleasableAndBusyByte |= 2u;
      if ( (__int64)a4->LockState.LockState < 0 )
      {
        KiAbEntryRemoveFromTree(a4, v11);
      }
      a4->WaitingByte = 1;
      a4->CrossThreadReleasableAndBusyByte &= ~2u;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(&v36, retaddr);
LABEL_17:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v10 = 0;
      ExpWaitForFastResource((__int64)a1, (__int64)&v39, 66084);
      if ( a4 )
      {
        KeAbPreAcquire((__int64)a1, a4);
      }
      goto LABEL_21;
    }
    _m_prefetchw(&v36);
    v27 = v36;
    if ( !v36 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)p_OwnerEntry,
                                         0LL,
                                         (signed __int64)&v36) == &v36 )
      {
        goto LABEL_17;
      }
      v27 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v36);
    }
    v36 = 0LL;
    v28 = (unsigned __int8)p_OwnerEntry;
    if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64(v27 + 1, (__int64)p_OwnerEntry)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)(v27 + 1));
    }
    goto LABEL_17;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&v36);
    v29 = v36;
    if ( !v36 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)p_OwnerEntry,
                                         0LL,
                                         (signed __int64)&v36) == &v36 )
      {
        goto LABEL_21;
      }
      v29 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v36);
    }
    v36 = 0LL;
    v30 = (unsigned __int8)p_OwnerEntry;
    if ( ((v30 ^ (unsigned __int8)_InterlockedExchange64(v29 + 1, (__int64)p_OwnerEntry)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)(v29 + 1));
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(&v36, retaddr);
  }
LABEL_21:
  v17 = 13;
  if ( (a5 & 0x10) == 0 )
  {
    v17 = 1;
  }
  v18 = v17 | 2;
  p_ActiveEntries[8] = 1;
  if ( v10 )
  {
    v18 = v17;
  }
  v19 = a3;
  v20 = v18;
  v21 = v18 & 2;
  v22 = (v18 & 8) != 0;
  v23 = v20 & 4;
  LOBYTE(v5) = v23 != 0;
  *((_QWORD *)p_ActiveEntries + 2) = a3 | v5;
  if ( a4 )
  {
    v24 = a4->StaticByte & 0x3F;
    a4->AcquiredByte = 1;
    *((_BYTE *)p_ActiveEntries + 36) = (2 * v24) | 1;
    v19 = a3;
  }
  if ( v21 )
  {
    _disable();
  }
  if ( v23 )
  {
    KxAcquireSpinLock((PKSPIN_LOCK)(v19 + 1736));
    v31 = (void *)a3;
    v34 = (ULONG **)(a3 + 1744);
    v35 = *(_QWORD *)(a3 + 1744);
    if ( *(_QWORD *)(v35 + 8) != a3 + 1744 )
    {
LABEL_31:
      __fastfail(3u);
    }
    *(_QWORD *)p_ActiveEntries = v35;
    *((_QWORD *)p_ActiveEntries + 1) = v34;
    *(_QWORD *)(v35 + 8) = p_ActiveEntries;
    *v34 = p_ActiveEntries;
    result = KxReleaseSpinLock((volatile signed __int64 *)(a3 + 1736));
  }
  else
  {
    result = v19 + 1720;
    CurrentPrcb = *(struct _KPRCB **)result;
    if ( *(_QWORD *)(*(_QWORD *)result + 8LL) != result )
    {
      goto LABEL_31;
    }
    v31 = (void *)a3;
    *(_QWORD *)p_ActiveEntries = CurrentPrcb;
    *((_QWORD *)p_ActiveEntries + 1) = result;
    CurrentPrcb->CurrentThread = (_KTHREAD *)p_ActiveEntries;
    *(_QWORD *)result = p_ActiveEntries;
  }
  if ( v21 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v33 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v33 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( v23 )
  {
    if ( v22 && a4 )
    {
      KeAbMarkCrossThreadReleasable((__int64)CurrentPrcb, a4);
    }
    result = ObfReferenceObjectWithTag(v31, 'tlfD');
  }
  if ( v10 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
