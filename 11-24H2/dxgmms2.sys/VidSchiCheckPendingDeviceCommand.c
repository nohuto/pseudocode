/*
 * XREFs of VidSchiCheckPendingDeviceCommand
 * Callers:
 *     ?VidSchiCompleteFlipsFromLatestPresentId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IIPEAPEAU_KEVENT@@PEA_KPEAIPEA_NQEAKPEAPEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiProcessPresentHistoryToken@@YAXPEAU_VIDSCH_GLOBAL@@PEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_DEVICE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@_N7@Z
 *     ?VidSchiRemoveHwQueueFromSyncPoints@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     ?VidSchiUnwaitNodeHwQueueProgress@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_NODE@@@Z
 *     VidSchiCompleteFlipEntry
 *     VidSchiCompleteSignalCommmand
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 * Callees:
 *     ??_G_VIDSCH_SYNC_POINT@@QEAAPEAXI@Z
 *     ?AddPendingTerminationAtDpcLevel@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmOfferAllocationCallback@@YAXPEAX@Z
 *     McTemplateK0pp_EtwWriteTransfer
 *     VidSchiCheckConditionDeviceCommand
 *     VidSchiProcessPrimariesTerminationList
 */

void __fastcall VidSchiCheckPendingDeviceCommand(_QWORD *a1)
{
  __int64 v2; // r8
  _VIDSCH_SYNC_POINT *v3; // r12
  _VIDSCH_SYNC_POINT *v4; // rbx
  unsigned int i; // ecx
  __int64 j; // rcx
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 *v14; // rdi
  __int64 **v15; // rcx
  VIDMM_GLOBAL ***v16; // r10
  __int64 v17; // rax
  _QWORD *v18; // r15
  _QWORD *v19; // r14
  _QWORD *v20; // rcx
  __int64 v21; // r10
  __int64 v22; // rax
  unsigned int v23; // edx
  _QWORD *v24; // r9
  _QWORD *v25; // r9
  __int64 v26; // rax
  __int64 **v27; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  VidSchiProcessPrimariesTerminationList(a1[4]);
  v3 = (_VIDSCH_SYNC_POINT *)a1[233];
  while ( v3 != (_VIDSCH_SYNC_POINT *)(a1 + 233) )
  {
    v4 = v3;
    v3 = *(_VIDSCH_SYNC_POINT **)v3;
    if ( *((_QWORD *)v4 + 2) > a1[232] )
    {
      v2 = *((unsigned int *)v4 + 16);
      for ( i = 0; i < (unsigned int)v2; ++i )
      {
        v11 = (_QWORD *)(*((_QWORD *)v4 + 3) + 16LL * i);
        if ( *v11 && *(_QWORD *)(*v11 + 168LL) < v11[1] )
        {
          return;
        }
      }
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)v4 + 32); j = (unsigned int)(j + 1) )
      {
        v21 = *((_QWORD *)v4 + 9);
        v22 = *(_QWORD *)(v21 + 24 * j);
        if ( v22 && *(_DWORD *)(v22 + 148) )
        {
          v23 = 0;
          v2 = v22 + 64;
          v24 = (_QWORD *)(v21 + 8 * (3 * j + 1));
          while ( v23 < 2 )
          {
            if ( *(_QWORD *)v2 < *v24 )
            {
              return;
            }
            ++v23;
            ++v24;
            v2 += 24LL;
          }
        }
      }
      a1[232] = *((_QWORD *)v4 + 2);
    }
    v7 = (_QWORD *)*((_QWORD *)v4 + 19);
    while ( v7 != (_QWORD *)((char *)v4 + 152) )
    {
      v17 = *v7;
      v18 = v7 - 29;
      v19 = v7;
      v7 = (_QWORD *)v17;
      if ( *(_QWORD **)(v17 + 8) != v19 )
      {
        goto LABEL_35;
      }
      v20 = (_QWORD *)v19[1];
      if ( (_QWORD *)*v20 != v19 )
      {
        goto LABEL_35;
      }
      *v20 = v17;
      *(_QWORD *)(v17 + 8) = v20;
      VidMmOfferAllocationCallback(v18);
      *v19 = 0LL;
      v18[30] = 0LL;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    v8 = (__int64 *)*((_QWORD *)v4 + 17);
    while ( v8 != (__int64 *)((char *)v4 + 136) )
    {
      v12 = *v8;
      v13 = (__int64)(v8 - 27);
      v14 = v8;
      v8 = (__int64 *)v12;
      if ( *(__int64 **)(v12 + 8) != v14 )
      {
        goto LABEL_35;
      }
      v15 = (__int64 **)v14[1];
      if ( *v15 != v14 )
      {
        goto LABEL_35;
      }
      *v15 = (__int64 *)v12;
      *(_QWORD *)(v12 + 8) = v15;
      if ( (unsigned int)VidSchiCheckConditionDeviceCommand((__int64)v15, v13) )
      {
        VIDMM_GLOBAL::AddPendingTerminationAtDpcLevel(*v16[1], (struct VIDMM_ALLOC *)v16);
      }
      else
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1[4] + 2016LL), &LockHandle);
        v26 = a1[4] + 2048LL;
        v27 = *(__int64 ***)(a1[4] + 2056LL);
        if ( *v27 != (__int64 *)v26 )
        {
          goto LABEL_35;
        }
        v14[1] = (__int64)v27;
        *v14 = v26;
        *v27 = v14;
        *(_QWORD *)(v26 + 8) = v14;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    v9 = *(_QWORD *)v4;
    if ( *(_VIDSCH_SYNC_POINT **)(*(_QWORD *)v4 + 8LL) != v4
      || (v10 = (__int64 *)*((_QWORD *)v4 + 1), (_VIDSCH_SYNC_POINT *)*v10 != v4) )
    {
LABEL_35:
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    if ( (byte_140082241 & 1) != 0 )
    {
      v25 = (_QWORD *)a1[1];
      if ( !v25 )
      {
        v25 = a1;
      }
      McTemplateK0pp_EtwWriteTransfer(v9, &EventRetireSyncPoint, v2, v25, *((_QWORD *)v4 + 2));
    }
    _VIDSCH_SYNC_POINT::`scalar deleting destructor'(v4);
  }
}
