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
  struct DXGPROCESS *Current; // r13
  __int64 v5; // rbx
  const volatile void *v6; // rdx
  struct DXGDEVICE *v7; // rdi
  __int64 v8; // r9
  int v9; // r14d
  __int64 v10; // r15
  struct DXGALLOCATION *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r13d
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 CurrentProcess; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  bool v41; // zf
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int v44; // ebx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // r9
  volatile void *v58; // rcx
  __int64 v59; // rbx
  void *v60; // rdi
  struct DXGALLOCATION *v61; // [rsp+50h] [rbp-1C8h] BYREF
  struct DXGDEVICE *v62; // [rsp+58h] [rbp-1C0h] BYREF
  int v63; // [rsp+60h] [rbp-1B8h] BYREF
  __int64 v64; // [rsp+68h] [rbp-1B0h]
  char v65; // [rsp+70h] [rbp-1A8h]
  _BYTE v66[16]; // [rsp+78h] [rbp-1A0h] BYREF
  _BYTE v67[16]; // [rsp+88h] [rbp-190h] BYREF
  _BYTE v68[8]; // [rsp+98h] [rbp-180h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v69; // [rsp+A0h] [rbp-178h] BYREF
  unsigned int Source; // [rsp+A8h] [rbp-170h] BYREF
  unsigned int v71; // [rsp+ACh] [rbp-16Ch]
  _BYTE v72[24]; // [rsp+B0h] [rbp-168h] BYREF
  struct DXGPROCESS *v73; // [rsp+C8h] [rbp-150h]
  ULONG64 v74; // [rsp+D0h] [rbp-148h]
  struct DXGDEVICE *v75; // [rsp+D8h] [rbp-140h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v76; // [rsp+E0h] [rbp-138h]
  _OWORD Destination[2]; // [rsp+E8h] [rbp-130h] BYREF
  _QWORD v78[2]; // [rsp+108h] [rbp-110h] BYREF
  __int128 v79; // [rsp+118h] [rbp-100h]
  GUID v80; // [rsp+128h] [rbp-F0h] BYREF
  _BYTE v81[160]; // [rsp+140h] [rbp-D8h] BYREF

  v74 = a1;
  v68[0] = 0;
  v80 = 0LL;
  EtwActivityIdControl(3u, &v80);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v80, 49LL, 0LL, (__int64)&v69, (__int64)v68);
  v76 = v69;
  v63 = -1;
  v64 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v65 = 1;
    v63 = 2018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2018);
    }
  }
  else
  {
    v65 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v63, 2018);
  Current = DXGPROCESS::GetCurrent();
  v73 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6435;
    v38 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v38,
      0LL,
      0LL,
      0LL);
LABEL_77:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    v41 = v65 == 0;
LABEL_83:
    if ( !v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v63);
    }
    goto LABEL_57;
  }
  memset(Destination, 0, 28);
  v5 = 0LL;
  v71 = 0;
  v6 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v6, 0x1CuLL);
  v75 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v62, Destination[0], (struct _KTHREAD **)Current, &v75);
  v7 = v75;
  if ( !v75 )
  {
    v44 = Destination[0];
    v45 = PsGetCurrentProcess();
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v45, v44);
    WdLogGlobalForLineNumber = 6465;
    v46 = LODWORD(Destination[0]);
    v47 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x returned due to an invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v47,
      v46,
      0LL,
      0LL);
    goto LABEL_82;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67, v75);
  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v72, Current);
  DXGUSERCRIT::Acquire((DXGUSERCRIT *)v72, 1u);
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v66);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v81, (__int64)v7, 1, v8, 0);
  v9 = COREDEVICEACCESS::AcquireExclusive((__int64)v81, 2);
  if ( v9 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v62);
    goto LABEL_77;
  }
  v10 = *((_QWORD *)v7 + 237);
  if ( !v10 )
  {
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v7, -1073741811LL);
    WdLogGlobalForLineNumber = 6499;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Set display mode on render only device 0x%I64x, returning 0x%I64x.",
      (__int64)v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_81;
  }
  ++*(_DWORD *)(*(_QWORD *)(v10 + 3168) + 424LL);
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v61, DWORD1(Destination[0]));
  v11 = v61;
  if ( !v61 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v7, DWORD1(Destination[0]));
    WdLogGlobalForLineNumber = 6512;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid primary specified: 0x%I64x",
      -1073741811LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest((DXGADAPTER *)v10, -1, v48, v49, -1071775468);
    goto LABEL_80;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v61 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v7, (__int64)v61, -1073741811LL);
    WdLogGlobalForLineNumber = 6527;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v7,
      (__int64)v61,
      -1073741811LL,
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v50,
      v51,
      -1071775467);
    goto LABEL_80;
  }
  v12 = *((_QWORD *)v61 + 6);
  if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
  {
    v9 = -1073741811;
    WdLogSingleEntry5(
      2LL,
      -1073741811LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      (__int64)v61,
      (*(_DWORD *)(v12 + 4) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Only primary can be used 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      (__int64)v61,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v33,
      v34,
      -1071775482);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v61);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
    if ( v62 && _InterlockedExchangeAdd64((volatile signed __int64 *)v62 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v62 + 2), v62);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v63);
    }
    v23 = v68[0] == 0;
    goto LABEL_49;
  }
  if ( v10 != *((_QWORD *)v7 + 237) )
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
    v11 = v61;
  }
  if ( (unsigned int)(DWORD2(Destination[0]) - 1) > 2 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v7, SDWORD2(Destination[0]));
    WdLogGlobalForLineNumber = 6560;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid ScanLineOrdering specified 0x%I64x",
      -1073741811LL,
      (__int64)v7,
      SDWORD2(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v52,
      v53,
      -1071774894);
LABEL_92:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v61);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v62);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    v41 = v65 == 0;
    goto LABEL_83;
  }
  if ( (unsigned int)(HIDWORD(Destination[0]) - 1) > 3 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v7, SHIDWORD(Destination[0]));
    WdLogGlobalForLineNumber = 6577;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid DisplayOrientation specified 0x%I64x",
      -1073741811LL,
      (__int64)v7,
      SHIDWORD(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v54,
      v55,
      -1071774907);
    goto LABEL_92;
  }
  if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(
          *(ADAPTER_DISPLAY **)(v10 + 3168),
          v7,
          (*(_DWORD *)(*((_QWORD *)v11 + 6) + 4LL) >> 6) & 0xF) )
  {
    v9 = -1071775744;
    WdLogSingleEntry5(
      7LL,
      -1071775744LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      (__int64)v61,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6593;
LABEL_79:
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v42,
      v43,
      v9);
LABEL_80:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v61);
LABEL_81:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
LABEL_82:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v62);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    v41 = v65 == 0;
    goto LABEL_83;
  }
  if ( ((unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                        *(ADAPTER_DISPLAY **)(v10 + 3168),
                        (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF) == 2
     || *((_DWORD *)v7 + 116) == 1)
    && ADAPTER_DISPLAY::GetCddPrimaryAllocation(
         *(ADAPTER_DISPLAY **)(v10 + 3168),
         (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
         0) )
  {
    v9 = -1071774910;
    WdLogSingleEntry5(
      7LL,
      -1071774910LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      (__int64)v61,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6611;
    goto LABEL_79;
  }
  if ( !ADAPTER_DISPLAY::IsPartOfDesktop(
          *(ADAPTER_DISPLAY **)(v10 + 3168),
          (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF) )
  {
    v9 = -1071774972;
    WdLogSingleEntry5(
      7LL,
      -1071774972LL,
      (__int64)v7,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      DWORD1(Destination[0]),
      (__int64)v61);
    WdLogGlobalForLineNumber = 6627;
    goto LABEL_79;
  }
  if ( *((struct DXGDEVICE **)v61 + 1) != v7 )
  {
    v9 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v7, DWORD1(Destination[0]), (__int64)v61, *((_QWORD *)v61 + 1));
    WdLogGlobalForLineNumber = 6642;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Primary (0x%I64x 0x%I64x) must be on allocated on the specified device (0x%I64x)",
      -1073741811LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      (__int64)v61,
      *((_QWORD *)v61 + 1));
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v56,
      v57,
      -1071775467);
    DxgCreateLiveDumpWithWdLogs(
      0x193u,
      2055LL,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      *((_QWORD *)v61 + 1),
      (__int64)v7,
      0);
    goto LABEL_80;
  }
  v13 = *((_QWORD *)v61 + 6);
  if ( *((_DWORD *)v7 + 116) != 1 )
  {
    if ( (*(_DWORD *)(v13 + 4) & 0x10) == 0 )
    {
LABEL_29:
      WdLogSingleEntry2(7LL, (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF, v10);
      WdLogGlobalForLineNumber = 6714;
      if ( v9 >= 0 )
      {
        Source = 0;
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
        {
          BYTE4(Destination[1]) |= 1u;
        }
        v17 = DXGDEVICE::SetDisplayMode(
                v7,
                v61,
                DWORD2(Destination[0]),
                SHIDWORD(Destination[0]),
                *(struct _D3DKMT_SETDISPLAYMODE_FLAGS *)((char *)&Destination[1] + 4),
                &Source,
                v76);
        v9 = v17;
        if ( v17 == -1071774891 )
        {
          v58 = (volatile void *)(v74 + 16);
          if ( v74 + 16 >= MmUserProbeAddress )
          {
            v58 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v58, &Source, 4uLL);
        }
        else if ( v17 >= 0 )
        {
          v18 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(
                  *(ADAPTER_DISPLAY **)(v10 + 3168),
                  (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF);
          if ( v18 < 0 )
          {
            v59 = v18;
            WdLogSingleEntry3(2LL, v10, (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF, v18);
            WdLogGlobalForLineNumber = 6750;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on DXGADAPTER 0x%I64x (status = 0x%I64x)",
              v10,
              (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
              v59,
              0LL,
              0LL);
          }
          v78[0] = 7LL;
          v78[1] = 0LL;
          v79 = 0LL;
          if ( (int)DxgkStatusChangeNotify((int *)v78, v19, v20) < 0 )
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
          v5 = *(_QWORD *)(v10 + 412);
          v71 = (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF;
        }
      }
      if ( v9 == -1071774920 )
      {
        v60 = *(void **)(v10 + 216);
        ObfReferenceObject(v60);
        WdLogSingleEntry1(7LL, (__int64)v60);
        WdLogGlobalForLineNumber = 6775;
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)v81);
        DpiPollDisplayChildren((__int64)v60, 4u, (__int128 *)v76);
        ObfDereferenceObject(v60);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v61);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
      if ( v62 && _InterlockedExchangeAdd64((volatile signed __int64 *)v62 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v62 + 2), v62);
      }
      if ( v9 >= 0 && (*(int (__fastcall **)(__int64, _QWORD))(*((_QWORD *)Current + 11) + 424LL))(v5, v71) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6791;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 6791LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
      if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v63);
      }
      v23 = v68[0] == 0;
      goto LABEL_49;
    }
    WdLogSingleEntry5(
      7LL,
      -1071775482LL,
      (__int64)v7,
      DWORD1(Destination[0]),
      (__int64)v61,
      (*(_DWORD *)(v13 + 4) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6702;
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v10,
      (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
      v25,
      v26,
      -1071775482);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v61);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v62);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v63);
    }
    v9 = -1071775482;
LABEL_57:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v68);
    return (unsigned int)v9;
  }
  v14 = (*(_DWORD *)(v13 + 4) >> 6) & 0xF;
  CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v10 + 3168), v14, 0);
  if ( CddPrimaryAllocation == *((struct DXGADAPTERALLOCATION **)v61 + 6)
    || (unsigned int)DXGDEVICE::IsAllocationPinnableOrNoNeedPin(v7, v14, v61) )
  {
    v16 = DXGDEVICE::PinPrimaryAllocations(v7, v14);
    v9 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry5(7LL, v16, (__int64)v7, DWORD1(Destination[0]), (__int64)v61, v14);
      WdLogGlobalForLineNumber = 6695;
    }
    Current = v73;
    goto LABEL_29;
  }
  v9 = -1073741811;
  WdLogSingleEntry5(
    7LL,
    -1073741811LL,
    (__int64)v7,
    DWORD1(Destination[0]),
    (__int64)v61,
    (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF);
  WdLogGlobalForLineNumber = 6670;
  DmmCacheInvalidDisplayModeChangeRequest(
    (DXGADAPTER *)v10,
    (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
    v29,
    v30,
    -1071774928);
  DxgCreateLiveDumpWithWdLogs(
    0x193u,
    2056LL,
    (*(_DWORD *)(*((_QWORD *)v61 + 6) + 4LL) >> 6) & 0xF,
    *((_QWORD *)v61 + 1),
    (__int64)v7,
    0);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v61);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v66);
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
  if ( v62 && _InterlockedExchangeAdd64((volatile signed __int64 *)v62 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v62 + 2), v62);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
  if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v63);
  }
  v23 = v68[0] == 0;
LABEL_49:
  if ( !v23 )
  {
    DisplayScenarioContextDissociate((__int64)&v69);
  }
  return (unsigned int)v9;
}
