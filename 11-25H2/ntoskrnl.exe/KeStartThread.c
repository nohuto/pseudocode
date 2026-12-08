/*
 * XREFs of KeStartThread
 * Callers:
 *     KiStartPrcbThread
 *     PspInsertThread
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     EtwTraceThreadSchedulingGroup
 *     ExGenRandom
 *     KeComputeGroupMask
 *     KeFindBiasedSetBitGroupMask
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSelectInitialIdealProcessorForThread
 *     KiAcquireKobjectLockSafe
 *     KiAcquireProcessLockExclusive
 *     KiAdjustProcessIdealProcessorSetsForThreadCreation
 *     KiExtendProcessAffinity
 *     KiFreezeSingleThread
 *     KiInitializeForegroundBoostThread
 *     KiReleaseProcessLockExclusive
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KxAcquireQueuedSpinLock
 *     memset_0
 */

__int16 __fastcall KeStartThread(__int64 a1, struct _KAFFINITY_EX *a2, unsigned int *a3)
{
  unsigned __int64 CurrentThread; // rsi
  struct _KPROCESS *v7; // rdi
  char BasePriority; // al
  unsigned __int64 v9; // rcx
  unsigned int v10; // r15d
  _LIST_ENTRY *p_ThreadListHead; // rsi
  __int64 v12; // r12
  int v13; // edx
  int QuantumReset; // eax
  __int64 v15; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v17; // rax
  _LIST_ENTRY **v18; // rcx
  _LIST_ENTRY *p_ProcessListEntry; // rax
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int16 result; // ax
  unsigned __int8 v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  struct _KAFFINITY_EX v28; // [rsp+70h] [rbp-90h] BYREF

  v23[0] = 0;
  memset_0(&v28.8, 0, sizeof(v28.8));
  *(_DWORD *)&v28.Count = 2097153;
  v28.Reserved = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(&v28.8, 0, sizeof(v28.8));
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  v7 = *(struct _KPROCESS **)(a1 + 184);
  v25 = 0LL;
  KiAcquireProcessLockExclusive(v7, v23);
  KiAdjustProcessIdealProcessorSetsForThreadCreation((unsigned __int64)v7);
  *(_DWORD *)(a1 + 120) ^= ((unsigned __int8)*(_DWORD *)(a1 + 120) ^ (unsigned __int8)(4 * *(_DWORD *)&v7->0)) & 8;
  BasePriority = v7->BasePriority;
  *(_BYTE *)(a1 + 563) = BasePriority;
  *(_BYTE *)(a1 + 195) = BasePriority;
  *(_BYTE *)(a1 + 795) = 32;
  if ( !a2 || (unsigned int)KeIsEmptyAffinityEx(&a2->Count) )
  {
    KiCopyAffinityEx(&v28, v28.Size, v7->Affinity);
    a2 = &v28;
    if ( v7 == *(struct _KPROCESS **)(CurrentThread + 544) )
    {
      LOWORD(CurrentThread) = *(_WORD *)(CurrentThread + 584);
    }
    else
    {
      LOWORD(CurrentThread) = v7->PrimaryGroup;
    }
LABEL_4:
    LOWORD(v25) = CurrentThread;
    goto LABEL_5;
  }
  if ( !(unsigned int)KeIsSubsetAffinityEx(&a2->Count, &v7->Affinity->Count) )
  {
    KiExtendProcessAffinity((__int64)v7, &a2->Count);
  }
  CurrentThread = v7->PrimaryGroup;
  if ( (unsigned __int16)CurrentThread < a2->Count && a2->Bitmap[CurrentThread] )
  {
    goto LABEL_4;
  }
  v27 = 0LL;
  KeComputeGroupMask(&a2->Count, (signed __int64 *)&v27);
  v20 = ExGenRandom(1);
  LOWORD(CurrentThread) = KeFindBiasedSetBitGroupMask((__int64 *)&v27, v20);
  LOWORD(v25) = CurrentThread;
LABEL_5:
  if ( (unsigned __int16)CurrentThread >= a2->Count )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = a2->Bitmap[(unsigned __int16)CurrentThread];
  }
  v24 = v9;
  KiCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 576), *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL), a2);
  KiCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 552), *(_WORD *)(*(_QWORD *)(a1 + 552) + 2LL), a2);
  *(_WORD *)(a1 + 584) = CurrentThread;
  *(_WORD *)(a1 + 560) = CurrentThread;
  KiUpdateNodeAffinitizedFlag((_KTHREAD *)a1);
  if ( a3 )
  {
    v10 = *a3;
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0);
  }
  else
  {
    v10 = (unsigned __int16)KeSelectInitialIdealProcessorForThread((__int64)v7, (__int64)&v24);
  }
  *(_DWORD *)(a1 + 196) = v10;
  p_ThreadListHead = &v7->ThreadListHead;
  *(_DWORD *)(a1 + 588) = v10;
  v12 = *((_QWORD *)&KiProcessorBlock + v10);
  if ( p_ThreadListHead->Flink == p_ThreadListHead && v7 != (struct _KPROCESS *)&KiInitialProcess )
  {
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)&KiProcessListLock;
    KxAcquireQueuedSpinLock((__int64)&LockHandle, &KiProcessListLock);
    v18 = (_LIST_ENTRY **)qword_140F23288;
    p_ProcessListEntry = &v7->ProcessListEntry;
    if ( *(__int64 **)qword_140F23288 != &KiProcessListHead )
    {
      goto LABEL_13;
    }
    v7->ProcessListEntry.Blink = (struct _LIST_ENTRY *)qword_140F23288;
    p_ProcessListEntry->Flink = (struct _LIST_ENTRY *)&KiProcessListHead;
    *v18 = p_ProcessListEntry;
    qword_140F23288 = (__int64)&v7->ProcessListEntry;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = *(_DWORD *)(a1 + 120) ^ ((unsigned __int16)*(_DWORD *)(a1 + 120) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v7->0 << 6)) & 0x100;
  *(_DWORD *)(a1 + 120) = v13;
  QuantumReset = (unsigned __int8)v7->QuantumReset;
  *(_BYTE *)(a1 + 651) = QuantumReset;
  v15 = (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
  if ( (v13 & 0x20) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 5u);
  }
  *(_QWORD *)(a1 + 32) = v15;
  KiAcquireKobjectLockSafe(&v7->Header.Lock);
  Blink = v7->ThreadListHead.Blink;
  v17 = (struct _LIST_ENTRY *)(a1 + 760);
  if ( Blink->Flink != p_ThreadListHead )
  {
LABEL_13:
    __fastfail(3u);
  }
  v17->Flink = p_ThreadListHead;
  *(_QWORD *)(a1 + 768) = Blink;
  Blink->Flink = v17;
  v7->ThreadListHead.Blink = v17;
  _InterlockedAnd(&v7->Header.Lock, 0xFFFFFF7F);
  if ( v7->FreezeCount )
  {
    KiFreezeSingleThread((__int64)KeGetCurrentPrcb(), a1, 0);
  }
  if ( (*(_DWORD *)&v7->0 & 8) != 0 )
  {
    KiFreezeSingleThread((__int64)KeGetCurrentPrcb(), a1, 1);
  }
  *(_QWORD *)(a1 + 104) = v7->SchedulingGroup;
  if ( v7->SchedulingGroup )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x12u);
  }
  KiUpdateSharedReadyQueueAffinityThread(v12, (struct _KTHREAD *)a1);
  if ( v7->PerProcessorCycleTimes )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x17u);
  }
  KiInitializeForegroundBoostThread(a1);
  if ( (*(_DWORD *)(a1 + 116) & 0x400) == 0 )
  {
    *(_DWORD *)(a1 + 952) = v7->ProcessTimerDelay;
  }
  if ( dword_140FC6414 < (unsigned int)KiHgsPlusConfiguration )
  {
    *(_BYTE *)(a1 + 517) = dword_140FC6414;
  }
  LOBYTE(v21) = v23[0];
  result = KiReleaseProcessLockExclusive(v7, v21);
  if ( _bittest((const signed __int32 *)&xmmword_140FC7B50, 0x1Bu) )
  {
    result = EtwTraceIdealProcessor(a1, 1350, -1, v10);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC7B50, 0x1Bu) )
  {
    result = EtwTraceIdealProcessor(a1, 1351, -1, v10);
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
  {
    result = EtwTraceThreadAffinity(a1, v25, 0, 0, &a2->Count, 1334);
  }
  if ( (WORD2(xmmword_140FC7B50) & 0x4000) != 0 )
  {
    result = EtwTraceThreadSchedulingGroup(a1, 0LL, *(_QWORD *)(a1 + 104));
  }
  _InterlockedAdd(&v7->StackCount.Value, 8u);
  return result;
}
