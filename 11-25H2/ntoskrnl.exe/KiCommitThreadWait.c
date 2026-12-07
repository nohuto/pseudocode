/*
 * XREFs of KiCommitThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithThreadLock
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearPriorityFloor
 *     KiComputeDueTime
 *     KiDecrementProcessStackCount
 *     KiExitThreadWait
 *     KiIncrementConcurrencyCount
 *     KiInsertPrcbWaitEntry
 *     KiInsertTimerTable
 *     KiIsKernelStackSwappable
 *     KiProcessThreadWaitList
 *     KiSwapThread
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     PsTimerResolutionActive
 */

__int64 __fastcall KiCommitThreadWait(
        ULONG_PTR BugCheckParameter1,
        __int64 *a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6)
{
  int v7; // r15d
  __int64 *v8; // rsi
  unsigned int v10; // r14d
  BOOL IsKernelStackSwappable; // r13d
  char v12; // al
  volatile signed __int32 *v13; // rdi
  bool v14; // zf
  struct _KPRCB *v15; // r14
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // r13
  unsigned __int64 v19; // rcx
  __int16 v20; // dx
  __int64 v21; // r15
  char v23; // r8
  __int64 *v24; // rdi
  struct _KPRCB *v25; // rdi
  volatile signed __int32 *v26; // r14
  __int64 *v27; // rcx
  __int64 **v28; // rax
  ULONG_PTR v29; // rdx
  __int64 v30; // r14
  unsigned int v31; // edi
  __int64 v32; // rcx
  volatile signed __int32 v33; // [rsp+30h] [rbp-28h]
  unsigned int v34; // [rsp+A0h] [rbp+48h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+A8h] [rbp+50h]
  __int64 v36; // [rsp+B8h] [rbp+60h]

  v36 = a4;
  v34 = 0;
  v7 = 0;
  v8 = a2;
  _m_prefetchw((const void *)(BugCheckParameter1 + 112));
  if ( a3 )
  {
    *(_DWORD *)(BugCheckParameter1 + 116) |= 0x200u;
    *(_DWORD *)(BugCheckParameter1 + 256) |= 0x40000080u;
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    *(_DWORD *)(BugCheckParameter1 + 1160) = 0;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  *(_QWORD *)(BugCheckParameter1 + 208) = a2;
  v10 = 0;
  IsKernelStackSwappable = KiIsKernelStackSwappable(BugCheckParameter1);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v12 = *(_BYTE *)(BugCheckParameter1 + 112);
  v13 = (volatile signed __int32 *)(BugCheckParameter1 + 256);
  if ( (v12 & 0xE7) == 0 )
  {
    v14 = (a5 & 2) == 0;
    *(_BYTE *)(BugCheckParameter1 + 112) = v12 & 0xF8 | 1;
    if ( !v14 )
    {
      KiClearPriorityFloor(BugCheckParameter1, 0LL, *(char *)(BugCheckParameter1 + 795), 1);
      *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    }
    v15 = CurrentPrcb;
    if ( IsKernelStackSwappable )
    {
      KiInsertPrcbWaitEntry((_QWORD *)BugCheckParameter1, (__int64)CurrentPrcb);
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0xCu);
    }
    if ( (_bittest((const signed __int32 *)(BugCheckParameter1 + 116), 0x13u) & _bittest(
                                                                                  (const signed __int32 *)(BugCheckParameter1 + 120),
                                                                                  0xEu)) != 0
      && !_interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x14u) )
    {
      v7 = 1;
    }
    v16 = 0;
    if ( a3 != 2
      || (v17 = *(unsigned int *)(BugCheckParameter1 + 952), !*(_BYTE *)(BugCheckParameter1 + 391))
      || *(_DWORD *)(BugCheckParameter1 + 484)
      || *(_BYTE *)(BugCheckParameter1 + 390) )
    {
      v18 = v36;
    }
    else
    {
      v18 = v36;
      if ( !*(_BYTE *)(BugCheckParameter1 + 192) )
      {
        v16 = 1;
        if ( (_DWORD)v17 )
        {
          v18 = v17 + v36;
        }
      }
    }
    if ( *(_BYTE *)(BugCheckParameter1 + 643) == 15 || (v29 = *(_QWORD *)(BugCheckParameter1 + 232)) == 0 )
    {
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    else
    {
      KiActivateWaiterQueueWithThreadLock(BugCheckParameter1, v29);
    }
    if ( v7 )
    {
      KiDecrementProcessStackCount(*(_QWORD *)(BugCheckParameter1 + 184));
    }
    *(_BYTE *)(BugCheckParameter1 + 565) = 0;
    if ( !a3 )
    {
      return KiSwapThread(BugCheckParameter1, (__int64)v15, a6);
    }
    if ( a3 == 2 )
    {
      v19 = v18 + SharedUserData.InterruptTimeBias + *(_QWORD *)(BugCheckParameter1 + 248);
      *(_QWORD *)(BugCheckParameter1 + 280) = v19;
      v19 >>= 18;
      v34 = (unsigned __int8)v19;
      v33 = *v13;
      BYTE1(v33) = BYTE1(*v13) & 0xFE;
      BYTE2(v33) = v19;
      *v13 = v33;
      if ( v16 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1792LL), 1u);
      }
    }
    else if ( !(unsigned int)KiComputeDueTime((int *)(BugCheckParameter1 + 256), v18, 0, &v34) )
    {
      goto LABEL_69;
    }
    v20 = !KiGlobalTimerResolutionRequests && !PsTimerResolutionActive(*(_QWORD *)(BugCheckParameter1 + 544));
    *(_WORD *)(BugCheckParameter1 + 314) = v20;
    if ( KiInsertTimerTable((__int64)v15, BugCheckParameter1 + 256, 0LL, v34, 0LL) )
    {
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
      {
        KiTraceSetTimer(BugCheckParameter1 + 256, 0LL, 1);
      }
      else
      {
        _InterlockedAnd(v13, 0xFFFFFF7F);
      }
      return KiSwapThread(BugCheckParameter1, (__int64)v15, a6);
    }
LABEL_69:
    KiTimerWaitTest((__int64)v15, BugCheckParameter1 + 256, 0LL);
    return KiSwapThread(BugCheckParameter1, (__int64)v15, a6);
  }
  if ( (v12 & 7) != 0 )
  {
    goto LABEL_43;
  }
  if ( (v12 & 0x20) != 0 )
  {
    *(_QWORD *)(BugCheckParameter1 + 200) = 256LL;
    *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
LABEL_43:
    v23 = 0;
    goto LABEL_44;
  }
  v23 = 1;
  *(_QWORD *)(BugCheckParameter1 + 200) = (-(__int64)((v12 & 0x40) != 0) & 0xFFFFFFFFFFFFFFBFuLL) + 257;
  *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
LABEL_44:
  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  if ( *(_BYTE *)(BugCheckParameter1 + 643) == 15 )
  {
    v32 = *(_QWORD *)(BugCheckParameter1 + 232);
    if ( v32 )
    {
      KiIncrementConcurrencyCount(v32, BugCheckParameter1);
    }
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( a3 )
  {
    *(_DWORD *)(BugCheckParameter1 + 116) &= ~0x200u;
  }
  v21 = *(_QWORD *)(BugCheckParameter1 + 200);
  if ( a6 )
  {
    *a6 = *(_QWORD *)(BugCheckParameter1 + 976);
  }
  if ( v23 )
  {
    v30 = *(char *)(BugCheckParameter1 + 391);
    v31 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v31 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v31);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    if ( v21 == 257 )
    {
      if ( (*(_DWORD *)(BugCheckParameter1 + 116) & 0x10) != 0 )
      {
        if ( *(_BYTE *)(v30 + BugCheckParameter1 + 114) )
        {
          *(_BYTE *)(v30 + BugCheckParameter1 + 114) = 0;
        }
        else if ( (_BYTE)v30 )
        {
          *(_BYTE *)(BugCheckParameter1 + 114) = 0;
        }
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 4u);
      }
    }
    else if ( *(_QWORD *)(BugCheckParameter1 + 168) != BugCheckParameter1 + 168 )
    {
      *(_BYTE *)(BugCheckParameter1 + 194) |= 2u;
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  v24 = &v8[6 * *(unsigned __int8 *)(BugCheckParameter1 + 587)];
  do
  {
    if ( *((_BYTE *)v8 + 17) < 5u )
    {
      v26 = (volatile signed __int32 *)v8[4];
      KiAcquireKobjectLockSafe(v26);
      if ( *((_BYTE *)v8 + 17) == 4 )
      {
        v27 = (__int64 *)*v8;
        v28 = (__int64 **)v8[1];
        if ( *(__int64 **)(*v8 + 8) != v8 || *v28 != v8 )
        {
          __fastfail(3u);
        }
        *v28 = v27;
        v27[1] = (__int64)v28;
      }
      _InterlockedAnd(v26, 0xFFFFFF7F);
    }
    v8 += 6;
  }
  while ( v8 != v24 );
  v25 = CurrentPrcb;
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1LL, 0LL);
  }
  KiExitThreadWait(v25, BugCheckParameter1, a5);
  return v21;
}
