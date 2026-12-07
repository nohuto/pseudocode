/*
 * XREFs of ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callers:
 *     ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?RestoreFromPurge@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?EvictRootPageTable@CVirtualAddressAllocator@@QEAAXIE@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBAEXZ
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapPagingQueueGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueryPagingProcessInfo@VIDMM_GLOBAL@@QEAAXPEA_KPEA_N@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchCreateHwQueue
 *     VidSchGetSchedulingLogSize
 *     VidSchRecommitSchedulingLogs
 *     VidSchSetHwQueueProgressFenceObject
 *     VidSchSetPagingNodePageDirectory
 */

__int64 __fastcall VIDMM_GLOBAL::InitPagingProcessVaSpace(VIDMM_GLOBAL *this, unsigned int a2, char a3)
{
  __int64 v3; // r15
  __int64 v5; // rdi
  char v6; // dl
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rcx
  PVOID v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v15; // edx
  unsigned __int64 v16; // r8
  int v17; // eax
  struct VIDMM_ALLOC **v18; // rcx
  struct VIDMM_ALLOC *v19; // rdi
  __int64 v20; // rax
  unsigned __int64 LogicalAddress; // rdi
  struct _MDL *FullMDL; // rax
  __int64 v23; // rdi
  unsigned int v24; // r10d
  VIDMM_PAGE_TABLE_BASE **v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  UINT v28; // r10d
  UINT v29; // r9d
  UINT64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  struct VIDMM_ALLOC *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdi
  unsigned __int64 v47; // rdx
  __int64 v48; // rdi
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r12
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rdi
  int v56; // eax
  _QWORD *v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  struct VIDMM_MAPPED_VA_RANGE *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  const wchar_t *v64; // r9
  __int64 v65; // rcx
  __int64 v66; // r8
  int v67; // eax
  unsigned __int64 *v68; // [rsp+20h] [rbp-E0h]
  struct VIDMM_ALLOC *v69; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v70; // [rsp+50h] [rbp-B0h]
  struct VIDMM_ALLOC *v71; // [rsp+80h] [rbp-80h] BYREF
  struct VIDMM_ALLOC *v72; // [rsp+88h] [rbp-78h] BYREF
  struct VIDMM_ALLOC *v73; // [rsp+90h] [rbp-70h]
  struct VIDMM_ALLOC *v74; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v75; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-58h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v78; // [rsp+B8h] [rbp-48h]
  __int64 v79; // [rsp+C0h] [rbp-40h]
  __int128 v80; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v81[3]; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD v82[36]; // [rsp+110h] [rbp+10h] BYREF
  bool v83; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v84; // [rsp+1C8h] [rbp+C8h]

  v3 = a2;
  v5 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
  v76 = v5;
  v6 = *(_BYTE *)(v5 + 476);
  if ( (v6 & 0x60) != 0x60 )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 3) + 3087LL) && (v6 & 1) != 0 )
    {
      goto LABEL_45;
    }
    if ( *(_DWORD *)(v5 + 464) != 1 && !*(_BYTE *)(*((_QWORD *)this + 2) + 1880LL) )
    {
      return 0LL;
    }
  }
  if ( (v6 & 1) == 0 )
  {
    goto LABEL_7;
  }
LABEL_45:
  if ( (*(_BYTE *)(v5 + 477) & 1) == 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)(dword_1400824B8 - 1) <= 0x3D )
  {
LABEL_7:
    LODWORD(v7) = 0;
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
    {
      *((_BYTE *)this + 40940) = 1;
      v8 = *((_QWORD *)this + v3 + 5052);
      if ( (*(_BYTE *)(v5 + 476) & 1) == 0 )
      {
        goto LABEL_9;
      }
      if ( a3 )
      {
        CVirtualAddressAllocator::EvictRootPageTable(*((CVirtualAddressAllocator **)this + v3 + 5052), v3, 0);
      }
      if ( *((_QWORD *)this + 5119) )
      {
        goto LABEL_9;
      }
      v75 = 0LL;
      v83 = 0;
      VIDMM_GLOBAL::QueryPagingProcessInfo(this, &v75, &v83);
      v44 = *(unsigned int *)(v5 + 32);
      if ( (_DWORD)v44 )
      {
        v49 = v44 << 20;
      }
      else
      {
        v45 = *((_QWORD *)this + 2);
        v46 = 0x800000LL;
        if ( *(_BYTE *)(v45 + 1880) )
        {
          v46 = (unsigned int)VidSchGetSchedulingLogSize(*(_QWORD *)(v45 + 744)) + 0x800000LL;
        }
        v47 = v46 + (v75 >> 2);
        v48 = 1LL << dword_1400824B8;
        if ( v47 < 1LL << dword_1400824B8 )
        {
          v48 = v47;
        }
        v49 = (v48 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
      }
      v50 = v49;
      if ( v83 )
      {
        v51 = (*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v3) + 216LL) << 12) - 1LL;
        v49 = ~v51 & (v51 + v49);
        v50 = 2 * v49;
      }
      if ( v50 <= *(_QWORD *)(v8 + 16) )
      {
        LODWORD(v7) = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                        (struct _KTHREAD **)v8,
                        v50,
                        v43,
                        0LL,
                        0LL,
                        v83 ? 0x10000 : 4096,
                        (unsigned __int64 *)this + 5118);
        if ( (int)v7 < 0 )
        {
          WdLogSingleEntry1(1LL, v50);
          WdLogGlobalForLineNumber = 8920;
          DxgkLogInternalTriageEvent(
            v52,
            0x40000LL,
            v53,
            (__int64)L"Failed to allocate a range for the paging process VA space: 0x%I64x",
            v50,
            0LL,
            0LL,
            0LL);
          goto LABEL_13;
        }
        CVirtualAddressAllocator::FreeVirtualAddressRange(
          (CVirtualAddressAllocator *)v8,
          *((_RTL_BALANCED_NODE **)this + 5118));
        v54 = v49 + *((_QWORD *)this + 5118);
        *((_QWORD *)this + 5119) = v54;
        *((_QWORD *)this + 5122) = v54;
        if ( v83 )
        {
          *((_QWORD *)this + 5120) = v54;
          *((_QWORD *)this + 5121) = v54 + v49;
          *((_QWORD *)this + 5122) = v54 + v49;
        }
        v55 = v49 >> 2;
        if ( v55 > 0xFFFEFFFF )
        {
          LODWORD(v55) = -65537;
        }
        v56 = v55 + 0xFFFF;
        v5 = v76;
        *((_DWORD *)this + 10246) = v56 & 0xFFFF0000;
LABEL_9:
        v9 = 0LL;
        v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
        v79 = v10;
        if ( *(_BYTE *)(v10 + 55) )
        {
          v57 = (_QWORD *)(*(_QWORD *)(v10 + 336) + 8 * v3);
          if ( !*v57 )
          {
            v58 = *(_QWORD *)(v10 + 328);
            memset(v81, 0, sizeof(v81));
            LODWORD(v7) = VidSchCreateHwQueue(0LL, *(_QWORD *)(v58 + 8 * v3), (__int64)v81, v57);
            if ( (int)v7 < 0 )
            {
              goto LABEL_13;
            }
            VidSchSetHwQueueProgressFenceObject(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL) + 336LL) + 8 * v3),
              *((_QWORD *)this + v3 + 740),
              0);
          }
        }
        LOBYTE(v84) = *(_BYTE *)(v5 + 477) & 0x10;
        if ( (*(_BYTE *)(v5 + 476) & 1) == 0 )
        {
          goto LABEL_20;
        }
        v11 = VIDMM_MAPPED_VA_RANGE::operator new();
        if ( !v11
          || (v9 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                     (__int64)v11,
                     0LL,
                     *((_QWORD *)this + 5118),
                     *((_QWORD *)this + 5119),
                     v3,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0)) == 0 )
        {
          _InterlockedAdd(&dword_1400827E4, 1u);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 9009;
          DxgkLogInternalTriageEvent(
            v12,
            262145LL,
            v13,
            (__int64)L"Failed to allocate temporary VIDMM_MAPPED_VA_RANGE",
            9009LL,
            0LL,
            0LL,
            0LL);
LABEL_13:
          *((_BYTE *)this + 40940) = 0;
          return (unsigned int)v7;
        }
        v70 = *((_QWORD *)this + 5121) >> 12;
        v71 = 0LL;
        LODWORD(v7) = CVirtualAddressAllocator::CommitVirtualAddressRange(
                        v8,
                        v9,
                        v3,
                        -1,
                        0LL,
                        (struct _DXGK_ADL *)&unk_14005D448,
                        0,
                        &v71,
                        0LL,
                        0,
                        v70);
        if ( (int)v7 < 0 )
        {
          WdLogSingleEntry2(1LL, v8, (__int64)v71);
          v38 = v71;
          WdLogGlobalForLineNumber = 9036;
        }
        else
        {
          if ( !(_BYTE)v84
            || (*(_QWORD *)(v9 + 104) = *((_QWORD *)this + 5120),
                *(_QWORD *)(v9 + 112) = *((_QWORD *)this + 5121),
                v72 = 0LL,
                LODWORD(v7) = CVirtualAddressAllocator::CommitVirtualAddressRange(
                                v8,
                                v9,
                                v3,
                                -3,
                                0LL,
                                (struct _DXGK_ADL *)&unk_14005D448,
                                0,
                                &v72,
                                0LL,
                                0,
                                0LL),
                (int)v7 >= 0) )
          {
            LODWORD(v7) = VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(
                            *(VIDMM_PAGE_DIRECTORY **)(32 * v3 + *(_QWORD *)(v8 + 120)),
                            (struct CVirtualAddressAllocator *)v8);
            if ( (int)v7 >= 0 )
            {
LABEL_20:
              v15 = 0;
              v16 = (unsigned __int64)*((unsigned int *)this + v3 + 29) >> 12;
              v78 = v16;
              while ( 1 )
              {
                v84 = v15;
                if ( v15 >= 2 )
                {
                  break;
                }
                v17 = 0;
                v18 = (struct VIDMM_ALLOC **)(*((_QWORD *)this + v3 + 79) + 80LL);
                v19 = *v18;
                while ( 1 )
                {
                  v73 = v19;
                  if ( v19 == (struct VIDMM_ALLOC *)v18 )
                  {
                    break;
                  }
                  if ( v15 == v17 )
                  {
                    goto LABEL_26;
                  }
                  v19 = *(struct VIDMM_ALLOC **)v19;
                  ++v17;
                }
                v19 = 0LL;
                v73 = 0LL;
LABEL_26:
                v20 = *((_QWORD *)v19 + 7);
                v77 = v20;
                if ( v20 )
                {
                  if ( !*((_QWORD *)v19 + 11) )
                  {
                    v61 = CVirtualAddressAllocator::MapVirtualAddressRange(
                            (CVirtualAddressAllocator *)v8,
                            v19,
                            0LL,
                            4,
                            v16 << 12,
                            0LL,
                            *((_QWORD *)this + 5118),
                            *((_QWORD *)this + 5119),
                            0x1000u,
                            (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)((*((_DWORD *)this + 8) < 0x6000u) | 2LL),
                            0LL,
                            v3,
                            0LL,
                            0,
                            0);
                    if ( !v61 )
                    {
                      LODWORD(v7) = -1073741823;
                      WdLogSingleEntry2(1LL, v8, (__int64)v19);
                      v64 = L"Failed to map virtual address for paging buffer. pVaAllocator=0x%p, pDmaBuffer=0x%p";
                      v69 = v19;
                      WdLogGlobalForLineNumber = 9127;
LABEL_84:
                      DxgkLogInternalTriageEvent(v62, 0x40000LL, v63, (__int64)v64, v8, (__int64)v69, 0LL, 0LL);
                      goto LABEL_40;
                    }
                    *((_QWORD *)v19 + 11) = *((_QWORD *)v61 + 13);
                    v20 = v77;
                  }
                  v7 = *(_QWORD *)(v20 + 128);
                  v80 = 0LL;
                  LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*((_QWORD *)v19 + 6) + 392LL));
                  FullMDL = VidMmGetFullMDL(*((struct VIDMM_GLOBAL_ALLOC **)v73 + 6), 0LL);
                  VidMmiInitializeAdlForPfnArray(
                    (struct _DXGK_ADL *)&v80,
                    (const unsigned __int64 *)&FullMDL[1],
                    FullMDL->ByteCount >> 12,
                    LogicalAddress);
                  v74 = 0LL;
                  LODWORD(v7) = CVirtualAddressAllocator::CommitVirtualAddressRange(
                                  v8,
                                  v7 - 32,
                                  v3,
                                  0,
                                  0LL,
                                  (struct _DXGK_ADL *)&v80,
                                  0,
                                  &v74,
                                  0LL,
                                  0,
                                  0LL);
                  if ( (int)v7 < 0 )
                  {
                    WdLogSingleEntry2(1LL, v8, (__int64)v74);
                    v64 = L"Failed to commit virtual address range for paging buffer. pVaAllocator=0x%p, pFailedAlloc=0x%p";
                    v69 = v74;
                    WdLogGlobalForLineNumber = 9151;
                    goto LABEL_84;
                  }
                  v15 = v84;
                  v16 = v78;
                }
                ++v15;
              }
              if ( (**(_DWORD **)(*((_QWORD *)this + 3) + 3056LL) & 0x10000000) != 0 )
              {
                LODWORD(v7) = VidSchRecommitSchedulingLogs(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), v3);
                if ( (int)v7 < 0 )
                {
                  WdLogSingleEntry2(1LL, *((_QWORD *)this + 2), v3);
                  v68 = (unsigned __int64 *)*((_QWORD *)this + 2);
                  WdLogGlobalForLineNumber = 9164;
                  DxgkLogInternalTriageEvent(
                    v65,
                    0x40000LL,
                    v66,
                    (__int64)L"Failed to recommit virtual address range for scheduling logs, ADAPTER_RENDER=0x%p, PhysicalAdapterIndex=%u",
                    (__int64)v68,
                    v3,
                    0LL,
                    0LL);
                  goto LABEL_40;
                }
              }
              if ( !*(_BYTE *)(v79 + 55) )
              {
                goto LABEL_33;
              }
              if ( *((_QWORD *)this + v3 + 804) )
              {
                v67 = VIDMM_GLOBAL::RecommitSystemFenceGpuVA(this, v3);
              }
              else
              {
                LODWORD(v7) = VIDMM_GLOBAL::MapGpuVA(
                                (struct VIDMM_DEVICE **)this,
                                *((struct VIDMM_DEVICE **)this + 5049),
                                0LL,
                                (VIDMM_FENCE_STORAGE_PAGE **)(*((_QWORD *)this + v3 + 740) + 64LL),
                                (unsigned __int64 *)this + v3 + 804,
                                1 << v3,
                                1);
                if ( (int)v7 < 0 )
                {
                  goto LABEL_40;
                }
                v67 = VIDMM_DEVICE::MapPagingQueueGpuVAs(*((VIDMM_DEVICE **)this + 5049), v3);
              }
              LODWORD(v7) = v67;
              if ( v67 >= 0 )
              {
LABEL_33:
                v23 = v76;
                v24 = 1;
                if ( (*(_BYTE *)(v76 + 476) & 1) != 0 )
                {
                  v25 = (VIDMM_PAGE_TABLE_BASE **)(*(_QWORD *)(v8 + 120) + 32 * v3);
                  if ( v25 && *v25 && VIDMM_PAGE_TABLE_BASE::IsResident(*v25) )
                  {
                    v28 = *(_DWORD *)(v26 + 16);
                    v29 = *(_DWORD *)(v26 + 24);
                    v30 = *(_QWORD *)(**(_QWORD **)(v27 + 16) + 72LL);
                  }
                  else
                  {
                    WdLogSingleEntry2(v24, v8, v3);
                    WdLogGlobalForLineNumber = 2989;
                    DxgkLogInternalTriageEvent(
                      v31,
                      0x40000LL,
                      v32,
                      (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
                      v8,
                      v3,
                      0LL,
                      0LL);
                    v28 = 0;
                    v30 = 0LL;
                    v29 = 0;
                  }
                  VidSchSetPagingNodePageDirectory(*(_QWORD **)(*((_QWORD *)this + 2) + 744LL), v3, v28, v29, v30);
                }
                *(_BYTE *)(v23 + 477) &= 0xFCu;
              }
LABEL_40:
              if ( !v9 )
              {
                goto LABEL_13;
              }
              goto LABEL_50;
            }
            WdLogSingleEntry1(1LL, v8);
            WdLogGlobalForLineNumber = 9071;
            DxgkLogInternalTriageEvent(
              v59,
              0x40000LL,
              v60,
              (__int64)L"Failed to map page tables to the VA space of the paging process. pVaAllocator=0x%p",
              v8,
              0LL,
              0LL,
              0LL);
LABEL_50:
            VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v9);
            goto LABEL_13;
          }
          WdLogSingleEntry2(1LL, v8, (__int64)v72);
          v38 = v72;
          WdLogGlobalForLineNumber = 9061;
        }
        DxgkLogInternalTriageEvent(
          v36,
          0x40000LL,
          v37,
          (__int64)L"Failed to commit VA space for the paging process. pVaAllocator=0x%p, pFailedAlloc=0x%p",
          v8,
          (__int64)v38,
          0LL,
          0LL);
        goto LABEL_50;
      }
      *((_BYTE *)this + 40940) = 0;
      WdLogSingleEntry1(1LL, v50);
      WdLogGlobalForLineNumber = 8910;
      DxgkLogInternalTriageEvent(
        v39,
        0x40000LL,
        v40,
        (__int64)L"The paging process virtual address space size is too big: 0x%I64x",
        v50,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    memset(&v82[2], 0, 0x50uLL);
    v82[0] = 118;
    v82[1] = v3;
    v33 = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v82, 1);
    v7 = v33;
    if ( v33 < 0 )
    {
      WdLogSingleEntry1(1LL, v33);
      WdLogGlobalForLineNumber = 8816;
      DxgkLogInternalTriageEvent(
        v41,
        0x40000LL,
        v42,
        (__int64)L"Failed to initialize paging process VA space. Status=0x%.8x",
        v7,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v7;
    }
    return 0LL;
  }
  WdLogSingleEntry1(1LL, (unsigned int)dword_1400824B8);
  WdLogGlobalForLineNumber = 8800;
  DxgkLogInternalTriageEvent(
    v34,
    0x40000LL,
    v35,
    (__int64)L"Invalid _Config.PagingProcessVaSpaceBitCount",
    (unsigned int)dword_1400824B8,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
