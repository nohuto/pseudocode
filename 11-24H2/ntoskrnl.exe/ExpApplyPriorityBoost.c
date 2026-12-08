/*
 * XREFs of ExpApplyPriorityBoost
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpApplyPrewaitBoost
 *     ExpApplyRewaitBoost
 *     ExpConvertExclusiveToSharedLite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection
 *     ExAllocatePool2
 *     ExfReleaseRundownProtection
 *     HvlNotifyLongSpinWait
 *     IoBoostThreadIoPriority
 *     KeAbProcessEffectiveIoPriorityChange
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeAddressAll
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiSetPriorityBoost
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PsBoostThreadOutstandingIoQoS
 *     RtlCaptureStackBackTrace
 */

char __fastcall ExpApplyPriorityBoost(PERESOURCE a1, __int16 a2, __int64 a3)
{
  signed __int64 v3; // rax
  bool v4; // zf
  PERESOURCE v6; // r14
  __int64 v7; // rax
  int v8; // ebx
  int v9; // eax
  bool v10; // cc
  KSPIN_LOCK *p_SpinLock; // rdi
  int v12; // r12d
  int v13; // r13d
  unsigned __int8 CurrentIrql; // r15
  _QWORD *v15; // rdx
  int v16; // r8d
  unsigned __int8 v17; // dl
  char v18; // cl
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 TableSize; // eax
  ULONG_PTR OwnerThread; // rdi
  int v21; // ecx
  __int64 v22; // rax
  int v23; // eax
  signed __int32 v24; // esi
  ULONG *p_TableSize; // rcx
  __int64 Next; // rax
  unsigned __int8 Lock; // dl
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  volatile __int64 *v30; // rdi
  unsigned __int8 v31; // si
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  char v34; // dl
  unsigned __int64 v35; // rbx
  unsigned __int64 OldIrql; // rsi
  __int64 v37; // rsi
  int WaiterPriority; // r15d
  char v39; // r12
  unsigned __int8 v40; // si
  struct _KPRCB *v41; // r13
  unsigned int v42; // esi
  struct _SINGLE_LIST_ENTRY *v43; // rsi
  char v44; // r15
  POWNER_ENTRY OwnerTable; // rdi
  unsigned int v46; // eax
  unsigned int v47; // esi
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 v48; // eax
  ULONG_PTR v49; // r15
  int v50; // ecx
  __int64 v51; // rax
  int v52; // eax
  signed __int32 v53; // r12d
  int v54; // r13d
  _QWORD *v55; // r12
  unsigned int v56; // r12d
  struct _SINGLE_LIST_ENTRY *v57; // r12
  char v58; // r13
  struct _KPRCB *v59; // r14
  struct _KPRCB *v60; // r13
  signed __int64 v61; // rax
  signed __int64 v62; // rax
  volatile __int64 *v63; // rcx
  unsigned __int8 v64; // r15
  _QWORD *v65; // rdx
  POWNER_ENTRY v66; // rax
  unsigned __int8 v67; // si
  _KDPC *CurrentPrcb; // r15
  unsigned __int8 v69; // r12
  _KDPC *v70; // r13
  PVOID Pool2; // rax
  _QWORD *v72; // r12
  unsigned __int64 v73; // r15
  _QWORD *v74; // rcx
  _QWORD *v75; // rax
  _QWORD *v76; // r12
  unsigned __int64 v77; // r13
  signed __int32 v78; // r12d
  _QWORD *v79; // rax
  _QWORD *v80; // rdx
  volatile signed __int64 *v81; // rcx
  _EX_RUNDOWN_REF *v82; // rcx
  unsigned __int64 v83; // rtt
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-29h] BYREF
  int v86; // [rsp+50h] [rbp-11h]
  int v87; // [rsp+54h] [rbp-Dh]
  struct _SINGLE_LIST_ENTRY v88; // [rsp+58h] [rbp-9h] BYREF
  struct _SINGLE_LIST_ENTRY v89; // [rsp+60h] [rbp-1h] BYREF
  _QWORD *v90; // [rsp+68h] [rbp+7h]
  unsigned int v91; // [rsp+70h] [rbp+Fh]
  struct _KPRCB *v92; // [rsp+78h] [rbp+17h]
  unsigned __int64 v93; // [rsp+80h] [rbp+1Fh]
  __int64 retaddr; // [rsp+C0h] [rbp+5Fh]
  int v96; // [rsp+D0h] [rbp+6Fh]
  unsigned __int8 v97; // [rsp+E0h] [rbp+7Fh]
  int v98; // [rsp+E0h] [rbp+7Fh]
  int v99; // [rsp+E0h] [rbp+7Fh]
  char v100; // [rsp+E0h] [rbp+7Fh]

  LOBYTE(v3) = 0;
  v4 = (a1->ReservedLowFlags & 8) == 0;
  v6 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 )
  {
    return v3;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a3 + 544) + 672LL);
  v8 = (*(_DWORD *)(a3 + 1440) >> 9) & 7;
  if ( v7 )
  {
    v9 = *(_DWORD *)(v7 + 1084);
    if ( v8 >= v9 )
    {
      v8 = v9;
    }
  }
  v10 = v8 <= 2;
  if ( v8 >= 2 )
  {
LABEL_6:
    if ( !v10 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( (struct _KTHREAD *)a3 != KeGetCurrentThread() )
  {
    v10 = v8 <= 2;
    goto LABEL_6;
  }
LABEL_7:
  v8 = 2;
LABEL_8:
  p_SpinLock = &a1->SpinLock;
  LockHandle.LockQueue.Lock = &a1->SpinLock;
  v87 = a2 & 0xFF00;
  v12 = a2 & 2;
  v86 = a2 & 4;
  LockHandle.LockQueue.Next = 0LL;
  v13 = 0;
  v96 = v12;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != LOBYTE(LockHandle.LockQueue.Next) )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v15 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&LockHandle);
    if ( v15 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v15);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&v6->SpinLock);
  }
  v16 = v86;
  if ( v86 )
  {
    v6->Flag |= 4u;
  }
  if ( v12 )
  {
    v6->Flag |= 2u;
  }
  if ( v87 )
  {
    v17 = *(_BYTE *)(a3 + 195);
    if ( (char)v17 > (int)v6->WaiterPriority )
    {
      v18 = 15;
      if ( v17 < 0xFu )
      {
        v18 = *(_BYTE *)(a3 + 195);
      }
      v6->WaiterPriority = v18;
    }
  }
  TableSize = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)v6->OwnerEntry.TableSize;
  OwnerThread = v6->OwnerEntry.OwnerThread;
  if ( (*(_BYTE *)&TableSize & 2) != 0 )
  {
    OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (OwnerThread & 3) != 0 )
  {
    goto LABEL_62;
  }
  if ( OwnerThread )
  {
    if ( v16 && (*(_BYTE *)&TableSize & 1) == 0 )
    {
      v21 = (*(_DWORD *)(OwnerThread + 1440) >> 9) & 7;
      v22 = *(_QWORD *)(*(_QWORD *)(OwnerThread + 544) + 672LL);
      if ( v22 )
      {
        v23 = *(_DWORD *)(v22 + 1084);
        if ( v21 >= v23 )
        {
          v21 = v23;
        }
      }
      if ( (unsigned int)v21 < 2 )
      {
        v13 = 4;
        if ( PspAlwaysTrackIoBoosting )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
          v72 = Pool2;
          if ( Pool2 )
          {
            RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)Pool2 + 2, 0LL);
            v72[12] = KeGetCurrentThread();
            v72[13] = 0LL;
          }
          v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(OwnerThread + 1552));
          v24 = _InterlockedIncrement((volatile signed __int32 *)(OwnerThread + 1504));
          if ( v72 )
          {
            v74 = *(_QWORD **)(OwnerThread + 1528);
            if ( *v74 != OwnerThread + 1520 )
            {
LABEL_229:
              __fastfail(3u);
            }
            *v72 = OwnerThread + 1520;
            v72[1] = v74;
            *v74 = v72;
            *(_QWORD *)(OwnerThread + 1528) = v72;
          }
          v81 = (volatile signed __int64 *)(OwnerThread + 1552);
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd64(v81, 0LL);
          }
          else
          {
            KiReleaseSpinLockInstrumented(v81, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v73);
          }
          __writecr8(v73);
          v12 = v96;
        }
        else
        {
          v24 = _InterlockedIncrement((volatile signed __int32 *)(OwnerThread + 1504));
        }
        if ( v24 == 1 )
        {
          KeAbProcessEffectiveIoPriorityChange(OwnerThread, 0);
        }
        v6->OwnerEntry.TableSize |= 1u;
      }
    }
    if ( v12 )
    {
      p_TableSize = &v6->OwnerEntry.TableSize;
      if ( (v6->OwnerEntry.TableSize & 4) == 0 )
      {
        v13 |= 2u;
        if ( _InterlockedIncrement((volatile signed __int32 *)(OwnerThread + 1508)) == 1
          && *(_BYTE *)(OwnerThread + 792) )
        {
          v67 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v67, 2);
          }
          CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
          if ( (unsigned int)KiAbThreadInsertList(
                               (struct _KTHREAD *)OwnerThread,
                               &CurrentPrcb[581].DpcData,
                               (_QWORD *)(OwnerThread + 808)) )
          {
            KiAbQueueAutoBoostDpc(CurrentPrcb);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v67);
          }
          __writecr8(v67);
          p_TableSize = &v6->OwnerEntry.TableSize;
        }
        *p_TableSize |= 4u;
      }
    }
    if ( v87 && v6->WaiterPriority > *(char *)(OwnerThread + 195) )
    {
      v13 |= 0xFF00u;
    }
    if ( !v13 )
    {
      goto LABEL_61;
    }
    ObfReferenceObjectWithTag((PVOID)OwnerThread, 'tlfD');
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
          goto LABEL_81;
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
LABEL_81:
    OldIrql = LockHandle.OldIrql;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
    }
    __writecr8(OldIrql);
    if ( (v13 & 4) != 0 )
    {
      ++ExpResourceIoBoosted;
      IoBoostThreadIoPriority((KSPIN_LOCK *)OwnerThread, v8, 0);
    }
    if ( (v13 & 2) != 0 )
    {
      if ( *(_DWORD *)(OwnerThread + 1512) )
      {
        v37 = IopIoRateExtensionHost;
        if ( IopIoRateExtensionHost )
        {
          if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88)) )
          {
            if ( *(_QWORD *)(v37 + 96) )
            {
              guard_dispatch_icall_no_overrides(OwnerThread);
              v82 = (_EX_RUNDOWN_REF *)(IopIoRateExtensionHost + 88);
              _m_prefetchw((const void *)(IopIoRateExtensionHost + 88));
              v83 = v82->Count & 0xFFFFFFFFFFFFFFFEuLL;
              if ( v83 != _InterlockedCompareExchange64((volatile signed __int64 *)v82, v83 - 2, v83) )
              {
                ExfReleaseRundownProtection(v82);
              }
            }
          }
        }
      }
    }
    if ( (v13 & 0xFF00) == 0 )
    {
      goto LABEL_53;
    }
    __incgsdword(0x90E8u);
    WaiterPriority = v6->WaiterPriority;
    if ( *(_UNKNOWN **)(OwnerThread + 544) == &KiInitialProcess )
    {
      goto LABEL_53;
    }
    v88.Next = 0LL;
    v39 = 0;
    v40 = KeGetCurrentIrql();
    v97 = v40;
    __writecr8(2uLL);
    if ( KiIrqlFlags != LOBYTE(v88.Next) )
    {
      KiRaiseIrqlProcessIrqlFlags(v40, 2);
    }
    v41 = KeGetCurrentPrcb();
    if ( *(char *)(OwnerThread + 195) > 0 && *(char *)(OwnerThread + 195) < WaiterPriority )
    {
      v42 = 0;
      v90 = *(_QWORD **)(OwnerThread + 72);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(OwnerThread + 64), 0LL) )
      {
        do
        {
          if ( (++v42 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v42);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(OwnerThread + 64) );
      }
      if ( *(char *)(OwnerThread + 195) > 0 && *(char *)(OwnerThread + 195) < WaiterPriority )
      {
        v39 = 1;
        KiSetPriorityBoost((__int64)&v88, OwnerThread, (char)WaiterPriority, (unsigned __int64)v90, KiLockQuantumTarget);
      }
      *(_QWORD *)(OwnerThread + 64) = 0LL;
      if ( v39 )
      {
        v43 = v88.Next;
        v44 = 0;
        if ( v88.Next )
        {
          v88.Next = v88.Next->Next;
          do
          {
            KiDeferredReadySingleThread(v41, (__int64)&v43[-27], &v88, 0LL);
            v43 = v88.Next;
            ++v44;
            if ( v88.Next )
            {
              v88.Next = v88.Next->Next;
            }
            if ( (v44 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch(&v41->DeferredDispatchInterrupts);
            }
          }
          while ( v43 );
        }
        KiFlushSoftwareInterruptBatch(&v41->DeferredDispatchInterrupts);
        KiCheckForThreadDispatch(v41, v97);
LABEL_52:
        v12 = v96;
LABEL_53:
        v13 = 0;
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((LIST_ENTRY *)(OwnerThread - 48), 0, 1u, 0x746C6644u);
        }
        v28 = _InterlockedExchangeAdd64((volatile signed __int64 *)(OwnerThread - 48), 0xFFFFFFFFFFFFFFFFuLL);
        v10 = v28 <= 1;
        v29 = v28 - 1;
        if ( v10 )
        {
          if ( *(_QWORD *)(OwnerThread - 40) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(OwnerThread - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(OwnerThread - 48) >> 8)],
              OwnerThread,
              3uLL,
              *(_QWORD *)(OwnerThread - 40));
          }
          if ( v29 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, OwnerThread, 4uLL, v29);
          }
          ObpDeferObjectDeletion((LIST_ENTRY *)(OwnerThread - 48));
        }
        v30 = (volatile __int64 *)&v6->SpinLock;
        LockHandle.LockQueue.Next = 0LL;
        LockHandle.LockQueue.Lock = &v6->SpinLock;
        v31 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v31, 2);
        }
        LockHandle.OldIrql = v31;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v32 = (_QWORD *)_InterlockedExchange64(v30, (__int64)&LockHandle);
          if ( v32 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v32);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v30);
        }
LABEL_61:
        v16 = v86;
        goto LABEL_62;
      }
      v40 = v97;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
    }
    __writecr8(v40);
    goto LABEL_52;
  }
LABEL_62:
  if ( (v6->ReservedLowFlags & 0x80u) == 0 )
  {
    OwnerTable = v6->OwnerTable;
    if ( OwnerTable )
    {
      v46 = OwnerTable->TableSize;
      v47 = 1;
      v91 = v46;
      while ( 1 )
      {
        if ( v47 >= v46 )
        {
          goto LABEL_63;
        }
        v48 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable[1].TableSize;
        ++OwnerTable;
        v49 = OwnerTable->OwnerThread;
        if ( (*(_BYTE *)&v48 & 2) != 0 )
        {
          v49 &= 0xFFFFFFFFFFFFFFFCuLL;
        }
        else if ( (v49 & 3) != 0 )
        {
          goto LABEL_122;
        }
        if ( v49 )
        {
          if ( v16 && (*(_BYTE *)&v48 & 1) == 0 )
          {
            v50 = (*(_DWORD *)(v49 + 1440) >> 9) & 7;
            v51 = *(_QWORD *)(*(_QWORD *)(v49 + 544) + 672LL);
            if ( v51 )
            {
              v52 = *(_DWORD *)(v51 + 1084);
              if ( v50 >= v52 )
              {
                v50 = v52;
              }
            }
            if ( (unsigned int)v50 < 2 )
            {
              v13 |= 4u;
              v98 = v13;
              if ( PspAlwaysTrackIoBoosting )
              {
                v75 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
                v90 = v75;
                v76 = v75;
                if ( v75 )
                {
                  RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)v75 + 2, 0LL);
                  v76[12] = KeGetCurrentThread();
                  v76[13] = 0LL;
                }
                v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v49 + 1552));
                v78 = _InterlockedExchangeAdd((volatile signed __int32 *)(v49 + 1504), 1u);
                v79 = v90;
                v53 = v78 + 1;
                if ( v90 )
                {
                  v80 = *(_QWORD **)(v49 + 1528);
                  if ( *v80 != v49 + 1520 )
                  {
                    goto LABEL_229;
                  }
                  *v90 = v49 + 1520;
                  v79[1] = v80;
                  *v80 = v79;
                  *(_QWORD *)(v49 + 1528) = v79;
                }
                KxReleaseSpinLock((volatile signed __int64 *)(v49 + 1552));
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v77);
                }
                __writecr8(v77);
                v13 = v98;
              }
              else
              {
                v53 = _InterlockedIncrement((volatile signed __int32 *)(v49 + 1504));
              }
              if ( v53 == 1 )
              {
                KeAbProcessEffectiveIoPriorityChange(v49, 0);
              }
              OwnerTable->TableSize |= 1u;
              v12 = v96;
            }
          }
          if ( v12 && (OwnerTable->TableSize & 4) == 0 )
          {
            v13 |= 2u;
            v99 = v13;
            if ( _InterlockedIncrement((volatile signed __int32 *)(v49 + 1508)) == 1 && *(_BYTE *)(v49 + 792) )
            {
              v69 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(v69, 2);
              }
              v70 = (_KDPC *)KeGetCurrentPrcb();
              if ( (unsigned int)KiAbThreadInsertList((struct _KTHREAD *)v49, &v70[581].DpcData, (_QWORD *)(v49 + 808)) )
              {
                KiAbQueueAutoBoostDpc(v70);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v69);
              }
              __writecr8(v69);
              v13 = v99;
            }
            OwnerTable->TableSize |= 4u;
          }
          if ( v87 && v6->WaiterPriority > *(char *)(v49 + 195) )
          {
            v13 |= 0xFF00u;
          }
          if ( v13 )
          {
            break;
          }
        }
LABEL_122:
        v46 = v91;
        ++v47;
        v12 = v96;
        v16 = v86;
      }
      ObfReferenceObjectWithTag((PVOID)v49, 'tlfD');
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (v13 & 4) != 0 )
      {
        ++ExpResourceIoBoostedShared;
        IoBoostThreadIoPriority((KSPIN_LOCK *)v49, v8, 0);
      }
      if ( (v13 & 2) != 0 )
      {
        PsBoostThreadOutstandingIoQoS(v49);
      }
      if ( (v13 & 0xFF00) != 0 )
      {
        __incgsdword(0x90ECu);
        v54 = v6->WaiterPriority;
        v89.Next = 0LL;
        if ( *(_UNKNOWN **)(v49 + 544) != &KiInitialProcess )
        {
          v100 = 0;
          v55 = (_QWORD *)KeGetCurrentIrql();
          v90 = v55;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v55, 2);
          }
          v92 = KeGetCurrentPrcb();
          if ( *(char *)(v49 + 195) > 0 && *(char *)(v49 + 195) < v54 )
          {
            v93 = *(_QWORD *)(v49 + 72);
            v56 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v49 + 64), 0LL) )
            {
              do
              {
                if ( (++v56 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v56);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(_QWORD *)(v49 + 64) );
            }
            if ( *(char *)(v49 + 195) > 0 && *(char *)(v49 + 195) < v54 )
            {
              v100 = 1;
              KiSetPriorityBoost((__int64)&v89, v49, (char)v54, v93, KiLockQuantumTarget);
            }
            *(_QWORD *)(v49 + 64) = 0LL;
            if ( v100 )
            {
              v57 = v89.Next;
              v58 = 0;
              if ( v89.Next )
              {
                v59 = v92;
                v89.Next = v89.Next->Next;
                do
                {
                  KiDeferredReadySingleThread(v59, (__int64)&v57[-27], &v89, 0LL);
                  v57 = v89.Next;
                  ++v58;
                  if ( v89.Next )
                  {
                    v89.Next = v89.Next->Next;
                  }
                  if ( (v58 & 0xF) == 0 )
                  {
                    KiFlushSoftwareInterruptBatch(&v59->DeferredDispatchInterrupts);
                  }
                }
                while ( v57 );
                v6 = a1;
              }
              v60 = v92;
              KiFlushSoftwareInterruptBatch(&v92->DeferredDispatchInterrupts);
              KiCheckForThreadDispatch(v60, (unsigned __int8)v90);
              goto LABEL_170;
            }
            LOBYTE(v55) = (_BYTE)v90;
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v55);
          }
          __writecr8((unsigned __int8)v55);
        }
      }
LABEL_170:
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((LIST_ENTRY *)(v49 - 48), 0, 1u, 0x746C6644u);
      }
      v61 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v10 = v61 <= 1;
      v62 = v61 - 1;
      if ( v10 )
      {
        if ( *(_QWORD *)(v49 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v49 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v49 - 48) >> 8)],
            v49,
            3uLL,
            *(_QWORD *)(v49 - 40));
        }
        if ( v62 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v49, 4uLL, v62);
        }
        ObpDeferObjectDeletion((LIST_ENTRY *)(v49 - 48));
      }
      v63 = (volatile __int64 *)&v6->SpinLock;
      LockHandle.LockQueue.Next = 0LL;
      LockHandle.LockQueue.Lock = &v6->SpinLock;
      v13 = 0;
      v64 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v64, 2);
        v63 = (volatile __int64 *)&v6->SpinLock;
      }
      LockHandle.OldIrql = v64;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v65 = (_QWORD *)_InterlockedExchange64(v63, (__int64)&LockHandle);
        if ( v65 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v65);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v63);
      }
      v66 = v6->OwnerTable;
      if ( !v66 || v66->TableSize != v91 )
      {
        goto LABEL_63;
      }
      goto LABEL_122;
    }
  }
LABEL_63:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    LOBYTE(v3) = KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
    goto LABEL_71;
  }
  _m_prefetchw(&LockHandle);
  v3 = (signed __int64)LockHandle.LockQueue.Next;
  if ( LockHandle.LockQueue.Next )
  {
LABEL_67:
    v33 = v3 + 8;
    LockHandle.LockQueue.Next = 0LL;
    v34 = (char)LockHandle.LockQueue.Lock;
    LOBYTE(v3) = v34 ^ _InterlockedExchange64((volatile __int64 *)(v3 + 8), (__int64)LockHandle.LockQueue.Lock);
    if ( (v3 & 4) != 0 )
    {
      LOBYTE(v3) = KeWakeAddressAll(v33);
    }
    goto LABEL_71;
  }
  v3 = _InterlockedCompareExchange64(
         (volatile signed __int64 *)LockHandle.LockQueue.Lock,
         0LL,
         (signed __int64)&LockHandle);
  if ( (_KLOCK_QUEUE_HANDLE *)v3 != &LockHandle )
  {
    v3 = KxWaitForLockChainValid((__int64 *)&LockHandle);
    goto LABEL_67;
  }
LABEL_71:
  v35 = LockHandle.OldIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
  }
  __writecr8(v35);
  return v3;
}
