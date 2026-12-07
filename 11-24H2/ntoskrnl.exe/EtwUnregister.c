/*
 * XREFs of EtwUnregister
 * Callers:
 *     BapdpRecordIumStatus
 *     BapdRecordFirmwareBootStats
 *     BapdWriteEtwEvents
 *     CarCleanup
 *     DbgkCaptureLiveDump
 *     DbgkpStartSystemErrorHandler
 *     DifEtwUnregisterWrapper
 *     EtwpCoverageSamplerStop
 *     HvlPhase2Initialize
 *     McGenEventUnregister_EtwUnregister
 *     ObpShutdownTraceLoggingProvider
 *     PerfDiagInitialize
 *     PsDispatchIumService
 *     PsShutdownSystem
 *     SshpUninitialize
 *     VrpRegistryUnload
 *     VslpIumInitializeTelemetry
 *     WmipGECleanup
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessLegacyEtwUnregister
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpReleaseProviderTraitsReference
 *     EtwpUnreferenceGuidEntry
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall EtwUnregister(REGHANDLE RegHandle)
{
  _QWORD *v1; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rsi
  __int64 *v4; // rax
  __int64 *v5; // rbp
  struct _KTHREAD *v6; // rax
  unsigned __int64 *v7; // rsi
  __int64 *v8; // rax
  __int64 *v9; // rbp
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 *v14; // rsi
  signed __int64 v15; // rax
  signed __int64 v16; // rdx
  __int64 v17; // rtt
  __int64 v18; // rax
  _QWORD *v19; // rcx
  ULONG v21; // r9d
  __int64 *v22; // rsi
  signed __int64 v23; // rax
  signed __int64 v24; // rdx
  __int64 v25; // rtt
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-58h] BYREF

  v1 = (_QWORD *)(RegHandle & -(__int64)(RegHandle != 0));
  if ( !v1 )
  {
    return STATUS_INVALID_HANDLE;
  }
  if ( (*(_BYTE *)((RegHandle & -(__int64)(RegHandle != 0)) + 0x62) & 1) == 0 )
  {
    KeBugCheckEx(0x11Du, 4uLL, RegHandle & -(__int64)(RegHandle != 0), 1uLL, 0LL);
  }
  if ( *(_QWORD *)((RegHandle & -(__int64)(RegHandle != 0)) + 0x28) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v3 = (unsigned __int64 *)(*(_QWORD *)((RegHandle & -(__int64)(RegHandle != 0)) + 0x28) + 664LL);
    v4 = KeAbPreAcquire((__int64)v3, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v3, (char *)v4, (__int64)v3);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    *(_QWORD *)(v1[5] + 672LL) = KeGetCurrentThread();
  }
  v6 = KeGetCurrentThread();
  --v6->KernelApcDisable;
  v7 = (unsigned __int64 *)(v1[4] + 664LL);
  v8 = KeAbPreAcquire((__int64)v7, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, (char *)v8, (__int64)v7);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  *(_QWORD *)(v1[4] + 672LL) = KeGetCurrentThread();
  v10 = *v1;
  if ( *(_QWORD **)(*v1 + 8LL) != v1
    || (v11 = (_QWORD *)v1[1], (_QWORD *)*v11 != v1)
    || (*v11 = v10, *(_QWORD *)(v10 + 8) = v11, v12 = v1[2], *(_QWORD **)(v12 + 8) != v1 + 2)
    || (v13 = (_QWORD *)v1[3], (_QWORD *)*v13 != v1 + 2) )
  {
    __fastfail(3u);
  }
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  *(_QWORD *)(v1[4] + 672LL) = 0LL;
  v14 = (__int64 *)(v1[4] + 664LL);
  _m_prefetchw(v14);
  v15 = *v14;
  v16 = *v14 - 16;
  if ( (*v14 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v16 = 0LL;
  }
  if ( (v15 & 2) != 0 || (v17 = *v14, v17 != _InterlockedCompareExchange64(v14, v16, v15)) )
  {
    ExfReleasePushLock(v14);
  }
  KeAbPostRelease((ULONG_PTR)v14);
  KeLeaveCriticalRegion();
  v18 = v1[5];
  if ( v18 )
  {
    *(_QWORD *)(v18 + 672) = 0LL;
    v22 = (__int64 *)(v1[5] + 664LL);
    _m_prefetchw(v22);
    v23 = *v22;
    v24 = *v22 - 16;
    if ( (*v22 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v24 = 0LL;
    }
    if ( (v23 & 2) != 0 || (v25 = *v22, v25 != _InterlockedCompareExchange64(v22, v24, v23)) )
    {
      ExfReleasePushLock(v22);
    }
    KeAbPostRelease((ULONG_PTR)v22);
    KeLeaveCriticalRegion();
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS) )
  {
    v21 = 0;
    if ( v1[4] != -40LL )
    {
      UserData.Ptr = v1[4] + 40LL;
      v21 = 1;
      *(_QWORD *)&UserData.Size = 16LL;
    }
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS, 0LL, v21, &UserData);
  }
  EtwpUnreferenceGuidEntry((_QWORD *)v1[4]);
  v19 = (_QWORD *)v1[5];
  if ( v19 )
  {
    EtwpUnreferenceGuidEntry(v19);
  }
  EtwpReleaseProviderTraitsReference((__int64)v1);
  ExFreePoolWithTag(v1, 0);
  return 0;
}
