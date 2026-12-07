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
  struct _KPRCB *p_CpuType; // rdx
  unsigned __int8 v16; // si
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *v18; // r8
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
  _QWORD *v34; // rax
  struct _KPRCB *v35; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  unsigned __int32 v37; // eax
  __int64 v38; // rdx
  unsigned __int32 v39; // ett
  unsigned __int32 *v40; // r8
  unsigned __int8 v41; // r14
  char v42; // r15
  char v43; // r13
  unsigned __int32 *v44; // r8
  unsigned __int32 v46; // eax
  __int64 v47; // rdx
  unsigned __int32 v48; // ett
  unsigned __int32 v49; // eax
  __int64 v50; // rdx
  unsigned __int32 v51; // ett
  char v52; // r12
  int v53; // r15d
  int v54; // esi
  int v55; // r12d
  unsigned __int8 StaticByte; // al
  _QWORD *v57; // rax
  unsigned __int32 *v58; // r8
  unsigned __int32 *v59; // r8
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v61; // eax
  __int64 v62; // rdx
  unsigned __int32 v63; // ett
  unsigned __int32 v64; // eax
  __int64 v65; // rdx
  unsigned __int32 v66; // ett
  _QWORD *v67; // rax
  unsigned __int32 v68; // eax
  __int64 v69; // rdx
  unsigned __int32 v70; // ett
  _QWORD *v71; // rax
  __int64 v72; // rdx
  volatile signed __int64 *v73; // r14
  _QWORD *v74; // rax
  __int64 v75; // rcx
  char v76; // [rsp+20h] [rbp-60h]
  unsigned __int8 v77; // [rsp+28h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v79; // [rsp+48h] [rbp-38h] BYREF
  __int128 v80; // [rsp+58h] [rbp-28h]
  __int128 v81; // [rsp+68h] [rbp-18h] BYREF
  _KLOCK_ENTRY *v82; // [rsp+78h] [rbp-8h]
  __int64 retaddr; // [rsp+B8h] [rbp+38h]
  char v84; // [rsp+C0h] [rbp+40h]

  CurrentIrql = 0;
  v82 = 0LL;
  v6 = 0;
  v7 = a4;
  v77 = 0;
  v8 = 0;
  v84 = 0;
  v11 = BugCheckParameter2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  _disable();
  v12 = 1;
  v13 = 0LL;
  v76 = 1;
  if ( (*(_QWORD *)&BugCheckParameter2->MxCsr & 1) != 0 && BugCheckParameter2->HalReserved[1] == v7 )
  {
    p_CpuType = (struct _KPRCB *)&BugCheckParameter2->CpuType;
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
        p_CpuType = BugCheckParameter2;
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
  if ( p_CpuType == (struct _KPRCB *)1 )
  {
LABEL_131:
    CurrentIrql = KeGetCurrentIrql();
    v77 = CurrentIrql;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    BugCheckParameter2 = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)BugCheckParameter2->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v68 = *SchedulerAssist;
      do
      {
        v69 = v68;
        LODWORD(v69) = v68 & 0xFFDFFFFF;
        v70 = v68;
        v68 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v68 & 0xFFDFFFFF, v68);
      }
      while ( v70 != v68 );
      if ( (v68 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(BugCheckParameter2, v69, SchedulerAssist);
      }
    }
    _enable();
    v8 = 1;
    v7 = a4;
    v12 = 0;
    v84 = 1;
    v76 = 0;
    if ( (*(_QWORD *)&v11->MxCsr & 1) != 0 && v11->HalReserved[1] == a4 )
    {
      p_CpuType = (struct _KPRCB *)&v11->CpuType;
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
          p_CpuType = BugCheckParameter2;
          break;
        }
      }
    }
  }
  if ( p_CpuType && (p_CpuType->Number & 0x400) == 0 )
  {
    if ( p_CpuType == (struct _KPRCB *)&v11->CpuType )
    {
      ++*(_DWORD *)&p_CpuType->NestingLevel;
LABEL_122:
      if ( v12 )
      {
        BugCheckParameter2 = KeGetCurrentPrcb();
        v59 = (unsigned __int32 *)BugCheckParameter2->SchedulerAssist;
        if ( v59 )
        {
          _m_prefetchw(v59);
          v64 = *v59;
          do
          {
            v65 = v64;
            LODWORD(v65) = v64 & 0xFFDFFFFF;
            v66 = v64;
            v64 = _InterlockedCompareExchange((volatile signed __int32 *)v59, v64 & 0xFFDFFFFF, v64);
          }
          while ( v66 != v64 );
          if ( (v64 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(BugCheckParameter2, v65, v59);
            v8 = v84;
          }
        }
        _enable();
        v43 = 0;
      }
      else
      {
        v43 = v76;
      }
      if ( v8 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v84 = 0;
      }
      if ( a3 )
      {
        KeAbPostReleaseEx((ULONG_PTR)v11, (ULONG_PTR)a3);
        a3 = 0LL;
      }
      v41 = v77;
      v6 = 1;
      v42 = v84;
      goto LABEL_79;
    }
    _InterlockedAdd64((volatile signed __int64 *)v11, 4uLL);
    if ( (char *)a2 != &v11->CpuType )
    {
      *(_QWORD *)(a2 + 24) = v11;
    }
    v67 = (_QWORD *)(v7 + 1720);
    *(_QWORD *)(a2 + 16) = v7;
    *(_DWORD *)(a2 + 32) = 1;
    BugCheckParameter2 = *(struct _KPRCB **)(v7 + 1720);
    if ( BugCheckParameter2->CurrentThread == (_KTHREAD *)(v7 + 1720) )
    {
      *(_QWORD *)a2 = BugCheckParameter2;
      *(_QWORD *)(a2 + 8) = v67;
      BugCheckParameter2->CurrentThread = (_KTHREAD *)a2;
      *v67 = a2;
      goto LABEL_122;
    }
LABEL_58:
    __fastfail(3u);
  }
  if ( (a5 & 8) == 0 )
  {
LABEL_116:
    v43 = v76;
    v41 = v77;
    v42 = v84;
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
    v77 = v16;
    v18 = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v18 )
    {
      _m_prefetchw(v18);
      v37 = *v18;
      do
      {
        v38 = v37;
        LODWORD(v38) = v37 & 0xFFDFFFFF;
        v39 = v37;
        v37 = _InterlockedCompareExchange((volatile signed __int32 *)v18, v37 & 0xFFDFFFFF, v37);
      }
      while ( v39 != v37 );
      if ( (v37 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v38, v18);
      }
    }
    _enable();
    v84 = 1;
    v76 = 0;
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = &v11->PrcbLock;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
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
    v52 = 1;
    if ( (a5 & 0x10) != 0 )
    {
      v52 = 13;
    }
    v53 = v52 & 2;
    v54 = v52 & 4;
    v55 = v52 & 8;
    if ( (char *)a2 != &v11->CpuType )
    {
      *(_QWORD *)(a2 + 24) = v11;
    }
    *(_DWORD *)(a2 + 32) = 1;
    *(_QWORD *)(a2 + 16) = a4 | (v54 != 0);
    if ( a3 )
    {
      StaticByte = a3->StaticByte;
      a3->AcquiredByte = 1;
      *(_BYTE *)(a2 + 36) = (2 * (StaticByte & 0x3F)) | 1;
    }
    if ( v53 )
    {
      _disable();
    }
    if ( v54 )
    {
      KxAcquireSpinLock((PKSPIN_LOCK)(a4 + 1736));
      v71 = (_QWORD *)(a4 + 1744);
      v72 = *(_QWORD *)(a4 + 1744);
      if ( *(_QWORD *)(v72 + 8) != a4 + 1744 )
      {
        goto LABEL_58;
      }
      *(_QWORD *)a2 = v72;
      *(_QWORD *)(a2 + 8) = v71;
      *(_QWORD *)(v72 + 8) = a2;
      *v71 = a2;
      KxReleaseSpinLock((volatile signed __int64 *)(a4 + 1736));
    }
    else
    {
      v57 = (_QWORD *)(a4 + 1720);
      BugCheckParameter2 = *(struct _KPRCB **)(a4 + 1720);
      if ( BugCheckParameter2->CurrentThread != (_KTHREAD *)(a4 + 1720) )
      {
        goto LABEL_58;
      }
      *(_QWORD *)a2 = BugCheckParameter2;
      *(_QWORD *)(a2 + 8) = v57;
      BugCheckParameter2->CurrentThread = (_KTHREAD *)a2;
      *v57 = a2;
    }
    if ( v53 )
    {
      BugCheckParameter2 = KeGetCurrentPrcb();
      v58 = (unsigned __int32 *)BugCheckParameter2->SchedulerAssist;
      if ( v58 )
      {
        _m_prefetchw(v58);
        v61 = *v58;
        do
        {
          v62 = v61;
          LODWORD(v62) = v61 & 0xFFDFFFFF;
          v63 = v61;
          v61 = _InterlockedCompareExchange((volatile signed __int32 *)v58, v61 & 0xFFDFFFFF, v61);
        }
        while ( v63 != v61 );
        if ( (v61 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(BugCheckParameter2, v62, v58);
        }
      }
      _enable();
    }
    if ( v54 )
    {
      if ( v55 && a3 )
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
      KiAbEntryRemoveFromTree((char *)a3, v23);
    }
    a3->WaitingByte = 1;
    a3->CrossThreadReleasableAndBusyByte &= ~2u;
  }
  v26 = a4;
  *((_QWORD *)&v81 + 1) = &v81;
  *(_QWORD *)&v81 = &v81;
  CurrentThread = v11->CurrentThread;
  *((_QWORD *)&v79 + 1) = 0LL;
  *((_QWORD *)&v80 + 1) = 393217LL;
  *(_QWORD *)&v80 = a4;
  v82 = a3;
  if ( CurrentThread )
  {
    Flink = CurrentThread->Header.WaitListHead.Flink;
    if ( (_KTHREAD *)Flink->Flink != CurrentThread )
    {
      goto LABEL_58;
    }
    *((_QWORD *)&v79 + 1) = CurrentThread->Header.WaitListHead.Flink;
    *(_QWORD *)&v79 = CurrentThread;
    Flink->Flink = (struct _LIST_ENTRY *)&v79;
    CurrentThread->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v79;
  }
  else
  {
    *((_QWORD *)&v79 + 1) = &v79;
    *(_QWORD *)&v79 = &v79;
  }
  v11->CurrentThread = (_KTHREAD *)&v79;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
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
    v73 = (volatile signed __int64 *)(v26 + 1736);
    KxAcquireSpinLock((PKSPIN_LOCK)(v26 + 1736));
    v74 = (_QWORD *)(a4 + 1744);
    v75 = *(_QWORD *)(a4 + 1744);
    if ( *(_QWORD *)(v75 + 8) != a4 + 1744 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)a2 = v75;
    *(_QWORD *)(a2 + 8) = v74;
    *(_QWORD *)(v75 + 8) = a2;
    *v74 = a2;
    KxReleaseSpinLock(v73);
  }
  else
  {
    v34 = (_QWORD *)(v26 + 1720);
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
    v40 = (unsigned __int32 *)v35->SchedulerAssist;
    if ( v40 )
    {
      _m_prefetchw(v40);
      v49 = *v40;
      do
      {
        v50 = v49;
        LODWORD(v50) = v49 & 0xFFDFFFFF;
        v51 = v49;
        v49 = _InterlockedCompareExchange((volatile signed __int32 *)v40, v49 & 0xFFDFFFFF, v49);
      }
      while ( v51 != v49 );
      if ( (v49 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v35, v50, v40);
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
  v41 = v77;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v77);
  }
  __writecr8(v77);
  v42 = 0;
  ExpWaitForFastResource((__int64)v11, (__int64)&v79, 66116);
  *(_BYTE *)(a2 + 37) &= ~4u;
  if ( a3 )
  {
    KeAbPreAcquire((__int64)v11, (__int64)a3, 0LL);
  }
  v43 = v76;
  v6 = 1;
LABEL_79:
  if ( v43 )
  {
    BugCheckParameter2 = KeGetCurrentPrcb();
    v44 = (unsigned __int32 *)BugCheckParameter2->SchedulerAssist;
    if ( v44 )
    {
      _m_prefetchw(v44);
      v46 = *v44;
      do
      {
        v47 = v46;
        LODWORD(v47) = v46 & 0xFFDFFFFF;
        v48 = v46;
        v46 = _InterlockedCompareExchange((volatile signed __int32 *)v44, v46 & 0xFFDFFFFF, v46);
      }
      while ( v48 != v46 );
      if ( (v46 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(BugCheckParameter2, v47, v44);
      }
    }
    _enable();
  }
  if ( v42 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
    }
    __writecr8(v41);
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
