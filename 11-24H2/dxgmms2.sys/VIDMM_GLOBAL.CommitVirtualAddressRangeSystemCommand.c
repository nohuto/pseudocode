/*
 * XREFs of ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ResetAddressSpaceForFailure@CVirtualAddressAllocator@@QEAAXI@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 */

__int64 __fastcall VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
        VIDMM_GLOBAL *this,
        struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *a2,
        struct VIDMM_ALLOC **a3)
{
  int v5; // ebx
  VIDMM_GLOBAL *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rdi
  struct VIDMM_MAPPED_VA_RANGE *v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  struct VIDMM_GLOBAL_ALLOC ***v14; // rcx
  struct VIDMM_GLOBAL_ALLOC *v15; // r15
  __int64 v16; // rdx
  unsigned __int64 LogicalAddress; // rbx
  struct _MDL *FullMDL; // rax
  int v19; // r9d
  __int64 *v20; // rbp
  __int64 v21; // rcx
  unsigned int v22; // r8d
  __int128 v24; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-48h] BYREF

  *a3 = 0LL;
  v5 = 0;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v25,
    (struct _KTHREAD **)(*(_QWORD *)a2 + 56LL));
  v7 = *((_QWORD *)a2 + 4);
  if ( v7 )
  {
    if ( !**(_QWORD **)(v7 + 16) || (v8 = (__int64 *)((char *)a2 + 8), !**((_QWORD **)a2 + 1)) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 20505;
LABEL_30:
      VIDMM_GLOBAL::CleanupVadReference(v6, a2);
      goto LABEL_31;
    }
  }
  else
  {
    v8 = (__int64 *)((char *)a2 + 8);
  }
  v9 = (struct VIDMM_MAPPED_VA_RANGE *)*v8;
  switch ( *(_DWORD *)(*v8 + 72) & 0xF )
  {
    case 1:
      v14 = (struct VIDMM_GLOBAL_ALLOC ***)*((_QWORD *)v9 + 8);
      if ( (*((_BYTE *)v14 + 28) & 3) == 2 )
      {
        v15 = **v14;
        v16 = *(_QWORD *)v15;
        v24 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 104LL) & 0x1001) != 0 )
        {
          LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v15 + 49));
          FullMDL = VidMmGetFullMDL(v15, 0LL);
          VidMmiInitializeAdlForPfnArray(
            (struct _DXGK_ADL *)&v24,
            (const unsigned __int64 *)&FullMDL[1],
            FullMDL->ByteCount >> 12,
            LogicalAddress);
          v19 = 0;
          v20 = v8;
        }
        else
        {
          v21 = *(_QWORD *)(v16 + 72) >> 12;
          LODWORD(v24) = *(_DWORD *)(v16 + 16) >> 12;
          *((_QWORD *)&v24 + 1) = v21;
          DWORD1(v24) = 1;
          v19 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v16 + 64));
          v20 = (__int64 *)((char *)a2 + 8);
        }
        v13 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                *(_QWORD *)a2,
                *v8,
                *((_BYTE *)v15 + 24) & 0x3F,
                v19,
                *(_QWORD *)(*v8 + 80),
                (struct _DXGK_ADL *)&v24,
                1,
                a3,
                0LL,
                0,
                0LL);
        v8 = v20;
      }
      else
      {
        v13 = CVirtualAddressAllocator::UncommitVirtualAddressRange(*(CVirtualAddressAllocator **)a2, v9, a3, 1);
      }
LABEL_22:
      v5 = v13;
      if ( v13 < 0 )
      {
        goto LABEL_25;
      }
      break;
    case 2:
      goto LABEL_15;
    case 6:
      v13 = CVirtualAddressAllocator::CommitVirtualAddressRange(
              *(_QWORD *)a2,
              (__int64)v9,
              0,
              -2,
              0LL,
              (struct _DXGK_ADL *)&unk_14005D448,
              1,
              a3,
              0LL,
              0,
              0LL);
      goto LABEL_22;
    case 7:
    case 8:
LABEL_15:
      v13 = CVirtualAddressAllocator::CommitVirtualAddressRange(
              *(_QWORD *)a2,
              (__int64)v9,
              0,
              0,
              0LL,
              (struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *)((char *)a2 + 16),
              1,
              a3,
              0LL,
              0,
              0LL);
      goto LABEL_22;
    case 9:
      v10 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(*((_QWORD *)v9 + 8) + 24LL));
      v13 = CVirtualAddressAllocator::CommitVirtualAddressRange(
              *(_QWORD *)a2,
              v12,
              0,
              v10,
              0LL,
              (struct _DXGK_ADL *)(v11 + 8),
              1,
              a3,
              0LL,
              0,
              0LL);
      goto LABEL_22;
  }
  v22 = *(_DWORD *)(*v8 + 72);
  if ( (v22 & 0x8000) != 0 )
  {
    v5 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
           *(struct _KTHREAD ***)a2,
           *(struct VIDMM_VAD **)*v8,
           (v22 >> 4) & 0x3F,
           (struct VIDMM_MAPPED_VA_RANGE *)*v8);
  }
LABEL_25:
  if ( v5 != -1073741267 )
  {
    if ( v5 >= 0 )
    {
      goto LABEL_30;
    }
LABEL_29:
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)*v8);
    CVirtualAddressAllocator::ResetAddressSpaceForFailure(*(CVirtualAddressAllocator **)a2);
    goto LABEL_30;
  }
  if ( !*((_BYTE *)a2 + 40) )
  {
    v5 = -1073741823;
    goto LABEL_29;
  }
LABEL_31:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return (unsigned int)v5;
}
