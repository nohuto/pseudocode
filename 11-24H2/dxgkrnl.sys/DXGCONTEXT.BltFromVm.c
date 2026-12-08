/*
 * XREFs of ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?MapGpuVaForAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAVDXGALLOCATION@@@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::BltFromVm(
        DXGCONTEXT *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        struct DXGCONTEXT **a5,
        struct DXGHWQUEUE *a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        UINT a9,
        const struct tagRECT *a10,
        struct COREDEVICEACCESS *a11)
{
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // r14
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // r9
  int v18; // edx
  _EX_RUNDOWN_REF *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rsi
  __int64 v25; // rsi
  unsigned int v26; // eax
  __int64 v27; // r10
  int v28; // edx
  _EX_RUNDOWN_REF *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // eax
  struct DXGDEVICE *v33; // r14
  unsigned int v34; // esi
  VIDMM_EXPORT **v35; // r15
  int right; // ecx
  LONG top; // eax
  LONG bottom; // ecx
  LONG left; // r10d
  int v40; // r9d
  LONG v41; // r8d
  LONG v42; // edx
  UINT i; // ecx
  LONG *v44; // rax
  int v45; // ebx
  LONG v46; // r11d
  LONG v47; // eax
  __int64 v48; // rcx
  unsigned int j; // eax
  struct COREDEVICEACCESS *v50; // rbx
  int v51; // eax
  __int64 v52; // rdx
  struct tagRECT v53; // xmm0
  struct tagRECT v54; // xmm1
  struct VIDSCH_SUBMIT_DATA_BASE *v55; // r8
  int v56; // edx
  struct DXGHWQUEUE *v57; // rcx
  int v58; // eax
  struct DXGHWQUEUE *v59; // rdx
  int v60; // eax
  __int64 v61; // rdi
  struct DXGCONTEXT **v63; // [rsp+20h] [rbp-E0h]
  struct DXGCONTEXT **v64; // [rsp+20h] [rbp-E0h]
  struct DXGALLOCATION *v65; // [rsp+70h] [rbp-90h] BYREF
  struct DXGALLOCATION *v66; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v67; // [rsp+80h] [rbp-80h]
  struct VIDMM_DMA_BUFFER *v68; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v69; // [rsp+90h] [rbp-70h]
  struct VIDSCH_SUBMIT_DATA_BASE *v70[2]; // [rsp+98h] [rbp-68h] BYREF
  struct COREDEVICEACCESS *v71; // [rsp+A8h] [rbp-58h]
  struct DXGHWQUEUE *v72; // [rsp+B0h] [rbp-50h] BYREF
  struct DXGHWQUEUE *v73; // [rsp+B8h] [rbp-48h]
  struct DXGCONTEXT **v74; // [rsp+C0h] [rbp-40h]
  struct _DXGKARG_DESCRIBEALLOCATION v75; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v76; // [rsp+F8h] [rbp-8h] BYREF
  struct _DXGKARG_PRESENT v77; // [rsp+130h] [rbp+30h] BYREF

  v74 = a5;
  v73 = a6;
  v70[0] = (struct VIDSCH_SUBMIT_DATA_BASE *)a10;
  v71 = a11;
  v12 = *((_QWORD *)this + 2);
  v13 = a3;
  v14 = a2;
  v67 = a3;
  v15 = *(_QWORD *)(v12 + 40);
  v69 = a2;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v15 + 248));
  v16 = ((unsigned int)v14 >> 6) & 0xFFFFFF;
  if ( v16 < *(_DWORD *)(v15 + 296)
    && (v17 = *(_QWORD *)(v15 + 280), (((unsigned int)v14 >> 25) & 0x60) == (*(_BYTE *)(v17 + 16LL * v16 + 8) & 0x60))
    && (*(_DWORD *)(v17 + 16LL * v16 + 8) & 0x2000) == 0
    && (v18 = *(_DWORD *)(v17 + 16LL * v16 + 8) & 0x1F) != 0 )
  {
    if ( v18 == 5 )
    {
      v19 = *(_EX_RUNDOWN_REF **)(v17 + 16LL * v16);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      v19 = 0LL;
    }
  }
  else
  {
    v19 = 0LL;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v66, v19);
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v66 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 7711;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source handle 0x%I64x", v14, 0LL, 0LL, 0LL, 0LL);
LABEL_87:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v66);
    return -1073741811LL;
  }
  v20 = *((_QWORD *)this + 2);
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v66 + 1) + 16LL) + 16LL) != v21 )
  {
    v22 = -1073741811;
    WdLogSingleEntry3(2LL, v20, (__int64)v66, -1073741811LL);
    v63 = (struct DXGCONTEXT **)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 7719;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v63,
      (__int64)v66,
      -1073741811LL,
      0LL,
      0LL);
LABEL_85:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v66);
    return (unsigned int)v22;
  }
  memset(&v76, 0, sizeof(v76));
  v76.hAllocation = *(HANDLE *)(*((_QWORD *)v66 + 6) + 16LL);
  v23 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 3176LL),
          &v76,
          v21);
  v24 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v23,
      (__int64)this,
      *((unsigned int *)v66 + 4),
      (__int64)v66,
      (*(_DWORD *)(*((_QWORD *)v66 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 7730;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for source 0x%I64x 0x%I64x 0x%I64x",
      v24,
      (__int64)this,
      *((unsigned int *)v66 + 4),
      (__int64)v66,
      (*(_DWORD *)(*((_QWORD *)v66 + 6) + 4LL) >> 6) & 0xF);
LABEL_15:
    v22 = v24;
    goto LABEL_85;
  }
  v25 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v25 + 248));
  v26 = ((unsigned int)v13 >> 6) & 0xFFFFFF;
  if ( v26 >= *(_DWORD *)(v25 + 296) )
  {
    goto LABEL_22;
  }
  v27 = *(_QWORD *)(v25 + 280);
  if ( (((unsigned int)v13 >> 25) & 0x60) != (*(_BYTE *)(v27 + 16LL * v26 + 8) & 0x60) )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v27 + 16LL * v26 + 8) & 0x2000) != 0 )
  {
    goto LABEL_22;
  }
  v28 = *(_DWORD *)(v27 + 16LL * v26 + 8) & 0x1F;
  if ( !v28 )
  {
    goto LABEL_22;
  }
  if ( v28 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_22:
    v29 = 0LL;
    goto LABEL_23;
  }
  v29 = *(_EX_RUNDOWN_REF **)(v27 + 16LL * v26);
LABEL_23:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v65, v29);
  _InterlockedDecrement((volatile signed __int32 *)(v25 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v25 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v65 )
  {
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 7738;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid destination handle 0x%I64x",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_84:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
    v22 = -1073741811;
    goto LABEL_85;
  }
  v30 = *((_QWORD *)this + 2);
  v31 = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v65 + 1) + 16LL) + 16LL) != v31 )
  {
    v22 = -1073741811;
    WdLogSingleEntry3(2LL, v30, (__int64)v65, -1073741811LL);
    v64 = (struct DXGCONTEXT **)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 7746;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v64,
      (__int64)v65,
      -1073741811LL,
      0LL,
      0LL);
LABEL_28:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
    goto LABEL_85;
  }
  memset(&v75, 0, sizeof(v75));
  v75.hAllocation = *(HANDLE *)(*((_QWORD *)v65 + 6) + 16LL);
  v32 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL) + 3176LL),
          &v75,
          v31);
  v24 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v32,
      (__int64)this,
      *((unsigned int *)v65 + 4),
      (__int64)v65,
      (*(_DWORD *)(*((_QWORD *)v65 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 7757;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for destination 0x%I64x 0x%I64x 0x%I64x",
      v24,
      (__int64)this,
      *((unsigned int *)v65 + 4),
      (__int64)v65,
      (*(_DWORD *)(*((_QWORD *)v65 + 6) + 4LL) >> 6) & 0xF);
LABEL_31:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 434) )
  {
    v33 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
    v34 = *((_DWORD *)this + 97);
    v35 = (VIDMM_EXPORT **)*((_QWORD *)v33 + 2);
    if ( !VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
            v35[95],
            *((const struct VIDMM_MULTI_ALLOC **)v65 + 3),
            *((_BYTE *)this + 435) != 0,
            v34) )
    {
      v22 = MapGpuVaForAllocation((struct ADAPTER_RENDER *)v35, v33, v34, v65);
      if ( v22 < 0 )
      {
        goto LABEL_28;
      }
    }
    if ( !VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
            *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
            *((const struct VIDMM_MULTI_ALLOC **)v66 + 3),
            *((_BYTE *)this + 435) != 0,
            v34) )
    {
      v22 = MapGpuVaForAllocation((struct ADAPTER_RENDER *)v35, v33, v34, v66);
      if ( v22 < 0 )
      {
        goto LABEL_28;
      }
    }
    LODWORD(v13) = v67;
  }
  right = a7->right;
  if ( a7->left >= right
    || a7->left < 0
    || right > (int)v76.Width
    || (top = a7->top, bottom = a7->bottom, top >= bottom)
    || top < 0
    || bottom > (int)v76.Height )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7810;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source rect", 7810LL, 0LL, 0LL, 0LL, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
    goto LABEL_87;
  }
  left = a8->left;
  v40 = a8->right;
  if ( a8->left >= v40
    || left < 0
    || v40 > (int)v75.Width
    || (v41 = a8->top, v42 = a8->bottom, v41 >= v42)
    || v41 < 0
    || v42 > (int)v75.Height )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7820;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid destination rect", 7820LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_84;
  }
  for ( i = 0; i < a9; ++i )
  {
    v44 = (LONG *)((char *)v70[0] + 16 * i);
    v45 = v44[2];
    if ( *v44 < v45 && *v44 >= left && v45 <= v40 )
    {
      v46 = v44[1];
      v47 = v44[3];
      if ( v46 < v47 && v46 >= v41 && v47 <= v42 )
      {
        continue;
      }
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7833;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid subrect", 7833LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_84;
  }
  v48 = *((_QWORD *)this + 46);
  v68 = 0LL;
  if ( v48 )
  {
    for ( j = 0; j < *((_DWORD *)this + 94); ++j )
    {
      if ( *(_QWORD *)(v48 + 8LL * j) )
      {
        v68 = *(struct VIDMM_DMA_BUFFER **)(v48 + 8LL * j);
        *(_QWORD *)(v48 + 8LL * j) = 0LL;
        if ( !v68 )
        {
          break;
        }
        v50 = v71;
        goto LABEL_69;
      }
    }
  }
  v50 = v71;
  v51 = DXGCONTEXT::AcquireDmaBuffer(this, &v68, v71, 1);
  v24 = v51;
  if ( v51 < 0 )
  {
    WdLogSingleEntry1(2LL, v51);
    WdLogGlobalForLineNumber = 7860;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire DMA buffer 0x%I64x",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_31;
  }
LABEL_69:
  memset(&v77, 0, sizeof(v77));
  v52 = *((_QWORD *)this + 2);
  v53 = *a8;
  v54 = *a7;
  v77.Flags.Value |= 1u;
  v77.DstRect = v53;
  v77.SubRectCnt = a9;
  v77.SrcRect = v54;
  v77.pDstSubRects = (const RECT *)v70[0];
  CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v70, *(struct ADAPTER_RENDER **)(v52 + 16), 1);
  v55 = v70[0];
  if ( !v70[0] )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7877;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      7877LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v70);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
    v22 = -1073741801;
    goto LABEL_85;
  }
  v56 = *(_DWORD *)v70[0] | 0x10000;
  *(_DWORD *)v70[0] = v56;
  if ( (*(_DWORD *)(*((_QWORD *)v65 + 6) + 4LL) & 3) != 0 || (*(_DWORD *)(*((_QWORD *)v66 + 6) + 4LL) & 3) != 0 )
  {
    v56 |= 1u;
    *(_DWORD *)v55 = v56;
  }
  v57 = v73;
  *(_DWORD *)v55 = v56 | 0x120;
  v58 = *((_DWORD *)this + 98);
  v72 = v57;
  if ( (v58 & 0x10) != 0 && !v57 )
  {
    v59 = 0LL;
    if ( *((DXGCONTEXT **)this + 50) != (DXGCONTEXT *)((char *)this + 400) )
    {
      v59 = (struct DXGHWQUEUE *)*((_QWORD *)this + 50);
    }
    v72 = v59;
    if ( !v59 )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 7905;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Attempting to Blt on a HardwareContext:0x%I64x with no HwQueues",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v70);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
      v22 = -1073741823;
      goto LABEL_85;
    }
  }
  v60 = DXGCONTEXT::SubmitPresent(this, 0LL, &v72, 0, v74, 0LL, v69, v13, &v77, 0LL, v68, v55, v75.Format, v50);
  v61 = v60;
  if ( v60 < 0 )
  {
    WdLogSingleEntry1(2LL, v60);
    WdLogGlobalForLineNumber = 7913;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"SubmitPresent failed 0x%I64x", v61, 0LL, 0LL, 0LL, 0LL);
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v70);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v65);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v66);
  return (unsigned int)v61;
}
