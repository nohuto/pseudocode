/*
 * XREFs of ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0@Z
 *     ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 *     ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     CommitAllocationVirtualAddressCb
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 *     ?DdiGetRootPageTableSize@ADAPTER_RENDER@@QEAA_KPEAU_DXGKARG_GETROOTPAGETABLESIZE@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?SysMmMapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@PEAU_IOMMU_DMA_DOMAIN@@_K22PEBU_DXGK_ADL@@_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall CVirtualAddressAllocator::CommitVirtualAddressRange(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        struct _DXGK_ADL *a6,
        int a7,
        struct VIDMM_ALLOC **a8,
        _BYTE *a9,
        int a10,
        unsigned __int64 a11)
{
  unsigned int v12; // ecx
  _BYTE *v14; // r11
  __int64 v15; // rdx
  __int64 v16; // r10
  struct VIDMM_ALLOC **v17; // r8
  __int64 v18; // rax
  __int64 v19; // r13
  __int64 v20; // r15
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r15
  VIDMM_PAGE_DIRECTORY *v30; // r14
  UINT v31; // ebx
  unsigned int v32; // ecx
  UINT NumberOfPte; // eax
  unsigned int v34; // edx
  __int64 v35; // rax
  unsigned int RootPageTableSize; // eax
  int v37; // r8d
  unsigned int v38; // r13d
  struct VIDMM_PAGE_DIRECTORY *PageDirectory; // rax
  __int64 v40; // r8
  __int64 result; // rax
  struct _KTHREAD *v42; // rcx
  unsigned __int64 v43; // r14
  __int64 v44; // r10
  int v45; // r9d
  int v46; // r11d
  __int64 v47; // r8
  __int64 v48; // r8
  _QWORD *v49; // r9
  char v50; // r10
  _DWORD *v51; // r10
  unsigned __int64 v52; // rdx
  __int128 v53; // xmm0
  __int64 v54; // rcx
  int v55; // ebx
  __int64 v56; // r8
  void (*v57)(void *); // r8
  char v58; // al
  int v59; // eax
  __int64 v60; // r14
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r8
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  int v66; // eax
  __int64 v67; // r8
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // r8
  int v71; // ebx
  void (*v72)(void *); // r8
  bool v73; // zf
  int v74; // ecx
  char v75; // al
  int v76; // ecx
  __int64 v77; // rax
  __int64 v78; // r8
  unsigned __int64 v79; // [rsp+20h] [rbp-E0h]
  char v80; // [rsp+50h] [rbp-B0h]
  int v81; // [rsp+54h] [rbp-ACh]
  int v82; // [rsp+58h] [rbp-A8h]
  unsigned int v83; // [rsp+58h] [rbp-A8h]
  _DWORD *v84; // [rsp+60h] [rbp-A0h]
  UINT v85; // [rsp+68h] [rbp-98h]
  int v86; // [rsp+6Ch] [rbp-94h]
  _DXGKARG_GETROOTPAGETABLESIZE v88; // [rsp+80h] [rbp-80h] BYREF
  _QWORD **v89; // [rsp+88h] [rbp-78h]
  _BYTE *v90; // [rsp+90h] [rbp-70h]
  unsigned __int64 v91; // [rsp+98h] [rbp-68h]
  struct _DXGK_ADL *v92; // [rsp+A0h] [rbp-60h]
  __int64 v93; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v94; // [rsp+B0h] [rbp-50h]
  _OWORD v95[6]; // [rsp+C0h] [rbp-40h] BYREF

  v12 = *(_DWORD *)(a2 + 72);
  v14 = a9;
  v15 = *(_QWORD *)(a1 + 88);
  v16 = (v12 >> 4) & 0x3F;
  v17 = a8;
  v82 = a4;
  v18 = *(_QWORD *)(v15 + 40232);
  v92 = a6;
  v90 = a9;
  v19 = *(_QWORD *)(v18 + 8 * v16);
  v81 = (v12 >> 4) & 0x3F;
  v20 = (unsigned int)v16;
  if ( (v12 & 0x800) == 0 )
  {
    v58 = *(_BYTE *)(v19 + 476);
    if ( (v58 & 4) != 0 )
    {
      RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                            *(DXGPROCESS **)(*(_QWORD *)(a1 + 96) + 32LL),
                            *(_DWORD *)(*(_QWORD *)(v15 + 24) + 240LL));
      HIDWORD(v79) = HIDWORD(a5);
      v66 = SysMmMapLogicalAddressRange(
              *(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)RenderAdapterInfo + 10) + 16LL) + 224LL),
              *((struct _IOMMU_DMA_DOMAIN **)RenderAdapterInfo + 5));
      v60 = v66;
      if ( v66 < 0 )
      {
        WdLogSingleEntry1(1LL, v66);
        WdLogGlobalForLineNumber = 3204;
        goto LABEL_60;
      }
    }
    else
    {
      if ( (v58 & 8) == 0 )
      {
        goto LABEL_2;
      }
      HIDWORD(v79) = HIDWORD(a5);
      v59 = SysMmMapLogicalAddressRange(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(v15 + 24) + 224LL), 0LL);
      v60 = v59;
      if ( v59 < 0 )
      {
        WdLogSingleEntry1(1LL, v59);
        WdLogGlobalForLineNumber = 3222;
LABEL_60:
        DxgkLogInternalTriageEvent(
          v61,
          0x40000LL,
          v62,
          (__int64)L"SysMmMapLogicalAddressRange failed: 0x%I64x",
          v60,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v60;
      }
    }
    v14 = v90;
    v17 = a8;
    LODWORD(v16) = v81;
    a4 = v82;
    *(_DWORD *)(a2 + 72) |= 0x800u;
  }
LABEL_2:
  if ( (*(_BYTE *)(v19 + 476) & 1) == 0 )
  {
    return 0LL;
  }
  if ( a7 == 2 )
  {
    *v14 = 0;
  }
  v21 = a11;
  *v17 = 0LL;
  v22 = *(_QWORD *)(a2 + 104);
  v23 = *(_QWORD *)(a2 + 112) - v22;
  v91 = v22;
  v24 = v23 >> 12;
  v25 = v22 >> 12;
  if ( !a11 )
  {
    v21 = v25 + v24;
  }
  v86 = *(_DWORD *)(a2 + 72) & 0xF;
  v89 = *(_QWORD ***)(a2 + 64);
  v94 = *(_QWORD *)(a2 + 80);
  if ( v21 <= v25 )
  {
    WdLogSingleEntry2(1LL, v21, v25);
    WdLogGlobalForLineNumber = 3262;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v68,
      (__int64)L"LastPageIndex <= FirstPageIndex (%I64u < %I64u)",
      v21,
      v25,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v26 = *(_QWORD *)(a1 + 16) >> 12;
  if ( v21 > v26 )
  {
    WdLogSingleEntry2(1LL, v21, v26);
    v69 = *(_QWORD *)(a1 + 16) >> 12;
    WdLogGlobalForLineNumber = 3267;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v70,
      (__int64)L"LastPageIndex >= m_VirtualAddressSize (%I64u < %I64u)",
      v21,
      v69,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v27 = -2;
  v28 = *(_QWORD *)(v19 + 480);
  if ( (*(_BYTE *)(a2 + 96) & 4) == 0 )
  {
    v27 = a4;
  }
  v84 = *(_DWORD **)(v19 + 480);
  v29 = *(_QWORD *)(a1 + 120) + 32 * v20;
  LODWORD(v93) = v27;
  v30 = *(VIDMM_PAGE_DIRECTORY **)v29;
  if ( *(_QWORD *)v29 && (*(_DWORD *)v30 & 8) == 0 )
  {
    v38 = v81;
    goto LABEL_23;
  }
  v85 = *(_DWORD *)(v29 + 16);
  v31 = (((v21 - 1) & *(_QWORD *)(v19 + 48LL * *(unsigned int *)(v19 + 468) + 144)) >> *(_QWORD *)(v19
                                                                                                 + 48LL
                                                                                                 * *(unsigned int *)(v19 + 468)
                                                                                                 + 152))
      + 1;
  if ( v31 <= v85 && v30 )
  {
    v38 = v81;
    goto LABEL_23;
  }
  v32 = *(_DWORD *)(v29 + 20);
  v83 = v32;
  if ( v30 && (*(_DWORD *)(a1 + 144) & 4) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3300;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v63,
      (__int64)L"Cannot grow the root page directory of the paging process",
      3300LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  NumberOfPte = *(_DWORD *)(v29 + 16);
  v34 = *(_DWORD *)(v29 + 20);
  if ( *(_DWORD *)(v28 + 16) == 2 )
  {
    *(_DWORD *)(v29 + 16) = v31;
    v35 = *(_QWORD *)(a1 + 88);
    v88.NumberOfPte = v31;
    v88.PhysicalAdapterIndex = v16;
    RootPageTableSize = ADAPTER_RENDER::DdiGetRootPageTableSize(*(ADAPTER_RENDER **)(v35 + 16), &v88);
    v32 = v83;
    v34 = RootPageTableSize;
    *(_DWORD *)(v29 + 20) = RootPageTableSize;
    NumberOfPte = v88.NumberOfPte;
    *(_DWORD *)(v29 + 16) = v88.NumberOfPte;
  }
  if ( NumberOfPte < v31 || v34 < v32 )
  {
    WdLogSingleEntry1(1LL, NumberOfPte);
    v77 = *(unsigned int *)(v29 + 16);
    WdLogGlobalForLineNumber = 3317;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v78,
      (__int64)L"The driver returned invalid number of entries from DdiGetRootPageTableSize: 0x%I64x",
      v77,
      0LL,
      0LL,
      0LL);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 72LL, a1, v29, v31);
    WdLogGlobalForLineNumber = 195;
    JUMPOUT(0x1400BFF56LL);
  }
  v37 = *(_DWORD *)(v19 + 468);
  v38 = v81;
  PageDirectory = CreatePageDirectory((struct CVirtualAddressAllocator *)a1, v81, v37);
  *(_QWORD *)v29 = PageDirectory;
  if ( !PageDirectory )
  {
    _InterlockedAdd(&dword_1400827A8, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 3324;
    DxgkLogInternalTriageEvent(0LL, 262145LL, v40, (__int64)L"Failed to create page directory", 3324LL, 0LL, 0LL, 0LL);
    *(_DWORD *)(v29 + 16) = v85;
    *(_DWORD *)(v29 + 20) = v83;
    result = 3221225495LL;
    *(_QWORD *)v29 = v30;
    return result;
  }
  if ( (*(_DWORD *)(a1 + 144) & 4) != 0 )
  {
    *(_DWORD *)PageDirectory |= 0x80000u;
  }
  if ( v30 )
  {
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
      *(VIDMM_PROCESS **)(a1 + 96),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) + 240LL),
      1u);
    v71 = *(_DWORD *)(v29 + 16);
    *(_DWORD *)(v29 + 16) = v85;
    VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(v30, (struct CVirtualAddressAllocator *)a1, 0LL);
    *(_DWORD *)(v29 + 16) = v71;
    v60 = (int)CVirtualAddressAllocator::RecommitVirtualAddressRanges((struct _KTHREAD **)a1, 1LL << v81, a8);
    CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)a1, v81, 0LL, 0LL);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 88), v81, v72);
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
      *(VIDMM_PROCESS **)(a1 + 96),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) + 240LL),
      0);
    if ( (int)v60 < 0 )
    {
      WdLogSingleEntry1(1LL, v60);
      WdLogGlobalForLineNumber = 3374;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v67,
        (__int64)L"RecommitGpuVirtualAddresses failed. Status=0x%.8x",
        v60,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v60;
    }
  }
LABEL_23:
  v42 = *(struct _KTHREAD **)(a1 + 64);
  v80 = 0;
  if ( v42 != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(a1 + 56));
    v80 = 1;
  }
  v43 = v91;
  if ( (byte_140082202 & 0x40) != 0 )
  {
    LODWORD(v79) = v86;
    McTemplateK0pqxx_EtwWriteTransfer((__int64)v42, &CommitVirtualAddressStart, v28, v89, v79, v91, v24);
  }
  memset(v95, 0, sizeof(v95));
  v44 = *(_QWORD *)(a2 + 128);
  if ( v44 )
  {
    *((_QWORD *)&v95[1] + 1) = *(_QWORD *)(a2 + 120) >> 12;
    *((_QWORD *)&v95[5] + 1) = v44;
  }
  v45 = 1;
  v46 = v93;
  v47 = *(_QWORD *)&v95[0] | 1LL;
  *(_QWORD *)&v95[1] = *(_QWORD *)(a2 + 88);
  *(_QWORD *)&v95[0] |= 1uLL;
  switch ( (_DWORD)v93 )
  {
    case 0xFFFFFFFE:
      *(_QWORD *)&v95[0] = v47 | 2;
      if ( (_WORD)v43 || (v24 & 0xF) != 0 || (v73 = v84[3] == 0, BYTE12(v95[4]) = 1, v73) )
      {
        BYTE12(v95[4]) = 0;
      }
      VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(*(_DWORD *)(a2 + 72) & 0xF, *(_QWORD **)(a2 + 64));
      if ( VidMmGlobalAllocFromOwner )
      {
        v74 = *(_DWORD *)(*VidMmGlobalAllocFromOwner + 32LL);
        if ( !v74 || (_WORD)v74 )
        {
          BYTE12(v95[4]) = 0;
        }
      }
      break;
    case 0xFFFFFFFD:
      BYTE12(v95[4]) = 1;
      break;
    case 0xFFFFFFFF:
      break;
    default:
      v49 = GetVidMmGlobalAllocFromOwner(*(_DWORD *)(a2 + 72) & 0xF, *(_QWORD **)(a2 + 64));
      if ( a10 == 2 )
      {
        BYTE12(v95[4]) = 1;
        goto LABEL_35;
      }
      if ( a10 != 1 )
      {
        if ( (_WORD)v43 || !v84[3] || (v50 & 0xF) != 0 || *(_WORD *)(a2 + 120) )
        {
LABEL_35:
          v51 = v84;
          v52 = v48 & 0xFFFFFFFFFFFE041FuLL | (32 * (v46 & 0x1F | ((unsigned __int64)(a3 & 0x3F) << 6)));
          *(_QWORD *)&v95[0] = v52;
          if ( (*v84 & 0x40) != 0
            && (!v49 || (*(_DWORD *)v49[52] & 0x80u) == 0)
            && (*(_DWORD *)(a1 + 144) & 4) == 0
            && (*((_DWORD *)v92 + 1) & 1) != 0
            && (v46 || (*v84 & 0x800) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 88) + 40108LL)) )
          {
            HIBYTE(v95[4]) = 1;
          }
          if ( (*v84 & 0x10) != 0 && (v86 == 2 || v86 == 7 || v49 && (*(_DWORD *)v49[52] & 4) != 0) )
          {
            v52 |= 4uLL;
            *(_QWORD *)&v95[0] = v52;
          }
          v45 = 1;
          if ( (*v84 & 1) != 0 && (*(_BYTE *)(a2 + 96) & 1) == 0 )
          {
            v52 |= 8uLL;
            *(_QWORD *)&v95[0] = v52;
          }
          if ( (*v84 & 2) != 0 && (*(_BYTE *)(a2 + 96) & 2) == 0 )
          {
            *(_QWORD *)&v95[0] = v52 | 0x10;
          }
          goto LABEL_41;
        }
        if ( !v46 )
        {
          if ( !(_WORD)a5 && (*(_DWORD *)(a1 + 144) & 4) == 0 && v49 && (*((_DWORD *)v49 + 7) & 0x100) != 0 )
          {
            BYTE12(v95[4]) = 1;
          }
          goto LABEL_35;
        }
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 40232LL) + 8LL * v38)
                                               + 1648LL)
                                   + 8LL * (unsigned int)(v46 - 1))
                       + 416LL) == 0x10000 )
        {
          v75 = BYTE12(v95[4]);
          if ( (v24 & 0xF) == 0 && (unsigned __int16)a5 == 0LL )
          {
            v75 = 1;
          }
          BYTE12(v95[4]) = v75;
        }
        if ( !v49 )
        {
          goto LABEL_35;
        }
        v76 = *(_DWORD *)(*v49 + 32LL);
        if ( v76 )
        {
          if ( !(_WORD)v76 )
          {
            goto LABEL_35;
          }
        }
      }
      BYTE12(v95[4]) = 0;
      goto LABEL_35;
  }
  v51 = v84;
LABEL_41:
  DWORD2(v95[4]) = v46;
  DWORD2(v95[3]) = v86;
  v53 = *(_OWORD *)v92;
  *(_QWORD *)&v95[3] = v89;
  v95[2] = v53;
  if ( v86 == 3 )
  {
    *(_QWORD *)&v95[4] = v89;
  }
  else if ( v86 == v45 )
  {
    *(_QWORD *)&v95[4] = **v89;
  }
  if ( (*v51 & 0x80u) != 0 )
  {
    *(_WORD *)((char *)&v95[4] + 13) = 257;
  }
  v55 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
          *(VIDMM_PAGE_DIRECTORY **)v29,
          (struct CVirtualAddressAllocator *)a1,
          (const struct COMMIT_VA_STATE *)v95,
          v94,
          v43,
          v24,
          a5,
          0,
          a8);
  if ( (byte_140082202 & 0x40) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v54, &CommitVirtualAddressEnd, v56, v89);
  }
  if ( VIDMM_GLOBAL::MustFlushTlbOnValidTransition(*(VIDMM_GLOBAL **)(a1 + 88), v38) || BYTE1(v95[5]) )
  {
    if ( a7 == 1 )
    {
      CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)a1, v38, v43, v43 + (v24 << 12));
    }
    else if ( a7 == 2 )
    {
      *v90 = 1;
    }
  }
  if ( LOBYTE(v95[5]) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 88), v38, v57);
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
      *(VIDMM_PROCESS **)(a1 + 96),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) + 240LL),
      0);
  }
  *(_DWORD *)(a2 + 72) |= ((v55 >> 31) & 0xC00) + 1024;
  if ( v80 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 56), 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v55;
}
