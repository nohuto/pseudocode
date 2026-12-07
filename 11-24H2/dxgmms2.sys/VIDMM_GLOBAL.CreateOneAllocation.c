/*
 * XREFs of ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CreateAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@KPEBVDXGADAPTERALLOCATION@@PEAXPEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??0VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_GLOBAL_ALLOC@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddAllocation@VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT@@QEAAX_K@Z
 *     ?AllocateCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?AllocatePhysical@VIDMM_GLOBAL@@CAPEAX_KKPEAPEAX@Z
 *     ?CheckForCpuVisibleMemorySegment@VIDMM_GLOBAL@@QEAAEKK@Z
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?CreatePhysicalAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K11IKKU_D3DDDI_SEGMENTPREFERENCE@@@Z
 *     ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@@Z
 *     ?DestroyPhysicalAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?FreeCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FreePhysical@VIDMM_GLOBAL@@CAXPEAX@Z
 *     ?GetAdapterInfo@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetMostPreferredSegment@VIDMM_GLOBAL@@QEAAPEAVVIDMM_SEGMENT@@KU_D3DDDI_SEGMENTPREFERENCE@@PEA_N@Z
 *     ?GetVmwpProcess@VIDMM_PROCESS@@QEAAPEAV1@XZ
 *     ?ReleaseReference@VIDMM_FLIP_QUEUE_REFERENCES@@QEAAXI@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?VerifyBudgetGroups@VIDMM_GLOBAL@@QEAAEKKPEAVVIDMM_SEGMENT@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VerifySegmentSet@VIDMM_GLOBAL@@QEAAEKKKPEAK@Z
 *     ?VerifySegmentSetAny@VIDMM_GLOBAL@@QEAAEKKK@Z
 *     ?VerifySegmentSetAtLeastOneInMask@VIDMM_GLOBAL@@QEAAEKKKPEAK@Z
 *     ?VerifySupportedSegmentSetAndAdjustFlags@VIDMM_GLOBAL@@QEAAEKKPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K1_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 *     ?VidMmGetAllocationHint@@YAPEBU_DXGK_ALLOCATIONUSAGEHINT@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     memset
 *     VidSchCreateSyncObject
 *     VidSchDestroySyncObject
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::CreateOneAllocation(
        VIDMM_PHYSICAL_ADAPTER **a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        _D3DDDI_SEGMENTPREFERENCE a9,
        struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        unsigned __int8 a16,
        __int64 a17,
        __int64 a18,
        VIDMM_PHYSICAL_ADAPTER *a19,
        VIDMM_GLOBAL_ALLOC **a20)
{
  char v20; // r14
  unsigned int v22; // ebx
  VIDMM_PHYSICAL_ADAPTER **v25; // r15
  struct DXGPROCESS *Current; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  VIDMM_PHYSICAL_ADAPTER *v29; // rax
  int v30; // r13d
  __int64 v31; // r8
  __int64 v32; // rax
  const wchar_t *v33; // r9
  __int64 v34; // rcx
  __int64 CurrentProcess; // rax
  int v37; // edi
  unsigned int i; // r8d
  int v39; // eax
  unsigned __int8 v40; // cl
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // edx
  unsigned int Value; // ebx
  char v45; // di
  unsigned int v46; // ecx
  __int64 v47; // r11
  int v48; // r12d
  int v49; // r9d
  int v50; // eax
  int v51; // ecx
  int v52; // edx
  int v53; // r12d
  struct VIDMM_CROSSADAPTER_ALLOC *v54; // rax
  __int64 v55; // rdx
  int v56; // r9d
  unsigned int v57; // r8d
  __int64 v58; // r10
  unsigned int v59; // r8d
  unsigned int v60; // edx
  int v61; // r9d
  __int64 v62; // r10
  char v63; // di
  __int64 v64; // rbx
  VIDMM_GLOBAL_ALLOC *v65; // rax
  VIDMM_GLOBAL_ALLOC *v66; // r12
  PVOID v67; // rax
  signed int v68; // eax
  __int64 v69; // r10
  __int64 v70; // rcx
  VIDMM_GLOBAL *v71; // rcx
  int SyncObject; // r15d
  _QWORD *v73; // rax
  _QWORD *v74; // rax
  bool v75; // zf
  unsigned int v76; // r9d
  int v77; // r9d
  int v78; // r9d
  int v79; // eax
  unsigned int v80; // eax
  int v81; // edx
  __int64 v82; // r8
  SIZE_T v83; // rcx
  VIDMM_GLOBAL_ALLOC *v84; // rax
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rax
  const wchar_t *v88; // r9
  struct VIDMM_CROSSADAPTER_ALLOC *v89; // rax
  unsigned int v90; // r11d
  __int64 v91; // rcx
  unsigned __int64 v92; // r10
  __int64 v93; // rcx
  volatile signed __int32 *v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // r8
  unsigned __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // rcx
  __int64 v101; // r8
  unsigned __int8 v102; // dl
  int v103; // eax
  int v104; // ecx
  unsigned int v105; // eax
  unsigned int v106; // ecx
  int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  unsigned __int8 v110; // al
  unsigned __int8 v111; // al
  unsigned int v112; // ecx
  unsigned __int64 v113; // rdx
  VIDMM_PHYSICAL_ADAPTER *v114; // rcx
  VIDMM_PHYSICAL_ADAPTER *PhysicalAllocation; // rax
  VIDMM_PHYSICAL_ADAPTER *v116; // r10
  __int64 v117; // rcx
  __int64 v118; // rdx
  _DWORD *v119; // r8
  VIDMM_PHYSICAL_ADAPTER *v120; // rax
  unsigned __int64 v121; // rcx
  int v122; // ecx
  unsigned int v124; // ecx
  unsigned int v125; // r15d
  VIDMM_PHYSICAL_ADAPTER **v126; // rdi
  unsigned int v127; // edx
  int v128; // ecx
  struct VIDMM_SEGMENT *MostPreferredSegment; // rax
  int v130; // r11d
  unsigned int v131; // eax
  __int64 v132; // r8
  struct VIDMM_CROSSADAPTER_ALLOC *v133; // r15
  _QWORD *v134; // rbx
  char *Physical; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned __int64 v137; // rbx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  const struct _DXGK_ALLOCATIONUSAGEHINT *AllocationHint; // rdx
  __int16 v142; // ax
  __int64 v143; // rbx
  UINT SlicePitch; // edi
  UINT Depth; // r15d
  UINT Pitch; // r12d
  UINT Height; // r13d
  HANDLE CurrentProcessId; // rax
  __int64 v149; // r8
  __int64 v150; // rcx
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // rax
  __int64 k; // rbx
  struct _VIDSCH_SYNC_OBJECT *v155; // rcx
  int *v156; // rcx
  KSPIN_LOCK *v157; // rdx
  VIDMM_GLOBAL *v158; // rcx
  int *v159; // r9
  __int64 v160; // rcx
  __int64 v161; // r8
  int v162; // [rsp+48h] [rbp-138h]
  __int64 v163; // [rsp+50h] [rbp-130h]
  __int64 v164; // [rsp+58h] [rbp-128h]
  int v165; // [rsp+60h] [rbp-120h]
  int v166; // [rsp+88h] [rbp-F8h]
  char v167; // [rsp+C8h] [rbp-B8h]
  char v168; // [rsp+E8h] [rbp-98h]
  bool v169; // [rsp+100h] [rbp-80h] BYREF
  unsigned __int8 v170; // [rsp+101h] [rbp-7Fh]
  unsigned __int8 v171; // [rsp+102h] [rbp-7Eh]
  _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 v172; // [rsp+104h] [rbp-7Ch] BYREF
  unsigned __int64 j; // [rsp+108h] [rbp-78h]
  __int32 Format; // [rsp+110h] [rbp-70h]
  unsigned int v175; // [rsp+114h] [rbp-6Ch]
  unsigned int v176[2]; // [rsp+118h] [rbp-68h]
  VIDMM_GLOBAL_ALLOC *v177; // [rsp+120h] [rbp-60h]
  int v178; // [rsp+128h] [rbp-58h] BYREF
  UINT SwizzledFormat; // [rsp+12Ch] [rbp-54h]
  int ByteOffset; // [rsp+130h] [rbp-50h]
  unsigned int v181; // [rsp+134h] [rbp-4Ch] BYREF
  int v182; // [rsp+138h] [rbp-48h] BYREF
  struct VIDMM_CROSSADAPTER_ALLOC *v183; // [rsp+140h] [rbp-40h]
  VIDMM_PHYSICAL_ADAPTER *v184; // [rsp+148h] [rbp-38h]
  unsigned __int64 v185; // [rsp+150h] [rbp-30h]
  unsigned __int64 v186; // [rsp+158h] [rbp-28h]
  VIDMM_PARTITION *v187; // [rsp+160h] [rbp-20h]
  __int64 v188; // [rsp+168h] [rbp-18h]
  _QWORD v189[18]; // [rsp+170h] [rbp-10h] BYREF
  unsigned __int8 v192; // [rsp+220h] [rbp+A0h]
  UINT Width; // [rsp+220h] [rbp+A0h]
  int v195; // [rsp+258h] [rbp+D8h]
  unsigned __int8 v196; // [rsp+258h] [rbp+D8h]
  unsigned __int8 v197; // [rsp+258h] [rbp+D8h]
  char v198; // [rsp+258h] [rbp+D8h]
  unsigned int v199; // [rsp+260h] [rbp+E0h]

  v20 = (char)a10;
  v22 = (unsigned int)a10;
  v172.0 = a10;
  v25 = a1;
  Current = DXGPROCESS::GetCurrent();
  j = (unsigned __int64)Current;
  if ( Current && (v27 = *((unsigned int *)Current + 102), (*((_DWORD *)Current + 102) & 0x100) != 0) )
  {
    v27 = (unsigned int)v27 >> 10;
    v169 = 1;
    if ( (v27 & 1) == 0 && !a17 && (*(_BYTE *)&a10 & 1) != 0 )
    {
      v22 = *(_DWORD *)&a10 & 0xFFFF7FFF;
      v172.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)(*(_DWORD *)&a10 & 0xFFFF7FFF);
    }
  }
  else
  {
    v169 = 0;
  }
  v28 = 0LL;
  if ( *((_DWORD *)v25 + 1736) != 1 )
  {
    v28 = a3;
  }
  v187 = *(VIDMM_PARTITION **)(*(_QWORD *)(a2 + 8) + 296LL);
  v29 = v25[5029];
  *(_QWORD *)v176 = v28;
  v184 = (VIDMM_PHYSICAL_ADAPTER *)*((_QWORD *)v29 + v28);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v28) + 24) = a2;
    WdLogGlobalForLineNumber = 2474;
    v73 = (_QWORD *)WdLogNewEntry5_WdTrace(a2);
    v73[4] = a6;
    v73[6] = a7;
    v73[7] = a8;
    v73[3] = a4;
    v73[5] = 0LL;
    WdLogGlobalForLineNumber = 2481;
    v74 = (_QWORD *)WdLogNewEntry5_WdTrace(a8);
    v74[4] = v22;
    v28 = a12;
    v74[5] = a12;
    v74[3] = a9.Value;
    WdLogGlobalForLineNumber = 2486;
  }
  v30 = 0x40000;
  *a20 = 0LL;
  if ( *((_DWORD *)v25 + 8) < 0x5023u && (v22 & 0x40000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2501LL;
    v33 = L"CpuVisibleOnDemand flag set, but on this driver is supposed to be reserved.\n";
    goto LABEL_11;
  }
  ByteOffset = 0x80000;
  if ( (v22 & 0x20000) != 0 )
  {
    if ( (v22 & 2) != 0
      || (v22 & 4) != 0 && (v28 = *((unsigned int *)v25[3] + 111), (v28 & 8) == 0)
      || (v22 & 0x100000) != 0
      || (v22 & 0x80000) != 0
      || (v22 & 8) != 0
      || (v22 & 0x10) != 0
      || (v22 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 2520LL;
      v33 = L"HardwareProtected allocations cannot be used with PermanentSysMem,                         Cached, CrossAdap"
             "ter, CrossAdapterPrimary, Protected, ExistingSysMem, ExistingKernelSysMem.\n";
LABEL_11:
      v34 = 0LL;
LABEL_12:
      WdLogGlobalForLineNumber = v32;
LABEL_13:
      DxgkLogInternalTriageEvent(v34, 0x40000LL, v31, (__int64)v33, v32, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    v22 &= 0xFFFBFFFE;
    v172.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v22;
  }
  if ( (v22 & 1) == 0 || (LOBYTE(Format) = 1, (v22 & 0x40000) != 0) )
  {
    LOBYTE(Format) = 0;
  }
  if ( *((_BYTE *)v25 + 40104)
    || (CurrentProcess = PsGetCurrentProcess(v28, v27, 1LL, 0LL), !PsGetProcessWow64Process(CurrentProcess)) )
  {
    if ( (v22 & 0x20000000) == 0
      && (v22 & 0x40000000) == 0
      && (v22 & 0x80000000) == 0
      && (v22 & 0x10000000) == 0
      && (v22 & 8) == 0
      && (v22 & 0x400000) == 0
      && (v22 & 0x20000) == 0
      && !a17 )
    {
      v22 &= ~0x40000u;
      LOBYTE(Format) = 1;
      v172.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v22;
    }
  }
  v37 = (v22 >> 13) & 1;
  if ( v37 && (*((_BYTE *)v25 + 40937) & 8) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2575LL;
    v33 = L"Drivers must support MapAperture2 to set the MapApertureCpuVisible flag.";
    goto LABEL_11;
  }
  for ( i = 0; i < 0x1E; i += 6 )
  {
    v39 = (a9.Value >> i) & 0x1F;
    if ( v39 )
    {
      v40 = v39 - 1;
      v41 = ~a7;
      if ( _bittest(&v41, v40) )
      {
        WdLogSingleEntry0(1LL);
        v32 = 2585LL;
        v33 = L"Specified preferred segment is invalid. It must be a subset of the supported read segment set.";
        goto LABEL_11;
      }
    }
  }
  if ( !dword_1400825D0 )
  {
    v42 = v176[0];
LABEL_37:
    v43 = a7;
    goto LABEL_38;
  }
  v75 = (v22 & 1) == 0;
  v42 = v176[0];
  if ( !v75 )
  {
    goto LABEL_37;
  }
  if ( (*(_BYTE *)&a9.0 & 0x1F) != 0 )
  {
    v43 = 1 << ((*(_BYTE *)&a9.0 & 0x1F) - 1);
  }
  else
  {
    v181 = 0;
    if ( VIDMM_GLOBAL::VerifySegmentSetAtLeastOneInMask((VIDMM_GLOBAL *)v25, v176[0], a7, 4097, &v181) )
    {
      goto LABEL_37;
    }
    v43 = v181;
  }
  a7 = v43;
LABEL_38:
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2625LL;
    v33 = L"Can't create an allocation of zero size.\n";
    goto LABEL_11;
  }
  if ( v37 && *(int *)(*((_QWORD *)v25[2] + 2) + 3052LL) < 2900 )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2635LL;
    v33 = L"LinkInstanced/MapApertureCpuVisible flag is not supported in WDDM v2.x/<2.9, respectively.\n";
    goto LABEL_11;
  }
  v182 = 0;
  v178 = 0;
  if ( !VIDMM_GLOBAL::VerifySupportedSegmentSetAndAdjustFlags(
          (VIDMM_GLOBAL *)v25,
          v42,
          v43,
          &v172,
          a4,
          a5,
          a17 != 0,
          (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)&v178) )
  {
    WdLogSingleEntry0(1LL);
    v33 = L"VerifySupportedSegmentSetAndAdjustFlags failed.\n";
    v32 = 2647LL;
    goto LABEL_12;
  }
  Value = v172.Value;
  if ( (v172.Value & 0x40000) != 0 )
  {
    if ( (*(_BYTE *)&v172.0 & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v33 = L"CpuVisibleOnDemand must also be set in combination with CpuVisible.\n";
      v32 = 2662LL;
      goto LABEL_12;
    }
    if ( (*(_BYTE *)&v172.0 & 2) != 0 || (*(_BYTE *)&v172.0 & 0x20) != 0 || (*(_BYTE *)&v172.0 & 0x10) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v33 = L"PermanentSysMem, ExistingKernelSysMem, and ExistingSysMem cannot be used with CpuVisibleOnDemand.\n";
      v32 = 2674LL;
      goto LABEL_12;
    }
  }
  v45 = v178;
  v46 = a8;
  v47 = *(_QWORD *)v176;
  v185 = a5 & -(__int64)((v178 & 4) != 0);
  if ( a8 )
  {
    v59 = a8;
    v60 = 0;
    v61 = 0;
    v62 = *((_QWORD *)v25[5029] + *(_QWORD *)v176);
    if ( (~*(_DWORD *)(v62 + 60) & a8) != 0 )
    {
      goto LABEL_85;
    }
    do
    {
      if ( (v59 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 1648) + 8LL * v60) + 104LL) & 1) == 0 )
      {
        v61 |= 1 << v60;
      }
      ++v60;
      v59 >>= 1;
    }
    while ( v59 );
    v20 = (char)a10;
    if ( v61 )
    {
LABEL_85:
      WdLogSingleEntry0(1LL);
      v33 = L"Specified eviction segment set is invalid as it contains                             memory segment.\n";
      v32 = 2706LL;
      goto LABEL_12;
    }
    if ( VIDMM_GLOBAL::VerifySegmentSetAny((VIDMM_GLOBAL *)v25, v176[0], a8, 32) )
    {
      WdLogSingleEntry0(1LL);
      v33 = L"Can't use a segment requiring pitch alignment for paging.\n";
      v32 = 2721LL;
      goto LABEL_12;
    }
    v46 = a8;
  }
  v48 = (Value >> 1) & 1;
  if ( v48 )
  {
    if ( (Value & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 2739LL;
      v33 = L"Need to specify the CpuVisible flags in                             combination with PermanentSysMem.\n";
      goto LABEL_11;
    }
    if ( (Value & 0x20000000) != 0 || (Value & 0x80000000) != 0 || (Value & 0x40000000) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 2752LL;
      v33 = L"Shareable, ManagedPrimary and                             Primary can't be specified in                     "
             "        combination with PermanentSysMem.\n";
      goto LABEL_11;
    }
  }
  v49 = (Value >> 2) & 1;
  v195 = v49;
  if ( v49 && (Value & 0x800000) == 0 )
  {
    if ( *((_BYTE *)v25 + 7017) )
    {
      v55 = 0LL;
      v56 = 0;
      v57 = v46;
      v58 = *((_QWORD *)v25[5029] + v47);
      if ( (~*(_DWORD *)(v58 + 60) & v46) != 0 )
      {
        goto LABEL_78;
      }
      if ( v46 )
      {
        do
        {
          if ( (v57 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 1648) + 8 * v55) + 104LL) & 0x10) == 0 )
          {
            v56 |= 1 << v55;
          }
          v55 = (unsigned int)(v55 + 1);
          v57 >>= 1;
        }
        while ( v57 );
        if ( v56 )
        {
LABEL_78:
          WdLogSingleEntry0(1LL);
          v32 = 2785LL;
          v33 = L"Cached allocations must only support cache coherent segments on adapters                                "
                 "      which have cache coherent aperture segments available.\n";
          goto LABEL_11;
        }
      }
    }
    else
    {
      if ( (*((_DWORD *)v25[3] + 111) & 8) != 0 )
      {
        goto LABEL_45;
      }
      if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)v25, v47, a8, 1, 0LL) )
      {
        WdLogSingleEntry0(v76);
        v32 = 2792LL;
        v33 = L"Cached allocations must only support aperture segments on adapters                                      wh"
               "ich do not have any cache coherent aperture segments.\n";
        goto LABEL_11;
      }
    }
    v49 = v195;
  }
LABEL_45:
  v50 = (Value >> 29) & 1;
  if ( v50 && (v48 || (Value & 8) != 0 || (Value & 0x20) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2812LL;
    v33 = L"PermanentSysMem, Protected,                     ExistingKernelSysMem,                     or Primary flags can"
           "'t be                     specified with Shareable.\n";
    goto LABEL_11;
  }
  if ( (a11 & 1) != 0 && ((v45 & 1) == 0 || !v50) )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2821LL;
    v33 = L"ShareBackingStoreWithKmd flag should be set only for shared aperture only allocations";
    goto LABEL_11;
  }
  if ( (Value & 0x100000) != 0 && (!v50 || !a19 || (v45 & 1) == 0) )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2833LL;
    v33 = L"Cross adapter allocations must be shareable and support system memory only and SharedResource must be provided.";
    goto LABEL_11;
  }
  if ( a17 && (v48 || (Value & 0x100) != 0 || (Value & 0x200) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2853LL;
    v33 = L"PermanentSysMem, Overlay, Capture, or Primary flags can't be specified for context allocations.\n";
    goto LABEL_11;
  }
  if ( ((Value >> 26) & 1) != 0 )
  {
    if ( (Value & 8) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 2869LL;
      v33 = L"Protected flag must be specified with CddBitmap.\n";
      goto LABEL_11;
    }
  }
  else if ( (Value & 8) == 0 )
  {
    goto LABEL_51;
  }
  if ( (Value & 1) != 0 && ((Value >> 26) & 1) == 0 && !a17
    || v48
    || v50
    || (Value & 0x10) != 0
    || (Value & 0x20) != 0
    || (Value & 0x80000000) != 0
    || (Value & 0x40000000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2902LL;
    v33 = L"CpuVisible, PermanentSysMem, Shareable,                             ExistingSysMem, ExistingKernelSysMem,     "
           "                        ManagedPrimary or Primary flags can't be                             specified with Protected.\n";
    goto LABEL_11;
  }
LABEL_51:
  v51 = (Value >> 4) & 1;
  if ( v51 && (v48 || (Value & 0x20) != 0 || (Value & 0x80000000) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2924LL;
    v33 = L"PermanentSysMem,                             ExistingKernelSysMem,                             ManagedPrimary "
           "or Primary flags can't be                             specified with ExistingSysMem.\n";
    goto LABEL_11;
  }
  v52 = (Value >> 5) & 1;
  if ( v52 && (v48 || v50 || v51 || (Value & 0x80000000) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v32 = 2948LL;
    v33 = L"PermanentSysMem,                             Shareable, ExistingSysMem,                             ManagedPri"
           "mary or Primary flags can't be                             specified with ExistingKernelSysMem.\n";
    goto LABEL_11;
  }
  if ( (Value & 0x80000000) != 0 )
  {
    if ( v48
      || v49 && (v77 = *((_DWORD *)v25[3] + 111), (v77 & 0x10) == 0) && (v77 & 8) == 0
      || v51
      || v52
      || (Value & 0x40000000) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 2972LL;
      v33 = L"PermanentSysMem, Cached,                             ExistingSysMem,                             ExistingKer"
             "nelSysMem and Primary                             flags can't be specified with ManagedPrimary.\n";
      goto LABEL_11;
    }
  }
  else if ( (Value & 0x40000000) != 0 )
  {
    if ( v48 || v49 && (v78 = *((_DWORD *)v25[3] + 111), (v78 & 0x10) == 0) && (v78 & 8) == 0 || v51 || v52 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 2996LL;
      v33 = L"PermanentSysMem, Cached,                             ExistingSysMem, ExistingKernelSysMem                   "
             "          and ManagedPrimary flags can't be specified with                             Primary.\n";
      goto LABEL_11;
    }
    if ( (*((_DWORD *)v25[3] + 629) & 0x200) == 0 )
    {
      Value |= 1u;
    }
    v79 = (unsigned __int8)Format;
    if ( (Value & 1) != 0 )
    {
      v79 = 1;
    }
    Value |= 0x20000000u;
    v172.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
    Format = v79;
  }
  v53 = 0x10000000;
  if ( (Value & 0x10000000) != 0 )
  {
    v80 = Value & 0xEFFF7FBF;
    v81 = *((_DWORD *)v25[3] + 111);
    if ( (v81 & 8) != 0 || (v81 & 0x10) != 0 )
    {
      v80 = Value & 0xEFFF7FBB;
    }
    if ( v80 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 3038LL;
      v33 = L"PagingBuffer can't be combined with any other flags.\n";
      goto LABEL_11;
    }
    if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)v25, v176[0], a8, 1, 0LL) )
    {
      WdLogSingleEntry0(1LL);
      v32 = 3048LL;
      v33 = L"Paging buffer can only be allocated from an aperture segment.\n";
      goto LABEL_11;
    }
  }
  if ( (Value & 0x400000) != 0 )
  {
    if ( (Value & 0x20000000) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 3064LL;
      v33 = L"SectionSupplied should always be Shareable resource.";
      goto LABEL_11;
    }
    if ( !a13 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 3074LL;
      v33 = L"SectionSupplied resource does not supply the section.";
      goto LABEL_11;
    }
  }
  if ( (Value & 0x4000) != 0 )
  {
    if ( (Value & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 3086LL;
      v33 = L"History buffers must specify the CpuVisible flag.";
      goto LABEL_11;
    }
    if ( (Value & 2) != 0
      || (Value & 8) != 0
      || (Value & 0x10) != 0
      || (Value & 0x20) != 0
      || (Value & 0x40) != 0
      || (Value & 0x100) != 0
      || (Value & 0x200) != 0
      || (Value & 0x40000) != 0 )
    {
      WdLogSingleEntry1(1LL, Value);
      v34 = 0LL;
      WdLogGlobalForLineNumber = 3102;
      v33 = L"History buffer specifies invalid flag combination. Flags=%d";
      v32 = Value;
      goto LABEL_13;
    }
  }
  v54 = a19;
  if ( a19 )
  {
    v54 = *(struct VIDMM_CROSSADAPTER_ALLOC **)a19;
  }
  v183 = v54;
  if ( (Value & 0x1000) != 0 && (Value & 0x100000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v32 = 3113LL;
    v33 = L"Physically contiguous allocation specified on non-cross adapter allocation";
    goto LABEL_11;
  }
  if ( (VIDMM_GLOBAL::_Config & 2) != 0
    && DXGPROCESS::GetCurrent()
    && (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0
    && (Value & 0x10000000) == 0
    && (Value & 0x40000000) == 0 )
  {
    Value |= 0x8000000u;
    v172.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
  }
  LOBYTE(v53) = 0;
  v171 = 0;
  v170 = 0;
  v192 = 0;
  v196 = 0;
  SwizzledFormat = v53;
  if ( v169 && !a17 )
  {
    v170 = 1;
    if ( (Value & 0x10) != 0 )
    {
      v192 = 1;
    }
    else if ( (Value & 1) != 0 )
    {
      if ( (Value & 0x8000) != 0 && (*(_DWORD *)(j + 408) & 0x400) == 0 )
      {
        WdLogSingleEntry0(1LL);
        v32 = 3156LL;
        v33 = L"Cpu visible paravirtualized allocations cannot be places to aperture segment";
        goto LABEL_11;
      }
      v53 = *(_DWORD *)(j + 408) >> 10;
      LOBYTE(v53) = (*(_DWORD *)(j + 408) & 0x400) != 0;
      SwizzledFormat = v53;
      v196 = v53 ^ 1;
      v171 = v53 ^ 1;
      if ( (Value & 0x20000000) != 0 )
      {
        v171 = 1;
        v196 = v53 ^ 1;
        SwizzledFormat = v53;
      }
    }
  }
  j = (unsigned int)Feature_Wddm30CpuVisible__private_featureState;
  if ( (Feature_Wddm30CpuVisible__private_featureState & 0x10) == 0 )
  {
    LODWORD(j) = Feature_Wddm30CpuVisible__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Wddm30CpuVisible__private_descriptor,
      Feature_Wddm30CpuVisible__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      j,
      3,
      (__int64)&Feature_Wddm30CpuVisible__private_descriptor);
  }
  v63 = v178;
  v64 = v172.Value;
  if ( *(int *)(*((_QWORD *)v25[2] + 2) + 3052LL) >= 3000
    && (*(_BYTE *)&v172.0 & 1) != 0
    && (v178 & 2) == 0
    && !a18
    && (v172.Value & 0x40000000) == 0 )
  {
    WdLogSingleEntry1(1LL, v172.Value);
    WdLogGlobalForLineNumber = 3205;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v82,
      (__int64)L"CPUVisible allocations must include an aperture segment in the supported segment set",
      v64,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v170 )
  {
    if ( v192 | (unsigned __int8)(v196 | v53) )
    {
      v83 = 480LL;
    }
    else
    {
      v83 = 432LL;
    }
    v84 = (VIDMM_GLOBAL_ALLOC *)operator new(v83, 0x61306956u, POOL_FLAG_PAGED);
    v177 = v84;
    v66 = v84;
    if ( v84 )
    {
      VIDMM_GLOBAL_ALLOC::VIDMM_GLOBAL_ALLOC(v84);
      goto LABEL_138;
    }
    v66 = 0LL;
  }
  else
  {
    v65 = (VIDMM_GLOBAL_ALLOC *)operator new(0x1A8uLL, 0x31306956u, POOL_FLAG_PAGED);
    if ( !v65 )
    {
      goto LABEL_380;
    }
    v66 = VIDMM_GLOBAL_ALLOC::VIDMM_GLOBAL_ALLOC(v65);
  }
  v177 = v66;
  if ( !v66 )
  {
    goto LABEL_380;
  }
LABEL_138:
  *((_DWORD *)v66 + 6) ^= (LOBYTE(v176[0]) ^ (unsigned __int8)*((_DWORD *)v66 + 6)) & 0x3F;
  v67 = operator new(0x38uLL, 0x32346956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)v66 + 52) = v67;
  if ( !v67 )
  {
    _InterlockedAdd(&dword_1400827CC, 1u);
    WdLogSingleEntry0(6LL);
    v87 = 3251LL;
    v88 = L"Couldn't allocate memory for nonpaged VIDMM_GLOBAL_ALLOC data.";
    goto LABEL_259;
  }
  if ( !*(_BYTE *)(*((_QWORD *)v25[2] + 93) + 57LL) || (v64 & 0x80000) != 0 )
  {
    *(_QWORD *)(*((_QWORD *)v66 + 52) + 24LL) = operator new[](0xCuLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v94 = *(volatile signed __int32 **)(*((_QWORD *)v66 + 52) + 24LL);
    if ( v94 )
    {
      _InterlockedAdd(v94, 1u);
      LODWORD(v64) = v172;
      v63 = v178;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v66 + 52) + 24LL) + 4LL) = -((v172.Value & 0x100000) == 0);
      goto LABEL_261;
    }
    _InterlockedAdd(&dword_1400826AC, 1u);
    WdLogSingleEntry0(6LL);
    v87 = 3319LL;
    v88 = L"Couldn't allocate displaying reference array for allocation.\n";
LABEL_259:
    WdLogGlobalForLineNumber = v87;
    DxgkLogInternalTriageEvent(v85, 262145LL, v86, (__int64)v88, v87, 0LL, 0LL, 0LL);
    SyncObject = -1073741801;
LABEL_357:
    v126 = a1;
    goto LABEL_358;
  }
  if ( (v64 & 0x40000000) == 0 && (int)v64 >= 0 )
  {
    goto LABEL_261;
  }
  *(_QWORD *)(*((_QWORD *)v66 + 52) + 32LL) = operator new(0xA8uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
  if ( !*(_QWORD *)(*((_QWORD *)v66 + 52) + 32LL) )
  {
    _InterlockedAdd(&dword_1400826AC, 1u);
    WdLogSingleEntry0(6LL);
    v87 = 3267LL;
    v88 = L"Couldn't allocate flip fence state for allocation.\n";
    goto LABEL_259;
  }
  v68 = 0;
  for ( j = 16LL; ; j += 8LL )
  {
    v175 = v68;
    if ( v68 >= 2 )
    {
      break;
    }
    memset(v189, 0, 0x50uLL);
    v69 = (int)v175;
    HIDWORD(v189[0]) |= 0x80u;
    LODWORD(v189[0]) = 5;
    v70 = *(_QWORD *)(*((_QWORD *)v66 + 52) + 32LL);
    v189[1] = 1000 * v175 * (v176[0] + 1) + 100LL;
    *(_QWORD *)(j + v70) = v189[1];
    SyncObject = VidSchCreateSyncObject(
                   *((_QWORD *)v25[2] + 93),
                   0LL,
                   (int *)v189,
                   (unsigned int)((_DWORD)v69 != 1) + 7,
                   0LL,
                   0LL,
                   (__int64 *)(*(_QWORD *)(*((_QWORD *)v66 + 52) + 32LL) + 8 * v69),
                   0LL,
                   0LL,
                   0LL,
                   v163,
                   v164);
    if ( SyncObject < 0 )
    {
      goto LABEL_357;
    }
    v25 = a1;
    v68 = v175 + 1;
  }
LABEL_261:
  if ( a12 )
  {
    if ( (*(_DWORD *)(a12 + 4) & 0x8000) != 0 )
    {
      *((_DWORD *)v66 + 6) |= 0x800u;
    }
    if ( (*(_DWORD *)(a12 + 4) & 0x10000) != 0 )
    {
      *((_DWORD *)v66 + 7) |= 0x800u;
      *((_DWORD *)v66 + 6) |= 0x800000u;
    }
    if ( (*(_DWORD *)(a12 + 4) & 0x8000000) != 0 )
    {
      *((_DWORD *)v66 + 6) |= 0x1000u;
    }
  }
  v89 = v183;
  *((_QWORD *)v66 + 48) = v183;
  if ( v89 )
  {
    _InterlockedAdd((volatile signed __int32 *)v89, 1u);
    SyncObject = VIDMM_GLOBAL::AllocateCrossAdapterDataDpc((VIDMM_GLOBAL *)v25, v89, v66);
    if ( SyncObject < 0 )
    {
      goto LABEL_357;
    }
    LODWORD(v64) = v172;
    v63 = v178;
    v25 = a1;
  }
  v90 = (*((_DWORD *)v187 + 18) & 1) != 0 ? 0x10000 : 4096;
  v175 = v90;
  v91 = v90 - 1;
  v92 = ~v91 & (v91 + a4);
  j = v92;
  if ( a4 > v92 )
  {
    WdLogSingleEntry1(1LL, a4);
    WdLogGlobalForLineNumber = 3391;
    DxgkLogInternalTriageEvent(
      v93,
      0x40000LL,
      a4,
      (__int64)L"Overflow rounding allocation size (0x%08X) to next page boundary.",
      a4,
      0LL,
      0LL,
      0LL);
LABEL_277:
    SyncObject = -1073741811;
    goto LABEL_357;
  }
  v97 = ~v91 & (v91 + v185);
  v186 = v97;
  if ( v185 > v97 )
  {
    WdLogSingleEntry1(1LL, v185);
    WdLogGlobalForLineNumber = 3405;
    DxgkLogInternalTriageEvent(
      v98,
      0x40000LL,
      v99,
      (__int64)L"Overflow rounding allocation pitch aligned size (0x%08X) to next page boundary.",
      v185,
      0LL,
      0LL,
      0LL);
    goto LABEL_277;
  }
  if ( v92 > 0xFFFF0000 && (*((_DWORD *)v66 + 7) & 0x800) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3413;
    DxgkLogInternalTriageEvent(
      v100,
      0x40000LL,
      v101,
      (__int64)L"Can't create an allocation that uses more than 4GB-64kB of system memory.\n",
      3413LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_277;
  }
  if ( a6 )
  {
    v90 = -v90 & (v90 + a6 - 1);
    v175 = v90;
    if ( a6 > v90 )
    {
      WdLogSingleEntry1(1LL, a6);
      WdLogGlobalForLineNumber = 3431;
      DxgkLogInternalTriageEvent(
        v95,
        0x40000LL,
        v96,
        (__int64)L"Overflow rounding allocation alignment (0x%08X) to next page boundary.",
        a6,
        0LL,
        0LL,
        0LL);
      goto LABEL_277;
    }
  }
  v185 = v90;
  if ( v90 + v92 < v92 || v90 + v97 < v97 )
  {
    WdLogSingleEntry4(1LL, v92, v97, v92, v90);
    WdLogGlobalForLineNumber = 3451;
    DxgkLogInternalTriageEvent(
      v151,
      0x40000LL,
      v152,
      (__int64)L"Overflow adding alignment to allocation size,                          Size=%d, PitchAlignedSize=%d, Syst"
                "emMemorySize=%d, alignment=%d\n",
      j,
      v186,
      j,
      v185);
    SyncObject = -1073741811;
    goto LABEL_357;
  }
  v102 = SwizzledFormat;
  if ( v192 | (unsigned __int8)(v196 | SwizzledFormat) )
  {
    *((_QWORD *)v66 + 55) = v92;
  }
  if ( (v64 & 0x10000000) != 0 )
  {
    LODWORD(v64) = v64 | 8;
    v172.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v64;
  }
  if ( (v64 & 0x1000) != 0 )
  {
    *((_DWORD *)v66 + 7) |= 0x200000u;
  }
  *((_QWORD *)v66 + 28) = a13;
  if ( (v64 & 0x20000000) == 0 || (v64 & 0x10) != 0 || (*((_DWORD *)v66 + 7) & 0x200000) != 0 )
  {
    ByteOffset = 0;
  }
  v103 = *((_DWORD *)v66 + 7);
  *((_DWORD *)v66 + 19) = 0;
  *((_DWORD *)v66 + 7) = ByteOffset | v103 & 0xFFF7FFFF;
  **((_DWORD **)v66 + 52) = v64;
  *(_DWORD *)(*((_QWORD *)v66 + 52) + 4LL) = a11;
  v104 = *((_DWORD *)v66 + 6);
  *((_DWORD *)v66 + 18) = 0;
  *((_DWORD *)v66 + 32) = 0;
  *((_DWORD *)v66 + 6) = ((v63 & 1) << 7) | v104 & 0xFFFFFF3F | (32 * (v63 & 2));
  v105 = *((_DWORD *)v66 + 7) & 0xFFFFFF7F;
  *((_QWORD *)v66 + 1) = a12;
  v106 = (v105 | ((unsigned __int8)Format << 7)) & 0xFFFC1FFF | (v171 << 17) | (v170 << 13) & 0xFFFE3FFF | (v192 << 16) | (v196 << 14) & 0xFFFF7FFF;
  v107 = (v106 | (v102 << 15)) ^ ((v106 | (v102 << 15)) ^ (a11 << 23)) & 0x800000;
  *((_DWORD *)v66 + 7) = v107;
  if ( a12 && (*(_DWORD *)(a12 + 4) & 0x10000000) != 0 )
  {
    v108 = 0x1000000;
  }
  else
  {
    v108 = 0;
  }
  v109 = v108 | v107 & 0xFEFFFFFF;
  v75 = v170 == 0;
  v199 = v109;
  *((_DWORD *)v66 + 7) = v109;
  if ( !v75 )
  {
    *((_QWORD *)v66 + 53) = VIDMM_PROCESS::GetVmwpProcess(*(VIDMM_PROCESS **)(a2 + 8));
  }
  v110 = 0;
  v197 = 0;
  if ( (v64 & 1) != 0 )
  {
    if ( ((*((_DWORD *)v25[3] + 111) & 8) != 0
       || (v111 = VIDMM_GLOBAL::CheckForCpuVisibleMemorySegment((VIDMM_GLOBAL *)v25, v176[0], a7), v109 = v199, v111))
      && (v112 = v109, !a18)
      || (v112 = v109, (v109 & 0x200000) != 0) )
    {
      v110 = 1;
      v109 = v112;
    }
    else
    {
      v110 = 0;
    }
    v197 = v110;
  }
  v113 = v186;
  v114 = v184;
  *((_DWORD *)v66 + 7) = v109 & 0xFFEFFFFF | (v110 << 20);
  PhysicalAllocation = (VIDMM_PHYSICAL_ADAPTER *)VIDMM_PHYSICAL_ADAPTER::CreatePhysicalAllocation(
                                                   v114,
                                                   v66,
                                                   a4,
                                                   v92,
                                                   v113,
                                                   v90,
                                                   a7,
                                                   a8,
                                                   a9);
  v184 = PhysicalAllocation;
  v116 = PhysicalAllocation;
  if ( !PhysicalAllocation )
  {
    SyncObject = -1073741801;
    goto LABEL_357;
  }
  v117 = v176[0];
  *(_QWORD *)v66 = PhysicalAllocation;
  v118 = *((_QWORD *)v25[5029] + v117);
  v119 = *(_DWORD **)(v118 + 480);
  if ( (*((_DWORD *)v187 + 18) & 1) != 0 )
  {
    *((_DWORD *)v66 + 7) |= 0x100u;
  }
  else
  {
    if ( !dword_1400825D4 && (*(_BYTE *)(v118 + 36) & 1) == 0 )
    {
      goto LABEL_327;
    }
    v120 = v25[3];
    v177 = v66;
    if ( (**((_DWORD **)v120 + 382) & 0x4000) != 0 )
    {
      goto LABEL_327;
    }
    v177 = v66;
    if ( (v63 & 2) == 0 )
    {
      goto LABEL_327;
    }
    v177 = v66;
    if ( !v119 )
    {
      goto LABEL_327;
    }
    v75 = (*v119 & 0x200) == 0;
    v177 = v66;
    if ( v75 )
    {
      v177 = v66;
      if ( dword_1400825D4 != 2 )
      {
        goto LABEL_327;
      }
    }
    if ( ((v121 = *((_QWORD *)v116 + 2), !(_WORD)v121) || v121 > (unsigned int)dword_1400825D8) && !v197 )
    {
      v122 = 256;
    }
    else
    {
LABEL_327:
      v122 = 0;
    }
    *((_DWORD *)v66 + 7) = v122 | *((_DWORD *)v66 + 7) & 0xFFFFFEFF;
  }
  if ( a12 )
  {
    a14 = *(_QWORD *)(a12 + 16);
  }
  *(_QWORD *)(*((_QWORD *)v66 + 52) + 48LL) = a14;
  SyncObject = VIDMM_GLOBAL::CommitGlobalBackingStore((VIDMM_GLOBAL *)v25, v66);
  if ( SyncObject < 0 )
  {
    goto LABEL_357;
  }
  if ( (v64 & 0x4000) != 0 )
  {
    *((_DWORD *)v66 + 7) |= 0x20u;
  }
  v124 = *((_DWORD *)v66 + 6) & 0xEFFFFFFF;
  v125 = v176[0];
  v126 = a1;
  v127 = v176[0];
  *((_QWORD *)v66 + 8) = a17;
  v128 = (a17 != 0 ? 0x10000000 : 0) | v124;
  *((_DWORD *)v66 + 6) = v128 ^ (v128 ^ (a16 << 29)) & 0x20000000;
  *((_DWORD *)v184 + 12) = a15;
  *((_QWORD *)v66 + 15) = (char *)v66 + 112;
  *((_QWORD *)v66 + 14) = (char *)v66 + 112;
  v169 = (*((_DWORD *)v66 + 6) & 0x80) != 0;
  MostPreferredSegment = VIDMM_GLOBAL::GetMostPreferredSegment((VIDMM_GLOBAL *)a1, v127, a9, &v169);
  *((_DWORD *)v66 + 6) = v130 ^ ((unsigned __int16)v130 ^ (v169 << 10)) & 0x400;
  if ( !VIDMM_GLOBAL::VerifyBudgetGroups(
          (VIDMM_GLOBAL *)a1,
          v125,
          a7,
          MostPreferredSegment,
          (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v182) )
  {
    return 3221225485LL;
  }
  v131 = *((_DWORD *)v66 + 6) & 0xFFE01FFF | ((v182 & 0xF0) << 13) & 0xFFFE1FFF | ((v182 & 0xF) << 13);
  *((_DWORD *)v66 + 6) = v131;
  if ( (v64 & 0x10) != 0 || (v64 & 0x20) != 0 )
  {
    *((_BYTE *)v66 + 42) = 1;
  }
  v132 = a18;
  *((_QWORD *)v66 + 8) = a18;
  *((_DWORD *)v66 + 6) = v131 & 0xFFFFFEFF | (a18 != 0 ? 0x100 : 0);
  if ( (v64 & 0x1000) != 0 )
  {
    v133 = v183;
    v134 = (_QWORD *)((char *)v183 + 48);
    if ( !*((_QWORD *)v183 + 6) )
    {
      Physical = VIDMM_GLOBAL::AllocatePhysical(j, v175, (void **)v183 + 6);
      v75 = *v134 == 0LL;
      *((_QWORD *)v133 + 7) = Physical;
      if ( v75 )
      {
        SyncObject = -1073741801;
LABEL_358:
        if ( (*((_DWORD *)v66 + 8) & 0x20) != 0 )
        {
          VIDMM_GLOBAL::UncommitGlobalBackingStore((VIDMM_GLOBAL *)v126, v66, 1);
        }
        v153 = *((_QWORD *)v66 + 52);
        if ( v153 )
        {
          if ( *(_QWORD *)(v153 + 32) )
          {
            for ( k = 0LL; k < 16; k += 8LL )
            {
              v155 = *(struct _VIDSCH_SYNC_OBJECT **)(k + *(_QWORD *)(*((_QWORD *)v66 + 52) + 32LL));
              if ( v155 )
              {
                VidSchDestroySyncObject(v155);
              }
            }
            operator delete(*(void **)(*((_QWORD *)v66 + 52) + 32LL));
          }
          v156 = *(int **)(*((_QWORD *)v66 + 52) + 24LL);
          if ( v156 )
          {
            VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(v156);
          }
          operator delete(*((void **)v66 + 52));
        }
        v157 = (KSPIN_LOCK *)*((_QWORD *)v66 + 48);
        if ( !v157 )
        {
          goto LABEL_375;
        }
        VIDMM_GLOBAL::FreeCrossAdapterDataDpc(v71, v157, v66);
        v71 = (VIDMM_GLOBAL *)(unsigned int)_InterlockedDecrement(*((volatile signed __int32 **)v66 + 48));
        if ( !(_DWORD)v71 )
        {
          v158 = *(VIDMM_GLOBAL **)(*((_QWORD *)v66 + 48) + 48LL);
          if ( v158 )
          {
            VIDMM_GLOBAL::FreePhysical(v158);
          }
          VIDMM_GLOBAL::DestroyCrossAdapterAllocation(v158, *((struct VIDMM_CROSSADAPTER_ALLOC **)v66 + 48));
          v71 = a19;
          *(_QWORD *)a19 = 0LL;
          goto LABEL_375;
        }
        if ( (int)v71 >= 0 )
        {
LABEL_375:
          if ( *(_QWORD *)v66 )
          {
            VIDMM_PHYSICAL_ADAPTER::DestroyPhysicalAllocation(v71, *(struct VIDMM_PHYSICAL_ALLOC **)v66);
            *(_QWORD *)v66 = 0LL;
          }
          VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'(v66);
          return (unsigned int)SyncObject;
        }
        v159 = (int *)*((_QWORD *)v66 + 48);
        v160 = *v159;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v159, v160, 0LL);
        WdLogGlobalForLineNumber = 195;
LABEL_380:
        _InterlockedAdd(&dword_1400826B4, 1u);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 3237;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          v161,
          (__int64)L"Couldn't allocate memory for allocation.\n",
          3237LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
    }
    PhysicalAddress = MmGetPhysicalAddress(*((PVOID *)v133 + 7));
    v132 = a18;
    *((PHYSICAL_ADDRESS *)v133 + 8) = PhysicalAddress;
  }
  v137 = j;
  if ( !v132 )
  {
    SyncObject = SysMmAllocateLogicalMemory(*((struct SYSMM_ADAPTER **)a1[3] + 28), j, v66, (void **)v66 + 49);
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry1(1LL, (__int64)v66);
      WdLogGlobalForLineNumber = 3660;
      DxgkLogInternalTriageEvent(
        v138,
        0x40000LL,
        v139,
        (__int64)L"Failed to allocate logical address range for global alloc 0x%.16I64x",
        (__int64)v66,
        0LL,
        0LL,
        0LL);
      goto LABEL_358;
    }
  }
  *((_QWORD *)v66 + 47) = VIDMM_PARTITION::GetAdapterInfo(v187, (struct VIDMM_GLOBAL *)a1);
  _InterlockedAdd((volatile signed __int32 *)(v140 + 36), 1u);
  if ( *(_DWORD *)(v140 + 32)
    || (*((_DWORD *)v66 + 7) & 0x4800) != 0
    || (**((_DWORD **)v66 + 52) & 0x4002003A) != 0
    || (*((_DWORD *)v66 + 6) & 0x100) != 0 )
  {
    v30 = 0;
  }
  *((_DWORD *)v66 + 7) = v30 | *((_DWORD *)v66 + 7) & 0xFFFBFFFF;
  AllocationHint = VidMmGetAllocationHint(v66);
  if ( (byte_140082241 & 0x10) != 0 )
  {
    v142 = *((_WORD *)v66 + 12) & 0x3F;
    v143 = *((_QWORD *)v66 + 28);
    SlicePitch = AllocationHint->v1.SlicePitch;
    Depth = AllocationHint->v1.Depth;
    Pitch = AllocationHint->v1.Pitch;
    Height = AllocationHint->v1.Height;
    v198 = v142;
    Width = AllocationHint->v1.Width;
    ByteOffset = AllocationHint->v1.ByteOffset;
    SwizzledFormat = AllocationHint->v1.SwizzledFormat;
    Format = AllocationHint->v1.Format;
    LODWORD(v183) = AllocationHint->v1.Flags.Value;
    v176[0] = AllocationHint->Version;
    v188 = *((_QWORD *)v177 + 1);
    v184 = a1[3];
    v186 = *(_QWORD *)(a2 + 24);
    CurrentProcessId = PsGetCurrentProcessId();
    v168 = v143;
    v137 = j;
    v167 = Pitch;
    v66 = v177;
    McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
      SwizzledFormat,
      &EventCreateAdapterAllocation,
      v149,
      (__int64)CurrentProcessId,
      v186,
      (char)v184,
      v20,
      j,
      v175,
      v162,
      a7,
      *(_BYTE *)&a9.0,
      v165,
      a8,
      a15,
      (char)v177,
      v188,
      v166,
      v176[0],
      (char)v183,
      Format,
      SwizzledFormat,
      ByteOffset,
      Width,
      Height,
      v167,
      Depth,
      SlicePitch,
      0,
      v168,
      v198,
      a18 != 0);
    v126 = a1;
  }
  _InterlockedAdd((volatile signed __int32 *)v126 + 1894, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v126 + 948, v137);
  _InterlockedAdd64((volatile signed __int64 *)v126 + 5025, v137);
  v150 = *(_QWORD *)(a2 + 16);
  if ( v150 )
  {
    VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT::AddAllocation(
      (VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT *)(v150 + 208),
      v137);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v150) + 24) = v66;
    WdLogGlobalForLineNumber = 3737;
  }
  *a20 = v66;
  return 0LL;
}
