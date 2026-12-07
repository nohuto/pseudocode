/*
 * XREFs of ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 * Callers:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@PEA_K@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EndPreparationOnPhysicalAdapter@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?FlushPagingBuffer@VIDMM_GLOBAL@@QEAAXEP6AXPEAX@Z0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FlushTemporaryResources@VIDMM_PHYSICAL_ADAPTER@@QEAAX_N0@Z
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?xWaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1I@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?SignalMonitoredFence@VIDMM_GLOBAL@@QEAAXIPEAU_VIDSCH_SYNC_OBJECT@@_KPEA_N@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     _guard_dispatch_icall
 *     VidMmAcquireDmaBuffer
 *     VidSchGetNodeOrdinal
 *     VidSchIsMonitoredFenceSignaled
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitPagingCommand
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::FlushPagingBufferInternal(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        __int64 a3,
        void (*a4)(void *),
        void *a5,
        char a6,
        char a7)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  unsigned __int8 v10; // r12
  void (*v11)(void *); // r15
  __int64 v12; // r13
  _QWORD *v13; // rax
  unsigned __int8 v14; // al
  __int64 v15; // rdx
  __int64 v16; // r14
  __int64 v17; // r9
  char v18; // cl
  _QWORD **v19; // r14
  char v20; // r12
  _QWORD *v21; // r15
  __int64 *v22; // r8
  __int64 *v23; // rcx
  __int64 **v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rcx
  struct VIDMM_VAD *v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rbx
  __int64 *v31; // rax
  __int64 v32; // rcx
  unsigned __int16 v33; // ax
  __int128 v34; // rcx
  __int64 v35; // rcx
  struct VIDMM_GLOBAL_ALLOC *v36; // rdx
  VIDMM_SEGMENT *v37; // rcx
  void (__fastcall *v38)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64); // rax
  unsigned int i; // r14d
  __int64 v40; // rcx
  bool v41; // cl
  char *v42; // r14
  __int64 v43; // rdx
  char *v44; // r15
  UINT64 v45; // r14
  struct _VIDSCH_SYNC_OBJECT *v46; // r8
  __int64 v47; // rax
  unsigned int v48; // ecx
  __int64 v49; // rcx
  char v50; // bl
  __int64 v51; // rdx
  __int64 v52; // rcx
  int NodeOrdinal; // eax
  bool v54; // zf
  struct DXGK_LOG *v55; // r15
  _OWORD *VaPagingHistoryEntry; // rax
  unsigned int v57; // r8d
  __int64 *v58; // r9
  unsigned int v59; // r10d
  _QWORD *v60; // rdx
  __int64 v61; // rcx
  __int64 *v62; // r8
  __int64 *v63; // rcx
  __int64 **v64; // rdx
  __int64 *v65; // rax
  __int64 v66; // r9
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  CVirtualAddressAllocator *v71; // [rsp+50h] [rbp-61h]
  __int64 v72; // [rsp+58h] [rbp-59h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v73[2]; // [rsp+60h] [rbp-51h] BYREF
  __int128 v74; // [rsp+70h] [rbp-41h] BYREF
  __int128 v75; // [rsp+80h] [rbp-31h]
  __int128 v76; // [rsp+90h] [rbp-21h]
  __int128 v77; // [rsp+A0h] [rbp-11h]
  __int128 v78; // [rsp+B0h] [rbp-1h]
  __int64 v79; // [rsp+C0h] [rbp+Fh]
  struct VIDMM_MAPPED_VA_RANGE *v80; // [rsp+100h] [rbp+4Fh]
  struct VIDMM_VAD *v81; // [rsp+100h] [rbp+4Fh]
  unsigned int v82; // [rsp+100h] [rbp+4Fh]
  int v83; // [rsp+108h] [rbp+57h] BYREF
  void (*v84)(void *); // [rsp+118h] [rbp+67h]

  v84 = a4;
  v8 = a2;
  v9 = *((_QWORD *)this + 5029);
  v10 = a3;
  v11 = a4;
  v83 = (unsigned __int8)a3;
  v74 = 0LL;
  v12 = *(_QWORD *)(v9 + 8LL * a2);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
    v13[3] = v10;
    v13[4] = *((unsigned int *)this + v8 + 414);
    v13[5] = *((unsigned int *)this + v8 + 478);
    v9 = *((_QWORD *)this + 5029);
    WdLogGlobalForLineNumber = 15120;
  }
  v14 = *((_BYTE *)this + 40938);
  v15 = v14;
  if ( (v14 & 1) != 0 && v10 )
  {
    LOBYTE(v15) = v14 | 2;
    *((_BYTE *)this + 40938) = v14 | 2;
  }
  v16 = *(_QWORD *)(v9 + 8 * v8);
  v17 = 0LL;
  v18 = v15;
  if ( (*(_BYTE *)(v16 + 476) & 1) != 0 && *((_QWORD *)this + v8 + 143) && *((_DWORD *)this + 2) && (v15 & 1) == 0 )
  {
    LOBYTE(v15) = v15 | 1;
    *((_BYTE *)this + 40938) = v15;
    v19 = (_QWORD **)(v16 + 504);
    v71 = (CVirtualAddressAllocator *)*((_QWORD *)this + v8 + 5052);
    while ( 1 )
    {
      v20 = 0;
      while ( 1 )
      {
        v21 = *v19;
        if ( *v19 == v19 )
        {
          break;
        }
        v80 = (struct VIDMM_MAPPED_VA_RANGE *)(v21 - 4);
        if ( !VidSchIsMonitoredFenceSignaled(*((_QWORD *)this + v8 + 740), v21[2]) )
        {
          break;
        }
        v26 = *v21;
        if ( *(_QWORD **)(*v21 + 8LL) != v21 )
        {
          goto LABEL_85;
        }
        v27 = (_QWORD *)v21[1];
        if ( (_QWORD *)*v27 != v21 )
        {
          goto LABEL_85;
        }
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        *v21 = 0LL;
        v21[1] = 0LL;
        if ( VIDMM_GLOBAL::_Config >= 0 )
        {
          v20 = 1;
          CVirtualAddressAllocator::UncommitVirtualAddressRange(
            *((CVirtualAddressAllocator **)this + v8 + 5052),
            v80,
            0LL,
            1);
        }
        v28 = *(struct VIDMM_VAD **)v80;
        v81 = *(struct VIDMM_VAD **)v80;
        if ( *((struct _KTHREAD **)v71 + 8) == KeGetCurrentThread() )
        {
          CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(v71, v28, a3);
        }
        else
        {
          DXGPUSHLOCK::AcquireExclusive((CVirtualAddressAllocator *)((char *)v71 + 56));
          CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(v71, v81, v29);
          *((_QWORD *)v71 + 8) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v71 + 7, 0);
          KeLeaveCriticalRegion();
        }
      }
      if ( !v20 )
      {
        break;
      }
      VIDMM_GLOBAL::FlushPagingBufferInternal(this, v8, 0, 0LL, 0LL, 0, 0);
    }
    v10 = v83;
    v18 = *((_BYTE *)this + 40938) & 0xFE;
    v11 = v84;
    v17 = 0LL;
    *((_BYTE *)this + 40938) = v18;
  }
  if ( (v18 & 1) == 0 )
  {
    if ( a6 && (v18 & 2) != 0 )
    {
      v10 = 0;
    }
    *((_BYTE *)this + 40938) = v18 & 0xFD;
  }
  if ( *((_DWORD *)this + v8 + 478) == *((_DWORD *)this + v8 + 414)
    && *((_DWORD *)this + v8 + 606) == *((_DWORD *)this + v8 + 542)
    && !v10 )
  {
    v22 = (__int64 *)(v12 + 1704);
    v23 = (__int64 *)(v12 + 1688);
    v24 = *(__int64 ***)(v12 + 1712);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 1704) + 8LL) == v12 + 1704
      && *v24 == v22
      && *(__int64 **)(*v23 + 8) == v23
      && **(__int64 ***)(v12 + 1696) == v23 )
    {
      *v24 = v23;
      *(_QWORD *)(v12 + 1712) = *(_QWORD *)(v12 + 1696);
      **(_QWORD **)(v12 + 1696) = v22;
      *(_QWORD *)(v12 + 1696) = v24;
      v25 = (__int64 *)*v23;
      if ( *(__int64 **)(*v23 + 8) == v23 && *v24 == v23 )
      {
        *v24 = v25;
        v25[1] = (__int64)v24;
        *(_QWORD *)(v12 + 1696) = v12 + 1688;
        *(_QWORD *)(v12 + 1688) = v12 + 1688;
        *(_QWORD *)(v12 + 488) = 0LL;
        return;
      }
    }
LABEL_85:
    __fastfail(3u);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 33LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_82;
  }
  v30 = *((_QWORD *)this + v8 + 143);
  v31 = *(__int64 **)(v30 + 48);
  if ( v31 )
  {
    v32 = *v31;
    v71 = *(CVirtualAddressAllocator **)(*v31 + 64);
    if ( v71 )
    {
      v15 = *(_QWORD *)(*v31 + 64);
      if ( (*((_DWORD *)v71 + 26) & 0x1000) == 0 )
      {
        v33 = *((_WORD *)v71 + 20) + 1;
LABEL_38:
        v82 = v33;
        *((_QWORD *)&v34 + 1) = *(_QWORD *)(v32 + 72) + *((_QWORD *)v71 + 6);
        goto LABEL_39;
      }
LABEL_82:
      v33 = v17;
      goto LABEL_38;
    }
    *((_QWORD *)&v34 + 1) = 0LL;
  }
  else
  {
    *((_QWORD *)&v34 + 1) = *(_QWORD *)(v30 + 80);
  }
  v82 = 0;
LABEL_39:
  if ( v11 )
  {
    ((void (__fastcall *)(void *, __int64, __int64, __int64))v11)(a5, v15, a3, v17);
  }
  v35 = *((_QWORD *)this + v8 + 143);
  if ( *(_DWORD *)(*(_QWORD *)(v35 + 128) + 32LL) )
  {
    v36 = *(struct VIDMM_GLOBAL_ALLOC **)(v35 + 48);
    v37 = *(VIDMM_SEGMENT **)(*(_QWORD *)v36 + 64LL);
    v38 = *(void (__fastcall **)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64))(*(_QWORD *)v37 + 56LL);
    if ( v38 == VIDMM_SEGMENT::FlushPendingCPUAccess )
    {
      VIDMM_SEGMENT::FlushPendingCPUAccess(v37, v36, (__int64)VIDMM_SEGMENT::FlushPendingCPUAccess);
    }
    else
    {
      ((void (__fastcall *)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, void (__fastcall *)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64), __int64))v38)(
        v37,
        v36,
        VIDMM_SEGMENT::FlushPendingCPUAccess,
        v17);
    }
  }
  for ( i = 0; i < *(_DWORD *)(v12 + 64); ++i )
  {
    v40 = *(_QWORD *)(*(_QWORD *)(v12 + 1648) + 8LL * i);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v40 + 152LL))(v40, v15, a3, v17);
  }
  v41 = *((_DWORD *)this + v8 + 414) == *((_DWORD *)this + v8 + 478)
     && *((_DWORD *)this + v8 + 542) == *((_DWORD *)this + v8 + 606);
  v42 = (char *)this + 4 * v8;
  if ( *((_DWORD *)v42 + 1159) || !v41 )
  {
    if ( (*(_BYTE *)(v12 + 477) & 2) != 0 )
    {
      WdLogSingleEntry1(3LL, v8);
      WdLogGlobalForLineNumber = 15256;
    }
    if ( !*((_DWORD *)v42 + 1159) )
    {
      *((_DWORD *)v42 + 1159) = 1;
      ++*((_QWORD *)this + v8 + 612);
    }
    v43 = *((_QWORD *)this + 2);
    v44 = (char *)this + 8 * v8;
    v45 = *((_QWORD *)v44 + 612);
    v46 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v44 + 740);
    LOBYTE(v83) = *(_BYTE *)(*(_QWORD *)(v43 + 744) + 55LL);
    v73[0] = v46;
    v72 = v45;
    if ( (_BYTE)v83 && !*(_BYTE *)(*(_QWORD *)(v43 + 744) + 58LL) )
    {
      VIDMM_GLOBAL::SignalMonitoredFence(this, v8, v46, v45, (bool *)&v83);
    }
    *(_QWORD *)&v75 = v45;
    *(_QWORD *)&v74 = 0LL;
    v47 = *((_QWORD *)v44 + 740);
    LODWORD(v74) = 256;
    *(_QWORD *)&v34 = *(_QWORD *)(v47 + 72);
    *((_QWORD *)&v75 + 1) = *((_QWORD *)this + v8 + 804);
    *((_QWORD *)&v74 + 1) = *((_QWORD *)this + v8 + 143);
    v76 = v34;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v74 + 1) + 32LL));
    v48 = *((_DWORD *)this + v8 + 478);
    *(_QWORD *)&v77 = __PAIR64__(v48, v82);
    LODWORD(v47) = *((_DWORD *)this + v8 + 414) - v48;
    HIDWORD(v77) = *((_DWORD *)this + v8 + 606);
    DWORD2(v77) = v47;
    v49 = *((_QWORD *)this + 3);
    v50 = a7;
    LODWORD(v78) = *((_DWORD *)this + v8 + 542) - HIDWORD(v77);
    v51 = *(_QWORD *)(v49 + 3040) + 344 * v8;
    v52 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
    if ( a7 )
    {
      NodeOrdinal = VidSchGetNodeOrdinal(v52, v8, *(_DWORD *)(v51 + 20));
      BYTE8(v78) = 1;
    }
    else
    {
      NodeOrdinal = VidSchGetNodeOrdinal(v52, v8, *(unsigned __int16 *)(v51 + 2));
      BYTE8(v78) = 0;
    }
    v54 = (*((_BYTE *)this + 40936) & 2) == 0;
    DWORD1(v78) = NodeOrdinal;
    if ( !v54 )
    {
      if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
      {
        v55 = (VIDMM_GLOBAL *)((char *)this + 41032);
        if ( !*((_QWORD *)this + 5129) )
        {
          goto LABEL_65;
        }
      }
      else
      {
        if ( !*((_QWORD *)this + 5124) )
        {
          goto LABEL_65;
        }
        v55 = (VIDMM_GLOBAL *)((char *)this + 41032);
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
      v54 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
      *((_QWORD *)this + 5127) = KeGetCurrentThread();
      if ( v54 )
      {
        VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 8, 0x58uLL);
      }
      else
      {
        VaPagingHistoryEntry = operator new(88, v55, 8u, 0);
      }
      if ( VaPagingHistoryEntry )
      {
        v67 = v75;
        *VaPagingHistoryEntry = v74;
        v68 = v76;
        VaPagingHistoryEntry[1] = v67;
        v69 = v77;
        VaPagingHistoryEntry[2] = v68;
        v70 = v78;
        VaPagingHistoryEntry[3] = v69;
        *(_QWORD *)&v69 = v79;
        VaPagingHistoryEntry[4] = v70;
        *((_QWORD *)VaPagingHistoryEntry + 10) = v69;
        *((_DWORD *)VaPagingHistoryEntry + 20) = v8;
      }
      *((_QWORD *)this + 5127) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
      KeLeaveCriticalRegion();
    }
LABEL_65:
    VidSchSubmitPagingCommand(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), (__int64 *)&v74);
    if ( !(_BYTE)v83 )
    {
      v57 = 0;
      v58 = 0LL;
      v59 = 0;
      v60 = 0LL;
      v61 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
      if ( *(_BYTE *)(v61 + 55) )
      {
        v60 = *(_QWORD **)(v61 + 336);
        if ( !*v60 )
        {
          VidSchSignalSyncObjectsFromCpu(1u, v73, 0, (char *)&v72);
          goto LABEL_71;
        }
        if ( (_DWORD)v8 == -1 )
        {
          v59 = *(_DWORD *)(v61 + 76);
        }
        else
        {
          v59 = 1;
          v60 += v8;
        }
      }
      else if ( (_DWORD)v8 == -1 )
      {
        v57 = *(_DWORD *)(v61 + 76);
        if ( v50 )
        {
          v58 = *(__int64 **)(v61 + 344);
        }
        else
        {
          v58 = *(__int64 **)(v61 + 320);
        }
      }
      else
      {
        v66 = 8 * v8;
        v57 = 1;
        if ( v50 )
        {
          v58 = (__int64 *)(*(_QWORD *)(v61 + 344) + v66);
        }
        else
        {
          v58 = (__int64 *)(*(_QWORD *)(v61 + 320) + v66);
        }
      }
      VidSchSignalSyncObjectsFromGpu(v59, (__int64)v60, v57, v58, 1u, v73, 0, (char *)&v72, 0);
    }
LABEL_71:
    *((_QWORD *)this + v8 + 676) = v45;
  }
  v62 = (__int64 *)(v12 + 1704);
  *((_DWORD *)this + v8 + 478) = *((_DWORD *)this + v8 + 414);
  v63 = (__int64 *)(v12 + 1688);
  *((_DWORD *)this + v8 + 606) = *((_DWORD *)this + v8 + 542);
  v64 = *(__int64 ***)(v12 + 1712);
  if ( *(_QWORD *)(*(_QWORD *)(v12 + 1704) + 8LL) != v12 + 1704 )
  {
    goto LABEL_85;
  }
  if ( *v64 != v62 )
  {
    goto LABEL_85;
  }
  if ( *(__int64 **)(*v63 + 8) != v63 )
  {
    goto LABEL_85;
  }
  if ( **(__int64 ***)(v12 + 1696) != v63 )
  {
    goto LABEL_85;
  }
  *v64 = v63;
  *(_QWORD *)(v12 + 1712) = *(_QWORD *)(v12 + 1696);
  **(_QWORD **)(v12 + 1696) = v62;
  *(_QWORD *)(v12 + 1696) = v64;
  v65 = (__int64 *)*v63;
  if ( *(__int64 **)(*v63 + 8) != v63 || *v64 != v63 )
  {
    goto LABEL_85;
  }
  *v64 = v65;
  v65[1] = (__int64)v64;
  *(_QWORD *)(v12 + 1696) = v12 + 1688;
  *(_QWORD *)(v12 + 1688) = v12 + 1688;
  *((_DWORD *)this + v8 + 946) = 1;
  *((_DWORD *)this + v8 + 1159) = 0;
  if ( v10 )
  {
    VidMmReleaseDmaBuffer(*((struct VIDMM_DMA_BUFFER **)this + v8 + 143), 1);
    VidMmAcquireDmaBuffer(*((_QWORD *)this + v8 + 79), 0, 1, (unsigned int **)this + v8 + 143);
    *(_DWORD *)(*((_QWORD *)this + v8 + 143) + 32LL) = 1;
    *((_DWORD *)this + v8 + 414) = 0;
    *((_DWORD *)this + v8 + 478) = 0;
    *((_DWORD *)this + v8 + 542) = 0;
    *((_DWORD *)this + v8 + 606) = 0;
  }
  *(_QWORD *)(v12 + 488) = 0LL;
}
