/*
 * XREFs of ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?FillAllocationInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?RecordVaPagingHistoryVirtualFill@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@KPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     __security_check_cookie
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 *     VidSchGetDriverPagingContext
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::FillAllocationUsingGpuVa(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        unsigned __int64 a4,
        unsigned int a5,
        struct VIDMM_SEGMENT *a6,
        union _LARGE_INTEGER *a7)
{
  __int64 v9; // r12
  unsigned __int64 v10; // r15
  __int64 v11; // rcx
  LONGLONG QuadPart; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  int v22; // ebx
  unsigned __int64 v23; // rax
  unsigned __int16 v24; // ax
  __int64 v25; // r8
  __int64 v26; // r11
  unsigned int v27; // r9d
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  struct VIDMM_MAPPED_VA_RANGE *v34; // rax
  LARGE_INTEGER *v35; // r15
  int v36; // eax
  void *DriverPagingContext; // rax
  __int64 v38; // rax
  D3DGPU_VIRTUAL_ADDRESS v39; // rcx
  VIDMM_GLOBAL *v40; // rcx
  LARGE_INTEGER *v41; // rdx
  __int64 v42; // rcx
  LARGE_INTEGER **v43; // rax
  __int64 v44; // rsi
  HANDLE CurrentProcessId; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // [rsp+40h] [rbp-C0h]
  int v49; // [rsp+80h] [rbp-80h]
  int v50; // [rsp+80h] [rbp-80h]
  int v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  LONGLONG v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  int v55; // [rsp+98h] [rbp-68h]
  unsigned int v56; // [rsp+9Ch] [rbp-64h]
  CVirtualAddressAllocator *v57; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v58; // [rsp+B0h] [rbp-50h]
  LONGLONG v59; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v60; // [rsp+C8h] [rbp-38h]
  struct VIDMM_ALLOC *v61; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v62; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v63; // [rsp+E0h] [rbp-20h]
  __int64 v64; // [rsp+E8h] [rbp-18h]
  _DWORD v65[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v66; // [rsp+F8h] [rbp-8h]
  struct _DXGKARG_BUILDPAGINGBUFFER v67; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v68[2]; // [rsp+240h] [rbp+140h] BYREF
  LONGLONG v69; // [rsp+248h] [rbp+148h]

  v9 = a2;
  v58 = a4;
  v10 = a4;
  memset(&v67, 0, sizeof(v67));
  QuadPart = a7->QuadPart;
  v59 = a7->QuadPart;
  v53 = a7->QuadPart;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = a3;
    WdLogGlobalForLineNumber = 14466;
    v14 = WdLogNewEntry5_WdTrace(v13);
    *(_QWORD *)(v14 + 24) = v10;
    *(_QWORD *)(v14 + 32) = 0LL;
    WdLogGlobalForLineNumber = 14468;
    v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
    v16[4] = SHIDWORD(v53);
    v16[5] = (unsigned int)QuadPart;
    v16[3] = a6;
    WdLogGlobalForLineNumber = 14470;
  }
  v17 = *((_DWORD *)this + 10246);
  v56 = v17;
  v52 = 0LL;
  if ( !v10 )
  {
    return;
  }
  v63 = *((unsigned int *)this + 10246);
  v18 = v17;
  v64 = (__int64)this + 40384;
  while ( 2 )
  {
    v19 = v17;
    if ( v10 <= v18 )
    {
      v19 = v10;
    }
    v20 = v19;
    v49 = v19 >> 12;
    v21 = QuadPart;
    v22 = v49;
    v23 = v21 >> 12;
    v60 = v23;
    v54 = v20;
    while ( 1 )
    {
      v65[1] = 1;
      v65[0] = v22;
      v66 = v23;
      v24 = VIDMM_SEGMENT::DriverId(a6);
      v55 = v24;
      v50 = 1;
      v27 = *(_DWORD *)(*(_QWORD *)a3 + 32LL);
      if ( !v24 )
      {
        goto LABEL_15;
      }
      v28 = *(_QWORD *)(v25 + *(_QWORD *)(*(_QWORD *)(v26 + 16) + 40232LL));
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 1648) + 8LL * ((unsigned int)v24 - 1)) + 416LL) == 0x10000 )
      {
        v29 = v52;
        if ( *(_DWORD *)(*(_QWORD *)(v28 + 480) + 12LL)
          && !((unsigned __int16)v52 | (unsigned __int16)v20)
          && v27
          && !(_WORD)v27 )
        {
          v30 = *(_QWORD *)(v26 + 16);
          v50 = 2;
          v31 = *(_QWORD *)(v30 + 40960);
          v32 = *(_QWORD *)(v30 + 40968);
          goto LABEL_17;
        }
      }
      else
      {
LABEL_15:
        v29 = v52;
      }
      v33 = *(_QWORD *)(v26 + 16);
      v31 = *(_QWORD *)(v33 + 40944);
      v32 = *(_QWORD *)(v33 + 40952);
LABEL_17:
      v57 = *(CVirtualAddressAllocator **)(v26 + 8 * v9 + 32);
      v34 = CVirtualAddressAllocator::MapVirtualAddressRange(
              v57,
              a3,
              v29,
              3,
              v20,
              0LL,
              v31,
              v32,
              v27,
              (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
              0LL,
              v9,
              0LL,
              0,
              0);
      v35 = (LARGE_INTEGER *)v34;
      if ( v34 )
      {
        break;
      }
      WdLogSingleEntry3(4LL, (__int64)v57, v20, (__int64)a3);
      WdLogGlobalForLineNumber = 9519;
      VIDMM_GLOBAL::FlushPagingBufferInternal(this, v9, 1u, 0LL, 0LL, 0, 0);
      VIDMM_GLOBAL::FlushScratchGpuVaRanges(this, v9);
      v23 = v60;
    }
    *((_DWORD *)v34 + 18) |= 0x2000u;
    *((_QWORD *)v34 + 6) = 0LL;
    v61 = 0LL;
    v36 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            (__int64)v57,
            (__int64)v34,
            v9,
            v55,
            0LL,
            (struct _DXGK_ADL *)v65,
            0,
            &v61,
            0LL,
            v50,
            0LL);
    if ( v36 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 75LL, v64, (__int64)v35, v36);
      WdLogGlobalForLineNumber = 195;
      JUMPOUT(0x1400BE22DLL);
    }
    if ( VIDMM_GLOBAL::MustFlushTlbOnValidTransition(this, v9) )
    {
      CVirtualAddressAllocator::FlushGpuVaTlb(
        *((CVirtualAddressAllocator **)this + v9 + 5052),
        v9,
        v35[13].QuadPart,
        v35[14].QuadPart);
    }
    memset(&v67, 0, sizeof(v67));
    DriverPagingContext = (void *)VidSchGetDriverPagingContext(
                                    *(_QWORD **)(*((_QWORD *)this + 2) + 744LL),
                                    v9,
                                    *((_BYTE *)this + 40941) != 0);
    v67.MultipassOffset = 0;
    v67.hSystemContext = DriverPagingContext;
    do
    {
      VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, v9, a3, &v67);
      v38 = *((_QWORD *)a3 + 52);
      v67.Operation = DXGK_OPERATION_VIRTUAL_FILL;
      v39 = *(_QWORD *)(v38 + 48);
      v67.Transfer.Source.SegmentId = 0;
      v67.UpdateContextAllocation.ContextAllocation = v39;
      v67.Transfer.TransferSize = v20;
      v67.Transfer.Source.SegmentAddress = v35[13];
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryVirtualFill(v40, &v67, v9, a3);
      }
      v51 = ADAPTER_RENDER::DdiBuildPagingBuffer(*((ADAPTER_RENDER **)this + 2), &v67);
      if ( (byte_140082201 & 0x10) != 0 )
      {
        v44 = *((_QWORD *)this + v9 + 143);
        CurrentProcessId = PsGetCurrentProcessId();
        LODWORD(v48) = 0;
        McTemplateK0pppxxq_EtwWriteTransfer(v54, v46, v47, CurrentProcessId, a3, v44, 0LL, v54, v48);
        v20 = v54;
      }
      _InterlockedAdd64((volatile signed __int64 *)this + 935, v20);
      v69 = v59;
      v68[1] = 0;
      v62 = 0LL;
      v68[0] = (unsigned __int16)(*((_WORD *)a6 + 20) + 1);
      VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v9, a3, &v67, v51, 0, &v62, v68);
    }
    while ( v51 < 0 );
    v41 = v35 + 4;
    v42 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v9) + 504LL;
    v43 = *(LARGE_INTEGER ***)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v9) + 512LL);
    if ( *v43 != (LARGE_INTEGER *)v42 )
    {
      __fastfail(3u);
    }
    v52 += v20;
    QuadPart = v20 + v59;
    v41->QuadPart = v42;
    v35[5].QuadPart = (LONGLONG)v43;
    *v43 = v41;
    *(_QWORD *)(v42 + 8) = v41;
    v35[6] = *(LARGE_INTEGER *)((char *)a3 + 88);
    v10 = v58 - v20;
    v59 += v20;
    v58 = v10;
    if ( v10 )
    {
      v17 = v56;
      v18 = v63;
      continue;
    }
    break;
  }
}
