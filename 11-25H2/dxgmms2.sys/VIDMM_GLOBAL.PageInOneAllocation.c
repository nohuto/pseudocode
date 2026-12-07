/*
 * XREFs of ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callers:
 *     ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?PageInFaultedAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU2@@Z
 *     ?PageInPageTableOrDirectory@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGE_TABLE_BASE@@PEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU3@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AddCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 *     ?UnfaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmiEnsureVirtualAddressRangeValid@@YAJPEAX_K@Z
 *     __security_check_cookie
 *     CommitVirtualAddressRangesInList
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     MergeAllocationPendingVaRangeList
 */

__int64 __fastcall VIDMM_GLOBAL::PageInOneAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        bool *a5,
        __int64 *a6,
        int a7,
        unsigned __int64 a8)
{
  VIDMM_PHYSICAL_ADAPTER *v11; // r14
  __int64 ****v12; // rax
  __int64 ***v13; // rdi
  __int64 **v14; // r10
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rsi
  int v18; // ecx
  __int64 ****v19; // rax
  unsigned __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // r8
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  struct _KTHREAD **v24; // r15
  unsigned int v25; // eax
  unsigned int v26; // r14d
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // [rsp+50h] [rbp-A1h]
  __int64 **v31; // [rsp+58h] [rbp-99h]
  _QWORD v32[2]; // [rsp+60h] [rbp-91h] BYREF
  __int128 v33; // [rsp+70h] [rbp-81h]
  _BOOL8 v34; // [rsp+80h] [rbp-71h]
  unsigned __int64 v35; // [rsp+88h] [rbp-69h]
  unsigned __int64 v36; // [rsp+90h] [rbp-61h]
  VIDMM_PHYSICAL_ADAPTER *v37; // [rsp+98h] [rbp-59h]
  _BYTE v38[24]; // [rsp+A0h] [rbp-51h] BYREF
  _KAPC_STATE ApcState; // [rsp+B8h] [rbp-39h] BYREF

  v30 = a4;
  v11 = *(VIDMM_PHYSICAL_ADAPTER **)(*(_QWORD *)(a1 + 40232) + 8LL * ((*(_DWORD *)(a2 + 32) >> 2) & 0x3F));
  v12 = *(__int64 *****)a2;
  v37 = v11;
  v13 = *v12;
  v14 = **v12;
  v31 = v14;
  if ( g_IsInternalReleaseOrDbg )
  {
    v15 = WdLogNewEntry5_WdTrace(a1);
    v14 = v31;
    a4 = v30;
    *(_QWORD *)(v15 + 24) = a2;
    WdLogGlobalForLineNumber = 16832;
  }
  if ( (*(_DWORD *)(a2 + 28) & 3) == 1 )
  {
    VIDMM_DEVICE::UnfaultCommitment((VIDMM_DEVICE *)a1, (struct VIDMM_ALLOC *)a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 112LL) & 8) != 0 )
  {
    v16 = *((_DWORD *)v13 + 6);
    if ( (v16 & 0x40) != 0 && (v16 & 0x400) == 0 )
    {
      a3 = 2;
    }
  }
  LODWORD(v17) = VIDMM_PHYSICAL_ADAPTER::PageInAllocation((__int64)v11, v14, a3, a4, a5, (__int64)a6, a7, a8);
  if ( (int)v17 < 0 )
  {
    if ( *a5 )
    {
      *a6 = a2;
    }
    goto LABEL_36;
  }
  if ( !*(_BYTE *)(a2 + 26) )
  {
    v18 = *((_DWORD *)v13 + 7);
    if ( (v18 & 0x800) == 0 )
    {
      if ( *(_QWORD *)(a2 + 160)
        && (*(_BYTE *)(a1 + 40936) & 0x40) != 0
        && ((v18 & 0x80u) == 0 || (*(_DWORD *)v13[52] & 0x20000008) != 0) )
      {
        v19 = *(__int64 *****)a2;
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess((PRKPROCESS)*v19[1], &ApcState);
        v20 = *(_QWORD *)(a2 + 160);
        v17 = (int)VidMmiEnsureVirtualAddressRangeValid(v20, (SIZE_T)v31[2]);
        KeUnstackDetachProcess(&ApcState);
        if ( (int)v17 < 0 )
        {
          WdLogSingleEntry2(1LL, v20, v17);
          WdLogGlobalForLineNumber = 16881;
          DxgkLogInternalTriageEvent(
            v21,
            0x40000LL,
            v22,
            (__int64)L"Failed to touch allocation memory for address 0x%I64x failed with status 0x%I64x",
            v20,
            v17,
            0LL,
            0LL);
          *a5 = 0;
LABEL_36:
          if ( *((_DWORD *)v13 + 18) == 2 && !*((_DWORD *)v13 + 19) )
          {
            VIDMM_SEGMENT::MarkResourcesForEviction((VIDMM_SEGMENT ***)(*v13)[8], (struct VIDMM_GLOBAL_ALLOC *)**v13);
          }
          return (unsigned int)v17;
        }
        v11 = v37;
      }
      *(_BYTE *)(a2 + 26) = 1;
    }
  }
  if ( (*(_BYTE *)(a1 + 40936) & 0x10) != 0
    && (!*(_BYTE *)(a1 + 40940) || ((_DWORD)v13[3] & 0x100) == 0)
    && (*((_DWORD *)v13 + 7) & 0x800) == 0 )
  {
    VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                *(VIDMM_PROCESS **)(*(_QWORD *)a2 + 8LL),
                                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 240LL),
                                (_DWORD)v13[3] & 0x3F);
    v35 = -1LL;
    v24 = (struct _KTHREAD **)VirtualAddressAllocator;
    v32[1] = a2;
    v34 = 0LL;
    v33 = 0LL;
    v32[0] = VirtualAddressAllocator;
    v36 = 0LL;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v38,
      (struct CVirtualAddressAllocator *)((char *)VirtualAddressAllocator + 56),
      *((_QWORD *)VirtualAddressAllocator + 8) != (_QWORD)KeGetCurrentThread());
    LODWORD(v17) = CommitVirtualAddressRangesInList((_QWORD **)(a2 + 128), v11, (__int64)v32);
    if ( (int)v17 >= 0 )
    {
      LODWORD(v17) = CommitVirtualAddressRangesInList((_QWORD **)(a2 + 144), v11, (__int64)v32);
      if ( (int)v17 >= 0 )
      {
        LODWORD(v17) = MergeAllocationPendingVaRangeList(v24, a2);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v38);
    v25 = HIDWORD(v34);
    if ( HIDWORD(v34) )
    {
      v26 = 0;
      do
      {
        if ( (v25 & 1) != 0 )
        {
          CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)v24, v26, v35, v36);
          v25 = HIDWORD(v34);
        }
        v25 >>= 1;
        ++v26;
        HIDWORD(v34) = v25;
      }
      while ( v25 );
    }
    if ( (int)v17 < 0 )
    {
      *a6 = *((_QWORD *)&v33 + 1);
      *a5 = v34;
      goto LABEL_36;
    }
  }
  if ( (*(_DWORD *)(a2 + 28) & 3) != 2 )
  {
    VIDMM_DEVICE::AddCommitment(*(VIDMM_DEVICE **)(a2 + 8), (struct VIDMM_GLOBAL_ALLOC ***)a2);
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v28, &EventPageInAllocation2, v29, a2);
    }
  }
  *((_BYTE *)v13 + 43) = 1;
  return 0LL;
}
