/*
 * XREFs of ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callers:
 *     ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?SaveResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?DiscardAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@G_K@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EvictAllReclaimedAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 *     ?FlushPagingBuffer@VIDMM_GLOBAL@@QEAAXEP6AXPEAX@Z0@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@PEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@PEA_N4@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_LOCAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memmove
 *     Use64KbPagesForTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_MEMORY_SEGMENT::TransferToSystem(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        char a3,
        struct VIDMM_LOCAL_ALLOC *a4,
        bool a5)
{
  __int64 v5; // rbx
  __int64 v9; // r15
  unsigned __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // ecx
  _DWORD *v15; // rdx
  char v16; // r13
  __int64 v17; // rcx
  char v18; // bl
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int16 v22; // ax
  __int64 v23; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  int v29; // r13d
  int v30; // eax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // r8d
  struct VIDMM_LOCAL_ALLOC *v35; // r13
  bool v36; // al
  int v37; // r8d
  unsigned __int64 v38; // rdx
  unsigned int v39; // r10d
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned int v42; // r9d
  VIDMM_GLOBAL *v43; // rcx
  unsigned int v44; // ebx
  char *v45; // rax
  char v46; // bl
  unsigned __int64 v47; // rdx
  _QWORD *v48; // rax
  unsigned __int64 v49; // r8
  __int64 v50; // rcx
  struct VIDMM_LOCAL_ALLOC *v51; // rcx
  char *v52; // rbx
  _QWORD *v53; // rax
  void *v54; // r13
  void (*v55)(void *); // r8
  void *v56; // r9
  __int64 v57; // rcx
  __int64 v58; // r8
  void (*v59)(void *); // r8
  __int64 v60; // rdx
  __int64 v61; // r8
  bool v62; // [rsp+60h] [rbp-148h] BYREF
  char v63[3]; // [rsp+61h] [rbp-147h] BYREF
  int v64; // [rsp+64h] [rbp-144h]
  struct VIDMM_LOCAL_ALLOC *v65; // [rsp+68h] [rbp-140h]
  unsigned int v66; // [rsp+70h] [rbp-138h]
  struct VIDMM_LOCAL_ALLOC *v67; // [rsp+78h] [rbp-130h] BYREF
  __int64 (__fastcall *v68)(struct _MDL *, struct _MDL *, char *); // [rsp+80h] [rbp-128h]
  union _LARGE_INTEGER v69; // [rsp+88h] [rbp-120h] BYREF
  void *v70; // [rsp+90h] [rbp-118h] BYREF
  struct VIDMM_GLOBAL_ALLOC *v71; // [rsp+98h] [rbp-110h] BYREF
  void *v72; // [rsp+A0h] [rbp-108h] BYREF
  size_t Size; // [rsp+A8h] [rbp-100h]
  __int64 v74; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v75[3]; // [rsp+B8h] [rbp-F0h] BYREF
  unsigned __int64 v76; // [rsp+D0h] [rbp-D8h]
  __int128 v77; // [rsp+D8h] [rbp-D0h] BYREF
  __int128 v78; // [rsp+E8h] [rbp-C0h]
  __int64 v79; // [rsp+F8h] [rbp-B0h]
  _DXGKARG_SETVIDEOPROTECTEDREGION v80; // [rsp+100h] [rbp-A8h] BYREF
  _KAPC_STATE ApcState; // [rsp+130h] [rbp-78h] BYREF

  v5 = (__int64)a4;
  v65 = a4;
  v75[2] = this;
  v71 = a2;
  v67 = a4;
  v9 = *(_QWORD *)a2;
  v75[1] = *(_QWORD *)a2;
  memset(&ApcState, 0, sizeof(ApcState));
  v62 = 0;
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 3), a2, 0);
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 41064LL) )
  {
    v10 = VIDMM_SEGMENT::DriverId(this);
    VIDMM_GLOBAL::RecordPageMappingHistory(v13, v10, v11, v12, 4, (__int64)a2);
  }
  v14 = *((_DWORD *)a2 + 6);
  if ( (v14 & 0x100) != 0 || (*((_DWORD *)a2 + 7) & 0x800) != 0 )
  {
    a3 = 0;
  }
  v15 = (_DWORD *)*((_QWORD *)a2 + 52);
  if ( (*v15 & 0x20000) != 0 )
  {
    goto LABEL_58;
  }
  while ( 1 )
  {
    if ( (*v15 & 0x20000000) == 0 && (unsigned __int8)PsIsProcessCommitRelinquished(**(_QWORD **)(v5 + 8)) )
    {
      *((_DWORD *)a2 + 6) |= 0x200000u;
    }
    v16 = 0;
    if ( (*((_DWORD *)a2 + 6) & 0x200000) == 0 )
    {
      v16 = a3;
    }
    if ( VIDMM_GLOBAL::IsTdrPending(*((VIDMM_GLOBAL **)this + 3)) )
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 1427;
      v16 = 0;
    }
    if ( (VIDMM_GLOBAL::_Config & 8) != 0 || (*((_DWORD *)a2 + 8) & 8) == 0 )
    {
      a3 = 1;
    }
    else
    {
      a3 = 1;
      *((_BYTE *)a2 + 43) = 1;
    }
    if ( v16 && (*((_DWORD *)a2 + 8) & 8) != 0 && !*((_BYTE *)a2 + 43) && v5 )
    {
      KeStackAttachProcess(**(PRKPROCESS **)(v5 + 8), &ApcState);
      v72 = 0LL;
      v75[0] = VidMmMapViewOfAllocation((struct VIDMM_LOCAL_ALLOC *)v5, 0LL, *(_QWORD *)(v9 + 16), &v72, 1);
      if ( v75[0] )
      {
        v74 = *(_QWORD *)(v9 + 16);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64 *, int, int))VirtualMemoryInterface)(
                -1LL,
                v75,
                0LL,
                &v74,
                0x1000000,
                4);
        VidMmUnmapViewOfAllocation(v65, v72);
        if ( v25 < 0 )
        {
          *((_BYTE *)a2 + 43) = 1;
          v28 = *((_QWORD *)this + 3) + 7368LL;
        }
        else
        {
          v28 = *((_QWORD *)this + 3) + 7352LL;
        }
        v31 = *(_QWORD *)(v9 + 16);
        _InterlockedAdd((volatile signed __int32 *)v28, 1u);
        _InterlockedAdd64((volatile signed __int64 *)(v28 + 8), v31);
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0pqqt_EtwWriteTransfer(v28, v26, v27, a2);
        }
      }
      KeUnstackDetachProcess(&ApcState);
    }
    v18 = *((_BYTE *)a2 + 43) != 0 ? v16 : 0;
    v19 = *((_DWORD *)a2 + 8);
    if ( (v19 & 8) != 0 )
    {
      goto LABEL_18;
    }
    LOBYTE(v17) = ((v19 & 2) == 0) & ~*((_BYTE *)a2 + 36) & ((*((_DWORD *)a2 + 7) & 0x40000) != 0);
    if ( !(_BYTE)v17 || *(_QWORD *)(v9 + 144) )
    {
      goto LABEL_18;
    }
    if ( (*((_DWORD *)a2 + 6) & 0x8000000) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1531;
      DxgkLogInternalTriageEvent(
        v32,
        0x40000LL,
        v33,
        (__int64)L"Failed to reset allocations early enough.",
        1531LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v18 )
    {
      VIDMM_GLOBAL::ResetBackingStore(*((VIDMM_GLOBAL **)this + 3), a2);
LABEL_18:
      if ( v18 )
      {
        LOBYTE(v17) = ~*((_BYTE *)a2 + 36);
        if ( (_bittest(*((const signed __int32 **)a2 + 52), 0x1Bu) & (unsigned __int8)v17 & ((*((_BYTE *)a2 + 32) & 2) == 0)) != 0
          && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(*((VIDMM_GLOBAL **)this + 3), *(_QWORD *)(v9 + 16)) >= 0 )
        {
          if ( (int)VIDMM_SEGMENT::LockAllocationBackingStore(this, a2) < 0 )
          {
            VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 3), *(_QWORD *)(v9 + 16));
          }
          else
          {
            *((_DWORD *)a2 + 8) |= 2u;
          }
        }
      }
    }
    if ( (*((_BYTE *)a2 + 36) & 1) == 0 )
    {
      break;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v17);
      WdLogGlobalForLineNumber = 1586;
    }
    v77 = 0LL;
    v78 = 0LL;
    v79 = 0LL;
    v68 = 0LL;
    v29 = 3;
    if ( v18 )
    {
      VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation(
        *((VIDMM_GLOBAL ***)this + 4),
        (struct VIDMM_PHYSICAL_ALLOC *)v9);
      *(_QWORD *)&v77 = a2;
      *((_QWORD *)&v77 + 1) = this;
      *(_QWORD *)&v78 = *(_QWORD *)(v9 + 72);
      DWORD2(v78) = 0;
      v68 = VIDMM_MEMORY_SEGMENT::RotateCopyCallback;
      v5 = 2LL;
    }
    else
    {
      v5 = 3LL;
    }
    KeStackAttachProcess(**((PRKPROCESS **)v65 + 1), &ApcState);
    if ( !a5 || !*((_BYTE *)a2 + 40) )
    {
      v29 = 1;
    }
    v30 = VIDMM_GLOBAL::Rotate(*((_QWORD *)this + 3), (__int64)a2, v5, 0LL, 0LL, (__int64)v68, (__int64)&v77, v29, v9);
    if ( v30 == -1073741558 )
    {
      *((_DWORD *)a2 + 6) |= 0x200000u;
LABEL_55:
      *((_BYTE *)a2 + 36) &= ~1u;
      KeUnstackDetachProcess(&ApcState);
      goto LABEL_26;
    }
    if ( v30 >= 0 )
    {
      goto LABEL_55;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 4LL, (unsigned int)v5, v30, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_58:
    if ( (*((_DWORD *)this + 26) & 0x40000) == 0 )
    {
      *((_DWORD *)a2 + 6) = v14 | 0x200000;
    }
  }
  if ( v18 )
  {
    if ( (int)VIDMM_MEMORY_SEGMENT::TransferMemory(
                (VIDMM_GLOBAL ***)this,
                a2,
                DXGK_MEMORY_TRANSFER_LOCAL_TO_SYSTEM,
                *(struct VIDMM_SEGMENT **)(v9 + 64),
                *(union _LARGE_INTEGER *)(v9 + 72),
                &v62,
                0LL) < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v20);
        WdLogGlobalForLineNumber = 1703;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, (const EVENT_DESCRIPTOR *)"h", v21, 2);
      }
      v34 = 0;
      v64 = 0;
      v35 = v65;
      if ( (**((_DWORD **)a2 + 52) & 8) == 0 && v65 )
      {
        KeStackAttachProcess(**((PRKPROCESS **)v65 + 1), &ApcState);
        v34 = 1;
        v64 = 1;
      }
      LODWORD(v68) = v34;
      v36 = Use64KbPagesForTransfer(v9, *(_QWORD *)(v9 + 64));
      v38 = *(_QWORD *)(v9 + 16);
      v39 = v36 ? 0x10000 : 4096;
      LODWORD(v65) = v39;
      v40 = v38 >> 12;
      v41 = v38 >> 16;
      if ( !v36 )
      {
        v41 = (unsigned int)v40;
      }
      v76 = v41;
      v69 = *(union _LARGE_INTEGER *)(v9 + 72);
      v42 = 0;
      while ( 1 )
      {
        v66 = v42;
        if ( v42 >= (unsigned int)v41 )
        {
          break;
        }
        v43 = (VIDMM_GLOBAL *)*((_QWORD *)this + 3);
        v44 = v42 * v39;
        Size = v39;
        VIDMM_GLOBAL::MemoryTransfer(
          v43,
          a2,
          (char *)v39,
          v42 * v39,
          this,
          &v69,
          0LL,
          0LL,
          0LL,
          *((struct _MDL **)this + 38),
          0);
        VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 3), a2);
        v69.QuadPart += Size;
        v70 = 0LL;
        v45 = VidMmMapViewOfAllocation(v35, (LARGE_INTEGER)v44, Size, &v70, 0);
        if ( v45 )
        {
          memmove(v45, *((const void **)this + 37), Size);
          VidMmUnmapViewOfAllocation(v35, v70);
        }
        else
        {
          *((_DWORD *)a2 + 6) |= 0x200000u;
        }
        v42 = v66 + 1;
        v37 = v64;
        LODWORD(v41) = v76;
        v39 = (unsigned int)v65;
      }
      if ( v37 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v17);
      WdLogGlobalForLineNumber = 1658;
    }
    if ( (*((_DWORD *)a2 + 6) & 0x100) == 0 )
    {
      v22 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v9 + 64));
      VIDMM_GLOBAL::DiscardAllocation(
        *((VIDMM_GLOBAL **)this + 3),
        a2,
        v22,
        *(_QWORD *)(v9 + 72) + *(_QWORD *)(v23 + 48));
    }
  }
  if ( (**((_DWORD **)a2 + 52) & 0x20000) != 0 && *(_QWORD *)(v9 + 80) )
  {
    memset(&v80, 0, sizeof(v80));
    v80.PhysicalAdapterIndex = *((unsigned __int16 *)this + 210);
    v80.SegmentIndex = VIDMM_SEGMENT::DriverId(this);
    v46 = 1;
    if ( *((_DWORD *)this + 113) )
    {
      v46 = 0;
      v67 = 0LL;
      v71 = 0LL;
      v63[0] = 0;
      if ( (unsigned int)VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                           *((_QWORD *)this + 26),
                           *((_QWORD *)this + 57),
                           *((_QWORD *)this + 58),
                           0,
                           (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::CheckLowestAddress,
                           (__int64)this,
                           (__int64)&v67,
                           &v71,
                           (__int64)v63) == -1073741823
        && v67 == *(struct VIDMM_LOCAL_ALLOC **)(v9 + 72) )
      {
        v47 = *((_QWORD *)this + 58);
        v48 = *(_QWORD **)(v9 + 80);
        while ( 1 )
        {
          v49 = *v48 + v48[1];
          if ( v49 >= v47 )
          {
            break;
          }
          v50 = v48[5];
          if ( v50 != *((_QWORD *)this + 26) + 80LL )
          {
            v48 = (_QWORD *)(v50 - 40);
            if ( *(_BYTE *)(v50 + 16) == 2 )
            {
              continue;
            }
          }
          goto LABEL_98;
        }
        v49 = *((_QWORD *)this + 58);
LABEL_98:
        v51 = (struct VIDMM_LOCAL_ALLOC *)(v49 & ~*((_QWORD *)this + 55));
        v67 = v51;
        if ( (unsigned __int64)v51 > *((_QWORD *)this + 57) )
        {
          v80.CurrentStartOffset = *((_QWORD *)this + 57);
          v80.CurrentSize = *((_QWORD *)this + 59);
          v80.NewStartOffset = (SIZE_T)v51;
          v80.NewSize = v47 - (_QWORD)v51;
          *((_QWORD *)this + 59) = v47 - (_QWORD)v51;
          *((_QWORD *)this + 57) = v51;
          v46 = 1;
        }
      }
    }
    else
    {
      v80.CurrentStartOffset = *(_QWORD *)(v9 + 72);
      v80.CurrentSize = ~*((_QWORD *)this + 55) & (*((_QWORD *)this + 55) + *(_QWORD *)(v9 + 16));
    }
    if ( v46 )
    {
      v52 = (char *)operator new(0x68uLL, 0x31356956u, POOL_FLAG_PAGED);
      v53 = operator new(0x30uLL, 0x38356956u, POOL_FLAG_PAGED);
      v54 = v53;
      if ( v52 )
      {
        if ( v53 )
        {
          *((_QWORD *)v52 + 2) = DeferredSetVprCallback;
          *((_QWORD *)v52 + 4) = DeferredSetVprCompletionCallback;
          *(_DXGKARG_SETVIDEOPROTECTEDREGION *)(v52 + 56) = v80;
          *((_QWORD *)v52 + 5) = *((_QWORD *)this + 3);
          *((_QWORD *)v52 + 6) = v53;
          v53[2] = this;
          v53[3] = *(_QWORD *)(v9 + 80);
          v53[4] = *(_QWORD *)(v9 + 16);
          v53[5] = **((_QWORD **)a2 + 47);
          *((_QWORD *)v52 + 3) = v52;
          VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation(*((VIDMM_PHYSICAL_ADAPTER **)this + 4));
          VIDMM_GLOBAL::FlushPagingBuffer(*((VIDMM_GLOBAL **)this + 3), 0, v55, v56);
          VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
            *((VIDMM_LINEAR_POOL **)this + 26),
            *(unsigned __int64 **)(v9 + 80),
            v80.CurrentStartOffset,
            v80.NewStartOffset);
          DXG_DEFERRED_WORK_QUEUE::QueueWorkItem(
            (DXG_DEFERRED_WORK_QUEUE *)(*((_QWORD *)this + 3) + 41144LL),
            (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)v52);
          *(_QWORD *)(v9 + 80) = 0LL;
          if ( *((_DWORD *)a2 + 18) != 1 )
          {
            VIDMM_SEGMENT::DecrementBytesCommitted(this, **((struct VIDMM_PARTITION ***)a2 + 47), *(_QWORD *)(v9 + 16));
            --*((_DWORD *)this + 90);
          }
          goto LABEL_26;
        }
        operator delete(v52);
      }
      if ( v54 )
      {
        operator delete(v54);
      }
      if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(*((_QWORD *)this + 3) + 41144LL)) )
      {
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v57, (const EVENT_DESCRIPTOR *)"h", v58, 24);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 3) + 41192LL), Executive, 0, 0, 0LL);
      }
      VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation(*((VIDMM_PHYSICAL_ADAPTER **)this + 4));
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 3), *((unsigned __int16 *)this + 210), v59);
      VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v80);
      if ( (int)ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                  *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 3176LL),
                  &v80) < 0
        && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 195;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          *(_QWORD *)(*((_QWORD *)this + 3) + 24LL),
          v60,
          v61,
          v80.PhysicalAdapterIndex,
          v80.SegmentIndex,
          v80.VprIndex,
          v80.NewStartOffset,
          v80.NewSize,
          *(_QWORD *)(*((_QWORD *)this + 3) + 24LL));
      }
    }
  }
LABEL_26:
  *((_DWORD *)a2 + 6) &= ~0x8000000u;
  if ( v62 )
  {
    VIDMM_PHYSICAL_ADAPTER::ReleaseTemporaryResourcesForAllocation(
      *((VIDMM_GLOBAL ***)this + 4),
      (struct VIDMM_PHYSICAL_ALLOC *)v9);
  }
}
