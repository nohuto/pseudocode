/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataBuffers
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffersWorker
 * Callees:
 *     CmFcpConnectToAlpcServer
 *     CmFcpManagerArmFeatureUsageProviderPublishTimer
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpSendFeatureUsageReportAlpcMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExUnsubscribeWnfStateChange
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     ZwAlpcDisconnectPort
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

char __fastcall CmFcpManagerPublishFeatureUsageDataBuffers(_QWORD *a1)
{
  _EX_RUNDOWN_REF *v2; // rcx
  int v3; // eax
  NTSTATUS updated; // eax
  HANDLE v5; // rsi
  volatile signed __int64 *v6; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 *i; // r14
  __int64 *v10; // rax
  __int64 *v11; // rsi
  HANDLE PortHandle; // [rsp+60h] [rbp+8h] BYREF

  PortHandle = 0LL;
  KeWaitForSingleObject(a1 + 238, Executive, 0, 0, 0LL);
  v2 = (_EX_RUNDOWN_REF *)a1[237];
  if ( v2 )
  {
    ExUnsubscribeWnfStateChange(v2);
    a1[237] = 0LL;
  }
  v3 = CmFcpConnectToAlpcServer(&PortHandle, 0);
  if ( v3 == -1073741772 || v3 == -1073740031 )
  {
    updated = ZwUpdateWnfStateData(&WNF_CMFC_FEATURE_USAGE_DATA_PUBLISH_READY, 0LL, 0, 0LL, 0LL, 0, 0);
    if ( updated < 0 )
    {
LABEL_5:
      v5 = PortHandle;
      goto LABEL_6;
    }
    v3 = CmFcpConnectToAlpcServer(&PortHandle, 1);
  }
  if ( v3 < 0 || v3 == 258 )
  {
    LOBYTE(updated) = CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)a1);
    goto LABEL_5;
  }
  v6 = a1 + 193;
  v7 = KeAbPreAcquire((__int64)(a1 + 193), 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 386, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1 + 193, (char *)v7, (__int64)(a1 + 193));
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  for ( i = (__int64 *)a1[188]; i != a1 + 188; i = (__int64 *)*i )
  {
    if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(a1 + 193);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 193));
    v5 = PortHandle;
    if ( (int)CmFcpSendFeatureUsageReportAlpcMessage(PortHandle, i + 4, *((_DWORD *)i + 4)) < 0 )
    {
      CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)a1);
      goto LABEL_30;
    }
    *((_DWORD *)i + 6) = i[3] & 0xFFFFFFF8 | 2;
    v10 = KeAbPreAcquire((__int64)(a1 + 193), 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a1 + 193, (char *)v10, (__int64)(a1 + 193));
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(a1 + 193);
  }
  KeAbPostRelease((ULONG_PTR)(a1 + 193));
  v5 = PortHandle;
LABEL_30:
  LOBYTE(updated) = CmFcpManagerOnFeatureUsageDataTransferComplete((__int64)a1);
LABEL_6:
  if ( v5 )
  {
    ZwAlpcDisconnectPort(v5, 0);
    LOBYTE(updated) = ZwClose(v5);
  }
  return updated;
}
