/*
 * XREFs of KiProcessThreadWaitList
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiExitDispatcher
 *     KiExpireTimer2
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessExpiredTimerList
 *     KiSwapThread
 *     KiTimer2Expiration
 * Callees:
 *     EtwTraceReadyThread
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeIsEmptyAffinityEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInswapAndReadyThread
 *     memset_0
 */

char __fastcall KiProcessThreadWaitList(struct _KPRCB *a1, char a2, char a3, char a4)
{
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY *v5; // rdi
  struct _SINGLE_LIST_ENTRY *v7; // r13
  __int64 v8; // r13
  __int64 *v9; // rsi
  __int64 *v10; // r14
  int v11; // eax
  struct _SINGLE_LIST_ENTRY *v12; // r15
  int v13; // r12d
  volatile signed __int32 *v14; // r12
  unsigned int v15; // r15d
  __int64 *v16; // rcx
  __int64 **v17; // rax
  struct _KPRCB *CurrentPrcb; // rax
  bool v19; // zf
  int v20; // ebx
  unsigned int v21; // edx
  unsigned int SingleTargetIndex; // ecx
  unsigned __int8 Level; // r8
  struct _SINGLE_LIST_ENTRY *v24; // rax
  struct _SINGLE_LIST_ENTRY *v25; // rdx
  struct _SINGLE_LIST_ENTRY v27; // [rsp+28h] [rbp-70h] BYREF
  struct _SINGLE_LIST_ENTRY *v28; // [rsp+30h] [rbp-68h]
  __int64 v29; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v30[12]; // [rsp+40h] [rbp-58h]
  int v31; // [rsp+A0h] [rbp+8h]

  Next = a1->DeferredReadyListHead.Next;
  v31 = 0;
  v5 = 0LL;
  v27.Next = 0LL;
  a1->DeferredReadyListHead.Next = 0LL;
  while ( Next )
  {
    v7 = Next;
    v28 = Next;
    Next = Next->Next;
    v8 = (__int64)&v7[-27];
    v9 = *(__int64 **)(v8 + 208);
    v10 = &v9[6 * *(unsigned __int8 *)(v8 + 587)];
    do
    {
      if ( *((_BYTE *)v9 + 17) < 5u )
      {
        v14 = (volatile signed __int32 *)v9[4];
        v15 = 0;
        if ( _interlockedbittestandset(v14, 7u) )
        {
          do
          {
            if ( (++v15 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v15);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( (*v14 & 0x80u) != 0 || _interlockedbittestandset(v14, 7u) );
        }
        if ( *((_BYTE *)v9 + 17) == 4 )
        {
          v16 = (__int64 *)*v9;
          v17 = (__int64 **)v9[1];
          if ( *(__int64 **)(*v9 + 8) != v9 || *v17 != v9 )
          {
            __fastfail(3u);
          }
          *v17 = v16;
          v16[1] = (__int64)v17;
        }
        _InterlockedAnd(v14, 0xFFFFFF7F);
      }
      v9 += 6;
    }
    while ( v9 != v10 );
    *(_BYTE *)(v8 + 566) = a2;
    *(_BYTE *)(v8 + 567) = a3;
    if ( (WORD2(PerfGlobalGroupMask) & 0x200) != 0 )
    {
      EtwTraceReadyThread(v8, a2, a3, a4);
    }
    v11 = *(_DWORD *)(v8 + 120);
    if ( (v11 & 0x20000) == 0 || (v11 & 0x100000) != 0 )
    {
      v24 = v28;
      v28->Next = v5;
      v5 = v24;
    }
    else
    {
      v12 = v28;
      v13 = v31;
      v28->Next = v27.Next;
      do
      {
        KiDeferredReadySingleThread(a1, (__int64)&v12[-27], &v27, 0LL);
        v12 = v27.Next;
        ++v13;
        if ( v27.Next )
        {
          v27.Next = v27.Next->Next;
        }
        if ( (v13 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
        }
      }
      while ( v12 );
      v31 = v13;
    }
  }
  LOBYTE(CurrentPrcb) = a1->DeferredDispatchInterrupts.TargetType;
  if ( !(_BYTE)CurrentPrcb )
  {
    goto LABEL_35;
  }
  v19 = (_BYTE)CurrentPrcb == 1;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( v19 )
  {
    SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
    Level = a1->DeferredDispatchInterrupts.Level;
    ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
    *(_QWORD *)&v30[4] = 0LL;
    *(_DWORD *)v30 = SingleTargetIndex;
    v21 = 31;
    v29 = 6LL;
    if ( Level != 1 )
    {
      v21 = 47;
    }
  }
  else
  {
    v19 = a1->DeferredDispatchInterrupts.Level == 1;
    v20 = 31;
    HIDWORD(v29) = 0;
    *(_DWORD *)&v30[8] = 0;
    if ( !v19 )
    {
      v20 = 47;
    }
    ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
    if ( a1 == (struct _KPRCB *)-13792LL )
    {
      goto LABEL_32;
    }
    LODWORD(CurrentPrcb) = KeIsEmptyAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count);
    if ( (_DWORD)CurrentPrcb )
    {
      goto LABEL_32;
    }
    LODWORD(v29) = 2;
    v21 = v20;
    *(_QWORD *)v30 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
  }
  LOBYTE(CurrentPrcb) = HalpInterruptSendIpi((int *)&v29, v21);
LABEL_32:
  if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
  {
    *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
    LOBYTE(CurrentPrcb) = (unsigned __int8)memset_0(
                                             &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
                                             0,
                                             sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
  }
  a1->DeferredDispatchInterrupts.TargetType = 0;
  a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
LABEL_35:
  while ( v5 )
  {
    v25 = v5;
    v5 = v5->Next;
    LOBYTE(CurrentPrcb) = KiInswapAndReadyThread(a1, (__int64)&v25[-27], 0LL);
  }
  return (char)CurrentPrcb;
}
