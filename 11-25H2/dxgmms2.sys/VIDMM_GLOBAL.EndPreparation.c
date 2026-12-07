/*
 * XREFs of ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callers:
 *     ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?PrepareMoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessSegmentOfferLists@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EndPreparationOnPhysicalAdapter@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FlushPagingBuffer@VIDMM_GLOBAL@@QEAAXEP6AXPEAX@Z0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?SignalMonitoredFence@VIDMM_GLOBAL@@QEAAXIPEAU_VIDSCH_SYNC_OBJECT@@_KPEA_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     ?xWaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1I@Z
 *     _guard_dispatch_icall
 *     McTemplateK0p_EtwWriteTransfer
 *     VidSchiMarkFlipQueuesRunningStateOnPresentInfo
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitWaitToHwQueue
 *     VidSchWaitForSingleSyncObject
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::EndPreparation(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct _KEVENT *a3,
        void *a4,
        UINT64 a5,
        struct _VIDSCH_SYNC_OBJECT *a6)
{
  unsigned int v6; // r14d
  bool v7; // r13
  __int64 v8; // r12
  char v9; // r15
  unsigned int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // rcx
  _QWORD **v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rsi
  __int64 v17; // rdx
  unsigned int v18; // r8d
  __int64 *v19; // r9
  unsigned int v20; // ecx
  _QWORD *v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // ecx
  _QWORD *v24; // rsi
  _QWORD *v25; // rax
  __int64 v26; // r9
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  _KEVENT *v29; // rsi
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned __int64 v32; // r12
  struct _VIDSCH_SYNC_OBJECT *v33; // r13
  __int64 v34; // rsi
  char v35; // r15
  unsigned int v36; // r14d
  unsigned int v37; // ebx
  __int64 v38; // rsi
  __int64 v39; // rcx
  __int64 v40; // rcx
  bool v41; // [rsp+98h] [rbp+10h] BYREF
  PRKEVENT Event; // [rsp+A0h] [rbp+18h]
  char v43; // [rsp+A8h] [rbp+20h]

  v43 = (char)a4;
  Event = a3;
  v7 = 0;
  v8 = a2;
  v41 = 0;
  *((_QWORD *)this + 465) = (char *)this + 3712;
  *((_QWORD *)this + 464) = (char *)this + 3712;
  v9 = (char)a4;
  if ( a2 == -1 )
  {
    v6 = 0;
    if ( *((_DWORD *)this + 1736) )
    {
      do
      {
        v11 = 0;
        v12 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v6);
        if ( *(_DWORD *)(v12 + 64) )
        {
          do
          {
            v13 = *(_QWORD *)(*(_QWORD *)(v12 + 1648) + 8LL * v11);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 152LL))(v13);
            ++v11;
          }
          while ( v11 < *(_DWORD *)(v12 + 64) );
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(
            (__int64)this,
            &EventPagingEndPreparation,
            (__int64)a3,
            *((_QWORD *)this + v6 + 143));
        }
        if ( *((_DWORD *)this + v6 + 414) != *((_DWORD *)this + v6 + 478)
          || *((_DWORD *)this + v6 + 542) != *((_DWORD *)this + v6 + 606) )
        {
          VIDMM_GLOBAL::FlushPagingBufferInternal(this, v6, 0, 0LL, 0LL, 0, 0);
        }
        ++v6;
      }
      while ( v6 < *((_DWORD *)this + 1736) );
      v9 = v43;
    }
  }
  else
  {
    v37 = 0;
    v38 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
    if ( *(_DWORD *)(v38 + 64) )
    {
      do
      {
        v39 = *(_QWORD *)(*(_QWORD *)(v38 + 1648) + 8LL * v37);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 152LL))(v39);
        ++v37;
      }
      while ( v37 < *(_DWORD *)(v38 + 64) );
    }
    if ( v9 )
    {
      VIDMM_GLOBAL::SignalMonitoredFence(this, v8, a6, a5, &v41);
      v7 = v41;
    }
    VIDMM_GLOBAL::EndPreparationOnPhysicalAdapter(this, v8, (__int64)a3);
  }
  v14 = (_QWORD **)((char *)this + 44752);
  if ( *v14 != v14 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, v8, (void (*)(void *))a3);
    v24 = *v14;
    while ( v24 != v14 )
    {
      v25 = (_QWORD *)*v24;
      v26 = (__int64)(v24 - 37);
      if ( *(_QWORD **)(*v24 + 8LL) != v24 || (v27 = (_QWORD *)v24[1], (_QWORD *)*v27 != v24) )
      {
        __fastfail(3u);
      }
      *v27 = v25;
      v25[1] = v27;
      *v24 = 0LL;
      v24 = v25;
      if ( (*(_BYTE *)(v26 + 312) & 7) != 0 )
      {
        v28 = *(_QWORD *)(v26 + 32);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 63LL, v26, v28, 0LL);
        WdLogGlobalForLineNumber = 195;
        goto LABEL_34;
      }
      VIDMM_DEVICE::ResumeSchedulerDevice((VIDMM_DEVICE *)v26);
    }
  }
  v6 = 1;
  if ( *((_BYTE *)this + 44768) )
  {
    v15 = 0;
    v16 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
    if ( *(_DWORD *)(v16 + 40) )
    {
      do
      {
        if ( 1 << v15 )
        {
          v17 = *(_QWORD *)(v16 + 8LL * v15 + 3432);
          if ( v17 )
          {
            VidSchiMarkFlipQueuesRunningStateOnPresentInfo(v16, v17, 1u, 0LL);
          }
        }
        ++v15;
      }
      while ( v15 < *(_DWORD *)(v16 + 40) );
    }
    VidSchiUnwaitFlipQueueUnderSchedulerSpinLock(v16);
    *((_BYTE *)this + 44768) = 0;
  }
  if ( v9 && !v7 )
  {
    v18 = 0;
    v19 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v22 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
    if ( *(_BYTE *)(v22 + 55) )
    {
      v21 = *(_QWORD **)(v22 + 336);
      if ( !*v21 )
      {
        VidSchSignalSyncObjectsFromCpu(1u, &a6, 0, (char *)&a5);
        goto LABEL_25;
      }
      if ( (_DWORD)v8 == -1 )
      {
        v20 = *(_DWORD *)(v22 + 76);
      }
      else
      {
        v20 = 1;
        v21 += v8;
      }
    }
    else if ( (_DWORD)v8 == -1 )
    {
      v18 = *(_DWORD *)(v22 + 76);
      v19 = *(__int64 **)(v22 + 320);
    }
    else
    {
      v18 = 1;
      v19 = (__int64 *)(*(_QWORD *)(v22 + 320) + 8 * v8);
    }
    VidSchSignalSyncObjectsFromGpu(v20, (__int64)v21, v18, v19, 1u, &a6, 0, (char *)&a5, 0);
LABEL_25:
    if ( (_DWORD)v8 == -1 )
    {
      v23 = *((_DWORD *)this + 1736);
      if ( v23 > 1 )
      {
        v31 = 0;
        v32 = a5;
        v33 = a6;
        v34 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
        v35 = *(_BYTE *)(v34 + 55);
        v36 = (1 << v23) - 1;
        if ( 1 << v23 != 1 )
        {
          do
          {
            if ( v31 >= *(_DWORD *)(v34 + 76) )
            {
              break;
            }
            if ( (v36 & 1) != 0 )
            {
              if ( v35 )
              {
                v40 = *(_QWORD *)(8LL * v31 + *(_QWORD *)(v34 + 336));
                if ( v40 )
                {
                  VidSchSubmitWaitToHwQueue(v40, (__int64)v33, v32);
                }
              }
              else
              {
                VidSchWaitForSingleSyncObject(
                  *(_QWORD *)(*(_QWORD *)(v34 + 320) + 8LL * v31),
                  (__int64)v33,
                  v32,
                  8LL * v31);
              }
            }
            ++v31;
            v36 >>= 1;
          }
          while ( v36 );
        }
      }
    }
    goto LABEL_27;
  }
LABEL_34:
  v29 = Event;
  if ( Event )
  {
    if ( (_DWORD)v8 == -1 )
    {
      v30 = *((_DWORD *)this + 1736);
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
      {
        VIDMM_GLOBAL::FlushPagingBuffer(this, 0, (void (*)(void *))a3, a4);
      }
      VIDMM_GLOBAL::WaitForFences(
        this,
        (struct _VIDSCH_SYNC_OBJECT **)this + 740,
        (const unsigned __int64 *)this + 676,
        v30,
        0LL,
        0LL);
    }
    else
    {
      VIDMM_GLOBAL::xWaitForAllPagingEngines(
        this,
        (struct _VIDSCH_SYNC_OBJECT **)this + v8 + 740,
        (void (*)(void *))((char *)this + 8 * v8 + 5408),
        (void *)v6,
        0LL,
        v8);
    }
    KeSetEvent(v29, 0, 0);
  }
LABEL_27:
  *((_QWORD *)this + 870) = 0LL;
  *((_QWORD *)this + 871) = 0LL;
  *((_DWORD *)this + 2) = 0;
}
