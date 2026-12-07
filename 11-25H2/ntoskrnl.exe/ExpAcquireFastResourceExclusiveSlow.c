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
        signed __int64 *a1,
        __int64 a2,
        __int64 a3,
        _KLOCK_ENTRY *a4,
        char a5)
{
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // r14
  char v10; // r13
  __int64 v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rcx
  signed __int64 v14; // rtt
  signed __int64 v15; // rax
  _QWORD *v16; // rcx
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
  __int64 v33; // rdx
  int v34; // ett
  signed __int64 **v35; // rax
  signed __int64 v36; // rcx
  volatile signed __int64 *v37; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int64 *v38; // [rsp+28h] [rbp-48h]
  __int64 v39; // [rsp+30h] [rbp-40h]
  __int128 v40; // [rsp+38h] [rbp-38h] BYREF
  __int128 v41; // [rsp+48h] [rbp-28h]
  __int128 v42; // [rsp+58h] [rbp-18h] BYREF
  _KLOCK_ENTRY *v43; // [rsp+68h] [rbp-8h]
  __int64 retaddr; // [rsp+A8h] [rbp+38h]
  signed __int64 *v45; // [rsp+B8h] [rbp+48h]

  v45 = a1 + 8;
  v5 = 0LL;
  v43 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v39 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v37 = 0LL;
  v38 = a1 + 6;
  v10 = 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = _InterlockedExchange64(a1 + 6, (__int64)&v37);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)&v37, (_QWORD *)v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v37, a1 + 6);
  }
  _m_prefetchw(a1);
  v12 = *a1;
  do
  {
    if ( v12 )
    {
      LOBYTE(v11) = 0;
      v13 = v12 | 2;
      if ( (v12 | 2) == v12 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v13 = 1LL;
      v11 = 1LL;
    }
    v14 = v12;
    v12 = _InterlockedCompareExchange64(a1, v13, v12);
  }
  while ( v14 != v12 );
  if ( !(_BYTE)v11 )
  {
LABEL_11:
    *((_QWORD *)&v40 + 1) = 0LL;
    *((_QWORD *)&v42 + 1) = &v42;
    *(_QWORD *)&v42 = &v42;
    v15 = a1[2];
    *((_QWORD *)&v41 + 1) = 393217LL;
    *(_QWORD *)&v41 = a3;
    v43 = a4;
    if ( v15 )
    {
      v16 = *(_QWORD **)(v15 + 8);
      if ( *v16 != v15 )
      {
        goto LABEL_31;
      }
      *((_QWORD *)&v40 + 1) = *(_QWORD *)(v15 + 8);
      v11 = (__int64)&v40;
      *(_QWORD *)&v40 = v15;
      *v16 = &v40;
      *(_QWORD *)(v15 + 8) = &v40;
    }
    else
    {
      *((_QWORD *)&v40 + 1) = &v40;
      *(_QWORD *)&v40 = &v40;
      a1[2] = (signed __int64)&v40;
    }
    if ( a4 )
    {
      a4->CrossThreadReleasableAndBusyByte |= 2u;
      if ( (__int64)a4->LockState.LockState < 0 )
      {
        KiAbEntryRemoveFromTree((char *)a4, v11);
      }
      a4->WaitingByte = 1;
      a4->CrossThreadReleasableAndBusyByte &= ~2u;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(&v37, retaddr);
LABEL_17:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v10 = 0;
      ExpWaitForFastResource((__int64)a1, (__int64)&v40, 66084);
      if ( a4 )
      {
        KeAbPreAcquire((__int64)a1, (__int64)a4, 0LL);
      }
      goto LABEL_21;
    }
    _m_prefetchw(&v37);
    v27 = v37;
    if ( !v37 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v38, 0LL, (signed __int64)&v37) == &v37 )
      {
        goto LABEL_17;
      }
      v27 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v37);
    }
    v37 = 0LL;
    v28 = (unsigned __int8)v38;
    if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64(v27 + 1, (__int64)v38)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)(v27 + 1));
    }
    goto LABEL_17;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&v37);
    v29 = v37;
    if ( !v37 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v38, 0LL, (signed __int64)&v37) == &v37 )
      {
        goto LABEL_21;
      }
      v29 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v37);
    }
    v37 = 0LL;
    v30 = (unsigned __int8)v38;
    if ( ((v30 ^ (unsigned __int8)_InterlockedExchange64(v29 + 1, (__int64)v38)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)(v29 + 1));
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(&v37, retaddr);
  }
LABEL_21:
  v17 = 13;
  if ( (a5 & 0x10) == 0 )
  {
    v17 = 1;
  }
  v18 = v17 | 2;
  *((_DWORD *)v45 + 8) = 1;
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
  v45[2] = a3 | v5;
  if ( a4 )
  {
    v24 = a4->StaticByte & 0x3F;
    a4->AcquiredByte = 1;
    *((_BYTE *)v45 + 36) = (2 * v24) | 1;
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
    v35 = (signed __int64 **)(a3 + 1744);
    v36 = *(_QWORD *)(a3 + 1744);
    if ( *(_QWORD *)(v36 + 8) != a3 + 1744 )
    {
LABEL_31:
      __fastfail(3u);
    }
    *v45 = v36;
    v45[1] = (signed __int64)v35;
    *(_QWORD *)(v36 + 8) = v45;
    *v35 = v45;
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
    *v45 = (signed __int64)CurrentPrcb;
    v45[1] = result;
    CurrentPrcb->CurrentThread = (_KTHREAD *)v45;
    *(_QWORD *)result = v45;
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
        v33 = (unsigned int)result;
        LODWORD(v33) = result & 0xFFDFFFFF;
        v34 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v34 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb, v33, SchedulerAssist);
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
