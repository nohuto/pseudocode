/*
 * XREFs of EtwpCoverageProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwTelemetryCoverageReport
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     TelemetryCoverageStringHashInternal
 */

void EtwpCoverageProvEnableCallback()
{
  unsigned __int8 v0; // di
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v2; // rax
  signed __int8 v3; // cf
  __int64 *v4; // rsi
  __int64 v5; // rdx
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( dword_140E091E8 && (byte_140E091F8 & 1) != 0 && (qword_140E09200 & 1) == qword_140E09200 )
  {
    v0 = 1;
    if ( !EtwpCoverageCoreTracingEnabled && dword_140E09274 < SharedUserData.TelemetryCoverageRound )
    {
      if ( !dword_140E09270 )
      {
        dword_140E09270 = TelemetryCoverageStringHashInternal(off_140E09268, v6);
      }
      EtwTelemetryCoverageReport((__int64)&off_140E09268);
    }
  }
  else
  {
    v0 = 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL);
  v4 = v2;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, (char *)v2, (__int64)&EtwpCoverageLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  v5 = EtwpCoverageContext;
  if ( EtwpCoverageContext && EtwpCoverageCoreTracingEnabled != v0 )
  {
    if ( v0 )
    {
      *(_DWORD *)(MmWriteableSharedUserData + 892) = -256;
      *(_WORD *)(*(_QWORD *)(v5 + 16) + 2LL) |= 1u;
    }
    else
    {
      *(_DWORD *)(MmWriteableSharedUserData + 892) = *(_DWORD *)(*(_QWORD *)(EtwpCoverageContext + 16) + 24LL);
      *(_WORD *)(*(_QWORD *)(v5 + 16) + 2LL) &= ~1u;
    }
  }
  EtwpCoverageLockOwner = 0LL;
  EtwpCoverageCoreTracingEnabled = v0;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
  }
  KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
  KeLeaveCriticalRegion();
}
