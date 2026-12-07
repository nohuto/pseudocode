/*
 * XREFs of DxgkSetDisplayMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmCacheInvalidDisplayModeChangeRequest@@YAJQEAXIW4_DMM_CLIENT_TYPE@@W4_DMM_DISPMODECHANGE_TYPE@@JQEBE@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsAllocationPinnableOrNoNeedPin@DXGDEVICE@@QEAAHIPEBVDXGALLOCATION@@@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PinPrimaryAllocations@DXGDEVICE@@QEAAJI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiPollDisplayChildren
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetDisplayMode(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 v7; // rbx
  const volatile void *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGDEVICE *v11; // rdi
  __int64 v12; // r9
  int v13; // r14d
  __int64 v14; // r15
  struct DXGALLOCATION *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r13d
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // rax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  bool v27; // zf
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 CurrentProcess; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  bool v47; // zf
  __int64 v48; // r8
  __int64 v49; // r9
  unsigned int v50; // ebx
  __int64 v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 v65; // r9
  volatile void *v66; // rcx
  __int64 v67; // rbx
  void *v68; // rdi
  struct DXGALLOCATION *v69; // [rsp+50h] [rbp-1C8h] BYREF
  struct DXGDEVICE *v70; // [rsp+58h] [rbp-1C0h] BYREF
  int v71; // [rsp+60h] [rbp-1B8h] BYREF
  __int64 v72; // [rsp+68h] [rbp-1B0h]
  char v73; // [rsp+70h] [rbp-1A8h]
  _BYTE v74[16]; // [rsp+78h] [rbp-1A0h] BYREF
  _BYTE v75[16]; // [rsp+88h] [rbp-190h] BYREF
  _BYTE v76[8]; // [rsp+98h] [rbp-180h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v77; // [rsp+A0h] [rbp-178h] BYREF
  unsigned int Source; // [rsp+A8h] [rbp-170h] BYREF
  unsigned int v79; // [rsp+ACh] [rbp-16Ch]
  _BYTE v80[24]; // [rsp+B0h] [rbp-168h] BYREF
  struct DXGPROCESS *v81; // [rsp+C8h] [rbp-150h]
  ULONG64 v82; // [rsp+D0h] [rbp-148h]
  struct DXGDEVICE *v83; // [rsp+D8h] [rbp-140h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v84; // [rsp+E0h] [rbp-138h]
  _OWORD Destination[2]; // [rsp+E8h] [rbp-130h] BYREF
  _QWORD v86[2]; // [rsp+108h] [rbp-110h] BYREF
  __int128 v87; // [rsp+118h] [rbp-100h]
  GUID v88; // [rsp+128h] [rbp-F0h] BYREF
  _BYTE v89[160]; // [rsp+140h] [rbp-D8h] BYREF

  v82 = a1;
  v76[0] = 0;
  v88 = 0LL;
  EtwActivityIdControl(3u, &v88);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v88, 49LL, 0LL, (__int64)&v77, (__int64)v76);
  v84 = v77;
  v71 = -1;
  v72 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v73 = 1;
    v71 = 2018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2018);
    }
  }
  else
  {
    v73 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v71, 2018);
  Current = DXGPROCESS::GetCurrent();
  v81 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6435;
    v44 = PsGetCurrentProcess(v43, v42);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v44,
      0LL,
      0LL,
      0LL);
LABEL_77:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    v47 = v73 == 0;
LABEL_83:
    if ( !v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v71);
    }
    goto LABEL_57;
  }
  memset(Destination, 0, 28);
  v7 = 0LL;
  v79 = 0;
  v8 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v8, 0x1CuLL);
  v83 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v70, Destination[0], (struct _KTHREAD **)Current, &v83);
  v11 = v83;
  if ( !v83 )
  {
    v50 = Destination[0];
    v51 = PsGetCurrentProcess(v10, v9);
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v51, v50);
    WdLogGlobalForLineNumber = 6465;
    v52 = LODWORD(Destination[0]);
    v55 = PsGetCurrentProcess(v54, v53);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x returned due to an invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v55,
      v52,
      0LL,
      0LL);
    goto LABEL_82;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75, v83);
  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v80, Current);
  DXGUSERCRIT::Acquire((DXGUSERCRIT *)v80, 1u);
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v74);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v89, (__int64)v11, 1, v12, 0);
  v13 = COREDEVICEACCESS::AcquireExclusive((__int64)v89, 2);
  if ( v13 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v70);
    goto LABEL_77;
  }
  v14 = *((_QWORD *)v11 + 237);
  if ( !v14 )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v11, -1073741811LL);
    WdLogGlobalForLineNumber = 6499;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Set display mode on render only device 0x%I64x, returning 0x%I64x.",
      (__int64)v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_81;
  }
  ++*(_DWORD *)(*(_QWORD *)(v14 + 3168) + 424LL);
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v69, DWORD1(Destination[0]));
  v15 = v69;
  if ( !v69 )
  {
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v11, DWORD1(Destination[0]));
    WdLogGlobalForLineNumber = 6512;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid primary specified: 0x%I64x",
      -1073741811LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest((DXGADAPTER *)v14, -1, v56, v57, -1071775468);
    goto LABEL_80;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v69 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) )
  {
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v11, (__int64)v69, -1073741811LL);
    WdLogGlobalForLineNumber = 6527;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v11,
      (__int64)v69,
      -1073741811LL,
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v58,
      v59,
      -1071775467);
    goto LABEL_80;
  }
  v16 = *((_QWORD *)v69 + 6);
  if ( (*(_DWORD *)(v16 + 4) & 1) == 0 )
  {
    v13 = -1073741811;
    WdLogSingleEntry5(
      2LL,
      -1073741811LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      (__int64)v69,
      (*(_DWORD *)(v16 + 4) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Only primary can be used 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      (__int64)v69,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v37,
      v38,
      -1071775482);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
    if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v71);
    }
    v27 = v76[0] == 0;
    goto LABEL_49;
  }
  if ( v14 != *((_QWORD *)v11 + 237) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6553;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter == pDevice->GetDisplayAdapter(PrimaryAllocationReference.m_pAllocation->m_pAllocation->m_VidPnSourceId)",
      6553LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v15 = v69;
  }
  if ( (unsigned int)(DWORD2(Destination[0]) - 1) > 2 )
  {
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v11, SDWORD2(Destination[0]));
    WdLogGlobalForLineNumber = 6560;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid ScanLineOrdering specified 0x%I64x",
      -1073741811LL,
      (__int64)v11,
      SDWORD2(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v60,
      v61,
      -1071774894);
LABEL_92:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v70);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    v47 = v73 == 0;
    goto LABEL_83;
  }
  if ( (unsigned int)(HIDWORD(Destination[0]) - 1) > 3 )
  {
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v11, SHIDWORD(Destination[0]));
    WdLogGlobalForLineNumber = 6577;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid DisplayOrientation specified 0x%I64x",
      -1073741811LL,
      (__int64)v11,
      SHIDWORD(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v62,
      v63,
      -1071774907);
    goto LABEL_92;
  }
  if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(
          *(ADAPTER_DISPLAY **)(v14 + 3168),
          v11,
          (*(_DWORD *)(*((_QWORD *)v15 + 6) + 4LL) >> 6) & 0xF) )
  {
    v13 = -1071775744;
    WdLogSingleEntry5(
      7LL,
      -1071775744LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      (__int64)v69,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6593;
LABEL_79:
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v48,
      v49,
      v13);
LABEL_80:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
LABEL_81:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
LABEL_82:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v70);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    v47 = v73 == 0;
    goto LABEL_83;
  }
  if ( ((unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                        *(ADAPTER_DISPLAY **)(v14 + 3168),
                        (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF) == 2
     || *((_DWORD *)v11 + 116) == 1)
    && ADAPTER_DISPLAY::GetCddPrimaryAllocation(
         *(ADAPTER_DISPLAY **)(v14 + 3168),
         (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
         0) )
  {
    v13 = -1071774910;
    WdLogSingleEntry5(
      7LL,
      -1071774910LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      (__int64)v69,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6611;
    goto LABEL_79;
  }
  if ( !ADAPTER_DISPLAY::IsPartOfDesktop(
          *(ADAPTER_DISPLAY **)(v14 + 3168),
          (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF) )
  {
    v13 = -1071774972;
    WdLogSingleEntry5(
      7LL,
      -1071774972LL,
      (__int64)v11,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      DWORD1(Destination[0]),
      (__int64)v69);
    WdLogGlobalForLineNumber = 6627;
    goto LABEL_79;
  }
  if ( *((struct DXGDEVICE **)v69 + 1) != v11 )
  {
    v13 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v11, DWORD1(Destination[0]), (__int64)v69, *((_QWORD *)v69 + 1));
    WdLogGlobalForLineNumber = 6642;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Primary (0x%I64x 0x%I64x) must be on allocated on the specified device (0x%I64x)",
      -1073741811LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      (__int64)v69,
      *((_QWORD *)v69 + 1));
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v64,
      v65,
      -1071775467);
    DxgCreateLiveDumpWithWdLogs(
      0x193u,
      2055LL,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      *((_QWORD *)v69 + 1),
      (__int64)v11,
      0);
    goto LABEL_80;
  }
  v17 = *((_QWORD *)v69 + 6);
  if ( *((_DWORD *)v11 + 116) != 1 )
  {
    if ( (*(_DWORD *)(v17 + 4) & 0x10) == 0 )
    {
LABEL_29:
      WdLogSingleEntry2(7LL, (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF, v14);
      WdLogGlobalForLineNumber = 6714;
      if ( v13 >= 0 )
      {
        Source = 0;
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
        {
          BYTE4(Destination[1]) |= 1u;
        }
        v21 = DXGDEVICE::SetDisplayMode(
                v11,
                v69,
                DWORD2(Destination[0]),
                SHIDWORD(Destination[0]),
                *(struct _D3DKMT_SETDISPLAYMODE_FLAGS *)((char *)&Destination[1] + 4),
                &Source,
                v84);
        v13 = v21;
        if ( v21 == -1071774891 )
        {
          v66 = (volatile void *)(v82 + 16);
          if ( v82 + 16 >= MmUserProbeAddress )
          {
            v66 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v66, &Source, 4uLL);
        }
        else if ( v21 >= 0 )
        {
          v22 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(
                  *(ADAPTER_DISPLAY **)(v14 + 3168),
                  (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
          if ( v22 < 0 )
          {
            v67 = v22;
            WdLogSingleEntry3(2LL, v14, (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF, v22);
            WdLogGlobalForLineNumber = 6750;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on DXGADAPTER 0x%I64x (status = 0x%I64x)",
              v14,
              (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
              v67,
              0LL,
              0LL);
          }
          v86[0] = 7LL;
          v86[1] = 0LL;
          v87 = 0LL;
          if ( (int)DxgkStatusChangeNotify((int *)v86, v23, v24) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6758;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NT_SUCCESS(NotificationStatus)",
              6758LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v7 = *(_QWORD *)(v14 + 412);
          v79 = (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF;
        }
      }
      if ( v13 == -1071774920 )
      {
        v68 = *(void **)(v14 + 216);
        ObfReferenceObject(v68);
        WdLogSingleEntry1(7LL, (__int64)v68);
        WdLogGlobalForLineNumber = 6775;
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)v89);
        DpiPollDisplayChildren((__int64)v68, 4u, (__int128 *)v84);
        ObfDereferenceObject(v68);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
      if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
      }
      if ( v13 >= 0 && (*(int (__fastcall **)(__int64, _QWORD))(*((_QWORD *)Current + 11) + 424LL))(v7, v79) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6791;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 6791LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
      if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v71);
      }
      v27 = v76[0] == 0;
      goto LABEL_49;
    }
    WdLogSingleEntry5(
      7LL,
      -1071775482LL,
      (__int64)v11,
      DWORD1(Destination[0]),
      (__int64)v69,
      (*(_DWORD *)(v17 + 4) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6702;
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v14,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
      v29,
      v30,
      -1071775482);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v70);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v71);
    }
    v13 = -1071775482;
LABEL_57:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v76);
    return (unsigned int)v13;
  }
  v18 = (*(_DWORD *)(v17 + 4) >> 6) & 0xF;
  CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v14 + 3168), v18, 0);
  if ( CddPrimaryAllocation == *((struct DXGADAPTERALLOCATION **)v69 + 6)
    || (unsigned int)DXGDEVICE::IsAllocationPinnableOrNoNeedPin(v11, v18, v69) )
  {
    v20 = DXGDEVICE::PinPrimaryAllocations(v11, v18);
    v13 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry5(7LL, v20, (__int64)v11, DWORD1(Destination[0]), (__int64)v69, v18);
      WdLogGlobalForLineNumber = 6695;
    }
    Current = v81;
    goto LABEL_29;
  }
  v13 = -1073741811;
  WdLogSingleEntry5(
    7LL,
    -1073741811LL,
    (__int64)v11,
    DWORD1(Destination[0]),
    (__int64)v69,
    (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
  WdLogGlobalForLineNumber = 6670;
  DmmCacheInvalidDisplayModeChangeRequest(
    (DXGADAPTER *)v14,
    (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
    v33,
    v34,
    -1071774928);
  DxgCreateLiveDumpWithWdLogs(
    0x193u,
    2056LL,
    (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF,
    *((_QWORD *)v69 + 1),
    (__int64)v11,
    0);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v74);
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v80);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v75);
  if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
  if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v71);
  }
  v27 = v76[0] == 0;
LABEL_49:
  if ( !v27 )
  {
    DisplayScenarioContextDissociate((__int64)&v77);
  }
  return (unsigned int)v13;
}
