/*
 * XREFs of ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?BuildVaRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@0IPEAU_LIST_ENTRY@@_K22@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchGetPagingContext
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 */

__int64 __fastcall VIDMM_GLOBAL::UpdateGpuVirtualAddressSystemCommand(
        VIDMM_GLOBAL *this,
        struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA *a2,
        struct VIDMM_ALLOC **a3)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rbx
  VIDMM_GLOBAL *v6; // r12
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // r14
  struct VIDMM_PROCESS **v10; // r13
  struct _KTHREAD **v11; // rdx
  VIDMM_GLOBAL *v12; // rcx
  VIDMM_GLOBAL *v13; // rcx
  void *v14; // r10
  __int64 v15; // rdx
  VIDMM_GLOBAL *v16; // rcx
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v17; // r14
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION_TYPE OperationType; // eax
  struct _DXGK_ADL *v19; // rdx
  VIDMM_GLOBAL *v20; // rcx
  unsigned __int64 v21; // r10
  volatile signed __int32 *v22; // r14
  volatile signed __int32 *v23; // rbx
  int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // rax
  struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA **v29; // rax
  struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA **v30; // rcx
  struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA *v31; // rdx
  int v32; // eax
  VIDMM_GLOBAL *v33; // rcx
  char *v34; // r12
  char *v35; // r8
  __int64 v36; // r14
  struct VIDMM_GLOBAL_ALLOC ***v37; // rcx
  struct VIDMM_GLOBAL_ALLOC *v38; // rsi
  __int64 v39; // rdx
  VIDMM_SEGMENT *v40; // rcx
  int v41; // r9d
  unsigned __int64 v42; // r10
  struct _MDL *FullMDL; // rbx
  unsigned __int64 LogicalAddress; // rax
  char v45; // r8
  int v46; // eax
  bool v47; // zf
  struct VIDMM_MAPPED_VA_RANGE *v48; // rdx
  int v49; // eax
  int v50; // eax
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rax
  char *v53; // rax
  __int64 v54; // rcx
  int v55; // eax
  volatile signed __int32 **v56; // rbx
  volatile signed __int32 *v57; // rcx
  volatile signed __int32 *v58; // rax
  void **v59; // r12
  void *v60; // rbx
  VIDMM_GLOBAL *v61; // rcx
  void ****v62; // r8
  int v63; // ecx
  char v64; // al
  unsigned __int64 v65; // r9
  VIDMM_SEGMENT *v66; // rcx
  __int64 v67; // rdx
  struct _MDL *v68; // rbx
  unsigned __int64 v69; // rax
  __int64 v70; // rax
  unsigned int v71; // r12d
  char *v72; // r14
  unsigned __int64 *v73; // rbx
  struct VIDMM_MAPPED_VA_RANGE *v74; // rdx
  int v75; // eax
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // r8
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  __int64 *v81; // rax
  __int64 v82; // rcx
  _QWORD *v83; // rax
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rax
  const wchar_t *v90; // r9
  unsigned int v91; // ebx
  __int64 v92; // rcx
  __int64 v93; // r8
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v95; // [rsp+20h] [rbp-E0h]
  char v96; // [rsp+60h] [rbp-A0h] BYREF
  char v97; // [rsp+61h] [rbp-9Fh] BYREF
  char v98[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v99; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v100; // [rsp+68h] [rbp-98h]
  int v101; // [rsp+70h] [rbp-90h]
  struct VIDMM_PROCESS *v102; // [rsp+78h] [rbp-88h] BYREF
  char *v103; // [rsp+80h] [rbp-80h]
  void ****v104; // [rsp+88h] [rbp-78h]
  D3DGPU_SIZE_T AllocationOffsetInBytes; // [rsp+90h] [rbp-70h]
  __int128 v106; // [rsp+98h] [rbp-68h] BYREF
  __int128 v107; // [rsp+A8h] [rbp-58h] BYREF
  int v108; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v109; // [rsp+C0h] [rbp-40h]
  char v110; // [rsp+C8h] [rbp-38h]
  void **v111; // [rsp+D0h] [rbp-30h]
  _QWORD *v112; // [rsp+D8h] [rbp-28h]
  __int64 v113; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v114; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v115; // [rsp+F0h] [rbp-10h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v116; // [rsp+F8h] [rbp-8h] BYREF
  int v117[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v118[88]; // [rsp+108h] [rbp+8h] BYREF
  char v120; // [rsp+178h] [rbp+78h]
  char v122; // [rsp+188h] [rbp+88h] BYREF

  v3 = -1LL;
  v4 = 0LL;
  v6 = this;
  v108 = -1;
  v109 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v110 = 1;
    v108 = 8011;
    if ( (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 8011);
    }
  }
  else
  {
    v110 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v108, 8011LL);
  v7 = *((_QWORD *)a2 + 11);
  v8 = 0;
  v120 = 0;
  LODWORD(v9) = 0;
  v10 = *(struct VIDMM_PROCESS ***)v7;
  v11 = (struct _KTHREAD **)(*(_QWORD *)v7 + 56LL);
  v102 = *(struct VIDMM_PROCESS **)(*(_QWORD *)(v7 + 16) + 8LL);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v118, v11);
  if ( !*((_QWORD *)a2 + 14) )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 23807;
    v8 = -1073741823;
    v120 = 1;
  }
  VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v12, (struct _LIST_ENTRY *)a2 + 8);
  if ( *((_BYTE *)a2 + 176) )
  {
    if ( !*((_QWORD *)a2 + 15) )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 23817;
      v8 = -1073741823;
      v120 = 1;
    }
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v13, (struct _LIST_ENTRY *)((char *)a2 + 152));
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v118);
  v14 = 0LL;
  v15 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 11) + 16LL) + 32LL);
  if ( *(_BYTE *)(v15 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 200), 0, 0) )
  {
    v8 = -1073741823;
    v120 = 1;
    goto LABEL_125;
  }
  if ( v8 < 0 )
  {
    goto LABEL_122;
  }
  v100 = 0LL;
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v6) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
      v16,
      0,
      v10[12],
      *(struct _VIDSCH_CONTEXT **)a2,
      *((_DWORD *)a2 + 5),
      *((struct _VIDSCH_SYNC_OBJECT **)a2 + 9),
      *((_QWORD *)a2 + 10));
    v14 = 0LL;
  }
  v9 = *((unsigned int *)a2 + 9);
  while ( 1 )
  {
    v15 = (__int64)&unk_14005D3F8;
    v99 = v9;
    if ( (unsigned int)v9 >= *((_DWORD *)a2 + 5) )
    {
      v27 = v100;
      goto LABEL_119;
    }
    v17 = (struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)(*((_QWORD *)a2 + 3) + (v9 << 6));
    OperationType = v17->OperationType;
    if ( v17->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP
      || OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
    {
      break;
    }
    if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_UNMAP )
    {
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v6) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v20, v102, *(struct _VIDSCH_CONTEXT **)a2, 0LL, v17);
        v21 = 0LL;
        v19 = (struct _DXGK_ADL *)&unk_14005D3F8;
      }
      v22 = (volatile signed __int32 *)*((_QWORD *)a2 + 12);
      v122 = v21;
      v23 = v22 - 2;
      if ( (v22[22] & 8) != 0 )
      {
        v24 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
                (CVirtualAddressAllocator *)v10,
                (struct VIDMM_MAPPED_VA_RANGE *)(v22 - 2),
                a3,
                0);
        v14 = 0LL;
        v8 = v24;
        if ( v24 < 0 )
        {
          WdLogSingleEntry2(3LL, *((_QWORD *)v23 + 13), *((_QWORD *)v23 + 14));
          v14 = 0LL;
          WdLogGlobalForLineNumber = 23996;
        }
        v122 = 1;
      }
      else
      {
        v25 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                (__int64)v10,
                (__int64)(v22 - 2),
                0,
                -2,
                v21,
                v19,
                2,
                a3,
                &v122,
                v21,
                v21);
        v14 = 0LL;
        v8 = v25;
        if ( v25 < 0 )
        {
          WdLogSingleEntry2(3LL, *((_QWORD *)v23 + 13), *((_QWORD *)v23 + 14));
          v14 = 0LL;
          WdLogGlobalForLineNumber = 24012;
        }
        if ( !v122 )
        {
          v27 = v100;
LABEL_35:
          if ( v8 < 0 )
          {
            goto LABEL_118;
          }
          v29 = (struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA **)((char *)a2 + 96);
          v30 = (struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA **)*((_QWORD *)a2 + 12);
          if ( v30[1] != (struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA *)((char *)a2 + 96)
            || (v31 = *v30, *((struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA ***)*v30 + 1) != v30) )
          {
LABEL_114:
            __fastfail(3u);
          }
          *v29 = v31;
          *((_QWORD *)v31 + 1) = v29;
          *(_QWORD *)v22 = 0LL;
          *((_QWORD *)v22 + 1) = 0LL;
          v32 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
                  v10,
                  *((struct VIDMM_VAD **)a2 + 14),
                  *((_DWORD *)a2 + 4),
                  (struct VIDMM_MAPPED_VA_RANGE *)(v22 - 2));
          v14 = 0LL;
          v8 = v32;
          if ( v32 < 0 )
          {
            WdLogSingleEntry1(3LL, (__int64)v10);
            WdLogGlobalForLineNumber = 24033;
            VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v22 - 2, v10);
            goto LABEL_40;
          }
          goto LABEL_112;
        }
      }
      v26 = *((_QWORD *)v23 + 13);
      v27 = v100;
      if ( v3 < v26 )
      {
        v26 = v3;
      }
      v3 = v26;
      v28 = *((_QWORD *)v23 + 14);
      if ( v100 <= v28 )
      {
        v100 = *((_QWORD *)v23 + 14);
        v27 = v28;
      }
      goto LABEL_35;
    }
    if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_COPY )
    {
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v6) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v33, v102, *(struct _VIDSCH_CONTEXT **)a2, 0LL, v17);
        v14 = 0LL;
      }
      v34 = (char *)a2 + 48;
      if ( *(char **)v34 == v34 )
      {
        v8 = CVirtualAddressAllocator::BuildVaRangeList(
               v10,
               *((struct VIDMM_VAD **)a2 + 15),
               *((struct VIDMM_VAD **)a2 + 14),
               *((_DWORD *)a2 + 4),
               (struct _LIST_ENTRY *)a2 + 3,
               v17->Map.BaseAddress,
               v17->Map.BaseAddress + v17->Map.SizeInBytes,
               v17->Unmap.Protection.Value);
        v14 = 0LL;
      }
      if ( v8 >= 0 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v35 = *(char **)v34;
            v103 = v35;
            if ( v35 == v34 || v8 < 0 )
            {
              goto LABEL_75;
            }
            v36 = (__int64)(v35 - 8);
            v37 = (struct VIDMM_GLOBAL_ALLOC ***)*((_QWORD *)v35 + 7);
            if ( v37 )
            {
              break;
            }
            v47 = (*(_BYTE *)(v36 + 96) & 8) == 0;
            v48 = (struct VIDMM_MAPPED_VA_RANGE *)(v35 - 8);
            v96 = (char)v14;
            if ( !v47 )
            {
              v49 = CVirtualAddressAllocator::UncommitVirtualAddressRange((CVirtualAddressAllocator *)v10, v48, a3, 0);
              v14 = 0LL;
              v8 = v49;
              if ( v49 < 0 )
              {
                WdLogSingleEntry2(3LL, *(_QWORD *)(v36 + 104), *(_QWORD *)(v36 + 112));
                v14 = 0LL;
                WdLogGlobalForLineNumber = 24125;
              }
              v96 = 1;
LABEL_65:
              v51 = *(_QWORD *)(v36 + 104);
              if ( v3 < v51 )
              {
                v51 = v3;
              }
              v3 = v51;
              v52 = *(_QWORD *)(v36 + 112);
              if ( v4 <= v52 )
              {
                v100 = *(_QWORD *)(v36 + 112);
                v4 = v52;
              }
              goto LABEL_69;
            }
            v50 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    (__int64)v10,
                    (__int64)v48,
                    0,
                    -2,
                    (unsigned __int64)v14,
                    (struct _DXGK_ADL *)&unk_14005D3F8,
                    2,
                    a3,
                    &v96,
                    (int)v14,
                    (unsigned __int64)v14);
            v14 = 0LL;
            v8 = v50;
            if ( v50 < 0 )
            {
              WdLogSingleEntry2(3LL, *(_QWORD *)(v36 + 104), *(_QWORD *)(v36 + 112));
              v14 = 0LL;
              WdLogGlobalForLineNumber = 24142;
            }
            v47 = v96 == 0;
LABEL_64:
            if ( !v47 )
            {
              goto LABEL_65;
            }
LABEL_69:
            if ( v8 >= 0 )
            {
              v35 = v103;
              goto LABEL_71;
            }
          }
          v38 = **v37;
          v39 = *(_QWORD *)v38;
          if ( (*((_DWORD *)v37 + 7) & 3) == 2 )
          {
            v40 = *(VIDMM_SEGMENT **)(v39 + 64);
            v106 = 0LL;
            if ( (*((_DWORD *)v40 + 26) & 0x1001) != 0 )
            {
              FullMDL = VidMmGetFullMDL(v38, 0LL);
              LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v38 + 49));
              VidMmiInitializeAdlForPfnArray(
                (struct _DXGK_ADL *)&v106,
                (const unsigned __int64 *)&FullMDL[1],
                FullMDL->ByteCount >> 12,
                LogicalAddress);
              v4 = v100;
              v42 = 0LL;
              v41 = 0;
            }
            else
            {
              LODWORD(v106) = *(_DWORD *)(v39 + 16) >> 12;
              *((_QWORD *)&v106 + 1) = *(_QWORD *)(v39 + 72) >> 12;
              DWORD1(v106) = 1;
              v41 = VIDMM_SEGMENT::DriverId(v40);
            }
            v45 = *((_DWORD *)v38 + 6) & 0x3F;
            v95 = *(struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION **)(v36 + 80);
            v97 = v42;
            v46 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    (__int64)v10,
                    v36,
                    v45,
                    v41,
                    (unsigned __int64)v95,
                    (struct _DXGK_ADL *)&v106,
                    2,
                    a3,
                    &v97,
                    v42,
                    v42);
            v14 = 0LL;
            v8 = v46;
            if ( v46 < 0 )
            {
              WdLogSingleEntry2(3LL, *(_QWORD *)(v36 + 104), *(_QWORD *)(v36 + 112));
              v14 = 0LL;
              WdLogGlobalForLineNumber = 24107;
            }
            v47 = v97 == 0;
            goto LABEL_64;
          }
LABEL_71:
          v53 = *(char **)v34;
          if ( *(char **)(*(_QWORD *)v34 + 8LL) != v34 )
          {
            goto LABEL_114;
          }
          v54 = *(_QWORD *)v53;
          if ( *(char **)(*(_QWORD *)v53 + 8LL) != v53 )
          {
            goto LABEL_114;
          }
          *(_QWORD *)v34 = v54;
          *(_QWORD *)(v54 + 8) = v34;
          *(_QWORD *)v35 = v14;
          *((_QWORD *)v35 + 1) = v14;
          v55 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
                  v10,
                  *((struct VIDMM_VAD **)a2 + 14),
                  *((_DWORD *)a2 + 4),
                  (struct VIDMM_MAPPED_VA_RANGE *)v36);
          v14 = 0LL;
          v8 = v55;
          if ( v55 < 0 )
          {
            WdLogSingleEntry2(3LL, *(_QWORD *)(v36 + 104), *(_QWORD *)(v36 + 112));
            WdLogGlobalForLineNumber = 24159;
            VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((volatile signed __int32 *)v36, v10);
            v14 = 0LL;
          }
        }
      }
LABEL_75:
      if ( v8 != -1073741267 )
      {
        v56 = (volatile signed __int32 **)((char *)a2 + 48);
        while ( 1 )
        {
          v57 = *v56;
          if ( *v56 == (volatile signed __int32 *)v56 )
          {
            break;
          }
          if ( *((volatile signed __int32 ***)v57 + 1) != v56 )
          {
            goto LABEL_114;
          }
          v58 = *(volatile signed __int32 **)v57;
          if ( *(volatile signed __int32 **)(*(_QWORD *)v57 + 8LL) != v57 )
          {
            goto LABEL_114;
          }
          *v56 = v58;
          *((_QWORD *)v58 + 1) = v56;
          *(_QWORD *)v57 = v14;
          *((_QWORD *)v57 + 1) = v14;
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v57 - 2, v10);
          v14 = 0LL;
        }
      }
    }
LABEL_111:
    if ( v8 < 0 )
    {
      v27 = v100;
      goto LABEL_118;
    }
LABEL_112:
    v4 = v100;
    v9 = (unsigned int)(v99 + 1);
    v6 = this;
    *((_DWORD *)a2 + 10) = (_DWORD)v14;
  }
  v104 = *(void *****)(*((_QWORD *)a2 + 8) + 8LL * v17->Map.hAllocation);
  v59 = **v104;
  v111 = v59;
  v60 = *v59;
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
      v61,
      v102,
      *(struct _VIDSCH_CONTEXT **)a2,
      (struct VIDMM_ALLOC *)v62,
      v17);
    v62 = v104;
    v14 = 0LL;
  }
  AllocationOffsetInBytes = (D3DGPU_SIZE_T)v14;
  v107 = 0LL;
  v63 = (int)v14;
  v64 = *((_DWORD *)v62 + 7) & 3;
  v101 = (int)v14;
  v65 = (unsigned __int64)v14;
  if ( v64 == 2 )
  {
    v66 = (VIDMM_SEGMENT *)*((_QWORD *)v60 + 8);
    AllocationOffsetInBytes = v17->Map.AllocationOffsetInBytes;
    if ( (*((_DWORD *)v66 + 26) & 0x1001) != 0 )
    {
      v68 = VidMmGetFullMDL((struct VIDMM_GLOBAL_ALLOC *)v59, 0LL);
      v69 = SysMmGetLogicalAddress(v59[49]);
      VidMmiInitializeAdlForPfnArray(
        (struct _DXGK_ADL *)&v107,
        (const unsigned __int64 *)&v68[1],
        v68->ByteCount >> 12,
        v69);
      v62 = v104;
      v14 = 0LL;
      v65 = AllocationOffsetInBytes;
      v63 = 0;
    }
    else
    {
      v67 = *((_QWORD *)v60 + 9) >> 12;
      LODWORD(v107) = *((_DWORD *)v60 + 4) >> 12;
      *((_QWORD *)&v107 + 1) = v67;
      DWORD1(v107) = 1;
      v63 = VIDMM_SEGMENT::DriverId(v66);
    }
    v101 = v63;
  }
  if ( (*((_BYTE *)this + 40937) & 2) != 0 )
  {
    v70 = 1LL;
  }
  else
  {
    v70 = v17->Map.SizeInBytes / v17->Map.AllocationSizeInBytes;
    v15 = v17->Map.SizeInBytes % v17->Map.AllocationSizeInBytes;
  }
  v71 = *((_DWORD *)a2 + 10);
  v103 = (char *)v70;
  while ( 1 )
  {
    if ( v71 >= (unsigned int)v70 )
    {
      goto LABEL_111;
    }
    v72 = (char *)a2 + 96;
    v112 = (_QWORD *)*((_QWORD *)a2 + 12);
    v73 = v112 - 1;
    v74 = (struct VIDMM_MAPPED_VA_RANGE *)(v112 - 1);
    if ( (*((_DWORD *)v62 + 7) & 3) == 2 )
    {
      break;
    }
    v75 = CVirtualAddressAllocator::UncommitVirtualAddressRange((CVirtualAddressAllocator *)v10, v74, a3, 0);
    v76 = v73[13];
    v8 = v75;
    v77 = v73[14];
    v78 = v76;
    if ( v3 < v76 )
    {
      v78 = v3;
    }
    v3 = v78;
    v79 = v73[14];
    if ( v100 > v77 )
    {
      v79 = v100;
    }
    v100 = v79;
    if ( v8 < 0 )
    {
      WdLogSingleEntry2(3LL, v76, v77);
      WdLogGlobalForLineNumber = 23927;
      goto LABEL_100;
    }
LABEL_107:
    v81 = *(__int64 **)v72;
    if ( *(char **)(*(_QWORD *)v72 + 8LL) != v72 )
    {
      goto LABEL_114;
    }
    v82 = *v81;
    if ( *(__int64 **)(*v81 + 8) != v81 )
    {
      goto LABEL_114;
    }
    v83 = v112;
    *(_QWORD *)v72 = v82;
    *(_QWORD *)(v82 + 8) = v72;
    *v83 = 0LL;
    v83[1] = 0LL;
    v84 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
            v10,
            *((struct VIDMM_VAD **)a2 + 14),
            *((_DWORD *)a2 + 4),
            (struct VIDMM_MAPPED_VA_RANGE *)v73);
    v14 = 0LL;
    v8 = v84;
    if ( v84 < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)v10);
      WdLogGlobalForLineNumber = 23967;
      VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((volatile signed __int32 *)v73, v10);
      goto LABEL_100;
    }
    v62 = v104;
    ++v71;
    LODWORD(v70) = (_DWORD)v103;
    v63 = v101;
    v65 = AllocationOffsetInBytes;
  }
  v98[0] = (char)v14;
  v8 = CVirtualAddressAllocator::CommitVirtualAddressRange(
         (__int64)v10,
         (__int64)v74,
         (_DWORD)v111[3] & 0x3F,
         v63,
         v65,
         (struct _DXGK_ADL *)&v107,
         2,
         a3,
         v98,
         (int)v14,
         (unsigned __int64)v14);
  if ( v98[0] )
  {
    v80 = v73[13];
    if ( v3 < v80 )
    {
      v80 = v3;
    }
    v3 = v80;
    if ( v100 <= v73[14] )
    {
      v100 = v73[14];
    }
  }
  if ( v8 >= 0 )
  {
    goto LABEL_107;
  }
  WdLogSingleEntry2(3LL, v73[13], v73[14]);
  WdLogGlobalForLineNumber = 23954;
LABEL_100:
  v27 = v100;
LABEL_40:
  v14 = 0LL;
LABEL_118:
  LODWORD(v9) = v99;
LABEL_119:
  if ( v3 < v27 )
  {
    CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)v10, *((_DWORD *)a2 + 4), v3, v27);
    v14 = 0LL;
  }
  v6 = this;
LABEL_122:
  if ( v8 == -1073741267 )
  {
    *((_DWORD *)a2 + 9) = v9;
    goto LABEL_133;
  }
LABEL_125:
  if ( *((void **)a2 + 9) != v14 )
  {
    VIDMM_GLOBAL::FlushPagingBufferInternal(v6, *((_DWORD *)a2 + 4), 0LL, 0LL, v14, (char)v14, (char)v14);
    v85 = *((unsigned int *)a2 + 4);
    v86 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 744LL);
    v114 = *(_QWORD *)(*(_QWORD *)(v86 + 336) + 8 * v85);
    if ( v114 )
    {
      v113 = *((_QWORD *)a2 + 9);
      v102 = (struct VIDMM_PROCESS *)*((_QWORD *)a2 + 10);
      if ( (int)VidSchSubmitSignalToHwQueue(
                  1u,
                  (__int64)&v114,
                  1u,
                  (__int64)&v113,
                  0x80000000,
                  (unsigned __int64 *)&v102) < 0 )
      {
        WdLogSingleEntry0(1LL);
        v89 = 24244LL;
        v90 = L"VidSchSubmitSignalToHwQueue failed";
        goto LABEL_131;
      }
    }
    else
    {
      *(_QWORD *)v117 = VidSchGetPagingContext(v86, v85);
      v116 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 9);
      v115 = *((_QWORD *)a2 + 10);
      if ( (int)VidSchSignalSyncObjectsFromGpu(0, 0LL, 1u, (__int64 *)v117, 1u, &v116, 0x80000000, (char *)&v115, 0) < 0 )
      {
        WdLogSingleEntry0(1LL);
        v89 = 24272LL;
        v90 = L"VidSchSignalSyncObjectsFromGpu failed";
LABEL_131:
        WdLogGlobalForLineNumber = v89;
        DxgkLogInternalTriageEvent(v87, 0x40000LL, v88, (__int64)v90, v89, 0LL, 0LL, 0LL);
      }
    }
  }
  VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'(a2, v15);
LABEL_133:
  v91 = 0;
  if ( !v120 )
  {
    v91 = v8;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v108);
  if ( v110 && (byte_140082202 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v92, &EventProfilerExit, v93, v108);
  }
  return v91;
}
