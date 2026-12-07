/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker
 * Callees:
 *     CmFcpManagerFeatureUsageBufferNearCapacityThreshold
 *     CmFcpManagerPublishFeatureUsageData
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlAcquireSwapReference
 *     RtlReleaseSwapReference
 */

void __fastcall CmFcpManagerPublishFeatureUsageDataIfNearCapacity(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v2; // r14
  __int64 v4; // rdi
  char v5; // si
  char i; // r15
  unsigned int v7; // eax
  unsigned int v8; // edx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdi

  CurrentThread = KeGetCurrentThread();
  v2 = (volatile signed __int64 *)(a1 + 944);
  --CurrentThread->KernelApcDisable;
  LODWORD(v4) = RtlAcquireSwapReference((__int64 *)(a1 + 944));
  v5 = 0;
  for ( i = 1; ; i = 0 )
  {
    v7 = CmFcpManagerFeatureUsageBufferNearCapacityThreshold(*(_DWORD *)(*(_QWORD *)(a1 + 8LL * (unsigned int)v4 + 1464)
                                                                       + 28LL));
    if ( v8 < v7 )
    {
      break;
    }
    if ( v5 )
    {
      goto LABEL_14;
    }
    v9 = KeAbPreAcquire(a1 + 1544, 0LL, 1LL);
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(a1 + 1544), 0LL) )
    {
      if ( v9 )
      {
        *((_BYTE *)v9 + 10) = 1;
      }
LABEL_14:
      if ( i )
      {
        RtlReleaseSwapReference(v2, v4);
      }
      CmFcpManagerPublishFeatureUsageData(a1, 1);
LABEL_20:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1544), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1544));
      }
      KeAbPostRelease(a1 + 1544);
      goto LABEL_23;
    }
    if ( v9 )
    {
      KeAbPostReleaseEx(a1 + 1544, (ULONG_PTR)v9);
    }
    RtlReleaseSwapReference(v2, v4);
    v10 = KeAbPreAcquire(a1 + 1544, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1544), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1544), (char *)v10, a1 + 1544);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v5 = 1;
    v4 = *v2 & 1;
  }
  if ( i )
  {
    RtlReleaseSwapReference(v2, v4);
  }
  if ( v5 )
  {
    goto LABEL_20;
  }
LABEL_23:
  KeLeaveCriticalRegion();
}
