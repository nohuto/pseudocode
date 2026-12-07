/*
 * XREFs of EtwpCoverageReset
 * Callers:
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageResetWorkItemCallback
 *     EtwSetProcessTelemetryCoverage
 * Callees:
 *     EtwpCoverageFlushPending
 *     EtwpCoverageFreeStringBuffers
 *     EtwTelemetryCoverageReport
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     TelemetryCoverageStringHashInternal
 */

void __fastcall EtwpCoverageReset(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rsi
  __int64 v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL) )
  {
    if ( dword_140E092F4 < SharedUserData.TelemetryCoverageRound )
    {
      if ( !dword_140E092F0 )
      {
        v9 = 0;
        dword_140E092F0 = TelemetryCoverageStringHashInternal(off_140E092E8, &v9);
      }
      EtwTelemetryCoverageReport((__int64)&off_140E092E8);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL);
    v7 = v5;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, (char *)v5, (__int64)&EtwpCoverageLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
    if ( (a2 & 4) == 0 || (*(_DWORD *)(a1 + 36) & 1) != 0 )
    {
      if ( (a2 & 1) != 0
        || (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - *(_DWORD *)(a1 + 24) > 0x927C0 )
      {
        *(_DWORD *)(a1 + 36) &= ~1u;
        EtwpCoverageFlushPending((int **)a1);
        memset_0((void *)(*(_QWORD *)(a1 + 16) + 52LL), 0, 4LL * *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL));
        EtwpCoverageFreeStringBuffers(a1, 1);
        *(_DWORD *)(*(_QWORD *)a1 + 4LL) = 0;
        **(_DWORD **)a1 = ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v8 = *(_QWORD *)(a1 + 16);
        if ( (*(_BYTE *)(v8 + 2) & 1) == 0 )
        {
          *(_DWORD *)(MmWriteableSharedUserData + 892) = *(_DWORD *)(v8 + 24);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        *(_DWORD *)(*(_QWORD *)a1 + 20LL) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL);
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 36) |= 1u;
      }
    }
  }
  if ( (struct _KTHREAD *)EtwpCoverageLockOwner == KeGetCurrentThread() )
  {
    EtwpCoverageLockOwner = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
    KeLeaveCriticalRegion();
  }
}
