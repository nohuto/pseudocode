/*
 * XREFs of ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?CreateStandardAllocCallout@@YAXPEAX@Z
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkpExpandStackAndCreateStandardAllocation@@YAJPEAVDXGDEVICE@@PEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_MSRC110751__private_IsEnabledDeviceUsageNoInline
 *     GetPixelSizeInBytes
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::CreateStandardAllocation(
        DXGDEVICE *this,
        struct _D3DKM_CREATESTANDARDALLOCATION *a2,
        struct COREDEVICEACCESS *a3)
{
  __int64 v5; // rax
  _EX_RUNDOWN_REF *v6; // rbx
  __int64 v7; // r14
  UINT NumDifferentPhysicalAdapters; // r13d
  int v9; // ecx
  D3DDDI_ALLOCATIONINFO *Pool2; // r12
  __int64 v11; // r8
  __int64 v12; // r14
  ADAPTER_RENDER *v13; // rcx
  D3DKMDT_STANDARDALLOCATION_TYPE v14; // eax
  int StandardAllocationDriverData; // eax
  __int64 v16; // r8
  SIZE_T AllocationPrivateDriverDataSize; // rcx
  __int64 v18; // rdi
  const wchar_t *v19; // r9
  UINT v20; // r14d
  PVOID v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  unsigned int *v25; // r14
  int v26; // ecx
  unsigned int PixelSizeInBytes; // eax
  __int64 v28; // rcx
  unsigned int v29; // ecx
  char v30; // dl
  int Allocation; // eax
  __int64 i; // rax
  unsigned int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // r8
  int v36; // edx
  _EX_RUNDOWN_REF *v37; // rdx
  __int64 v38; // rcx
  int v39; // edx
  __int64 v40; // rax
  const wchar_t *v41; // r9
  __int64 v42; // rdx
  struct DXGPROCESS *Current; // rdi
  __int64 v44; // rax
  __int64 v45; // r10
  int v46; // r8d
  struct DXGRESOURCE *v47; // rbx
  __int64 v48; // rax
  int v49; // r8d
  bool v50; // zf
  __int64 v51; // rax
  void **p_pPrivateDriverData; // r12
  __int64 v53; // rbx
  unsigned int v55; // [rsp+80h] [rbp-80h]
  unsigned int v56; // [rsp+80h] [rbp-80h]
  char v57; // [rsp+84h] [rbp-7Ch]
  unsigned int v58; // [rsp+88h] [rbp-78h]
  D3DKMT_CREATESTANDARDALLOCATION *v59; // [rsp+90h] [rbp-70h]
  unsigned int *v60; // [rsp+98h] [rbp-68h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  struct COREDEVICEACCESS *v62; // [rsp+A0h] [rbp-60h] BYREF
  _EX_RUNDOWN_REF *v63; // [rsp+A8h] [rbp-58h] BYREF
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v64; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+E0h] [rbp-20h]
  struct _D3DKMT_CREATEALLOCATION v66; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v67[32]; // [rsp+140h] [rbp+40h] BYREF
  PVOID P; // [rsp+160h] [rbp+60h]
  _BYTE v69[384]; // [rsp+168h] [rbp+68h] BYREF
  UINT v70; // [rsp+2E8h] [rbp+1E8h]

  v62 = a3;
  memset(&v66, 0, sizeof(v66));
  v5 = *((_QWORD *)this + 2);
  v6 = 0LL;
  v59 = 0LL;
  v63 = 0LL;
  v58 = 0;
  v7 = *(_QWORD *)(v5 + 16);
  NumDifferentPhysicalAdapters = 1;
  if ( *((_DWORD *)a2 + 4) == 1 && (*(_BYTE *)(v7 + 3071) || DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(v5 + 16))) )
  {
LABEL_8:
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v7);
    goto LABEL_9;
  }
  if ( DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) && *((_DWORD *)a2 + 4) == 4 )
  {
    v9 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL);
    if ( ((v9 - 1) & 0xFFFFFFFC) != 0 || v9 == 2 )
    {
      goto LABEL_12;
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( *((_DWORD *)a2 + 4) == 1 && !*(_QWORD *)(v7 + 3168) )
  {
    *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) = 0;
  }
LABEL_12:
  Pool2 = 0LL;
  P = 0LL;
  v70 = 0;
  if ( NumDifferentPhysicalAdapters <= 4 )
  {
    Pool2 = (D3DDDI_ALLOCATIONINFO *)v69;
    P = v69;
    if ( NumDifferentPhysicalAdapters )
    {
      memset(v69, 0, 96LL * NumDifferentPhysicalAdapters);
      Pool2 = (D3DDDI_ALLOCATIONINFO *)P;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / NumDifferentPhysicalAdapters < 0x60 )
    {
      goto LABEL_18;
    }
    Pool2 = (D3DDDI_ALLOCATIONINFO *)ExAllocatePool2(POOL_FLAG_PAGED, 96LL * NumDifferentPhysicalAdapters, 'KgxD');
    P = Pool2;
  }
  v70 = NumDifferentPhysicalAdapters;
LABEL_18:
  if ( (unsigned int)Feature_Servicing_MSRC110751__private_IsEnabledDeviceUsageNoInline() && !Pool2 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, NumDifferentPhysicalAdapters);
    WdLogGlobalForLineNumber = 7598;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed to allocate AllocationInfoArray for %d allocations",
      (__int64)this,
      NumDifferentPhysicalAdapters,
      0LL,
      0LL,
      0LL);
    if ( P != v69 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    LODWORD(v12) = -1073741801;
    goto LABEL_123;
  }
  v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v57 = *(_BYTE *)(*((_QWORD *)v13 + 2) + 209LL);
  v14 = *((_DWORD *)a2 + 4);
  memset(&v64, 0, sizeof(v64));
  v64.StandardAllocationType = v14;
  v64.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)*((_QWORD *)a2 + 3);
  StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v13, &v64, v11);
  v12 = StandardAllocationDriverData;
  if ( StandardAllocationDriverData < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, StandardAllocationDriverData);
    WdLogGlobalForLineNumber = 7615;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x",
      (__int64)this,
      v12,
      0LL,
      0LL,
      0LL);
    goto LABEL_120;
  }
  AllocationPrivateDriverDataSize = v64.AllocationPrivateDriverDataSize;
  if ( !v64.AllocationPrivateDriverDataSize && !v64.ResourcePrivateDriverDataSize )
  {
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 7623;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buffer, "
       "returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  if ( (*(_DWORD *)a2 & 0x40) != 0 )
  {
    if ( *((_DWORD *)a2 + 90) != v64.ResourcePrivateDriverDataSize )
    {
      v18 = 1LL;
      WdLogSingleEntry3(2LL, (__int64)this, -1073741811LL, 1LL);
      v19 = L"Device 0x%I64x: Input ResourcePrivateDriverDataSize does not match the driver's ResourcePrivateDriverDataSiz"
             "e, returning 0x%I64x";
      WdLogGlobalForLineNumber = 7637;
LABEL_34:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, (__int64)this, -1073741811LL, v18, 0LL, 0LL);
LABEL_35:
      if ( P != v69 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      LODWORD(v12) = -1073741811;
      goto LABEL_123;
    }
    if ( *((_DWORD *)a2 + 94) != v64.AllocationPrivateDriverDataSize )
    {
      v18 = 2LL;
      WdLogSingleEntry3(2LL, (__int64)this, -1073741811LL, 2LL);
      v19 = L"Device 0x%I64x: Input TotalPrivateDriverDataBufferSize does not match the driver's AllocationPrivateDriverDa"
             "taSize, returning 0x%I64x";
      WdLogGlobalForLineNumber = 7644;
      goto LABEL_34;
    }
  }
  if ( v64.ResourcePrivateDriverDataSize )
  {
    v59 = (D3DKMT_CREATESTANDARDALLOCATION *)operator new[](
                                               v64.ResourcePrivateDriverDataSize,
                                               0x4B677844u,
                                               POOL_FLAG_PAGED);
    if ( !v59 )
    {
      LODWORD(v12) = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)this, v64.ResourcePrivateDriverDataSize, -1073741801LL);
      WdLogGlobalForLineNumber = 7658;
      goto LABEL_119;
    }
    AllocationPrivateDriverDataSize = v64.AllocationPrivateDriverDataSize;
  }
  v20 = 0;
  v55 = 0;
  while ( v20 < NumDifferentPhysicalAdapters )
  {
    v21 = 0LL;
    if ( (_DWORD)AllocationPrivateDriverDataSize )
    {
      v21 = operator new[](AllocationPrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v21 )
      {
        LODWORD(v12) = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)this, v64.AllocationPrivateDriverDataSize, -1073741801LL);
        WdLogGlobalForLineNumber = 7676;
        goto LABEL_116;
      }
      ++v58;
    }
    v22 = 96LL * v20;
    *(void **)((char *)&Pool2->pPrivateDriverData + v22) = v21;
    *(UINT *)((char *)&Pool2->PrivateDriverDataSize + v22) = v64.AllocationPrivateDriverDataSize;
    v64.pAllocationPrivateDriverData = v21;
    v64.pResourcePrivateDriverData = v59;
    if ( NumDifferentPhysicalAdapters <= 1 )
    {
      v64.PhysicalAdapterIndex = *((_DWORD *)a2 + 95);
    }
    else
    {
      v64.PhysicalAdapterIndex = v20;
    }
    v23 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*((ADAPTER_RENDER **)this + 2), &v64, v16);
    v12 = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry3(1LL, (__int64)this, v23, 0LL);
      WdLogGlobalForLineNumber = 7697;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Driver fialed to generate pPrivateDriverData buffer, returning 0x%I64x",
        (__int64)this,
        v12,
        0LL,
        0LL,
        0LL);
      goto LABEL_116;
    }
    if ( (*(_DWORD *)a2 & 0x60) != 0 )
    {
      v25 = (unsigned int *)*((_QWORD *)a2 + 3);
      v60 = v25;
      v26 = v25[2];
      if ( v26 )
      {
        PixelSizeInBytes = GetPixelSizeInBytes(v26);
        v16 = PixelSizeInBytes;
        v24 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
        if ( (*(_DWORD *)(v24 + 444) & 8) == 0 )
        {
          if ( PixelSizeInBytes )
          {
            v28 = v25[5];
            if ( (_DWORD)v28 )
            {
              v24 = *v25;
              if ( (_DWORD)v28 != ((PixelSizeInBytes * *v25 + 127) & 0xFFFFFF80) )
              {
                LODWORD(v12) = -1073741811;
                WdLogSingleEntry4(2LL, (__int64)this, v28, v24, -1073741811LL);
                WdLogGlobalForLineNumber = 7723;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Device 0x%I64x: Driver returned invalid pitch (0x%I64x) for the cross adapter allocation width (0x%I64"
                   "x), returning 0x%I64x",
                  (__int64)this,
                  v60[5],
                  *v60,
                  -1073741811LL,
                  0LL);
                goto LABEL_116;
              }
            }
          }
        }
      }
    }
    if ( (*(_BYTE *)a2 & 0xC0) == 0xC0 )
    {
      WdLogSingleEntry0(1LL, v24, v16);
      WdLogGlobalForLineNumber = 7733;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!pCreateStandardAllocation->Flags.OpenCrossAdapter || !pCreateStandardAllocation->Flags.Primary",
        7733LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_DWORD *)a2 + 4) == 1 )
    {
      *(&Pool2->VidPnSourceId + 24 * v55) = *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL);
      *(&Pool2->Flags.Value + 24 * v55) |= 1u;
    }
    AllocationPrivateDriverDataSize = v64.AllocationPrivateDriverDataSize;
    v20 = ++v55;
  }
  v29 = *(_DWORD *)a2;
  v30 = *(_DWORD *)a2;
  v66.hDevice = *((_DWORD *)a2 + 1);
  v66.pStandardAllocation = v59;
  v66.PrivateDriverDataSize = v64.ResourcePrivateDriverDataSize;
  v66.pPrivateRuntimeData = (const void *)*((_QWORD *)a2 + 39);
  v66.PrivateRuntimeDataSize = *((_DWORD *)a2 + 80);
  *(_QWORD *)&v66.hResource = 0LL;
  v66.NumAllocations = NumDifferentPhysicalAdapters;
  v66.pAllocationInfo = Pool2;
  v66.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v66.Flags & 0xFFFFA094 | (v29 >> 4) & 0x440 | (*((_BYTE *)a2 + 408) == 0) | (2 * (v29 & 1 | (2 * (v29 & 2 | (2 * (v29 & 0x800 | v29 & 4 | (4 * (v29 & 0x18 | (2 * (v30 & 0x60)))))))))));
  Allocation = DXGDEVICE::CreateAllocation(
                 (ADAPTER_RENDER **)this,
                 (_EX_RUNDOWN_REF *)&v66,
                 0,
                 0,
                 0LL,
                 a2,
                 v62,
                 0,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0,
                 0LL);
  LODWORD(v12) = Allocation;
  if ( Allocation < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, Allocation, 1LL);
    WdLogGlobalForLineNumber = 7776;
    goto LABEL_116;
  }
  for ( i = 0LL; ; i = v56 + 1 )
  {
    v56 = i;
    if ( (unsigned int)i >= NumDifferentPhysicalAdapters )
    {
      break;
    }
    v61 = *((_QWORD *)this + 5);
    v65 = 96 * i;
    v33 = *(&Pool2->hAllocation + 24 * i);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v61 + 248));
    v34 = (v33 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v34 < *(_DWORD *)(v61 + 296)
      && (v35 = *(_QWORD *)(v61 + 280),
          v36 = *(_DWORD *)(v35 + 16 * v34 + 8),
          ((v33 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16 * v34 + 8) & 0x60))
      && (v36 & 0x2000) == 0
      && (v36 & 0x1F) != 0 )
    {
      if ( (*(_BYTE *)(v35 + 16 * (((unsigned __int64)v33 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
      {
        v37 = *(_EX_RUNDOWN_REF **)(v35 + 16 * (((unsigned __int64)v33 >> 6) & 0xFFFFFF));
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v37 = 0LL;
      }
    }
    else
    {
      v37 = 0LL;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v62, v37);
    _InterlockedDecrement((volatile signed __int32 *)(v61 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v61 + 248), 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign(&v63, (_EX_RUNDOWN_REF **)&v62);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v62);
    v6 = v63;
    v38 = *(unsigned int *)((char *)&Pool2->hAllocation + v65);
    if ( !v63 )
    {
      LODWORD(v12) = -1073741811;
      WdLogSingleEntry3(1LL, (__int64)this, v38, -1073741811LL);
      v41 = L"Device 0x%I64x: created standard allocation but the allocation handle (0x%I64x) lookup failed!, returning 0x%I64x";
      WdLogGlobalForLineNumber = 7790;
      v42 = 262146LL;
      v40 = *(&Pool2->hAllocation + 24 * v56);
LABEL_89:
      DxgkLogInternalTriageEvent(0LL, v42, 0xFFFFFFFFLL, v41, (__int64)this, v40, -1073741811LL, 0LL, 0LL);
      if ( !v66.hResource )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7858;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"CreateAlloc.hResource != NULL",
          7858LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      Current = DXGPROCESS::GetCurrent();
      if ( !Current )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7866;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 7866LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
        (DXGHANDLETABLELOCKEXCLUSIVE *)v67,
        (struct _KTHREAD **)Current);
      v44 = (v66.hResource >> 6) & 0xFFFFFF;
      if ( (unsigned int)v44 < *((_DWORD *)Current + 74)
        && (v45 = *((_QWORD *)Current + 35),
            v46 = *(_DWORD *)(v45 + 16 * v44 + 8),
            ((v66.hResource >> 25) & 0x60) == (*(_BYTE *)(v45 + 16 * v44 + 8) & 0x60))
        && (v46 & 0x2000) == 0
        && (v46 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v45 + 16 * (((unsigned __int64)v66.hResource >> 6) & 0xFFFFFF) + 8) & 0x1F) != 4 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_99;
        }
        v47 = *(struct DXGRESOURCE **)(v45 + 16 * (((unsigned __int64)v66.hResource >> 6) & 0xFFFFFF));
        if ( v47 )
        {
          v48 = (v66.hResource >> 6) & 0xFFFFFF;
          if ( (unsigned int)v48 < *((_DWORD *)Current + 74) )
          {
            v49 = *(_DWORD *)(v45 + 16 * v48 + 8);
            if ( ((v66.hResource >> 25) & 0x60) == (*(_BYTE *)(v45 + 16 * v48 + 8) & 0x60)
              && (v49 & 0x2000) == 0
              && (v49 & 0x1F) != 0 )
            {
              *(_DWORD *)(v45 + 16 * (((unsigned __int64)v66.hResource >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
            }
          }
          goto LABEL_101;
        }
      }
      else
      {
LABEL_99:
        v47 = 0LL;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7872;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource != NULL", 7872LL, 0LL, 0LL, 0LL, 0LL);
LABEL_101:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v67);
      if ( v47 )
      {
        DXGDEVICE::DestroyAllocationInternal(this, 0, 0LL, v47, 0LL, DXGDEVICE::DestroyFlagsDefault);
      }
      goto LABEL_116;
    }
    *((_DWORD *)a2 + v56 + 13) = v38;
    if ( !v57
      && !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                    + 160LL))(*(_QWORD *)(v6[6].Count + 8)) )
    {
      v39 = *((_DWORD *)a2 + 4);
      if ( v39 == 4 )
      {
        if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) != 2 )
        {
          continue;
        }
      }
      else if ( v39 == 5 )
      {
        continue;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2516LL) & 0x200) == 0 || v39 != 1 )
      {
        LODWORD(v12) = -1073741811;
        WdLogSingleEntry3(2LL, (__int64)this, *((int *)a2 + 4), -1073741811LL);
        v40 = *((int *)a2 + 4);
        v41 = L"Device 0x%I64x: Driver did not create CPUVisible allocation for standard allocation type 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 7816;
        v42 = 0x40000LL;
        goto LABEL_89;
      }
    }
  }
  v50 = *((_DWORD *)a2 + 4) == 4;
  *((_DWORD *)a2 + 2) = v66.hResource;
  *((_DWORD *)a2 + 3) = v66.hGlobalShare;
  if ( !v50 || ((*(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) - 6) & 0xFFFFFFFD) != 0 )
  {
    v51 = 0LL;
  }
  else
  {
    v51 = (*(__int64 (__fastcall **)(ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 632LL))(v6[3].Count);
  }
  *((_QWORD *)a2 + 41) = v51;
  if ( (*(_DWORD *)a2 & 0x40) != 0 )
  {
    memmove(*((void **)a2 + 46), Pool2->pPrivateDriverData, *((unsigned int *)a2 + 94));
    memmove(*((void **)a2 + 44), v64.pResourcePrivateDriverData, *((unsigned int *)a2 + 90));
  }
LABEL_116:
  if ( v58 )
  {
    p_pPrivateDriverData = &Pool2->pPrivateDriverData;
    v53 = v58;
    do
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*p_pPrivateDriverData);
      p_pPrivateDriverData += 12;
      --v53;
    }
    while ( v53 );
  }
LABEL_119:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v59);
LABEL_120:
  if ( P != v69 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_123:
  P = 0LL;
  v70 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v63);
  return (unsigned int)v12;
}
