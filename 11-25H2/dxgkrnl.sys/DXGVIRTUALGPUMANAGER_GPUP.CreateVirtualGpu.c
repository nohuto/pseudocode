/*
 * XREFs of ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGK_VIRTUAL_GPU@@QEAA@PEAVADAPTER_RENDER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiCreateVirtualGpu@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@@Z
 *     ?DdiSetVirtualGpuResources@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETVIRTUALGPURESOURCES@@@Z
 *     ?EnableDirtyBitTrackingForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetPartitionId@DXGVIRTUALGPUMANAGER@@QEAAJIPEAI@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?InitializeDirtyBitplaneForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 *     ?ReportState@DXGK_VIRTUAL_GPU@@QEAAXXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmQuerySegmentStatistics@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@GIPEAU_D3DKMT_QUERYSTATISTICS_SEGMENT_INFORMATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrIsSoftBoot
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::CreateVirtualGpu(
        DXGVIRTUALGPUMANAGER_GPUP *this,
        struct _DXGKARG_CREATEVIRTUALGPU *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        void *a6)
{
  DXGVIRTUALGPUMANAGER_GPUP *v7; // r12
  struct DXGADAPTER *v8; // r13
  __int64 v9; // r15
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // rbx
  int v12; // esi
  struct DXGDEVICE *v13; // rsi
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r8
  ULONG PartitionId; // eax
  ULONG v20; // ecx
  __int64 StandardAllocation; // rdi
  _DWORD *v22; // rsi
  char v23; // bl
  DXGK_VIRTUAL_GPU *v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rbx
  DXGK_VIRTUAL_GPU *v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  int VirtualGpu; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 NumMemorySegments; // rax
  unsigned __int64 v39; // rdi
  __int64 v40; // rax
  bool v41; // cf
  SIZE_T v42; // rax
  char *v43; // rax
  char *v44; // rbx
  __int64 v45; // rax
  int SavedAdapterState; // eax
  _DWORD *v47; // rcx
  unsigned int i; // edx
  ULONG v49; // r10d
  __int64 j; // rdx
  __int64 v51; // rdi
  unsigned int v52; // ebx
  DXGDEVICE *v53; // rbx
  __int64 v54; // rdi
  unsigned int v55; // ebx
  unsigned int v56; // eax
  __int64 v57; // rdi
  int v58; // ecx
  __int64 v59; // rdi
  __int64 v60; // rax
  _QWORD *v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rax
  int v64; // eax
  __int64 v65; // rdx
  unsigned __int64 v66; // rsi
  __int64 v67; // r8
  int v68; // ebx
  __int64 v69; // rsi
  _QWORD *v70; // r9
  __int64 v71; // rdx
  __int64 v72; // r8
  ULONG v73; // ecx
  int SegmentStatistics; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  __int64 v78; // r12
  __int64 *p_MemorySegmentOffset; // rbx
  NTSTATUS v80; // eax
  PVOID v81; // rbx
  PVOID v82; // rcx
  __int64 Object; // [rsp+20h] [rbp-E0h]
  __int64 Objecta; // [rsp+20h] [rbp-E0h]
  __int64 HandleInformation; // [rsp+28h] [rbp-D8h]
  unsigned int v86; // [rsp+54h] [rbp-ACh]
  unsigned int v87; // [rsp+54h] [rbp-ACh]
  unsigned int v88; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v89; // [rsp+5Ch] [rbp-A4h] BYREF
  DXGDEVICE *VirtualGpuDevice; // [rsp+60h] [rbp-A0h]
  _QWORD *v91; // [rsp+68h] [rbp-98h]
  struct DXGADAPTER *v92; // [rsp+70h] [rbp-90h]
  void *v93; // [rsp+78h] [rbp-88h]
  PVOID Current; // [rsp+80h] [rbp-80h] BYREF
  int v95; // [rsp+88h] [rbp-78h] BYREF
  __int64 v96; // [rsp+90h] [rbp-70h]
  unsigned __int64 v97; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v98; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h]
  _BYTE v100[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-40h]
  union _LARGE_INTEGER v102; // [rsp+C8h] [rbp-38h] BYREF
  DXGVIRTUALGPUMANAGER_GPUP *v103; // [rsp+D0h] [rbp-30h]
  _BYTE v104[24]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v105[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v106[24]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v107[54]; // [rsp+120h] [rbp+20h] BYREF
  UINT64 Size; // [rsp+2D0h] [rbp+1D0h] BYREF
  UINT Alignment; // [rsp+2D8h] [rbp+1D8h]
  ULONG DriverSegmentId; // [rsp+2DCh] [rbp+1DCh]
  UINT PrivateDriverData; // [rsp+2E0h] [rbp+1E0h]
  int v112; // [rsp+2E4h] [rbp+1E4h]
  _KAPC_STATE ApcState; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v114[160]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v115[144]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _DWORD v116[40]; // [rsp+450h] [rbp+350h] BYREF
  _DXGKARG_SETVIRTUALGPURESOURCES v117; // [rsp+4F0h] [rbp+3F0h] BYREF
  _BYTE v118[992]; // [rsp+518h] [rbp+418h] BYREF

  Handle = a6;
  v93 = 0LL;
  v7 = this;
  v103 = this;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1338;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != nullptr", 1338LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)Current + 102) |= 0x40u;
  v92 = *(struct DXGADAPTER **)(*((_QWORD *)v7 + 4) + 16LL);
  v8 = v92;
  v9 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 171);
  v96 = v9;
  memset(&ApcState, 0, sizeof(ApcState));
  v10 = (unsigned __int64 *)(v9 + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 216), 0);
  *(_QWORD *)(v9 + 224) = KeGetCurrentThread();
  v11 = (unsigned __int64 *)(*((_QWORD *)v7 + 4) + 24LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v11, 0);
  v11[1] = (unsigned __int64)KeGetCurrentThread();
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v105, v8, 1);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v115, v8, 0LL);
  v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v115, 0LL);
  if ( v12 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v115);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v105);
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v9 + 224) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 216), 0);
LABEL_7:
    KeLeaveCriticalRegion();
    return (unsigned int)v12;
  }
  KeStackAttachProcess(*(PRKPROCESS *)(v9 + 56), &ApcState);
  VirtualGpuDevice = DXGPROCESS::GetVirtualGpuDevice((DXGPROCESS *)v9, *((struct ADAPTER_RENDER **)v7 + 4));
  v13 = VirtualGpuDevice;
  KeUnstackDetachProcess(&ApcState);
  if ( !VirtualGpuDevice )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1378;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create partitioned GPU device 0x%I64x",
      1378LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v115);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v105);
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v9 + 224) = 0LL;
    ExReleasePushLockExclusiveEx(v10, 0);
    v12 = -1073741801;
    goto LABEL_7;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v115);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v105);
  v11[1] = 0LL;
  ExReleasePushLockExclusiveEx(v11, 0);
  KeLeaveCriticalRegion();
  *(_QWORD *)(v9 + 224) = 0LL;
  ExReleasePushLockExclusiveEx(v10, 0);
  KeLeaveCriticalRegion();
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v100,
    v13);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104, v8, 1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v114, (__int64)v13, 2, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v114, 0LL);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v13, v16);
    WdLogGlobalForLineNumber = 1393;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v100);
    return v17;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v106, (struct _KTHREAD **)v7 + 5);
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305637) )
  {
    PartitionId = a2->PartitionId;
    if ( a2->PartitionId == 0xFFFF )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1481;
      LODWORD(StandardAllocation) = -1073741637;
      goto LABEL_115;
    }
    v20 = *((_DWORD *)v7 + 3);
    if ( PartitionId >= v20 )
    {
      WdLogSingleEntry2(2LL, PartitionId, v20);
      HandleInformation = *((unsigned int *)v7 + 3);
      Object = a2->PartitionId;
      WdLogGlobalForLineNumber = 1461;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The PartitionId supplied is greater that the number of available GPU partitions: 0x%I64x 0x%I64x",
        Object,
        HandleInformation,
        0LL,
        0LL,
        0LL);
LABEL_14:
      LODWORD(StandardAllocation) = -1073741811;
LABEL_115:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v106);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v100);
      return (unsigned int)StandardAllocation;
    }
    v22 = 0LL;
    v23 = 1;
    v24 = *(DXGK_VIRTUAL_GPU **)(*((_QWORD *)v7 + 3) + 8LL * PartitionId);
    if ( !v24 )
    {
      WdLogSingleEntry1(2LL, PartitionId);
      Objecta = a2->PartitionId;
      WdLogGlobalForLineNumber = 1470;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The PartitionId refers to a vGPU that has not yet been created: 0x%I64x",
        Objecta,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_14;
    }
LABEL_25:
    VirtualGpu = ADAPTER_RENDER::DdiCreateVirtualGpu(*((ADAPTER_RENDER **)v7 + 4), a2, v18);
    LODWORD(StandardAllocation) = VirtualGpu;
    if ( VirtualGpu < 0 )
    {
      WdLogSingleEntry1(3LL, VirtualGpu);
      WdLogGlobalForLineNumber = 1489;
LABEL_109:
      if ( v93 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v93);
      }
      if ( v24 )
      {
        (*(void (__fastcall **)(DXGVIRTUALGPUMANAGER_GPUP *, DXGK_VIRTUAL_GPU *))(*(_QWORD *)v7 + 24LL))(v7, v24);
      }
      goto LABEL_115;
    }
    if ( v23 )
    {
      v35 = *(_QWORD *)(*((_QWORD *)v7 + 3) + 8LL * a2->PartitionId);
      v36 = *(_QWORD *)&a2->UserModeVirtualDeviceProvider.Data1 - *(_QWORD *)(v35 + 36);
      if ( !v36 )
      {
        v36 = *(_QWORD *)a2->UserModeVirtualDeviceProvider.Data4 - *(_QWORD *)(v35 + 44);
      }
      if ( v36 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1496;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pArgs->UserModeVirtualDeviceProvider == m_pVirtualGpu[pArgs->PartitionId]->UserModeDllId",
          1496LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v37 = *(_QWORD *)(*((_QWORD *)v7 + 3) + 8LL * a2->PartitionId);
      if ( a2->VirtualGpuLuid.LowPart != *(_DWORD *)(v37 + 28) || a2->VirtualGpuLuid.HighPart != *(_DWORD *)(v37 + 32) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1497;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"RtlEqualLuid(&pArgs->VirtualGpuLuid, &m_pVirtualGpu[pArgs->PartitionId]->VirtualGpuLuid)",
          1497LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( Handle )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1498;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"vGPUHandle == nullptr", 1498LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      *((_BYTE *)v24 + 192) = 1;
      *(CLSID *)((char *)v24 + 36) = a2->UserModeVirtualDeviceProvider;
      RtlCopyLuid((PLUID)((char *)v24 + 28), &a2->VirtualGpuLuid);
      NumMemorySegments = a2->NumMemorySegments;
      if ( (unsigned int)NumMemorySegments > 0x20 )
      {
        WdLogSingleEntry1(3LL, (unsigned int)NumMemorySegments);
        WdLogGlobalForLineNumber = 1507;
        LODWORD(StandardAllocation) = -1073741811;
        goto LABEL_109;
      }
      if ( (_DWORD)NumMemorySegments )
      {
        v39 = a2->NumMemorySegments;
        v40 = 112 * NumMemorySegments;
        if ( !is_mul_ok(v39, 0x70uLL) )
        {
          v40 = -1LL;
        }
        v41 = __CFADD__(v40, 8LL);
        v42 = v40 + 8;
        if ( v41 )
        {
          v42 = -1LL;
        }
        v43 = (char *)operator new[](v42, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v43 )
        {
          v44 = v43 + 8;
          *(_QWORD *)v43 = v39;
          `vector constructor iterator'(
            v43 + 8,
            112LL,
            v39,
            (void (__fastcall *)(char *))DXGK_GPUP_ALLOCATION_INFO::DXGK_GPUP_ALLOCATION_INFO);
        }
        else
        {
          v44 = 0LL;
        }
        *((_QWORD *)v24 + 23) = v44;
        if ( !v44 )
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1516;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate allocations array",
            1516LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(StandardAllocation) = -1073741801;
          goto LABEL_109;
        }
        *((_DWORD *)v24 + 42) = a2->NumMemorySegments;
      }
      if ( DpiKsrIsSoftBoot() )
      {
        v45 = *((_QWORD *)v7 + 4);
        v95 = 0;
        v98 = 0LL;
        SavedAdapterState = DpiKsrGetSavedAdapterState(
                              *(_QWORD *)(*(_QWORD *)(v45 + 16) + 216LL),
                              (__int64)&v95,
                              (__int64)&v98);
        StandardAllocation = SavedAdapterState;
        if ( SavedAdapterState < 0 )
        {
          WdLogSingleEntry1(2LL, SavedAdapterState);
          WdLogGlobalForLineNumber = 1539;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find saved GPU-P state. Status: 0x%I64x",
            StandardAllocation,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_109;
        }
        if ( v98 )
        {
          v47 = v98 + 1;
          for ( i = 0; i < *v98; ++i )
          {
            if ( *v47 == a2->PartitionId )
            {
              v49 = a2->NumMemorySegments;
              if ( v47[2] != v49 )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 1552;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"NumMemorySegments in saved virtual function and new vGPU is different",
                  1552LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_109;
              }
              v22 = v47 + 4;
              for ( j = 0LL; (unsigned int)j < v49; j = (unsigned int)(j + 1) )
              {
                if ( v22[6 * j] != a2->SegmentInfo[j].DriverSegmentId
                  || *(_QWORD *)&v22[6 * j + 4] != a2->SegmentInfo[j].Size
                  || v22[6 * j + 1] != a2->SegmentInfo[j].Alignment )
                {
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 1562;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Segment parameters in the saved data do not match",
                    1562LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_109;
                }
              }
              break;
            }
            v47 = (_DWORD *)((char *)v47 + (unsigned int)v47[3]);
          }
        }
      }
      v51 = 0LL;
      v91 = (_QWORD *)((char *)v24 + 184);
      while ( 1 )
      {
        v52 = a2->NumMemorySegments;
        v86 = v51;
        if ( (unsigned int)v51 >= v52 )
        {
          break;
        }
        v112 = 0;
        memset(v107, 0, 0x1A8uLL);
        v53 = VirtualGpuDevice;
        LODWORD(v107[0]) |= 0x200u;
        LODWORD(v107[2]) = 5;
        HIDWORD(v107[0]) = *((_DWORD *)VirtualGpuDevice + 117);
        v107[3] = &Size;
        Size = a2->SegmentInfo[v51].Size;
        Alignment = a2->SegmentInfo[v51].Alignment;
        DriverSegmentId = a2->SegmentInfo[v51].DriverSegmentId;
        PrivateDriverData = a2->SegmentInfo[v51].PrivateDriverData;
        KeStackAttachProcess(*(PRKPROCESS *)(v96 + 56), &ApcState);
        StandardAllocation = (int)DXGDEVICE::CreateStandardAllocation(
                                    v53,
                                    (struct _D3DKM_CREATESTANDARDALLOCATION *)v107,
                                    0LL);
        KeUnstackDetachProcess(&ApcState);
        if ( (int)StandardAllocation < 0 )
        {
          WdLogSingleEntry1(3LL, StandardAllocation);
          WdLogGlobalForLineNumber = 1602;
          goto LABEL_109;
        }
        v54 = v96;
        v55 = HIDWORD(v107[6]);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v96 + 248));
        v56 = (v55 >> 6) & 0xFFFFFF;
        if ( v56 < *(_DWORD *)(v54 + 296)
          && (v57 = *(_QWORD *)(v54 + 280), ((v55 >> 25) & 0x60) == (*(_BYTE *)(v57 + 16LL * v56 + 8) & 0x60))
          && (*(_DWORD *)(v57 + 16LL * v56 + 8) & 0x2000) == 0
          && (v58 = *(_DWORD *)(v57 + 16LL * v56 + 8) & 0x1F) != 0 )
        {
          if ( v58 == 5 )
          {
            v59 = *(_QWORD *)(v57 + 16LL * v56);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v59 = 0LL;
          }
        }
        else
        {
          v59 = 0LL;
        }
        v60 = v96;
        _InterlockedDecrement((volatile signed __int32 *)(v96 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v60 + 248), 0);
        KeLeaveCriticalRegion();
        v61 = (_QWORD *)((char *)v24 + 184);
        v62 = 112LL * v86;
        v91 = (_QWORD *)((char *)v24 + 184);
        v63 = *((_QWORD *)v24 + 23);
        v101 = v62;
        *(_QWORD *)(v62 + v63) = v59;
        if ( v22 )
        {
          v64 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VirtualGpuDevice + 2)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 1176LL))(
                  *(_QWORD *)(*((_QWORD *)v7 + 4) + 768LL),
                  *(_QWORD *)(*(_QWORD *)(v62 + *v61) + 24LL),
                  (unsigned int)v22[6 * v86],
                  *(_QWORD *)&v22[6 * v86 + 2]);
        }
        else
        {
          v64 = VIDMM_EXPORT::VidMmPinAllocation(
                  *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 4) + 768LL),
                  *(struct VIDMM_MULTI_ALLOC **)(*(_QWORD *)(v62 + *v61) + 24LL),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
        }
        LODWORD(StandardAllocation) = v64;
        if ( v64 < 0 )
        {
          WdLogSingleEntry1(2LL, v64);
          WdLogGlobalForLineNumber = 1654;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to pin virtual GPU allocation. Status = 0x%I64x",
            (int)StandardAllocation,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_109;
        }
        v65 = v101;
        v51 = v86 + 1;
        *(_QWORD *)(v101 + *v61 + 16) = Size;
        *(_DWORD *)(v65 + *v61 + 24) = Alignment;
      }
      v66 = 0LL;
      memset(v117.MemoryInfo, 0, sizeof(v117.MemoryInfo));
      memset(v118, 0, sizeof(v118));
      v117.PartitionId = a2->PartitionId;
      v117.NumMemoryAllocations = v52;
      StandardAllocation = 0LL;
      while ( 1 )
      {
        v87 = StandardAllocation;
        if ( (unsigned int)StandardAllocation >= a2->NumMemorySegments )
        {
          break;
        }
        v88 = 0;
        v102.QuadPart = 0LL;
        v97 = 0LL;
        v68 = *((_DWORD *)v92 + 1290);
        memset(v116, 0, 0x98uLL);
        v69 = 112 * StandardAllocation;
        VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
          *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 4) + 768LL),
          *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*(_QWORD *)(*(_QWORD *)(112 * StandardAllocation + *v91) + 48LL) + 8LL),
          &v88,
          &v102,
          &v97);
        v70 = v91;
        v71 = StandardAllocation;
        v72 = *v91;
        v73 = v88;
        v117.MemoryInfo[v71].DriverAllocationHandle = *(HANDLE *)(*(_QWORD *)(*(_QWORD *)(112 * StandardAllocation + *v91)
                                                                            + 48LL)
                                                                + 16LL);
        v117.MemoryInfo[v71].AllocationAddress.MemorySegmentOffset = v97;
        v117.MemoryInfo[v71].AllocationAddress.MemorySegmentId = v73;
        v117.MemoryInfo[v71].AllocationSize = a2->SegmentInfo[StandardAllocation].Size;
        *(_DWORD *)(v69 + v72 + 28) = v73;
        *(_QWORD *)(v69 + *v70 + 8) = v97;
        SegmentStatistics = VIDMM_EXPORT::VidMmQuerySegmentStatistics(
                              *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 4) + 768LL),
                              0,
                              v88 - 1,
                              (struct _D3DKMT_QUERYSTATISTICS_SEGMENT_INFORMATION *)v116);
        v66 = 0LL;
        LODWORD(StandardAllocation) = SegmentStatistics;
        if ( SegmentStatistics < 0 )
        {
          WdLogSingleEntry1(3LL, SegmentStatistics);
          WdLogGlobalForLineNumber = 1699;
          goto LABEL_109;
        }
        if ( (v68 & 1) != 0 && !v116[10] )
        {
          v75 = DXGK_VIRTUAL_GPU_GPUP::InitializeDirtyBitplaneForAllocation(v24, v87);
          LODWORD(StandardAllocation) = v75;
          if ( v75 < 0 )
          {
            WdLogSingleEntry1(3LL, v75);
            WdLogGlobalForLineNumber = 1708;
            goto LABEL_109;
          }
          if ( (v68 & 2) != 0 )
          {
            v76 = DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation(v24, v87, v67);
            v66 = 0LL;
            LODWORD(StandardAllocation) = v76;
            if ( v76 < 0 )
            {
              WdLogSingleEntry1(3LL, v76);
              WdLogGlobalForLineNumber = 1717;
              goto LABEL_109;
            }
          }
          else
          {
            v66 = 0LL;
          }
        }
        StandardAllocation = v87 + 1;
        v91 = (_QWORD *)((char *)v24 + 184);
      }
      v77 = ADAPTER_RENDER::DdiSetVirtualGpuResources(*((ADAPTER_RENDER **)v7 + 4), &v117, v67);
      StandardAllocation = v77;
      if ( bTracingEnabled )
      {
        DxgkLogInternalTriageEvent(
          (__int64)v92,
          196610LL,
          a2->PartitionId,
          L"Setting vGPU resources with %1 segments returns %2",
          a2->NumMemorySegments,
          v77,
          0LL,
          0LL,
          0LL);
        if ( a2->NumMemorySegments )
        {
          v78 = (__int64)v92;
          p_MemorySegmentOffset = (__int64 *)&v117.MemoryInfo[0].AllocationAddress.MemorySegmentOffset;
          do
          {
            DxgkLogInternalTriageEvent(
              v78,
              196610LL,
              a2->PartitionId,
              L"vGPU has a resource set on segment %1 at offset %2 with a size of %3",
              *((unsigned int *)p_MemorySegmentOffset - 2),
              *p_MemorySegmentOffset,
              p_MemorySegmentOffset[1],
              0LL,
              0LL);
            p_MemorySegmentOffset += 4;
            ++v66;
          }
          while ( v66 < a2->NumMemorySegments );
          v7 = v103;
        }
      }
      if ( (int)StandardAllocation < 0 )
      {
        WdLogSingleEntry1(3LL, StandardAllocation);
        WdLogGlobalForLineNumber = 1750;
        goto LABEL_109;
      }
      Current = 0LL;
      v80 = ObReferenceObjectByHandle(Handle, 0x20000u, (POBJECT_TYPE)IoFileObjectType, 0, &Current, 0LL);
      v81 = Current;
      LODWORD(StandardAllocation) = v80;
      if ( v80 < 0 )
      {
        WdLogSingleEntry1(3LL, v80);
        WdLogGlobalForLineNumber = 1760;
        goto LABEL_109;
      }
      if ( *((_QWORD *)Current + 4) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1768;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The device file handle to bind to the new vGPU has already been bound to some other object.",
          1768LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(StandardAllocation) = -1073741816;
        ObfDereferenceObject(v81);
        goto LABEL_109;
      }
      v82 = Current;
      *((_QWORD *)Current + 4) = v93;
      *((_QWORD *)v24 + 20) = v81;
      ObfDereferenceObject(v82);
    }
    DXGK_VIRTUAL_GPU::ReportState(v24, v37, v34);
    LODWORD(StandardAllocation) = 0;
    goto LABEL_115;
  }
  v25 = a2->PartitionId;
  v89 = 0xFFFF;
  LODWORD(StandardAllocation) = DXGVIRTUALGPUMANAGER::GetTargetPartitionId(v7, v25, &v89);
  if ( (int)StandardAllocation < 0 )
  {
    goto LABEL_115;
  }
  v26 = v89;
  a2->PartitionId = v89;
  v27 = (DXGK_VIRTUAL_GPU *)operator new(0x168uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v24 = v27;
  if ( v27 )
  {
    DXGK_VIRTUAL_GPU::DXGK_VIRTUAL_GPU(v27, *((struct ADAPTER_RENDER **)v7 + 4), 0);
    *(_QWORD *)v24 = &DXGK_VIRTUAL_GPU_GPUP::`vftable';
    *((_DWORD *)v24 + 56) = -1;
    *((_QWORD *)v24 + 25) = 0LL;
    *((_QWORD *)v24 + 26) = 0LL;
    *((_DWORD *)v24 + 54) = 0;
    *((_DWORD *)v24 + 55) = 31;
    `vector constructor iterator'(
      (char *)v24 + 232,
      48LL,
      2LL,
      (void (__fastcall *)(char *))DXGK_TRANSPORT_BUFFER::DXGK_TRANSPORT_BUFFER);
    v93 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v93 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1435;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Not enough memory to allocate the DXGSHAREDVGPUOBJECT for handle tracking.",
        1435LL,
        0LL,
        0LL,
        0LL,
        0LL);
      (**(void (__fastcall ***)(DXGK_VIRTUAL_GPU *, __int64))v24)(v24, 1LL);
      LODWORD(StandardAllocation) = -1073741801;
      goto LABEL_115;
    }
    *((_QWORD *)v24 + 11) = Current;
    *((_DWORD *)v24 + 6) = v26;
    *((_QWORD *)v24 + 22) = v13;
    *(_QWORD *)(*((_QWORD *)v7 + 3) + 8 * v26) = v24;
    ++*((_DWORD *)v7 + 4);
    DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_GPUP *)((char *)v7 + 72));
    v28 = (_QWORD *)((char *)v7 + 104);
    v29 = *((_QWORD *)v7 + 13);
    v30 = (_QWORD *)((char *)v24 + 120);
    if ( *(DXGVIRTUALGPUMANAGER_GPUP **)(v29 + 8) != (DXGVIRTUALGPUMANAGER_GPUP *)((char *)v7 + 104) )
    {
      __fastfail(3u);
    }
    *v30 = v29;
    v22 = 0LL;
    *((_QWORD *)v24 + 16) = v28;
    *(_QWORD *)(v29 + 8) = v30;
    *v28 = v30;
    *((_QWORD *)v7 + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v7 + 9, 0);
    KeLeaveCriticalRegion();
    v31 = v93;
    v32 = (__int64)v92;
    *((_DWORD *)v93 + 2) = v26;
    v23 = 0;
    *v31 = v32;
    goto LABEL_25;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v106);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v100);
  return 3221225495LL;
}
