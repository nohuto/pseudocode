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
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rsi
  struct DXGPROCESS *v10; // rax
  const volatile void *v11; // rdx
  struct D3DDDI_MAKERESIDENT *v12; // rsi
  unsigned __int64 v13; // rdx
  struct DXGPAGINGQUEUE *v14; // r15
  unsigned __int64 NumAllocations; // r14
  __int64 v16; // rcx
  DXGALLOCATIONREFERENCE *v17; // r14
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  _BYTE *Pool2; // rcx
  unsigned int *AllocationList; // r12
  __int64 v22; // r14
  __int64 v23; // rcx
  int v24; // ebx
  _KEVENT *v25; // rsi
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // r13
  __int64 v31; // rax
  __int64 v32; // rax
  struct _KTHREAD **v33; // rsi
  struct _KTHREAD **v34; // r15
  unsigned int *v35; // rsi
  struct DXGPAGINGQUEUE *v36; // rsi
  __int64 v37; // r14
  struct D3DDDI_MAKERESIDENT *v38; // r13
  __int64 Value; // r8
  int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  int Resident; // ebx
  __int64 v44; // r8
  int v45; // esi
  struct D3DDDI_MAKERESIDENT *v46; // r14
  volatile void *p_PagingFenceValue; // rcx
  volatile void *p_NumBytesToTrim; // rcx
  unsigned __int64 *v49; // rcx
  DXGALLOCATIONREFERENCE *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned int *v54; // rax
  unsigned int v55; // r8d
  _EX_RUNDOWN_REF *v56; // rax
  ULONG_PTR Count; // r8
  ULONG_PTR v58; // rbx
  ULONG_PTR *v59; // rcx
  _EX_RUNDOWN_REF **v60; // rbx
  struct DXGTHREAD *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  bool v64; // zf
  DXGADAPTER *v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // r8
  _KEVENT *v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v76; // rax
  struct _ETHREAD *v77; // rbx
  KSPIN_LOCK *v78; // rax
  __int64 v79; // rax
  bool v80; // cf
  SIZE_T v81; // rax
  char *v82; // rax
  DXGALLOCATIONREFERENCE *v83; // rbx
  __int64 v84; // r15
  unsigned int v85; // r14d
  struct D3DDDI_MAKERESIDENT_FLAGS v86; // ebx
  int v87; // esi
  unsigned int HostProcess; // eax
  __int64 v89; // rcx
  __int64 v90; // r8
  unsigned int v91[2]; // [rsp+28h] [rbp-480h]
  struct DXGALLOCATIONREFERENCE *v92; // [rsp+30h] [rbp-478h]
  int v93; // [rsp+50h] [rbp-458h] BYREF
  __int64 v94; // [rsp+58h] [rbp-450h]
  char v95; // [rsp+60h] [rbp-448h]
  _EX_RUNDOWN_REF *v96; // [rsp+68h] [rbp-440h] BYREF
  char v97[8]; // [rsp+70h] [rbp-438h] BYREF
  struct D3DDDI_MAKERESIDENT *v98; // [rsp+78h] [rbp-430h]
  _BYTE *v99; // [rsp+80h] [rbp-428h]
  struct DXGPAGINGQUEUE *v100; // [rsp+88h] [rbp-420h] BYREF
  struct DXGPROCESS *v101; // [rsp+90h] [rbp-418h]
  struct D3DDDI_MAKERESIDENT *v102; // [rsp+98h] [rbp-410h]
  __int64 v103; // [rsp+A0h] [rbp-408h] BYREF
  int v104; // [rsp+A8h] [rbp-400h]
  unsigned int v105; // [rsp+B0h] [rbp-3F8h]
  ULONG_PTR *v106; // [rsp+B8h] [rbp-3F0h]
  _EX_RUNDOWN_REF **v107; // [rsp+C0h] [rbp-3E8h]
  struct DXGALLOCATIONREFERENCE *v108; // [rsp+C8h] [rbp-3E0h]
  __int64 v109; // [rsp+D0h] [rbp-3D8h]
  unsigned int *v110; // [rsp+D8h] [rbp-3D0h]
  struct D3DDDI_MAKERESIDENT *v111; // [rsp+E0h] [rbp-3C8h]
  _BYTE v112[24]; // [rsp+E8h] [rbp-3C0h] BYREF
  _OWORD Destination[3]; // [rsp+100h] [rbp-3A8h] BYREF
  PVOID P; // [rsp+130h] [rbp-378h]
  _BYTE v115[320]; // [rsp+138h] [rbp-370h] BYREF
  int v116; // [rsp+278h] [rbp-230h]
  char v117[8]; // [rsp+280h] [rbp-228h] BYREF
  _BYTE v118[16]; // [rsp+288h] [rbp-220h] BYREF
  DXGADAPTER *v119; // [rsp+298h] [rbp-210h]
  char v120; // [rsp+2A0h] [rbp-208h]
  char *v121; // [rsp+2A8h] [rbp-200h]
  char v122[24]; // [rsp+2B0h] [rbp-1F8h] BYREF
  _BYTE v123[16]; // [rsp+2C8h] [rbp-1E0h] BYREF
  DXGADAPTER *v124; // [rsp+2D8h] [rbp-1D0h]
  char v125; // [rsp+2E0h] [rbp-1C8h]
  __int64 v126; // [rsp+2E8h] [rbp-1C0h]
  __int64 v127; // [rsp+308h] [rbp-1A0h]
  char v128; // [rsp+310h] [rbp-198h]
  DXGALLOCATIONREFERENCE *v129; // [rsp+320h] [rbp-188h] BYREF
  _BYTE v130[320]; // [rsp+328h] [rbp-180h] BYREF
  unsigned int v131; // [rsp+468h] [rbp-40h]

  v102 = a1;
  v111 = a1;
  v93 = -1;
  v6 = 0;
  v94 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v95 = 1;
    v93 = 2115;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2115);
    }
  }
  else
  {
    v95 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v93, 2115);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      v101 = v10;
      if ( v10 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      v101 = v10;
      if ( v10 )
      {
        goto LABEL_6;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v10 = v9;
  v101 = v9;
  if ( !v9 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
    v64 = v95 == 0;
    goto LABEL_97;
  }
LABEL_6:
  memset(Destination, 0, sizeof(Destination));
  v98 = 0LL;
  if ( a2 )
  {
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v11, 0x30uLL);
    v12 = (struct D3DDDI_MAKERESIDENT *)Destination;
    v98 = (struct D3DDDI_MAKERESIDENT *)Destination;
    v10 = v101;
  }
  else
  {
    v12 = a1;
    v98 = a1;
  }
  if ( !v12->NumAllocations )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 493;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
    v64 = v95 == 0;
    goto LABEL_97;
  }
  if ( !v12->AllocationList )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 500;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
    v64 = v95 == 0;
    goto LABEL_97;
  }
  if ( v12->Flags.Value >= 4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 507;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
    v64 = v95 == 0;
    goto LABEL_97;
  }
  v100 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v97, v12->hPagingQueue, (struct _KTHREAD **)v10, &v100, 1);
  v14 = v100;
  if ( !v100 )
  {
    WdLogSingleEntry2(3LL, v12->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 518;
    goto LABEL_96;
  }
  v129 = 0LL;
  v131 = 0;
  P = 0LL;
  v116 = 0;
  NumAllocations = v12->NumAllocations;
  if ( (unsigned int)NumAllocations <= 0x28 )
  {
    v129 = (DXGALLOCATIONREFERENCE *)v130;
    if ( (_DWORD)NumAllocations )
    {
      v16 = 0LL;
      v13 = (unsigned int)NumAllocations;
      do
      {
        *(_QWORD *)((char *)v129 + v16) = 0LL;
        v16 += 8LL;
        --v13;
      }
      while ( v13 );
    }
LABEL_18:
    v131 = NumAllocations;
    v17 = v129;
    v108 = v129;
    v18 = -1LL;
    goto LABEL_19;
  }
  v18 = -1LL;
  v13 = 0xFFFFFFFFFFFFFFFFuLL % NumAllocations;
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumAllocations >= 8 )
  {
    v79 = 8 * NumAllocations;
    if ( !is_mul_ok(NumAllocations, 8uLL) )
    {
      v79 = -1LL;
    }
    v80 = __CFADD__(v79, 8LL);
    v81 = v79 + 8;
    if ( v80 )
    {
      v81 = -1LL;
    }
    v82 = (char *)operator new[](v81, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v82 )
    {
      *(_QWORD *)v82 = NumAllocations;
      v83 = (DXGALLOCATIONREFERENCE *)(v82 + 8);
      `vector constructor iterator'(
        v82 + 8,
        8LL,
        NumAllocations,
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>);
      v129 = v83;
    }
    goto LABEL_18;
  }
  v17 = 0LL;
  v108 = 0LL;
LABEL_19:
  v19 = v12->NumAllocations;
  if ( (unsigned int)v19 > 0x28 )
  {
    v13 = 0xFFFFFFFFFFFFFFFFuLL % v19;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v19 < 8 )
    {
      Pool2 = 0LL;
      v99 = 0LL;
      goto LABEL_24;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v19, 'KgxD');
    P = Pool2;
    goto LABEL_22;
  }
  Pool2 = v115;
  v99 = v115;
  P = v115;
  if ( (_DWORD)v19 )
  {
    memset(v115, 0, 8LL * (unsigned int)v19);
    Pool2 = P;
LABEL_22:
    v99 = Pool2;
  }
  v116 = v19;
LABEL_24:
  if ( !v17 || !Pool2 )
  {
    WdLogSingleEntry0(6LL, v13, v18);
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
    if ( P != v115 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v116 = 0;
    PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v129);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v97);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
    if ( v95 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v89, &EventProfilerExit, v90, v93);
    }
    return 3221225495LL;
  }
  AllocationList = (unsigned int *)v12->AllocationList;
  v110 = &AllocationList[v12->NumAllocations];
  v107 = (_EX_RUNDOWN_REF **)v17;
  v106 = (ULONG_PTR *)Pool2;
  v22 = *((_QWORD *)v14 + 2);
  v109 = v22;
  v103 = v22;
  v23 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL);
  if ( *(int *)(v23 + 2784) >= 0x2000 || *(_BYTE *)(v23 + 3084) )
  {
    v24 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v24 = 0;
  }
  v104 = v24;
  v25 = *(_KEVENT **)(v22 + 16);
  if ( *(_DWORD *)(v22 + 464) != 2 )
  {
    if ( KeReadStateEvent(v25 + 4) )
    {
      goto LABEL_30;
    }
    v70 = v25 + 4;
    goto LABEL_123;
  }
  if ( !KeReadStateEvent(v25 + 5) )
  {
    v70 = v25 + 5;
LABEL_123:
    KeWaitForSingleObject(v70, Executive, 0, 0, 0LL);
  }
LABEL_30:
  KeEnterCriticalRegion();
  if ( v24 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v22 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 160));
      v27 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v27 = 0;
    }
    if ( !v27 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v22 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v71, &EventBlockThread, v72, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v117, v22, 0, v26, 0);
  if ( v128 )
  {
    if ( v125 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v123, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v65 = v124;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v124 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v124 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v66, &EventBlockThread, v67, 72);
        }
        KeWaitForSingleObject((char *)v124 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v124, 0LL);
      v65 = v124;
    }
    v126 = 0LL;
    v125 = 1;
    if ( *((_DWORD *)v65 + 50) != 1 )
    {
      goto LABEL_108;
    }
  }
  if ( v120 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v118, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v119 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v119 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventBlockThread, v29, 72);
      }
      KeWaitForSingleObject((char *)v119 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v119, a3);
  }
  v121 = 0LL;
  if ( a3 && (int)RtlStringCbCopyA(v122, 17LL, a3) >= 0 )
  {
    v121 = v122;
  }
  v120 = 1;
  if ( *(_DWORD *)(v127 + 608) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v118);
    if ( !v128 )
    {
LABEL_109:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v103);
      if ( P != v115 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v116 = 0;
      PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v129);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v97);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
      if ( v95 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v68, &EventProfilerExit, v69, v93);
      }
      return 3221226166LL;
    }
LABEL_108:
    COREACCESS::Release((COREACCESS *)v123);
    goto LABEL_109;
  }
  v30 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 209LL);
  v31 = PsGetCurrentProcess();
  v32 = PsGetProcessDxgProcess(v31);
  v33 = (struct _KTHREAD **)v32;
  if ( !v32 || (*(_DWORD *)(v32 + 408) & 0x80) != 0 )
  {
    v76 = DXGTHREAD::GetCurrent();
    if ( v76 )
    {
      v34 = (struct _KTHREAD **)*((_QWORD *)v76 + 3);
      if ( v34 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v77 = KeGetCurrentThread();
      v78 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v34 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(v78, v77);
      if ( v34 )
      {
        goto LABEL_46;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v34 = v33;
LABEL_46:
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v112, v34);
  v35 = v110;
  while ( 1 )
  {
    if ( AllocationList == v35 )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v112);
      if ( v30 )
      {
        v84 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL);
        v38 = v98;
        v85 = v98->NumAllocations;
        v86.0 = (struct D3DDDI_MAKERESIDENT_FLAGS::$2E662C15F8525AEEECC7862586193CD2::$C41099F84E8AA7AB57942996F31C279B)v98->Flags.Value;
        v87 = *((_DWORD *)v100 + 7);
        HostProcess = DXGPROCESS::GetHostProcess(v101);
        Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v84 + 4712),
                     HostProcess,
                     0,
                     v87,
                     v86,
                     v85,
                     v108,
                     &v38->PagingFenceValue,
                     &v38->NumBytesToTrim);
      }
      else
      {
        v36 = v100;
        v37 = *((_QWORD *)v100 + 2);
        if ( !*(_BYTE *)(v37 + 1919)
          && (*(_DWORD *)(v37 + 464) != 2 || *(int *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 16LL) + 3052LL) < 2000) )
        {
          WdLogSingleEntry1(2LL, (__int64)v100);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Calling MakeResident on a device that was not created with the UMD residency flag. Device=0x%p",
            (__int64)v36,
            0LL,
            0LL,
            0LL,
            0LL);
          Resident = -1073741637;
          v38 = v98;
          v45 = a2;
          goto LABEL_101;
        }
        v38 = v98;
        Value = v98->Flags.Value;
        v40 = v98->Flags.Value & 1 | 2;
        if ( (Value & 2) == 0 )
        {
          v40 = v98->Flags.Value & 1;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000) != 0 )
        {
          LODWORD(v92) = v98->Flags.0;
          v91[0] = v98->NumAllocations;
          McTemplateK0pxqt_EtwWriteTransfer(
            *(_QWORD *)(*((_QWORD *)v100 + 5) + 32LL),
            &EventMakeResidentBegin,
            Value,
            v100,
            *(_QWORD *)(*((_QWORD *)v100 + 5) + 32LL),
            *(_QWORD *)v91,
            v92);
        }
        Resident = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, int, UINT64 *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 760LL) + 8LL) + 720LL))(
                     *(_QWORD *)(*(_QWORD *)(v37 + 16) + 768LL),
                     *((_QWORD *)v36 + 4),
                     v99,
                     v38->NumAllocations,
                     v40,
                     &v38->PagingFenceValue,
                     &v38->NumBytesToTrim);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000) != 0 )
        {
          McTemplateK0qxx_EtwWriteTransfer(v42, v41, v44, Resident, v38->NumBytesToTrim, v38->PagingFenceValue);
        }
      }
      v45 = a2;
      if ( Resident >= 0 && a2 )
      {
        v46 = v102;
        p_PagingFenceValue = &v102->PagingFenceValue;
        if ( (unsigned __int64)&v102->PagingFenceValue >= MmUserProbeAddress )
        {
          p_PagingFenceValue = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(p_PagingFenceValue, &v38->PagingFenceValue, 8uLL);
        goto LABEL_61;
      }
LABEL_101:
      v46 = v102;
LABEL_61:
      if ( v45 )
      {
        p_NumBytesToTrim = &v46->NumBytesToTrim;
        if ( (unsigned __int64)&v46->NumBytesToTrim >= MmUserProbeAddress )
        {
          p_NumBytesToTrim = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(p_NumBytesToTrim, &v38->NumBytesToTrim, 8uLL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
      if ( v104 )
      {
        v49 = (unsigned __int64 *)(v103 + 144);
        _InterlockedDecrement((volatile signed __int32 *)(v103 + 160));
        ExReleasePushLockSharedEx(v49, 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v103 + 136));
      }
      KeLeaveCriticalRegion();
      if ( P != v115 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v116 = 0;
      v50 = v129;
      if ( v129 == (DXGALLOCATIONREFERENCE *)v130 )
      {
        if ( v131 )
        {
          while ( 1 )
          {
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v50 + v6++);
            if ( v6 >= v131 )
            {
              break;
            }
            v50 = v129;
          }
        }
      }
      else if ( v129 )
      {
        DXGALLOCATIONREFERENCE::`vector deleting destructor'(v129);
      }
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v97);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
      if ( v95 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v93);
        }
      }
      return (unsigned int)Resident;
    }
    if ( a2 )
    {
      v54 = AllocationList;
      if ( (unsigned __int64)AllocationList >= MmUserProbeAddress )
      {
        v54 = (unsigned int *)MmUserProbeAddress;
      }
      v55 = *v54;
      v105 = *v54;
    }
    else
    {
      v55 = *AllocationList;
      v105 = *AllocationList;
    }
    DXGPROCESS::GetAllocationUnsafe((__int64)v34, (DXGALLOCATIONREFERENCE *)&v96, v55);
    v56 = v96;
    if ( !v96 )
    {
      break;
    }
    Count = v96[1].Count;
    if ( Count != v22 )
    {
      WdLogSingleEntry2(2LL, v22, Count);
      WdLogGlobalForLineNumber = 610;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Mismatch between paging queue device and allocation device. Paging Queue Device: 0x%I64x, Allocation Device: 0x%I64x",
        v22,
        v96[1].Count,
        0LL,
        0LL,
        0LL);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v96);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v112);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v103);
      if ( P != v115 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v116 = 0;
      PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v129);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v97);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
      if ( v95 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        goto LABEL_120;
      }
      return 3221225485LL;
    }
    if ( !v30 )
    {
      v58 = v96[3].Count;
      if ( !v58 )
      {
        WdLogSingleEntry1(3LL, (__int64)v96);
        WdLogGlobalForLineNumber = 621;
        v56 = v96;
      }
      v59 = v106;
      *v106 = v58;
      v106 = v59 + 1;
    }
    v60 = v107;
    if ( *v107 )
    {
      ExReleaseRundownProtection(*v107 + 11);
      v56 = v96;
    }
    *v60 = v56;
    v96 = 0LL;
    v107 = v60 + 1;
    ++AllocationList;
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v61 = DXGTHREAD::GetCurrent();
      if ( v61 )
      {
        if ( *((_DWORD *)v61 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v61 + 12), 0LL, 0LL);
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
    (__int64)v96,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v96);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v112);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v103);
  if ( P != v115 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v116 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v129);
LABEL_96:
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v97);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v93);
  v64 = v95 == 0;
LABEL_97:
  if ( !v64 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
LABEL_120:
    McTemplateK0q_EtwWriteTransfer(v62, &EventProfilerExit, v63, v93);
  }
  return 3221225485LL;
}
