/*
 * XREFs of CcFlushCachePreProcess
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcBoostLowPriorityWorkerThread
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcSerializeWithLazyWriter
 *     CcSetTelemetryPeriodicTimer
 *     CcUnmapVacbArray
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MmFlushSection
 */

char __fastcall CcFlushCachePreProcess(__int64 a1)
{
  struct _IO_STATUS_BLOCK *v1; // r14
  __int64 v2; // rsi
  char v3; // di
  char v5; // r15
  __int64 v6; // r13
  __int64 v7; // r12
  void *v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  __int64 v12; // r8
  char v14; // cl
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  char v17; // dl
  __int64 v18; // rax
  __int64 v19; // rax
  char v20; // al
  int v21; // eax
  void *v22; // rax
  NTSTATUS Status; // ecx
  _KLOCK_QUEUE_HANDLE v24; // [rsp+50h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v26; // [rsp+B0h] [rbp+30h]

  v1 = *(struct _IO_STATUS_BLOCK **)(a1 + 112);
  v2 = *(unsigned int *)(a1 + 104);
  v3 = *(_BYTE *)(a1 + 108);
  v5 = 0;
  v26 = *(__int64 **)(a1 + 24);
  v6 = 0LL;
  v7 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v24, 0, sizeof(v24));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v22 = *(void **)(a1 + 96);
    if ( v22 )
    {
      if ( v22 != &CcNoDelay )
      {
        KeBugCheckEx(0x34u, 0x16ABuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
  }
  ++qword_140F8F640;
  if ( !byte_140F8F601 && !dword_140F8F720 && CcTelemetryGlobalData && !dword_140F8F724 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  v1->Status = 0;
  v8 = *(void **)(a1 + 96);
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( v8 == &CcNoDelay )
  {
    *(_QWORD *)(a1 + 176) = v1->Information;
    v1->Status = STATUS_VERIFY_REQUIRED;
    *(_BYTE *)(a1 + 132) = 1;
LABEL_5:
    *(_QWORD *)(a1 + 96) = 0LL;
    goto LABEL_13;
  }
  v9 = *(_DWORD *)(a1 + 56) | 1;
  *(_DWORD *)(a1 + 56) = v9;
  if ( v3 )
  {
    *(_DWORD *)(a1 + 56) = v9 | 0x10;
  }
  if ( v8 == &CcFlushForImageSection )
  {
    *(_BYTE *)(a1 + 138) = 1;
    goto LABEL_5;
  }
LABEL_13:
  v1->Information = 0LL;
  KeRcuReadLock();
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v10 = v26[1];
  *(_QWORD *)(a1 + 16) = v10;
  if ( v10 )
  {
    v6 = *(_QWORD *)(v10 + 536);
    v7 = *(_QWORD *)(v10 + 600);
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = v7;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 768), &v24);
    v5 = 1;
    if ( *(_BYTE *)(a1 + 132) )
    {
      if ( (*(_DWORD *)(v10 + 152) & 0x10000) != 0 )
      {
        *(_BYTE *)(a1 + 133) = 1;
        if ( *(_DWORD *)(v10 + 524) )
        {
          *(_BYTE *)(a1 + 134) = 1;
        }
      }
    }
    else
    {
      v11 = *(_QWORD **)(a1 + 96);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v10 + 32);
        if ( *v11 >= v12 )
        {
LABEL_17:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
LABEL_18:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          KeRcuReadUnlock();
          return 0;
        }
        if ( *v11 + v2 > v12 )
        {
          LODWORD(v2) = *(_DWORD *)(v10 + 32) - *(_DWORD *)v11;
          *(_DWORD *)(a1 + 104) = v2;
        }
      }
      ++*(_DWORD *)(v10 + 524);
    }
  }
  v14 = *(_BYTE *)(a1 + 132);
  if ( !v14 && !*(_BYTE *)(a1 + 138) && v10 && (*(_DWORD *)(v10 + 524) > 1u || (*(_DWORD *)(v10 + 152) & 0x20) != 0) )
  {
    *(_BYTE *)(a1 + 144) = 1;
  }
  if ( *(_QWORD *)(a1 + 96) && !(_DWORD)v2 )
  {
    if ( v10 && !v14 )
    {
      --*(_DWORD *)(v10 + 524);
    }
    if ( !v5 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  if ( v10 )
  {
    if ( *(_BYTE *)(a1 + 138) && (*(_DWORD *)(v10 + 524) >= 2u || !CcSerializeWithLazyWriter(v6, v10)) )
    {
      --*(_DWORD *)(v10 + 524);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeRcuReadUnlock();
      v1->Status = STATUS_FILE_LOCK_CONFLICT;
      return 0;
    }
    ++*(_DWORD *)(v10 + 4);
    ++*(_DWORD *)(v10 + 544);
    *(_QWORD *)(a1 + 168) = *(_QWORD *)((*(_QWORD *)(v10 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18);
    *(_QWORD *)(a1 + 216) = *(unsigned int *)(v10 + 112);
  }
  if ( v5 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeRcuReadUnlock();
  if ( v10 && (*(_DWORD *)(v10 + 152) & 0x40000000) != 0 )
  {
    *(_BYTE *)(a1 + 134) = 1;
  }
  if ( (xmmword_140FC7B50 & 0x20000) != 0 )
  {
    CcPerfLogFlushCache(
      *(_QWORD *)(a1 + 176),
      v10,
      *(__int64 **)(a1 + 96),
      v2,
      *(_BYTE *)(a1 + 132) == 1,
      *(_BYTE *)(a1 + 133) == 1,
      *(_BYTE *)(a1 + 134) == 1);
  }
  if ( *(_BYTE *)(a1 + 132) )
  {
    if ( v10 )
    {
      goto LABEL_33;
    }
  }
  else if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 152) & 0x20) != 0 )
    {
      CcBoostLowPriorityWorkerThread(v6, v10);
    }
LABEL_33:
    v15 = *(_QWORD *)(a1 + 168);
    if ( ((*(_BYTE *)(v15 + 6) & 0x10) == 0 || (*(_BYTE *)(v15 + 4) & 0x20) == 0)
      && (*(_DWORD *)(v10 + 152) & 0x20000) == 0 )
    {
      goto LABEL_35;
    }
  }
  if ( !*(_BYTE *)(a1 + 132) )
  {
    goto LABEL_55;
  }
LABEL_35:
  if ( *(_BYTE *)(a1 + 134) || v10 && (*(_DWORD *)(v10 + 152) & 0x4000000) != 0 || *(_BYTE *)(a1 + 144) )
  {
LABEL_55:
    *(_BYTE *)(a1 + 135) = 1;
    if ( (xmmword_140FC7B50 & 0x20000) != 0 )
    {
      CcPerfLogFlushSection(*(_QWORD *)(a1 + 176), v10, *(__int64 **)(a1 + 96), v2, *(_DWORD *)(a1 + 56));
    }
    if ( v10 )
    {
      CcUnmapVacbArray(v10, *(__int64 **)(a1 + 96), v2, 0, 0, 0);
    }
    v21 = MmFlushSection(v26, *(unsigned __int64 **)(a1 + 96), (unsigned int)v2, 0LL, v1, *(_DWORD *)(a1 + 56));
    if ( v21 >= 0 )
    {
      goto LABEL_60;
    }
    Status = v1->Status;
    if ( *(_BYTE *)(a1 + 132) )
    {
      if ( Status != STATUS_VERIFY_REQUIRED )
      {
LABEL_60:
        if ( v1->Status < 0 )
        {
          *(_DWORD *)(a1 + 128) = v1->Status;
        }
        goto LABEL_38;
      }
    }
    else if ( Status )
    {
      goto LABEL_60;
    }
    v1->Status = v21;
    goto LABEL_60;
  }
LABEL_38:
  if ( v10 && (*(_DWORD *)(v10 + 152) & 0x4000000) == 0 )
  {
    v16 = *(_QWORD **)(a1 + 96);
    if ( v16 )
    {
      *(_QWORD *)(a1 + 32) = *v16;
    }
    v17 = CcEnablePerVolumeLazyWriter;
    v18 = v7 + 1104;
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v18 = v6 + 1168;
    }
    *(_QWORD *)(a1 + 184) = v18;
    v19 = v7 + 1172;
    if ( !v17 )
    {
      v19 = v6 + 1292;
    }
    *(_QWORD *)(a1 + 192) = v19;
    v20 = *(_BYTE *)(a1 + 132);
    if ( !v20 && !*(_BYTE *)(a1 + 134) && !*(_BYTE *)(a1 + 144) && !v16 && !(_DWORD)v2 && !*(_QWORD *)(a1 + 88) )
    {
      *(_BYTE *)(a1 + 200) = 1;
    }
    *(_DWORD *)(a1 + 48) = 1;
    if ( (_DWORD)v2 )
    {
      *(_DWORD *)(a1 + 48) = v2;
    }
    if ( v20 )
    {
      *(_QWORD *)(a1 + 152) = SharedUserData.TickCountQuad;
    }
    if ( CcEnablePerVolumeLazyWriter
      && *(_BYTE *)(a1 + 132)
      && !*(_BYTE *)(a1 + 135)
      && (*(_DWORD *)(v10 + 152) & 0x40000200) == 0 )
    {
      *(LARGE_INTEGER *)(a1 + 232) = KeQueryPerformanceCounter(0LL);
    }
  }
  return 1;
}
