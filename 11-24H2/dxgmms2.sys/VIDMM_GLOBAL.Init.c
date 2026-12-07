/*
 * XREFs of ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callees:
 *     ??0CVirtualAddressAllocator@@QEAA@XZ
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateVaAllocator@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?CreateWorkerThread@VIDMM_GLOBAL@@QEAAJXZ
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 *     ?Initialize@DXGK_LOG@@QEAAJIW4DXGK_POOL_FLAGS@@_K1@Z
 *     ?Initialize@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEBUDXGK_PHYSICALADAPTERINFO@@PEBU_DXGK_GPUMMUCAPS@@@Z
 *     ?InitializeGpuVaState@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAVVIDMM_GLOBAL@@IPEBUDXGADAPTER_GPUMMUCAPS@@PEBUDXGK_PHYSICALADAPTERINFO@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?SysMmIterateHardwareReservedRanges@@YAXPEAUSYSMM_ADAPTER@@P6AJ_K1PEAX@Z2@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VIDMM_GLOBAL::Init(VIDMM_GLOBAL *this, struct ADAPTER_RENDER *a2, unsigned int a3, char a4)
{
  _BYTE *v4; // rbx
  __int64 v5; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  char IsDrtEnabled; // al
  __int64 v12; // r8
  char v13; // cl
  unsigned __int8 v14; // dl
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int16 v19; // r15
  SIZE_T v20; // rax
  PVOID v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  const wchar_t *v24; // r9
  unsigned __int16 i; // bx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rax
  unsigned int v29; // ecx
  char v30; // al
  char v31; // cl
  char v32; // al
  __int64 v33; // rcx
  bool IsGpuVaIoMmuGlobalSupported; // al
  char v35; // cl
  char v36; // dl
  int v37; // ecx
  char v38; // al
  __int64 v39; // r8
  unsigned __int16 v40; // r12
  unsigned __int16 j; // bx
  __int64 v42; // r14
  const struct DXGADAPTER_GPUMMUCAPS *GpuMmuCaps; // r15
  __int64 v44; // r9
  __int64 v45; // r13
  bool v46; // al
  int v47; // ebx
  SIZE_T v48; // rax
  PVOID v49; // rax
  wchar_t *v50; // r13
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  const wchar_t *v54; // r9
  PPCW_INSTANCE *v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rax
  const wchar_t *v60; // r9
  __int64 v61; // rdx
  unsigned int v62; // r12d
  unsigned __int64 v63; // rdx
  bool v64; // zf
  POOL_FLAGS v65; // r8
  SIZE_T v66; // rax
  PVOID v67; // rax
  __int64 v68; // rsi
  __int64 v69; // rax
  bool v70; // cf
  SIZE_T v71; // rax
  _QWORD *v72; // rax
  _QWORD *v73; // rax
  unsigned int v74; // ecx
  __int64 v75; // r9
  VIDMM_PHYSICAL_ADAPTER *v76; // r13
  unsigned int v77; // edx
  int v78; // eax
  CVirtualAddressAllocator *v79; // rax
  CVirtualAddressAllocator *v80; // rax
  int (*v81)(unsigned __int64, unsigned __int64, void *); // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rax
  const wchar_t *v85; // r9
  __int64 v86; // rcx
  PPCW_INSTANCE *v87; // rax
  __int64 v88; // rax
  struct _RTL_BALANCED_NODE *v89; // rax
  VIDMM_PARTITION *k; // r14
  int v91; // eax
  VIDMM_PARTITION **v92; // rax
  VIDMM_PARTITION *v93; // rcx
  VIDMM_PARTITION *v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // r8
  _QWORD *v97; // rax
  _QWORD *v98; // rdi
  PPCW_DATA Data; // [rsp+28h] [rbp-69h]
  __int64 v100; // [rsp+30h] [rbp-61h]
  int v101; // [rsp+58h] [rbp-39h] BYREF
  PPCW_INSTANCE *v102; // [rsp+60h] [rbp-31h] BYREF
  __int64 v103; // [rsp+68h] [rbp-29h]
  _PCW_DATA v104; // [rsp+70h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v106[80]; // [rsp+98h] [rbp+7h] BYREF
  unsigned __int16 v107; // [rsp+F8h] [rbp+67h]
  const struct DXGADAPTER_GPUMMUCAPS *v109; // [rsp+100h] [rbp+6Fh]

  *((_QWORD *)this + 2) = a2;
  v4 = (char *)this + 40937;
  v5 = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = v5;
  *((_DWORD *)this + 8) = a3;
  LODWORD(v9) = 0;
  byte_14008260C |= (*(_DWORD *)(v5 + 444) & 0x200) != 0;
  v10 = *((_QWORD *)this + 3);
  if ( a3 >= 0x6000 )
  {
    *v4 |= 2u;
  }
  IsDrtEnabled = DxgkpIsDrtEnabled();
  v12 = *((_QWORD *)this + 3);
  v13 = *v4 ^ (*v4 ^ (IsDrtEnabled << 6)) & 0x40;
  *v4 = v13;
  v14 = v13 ^ (v13 ^ (32 * *(_BYTE *)(v12 + 5088))) & 0x20;
  *v4 = v14 ^ (v14 ^ (v14 >> 1)) & 0x10;
  v15 = *(_DWORD *)(v12 + 296);
  *((_DWORD *)this + 1736) = v15;
  if ( v15 > 0x40 )
  {
    WdLogSingleEntry1(1LL, 64LL);
    WdLogGlobalForLineNumber = 1388;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Total number of engine on logical adapter can't exceed %I64d",
      64LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v107 = *((_WORD *)this + 3472);
  v19 = v107;
  v20 = 8LL * v107;
  if ( !is_mul_ok(v107, 8uLL) )
  {
    v20 = -1LL;
  }
  v21 = operator new[](v20, 0x30356956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 5029) = v21;
  if ( !v21 )
  {
    _InterlockedIncrement(&dword_140082858);
    WdLogSingleEntry0(6LL);
    v23 = 1397LL;
    v24 = L"Couldn't allocate VIDMM_PHYSICAL_ADAPTER array.\n";
    goto LABEL_10;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v107 )
    {
      v29 = *(_DWORD *)(v10 + 2516);
      if ( (v29 & 0x20) != 0 )
      {
        v30 = *((_BYTE *)this + 40936);
        v101 = 0;
        v31 = v30 ^ (v30 ^ (v29 >> 5)) & 2;
        *((_BYTE *)this + 40936) = v31;
        v32 = v31 ^ (v31 ^ (*(_DWORD *)(v10 + 2516) >> 2)) & 0x20;
        v33 = *((_QWORD *)this + 3);
        *((_BYTE *)this + 40936) = v32;
        SysMmQueryIommuState(*(const struct SYSMM_ADAPTER **)(v33 + 224), (union SYSMM_IOMMU_STATE *)&v101);
        *((_BYTE *)this + 40936) = *((_BYTE *)this + 40936) & 0xFB | (4 * ((v101 & 4) != 0));
        IsGpuVaIoMmuGlobalSupported = DXGADAPTER::IsGpuVaIoMmuGlobalSupported(*((DXGADAPTER **)this + 3));
        v35 = *((_BYTE *)this + 40936) & 0xE7 | (IsGpuVaIoMmuGlobalSupported ? 8 : 0);
        v36 = v35 | ((*((_BYTE *)this + 40936) & 6 | (IsGpuVaIoMmuGlobalSupported ? 8 : 0)) != 0 ? 0x10 : 0);
        *((_BYTE *)this + 40936) = v36;
        if ( (v35 & 0x20) != 0 )
        {
          if ( (VIDMM_GLOBAL::_Config & 0x20) != 0
            || (v37 = *(_DWORD *)(*((_QWORD *)this + 3) + 444LL), (v37 & 4) != 0)
            || (v37 & 8) != 0 )
          {
            v38 = 0;
          }
          else
          {
            v38 = 64;
          }
          *((_BYTE *)this + 40936) = v38 | v36 & 0xBF;
        }
        if ( a3 >= 0x5017 || (VIDMM_GLOBAL::_Config & 0x100) != 0 )
        {
          *((_BYTE *)this + 40937) |= 1u;
        }
      }
      if ( (*((_BYTE *)this + 40936) & 0xC) == 0 )
      {
        if ( (a4 & 1) != 0 )
        {
          *((_BYTE *)this + 40107) = 1;
          *((_BYTE *)this + 40109) = 1;
          *((_BYTE *)this + 40152) = 1;
        }
        if ( (a4 & 2) != 0 )
        {
          if ( (*(_DWORD *)(v10 + 2516) & 0x4000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1455;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              v39,
              (__int64)L"DMA remapping requires the driver to support the MapAperture2 paging buffer command",
              1455LL,
              0LL,
              0LL,
              0LL);
            return 3221225485LL;
          }
          *((_BYTE *)this + 40108) = 1;
        }
      }
      *((_BYTE *)this + 4568) = (*(_DWORD *)(v10 + 2512) & 0x20) == 0;
      v40 = 0;
      *((_BYTE *)this + 40937) ^= (*((_BYTE *)this + 40937) ^ (8 * (*(_DWORD *)(v10 + 2516) >> 14))) & 8;
      for ( j = 0; j < v19; ++j )
      {
        v42 = *(_QWORD *)(*((_QWORD *)this + 3) + 3040LL) + 344LL * j;
        GpuMmuCaps = ADAPTER_RENDER::GetGpuMmuCaps(*((ADAPTER_RENDER **)this + 2), j);
        v45 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v44);
        LODWORD(v9) = VIDMM_PHYSICAL_ADAPTER::Initialize(
                        (VIDMM_GLOBAL **)v45,
                        (const struct DXGK_PHYSICALADAPTERINFO *)v42,
                        (struct _DXGK_GPUMMUCAPS *)GpuMmuCaps);
        if ( (int)v9 < 0 )
        {
          goto LABEL_127;
        }
        *((_DWORD *)this + 926) += *(_DWORD *)(v45 + 64);
        if ( GpuMmuCaps )
        {
          *((_BYTE *)this + 40105) &= (*((_BYTE *)GpuMmuCaps + 20) & 1) == 0;
        }
        v19 = v107;
        *((_BYTE *)this + 40937) = *((_BYTE *)this + 40937) & 0xFB ^ (*((_BYTE *)this + 40937) | (4
                                                                                                * (*(_DWORD *)(v42 + 16) >> 5))) & 4;
      }
      if ( dword_140082470 == 2 )
      {
        v46 = (*(_DWORD *)(*((_QWORD *)this + 3) + 2500LL) & 4) != 0;
      }
      else
      {
        v46 = dword_140082470 == 1;
      }
      *((_BYTE *)this + 7080) = v46;
      *((_QWORD *)this + 5586) = qword_140082580;
      v47 = dword_14008242C;
      if ( dword_14008242C )
      {
        v48 = 360LL * (unsigned int)dword_14008242C;
        if ( !is_mul_ok((unsigned int)dword_14008242C, 0x168uLL) )
        {
          v48 = -1LL;
        }
        v49 = operator new[](v48, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
        *((_QWORD *)this + 976) = v49;
        if ( v49 )
        {
          *((_DWORD *)this + 1950) = v47;
          *((_QWORD *)this + 977) = 0LL;
        }
      }
      *((_QWORD *)this + 869) = 0LL;
      v50 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      if ( !v50 )
      {
        _InterlockedAdd(&dword_140082870, 1u);
        WdLogSingleEntry0(6LL);
        v53 = 1548LL;
        v54 = L"Failed to create naming string for CreateGpuPerformanceCounterSetAdapterMemory";
LABEL_54:
        WdLogGlobalForLineNumber = v53;
        DxgkLogInternalTriageEvent(v51, 262145LL, v52, (__int64)v54, v53, 0LL, 0LL, 0LL);
        LODWORD(v9) = -1073741801;
LABEL_127:
        VIDMM_PAGING_PROCESS::DestroyPagingProcess((VIDMM_GLOBAL *)((char *)this + 40384));
        operator delete(*((void **)this + 869));
        *((_QWORD *)this + 869) = 0LL;
        return (unsigned int)v9;
      }
      while ( v40 < v107 )
      {
        v55 = *(PPCW_INSTANCE **)(*((_QWORD *)this + 5029) + 8LL * v40);
        DestinationString = 0LL;
        v102 = v55;
        v56 = *((_QWORD *)a2 + 2);
        LODWORD(v100) = v40;
        LODWORD(Data) = *(_DWORD *)(v56 + 412);
        LODWORD(v9) = RtlStringCbPrintfW(
                        v50,
                        0x208uLL,
                        L"luid_0x%08X_0x%08X_phys_%u",
                        *(unsigned int *)(v56 + 416),
                        Data,
                        v100);
        if ( (int)v9 < 0 )
        {
          WdLogSingleEntry0(1LL);
          v59 = 1568LL;
          v60 = L"Failed to create naming string for CreateGpuPerformanceCounterSetAdapterMemory";
          v61 = 0x40000LL;
          goto LABEL_60;
        }
        RtlInitUnicodeString(&DestinationString, v50);
        v104.Data = v102;
        v104.Size = 1728;
        LODWORD(v9) = PcwCreateInstance(
                        v102 + 205,
                        GpuPerformanceCounterSetAdapterMemory,
                        &DestinationString,
                        1u,
                        &v104);
        if ( (int)v9 < 0 )
        {
          _InterlockedAdd(&dword_140082870, 1u);
          WdLogSingleEntry0(6LL);
          v59 = 1576LL;
          v60 = L"Failed to create CreateGpuPerformanceCounterSetAdapterMemory";
          v61 = 262145LL;
LABEL_60:
          v62 = 0;
          WdLogGlobalForLineNumber = v59;
          DxgkLogInternalTriageEvent(v57, v61, v58, (__int64)v60, v59, 0LL, 0LL, 0LL);
          goto LABEL_63;
        }
        ++v40;
      }
      v62 = 0;
LABEL_63:
      operator delete(v50);
      if ( (int)v9 < 0 )
      {
        goto LABEL_127;
      }
      v63 = *((_QWORD *)this + 5553) + qword_1400822E8;
      v64 = (*((_BYTE *)this + 40936) & 0x10) == 0;
      *((_BYTE *)this + 40104) = v63 < *(_QWORD *)(*((_QWORD *)this + 3) + 3072LL);
      if ( !v64 )
      {
        if ( dword_1400824BC )
        {
          v65 = POOL_FLAG_PAGED;
          if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
          {
            if ( (unsigned int)dword_1400824BC <= 0x10000 )
            {
              v65 = POOL_FLAG_NON_PAGED;
            }
            DXGK_LOG::Initialize(
              (__int64)this + 41032,
              v63,
              v65,
              (unsigned int)dword_1400824BC,
              (unsigned int)dword_1400824C0);
          }
          else
          {
            v68 = (unsigned int)dword_1400824BC;
            v69 = 24LL * (unsigned int)dword_1400824BC;
            if ( !is_mul_ok((unsigned int)dword_1400824BC, 0x18uLL) )
            {
              v69 = -1LL;
            }
            v70 = __CFADD__(v69, 8LL);
            v71 = v69 + 8;
            if ( v70 )
            {
              v71 = -1LL;
            }
            v72 = operator new[](v71, 0x32356956u, POOL_FLAG_PAGED);
            if ( v72 )
            {
              *v72 = v68;
              v73 = v72 + 1;
            }
            else
            {
              v73 = 0LL;
            }
            *((_QWORD *)this + 5124) = v73;
            if ( !v73 )
            {
              _InterlockedAdd(&dword_140082874, 1u);
              WdLogSingleEntry0(6LL);
              v53 = 1620LL;
              v54 = L"Failed to allocate _VaPagingHistory";
              goto LABEL_54;
            }
          }
          v66 = 48LL * (unsigned int)dword_1400824C4;
          if ( !is_mul_ok((unsigned int)dword_1400824C4, 0x30uLL) )
          {
            v66 = -1LL;
          }
          v67 = operator new[](v66, 0x32356956u, POOL_FLAG_PAGED);
          *((_QWORD *)this + 5133) = v67;
          if ( !v67 )
          {
            _InterlockedAdd(&dword_140082874, 1u);
            WdLogSingleEntry0(6LL);
            v53 = 1629LL;
            v54 = L"Failed to allocate _PageMappingHistoryEntry";
            goto LABEL_54;
          }
        }
        *((_BYTE *)this + 40936) &= 0x7Eu;
        *((_DWORD *)this + 10233) = 0;
        LOBYTE(v74) = 0;
        while ( v62 < v107 )
        {
          v109 = ADAPTER_RENDER::GetGpuMmuCaps(*((ADAPTER_RENDER **)this + 2), v62);
          v76 = *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8 * v75);
          LODWORD(v9) = VIDMM_PHYSICAL_ADAPTER::InitializeGpuVaState(v76, this, v62, v109);
          if ( (int)v9 < 0 )
          {
            goto LABEL_127;
          }
          v77 = *((_DWORD *)v76 + 27);
          v74 = *((_DWORD *)this + 10233);
          if ( v77 > v74 )
          {
            *((_DWORD *)this + 10233) = v77;
            LOBYTE(v74) = v77;
          }
          if ( *((_DWORD *)v76 + 117) == 1 )
          {
            *((_BYTE *)this + 40936) |= 0x80u;
          }
          if ( (*(_DWORD *)v109 & 0x40) != 0 )
          {
            *((_BYTE *)this + 40936) |= 1u;
          }
          ++v62;
        }
        if ( a3 >= 0x5023 )
        {
          v78 = dword_1400824C8;
        }
        else
        {
          v78 = 4096 << v74;
        }
        *((_DWORD *)this + 10247) = v78;
        LODWORD(v9) = VIDMM_PAGING_PROCESS::CreateVaAllocator((VIDMM_GLOBAL *)((char *)this + 40384), this);
        if ( (int)v9 < 0 )
        {
          goto LABEL_127;
        }
      }
      if ( DXGADAPTER::IsGpuVaIoMmuGlobalSupported(*((DXGADAPTER **)this + 3)) )
      {
        v79 = (CVirtualAddressAllocator *)operator new(0x98uLL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v79 )
        {
          v80 = CVirtualAddressAllocator::CVirtualAddressAllocator(v79);
        }
        else
        {
          v80 = 0LL;
        }
        *((_QWORD *)this + 5563) = v80;
        if ( !v80 )
        {
          _InterlockedAdd(&dword_14008286C, 1u);
          WdLogSingleEntry0(6LL);
          v53 = 1694LL;
          v54 = L"Failed to allocate CVirtualAddressAllocator";
          goto LABEL_54;
        }
        LODWORD(v9) = CVirtualAddressAllocator::InitializeVaAllocator(
                        v80,
                        1LL << *((_DWORD *)this + 10232),
                        *((_DWORD *)this + 10247),
                        this,
                        0LL);
        if ( (int)v9 < 0 )
        {
          WdLogSingleEntry1(1LL, *((_QWORD *)this + 5563));
          v84 = *((_QWORD *)this + 5563);
          v85 = L"Failed to initialize CVirtualAddressAllocator for GpuVaIoMmuGlobal, _pGpuVaIoMmuAllocator=0x%p";
          WdLogGlobalForLineNumber = 1702;
LABEL_105:
          DxgkLogInternalTriageEvent(v82, 0x40000LL, v83, (__int64)v85, v84, 0LL, 0LL, 0LL);
          goto LABEL_127;
        }
        v86 = *((_QWORD *)this + 3);
        v87 = (PPCW_INSTANCE *)*((_QWORD *)this + 5563);
        v103 = 0LL;
        v102 = v87;
        SysMmIterateHardwareReservedRanges(*(struct SYSMM_ADAPTER **)(v86 + 224), v81, (__int64)&v102);
        LODWORD(v9) = v103;
        if ( (int)v103 < 0 )
        {
          WdLogSingleEntry1(1LL, *(_QWORD *)(*((_QWORD *)this + 3) + 224LL));
          v88 = *((_QWORD *)this + 3);
          v85 = L"Failed to initialize hardware reserved ranges for GpuVaIoMmuGlobal. SysMmAdapter=0x%p";
          WdLogGlobalForLineNumber = 1718;
          v84 = *(_QWORD *)(v88 + 224);
          goto LABEL_105;
        }
      }
      KeInitializeTimer((PKTIMER)((char *)this + 44808));
      KeInitializeThreadedDpc((PRKDPC)((char *)this + 44880), VidMmDelayedEvictionDpc, this);
      LODWORD(v9) = VIDMM_GLOBAL::CreateWorkerThread(this);
      if ( (int)v9 >= 0 )
      {
        DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
          (DXGAUTOEXPUSHLOCKSHARED *)v106,
          (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
        v89 = VIDMM_PARTITION::_PartitionTree;
        k = 0LL;
        while ( v89 )
        {
          k = (VIDMM_PARTITION *)v89;
          v89 = v89->Children[0];
        }
        while ( k )
        {
          v91 = VIDMM_PARTITION::EnsureAdapter(k, (unsigned int **)this);
          v9 = v91;
          if ( v91 < 0 )
          {
            WdLogSingleEntry3(1LL, (__int64)this, (__int64)k, v91);
            WdLogGlobalForLineNumber = 1755;
            DxgkLogInternalTriageEvent(
              v95,
              0x40000LL,
              v96,
              (__int64)L"Failed to initialize adapter info for partition. VidMmGlobal=0x%p, VidMmPartition=0x%p, Status=0x%.8x",
              (__int64)this,
              (__int64)k,
              v9,
              0LL);
            DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v106);
            goto LABEL_127;
          }
          v92 = (VIDMM_PARTITION **)*((_QWORD *)k + 1);
          v93 = k;
          if ( v92 )
          {
            v94 = *v92;
            for ( k = (VIDMM_PARTITION *)*((_QWORD *)k + 1); v94; v94 = *(VIDMM_PARTITION **)v94 )
            {
              k = v94;
            }
          }
          else
          {
            while ( 1 )
            {
              k = (VIDMM_PARTITION *)(*((_QWORD *)k + 2) & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !k || *(VIDMM_PARTITION **)k == v93 )
              {
                break;
              }
              v93 = k;
            }
          }
        }
        DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v106);
        *((_QWORD *)this + 980) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_QWORD *)this + 981) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
          (DXGAUTOEXPUSHLOCKEXCLUSIVE *)&v104,
          (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
        v97 = (_QWORD *)qword_1400822C8;
        v98 = (_QWORD *)((char *)this + 44792);
        if ( *(PVOID **)qword_1400822C8 != &VIDMM_GLOBAL::_AdapterListHead )
        {
          __fastfail(3u);
        }
        *v98 = &VIDMM_GLOBAL::_AdapterListHead;
        v98[1] = v97;
        *v97 = v98;
        qword_1400822C8 = (__int64)v98;
        DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)&v104);
        return (unsigned int)v9;
      }
      WdLogSingleEntry0(1LL);
      v84 = 1735LL;
      v85 = L"Failed to start the worker thread";
      WdLogGlobalForLineNumber = 1735;
      goto LABEL_105;
    }
    v26 = operator new(0x6C0uLL, 0x30356956u, POOL_FLAG_NON_PAGED);
    v27 = v26;
    if ( v26 )
    {
      v26[6] = this;
      *((_WORD *)v26 + 28) = i;
      v28 = v26 + 207;
      v28[1] = v28;
      *v28 = v28;
      v27[210] = v27 + 209;
      v27[209] = v27 + 209;
      v27[212] = v27 + 211;
      v27[211] = v27 + 211;
      v27[214] = v27 + 213;
      v27[213] = v27 + 213;
      *((_DWORD *)v27 + 430) = 0;
      v27[64] = v27 + 63;
      v27[63] = v27 + 63;
      v27[66] = v27 + 65;
      v27[65] = v27 + 65;
    }
    else
    {
      v27 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * i) = v27;
    if ( !*(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * i) )
    {
      break;
    }
  }
  _InterlockedAdd(&dword_14008285C, 1u);
  WdLogSingleEntry0(6LL);
  v23 = 1406LL;
  v24 = L"Couldn't allocate VIDMM_PHYSICAL_ADAPTER.\n";
LABEL_10:
  WdLogGlobalForLineNumber = v23;
  DxgkLogInternalTriageEvent(0LL, 262145LL, v22, (__int64)v24, v23, 0LL, 0LL, 0LL);
  return 3221225495LL;
}
