/*
 * XREFs of ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 * Callees:
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?EvictAllReclaimedAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MarkNoZeroNeed@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?ReclaimAllocationForVPRCallback@@YA_NPEAX0@Z
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@PEA_N4@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_LOCAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memmove
 *     memset
 *     Use64KbPagesForTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_MEMORY_SEGMENT::TransferToSegment(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_LOCAL_ALLOC **a2,
        struct _MDL *a3,
        bool a4)
{
  __int64 v6; // r13
  VIDMM_GLOBAL *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r15
  struct VIDMM_HEAP_ALLOC *v10; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v11; // rcx
  void (*v12)(void); // rax
  VIDMM_SEGMENT *v13; // rcx
  int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // al
  unsigned __int64 v24; // r8
  unsigned int v25; // edx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  unsigned int v28; // eax
  char *v29; // rax
  struct VIDMM_LOCAL_ALLOC *v30; // rbx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned __int16 v38; // ax
  struct VIDMM_LOCAL_ALLOC *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  void (*v43)(void *); // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  struct VIDMM_LOCAL_ALLOC *v49; // r11
  struct VIDMM_GLOBAL_ALLOC *v50; // r10
  __int64 v51; // rax
  __int64 v52; // r15
  __int64 v53; // rbx
  __int64 *v54; // rdx
  __int64 v55; // r9
  void (*v56)(void *); // r8
  SIZE_T v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // r8
  _QWORD *v60; // rax
  bool v61; // [rsp+60h] [rbp-138h] BYREF
  bool v62; // [rsp+61h] [rbp-137h] BYREF
  struct VIDMM_LOCAL_ALLOC *v63; // [rsp+68h] [rbp-130h]
  unsigned int v64; // [rsp+70h] [rbp-128h]
  unsigned int v65; // [rsp+74h] [rbp-124h]
  struct _MDL *v66; // [rsp+78h] [rbp-120h]
  int v67; // [rsp+80h] [rbp-118h]
  int v68; // [rsp+88h] [rbp-110h]
  union _LARGE_INTEGER v69; // [rsp+90h] [rbp-108h] BYREF
  SIZE_T v70; // [rsp+98h] [rbp-100h]
  struct VIDMM_LOCAL_ALLOC *v71; // [rsp+A0h] [rbp-F8h]
  struct VIDMM_GLOBAL_ALLOC *v72; // [rsp+A8h] [rbp-F0h]
  void *v73; // [rsp+B0h] [rbp-E8h] BYREF
  size_t Size; // [rsp+B8h] [rbp-E0h]
  VIDMM_MEMORY_SEGMENT *v75; // [rsp+C0h] [rbp-D8h]
  _QWORD v76[3]; // [rsp+C8h] [rbp-D0h] BYREF
  int v77; // [rsp+E0h] [rbp-B8h]
  __int64 v78; // [rsp+E4h] [rbp-B4h]
  int v79; // [rsp+ECh] [rbp-ACh]
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-A8h] BYREF
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v81; // [rsp+120h] [rbp-78h] BYREF

  v62 = a4;
  v66 = a3;
  v75 = this;
  v72 = (struct VIDMM_GLOBAL_ALLOC *)a2;
  v6 = (__int64)*a2;
  v70 = (SIZE_T)*a2;
  v67 = 0;
  v61 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v63 = a2[6];
  v71 = v63;
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 3), (struct VIDMM_GLOBAL_ALLOC *)a2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(*((VIDMM_GLOBAL **)this + 3)) )
  {
    LODWORD(v9) = -1073741130;
    if ( !v62 )
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 603;
      return (unsigned int)v9;
    }
    goto LABEL_11;
  }
  LODWORD(v9) = -1073741823;
  if ( *((_BYTE *)a2 + 40) )
  {
    v30 = v63;
    if ( *((int *)a2 + 47) > 0 )
    {
      VIDMM_GLOBAL::UnlockAllocation(v7, v63, 0LL, *(_QWORD *)(v6 + 16), 0, 0);
      VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 3), *(_QWORD *)(v6 + 16));
      *((_DWORD *)a2 + 8) &= ~2u;
      VidMmiRemoveProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)a2);
    }
    v78 = 0LL;
    v79 = 0;
    v76[1] = this;
    v76[2] = *(_QWORD *)(v6 + 96);
    v76[0] = a2;
    v77 = 0;
    KeStackAttachProcess(**((PRKPROCESS **)v30 + 1), &ApcState);
    VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation(
      *((VIDMM_GLOBAL ***)this + 4),
      (struct VIDMM_PHYSICAL_ALLOC *)v6);
    v31 = (*(__int64 (__fastcall **)(struct VIDMM_LOCAL_ALLOC *, _QWORD, struct VIDMM_LOCAL_ALLOC *, _QWORD, struct _MDL *, _QWORD, __int64 (__fastcall *)(struct _MDL *, struct _MDL *, void *), _QWORD *, unsigned int))(*(_QWORD *)a2[30] + 48LL))(
            a2[30],
            *((_QWORD *)this + 3),
            a2[31],
            0LL,
            v66,
            *(_QWORD *)(v6 + 16),
            VIDMM_MEMORY_SEGMENT::RotateFrameBufferCopyCallback,
            v76,
            2 * (unsigned int)v62);
    v9 = v31;
    if ( v31 >= 0 )
    {
      v32 = *(_QWORD *)(v6 + 64);
      if ( !v32 )
      {
        v32 = *(_QWORD *)(v6 + 104);
      }
      _InterlockedAdd((volatile signed __int32 *)(v32 + 560), 1u);
    }
    KeUnstackDetachProcess(&ApcState);
    if ( v62 )
    {
      if ( (int)v9 >= 0 )
      {
        goto LABEL_55;
      }
      *((_DWORD *)a2 + 6) |= 0x200000u;
      VIDMM_GLOBAL::FillAllocation(
        *((ADAPTER_RENDER ***)this + 3),
        (struct VIDMM_GLOBAL_ALLOC *)a2,
        *(_QWORD *)(v6 + 16),
        v33,
        *(struct VIDMM_SEGMENT **)(v6 + 104),
        (union _LARGE_INTEGER *)(v6 + 96));
    }
    else
    {
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry1(1LL, v9);
        WdLogGlobalForLineNumber = 725;
        DxgkLogInternalTriageEvent(
          v34,
          0x40000LL,
          v35,
          (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x\n",
          v9,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v9;
      }
      LODWORD(v9) = 0;
    }
    if ( (int)v9 < 0 )
    {
LABEL_56:
      *((_BYTE *)a2 + 43) = 1;
      v61 = 1;
      goto LABEL_11;
    }
LABEL_55:
    *((_BYTE *)a2 + 36) |= 1u;
    goto LABEL_56;
  }
  if ( !*((_BYTE *)a2 + 42) )
  {
    v10 = a2[31];
    if ( v10 )
    {
      v11 = a2[30];
      v12 = *(void (**)(void))(*(_QWORD *)v11 + 136LL);
      if ( (char *)v12 == (char *)VIDMM_RECYCLE_HEAP_MGR::MarkNoZeroNeed )
      {
        VIDMM_RECYCLE_HEAP_MGR::MarkNoZeroNeed(v11, v10);
      }
      else
      {
        v12();
      }
    }
    if ( ((_DWORD)a2[3] & 0x100) == 0 && (*((_DWORD *)a2 + 7) & 0x1000) == 0 )
    {
      VIDMM_GLOBAL::FillAllocation(
        *((ADAPTER_RENDER ***)this + 3),
        (struct VIDMM_GLOBAL_ALLOC *)a2,
        *(_QWORD *)(v6 + 16),
        v8,
        this,
        (union _LARGE_INTEGER *)(v6 + 96));
    }
    LODWORD(v9) = 0;
    v61 = 1;
  }
  if ( (int)v9 < 0 )
  {
    v62 = 0;
    LODWORD(v9) = VIDMM_MEMORY_SEGMENT::TransferMemory(
                    (VIDMM_GLOBAL ***)this,
                    (struct VIDMM_GLOBAL_ALLOC *)a2,
                    DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL,
                    *(struct VIDMM_SEGMENT **)(v6 + 104),
                    *(union _LARGE_INTEGER *)(v6 + 96),
                    &v62,
                    &v61);
    if ( v62 )
    {
      VIDMM_PHYSICAL_ADAPTER::ReleaseTemporaryResourcesForAllocation(
        *((VIDMM_GLOBAL ***)this + 4),
        (struct VIDMM_PHYSICAL_ALLOC *)v6);
    }
    if ( (int)v9 < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v21);
        WdLogGlobalForLineNumber = 827;
      }
      LODWORD(v9) = 0;
      if ( (byte_140082241 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, (const EVENT_DESCRIPTOR *)"h", v22, 2);
      }
      if ( (*(_DWORD *)a2[52] & 8) == 0 )
      {
        KeStackAttachProcess(**((PRKPROCESS **)v63 + 1), &ApcState);
      }
      v23 = Use64KbPagesForTransfer(v6, *(_QWORD *)(v6 + 104));
      v24 = *(_QWORD *)(v6 + 16);
      v25 = v23 ? 0x10000 : 4096;
      v64 = v25;
      v26 = v24 >> 12;
      v27 = v24 >> 16;
      if ( !v23 )
      {
        v27 = (unsigned int)v26;
      }
      v66 = (struct _MDL *)v27;
      v68 = v27;
      v69 = *(union _LARGE_INTEGER *)(v6 + 96);
      v28 = 0;
      while ( 1 )
      {
        v65 = v28;
        if ( v28 >= (unsigned int)v27 )
        {
          break;
        }
        v73 = 0LL;
        Size = v25;
        v29 = VidMmMapViewOfAllocation(v63, (LARGE_INTEGER)(v28 * v25), v25, &v73, 0);
        if ( v29 )
        {
          memmove(*((void **)this + 37), v29, Size);
          VidMmUnmapViewOfAllocation(v63, v73);
        }
        else
        {
          *((_DWORD *)a2 + 6) |= 0x200000u;
        }
        VIDMM_GLOBAL::MemoryTransfer(
          *((VIDMM_GLOBAL **)this + 3),
          (struct VIDMM_GLOBAL_ALLOC *)a2,
          (char *)v64,
          v64 * v65,
          0LL,
          0LL,
          *((struct _MDL **)this + 38),
          this,
          &v69,
          0LL,
          0);
        VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 3), (struct VIDMM_GLOBAL_ALLOC *)a2);
        v25 = v64;
        v69.QuadPart += v64;
        v28 = v65 + 1;
        LODWORD(v27) = (_DWORD)v66;
      }
      v61 = 1;
      if ( (*(_DWORD *)a2[52] & 8) == 0 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
  if ( (*(_DWORD *)a2[52] & 0x20000) == 0 )
  {
    goto LABEL_11;
  }
  v63 = *(struct VIDMM_LOCAL_ALLOC **)(v6 + 16);
  memset(&v81, 0, sizeof(v81));
  v81.PhysicalAdapterIndex = *((unsigned __int16 *)this + 210);
  v38 = VIDMM_SEGMENT::DriverId(this);
  v40 = v38;
  v81.SegmentIndex = v38;
  if ( *((_DWORD *)this + 113) )
  {
    v70 = ~*((_QWORD *)this + 55) & *(_QWORD *)(v6 + 96);
    if ( v70 < *((_QWORD *)this + 57) )
    {
      if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(*((_QWORD *)this + 3) + 41144LL)) )
      {
        if ( (byte_140082241 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v46, (const EVENT_DESCRIPTOR *)"h", v47, 24);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 3) + 41192LL), Executive, 0, 0, 0LL);
      }
      VIDMM_MEMORY_SEGMENT::SuspendPurgeForVPRGrow(this, (struct VIDMM_GLOBAL_ALLOC *)a2);
      v48 = *((_QWORD *)this + 55);
      v49 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)this + 57);
      v71 = v49;
      v50 = (struct VIDMM_LOCAL_ALLOC *)((char *)v49 - (~v48 & (v48 + *(_QWORD *)(v6 + 16))));
      v72 = v50;
      v51 = *((_QWORD *)this + 26);
      v52 = *(_QWORD *)(v51 + 88);
      v53 = v51 + 80;
      while ( v52 != v53 )
      {
        v54 = (__int64 *)(v52 - 40);
        v52 = *(_QWORD *)(v52 + 8);
        v55 = *v54;
        if ( *v54 >= (unsigned __int64)v49 || v55 + v54[1] <= (unsigned __int64)v50 )
        {
          if ( v55 + v54[1] <= (unsigned __int64)v50 )
          {
            break;
          }
        }
        else if ( *((_BYTE *)v54 + 56) == 4 )
        {
          if ( !ReclaimAllocationForVPRCallback(0LL, (struct VIDMM_PHYSICAL_ALLOC *)v54[2]) )
          {
            break;
          }
          v50 = v72;
          v49 = v71;
        }
      }
      VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation(*((VIDMM_PHYSICAL_ADAPTER **)this + 4));
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 3), *((unsigned __int16 *)this + 210), v56);
      v81.CurrentStartOffset = *((_QWORD *)this + 57);
      v81.CurrentSize = *((_QWORD *)this + 59);
      v57 = v70;
      v81.NewStartOffset = v70;
      v81.NewSize = *((_QWORD *)this + 58) - v70;
      *((_QWORD *)this + 59) = v81.NewSize;
      *((_QWORD *)this + 57) = v57;
      LODWORD(v9) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                      *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 3176LL),
                      &v81);
      if ( (int)v9 < 0 && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 195;
      }
      if ( (byte_140082241 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          *(_QWORD *)(*((_QWORD *)this + 3) + 24LL),
          v58,
          v59,
          v81.PhysicalAdapterIndex,
          v81.SegmentIndex,
          v81.VprIndex,
          v81.NewStartOffset,
          v81.NewSize,
          *(_QWORD *)(*((_QWORD *)this + 3) + 24LL));
      }
      v39 = v63;
    }
    if ( (int)v9 < 0 )
    {
      goto LABEL_60;
    }
    *((_DWORD *)a2 + 7) |= 0x400u;
    *((_QWORD *)this + 60) += v39;
    if ( g_IsInternalReleaseOrDbg )
    {
      v60 = (_QWORD *)WdLogNewEntry5_WdTrace(v40);
      v60[3] = v63;
      v60[4] = *((_QWORD *)this + 60);
      v60[5] = a2;
      WdLogGlobalForLineNumber = 1064;
    }
  }
  else
  {
    if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(*((_QWORD *)this + 3) + 41144LL)) )
    {
      if ( (byte_140082241 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v41, (const EVENT_DESCRIPTOR *)"h", v42, 24);
      }
      KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 3) + 41192LL), Executive, 0, 0, 0LL);
    }
    VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation(*((VIDMM_PHYSICAL_ADAPTER **)this + 4));
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 3), *((unsigned __int16 *)this + 210), v43);
    v81.NewStartOffset = *(_QWORD *)(v6 + 96);
    v81.NewSize = (SIZE_T)v63;
    LODWORD(v9) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                    *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 3176LL),
                    &v81);
    if ( (int)v9 < 0 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
    }
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0qqqxxp_EtwWriteTransfer(
        *(_QWORD *)(*((_QWORD *)this + 3) + 24LL),
        v44,
        v45,
        v81.PhysicalAdapterIndex,
        v81.SegmentIndex,
        v81.VprIndex,
        v81.NewStartOffset,
        v81.NewSize,
        *(_QWORD *)(*((_QWORD *)this + 3) + 24LL));
    }
  }
  if ( (int)v9 < 0 )
  {
LABEL_60:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1070;
    DxgkLogInternalTriageEvent(
      v36,
      0x40000LL,
      v37,
      (__int64)L"Failed to set video protected region",
      1070LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
LABEL_11:
  v13 = *(VIDMM_SEGMENT **)(v6 + 104);
  *(_QWORD *)(v6 + 64) = v13;
  *(_QWORD *)(v6 + 72) = *(_QWORD *)(v6 + 96);
  *((_WORD *)a2[52] + 5) = VIDMM_SEGMENT::DriverId(v13);
  *((_QWORD *)a2[52] + 5) = *(_QWORD *)(v6 + 72) + *(_QWORD *)(*(_QWORD *)(v6 + 64) + 48LL);
  *(_QWORD *)(v6 + 104) = 0LL;
  v14 = *((_DWORD *)a2 + 8);
  if ( (v14 & 2) != 0 )
  {
    VIDMM_SEGMENT::UnlockAllocationBackingStore(*((struct VIDMM_GLOBAL **)this + 3), a2, 0LL);
    VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 3), *(_QWORD *)(v6 + 16));
    *((_DWORD *)a2 + 8) &= ~2u;
    v14 = *((_DWORD *)a2 + 8);
  }
  if ( v61 && (v14 & 8) == 0 && !*(_QWORD *)(v6 + 144) )
  {
    VIDMM_GLOBAL::ResetBackingStore(*((VIDMM_GLOBAL **)this + 3), (struct VIDMM_GLOBAL_ALLOC *)a2);
  }
  if ( (*(_DWORD *)a2[52] & 0x10000) != 0 )
  {
    v20 = VIDMM_SEGMENT::DriverId(this);
    VIDMM_GLOBAL::NotifyResidency(
      *((ADAPTER_RENDER ***)this + 3),
      (struct VIDMM_GLOBAL_ALLOC *)a2,
      1u,
      v20,
      *(_QWORD *)(v6 + 72));
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 41064LL) )
  {
    v15 = VIDMM_SEGMENT::DriverId(this);
    VIDMM_GLOBAL::RecordPageMappingHistory(v18, v15, v16, v17, 3, (__int64)a2);
  }
  return (unsigned int)v9;
}
