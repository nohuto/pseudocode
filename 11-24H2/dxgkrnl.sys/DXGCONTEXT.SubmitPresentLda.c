/*
 * XREFs of ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmReferencePrimaryAllocationForSubmission@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentLda(
        _EX_RUNDOWN_REF *this,
        const struct _D3DKMT_PRESENT *a2,
        int a3,
        _EX_RUNDOWN_REF *a4,
        struct DXGALLOCATION *a5,
        struct _DXGKARG_PRESENT *a6,
        struct VIDSCH_SUBMIT_DATA_BASE *a7,
        enum _D3DDDIFORMAT a8)
{
  _EX_RUNDOWN_REF *v8; // r14
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  PVOID v12; // r13
  _EX_RUNDOWN_REF *Pool2; // r12
  char *v14; // rcx
  unsigned int v15; // r8d
  ULONG_PTR Count; // rax
  unsigned int v17; // edi
  __int64 v18; // rax
  const wchar_t *v19; // r9
  int v20; // edi
  _EX_RUNDOWN_REF *v21; // r14
  unsigned int *v22; // r13
  __int64 v23; // r13
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  ULONG_PTR v25; // rdx
  struct VIDMM_ALLOC **v26; // r13
  __int64 v27; // r10
  unsigned int v28; // r8d
  union _LARGE_INTEGER *v29; // rdx
  ULONG_PTR v30; // rcx
  bool v31; // al
  __int64 v32; // r8
  char *v33; // rdx
  __int64 v34; // rdi
  char *v35; // rdx
  DXGK_ALLOCATIONLIST *v36; // r13
  struct _DXGKARG_PRESENT *v37; // r13
  char *v38; // rdi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v40; // rax
  int v41; // eax
  PVOID Ptr; // rdx
  unsigned int v43; // r14d
  _EX_RUNDOWN_REF *v44; // r13
  signed __int64 v45; // r12
  __int64 v46; // rsi
  unsigned int v48; // [rsp+50h] [rbp-198h]
  _EX_RUNDOWN_REF *v49; // [rsp+58h] [rbp-190h] BYREF
  unsigned int v50; // [rsp+60h] [rbp-188h] BYREF
  unsigned int v51; // [rsp+64h] [rbp-184h]
  _EX_RUNDOWN_REF *v52; // [rsp+68h] [rbp-180h]
  unsigned int v53; // [rsp+70h] [rbp-178h]
  union _LARGE_INTEGER v54; // [rsp+78h] [rbp-170h] BYREF
  int v55; // [rsp+80h] [rbp-168h]
  unsigned int v56; // [rsp+84h] [rbp-164h]
  DXGPROCESS *v57; // [rsp+88h] [rbp-160h]
  __int64 v58; // [rsp+90h] [rbp-158h]
  DXGK_ALLOCATIONLIST *v59; // [rsp+98h] [rbp-150h]
  struct DXGALLOCATION *v60; // [rsp+A0h] [rbp-148h]
  const struct _D3DKMT_PRESENT *v61; // [rsp+A8h] [rbp-140h]
  _EX_RUNDOWN_REF *v62[4]; // [rsp+B0h] [rbp-138h] BYREF
  struct _DXGKARG_PRESENT *v63; // [rsp+D0h] [rbp-118h]
  PVOID P; // [rsp+D8h] [rbp-110h]
  _BYTE v65[32]; // [rsp+E0h] [rbp-108h] BYREF
  int v66; // [rsp+100h] [rbp-E8h]
  PVOID v67; // [rsp+110h] [rbp-D8h] BYREF
  char v68; // [rsp+118h] [rbp-D0h] BYREF
  int v69; // [rsp+198h] [rbp-50h]

  v8 = a4;
  v52 = a4;
  v61 = a2;
  v62[2] = this;
  v62[3] = a4;
  v60 = a5;
  v63 = a6;
  v57 = *(DXGPROCESS **)(this[2].Count + 40);
  v10 = (unsigned int)(a3 + 1);
  v53 = a3 + 1;
  v51 = 0;
  v67 = 0LL;
  v69 = 0;
  PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&v67, a3 + 1);
  v12 = v67;
  v59 = (DXGK_ALLOCATIONLIST *)v67;
  Pool2 = 0LL;
  P = 0LL;
  v66 = 0;
  if ( (unsigned int)v10 <= 4 )
  {
    Pool2 = (_EX_RUNDOWN_REF *)v65;
    P = v65;
    if ( (_DWORD)v10 )
    {
      memset(v65, 0, 8LL * (unsigned int)v10);
      Pool2 = (_EX_RUNDOWN_REF *)P;
    }
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v10;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 < 8 )
    {
      goto LABEL_7;
    }
    Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v10, 'KgxD');
    P = Pool2;
  }
  v66 = v10;
LABEL_7:
  v62[1] = Pool2;
  if ( !v12 || !Pool2 )
  {
    WdLogSingleEntry0(6LL, v11);
    WdLogGlobalForLineNumber = 8696;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocated ReferencedAllocationArray",
      8696LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v20 = -1073741801;
    goto LABEL_86;
  }
  if ( *(_QWORD *)(this[2].Count + 1896) != *(_QWORD *)(*(_QWORD *)(this[2].Count + 16) + 16LL)
    || DXGPROCESS::IsRemoteConnection(v57) )
  {
    *((_DWORD *)a7 + 29) = 0;
  }
  *(_DWORD *)a7 |= 0xC00u;
  *((_DWORD *)a7 + 35) = v10;
  v14 = (char *)a7 + 600;
  if ( !*((_BYTE *)a7 + 356) )
  {
    v14 = (char *)a7 + 496;
  }
  *(_DWORD *)v14 = *(_DWORD *)v14 & 0xFFFFFC00 | 1;
  v15 = 0;
  while ( 1 )
  {
    v48 = v15;
    if ( v15 >= (unsigned int)v10 )
    {
      v37 = v63;
      v63->NumSrcAllocations = v10;
      v37->pAllocationList = v59;
      v38 = (char *)a7 + 760;
      if ( !*((_BYTE *)a7 + 356) )
      {
        v38 = (char *)a7 + 528;
      }
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                          *(ADAPTER_DISPLAY **)(*(_QWORD *)(this[2].Count + 1896) + 3168LL),
                          *((_DWORD *)a7 + 29));
      *(_WORD *)v38 = 0;
      *(_DWORD *)(v38 + 2) = *(unsigned __int16 *)DisplayModeInfo;
      *((_WORD *)v38 + 3) = *((_WORD *)DisplayModeInfo + 2);
      v40 = *(_QWORD *)v38;
      *((_QWORD *)v38 + 1) = *(_QWORD *)v38;
      *((_QWORD *)v38 + 2) = v40;
      if ( a8 == D3DDDIFMT_A16B16G16R16F || (v41 = 0, a8 == D3DDDIFMT_A32B32G32R32F) )
      {
        v41 = 1;
      }
      *((_DWORD *)v38 + 6) = v41;
      *((_DWORD *)v38 + 7) &= 0xFFFFFFE7;
      *((_DWORD *)v38 + 8) = 0;
      Ptr = 0LL;
      if ( (v37->Flags.Value & 1) != 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(this[2].Count + 16) + 16LL) + 3105LL) )
      {
        Ptr = this[23].Ptr;
      }
      v20 = ADAPTER_RENDER::DdiPresent(*(ADAPTER_RENDER **)(this[2].Count + 16), Ptr, v37);
      if ( v20 >= 0 )
      {
        v43 = 0;
        v44 = v52;
        while ( v43 < v53 )
        {
          if ( *(struct _KTHREAD **)(v44[v43].Count + 448) != KeGetCurrentThread() )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 8940;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
              8940LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (this[49].Count & 0x10) != 0 )
          {
            DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues((DXGCONTEXT *)v44[v43].Count, 0LL, 0, 0, a7, 0LL, 0);
          }
          v20 = DXGCONTEXT::SubmitCommandToImplicitQueue((DXGCONTEXT *)v44[v43].Count, a7);
          if ( v20 < 0 )
          {
            break;
          }
          *(_DWORD *)a7 &= ~0x800u;
          ++v43;
        }
        v8 = v44;
      }
      goto LABEL_86;
    }
    v58 = v15;
    Count = v8[v15].Count;
    v17 = *(_DWORD *)(Count + 388);
    v56 = v17;
    v49 = 0LL;
    if ( !*(_BYTE *)(Count + 434) )
    {
      WdLogSingleEntry0(2LL);
      v18 = 8736LL;
      v19 = L"WDDMv2 LDA present must be on contexts, which support GpuVa";
LABEL_18:
      WdLogGlobalForLineNumber = v18;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
      v20 = -1073741811;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v49);
      goto LABEL_86;
    }
    if ( v15 )
    {
      if ( v17 <= *(_DWORD *)(v8[v15 - 1].Count + 388) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 8752LL;
        v19 = L"WDDMv2 LDA present contexts must be submitted in the order if increasing physical adapter index";
        goto LABEL_18;
      }
      v55 = 0;
      v22 = &v61->BroadcastSrcAllocation[v15 - 1];
      if ( v22 + 1 < v22 || (unsigned __int64)(v22 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v23 = *v22;
      v55 = v23;
      AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                             (__int64)v57,
                                             (DXGALLOCATIONREFERENCE *)v62,
                                             v23);
      DXGALLOCATIONREFERENCE::MoveAssign(&v49, AllocationSafe);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v62);
      v21 = v49;
      if ( !v49 )
      {
        v20 = -1073741811;
        WdLogSingleEntry2(2LL, v23, -1073741811LL);
        WdLogGlobalForLineNumber = 8773;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid allocation handle in Present 0x%I64x. Returning 0x%I64x",
          v23,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_28;
      }
      v25 = this[2].Count;
      if ( *(_QWORD *)(*(_QWORD *)(v49[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(v25 + 16) + 16LL) )
      {
        v20 = -1073741811;
        WdLogSingleEntry3(2LL, v25, (__int64)v49, -1073741811LL);
        WdLogGlobalForLineNumber = 8782;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          this[2].Count,
          (__int64)v21,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_28;
      }
      v15 = v48;
    }
    else
    {
      v21 = (_EX_RUNDOWN_REF *)v60;
    }
    if ( ((LODWORD(v21[9].Count) >> 12) & 0x3F) != v17 )
    {
      break;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      v26 = (struct VIDMM_ALLOC **)((char *)a7
                                  + 64 * (unsigned __int64)(v15 * *((_DWORD *)a7 + 151))
                                  + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
                                  + 648);
    }
    else
    {
      v26 = (struct VIDMM_ALLOC **)((char *)a7 + 504);
    }
    v20 = VIDMM_EXPORT::VidMmReferencePrimaryAllocationForSubmission(
            *(VIDMM_EXPORT **)(*(_QWORD *)(this[2].Count + 16) + 760LL),
            *(struct VIDMM_DEVICE **)(this[2].Count + 792),
            (struct VIDMM_MULTI_ALLOC *)v21[3].Count,
            v26);
    if ( v20 < 0 )
    {
      goto LABEL_28;
    }
    Pool2[v51++].Count = (ULONG_PTR)*v26;
    v50 = 0;
    v54.QuadPart = 0LL;
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(this[2].Count + 16) + 16LL)) )
    {
      v28 = 0xFFFF;
      v50 = 0xFFFF;
      v54.QuadPart = -1LL;
    }
    else
    {
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        *(VIDMM_EXPORT **)(v27 + 760),
        *(struct VIDMM_GLOBAL **)(v27 + 768),
        *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v21[6].Count + 8),
        &v50,
        &v54,
        0LL);
      v28 = v50;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      *(_WORD *)((char *)a7
               + 64 * (unsigned __int64)(v48 * *((_DWORD *)a7 + 151))
               + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
               + 632) = v28;
    }
    else
    {
      *((_DWORD *)a7 + 139) ^= (*((_DWORD *)a7 + 139) ^ (v28 << 17)) & 0x3E0000;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      v29 = (union _LARGE_INTEGER *)((char *)a7
                                   + 64 * (unsigned __int64)(v48 * *((_DWORD *)a7 + 151))
                                   + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
                                   + 640);
    }
    else
    {
      v29 = (union _LARGE_INTEGER *)((char *)a7 + 520);
    }
    *v29 = v54;
    v30 = v21[5].Count;
    if ( v30 )
    {
      v31 = (*(_DWORD *)(v30 + 4) & 8) != 0;
    }
    else
    {
      v31 = 0;
    }
    if ( v31 )
    {
      v32 = *(_QWORD *)(*(_QWORD *)(v30 + 56) + 184LL);
    }
    else
    {
      v32 = 0LL;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      *(_QWORD *)((char *)a7
                + 64 * (unsigned __int64)(v48 * *((_DWORD *)a7 + 151))
                + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
                + 656) = v32;
    }
    else
    {
      *((_QWORD *)a7 + 72) = v32;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      v33 = (char *)a7
          + 64 * (unsigned __int64)(v48 * *((_DWORD *)a7 + 151))
          + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
          + 624;
    }
    else
    {
      v33 = (char *)a7 + 512;
    }
    *(_QWORD *)v33 = *(_QWORD *)(v21[6].Count + 16);
    v34 = v58;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(this[2].Count + 16) + 16LL) + 3105LL) )
    {
      if ( *((_BYTE *)a7 + 356) )
      {
        v35 = (char *)a7
            + 64 * (unsigned __int64)(v48 * *((_DWORD *)a7 + 151))
            + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
            + 616;
      }
      else
      {
        v35 = (char *)a7 + 568;
      }
      *(_QWORD *)v35 = *(_QWORD *)(v52[v58].Count + 184);
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      *((_DWORD *)a7 + 160) = -1;
    }
    v10 = 32 * v34;
    v36 = v59;
    *(_EX_RUNDOWN_REF *)((char *)&v59->hDeviceSpecificAllocation + v10) = v21[4];
    *(_QWORD *)((char *)&v36->8 + v10) = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                           *(VIDMM_EXPORT **)(*(_QWORD *)(this[2].Count + 16) + 760LL),
                                           (const struct VIDMM_MULTI_ALLOC *)v21[3].Count,
                                           BYTE3(this[54].Ptr) != 0,
                                           v56);
    *(union _LARGE_INTEGER *)((char *)&v36->PhysicalAddress + v10) = v54;
    *(_WORD *)((char *)&v36[1].hDeviceSpecificAllocation + v10) = v50;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v49);
    v15 = v48 + 1;
    v8 = v52;
    LODWORD(v10) = v53;
  }
  WdLogSingleEntry1(2LL, (__int64)v21);
  WdLogGlobalForLineNumber = 8790;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Physical adapter index for context and allocation must be the same. DXGALLOCATION 0x%I64x",
    (__int64)v21,
    0LL,
    0LL,
    0LL,
    0LL);
  v20 = -1073741811;
LABEL_28:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v49);
  v8 = v52;
LABEL_86:
  if ( v20 < 0 && v51 )
  {
    v45 = (char *)Pool2 - (char *)v8;
    v46 = v51;
    do
    {
      VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
        *(VIDMM_EXPORT **)(*(_QWORD *)(this[2].Count + 16) + 760LL),
        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(this[2].Count + 16) + 768LL),
        1 << *(_DWORD *)(v8->Count + 388),
        *(struct VIDMM_ALLOC **)((char *)&v8->Count + v45));
      ++v8;
      --v46;
    }
    while ( v46 );
  }
  if ( P != v65 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v66 = 0;
  if ( v67 != &v68 && v67 )
  {
    ExFreePoolWithTag(v67, 0);
  }
  return (unsigned int)v20;
}
