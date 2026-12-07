/*
 * XREFs of CmFcpManagerProcessUsageDataProviders
 * Callers:
 *     CmFcpManagerFlushFeatureUsageDataWorker
 * Callees:
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpUsageProviderQueueWork
 *     CmpWorkItemQueueWork
 *     ExBlockOnAddressPushLock
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfUnblockPushLock
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcpManagerProcessUsageDataProviders(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v2; // rsi
  char v4; // bp
  __int64 *v5; // rbx
  signed __int32 v6; // eax
  unsigned int v7; // ecx
  __int64 i; // r14
  int v9; // ebx
  signed __int32 v11[8]; // [rsp+0h] [rbp-68h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = (signed __int64 *)(a1 + 968);
  v4 = 0;
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire(a1 + 968, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0, v5, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  _m_prefetchw((const void *)(a1 + 1888));
  do
  {
    v6 = *(_DWORD *)(a1 + 1888);
    v7 = v6;
    if ( (v6 & 0x10) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 1888) & 6 | ((*(_DWORD *)(a1 + 1888) & 0xFFFFFFE0) + 32);
      v4 = 0;
    }
    else if ( (v6 & 8) != 0 )
    {
      v7 = v6 & 0xFFFFFFF7;
      v4 = 1;
    }
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1888), v7, v6) );
  if ( v4 || (v7 & 0x20) != 0 )
  {
    if ( !(unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(a1 + 1932) = 0;
    }
    for ( i = *(_QWORD *)(a1 + 1488); i != a1 + 1488; i = *(_QWORD *)i )
    {
      v9 = *(_DWORD *)(i + 100);
      if ( (!(unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline()
         || (v9 & 4) == 0)
        && !(v4 ? (v9 & 2) == 0 : (v9 & 1) == 0) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1932));
        if ( (unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
        {
          CmFcpUsageProviderQueueWork(i);
        }
        else
        {
          CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(i + 16));
        }
      }
    }
    if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegion();
    while ( 1 )
    {
      v12 = *(_DWORD *)(a1 + 1932);
      if ( !v12 )
      {
        break;
      }
      ExBlockOnAddressPushLock((signed __int64 *)(a1 + 1520), (_BYTE *)(a1 + 1932), &v12, 4LL, 0LL);
    }
    if ( !v4 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 1888), 0x20u);
    }
    _InterlockedOr(v11, 0);
    if ( *(_QWORD *)(a1 + 1528) )
    {
      ExfUnblockPushLock((volatile __int64 *)(a1 + 1528), 0LL);
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegion();
  }
  CmFcpManagerPublishFeatureUsageData(a1, 0);
}
