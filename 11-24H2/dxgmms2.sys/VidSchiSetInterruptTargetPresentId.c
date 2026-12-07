/*
 * XREFs of ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 * Callers:
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiCancelIndependentFlipsHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEA_NPEAIII@Z
 *     ?VidSchiKeepInterruptTargetEnabledForFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiReprogramVSyncSuppressionForFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@IIPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@_K_NPEAI@Z
 *     ?VidSchiSuppressVSyncForAllFlipEntries@@YAJPEAU_VIDSCH_GLOBAL@@IU_LUID@@IPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     VidSchiEnsureHwFlipQueueLog
 *     VidSchiFlushPendingFlips
 *     VidSchiFlushPendingHWSubmittedFlips
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchIsVSyncEnabled
 *     VidSchiWaitForDrainFlipQueue
 * Callees:
 *     ?VidSchiVSyncDisabledOnAllPlanes@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@I@Z
 *     ?VSyncStateChange@VSYNC_TIME_STATS@@QEAAXW4_DXGK_CRTC_VSYNC_STATE@@0@Z
 *     __security_check_cookie
 *     McTemplateK0pqqqxq_EtwWriteTransfer
 */

__int64 __fastcall VidSchiSetInterruptTargetPresentId(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        bool a5,
        unsigned int a6)
{
  __int64 v10; // r11
  __int64 v11; // r14
  __int64 v12; // rsi
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  enum _DXGK_CRTC_VSYNC_STATE v20; // edx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // r12d
  __int64 v28; // [rsp+20h] [rbp-89h]
  char v29; // [rsp+50h] [rbp-59h]
  _BYTE v30[3]; // [rsp+51h] [rbp-58h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-55h]
  KSPIN_LOCK *v32; // [rsp+58h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-49h] BYREF
  __int16 v34; // [rsp+78h] [rbp-31h]
  struct _VIDSCH_GLOBAL *v35; // [rsp+80h] [rbp-29h] BYREF
  unsigned int v36; // [rsp+88h] [rbp-21h]
  unsigned int v37; // [rsp+8Ch] [rbp-1Dh]
  unsigned __int64 v38; // [rsp+90h] [rbp-19h]
  __int64 v39; // [rsp+98h] [rbp-11h]

  v34 = 0;
  v10 = a3;
  v11 = 304LL * a3;
  v31 = a3;
  v12 = *((_QWORD *)a1 + a2 + 429);
  v13 = (KSPIN_LOCK *)((char *)a1 + 1984);
  v14 = a2;
  v29 = 0;
  v32 = v13;
  if ( a5 )
  {
    KeAcquireInStackQueuedSpinLock(v13, &LockHandle);
    v14 = a2;
    LOBYTE(v34) = 1;
    v10 = a3;
  }
  if ( a4 > *(_QWORD *)(v11 + v12 + 392) )
  {
    v17 = *((_QWORD *)a1 + 2);
    v18 = (*(_DWORD *)(v17 + 3024) & 0x10) != 0 ? a2 : 0;
    if ( (unsigned int)v18 < 0x10 && *(_DWORD *)(v17 + 4 * v18 + 3200)
      || *((_DWORD *)a1 + 5 * v14 + 539)
      || *((_DWORD *)a1 + 217) )
    {
      a4 = *(_QWORD *)(v11 + v12 + 400);
    }
    else
    {
      a4 = *(_QWORD *)(v11 + v12 + 392);
      if ( *(_DWORD *)(v11 + v12 + 196) <= a6 + *(_DWORD *)(v11 + v12 + 200) )
      {
        a4 += a6 + 1LL;
        v29 = VidSchiVSyncDisabledOnAllPlanes(a1, (struct _VIDSCH_PRESENT_INFO *)v12, a3);
      }
    }
  }
  else if ( a4 < *(_QWORD *)(v11 + v12 + 400) )
  {
    a4 = *(_QWORD *)(v11 + v12 + 400);
  }
  v15 = *(_QWORD *)(v11 + v12 + 424);
  if ( v15 == a4 )
  {
    if ( (_BYTE)v34 )
    {
      if ( HIBYTE(v34) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    return 0LL;
  }
  else
  {
    v19 = *(_QWORD *)(v12 + 8 * v10 + 3256);
    v20 = v19 < v15 ? DXGK_VSYNC_DISABLE_NO_PHASE : DXGK_VSYNC_ENABLE;
    v21 = v19 >= a4 ? 2 : 0;
    if ( v21 != v20 )
    {
      VSYNC_TIME_STATS::VSyncStateChange((VSYNC_TIME_STATS *)(v12 + 78656), v20, v21);
    }
    v22 = *((unsigned int *)a1 + 8);
    v23 = *((_QWORD *)a1 + 3);
    v39 = 0LL;
    v35 = a1;
    v36 = a2;
    v37 = a3;
    v38 = a4;
    v30[0] = 0;
    DpSynchronizeExecution(v23, (__int64)VidSchiSetInterruptTargetPresentIdAtISR, (__int64)&v35, v22, (__int64)v30);
    v27 = v39;
    if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      LODWORD(v28) = a2;
      McTemplateK0pqqqxq_EtwWriteTransfer(
        v25,
        v24,
        v26,
        *((_QWORD *)a1 + 2),
        v28,
        v31,
        *(_DWORD *)(v11 + v12 + 196),
        a4,
        v39);
    }
    if ( v27 < 0 )
    {
      if ( g_BreakOnSetInterruptTargetPresentIdErrors && !KdRefreshDebuggerNotPresent() )
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n"
          "The GPU Scheduler detected driver failing to set interrupt target PresentId.\n"
          "We broke into the debugger to allow a chance for debugging this issue.\n"
          "VidPnSourceId = %d.\n"
          "Plane = %d.\n"
          "InterruptTargetPresentId = 0x%I64x.\n"
          "We broke into the debugger to allow a chance for debugging this issue.\n"
          "To disable debug breaks on these failures, run \"?? dxgmms2!g_BreakOnSetInterruptTargetPresentIdErrors=0\" com"
          "mand,\n"
          "or \"ed 0x%p 0\"\n"
          "\n",
          a2,
          v31,
          a4,
          (const void *)&g_BreakOnSetInterruptTargetPresentIdErrors);
        __debugbreak();
      }
      v27 = 0;
    }
    *(_QWORD *)(v11 + v12 + 424) = a4;
    if ( v29 )
    {
      if ( *((_BYTE *)a1 + 2468) )
      {
        *((_DWORD *)a1 + 631) |= 1 << a2;
        if ( *((_DWORD *)a1 + 630) != 1 )
        {
          ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)a1 + 2488), CriticalWorkQueue);
          *((_DWORD *)a1 + 630) = 1;
        }
      }
      else if ( !_InterlockedExchange((volatile __int32 *)a1 + 630, 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)a1 + 2488), CriticalWorkQueue);
      }
    }
    if ( (_BYTE)v34 )
    {
      if ( HIBYTE(v34) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    return (unsigned int)v27;
  }
}
