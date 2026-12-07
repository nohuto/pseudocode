/*
 * XREFs of ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 * Callers:
 *     ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 *     ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkMakeResident
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0CI@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qxx_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkMakeResidentInternal(struct D3DDDI_MAKERESIDENT *a1, int a2, const char *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rsi
  struct DXGPROCESS *v12; // rax
  struct D3DDDI_MAKERESIDENT *v13; // rdx
  struct D3DDDI_MAKERESIDENT *v14; // rsi
  unsigned __int64 v15; // rdx
  struct DXGPAGINGQUEUE *v16; // r15
  unsigned __int64 NumAllocations; // r14
  __int64 v18; // rcx
  DXGALLOCATIONREFERENCE *v19; // r14
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  _BYTE *Pool2; // rcx
  unsigned int *AllocationList; // r12
  __int64 v24; // r14
  __int64 v25; // rcx
  int v26; // ebx
  _KEVENT *v27; // rsi
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  char v34; // r13
  __int64 v35; // rax
  __int64 v36; // rax
  struct _KTHREAD **v37; // rsi
  struct _KTHREAD **v38; // r15
  unsigned int *v39; // rsi
  struct DXGPAGINGQUEUE *v40; // rsi
  __int64 v41; // r14
  struct D3DDDI_MAKERESIDENT *v42; // r13
  __int64 Value; // r8
  int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int Resident; // ebx
  __int64 v48; // r8
  int v49; // esi
  struct D3DDDI_MAKERESIDENT *v50; // r14
  volatile void *p_PagingFenceValue; // rcx
  volatile void *p_NumBytesToTrim; // rcx
  unsigned __int64 *v53; // rcx
  DXGALLOCATIONREFERENCE *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  unsigned int *v58; // rax
  unsigned int v59; // r8d
  _EX_RUNDOWN_REF *v60; // rax
  ULONG_PTR Count; // r8
  ULONG_PTR v62; // rbx
  ULONG_PTR *v63; // rcx
  _EX_RUNDOWN_REF **v64; // rbx
  struct DXGTHREAD *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // r8
  bool v68; // zf
  DXGADAPTER *v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  _KEVENT *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v80; // rax
  struct _ETHREAD *v81; // rbx
  KSPIN_LOCK *v82; // rax
  __int64 v83; // rax
  bool v84; // cf
  SIZE_T v85; // rax
  char *v86; // rax
  DXGALLOCATIONREFERENCE *v87; // rbx
  __int64 v88; // r15
  unsigned int v89; // r14d
  struct D3DDDI_MAKERESIDENT_FLAGS v90; // ebx
  int v91; // esi
  unsigned int HostProcess; // eax
  __int64 v93; // rcx
  __int64 v94; // r8
  unsigned int v95[2]; // [rsp+28h] [rbp-480h]
  struct DXGALLOCATIONREFERENCE *v96; // [rsp+30h] [rbp-478h]
  int v97; // [rsp+50h] [rbp-458h] BYREF
  __int64 v98; // [rsp+58h] [rbp-450h]
  char v99; // [rsp+60h] [rbp-448h]
  _EX_RUNDOWN_REF *v100; // [rsp+68h] [rbp-440h] BYREF
  char v101[8]; // [rsp+70h] [rbp-438h] BYREF
  struct D3DDDI_MAKERESIDENT *v102; // [rsp+78h] [rbp-430h]
  _BYTE *v103; // [rsp+80h] [rbp-428h]
  struct DXGPAGINGQUEUE *v104; // [rsp+88h] [rbp-420h] BYREF
  struct DXGPROCESS *v105; // [rsp+90h] [rbp-418h]
  struct D3DDDI_MAKERESIDENT *v106; // [rsp+98h] [rbp-410h]
  __int64 v107; // [rsp+A0h] [rbp-408h] BYREF
  int v108; // [rsp+A8h] [rbp-400h]
  unsigned int v109; // [rsp+B0h] [rbp-3F8h]
  ULONG_PTR *v110; // [rsp+B8h] [rbp-3F0h]
  _EX_RUNDOWN_REF **v111; // [rsp+C0h] [rbp-3E8h]
  struct DXGALLOCATIONREFERENCE *v112; // [rsp+C8h] [rbp-3E0h]
  __int64 v113; // [rsp+D0h] [rbp-3D8h]
  unsigned int *v114; // [rsp+D8h] [rbp-3D0h]
  struct D3DDDI_MAKERESIDENT *v115; // [rsp+E0h] [rbp-3C8h]
  _BYTE v116[24]; // [rsp+E8h] [rbp-3C0h] BYREF
  _OWORD Destination[3]; // [rsp+100h] [rbp-3A8h] BYREF
  PVOID P; // [rsp+130h] [rbp-378h]
  _BYTE v119[320]; // [rsp+138h] [rbp-370h] BYREF
  int v120; // [rsp+278h] [rbp-230h]
  char v121[8]; // [rsp+280h] [rbp-228h] BYREF
  _BYTE v122[16]; // [rsp+288h] [rbp-220h] BYREF
  DXGADAPTER *v123; // [rsp+298h] [rbp-210h]
  char v124; // [rsp+2A0h] [rbp-208h]
  char *v125; // [rsp+2A8h] [rbp-200h]
  char v126[24]; // [rsp+2B0h] [rbp-1F8h] BYREF
  _BYTE v127[16]; // [rsp+2C8h] [rbp-1E0h] BYREF
  DXGADAPTER *v128; // [rsp+2D8h] [rbp-1D0h]
  char v129; // [rsp+2E0h] [rbp-1C8h]
  __int64 v130; // [rsp+2E8h] [rbp-1C0h]
  __int64 v131; // [rsp+308h] [rbp-1A0h]
  char v132; // [rsp+310h] [rbp-198h]
  DXGALLOCATIONREFERENCE *v133; // [rsp+320h] [rbp-188h] BYREF
  _BYTE v134[320]; // [rsp+328h] [rbp-180h] BYREF
  unsigned int v135; // [rsp+468h] [rbp-40h]

  v106 = a1;
  v115 = a1;
  v97 = -1;
  v6 = 0;
  v98 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v99 = 1;
    v97 = 2115;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2115);
    }
  }
  else
  {
    v99 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v97, 2115);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      v105 = v12;
      if ( v12 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      v105 = v12;
      if ( v12 )
      {
        goto LABEL_6;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v11;
  v105 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 460;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
    v68 = v99 == 0;
    goto LABEL_97;
  }
LABEL_6:
  memset(Destination, 0, sizeof(Destination));
  v102 = 0LL;
  if ( a2 )
  {
    v13 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v13 = (struct D3DDDI_MAKERESIDENT *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v13, 0x30uLL);
    v14 = (struct D3DDDI_MAKERESIDENT *)Destination;
    v102 = (struct D3DDDI_MAKERESIDENT *)Destination;
    v12 = v105;
  }
  else
  {
    v14 = a1;
    v102 = a1;
  }
  if ( !v14->NumAllocations )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 493;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
    v68 = v99 == 0;
    goto LABEL_97;
  }
  if ( !v14->AllocationList )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 500;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
    v68 = v99 == 0;
    goto LABEL_97;
  }
  if ( v14->Flags.Value >= 4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 507;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
    v68 = v99 == 0;
    goto LABEL_97;
  }
  v104 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v101, v14->hPagingQueue, (struct _KTHREAD **)v12, &v104, 1);
  v16 = v104;
  if ( !v104 )
  {
    WdLogSingleEntry2(3LL, v14->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 518;
    goto LABEL_96;
  }
  v133 = 0LL;
  v135 = 0;
  P = 0LL;
  v120 = 0;
  NumAllocations = v14->NumAllocations;
  if ( (unsigned int)NumAllocations <= 0x28 )
  {
    v133 = (DXGALLOCATIONREFERENCE *)v134;
    if ( (_DWORD)NumAllocations )
    {
      v18 = 0LL;
      v15 = (unsigned int)NumAllocations;
      do
      {
        *(_QWORD *)((char *)v133 + v18) = 0LL;
        v18 += 8LL;
        --v15;
      }
      while ( v15 );
    }
LABEL_18:
    v135 = NumAllocations;
    v19 = v133;
    v112 = v133;
    v20 = -1LL;
    goto LABEL_19;
  }
  v20 = -1LL;
  v15 = 0xFFFFFFFFFFFFFFFFuLL % NumAllocations;
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumAllocations >= 8 )
  {
    v83 = 8 * NumAllocations;
    if ( !is_mul_ok(NumAllocations, 8uLL) )
    {
      v83 = -1LL;
    }
    v84 = __CFADD__(v83, 8LL);
    v85 = v83 + 8;
    if ( v84 )
    {
      v85 = -1LL;
    }
    v86 = (char *)operator new[](v85, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v86 )
    {
      *(_QWORD *)v86 = NumAllocations;
      v87 = (DXGALLOCATIONREFERENCE *)(v86 + 8);
      `vector constructor iterator'(
        v86 + 8,
        8LL,
        NumAllocations,
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>);
      v133 = v87;
    }
    goto LABEL_18;
  }
  v19 = 0LL;
  v112 = 0LL;
LABEL_19:
  v21 = v14->NumAllocations;
  if ( (unsigned int)v21 > 0x28 )
  {
    v15 = 0xFFFFFFFFFFFFFFFFuLL % v21;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v21 < 8 )
    {
      Pool2 = 0LL;
      v103 = 0LL;
      goto LABEL_24;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v21, 'KgxD');
    P = Pool2;
    goto LABEL_22;
  }
  Pool2 = v119;
  v103 = v119;
  P = v119;
  if ( (_DWORD)v21 )
  {
    memset(v119, 0, 8LL * (unsigned int)v21);
    Pool2 = P;
LABEL_22:
    v103 = Pool2;
  }
  v120 = v21;
LABEL_24:
  if ( !v19 || !Pool2 )
  {
    WdLogSingleEntry0(6LL, v15, v20);
    WdLogGlobalForLineNumber = 542;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate storage to validate input",
      542LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v119 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v120 = 0;
    PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v133);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v101);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
    if ( v99 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v93, &EventProfilerExit, v94, v97);
    }
    return 3221225495LL;
  }
  AllocationList = (unsigned int *)v14->AllocationList;
  v114 = &AllocationList[v14->NumAllocations];
  v111 = (_EX_RUNDOWN_REF **)v19;
  v110 = (ULONG_PTR *)Pool2;
  v24 = *((_QWORD *)v16 + 2);
  v113 = v24;
  v107 = v24;
  v25 = *(_QWORD *)(*(_QWORD *)(v24 + 16) + 16LL);
  if ( *(int *)(v25 + 2784) >= 0x2000 || *(_BYTE *)(v25 + 3084) )
  {
    v26 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v26 = 0;
  }
  v108 = v26;
  v27 = *(_KEVENT **)(v24 + 16);
  if ( *(_DWORD *)(v24 + 464) != 2 )
  {
    if ( KeReadStateEvent(v27 + 4) )
    {
      goto LABEL_30;
    }
    v74 = v27 + 4;
    goto LABEL_123;
  }
  if ( !KeReadStateEvent(v27 + 5) )
  {
    v74 = v27 + 5;
LABEL_123:
    KeWaitForSingleObject(v74, Executive, 0, 0, 0LL);
  }
LABEL_30:
  KeEnterCriticalRegion();
  if ( v26 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v24 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 160));
      v29 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v29 = 0;
    }
    if ( !v29 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v24 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v75, &EventBlockThread, v76, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v121, v24, 0, v28, 0);
  if ( v132 )
  {
    if ( v129 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v127, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v69 = v128;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v128 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v128 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v70, &EventBlockThread, v71, 72);
        }
        KeWaitForSingleObject((char *)v128 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v128, 0LL);
      v69 = v128;
    }
    v130 = 0LL;
    v129 = 1;
    if ( *((_DWORD *)v69 + 50) != 1 )
    {
      goto LABEL_108;
    }
  }
  if ( v124 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v122, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v123 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v123 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, 72);
      }
      KeWaitForSingleObject((char *)v123 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v123, a3);
  }
  v125 = 0LL;
  if ( a3 && (int)RtlStringCbCopyA(v126, 17LL, a3) >= 0 )
  {
    v125 = v126;
  }
  v124 = 1;
  if ( *(_DWORD *)(v131 + 608) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v122);
    if ( !v132 )
    {
LABEL_109:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v121);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v107);
      if ( P != v119 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v120 = 0;
      PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v133);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v101);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
      if ( v99 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v72, &EventProfilerExit, v73, v97);
      }
      return 3221226166LL;
    }
LABEL_108:
    COREACCESS::Release((COREACCESS *)v127);
    goto LABEL_109;
  }
  v33 = *(_QWORD *)(*(_QWORD *)(v24 + 16) + 16LL);
  v34 = *(_BYTE *)(v33 + 209);
  v35 = PsGetCurrentProcess(v33, v30);
  v36 = PsGetProcessDxgProcess(v35);
  v37 = (struct _KTHREAD **)v36;
  if ( !v36 || (*(_DWORD *)(v36 + 408) & 0x80) != 0 )
  {
    v80 = DXGTHREAD::GetCurrent();
    if ( v80 )
    {
      v38 = (struct _KTHREAD **)*((_QWORD *)v80 + 3);
      if ( v38 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v81 = KeGetCurrentThread();
      v82 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v38 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(v82, v81);
      if ( v38 )
      {
        goto LABEL_46;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v38 = v37;
LABEL_46:
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v116, v38);
  v39 = v114;
  while ( 1 )
  {
    if ( AllocationList == v39 )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v116);
      if ( v34 )
      {
        v88 = *(_QWORD *)(*(_QWORD *)(v24 + 16) + 16LL);
        v42 = v102;
        v89 = v102->NumAllocations;
        v90.0 = (struct D3DDDI_MAKERESIDENT_FLAGS::$2E662C15F8525AEEECC7862586193CD2::$C41099F84E8AA7AB57942996F31C279B)v102->Flags.Value;
        v91 = *((_DWORD *)v104 + 7);
        HostProcess = DXGPROCESS::GetHostProcess(v105);
        Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v88 + 4712),
                     HostProcess,
                     0,
                     v91,
                     v90,
                     v89,
                     v112,
                     &v42->PagingFenceValue,
                     &v42->NumBytesToTrim);
      }
      else
      {
        v40 = v104;
        v41 = *((_QWORD *)v104 + 2);
        if ( !*(_BYTE *)(v41 + 1919)
          && (*(_DWORD *)(v41 + 464) != 2 || *(int *)(*(_QWORD *)(*(_QWORD *)(v41 + 16) + 16LL) + 3052LL) < 2000) )
        {
          WdLogSingleEntry1(2LL, (__int64)v104);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Calling MakeResident on a device that was not created with the UMD residency flag. Device=0x%p",
            (__int64)v40,
            0LL,
            0LL,
            0LL,
            0LL);
          Resident = -1073741637;
          v42 = v102;
          v49 = a2;
          goto LABEL_101;
        }
        v42 = v102;
        Value = v102->Flags.Value;
        v44 = v102->Flags.Value & 1 | 2;
        if ( (Value & 2) == 0 )
        {
          v44 = v102->Flags.Value & 1;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000) != 0 )
        {
          LODWORD(v96) = v102->Flags.0;
          v95[0] = v102->NumAllocations;
          McTemplateK0pxqt_EtwWriteTransfer(
            *(_QWORD *)(*((_QWORD *)v104 + 5) + 32LL),
            &EventMakeResidentBegin,
            Value,
            v104,
            *(_QWORD *)(*((_QWORD *)v104 + 5) + 32LL),
            *(_QWORD *)v95,
            v96);
        }
        Resident = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, int, UINT64 *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 16) + 760LL) + 8LL) + 720LL))(
                     *(_QWORD *)(*(_QWORD *)(v41 + 16) + 768LL),
                     *((_QWORD *)v40 + 4),
                     v103,
                     v42->NumAllocations,
                     v44,
                     &v42->PagingFenceValue,
                     &v42->NumBytesToTrim);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000) != 0 )
        {
          McTemplateK0qxx_EtwWriteTransfer(v46, v45, v48, Resident, v42->NumBytesToTrim, v42->PagingFenceValue);
        }
      }
      v49 = a2;
      if ( Resident >= 0 && a2 )
      {
        v50 = v106;
        p_PagingFenceValue = &v106->PagingFenceValue;
        if ( (unsigned __int64)&v106->PagingFenceValue >= MmUserProbeAddress )
        {
          p_PagingFenceValue = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(p_PagingFenceValue, &v42->PagingFenceValue, 8uLL);
        goto LABEL_61;
      }
LABEL_101:
      v50 = v106;
LABEL_61:
      if ( v49 )
      {
        p_NumBytesToTrim = &v50->NumBytesToTrim;
        if ( (unsigned __int64)&v50->NumBytesToTrim >= MmUserProbeAddress )
        {
          p_NumBytesToTrim = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(p_NumBytesToTrim, &v42->NumBytesToTrim, 8uLL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v121);
      if ( v108 )
      {
        v53 = (unsigned __int64 *)(v107 + 144);
        _InterlockedDecrement((volatile signed __int32 *)(v107 + 160));
        ExReleasePushLockSharedEx(v53, 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v107 + 136));
      }
      KeLeaveCriticalRegion();
      if ( P != v119 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v120 = 0;
      v54 = v133;
      if ( v133 == (DXGALLOCATIONREFERENCE *)v134 )
      {
        if ( v135 )
        {
          while ( 1 )
          {
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v54 + v6++);
            if ( v6 >= v135 )
            {
              break;
            }
            v54 = v133;
          }
        }
      }
      else if ( v133 )
      {
        DXGALLOCATIONREFERENCE::`vector deleting destructor'(v133);
      }
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v101);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
      if ( v99 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v97);
        }
      }
      return (unsigned int)Resident;
    }
    if ( a2 )
    {
      v58 = AllocationList;
      if ( (unsigned __int64)AllocationList >= MmUserProbeAddress )
      {
        v58 = (unsigned int *)MmUserProbeAddress;
      }
      v59 = *v58;
      v109 = *v58;
    }
    else
    {
      v59 = *AllocationList;
      v109 = *AllocationList;
    }
    DXGPROCESS::GetAllocationUnsafe((__int64)v38, (DXGALLOCATIONREFERENCE *)&v100, v59);
    v60 = v100;
    if ( !v100 )
    {
      break;
    }
    Count = v100[1].Count;
    if ( Count != v24 )
    {
      WdLogSingleEntry2(2LL, v24, Count);
      WdLogGlobalForLineNumber = 610;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Mismatch between paging queue device and allocation device. Paging Queue Device: 0x%I64x, Allocation Device: 0x%I64x",
        v24,
        v100[1].Count,
        0LL,
        0LL,
        0LL);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v100);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v116);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v121);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v107);
      if ( P != v119 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v120 = 0;
      PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v133);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v101);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
      if ( v99 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        goto LABEL_120;
      }
      return 3221225485LL;
    }
    if ( !v34 )
    {
      v62 = v100[3].Count;
      if ( !v62 )
      {
        WdLogSingleEntry1(3LL, (__int64)v100);
        WdLogGlobalForLineNumber = 621;
        v60 = v100;
      }
      v63 = v110;
      *v110 = v62;
      v110 = v63 + 1;
    }
    v64 = v111;
    if ( *v111 )
    {
      ExReleaseRundownProtection(*v111 + 11);
      v60 = v100;
    }
    *v64 = v60;
    v100 = 0LL;
    v111 = v64 + 1;
    ++AllocationList;
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v65 = DXGTHREAD::GetCurrent();
      if ( v65 )
      {
        if ( *((_DWORD *)v65 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v65 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
  }
  WdLogSingleEntry1(2LL, 0LL);
  WdLogGlobalForLineNumber = 602;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid hAllocation specified: 0x%I64x, returning 0x%I64x",
    (__int64)v100,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v100);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v116);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v121);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v107);
  if ( P != v119 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v120 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v133);
LABEL_96:
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v101);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v97);
  v68 = v99 == 0;
LABEL_97:
  if ( !v68 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
LABEL_120:
    McTemplateK0q_EtwWriteTransfer(v66, &EventProfilerExit, v67, v97);
  }
  return 3221225485LL;
}
