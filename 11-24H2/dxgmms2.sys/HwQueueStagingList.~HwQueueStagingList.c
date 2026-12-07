/*
 * XREFs of ??1HwQueueStagingList@@QEAA@XZ
 * Callers:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_GLOBAL@@@@YAJPEAU_VIDSCH_GLOBAL@@0W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??1_VIDSCH_GLOBAL@@QEAA@XZ
 *     ?UnwaitCpuWaitersHelper@@YAXPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchiCancelQueuedIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@IPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@_KAEAI444@Z
 *     ?VidSchiCheckHeadTimeout@@YAHPEAU_VIDSCH_GLOBAL@@IPEAHPEAIPEA_KPEAT_ULARGE_INTEGER@@@Z
 *     ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiRundownHardwareScheduledContexts@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     VidSchConfirmToken
 *     VidSchDestroyDeviceSyncObject
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchExitIndependentFlip
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchiProcessMonitoredFenceSignaledDpc
 *     VidSchiProcessNativeFenceSignaledDpc
 *     VidSchiProcessPeriodicNotificationCookie
 *     VidSchiRedirectedFlipWaitOnSyncObject
 *     VidSchiSetFlipDevice
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitWaitCommand
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchiUpdatePresentParameters
 *     VidSchMarkDeviceAsError
 *     VidSchSetNodePowerState
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 *     VidSchSubmitWaitFromCpu
 *     VidSchTimeoutSyncObject
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 */

void __fastcall HwQueueStagingList::~HwQueueStagingList(HwQueueStagingList *this)
{
  int v1; // eax
  __int64 v3; // rcx
  char v4; // dl
  int v5; // eax
  __int64 *v6; // rcx
  _QWORD *v7; // rsi
  _QWORD **v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 *v11; // r8
  __int64 **v12; // rdx
  __int64 v13; // rdx
  __int64 **v14; // r9
  _QWORD *v15; // r9
  char *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  char **v19; // rcx
  __int64 v20; // rax

  v1 = *((_DWORD *)this + 7);
  if ( v1 && !*((_BYTE *)this + 24) )
  {
    if ( v1 == 1 )
    {
      v3 = *(_QWORD *)this;
      v4 = 0;
      v5 = *(_DWORD *)(v3 + 304);
      if ( v5 != 1 )
      {
        if ( v5 != 2 )
        {
          goto LABEL_7;
        }
        v6 = (__int64 *)*((_QWORD *)this + 1);
        if ( v6 == (__int64 *)((char *)this + 8) )
        {
          goto LABEL_7;
        }
        do
        {
          v11 = (__int64 *)*v6;
          if ( *((_BYTE *)v6 - 29) )
          {
            if ( (__int64 *)v11[1] != v6 )
            {
              goto LABEL_21;
            }
            v12 = (__int64 **)v6[1];
            if ( *v12 != v6 )
            {
              goto LABEL_21;
            }
            *v12 = v11;
            v11[1] = (__int64)v12;
            v13 = *(_QWORD *)this + 280LL;
            v14 = *(__int64 ***)(*(_QWORD *)this + 288LL);
            if ( *v14 != (__int64 *)v13 )
            {
              goto LABEL_21;
            }
            *v6 = v13;
            v6[1] = (__int64)v14;
            *v14 = v6;
            *(_QWORD *)(v13 + 8) = v6;
            v4 = 1;
          }
          v6 = v11;
        }
        while ( v11 != (__int64 *)((char *)this + 8) );
        if ( !v4 )
        {
          goto LABEL_7;
        }
        goto LABEL_31;
      }
      v15 = (_QWORD *)*((_QWORD *)this + 1);
      v16 = (char *)this + 8;
      if ( v15 != (_QWORD *)((char *)this + 8) )
      {
        v17 = v3 + 280;
        v18 = *(_QWORD *)(v3 + 280);
        v19 = *(char ***)(v3 + 288);
        if ( *(_QWORD *)(v18 + 8) != v17 )
        {
          goto LABEL_21;
        }
        if ( *v19 != (char *)v17 )
        {
          goto LABEL_21;
        }
        if ( (char *)v15[1] != v16 )
        {
          goto LABEL_21;
        }
        if ( **((char ***)this + 2) != v16 )
        {
          goto LABEL_21;
        }
        *v19 = v16;
        *(_QWORD *)(v17 + 8) = *((_QWORD *)this + 2);
        **((_QWORD **)this + 2) = v17;
        *((_QWORD *)this + 2) = v19;
        v20 = *(_QWORD *)v16;
        if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16 || *v19 != v16 )
        {
          goto LABEL_21;
        }
        *v19 = (char *)v20;
        *(_QWORD *)(v20 + 8) = v19;
        *((_QWORD *)this + 2) = (char *)this + 8;
        *(_QWORD *)v16 = v16;
LABEL_31:
        *(_BYTE *)(*(_QWORD *)this + 296LL) = 0;
        *(_QWORD *)(*(_QWORD *)this + 1480LL) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(*(_QWORD *)this + 1448LL), 0, 0);
      }
    }
LABEL_7:
    v7 = (_QWORD *)*((_QWORD *)this + 1);
    v8 = (_QWORD **)((char *)this + 8);
    if ( v7 == (_QWORD *)((char *)this + 8) )
    {
LABEL_8:
      *((_BYTE *)this + 24) = 1;
      return;
    }
    while ( 1 )
    {
      HwQueueStagingList::ProcessHwQueue(this, (struct VIDSCH_HW_QUEUE *)(v7 - 22), 0LL);
      v9 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      {
        break;
      }
      v10 = (_QWORD *)v7[1];
      if ( (_QWORD *)*v10 != v7 )
      {
        break;
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      *v7 = 0LL;
      v7[1] = 0LL;
      v7 = *v8;
      if ( *v8 == v8 )
      {
        goto LABEL_8;
      }
    }
LABEL_21:
    __fastfail(3u);
  }
}
