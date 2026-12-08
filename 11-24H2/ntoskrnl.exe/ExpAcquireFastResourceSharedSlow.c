/*
 * XREFs of ExpAcquireFastResourceSharedSlow
 * Callers:
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceSharedLite
 * Callees:
 *     ExpWaitForFastResource
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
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

__int64 __fastcall ExpAcquireFastResourceSharedSlow(
        struct _KPRCB *BugCheckParameter2,
        __int64 a2,
        _KLOCK_ENTRY *a3,
        unsigned __int64 a4,
        char a5)
{
  unsigned __int8 CurrentIrql; // r12
  unsigned __int8 v6; // si
  unsigned __int64 v7; // r10
  char v8; // r9
  struct _KPRCB *v11; // rbx
  char v12; // r11
  __int64 v13; // r14
  __int64 v14; // r9
  char *p_CpuType; // rdx
  unsigned __int8 v16; // si
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v18; // r8
  _QWORD *v19; // rdx
  signed __int64 v20; // rax
  char v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  signed __int64 v24; // rcx
  signed __int64 v25; // rtt
  unsigned __int64 v26; // rdx
  _KTHREAD *CurrentThread; // rax
  __int64 Next; // rax
  unsigned __int8 Lock; // dl
  char v30; // r12
  int v31; // esi
  int v32; // r15d
  int v33; // r12d
  __int64 *v34; // rax
  struct _KPRCB *v35; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  signed __int32 *v39; // r8
  unsigned __int8 v40; // r14
  char v41; // r15
  char v42; // r13
  signed __int32 *v43; // r8
  signed __int32 v45; // eax
  signed __int32 v46; // ett
  signed __int32 v47; // eax
  signed __int32 v48; // ett
  char v49; // r12
  int v50; // r15d
  int v51; // esi
  int v52; // r12d
  unsigned __int8 StaticByte; // al
  __int64 *v54; // rax
  signed __int32 *v55; // r8
  signed __int32 *v56; // r8
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v58; // eax
  signed __int32 v59; // ett
  signed __int32 v60; // eax
  signed __int32 v61; // ett
  __int64 *v62; // rax
  signed __int32 v63; // eax
  signed __int32 v64; // ett
  __int64 *v65; // rax
  __int64 v66; // rdx
  volatile signed __int64 *v67; // r14
  __int64 *v68; // rax
  __int64 v69; // rcx
  char v70; // [rsp+20h] [rbp-60h]
  unsigned __int8 v71; // [rsp+28h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v73; // [rsp+48h] [rbp-38h] BYREF
  __int128 v74; // [rsp+58h] [rbp-28h]
  __int128 v75; // [rsp+68h] [rbp-18h] BYREF
  _KLOCK_ENTRY *v76; // [rsp+78h] [rbp-8h]
  __int64 retaddr; // [rsp+B8h] [rbp+38h]
  char v78; // [rsp+C0h] [rbp+40h]

  CurrentIrql = 0;
  v76 = 0LL;
  v6 = 0;
  v7 = a4;
  v71 = 0;
  v8 = 0;
  v78 = 0;
  v11 = BugCheckParameter2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  _disable();
  v12 = 1;
  v13 = 0LL;
  v70 = 1;
  if ( (*(_QWORD *)&BugCheckParameter2->MxCsr & 1) != 0 && BugCheckParameter2->HalReserved[1] == v7 )
  {
    p_CpuType = &BugCheckParameter2->CpuType;
  }
  else
  {
    v14 = 0LL;
    BugCheckParameter2 = *(struct _KPRCB **)(v7 + 1720);
    p_CpuType = 0LL;
    while ( BugCheckParameter2 != (struct _KPRCB *)(v7 + 1720) )
    {
      if ( (BugCheckParameter2->Number & 0x200) == 0 && (struct _KPRCB *)BugCheckParameter2->IdleThread == v11 )
      {
        p_CpuType = (char *)BugCheckParameter2;
        break;
      }
      BugCheckParameter2 = *(struct _KPRCB **)&BugCheckParameter2->MxCsr;
      if ( (unsigned __int64)++v14 > 6 )
      {
        goto LABEL_131;
      }
    }
    v8 = 0;
  }
  if ( p_CpuType == (char *)1 )
  {
LABEL_131:
    CurrentIrql = KeGetCurrentIrql();
    v71 = CurrentIrql;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    BugCheckParameter2 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)BugCheckParameter2->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v63 = *SchedulerAssist;
      do
      {
        v64 = v63;
        v63 = _InterlockedCompareExchange(SchedulerAssist, v63 & 0xFFDFFFFF, v63);
      }
      while ( v64 != v63 );
      if ( (v63 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)BugCheckParameter2);
      }
    }
    _enable();
    v8 = 1;
    v7 = a4;
    v12 = 0;
    v78 = 1;
    v70 = 0;
    if ( (*(_QWORD *)&v11->MxCsr & 1) != 0 && v11->HalReserved[1] == a4 )
    {
      p_CpuType = &v11->CpuType;
    }
    else
    {
      p_CpuType = 0LL;
      for ( BugCheckParameter2 = *(struct _KPRCB **)(a4 + 1720);
            BugCheckParameter2 != (struct _KPRCB *)(a4 + 1720);
            BugCheckParameter2 = *(struct _KPRCB **)&BugCheckParameter2->MxCsr )
      {
        if ( (BugCheckParameter2->Number & 0x200) == 0 && (struct _KPRCB *)BugCheckParameter2->IdleThread == v11 )
        {
          p_CpuType = (char *)BugCheckParameter2;
          break;
        }
      }
    }
  }
  if ( p_CpuType && (p_CpuType[37] & 4) == 0 )
  {
    if ( p_CpuType == &v11->CpuType )
    {
      ++*((_DWORD *)p_CpuType + 8);
LABEL_122:
      if ( v12 )
      {
        BugCheckParameter2 = KeGetCurrentPrcb();
        v56 = (signed __int32 *)BugCheckParameter2->SchedulerAssist;
        if ( v56 )
        {
          _m_prefetchw(v56);
          v60 = *v56;
          do
          {
            v61 = v60;
            v60 = _InterlockedCompareExchange(v56, v60 & 0xFFDFFFFF, v60);
          }
          while ( v61 != v60 );
          if ( (v60 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)BugCheckParameter2);
            v8 = v78;
          }
        }
        _enable();
        v42 = 0;
      }
      else
      {
        v42 = v70;
      }
      if ( v8 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v78 = 0;
      }
      if ( a3 )
      {
        KeAbPostReleaseEx((ULONG_PTR)v11, (ULONG_PTR)a3);
        a3 = 0LL;
      }
      v40 = v71;
      v6 = 1;
      v41 = v78;
      goto LABEL_79;
    }
    _InterlockedAdd64((volatile signed __int64 *)v11, 4uLL);
    if ( (char *)a2 != &v11->CpuType )
    {
      *(_QWORD *)(a2 + 24) = v11;
    }
    v62 = (__int64 *)(v7 + 1720);
    *(_QWORD *)(a2 + 16) = v7;
    *(_DWORD *)(a2 + 32) = 1;
    BugCheckParameter2 = *(struct _KPRCB **)(v7 + 1720);
    if ( BugCheckParameter2->CurrentThread == (_KTHREAD *)(v7 + 1720) )
    {
      *(_QWORD *)a2 = BugCheckParameter2;
      *(_QWORD *)(a2 + 8) = v62;
      BugCheckParameter2->CurrentThread = (_KTHREAD *)a2;
      *v62 = a2;
      goto LABEL_122;
    }
LABEL_58:
    __fastfail(3u);
  }
  if ( (a5 & 8) == 0 )
  {
LABEL_116:
    v42 = v70;
    v40 = v71;
    v41 = v78;
    goto LABEL_79;
  }
  if ( v12 )
  {
    v16 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v16, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v71 = v16;
    v18 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v18 )
    {
      _m_prefetchw(v18);
      v37 = *v18;
      do
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange(v18, v37 & 0xFFDFFFFF, v37);
      }
      while ( v38 != v37 );
      if ( (v37 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v78 = 1;
    v70 = 0;
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = &v11->PrcbLock;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v19 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v11->PrcbLock, (__int64)&LockHandle);
    if ( v19 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v19);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&v11->PrcbLock);
  }
  _m_prefetchw(v11);
  v20 = *(_QWORD *)&v11->MxCsr;
  do
  {
    v21 = 0;
    if ( v11->NextThread || LODWORD(v11->PriorityState) )
    {
      v22 = v20 | 2;
    }
    else
    {
      v22 = v20 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v23 = v22;
    if ( ((v22 & 2) != 0 || (a5 & 2) == 0) && (a5 & 4) == 0 || (v22 & 1) != 0 )
    {
      v24 = v22 | 2;
    }
    else
    {
      v21 = 1;
      v24 = v22 ^ (v22 ^ (v22 + 4)) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    if ( v24 == v20 )
    {
      break;
    }
    v25 = v20;
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v11, v24, v20);
  }
  while ( v25 != v20 );
  if ( v21 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v49 = 1;
    if ( (a5 & 0x10) != 0 )
    {
      v49 = 13;
    }
    v50 = v49 & 2;
    v51 = v49 & 4;
    v52 = v49 & 8;
    if ( (char *)a2 != &v11->CpuType )
    {
      *(_QWORD *)(a2 + 24) = v11;
    }
    *(_DWORD *)(a2 + 32) = 1;
    *(_QWORD *)(a2 + 16) = a4 | (v51 != 0);
    if ( a3 )
    {
      StaticByte = a3->StaticByte;
      a3->AcquiredByte = 1;
      *(_BYTE *)(a2 + 36) = (2 * (StaticByte & 0x3F)) | 1;
    }
    if ( v50 )
    {
      _disable();
    }
    if ( v51 )
    {
      KxAcquireSpinLock((PKSPIN_LOCK)(a4 + 1736));
      v65 = (__int64 *)(a4 + 1744);
      v66 = *(_QWORD *)(a4 + 1744);
      if ( *(_QWORD *)(v66 + 8) != a4 + 1744 )
      {
        goto LABEL_58;
      }
      *(_QWORD *)a2 = v66;
      *(_QWORD *)(a2 + 8) = v65;
      *(_QWORD *)(v66 + 8) = a2;
      *v65 = a2;
      KxReleaseSpinLock((volatile signed __int64 *)(a4 + 1736));
    }
    else
    {
      v54 = (__int64 *)(a4 + 1720);
      BugCheckParameter2 = *(struct _KPRCB **)(a4 + 1720);
      if ( BugCheckParameter2->CurrentThread != (_KTHREAD *)(a4 + 1720) )
      {
        goto LABEL_58;
      }
      *(_QWORD *)a2 = BugCheckParameter2;
      *(_QWORD *)(a2 + 8) = v54;
      BugCheckParameter2->CurrentThread = (_KTHREAD *)a2;
      *v54 = a2;
    }
    if ( v50 )
    {
      BugCheckParameter2 = KeGetCurrentPrcb();
      v55 = (signed __int32 *)BugCheckParameter2->SchedulerAssist;
      if ( v55 )
      {
        _m_prefetchw(v55);
        v58 = *v55;
        do
        {
          v59 = v58;
          v58 = _InterlockedCompareExchange(v55, v58 & 0xFFDFFFFF, v58);
        }
        while ( v59 != v58 );
        if ( (v58 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)BugCheckParameter2);
        }
      }
      _enable();
    }
    if ( v51 )
    {
      if ( v52 && a3 )
      {
        KeAbMarkCrossThreadReleasable((__int64)BugCheckParameter2, a3);
      }
      ObfReferenceObjectWithTag((PVOID)a4, 'tlfD');
    }
    a3 = 0LL;
    v6 = 1;
    goto LABEL_116;
  }
  ++LODWORD(v11->PriorityState);
  if ( a3 )
  {
    a3->CrossThreadReleasableAndBusyByte |= 2u;
    if ( (__int64)a3->LockState.LockState < 0 )
    {
      KiAbEntryRemoveFromTree(a3, v23);
    }
    a3->WaitingByte = 1;
    a3->CrossThreadReleasableAndBusyByte &= ~2u;
  }
  v26 = a4;
  *((_QWORD *)&v75 + 1) = &v75;
  *(_QWORD *)&v75 = &v75;
  CurrentThread = v11->CurrentThread;
  *((_QWORD *)&v73 + 1) = 0LL;
  *((_QWORD *)&v74 + 1) = 393217LL;
  *(_QWORD *)&v74 = a4;
  v76 = a3;
  if ( CurrentThread )
  {
    Flink = CurrentThread->Header.WaitListHead.Flink;
    if ( (_KTHREAD *)Flink->Flink != CurrentThread )
    {
      goto LABEL_58;
    }
    *((_QWORD *)&v73 + 1) = CurrentThread->Header.WaitListHead.Flink;
    *(_QWORD *)&v73 = CurrentThread;
    Flink->Flink = (struct _LIST_ENTRY *)&v73;
    CurrentThread->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v73;
  }
  else
  {
    *((_QWORD *)&v73 + 1) = &v73;
    *(_QWORD *)&v73 = &v73;
  }
  v11->CurrentThread = (_KTHREAD *)&v73;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&LockHandle);
    Next = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_48;
      }
      Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                     (volatile __int64 *)(Next + 8),
                                     (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll(Next + 8);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
  }
  v26 = a4;
LABEL_48:
  v30 = 0;
  if ( (a5 & 0x10) != 0 )
  {
    v30 = 4;
  }
  v31 = v30 & 4;
  v32 = v30 & 2;
  v33 = v30 & 8;
  if ( (char *)a2 != &v11->CpuType )
  {
    *(_QWORD *)(a2 + 24) = v11;
  }
  *(_DWORD *)(a2 + 32) = 1;
  LOBYTE(v13) = v31 != 0;
  *(_QWORD *)(a2 + 16) = v26 | v13;
  if ( a3 )
  {
    *(_BYTE *)(a2 + 36) = (2 * (a3->StaticByte & 0x3F)) | 1;
  }
  if ( v32 )
  {
    _disable();
  }
  if ( v31 )
  {
    v67 = (volatile signed __int64 *)(v26 + 1736);
    KxAcquireSpinLock((PKSPIN_LOCK)(v26 + 1736));
    v68 = (__int64 *)(a4 + 1744);
    v69 = *(_QWORD *)(a4 + 1744);
    if ( *(_QWORD *)(v69 + 8) != a4 + 1744 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)a2 = v69;
    *(_QWORD *)(a2 + 8) = v68;
    *(_QWORD *)(v69 + 8) = a2;
    *v68 = a2;
    KxReleaseSpinLock(v67);
  }
  else
  {
    v34 = (__int64 *)(v26 + 1720);
    v35 = *(struct _KPRCB **)(v26 + 1720);
    if ( v35->CurrentThread != (_KTHREAD *)(v26 + 1720) )
    {
      goto LABEL_58;
    }
    *(_QWORD *)a2 = v35;
    *(_QWORD *)(a2 + 8) = v34;
    v35->CurrentThread = (_KTHREAD *)a2;
    *v34 = a2;
  }
  if ( v32 )
  {
    v35 = KeGetCurrentPrcb();
    v39 = (signed __int32 *)v35->SchedulerAssist;
    if ( v39 )
    {
      _m_prefetchw(v39);
      v47 = *v39;
      do
      {
        v48 = v47;
        v47 = _InterlockedCompareExchange(v39, v47 & 0xFFDFFFFF, v47);
      }
      while ( v48 != v47 );
      if ( (v47 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v35);
      }
    }
    _enable();
  }
  if ( v31 )
  {
    if ( v33 && a3 )
    {
      KeAbMarkCrossThreadReleasable((__int64)v35, a3);
    }
    ObfReferenceObjectWithTag((PVOID)a4, 'tlfD');
  }
  *(_BYTE *)(a2 + 37) |= 4u;
  v40 = v71;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v71);
  }
  __writecr8(v71);
  v41 = 0;
  ExpWaitForFastResource((__int64)v11, (__int64)&v73, 66116);
  *(_BYTE *)(a2 + 37) &= ~4u;
  if ( a3 )
  {
    KeAbPreAcquire((__int64)v11, a3);
  }
  v42 = v70;
  v6 = 1;
LABEL_79:
  if ( v42 )
  {
    BugCheckParameter2 = KeGetCurrentPrcb();
    v43 = (signed __int32 *)BugCheckParameter2->SchedulerAssist;
    if ( v43 )
    {
      _m_prefetchw(v43);
      v45 = *v43;
      do
      {
        v46 = v45;
        v45 = _InterlockedCompareExchange(v43, v45 & 0xFFDFFFFF, v45);
      }
      while ( v46 != v45 );
      if ( (v45 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)BugCheckParameter2);
      }
    }
    _enable();
  }
  if ( v41 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
    }
    __writecr8(v40);
  }
  if ( a3 )
  {
    if ( v6 )
    {
      a3->AcquiredByte = 1;
    }
    else
    {
      KeAbPostReleaseEx((ULONG_PTR)v11, (ULONG_PTR)a3);
    }
    if ( (a5 & 0x10) != 0 )
    {
      KeAbMarkCrossThreadReleasable((__int64)BugCheckParameter2, a3);
    }
  }
  return v6;
}
