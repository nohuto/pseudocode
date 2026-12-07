/*
 * XREFs of VidSchWaitForSingleSyncObject
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     ?VidMmGetCurrentPagingQueueFenceId@@YA_KPEBUVIDMM_PAGING_QUEUE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     VidSchiAcquireSyncObject
 *     VidSchiAllocateQueuePacket
 *     VidSchiSubmitCommandPacketToQueue
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchWaitForSingleSyncObject(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  int v7; // eax
  LARGE_INTEGER *QueuePacket; // rax
  LARGE_INTEGER *v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v11; // eax
  int v12; // r15d
  __int64 v13; // r13
  LARGE_INTEGER v14; // rcx
  LARGE_INTEGER *v15; // rax
  ULONG LowPart; // eax
  _KLOCK_QUEUE_HANDLE *v17; // rdx
  KSPIN_LOCK *v18; // rcx
  _DWORD *v19; // rbp
  __int64 v20; // rdi
  __int64 *v21; // rax
  const struct VIDMM_PAGING_QUEUE *v22; // rcx
  unsigned __int64 CurrentPagingQueueFenceId; // rax
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 QuadPart; // rdx
  __int64 v27; // rcx
  __int64 *v29; // rax
  void (*v30)(_QWORD, __int64, __int64, const wchar_t *, ...); // rax
  LARGE_INTEGER v31; // rcx
  LARGE_INTEGER *v32; // rbx
  LARGE_INTEGER **v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 *v37; // rbx
  __int64 *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-40h] BYREF

  v4 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 || !a2 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11127;
    DxgkLogInternalTriageEvent(
      v40,
      0x40000LL,
      v41,
      (__int64)L"NULL pointer in pVidSchContext or other required pointer, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL);
  v7 = *(_DWORD *)(a2 + 48);
  if ( v7 == 5 )
  {
    if ( *(_BYTE *)(a2 + 29) )
    {
      return 3221225760LL;
    }
  }
  else if ( v7 != 4 || *(_BYTE *)(a2 + 29) )
  {
    goto LABEL_5;
  }
  v22 = *(const struct VIDMM_PAGING_QUEUE **)(a2 + 88);
  if ( v22 )
  {
    CurrentPagingQueueFenceId = VidMmGetCurrentPagingQueueFenceId(v22);
    v25 = CurrentPagingQueueFenceId;
    if ( *(_BYTE *)(v24 + 30) )
    {
      if ( a3 > CurrentPagingQueueFenceId )
      {
        goto LABEL_52;
      }
    }
    else if ( (int)a3 - (int)CurrentPagingQueueFenceId > 0 )
    {
LABEL_52:
      if ( KdRefreshDebuggerNotPresent() )
      {
        WdLogSingleEntry3(1LL, a3, *(_QWORD *)(v4 + 88), v25);
        v34 = *(_QWORD *)(v4 + 88);
        WdLogGlobalForLineNumber = 11201;
        DxgkLogInternalTriageEvent(
          v35,
          0x40000LL,
          v36,
          (__int64)L"Invalid monitored fence 0x%I64x for paging queue 0x%p. PagingQueueFence=0x%I64x",
          a3,
          v34,
          v25,
          0LL);
      }
      else
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n"
          "A request was made to wait on monitored fence 0x%I64x on paging queue 0x%p,\n"
          "but the paging queue has not generated that fence. This wait breaks the ordered wait\n"
          "contract imposed on paging queues, and cannot be placed in the queue. The paging\n"
          "queue's most recently generated fence value is 0x%I64x\n",
          a3,
          *(const void **)(v4 + 88),
          v25);
        __debugbreak();
      }
      return 3221225485LL;
    }
  }
LABEL_5:
  QueuePacket = (LARGE_INTEGER *)VidSchiAllocateQueuePacket(a1, *(_DWORD *)(a1 + 804) == 0);
  v9 = QueuePacket;
  if ( !QueuePacket )
  {
    WdLogSingleEntry1(1LL, -1073741801LL);
    v30 = (void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[88];
    WdLogGlobalForLineNumber = 11218;
    v30(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate queue packet, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  QueuePacket->LowPart = 895576406;
  QueuePacket[6].LowPart = 4;
  QueuePacket[7] = (LARGE_INTEGER)SharedUserData.TickCountQuad;
  QueuePacket[6].HighPart = 2;
  QueuePacket[11].QuadPart = a1;
  CurrentThread = KeGetCurrentThread();
  v9[94].LowPart &= ~1u;
  v9[13].QuadPart = (LONGLONG)CurrentThread;
  v9[9].QuadPart = 0LL;
  v11 = *(_DWORD *)(v4 + 48);
  if ( v11 == 2 )
  {
    v9[100].QuadPart = a3;
  }
  else if ( (unsigned int)(v11 - 4) <= 1 )
  {
    v9[100].QuadPart = a3;
    WdLogSingleEntry3(4LL, v4, a3, a1);
    WdLogGlobalForLineNumber = 11254;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 1984), &LockHandle);
  v9[95].QuadPart = v4;
  v12 = VidSchiAcquireSyncObject(a1, v4, v9);
  if ( v12 >= 0 && (v9[94].LowPart & 1) == 0 )
  {
LABEL_30:
    if ( !*(_BYTE *)(v4 + 27) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      VidSchiSubmitCommandPacketToQueue((__int64)v9);
      return 0LL;
    }
    v31 = v9[11];
    v9[8].LowPart |= 0x10u;
    v9[7] = (LARGE_INTEGER)SharedUserData.TickCountQuad;
    v9[6].HighPart = 17;
    v32 = v9 + 4;
    v33 = *(LARGE_INTEGER ***)(v31.QuadPart + 712);
    if ( *v33 == (LARGE_INTEGER *)(v31.QuadPart + 704) )
    {
      v32->QuadPart = v31.QuadPart + 704;
      v32[1].QuadPart = (LONGLONG)v33;
      *v33 = v32;
      *(_QWORD *)(v31.QuadPart + 712) = v32;
      ++*(_DWORD *)(v31.QuadPart + 812);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0LL;
    }
    goto LABEL_20;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL);
  if ( *(_BYTE *)(v13 + 7059) )
  {
    if ( v9[6].LowPart == 4 )
    {
      v9[7 * v9[93].LowPart + 37] = KeQueryPerformanceCounter(0LL);
      v9[7 * v9[93].LowPart + 38].LowPart = v9[6].LowPart;
      RtlCaptureStackBackTrace(1u, 5u, (PVOID *)&v9[7 * v9[93].LowPart + 39], 0LL);
      v9[93].LowPart = ((unsigned __int8)v9[93].LowPart + 1) & 7;
      if ( v9[96].QuadPart || v9[97].QuadPart || v9[22].QuadPart || v9[23].QuadPart )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 61440LL, v13, (__int64)v9, 0LL);
        WdLogGlobalForLineNumber = 906;
        goto LABEL_37;
      }
    }
  }
  if ( !v9[6].LowPart )
  {
    QuadPart = v9[137].QuadPart;
    if ( QuadPart || v9[36].QuadPart )
    {
      v27 = v9[36].QuadPart;
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 2560LL, (__int64)v9, QuadPart, v27);
      WdLogGlobalForLineNumber = 906;
      goto LABEL_30;
    }
  }
  WdLogSingleEntry2(4LL, (__int64)v9, a1);
  WdLogGlobalForLineNumber = 19420;
  v9[7] = (LARGE_INTEGER)SharedUserData.TickCountQuad;
  v9[6].HighPart = 0;
  v4 = (__int64)&v9[1];
  memset(&v43, 0, sizeof(v43));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 1992), &v43);
  v14 = v9[1];
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
  {
    goto LABEL_20;
  }
  v15 = (LARGE_INTEGER *)v9[2].QuadPart;
  if ( v15->QuadPart != v4 )
  {
    goto LABEL_20;
  }
  *v15 = v14;
  *(_QWORD *)(v14.QuadPart + 8) = v15;
  if ( a1 != -784 )
  {
    --*(_DWORD *)(a1 + 784);
  }
  KeReleaseInStackQueuedSpinLock(&v43);
  LowPart = v9[8].LowPart;
  v17 = &v43;
  v18 = (KSPIN_LOCK *)(v13 + 1992);
  v43.LockQueue = 0LL;
  if ( (LowPart & 0x40) == 0 )
  {
    v19 = (_DWORD *)(a1 + 736);
    *(_QWORD *)&v43.OldIrql = 0LL;
    v20 = a1 + 720;
    KeAcquireInStackQueuedSpinLock(v18, &v43);
    v21 = *(__int64 **)(v20 + 8);
    if ( *v21 == v20 )
    {
      *(_QWORD *)v4 = v20;
      v9[2].QuadPart = (LONGLONG)v21;
      *v21 = v4;
      *(_QWORD *)(v20 + 8) = v4;
      if ( v19 )
      {
        ++*v19;
      }
      KeReleaseInStackQueuedSpinLock(&v43);
      goto LABEL_44;
    }
LABEL_20:
    __fastfail(3u);
  }
LABEL_37:
  *(_QWORD *)&v43.OldIrql = 0LL;
  KeAcquireInStackQueuedSpinLock(v18, v17);
  v29 = *(__int64 **)(a1 + 752);
  if ( *v29 != a1 + 744 )
  {
    goto LABEL_20;
  }
  *(_QWORD *)v4 = a1 + 744;
  *(_QWORD *)(v4 + 8) = v29;
  *v29 = v4;
  *(_QWORD *)(a1 + 752) = v4;
  if ( a1 != -760 )
  {
    ++*(_DWORD *)(a1 + 760);
  }
  KeReleaseInStackQueuedSpinLock(&v43);
  v19 = (_DWORD *)(a1 + 736);
  v20 = a1 + 720;
LABEL_44:
  if ( (v9[8].LowPart & 0x40) == 0 )
  {
    while ( 1 )
    {
      memset(&v43, 0, sizeof(v43));
      v37 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 1992), &v43);
      v38 = *(__int64 **)v20;
      if ( *(_QWORD *)v20 == v20 )
      {
        break;
      }
      if ( *v19 > 0x10u )
      {
        v37 = *(__int64 **)v20;
        if ( v38[1] != v20 )
        {
          goto LABEL_20;
        }
        v39 = *v38;
        if ( *(__int64 **)(v39 + 8) != v37 )
        {
          goto LABEL_20;
        }
        *(_QWORD *)v20 = v39;
        *(_QWORD *)(v39 + 8) = v20;
        --*v19;
      }
      KeReleaseInStackQueuedSpinLock(&v43);
      if ( !v37 )
      {
        goto LABEL_45;
      }
      ExFreePoolWithTag(v37 - 1, 0);
    }
    KeReleaseInStackQueuedSpinLock(&v43);
  }
LABEL_45:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v12;
}
