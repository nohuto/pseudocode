/*
 * XREFs of PspThreadDelete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDestroyHandle
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExMapHandleToPointer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeCleanupThreadState
 *     KeEnumerateKernelStackSegments
 *     KeFoldProcessStatisticsThread
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 */

LONG_PTR __fastcall PspThreadDelete(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v2; // r9
  struct _KTHREAD *CurrentThread; // r12
  void *v4; // rcx
  LONG_PTR result; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 *v7; // rbp
  __int64 *v8; // r14
  __int64 *v9; // rax
  __int64 *v10; // r15
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 *v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r10
  int v19; // r9d
  _QWORD *v20; // r8
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rtt
  void *v25; // rcx

  KeCleanupThreadState(BugCheckParameter1);
  if ( *(_DWORD *)(BugCheckParameter1 + 1516) )
  {
    KeBugCheckEx(0x94u, 1uLL, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1516), 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 1504) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1504), 0LL, 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 1508) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1508), 1uLL, 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 1512) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1512), 2uLL, 0LL);
  }
  v2 = *(_QWORD *)(BugCheckParameter1 + 1744);
  if ( v2 != BugCheckParameter1 + 1744 )
  {
    KeBugCheckEx(0x1C6u, 0x15uLL, BugCheckParameter1, v2, 0LL);
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 40) )
  {
    KeEnumerateKernelStackSegments(
      BugCheckParameter1,
      (void (__fastcall *)(__int64, _QWORD *, __int64))PspDeleteKernelStack,
      0LL);
  }
  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)(BugCheckParameter1 + 1296) )
  {
    --CurrentThread->KernelApcDisable;
    v13 = ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1296));
    if ( !v13 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1296), v13);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 1440) & 8) != 0 )
  {
    ObfDereferenceObject((PVOID)(*(_QWORD *)(BugCheckParameter1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL));
    v25 = *(void **)(BugCheckParameter1 + 1608);
    if ( v25 )
    {
      ObfDereferenceObject(v25);
      *(_QWORD *)(BugCheckParameter1 + 1608) = 0LL;
    }
    _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter1 + 1440), 0xFFFFFFF7);
  }
  v4 = *(void **)(BugCheckParameter1 + 1696);
  *(_QWORD *)(BugCheckParameter1 + 1336) = 0LL;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'mNhT');
  }
  result = SharedUserData.InterruptTimeBias;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E62630 )
  {
    v14 = qword_140E62620;
    if ( qword_140E62620 )
    {
      if ( (_DWORD)qword_140E62638 )
      {
        v15 = 0LL;
        v16 = ObpObjectTypes;
        v17 = (unsigned int)qword_140E62638;
        do
        {
          v18 = *v16;
          if ( ((*(unsigned __int8 *)(*v16 + 66) >> 6) & 1) != _bittest64(&qword_140E62640, v15) && !qword_140E625F0 )
          {
            qword_140E625F0 = (unsigned int)__ROR4__(8480, 101);
            xmmword_140E625F8 = 0LL;
            qword_140E62608 = 268LL;
            qword_140E62610 = v18;
          }
          ++v15;
          ++v16;
          --v17;
        }
        while ( v17 );
        v14 = qword_140E62620;
      }
      v19 = 64;
      v20 = (_QWORD *)(qword_140E62660 + 112);
      v21 = (const char *)(qword_140E62660 + 112);
      if ( qword_140E62660 + 112 < (unsigned __int64)(qword_140E62660 + 176) )
      {
        do
        {
          _mm_prefetch(v21, 0);
          v21 += 64;
        }
        while ( (unsigned __int64)v21 < qword_140E62660 + 176 );
      }
      v22 = 8LL;
      do
      {
        v14 = __ROR8__(v14 - *v20++, qword_140E62628);
        v19 -= 8;
        --v22;
      }
      while ( v22 );
      for ( ; v19; --v19 )
      {
        v23 = *(unsigned __int8 *)v20;
        v20 = (_QWORD *)((char *)v20 + 1);
        v14 = __ROR8__(v14 - v23, qword_140E62628);
      }
      if ( qword_140E62668 != v14 )
      {
        if ( qword_140E625F0 )
        {
          goto LABEL_63;
        }
        qword_140E62608 = 268LL;
        qword_140E625F0 = (unsigned int)__ROR4__(4341760, 110);
        xmmword_140E625F8 = 0LL;
        qword_140E62610 = qword_140E62660;
      }
    }
    if ( !qword_140E625F0 )
    {
LABEL_46:
      v24 = 41929663 * (__rdtsc() >> 4);
      result = v24 / 0x12A05F2000LL;
      qword_140E62630 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                      + v24 % 0x12A05F2000LL
                      - SharedUserData.InterruptTimeBias
                      + 288000000000LL;
      goto LABEL_13;
    }
LABEL_63:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, PVOID, PVOID, PVOID))stru_140E625B0.DeferredRoutine != KiScanQueues )
    {
      KeInitializeDpc(&stru_140E625B0, (PKDEFERRED_ROUTINE)KiScanQueues, &stru_140E625B0);
    }
    qword_140E62618 = 1845888LL;
    KeInsertQueueDpc(&stru_140E625B0, 0LL, 0LL);
    goto LABEL_46;
  }
LABEL_13:
  if ( *(_QWORD *)(BugCheckParameter1 + 1936) )
  {
    result = _InterlockedExchange64((volatile __int64 *)(BugCheckParameter1 + 1936), 0LL);
    v6 = result & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (result & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      result &= 0xFu;
      if ( (_DWORD)result )
      {
        result = (unsigned int)-(int)result;
        _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), (int)result);
      }
    }
  }
  v7 = *(unsigned __int64 **)(BugCheckParameter1 + 544);
  if ( v7 )
  {
    v8 = (__int64 *)(BugCheckParameter1 + 1400);
    if ( *(_QWORD *)(BugCheckParameter1 + 1400) )
    {
      PspLockProcessExclusive(*(_QWORD *)(BugCheckParameter1 + 544), (__int64)CurrentThread);
      v9 = KeAbPreAcquire((__int64)(v7 + 188), 0LL, 0LL);
      v10 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v7 + 376, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v7 + 188, (char *)v9, (__int64)(v7 + 188));
      }
      if ( v10 )
      {
        *((_BYTE *)v10 + 10) = 1;
      }
      KeFoldProcessStatisticsThread(BugCheckParameter1);
      v11 = (__int64 *)*v8;
      if ( *(__int64 **)(*v8 + 8) != v8 || (v12 = *(__int64 ***)(BugCheckParameter1 + 1408), *v12 != v8) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      v11[1] = (__int64)v12;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7 + 188, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v7 + 188);
      }
      KeAbPostRelease((ULONG_PTR)(v7 + 188));
      result = PspUnlockProcessExclusive((__int64)v7, (__int64)CurrentThread);
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 1440) & 0x100000) != 0 )
    {
      result = guard_dispatch_icall_no_overrides(BugCheckParameter1);
    }
    if ( v7 != PsIdleProcess )
    {
      return ObfDereferenceObjectWithTag(v7, 'rCsP');
    }
  }
  return result;
}
