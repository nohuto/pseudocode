/*
 * XREFs of VidSchSubmitWaitToHwQueue
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?VidSchiAcquireSyncObjectForHwQueue@@YAJPEAU_VIDSCH_SYNC_OBJECT@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiSubmitCommandPacketToHwQueue
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchSubmitWaitToHwQueue(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v6; // rax
  __int64 v8; // r14
  LARGE_INTEGER *HwQueuePacket; // rax
  LARGE_INTEGER *v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v12; // r12d
  KSPIN_LOCK *v13; // r14
  LARGE_INTEGER *v14; // rdi
  LARGE_INTEGER v15; // rcx
  LARGE_INTEGER *QuadPart; // rax
  _DWORD *v17; // rsi
  _QWORD **v18; // rbx
  LARGE_INTEGER **v19; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  _KLOCK_QUEUE_HANDLE v26; // [rsp+50h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-30h] BYREF

  v3 = *(_DWORD *)(a2 + 48) == 5;
  v6 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 24LL);
  if ( v3 )
  {
    goto LABEL_30;
  }
  while ( 1 )
  {
    HwQueuePacket = (LARGE_INTEGER *)VidSchiAllocateHwQueuePacket(a1, 0);
    v10 = HwQueuePacket;
    if ( !HwQueuePacket )
    {
      WdLogSingleEntry1(1LL, -1073741801LL);
      WdLogGlobalForLineNumber = 5240;
      DxgkLogInternalTriageEvent(
        v24,
        0x40000LL,
        v25,
        (__int64)L"Failed to allocate queue packet, returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    HwQueuePacket->LowPart = 895576406;
    HwQueuePacket[6].LowPart = 4;
    HwQueuePacket[7] = (LARGE_INTEGER)SharedUserData.TickCountQuad;
    HwQueuePacket[6].HighPart = 2;
    HwQueuePacket[12].QuadPart = a1;
    CurrentThread = KeGetCurrentThread();
    v10[94].LowPart &= ~1u;
    v10[13].QuadPart = (LONGLONG)CurrentThread;
    v10[9].QuadPart = 0LL;
    v10[100].QuadPart = a3;
    WdLogSingleEntry3(4LL, a2, a3, a1);
    WdLogGlobalForLineNumber = 5268;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 1984), &LockHandle);
    v10[95].QuadPart = a2;
    v12 = VidSchiAcquireSyncObjectForHwQueue((struct _VIDSCH_SYNC_OBJECT *)a2, v10);
    if ( v12 >= 0 && (v10[94].LowPart & 1) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      VidSchiSubmitCommandPacketToHwQueue((struct _VIDSCH_QUEUE_PACKET *)v10);
      return 0LL;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 24LL);
    WdLogSingleEntry2(4LL, (__int64)v10, a1);
    WdLogGlobalForLineNumber = 2219;
    if ( !*(_BYTE *)(v8 + 7059) )
    {
      break;
    }
    if ( v10[6].LowPart != 4 )
    {
      break;
    }
    v10[7 * v10[93].LowPart + 37] = KeQueryPerformanceCounter(0LL);
    v10[7 * v10[93].LowPart + 38].LowPart = v10[6].LowPart;
    RtlCaptureStackBackTrace(1u, 5u, (PVOID *)&v10[7 * v10[93].LowPart + 39], 0LL);
    v10[93].LowPart = ((unsigned __int8)v10[93].LowPart + 1) & 7;
    if ( !v10[96].QuadPart && !v10[97].QuadPart && !v10[22].QuadPart && !v10[23].QuadPart )
    {
      break;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 61440LL, (__int64)v10, a1, 0LL);
    WdLogGlobalForLineNumber = 906;
LABEL_30:
    if ( *(_BYTE *)(a2 + 29) )
    {
      return 3221225760LL;
    }
  }
  v10[7] = (LARGE_INTEGER)SharedUserData.TickCountQuad;
  v10[6].HighPart = 0;
  v13 = (KSPIN_LOCK *)(v8 + 1992);
  v14 = v10 + 1;
  memset(&v26, 0, sizeof(v26));
  KeAcquireInStackQueuedSpinLock(v13, &v26);
  v15 = v10[1];
  if ( *(LARGE_INTEGER **)(v14->QuadPart + 8) != v14 )
  {
    goto LABEL_12;
  }
  QuadPart = (LARGE_INTEGER *)v10[2].QuadPart;
  if ( (LARGE_INTEGER *)QuadPart->QuadPart != v14 )
  {
    goto LABEL_12;
  }
  *QuadPart = v15;
  *(_QWORD *)(v15.QuadPart + 8) = QuadPart;
  if ( a1 != -256 )
  {
    --*(_DWORD *)(a1 + 256);
  }
  KeReleaseInStackQueuedSpinLock(&v26);
  v17 = (_DWORD *)(a1 + 232);
  memset(&v26, 0, sizeof(v26));
  v18 = (_QWORD **)(a1 + 216);
  KeAcquireInStackQueuedSpinLock(v13, &v26);
  v19 = *(LARGE_INTEGER ***)(a1 + 224);
  if ( *v19 != (LARGE_INTEGER *)(a1 + 216) )
  {
LABEL_12:
    __fastfail(3u);
  }
  v14->QuadPart = (LONGLONG)v18;
  v14[1].QuadPart = (LONGLONG)v19;
  *v19 = v14;
  *(_QWORD *)(a1 + 224) = v14;
  if ( a1 != -232 )
  {
    ++*v17;
  }
  KeReleaseInStackQueuedSpinLock(&v26);
  while ( 1 )
  {
    memset(&v26, 0, sizeof(v26));
    v21 = 0LL;
    KeAcquireInStackQueuedSpinLock(v13, &v26);
    v22 = *v18;
    if ( *v18 == v18 )
    {
      break;
    }
    if ( *v17 > 0x10u )
    {
      v21 = *v18;
      if ( (_QWORD **)v22[1] != v18 )
      {
        goto LABEL_12;
      }
      v23 = (_QWORD *)*v22;
      if ( (_QWORD *)v23[1] != v21 )
      {
        goto LABEL_12;
      }
      *v18 = v23;
      v23[1] = v18;
      --*v17;
    }
    KeReleaseInStackQueuedSpinLock(&v26);
    if ( !v21 )
    {
      goto LABEL_23;
    }
    ExFreePoolWithTag(v21 - 1, 0);
  }
  KeReleaseInStackQueuedSpinLock(&v26);
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v12;
}
