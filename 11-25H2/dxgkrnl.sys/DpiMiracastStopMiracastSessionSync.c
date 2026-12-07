/*
 * XREFs of DpiMiracastStopMiracastSessionSync
 * Callers:
 *     DpiFdoStopMiracastSession
 *     DpiMiracastStopMiracastSessionWork
 *     DpiMiracastTargetDeviceChange
 *     DxgkHandleMiracastEscape
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     DxgkMiracastStopAllMiracastSessions
 *     DxgkMiracastStopMiracastSession
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastSendAsyncUserModeRequest
 *     DpiMiracastTearDownAssociation
 *     McTemplateK0pxzqq_EtwWriteTransfer
 *     McTemplateK0qqqz_EtwWriteTransfer
 */

__int64 __fastcall DpiMiracastStopMiracastSessionSync(
        _QWORD *P,
        char a2,
        LARGE_INTEGER *a3,
        _KEVENT *a4,
        unsigned int a5,
        int a6)
{
  __int64 v8; // r13
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // esi
  int v16; // eax
  _KEVENT *v17; // rcx
  _KEVENT *v18; // rcx
  _KEVENT *v19; // rcx
  __int64 v20; // rdx
  int v21; // edi
  int v22; // eax
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // rdi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A9h]
  char DeviceObject; // [rsp+60h] [rbp-69h] BYREF
  char v29; // [rsp+61h] [rbp-68h]
  char v30; // [rsp+62h] [rbp-67h]
  char v31; // [rsp+63h] [rbp-66h]
  unsigned int v32; // [rsp+64h] [rbp-65h]
  LARGE_INTEGER Interval; // [rsp+68h] [rbp-61h] BYREF
  PLARGE_INTEGER v34; // [rsp+70h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-51h] BYREF
  _DWORD v36[2]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v37; // [rsp+98h] [rbp-31h]
  __int128 v38; // [rsp+A0h] [rbp-29h]
  __int64 v39; // [rsp+B0h] [rbp-19h]
  __int64 v40; // [rsp+B8h] [rbp-11h]
  int v41; // [rsp+C0h] [rbp-9h]
  unsigned int v42; // [rsp+C4h] [rbp-5h]
  int v43; // [rsp+C8h] [rbp-1h]
  int v44; // [rsp+CCh] [rbp+3h]

  v34 = a3;
  v31 = a2;
  v32 = -1;
  v29 = 0;
  v8 = 0LL;
  DeviceObject = 0;
  v30 = 1;
  _InterlockedIncrement((volatile signed __int32 *)P + 6);
  _InterlockedXor((volatile signed __int32 *)P + 7, (unsigned int)DpiMiracastStopSessionRequestCallback);
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)P + 6);
    _InterlockedXor((volatile signed __int32 *)P + 7, (unsigned int)DpiMiracastStopMiracastSessionSync);
  }
  AcquireMiniportListMutex();
  v9 = P[54];
  if ( !v9 )
  {
    v10 = -2147483642;
    WdLogSingleEntry1(4LL, (__int64)P);
    WdLogGlobalForLineNumber = 7355;
    goto LABEL_42;
  }
  v8 = *(_QWORD *)(v9 + 64);
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v8 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v8);
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 168), 1u);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(P + 4));
  P[11] = KeGetCurrentThread();
  v14 = *((_DWORD *)P + 102);
  if ( v14 != 2 )
  {
    if ( v14 != 1 )
    {
      if ( v14 == 3 )
      {
        v10 = 2;
        WdLogSingleEntry1(4LL, (__int64)P);
        WdLogGlobalForLineNumber = 7399;
        if ( a4 && !P[59] )
        {
          KeClearEvent(a4);
          P[59] = a4;
          a4 = 0LL;
        }
      }
      else
      {
        v10 = -2147483641;
        WdLogSingleEntry2(2LL, (__int64)P, -2147483641LL);
        WdLogGlobalForLineNumber = 7422;
      }
      goto LABEL_42;
    }
    v12 = P[53];
    if ( v12 )
    {
      IoCancelIrp((PIRP)v12);
    }
  }
  v15 = 8;
  if ( !*((_BYTE *)P + 591) )
  {
    v15 = a5;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
  {
    McTemplateK0pxzqq_EtwWriteTransfer(
      v12,
      &EventMiracastStopMiracastSession,
      v13,
      *(_QWORD *)(v8 + 48),
      P[12],
      P[19],
      v15,
      a6);
  }
  if ( v15 <= 8 && (v16 = 374, _bittest(&v16, v15))
    || v15 - 133 <= 0xB && (v12 = 2065LL, _bittest((const int *)&v12, v15 - 133)) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000000LL) != 0 )
    {
      McTemplateK0qqqz_EtwWriteTransfer(
        v12,
        &EventMiracastStopMiracastSessionAbnormal,
        v13,
        v15,
        a6,
        *((_DWORD *)P + 50),
        (const wchar_t *)P[44]);
    }
  }
  *((_DWORD *)P + 103) = *((_DWORD *)P + 102);
  *((_DWORD *)P + 102) = 3;
  *((_DWORD *)P + 164) = v15;
  *((_DWORD *)P + 166) = a6;
  v29 = 1;
  *((_DWORD *)P + 104) = 2;
  DpiMiracastBroadcastDeviceStateChange((__int64)P, v11, v13);
  v17 = (_KEVENT *)P[59];
  if ( v17 )
  {
    KeSetEvent(v17, 0, 0);
    ObfDereferenceObject((PVOID)P[59]);
  }
  v18 = (_KEVENT *)P[58];
  P[59] = a4;
  KeClearEvent(v18);
  if ( a4 )
  {
    KeClearEvent(a4);
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  a4 = 0LL;
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  v19 = (_KEVENT *)P[62];
  if ( v19 )
  {
    KeSetEvent(v19, 0, 0);
    P[62] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v21 = 3;
  while ( 1 )
  {
    if ( v21 != 3 )
    {
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    LODWORD(Timeout) = 0;
    v22 = DpiMiracastSendAsyncUserModeRequest(
            P,
            v20,
            2295816LL,
            0LL,
            (size_t)Timeout,
            0LL,
            0,
            (__int64)DpiMiracastStopSessionRequestCallback,
            (__int64)P,
            (PDEVICE_OBJECT)&DeviceObject,
            0LL);
    if ( DeviceObject )
    {
      break;
    }
    if ( !--v21 )
    {
      goto LABEL_39;
    }
  }
  v30 = 0;
LABEL_39:
  if ( v22 >= 0 )
  {
    v40 = 0LL;
    v10 = 2;
    v43 = 2;
    v39 = 0LL;
    v36[0] = 6;
    v36[1] = 64;
    v37 = 0LL;
    v38 = 0LL;
    v41 = 71;
    v42 = v15;
    v44 = a6;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v36, 0x200000000LL);
  }
  else
  {
    v10 = -2147483647;
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 7614;
  }
LABEL_42:
  if ( v8 )
  {
    v23 = *((_DWORD *)P + 110);
    v32 = v23;
    if ( v10 < 0 && v29 )
    {
      DpiMiracastTearDownAssociation((char *)P, v23, (unsigned int)v10, 0x82u, 1);
    }
    P[11] = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(P + 4));
    if ( *(_BYTE *)(v8 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v8 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 168));
    KeLeaveCriticalRegion();
  }
  if ( v30 )
  {
    DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)DpiMiracastStopSessionRequestCallback);
  }
  ReleaseMiniportListMutex();
  if ( v31 )
  {
    if ( v10 == 2 )
    {
      v24 = KeWaitForSingleObject((PVOID)P[58], Executive, 0, 0, v34);
      v25 = v24;
      if ( v24 )
      {
        DpiMiracastTearDownAssociation((char *)P, v32, 2147483649LL, 0x81u, 0);
        WdLogSingleEntry1(2LL, v25);
        WdLogGlobalForLineNumber = 7721;
      }
      v10 = *((_DWORD *)P + 104);
    }
    DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)DpiMiracastStopMiracastSessionSync);
  }
  if ( a4 )
  {
    KeSetEvent(a4, 0, 0);
    ObfDereferenceObject(a4);
  }
  return (unsigned int)v10;
}
