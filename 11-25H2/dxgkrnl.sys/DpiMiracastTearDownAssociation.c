/*
 * XREFs of DpiMiracastTearDownAssociation
 * Callers:
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastHandleStopSessionDone
 *     DpiMiracastStartSessionRequestCallback
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastStopSessionRequestCallback
 *     DpiMiracastTargetDeviceChange
 * Callees:
 *     ??_GMIRACAST_CHUNK_LIST@@QEAAPEAXI@Z
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastDdiMiracastDestroyContext
 *     DpiMiracastEtwLogStopMiracastSessionStage
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpIndicateChildStatus
 *     McTemplateK0qqz_EtwWriteTransfer
 *     TraceLoggingWriteMiracastSessionStop
 */

void __fastcall DpiMiracastTearDownAssociation(char *P, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v6; // r15d
  int v7; // edi
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  MIRACAST_CHUNK_LIST *v16; // rcx
  MIRACAST_CHUNK_LIST *v17; // rcx
  MIRACAST_CHUNK_LIST *v18; // rcx
  MIRACAST_CHUNK_LIST *v19; // rcx
  MIRACAST_CHUNK_LIST *v20; // rcx
  MIRACAST_CHUNK_LIST *v21; // rcx
  _KEVENT *v22; // rcx
  _KEVENT *v23; // rcx
  int v24; // r12d
  __int128 v25; // [rsp+30h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-51h] BYREF
  _DWORD v27[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h]
  __int128 v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+80h] [rbp-11h]
  __int64 v31; // [rsp+88h] [rbp-9h]
  int v32; // [rsp+90h] [rbp-1h]
  int v33; // [rsp+94h] [rbp+3h]
  int v34; // [rsp+98h] [rbp+7h]
  unsigned int v35; // [rsp+9Ch] [rbp+Bh]

  v6 = a3;
  v7 = a2;
  if ( !a5 )
  {
    AcquireMiniportListMutex();
  }
  if ( *((_DWORD *)P + 110) != v7 && v7 != -2 )
  {
LABEL_43:
    if ( a5 )
    {
      return;
    }
    goto LABEL_44;
  }
  v9 = *((_QWORD *)P + 54);
  if ( v9 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v11 = *(_QWORD *)(v9 + 64);
    v25 = 0LL;
    if ( !a5 )
    {
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v11 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v11);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 168), 1u);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(P + 32));
      *((_QWORD *)P + 11) = KeGetCurrentThread();
    }
    *((_DWORD *)P + 104) = v6;
    if ( a4 <= 0x7F )
    {
      *((_DWORD *)P + 103) = *((_DWORD *)P + 102);
      *((_DWORD *)P + 102) = 0;
      DpiMiracastBroadcastDeviceStateChange((__int64)P, a2, a3);
    }
    DpiMiracastDdiMiracastDestroyContext(v11, *((_QWORD *)P + 56), a3);
    DpiMiracastEtwLogStopMiracastSessionStage((__int64)P, 1, v12);
    if ( !P[590] && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000000LL) != 0 )
    {
      McTemplateK0qqz_EtwWriteTransfer(
        v13,
        &EventMiracastPerfTrackStartMiracastSessionNoSend,
        v14,
        *((_DWORD *)P + 110),
        *((_DWORD *)P + 50),
        *((const wchar_t **)P + 44));
    }
    v15 = *(_QWORD *)(v11 + 24);
    DWORD1(v25) = *((_DWORD *)P + 114);
    LODWORD(v25) = 3;
    BYTE8(v25) = 0;
    DpIndicateChildStatus(v15, (unsigned int *)&v25, v14);
    *((_QWORD *)P + 56) = 0LL;
    *((_DWORD *)P + 114) = -1;
    KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
    *((_QWORD *)P + 54) = 0LL;
    *(_QWORD *)(v11 + 3368) = 0LL;
    *(_QWORD *)(v11 + 3376) = 0LL;
    *((_QWORD *)P + 47) = 0LL;
    *((_QWORD *)P + 48) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeFlushQueuedDpcs();
    v16 = (MIRACAST_CHUNK_LIST *)*((_QWORD *)P + 61);
    if ( v16 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v16);
    }
    *((_QWORD *)P + 61) = 0LL;
    v17 = *(MIRACAST_CHUNK_LIST **)(v11 + 3392);
    if ( v17 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v17);
    }
    v18 = *(MIRACAST_CHUNK_LIST **)(v11 + 3400);
    *(_QWORD *)(v11 + 3392) = 0LL;
    if ( v18 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v18);
    }
    v19 = *(MIRACAST_CHUNK_LIST **)(v11 + 3408);
    *(_QWORD *)(v11 + 3400) = 0LL;
    if ( v19 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v19);
    }
    *(_QWORD *)(v11 + 3408) = 0LL;
    v20 = (MIRACAST_CHUNK_LIST *)*((_QWORD *)P + 63);
    if ( v20 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v20);
    }
    v21 = (MIRACAST_CHUNK_LIST *)*((_QWORD *)P + 64);
    *((_QWORD *)P + 63) = 0LL;
    if ( v21 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v21);
    }
    v22 = (_KEVENT *)*((_QWORD *)P + 59);
    *((_QWORD *)P + 64) = 0LL;
    if ( v22 )
    {
      KeSetEvent(v22, 0, 0);
      ObfDereferenceObject(*((PVOID *)P + 59));
      *((_QWORD *)P + 59) = 0LL;
    }
    v23 = (_KEVENT *)*((_QWORD *)P + 60);
    if ( v23 )
    {
      KeSetEvent(v23, 0, 0);
    }
    KeSetEvent(*((PRKEVENT *)P + 58), 0, 0);
    --dword_14016D370;
    DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)P);
    *((_QWORD *)P + 80) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    TraceLoggingWriteMiracastSessionStop(
      (__int64)P,
      a4,
      (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)P + 79)) / 10000000LL);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 64), P, 0x20u);
    v24 = *((_DWORD *)P + 169);
    *(_OWORD *)(P + 600) = 0LL;
    *(_OWORD *)(P + 616) = 0LL;
    if ( !a5 )
    {
      *((_QWORD *)P + 11) = 0LL;
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(P + 32));
      if ( *(_BYTE *)(v11 + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(v11 + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 168));
      KeLeaveCriticalRegion();
    }
    v31 = 0LL;
    v27[0] = 6;
    v28 = 0LL;
    v27[1] = 64;
    v29 = 0LL;
    v30 = 0LL;
    v32 = 72;
    v33 = v6;
    v34 = v24;
    v35 = a4;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, 0x200000000LL);
    goto LABEL_43;
  }
  if ( a4 > 0x7F )
  {
    goto LABEL_43;
  }
  if ( !a5 )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(P + 32));
    *((_QWORD *)P + 11) = KeGetCurrentThread();
  }
  v10 = *((_DWORD *)P + 102);
  if ( v10 )
  {
    *((_DWORD *)P + 103) = v10;
    *((_DWORD *)P + 102) = 0;
    *((_DWORD *)P + 104) = v6;
    DpiMiracastBroadcastDeviceStateChange((__int64)P, a2, a3);
  }
  if ( !a5 )
  {
    *((_QWORD *)P + 11) = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(P + 32));
LABEL_44:
    ReleaseMiniportListMutex();
  }
}
