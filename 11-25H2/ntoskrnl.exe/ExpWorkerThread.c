/*
 * XREFs of ExpWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     EtwTraceThreadWorkItem
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline
 *     KeBugCheckEx
 *     KeQueryNodeActiveAffinityEx
 *     KeRemovePriQueue
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetUserAffinityThread
 *     KxReenterRetpolinedCode
 *     memset_0
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 */

LONG __fastcall ExpWorkerThread(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v3; // rdx
  unsigned __int16 *v4; // r15
  __int64 v5; // r13
  char v6; // r12
  int v7; // eax
  struct _KTHREAD *v8; // rcx
  _DWORD *v9; // rbx
  ULONG_PTR BugCheckParameter4; // r14
  _DWORD *v11; // rax
  __int64 (__fastcall *v12)(); // rdi
  const void *v13; // r15
  int v14; // ebx
  __int64 v15; // rax
  _QWORD *v16; // r10
  int v17; // r9d
  unsigned int v18; // eax
  unsigned __int64 *v19; // rcx
  int v20; // ecx
  unsigned __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ecx
  unsigned __int64 v24; // rax
  unsigned int v25; // eax
  unsigned int Queue; // eax
  _KAFFINITY_EX *UserAffinity; // r9
  unsigned __int16 Count; // r8
  struct _KAFFINITY_EX *v29; // r10
  unsigned __int16 v30; // ax
  signed __int32 v31; // eax
  signed __int32 v32; // r8d
  int v33; // edx
  unsigned int v34; // edx
  struct _KTHREAD *v35; // r8
  LONG result; // eax
  int IoPriorityThread; // eax
  unsigned int PagePriorityThread; // eax
  signed __int32 v39[8]; // [rsp+0h] [rbp-1A8h] BYREF
  __int64 *v40; // [rsp+30h] [rbp-178h]
  unsigned __int16 *v41; // [rsp+38h] [rbp-170h]
  __int64 v42; // [rsp+40h] [rbp-168h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-160h] BYREF
  struct _KAFFINITY_EX v44; // [rsp+60h] [rbp-148h] BYREF

  PreviousAffinity = 0LL;
  memset_0(&v44, 0, sizeof(v44));
  CurrentThread = KeGetCurrentThread();
  v3 = &v42;
  v4 = *(unsigned __int16 **)(BugCheckParameter2 + 696);
  v5 = *(_QWORD *)(BugCheckParameter2 + 688);
  v6 = 1;
  v42 = 0LL;
  v7 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
  v40 = &v42;
  v41 = v4;
  if ( (v7 & 1) != 0 )
  {
    __fastfail(0x38u);
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) = v7 | 1;
  _InterlockedOr(v39, 0);
  if ( !ExpWorkersCanSwap )
  {
    v8 = KeGetCurrentThread();
    if ( (*((_DWORD *)&v8->0 + 1) & 0x40) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&v8->116 + 1, 6u);
    }
  }
  v9 = (_DWORD *)(BugCheckParameter2 + 712);
  while ( 1 )
  {
    while ( 1 )
    {
      BugCheckParameter4 = KeRemovePriQueue((_DISPATCHER_HEADER *)BugCheckParameter2, 0, 0, (__int64)v3);
      if ( !v6 )
      {
        break;
      }
      v6 = 0;
      v9 = (_DWORD *)(BugCheckParameter2 + 712);
      *(_BYTE *)(BugCheckParameter2 + 720) = 0;
      _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter2 + 712), 0xFFFFBFFF);
      v40 = 0LL;
      v3 = 0LL;
      if ( BugCheckParameter4 != 258 )
      {
        v11 = (_DWORD *)(BugCheckParameter2 + 712);
        goto LABEL_11;
      }
    }
    v11 = v9;
    if ( BugCheckParameter4 == 258 )
    {
      break;
    }
LABEL_11:
    v9 = v11;
    if ( BugCheckParameter4 == 128 )
    {
      break;
    }
    if ( *v11 < *(_DWORD *)(BugCheckParameter2 + 716)
      || *v11 < *(_DWORD *)(BugCheckParameter2 + 724)
      && *(_QWORD *)(BugCheckParameter2 + 8) == BugCheckParameter2 + 8
      && (*(_DWORD *)(BugCheckParameter2 + 4) || *(_BYTE *)(BugCheckParameter2 + 720)) )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 8LL * *v4) + 16LL), 0, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 704));
    v12 = *(__int64 (__fastcall **)())(BugCheckParameter4 + 16);
    v13 = *(const void **)(BugCheckParameter4 + 24);
    v14 = *(_DWORD *)(BugCheckParameter2 + 728);
    if ( (unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline()
      && *(PVOID *)v5 == PspSystemPartition
      && v14 == 1 )
    {
      v15 = *(int *)(BugCheckParameter4 + 84);
      v16 = *(_QWORD **)(BugCheckParameter2 + 744);
      if ( (unsigned int)v15 >= 7 )
      {
        v17 = v15 - 32;
      }
      else
      {
        _mm_lfence();
        v17 = *((_DWORD *)ExpBuiltinPriorities + v15);
      }
      _InterlockedDecrement64(&v16[v17 + 2]);
      v18 = 0;
      if ( !ExpWorkQueueDelayHistogramBucketCount )
      {
        goto LABEL_30;
      }
      v19 = (unsigned __int64 *)ExpWorkQueueDelayHistogramBucketUpperBoundsMs;
      while ( (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(BugCheckParameter4 + 88)) / 0x2710uLL >= *v19 )
      {
        ++v18;
        ++v19;
        if ( v18 >= ExpWorkQueueDelayHistogramBucketCount )
        {
          goto LABEL_30;
        }
      }
      if ( v18 >= ExpWorkQueueDelayHistogramBucketCount )
      {
LABEL_30:
        v18 = ExpWorkQueueDelayHistogramBucketCount - 1;
      }
      ++*(_QWORD *)(8LL * (v18 + ExpWorkQueueDelayHistogramBucketCount * v17) + *v16);
    }
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
    {
      EtwTraceThreadWorkItem(v12, 1344);
      guard_dispatch_icall_no_overrides((__int64)v13);
      EtwTraceThreadWorkItem(v12, 1345);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v13);
    }
    if ( (KeGetPcr()->Prcb.BpbRetpolineState.AllFlags & 1) != 0 )
    {
      KxReenterRetpolinedCode();
    }
    if ( CurrentThread->MutantListHead.Flink != &CurrentThread->MutantListHead )
    {
      KeBugCheckEx(0x39u, (ULONG_PTR)v12, (ULONG_PTR)v13, BugCheckParameter4, 0LL);
    }
    if ( CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(1u, (ULONG_PTR)v12, CurrentThread->ApcStateIndex, CurrentThread->CombinedApcDisable, 1uLL);
    }
    if ( KeGetCurrentIrql() )
    {
      KeBugCheckEx(0xE1u, (ULONG_PTR)v12, KeGetCurrentIrql(), (ULONG_PTR)v13, BugCheckParameter4);
    }
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      KeBugCheckEx(0xDFu, (ULONG_PTR)v12, (ULONG_PTR)v13, BugCheckParameter4, 0LL);
    }
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      KeBugCheckEx(
        5u,
        (ULONG_PTR)CurrentThread->Process,
        (ULONG_PTR)CurrentThread->ApcState.Process,
        CurrentThread->ApcStateIndex,
        (ULONG_PTR)CurrentThread);
    }
    if ( CurrentThread[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
    {
      KeBugCheckEx(0x19Au, (ULONG_PTR)v12, (ULONG_PTR)v13, BugCheckParameter4, 0LL);
    }
    v20 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v21 = CurrentThread->Process[1].Padding[3];
    if ( v21 )
    {
      v22 = *(_DWORD *)(v21 + 1084);
      if ( v20 >= v22 )
      {
        v20 = v22;
      }
    }
    if ( v20 >= 2 )
    {
      if ( v20 != 2 )
      {
        goto LABEL_89;
      }
    }
    else if ( CurrentThread != KeGetCurrentThread() || !LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
    {
LABEL_89:
      IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
      KeBugCheckEx(0x128u, (ULONG_PTR)v12, IoPriorityThread, (ULONG_PTR)v13, BugCheckParameter4);
    }
    v23 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v24 = CurrentThread->Process[1].Padding[3];
    if ( v24 )
    {
      v25 = *(_DWORD *)(v24 + 1092);
      if ( v23 >= v25 )
      {
        v23 = v25;
      }
    }
    if ( v23 != 5 )
    {
      PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
      KeBugCheckEx(0x129u, (ULONG_PTR)v12, PagePriorityThread, (ULONG_PTR)v13, BugCheckParameter4);
    }
    Queue = (unsigned int)CurrentThread[1].Queue;
    if ( (Queue & 0x100) != 0 )
    {
      KeBugCheckEx(0x15Bu, (ULONG_PTR)v12, (Queue >> 9) & 7, (ULONG_PTR)v13, BugCheckParameter4);
    }
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x800) != 0 )
    {
      KeBugCheckEx(
        0x1D6u,
        (ULONG_PTR)v12,
        (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) >> 11) & 1,
        (ULONG_PTR)v13,
        BugCheckParameter4);
    }
    if ( (CurrentThread->MiscFlags & 8) != 0 )
    {
      DbgPrintEx(
        0,
        0,
        "EXWORKER: worker exit with system affinity set, worker routine %p, parameter %p, item %p\n",
        v12,
        v13,
        (const void *)BugCheckParameter4);
      PreviousAffinity = 0LL;
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    *(_QWORD *)&v44.Count = 2097153LL;
    memset_0(&v44.8, 0, sizeof(v44.8));
    KeQueryNodeActiveAffinityEx(*v41, &v44.Count, 0LL);
    UserAffinity = CurrentThread->UserAffinity;
    Count = v44.Count;
    if ( v44.Count >= UserAffinity->Count )
    {
      v29 = &v44;
      Count = UserAffinity->Count;
    }
    else
    {
      v29 = CurrentThread->UserAffinity;
    }
    v30 = 0;
    if ( Count )
    {
      while ( v44.Bitmap[v30] == UserAffinity->Bitmap[v30] )
      {
        if ( ++v30 >= Count )
        {
          goto LABEL_65;
        }
      }
      goto LABEL_69;
    }
LABEL_65:
    if ( v30 < v29->Count )
    {
      while ( !v29->Bitmap[v30] )
      {
        if ( ++v30 >= v29->Count )
        {
          goto LABEL_70;
        }
      }
LABEL_69:
      KeSetUserAffinityThread((__int64)CurrentThread, &v44);
    }
LABEL_70:
    if ( CurrentThread[1].WaitBlock[1].WaitListEntry.Flink )
    {
      DbgPrintEx(
        0,
        0,
        "EXWORKER: worker exit with activity ID set, worker routine %p, parameter %p, item %p\n",
        v12,
        v13,
        (const void *)BugCheckParameter4);
      KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
    }
    v4 = v41;
    v9 = (_DWORD *)(BugCheckParameter2 + 712);
LABEL_73:
    v3 = v40;
  }
  if ( (*v9 & 0x8000) == 0
    && (*(struct _KTHREAD **)&CurrentThread[1].SystemCallNumber != (struct _KTHREAD *)&CurrentThread[1].SystemCallNumber
     || *(_DWORD *)(BugCheckParameter2 + 4)) )
  {
    goto LABEL_73;
  }
  _m_prefetchw(v9);
  v31 = *(_DWORD *)(BugCheckParameter2 + 712);
  do
  {
    v32 = v31;
    v33 = (v31 & 0x3FFF) - 1;
    if ( (v31 & 0x8000) == 0 && ((v31 & 0x4000) != 0 || v33 < *(_DWORD *)(BugCheckParameter2 + 716)) )
    {
      goto LABEL_73;
    }
    v34 = v31 & 0xFFFFC000 | v33;
    v31 = _InterlockedCompareExchange(v9, v34, v31);
  }
  while ( v31 != v32 );
  if ( *(struct _KTHREAD **)&CurrentThread[1].SystemCallNumber != (struct _KTHREAD *)&CurrentThread[1].SystemCallNumber )
  {
    KeBugCheckEx(0x1D2u, 0LL, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~1u;
  v35 = KeGetCurrentThread();
  result = *((_DWORD *)&v35->0 + 1) >> 6;
  if ( (*((_DWORD *)&v35->0 + 1) & 0x40) == 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&v35->116 + 1, 6u);
  }
  if ( v34 == 0x8000 )
  {
    return KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 736), 0, 0);
  }
  return result;
}
