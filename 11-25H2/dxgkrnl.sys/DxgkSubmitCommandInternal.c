/*
 * XREFs of ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?VmBusSubmitCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommand
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1?$PagedPoolArray@PEAUVIDMM_MULTI_ALLOC@@$0BA@@@QEAA@XZ
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_ARRAY_DEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@PEAUVIDMM_MULTI_ALLOC@@$0BA@@@QEAAPEAPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendSubmitCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_SUBMITCOMMAND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSubmitCommandInternal(const struct _D3DKMT_SUBMITCOMMAND *a1, struct DXGPROCESS *a2, __int64 a3)
{
  struct _D3DKMT_SUBMITCOMMAND *v4; // rbx
  __int64 v5; // rcx
  char CurrentThreadPreviousMode; // r15
  struct _D3DKMT_SUBMITCOMMAND *v7; // rdi
  D3DKMT_SUBMITCOMMANDFLAGS Flags; // ecx
  struct DXGCONTEXT *v9; // rbx
  int v10; // eax
  __int64 BroadcastContextCount; // r14
  __int64 v12; // rcx
  PVOID Pool2; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  struct DXGCONTEXT *v18; // r13
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // r14d
  _KEVENT *v22; // r12
  unsigned int v23; // r12d
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // r14
  DXGADAPTER *v27; // rbx
  __int64 v28; // r9
  UINT v29; // r12d
  __int64 v30; // rcx
  __int64 v31; // r8
  struct DXGCONTEXT *v32; // rbx
  struct VIDMM_MULTI_ALLOC **v33; // r14
  __int64 NumHistoryBuffers; // rdx
  int v35; // esi
  __int64 v36; // r8
  __int64 PresentHistoryToken; // rdx
  D3DKMT_SUBMITCOMMANDFLAGS v38; // ecx
  unsigned __int64 *v39; // rcx
  unsigned __int64 *v40; // rcx
  DXGCONTEXT **v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // r8
  bool v45; // zf
  struct DXGCONTEXT *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // r8
  bool v50; // zf
  DXGADAPTER *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned int v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // r8
  _KEVENT *v57; // rcx
  unsigned int i; // ebx
  __int64 Elements; // r13
  struct VIDMM_MULTI_ALLOC **v60; // rax
  unsigned int *v61; // rdx
  unsigned int v62; // r8d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdx
  struct DXGCONTEXT *v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r8
  unsigned int v78; // eax
  __int64 v79; // r14
  int v80; // ecx
  __int64 v81; // r14
  int v82; // ecx
  signed __int64 v83; // rax
  signed __int64 v84; // rtt
  const wchar_t *v85; // r9
  struct DXGCONTEXT *v86; // rbx
  unsigned int v87; // r9d
  unsigned int *v88; // rdi
  int v89; // [rsp+50h] [rbp-498h] BYREF
  __int64 v90; // [rsp+58h] [rbp-490h]
  char v91; // [rsp+60h] [rbp-488h]
  char v92; // [rsp+68h] [rbp-480h]
  DXGCONTEXT *v93; // [rsp+70h] [rbp-478h] BYREF
  char v94; // [rsp+78h] [rbp-470h]
  PVOID P; // [rsp+80h] [rbp-468h]
  _BYTE v96[32]; // [rsp+88h] [rbp-460h] BYREF
  unsigned int v97; // [rsp+A8h] [rbp-440h]
  unsigned int v98; // [rsp+B0h] [rbp-438h] BYREF
  struct DXGCONTEXT *v99; // [rsp+B8h] [rbp-430h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-428h] BYREF
  int v101; // [rsp+C8h] [rbp-420h]
  DXGCONTEXT **v102; // [rsp+D0h] [rbp-418h] BYREF
  unsigned int v103; // [rsp+D8h] [rbp-410h]
  __int64 v104; // [rsp+E0h] [rbp-408h]
  unsigned __int64 v105; // [rsp+E8h] [rbp-400h] BYREF
  DXGADAPTER *v106; // [rsp+F0h] [rbp-3F8h]
  char v107; // [rsp+F8h] [rbp-3F0h]
  UINT v108; // [rsp+100h] [rbp-3E8h]
  struct DXGPROCESS *v109; // [rsp+108h] [rbp-3E0h]
  _EX_RUNDOWN_REF *v110; // [rsp+110h] [rbp-3D8h] BYREF
  __int64 v111; // [rsp+118h] [rbp-3D0h]
  _QWORD v112[6]; // [rsp+120h] [rbp-3C8h] BYREF
  char v113; // [rsp+150h] [rbp-398h]
  _BYTE v114[24]; // [rsp+158h] [rbp-390h] BYREF
  DXGADAPTER *v115; // [rsp+170h] [rbp-378h] BYREF
  _BYTE v116[16]; // [rsp+178h] [rbp-370h] BYREF
  DXGADAPTER *v117; // [rsp+188h] [rbp-360h]
  char v118; // [rsp+190h] [rbp-358h]
  __int64 v119; // [rsp+198h] [rbp-350h]
  _BYTE v120[16]; // [rsp+1B8h] [rbp-330h] BYREF
  DXGADAPTER *v121; // [rsp+1C8h] [rbp-320h]
  char v122; // [rsp+1D0h] [rbp-318h]
  __int64 v123; // [rsp+1D8h] [rbp-310h]
  __int64 v124; // [rsp+1F8h] [rbp-2F0h]
  char v125; // [rsp+200h] [rbp-2E8h]
  DXGALLOCATIONREFERENCE *v126; // [rsp+210h] [rbp-2D8h] BYREF
  char v127; // [rsp+218h] [rbp-2D0h] BYREF
  unsigned int v128; // [rsp+298h] [rbp-250h]
  void *v129; // [rsp+2A0h] [rbp-248h] BYREF
  _BYTE v130[128]; // [rsp+2A8h] [rbp-240h] BYREF
  int v131; // [rsp+328h] [rbp-1C0h]
  _BYTE Destination[384]; // [rsp+330h] [rbp-1B8h] BYREF

  v4 = (struct _D3DKMT_SUBMITCOMMAND *)a1;
  v109 = a2;
  v89 = -1;
  v90 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v91 = 1;
    v89 = 2102;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2102);
    }
  }
  else
  {
    v91 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v89, 2102);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v5);
  v92 = CurrentThreadPreviousMode == 1;
  memset(Destination, 0, sizeof(Destination));
  v7 = (struct _D3DKMT_SUBMITCOMMAND *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (struct _D3DKMT_SUBMITCOMMAND *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v4, 0x180uLL);
  }
  else
  {
    v7 = v4;
  }
  Flags = v7->Flags;
  if ( (*(_BYTE *)&Flags & 4) != 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1719;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess can be used only with testsigning",
      1719LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_82;
  }
  if ( (*((_DWORD *)a2 + 102) & 0x100) != 0 && (*(_BYTE *)&Flags & 2) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1727;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PresentRedirected is invalid from virtual machine",
      1727LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_82;
  }
  v99 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)&v93,
    v7->BroadcastContext[0],
    (struct _KTHREAD **)a2,
    &v99,
    0,
    1);
  v9 = v99;
  if ( !v99 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, v7->BroadcastContext[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1737;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v7->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    if ( v93 && !v94 )
    {
      DXGCONTEXT::ReleaseReference(v93);
    }
    goto LABEL_82;
  }
  v10 = *((_DWORD *)v99 + 98);
  if ( (v10 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v99);
    WdLogGlobalForLineNumber = 1744;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.",
      (__int64)v9,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_78:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
LABEL_82:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    v50 = v91 == 0;
    goto LABEL_83;
  }
  if ( (v10 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1751;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    goto LABEL_82;
  }
  BroadcastContextCount = v7->BroadcastContextCount;
  if ( (unsigned int)(BroadcastContextCount - 1) > 0x3F )
  {
    WdLogSingleEntry4(2LL, (__int64)v99, v7->BroadcastContextCount, 64LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1764;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified BroadcastContextCount 0x%I64x exceeds limit 0x%I64x or is zero. returning 0x%I64x",
      (__int64)v9,
      v7->BroadcastContextCount,
      64LL,
      -1073741811LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    if ( !v91 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_102:
    McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v89);
    return 3221225485LL;
  }
  if ( v7->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v99, v7->NumPrimaries, 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1772;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v9,
      v7->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
    goto LABEL_78;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v99 + 2) + 16LL) + 16LL);
  if ( *(_BYTE *)(v12 + 209) )
  {
    v54 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand((DXG_GUEST_VIRTUALGPU_VMBUS *)(v12 + 4712), a2, v7);
    if ( v93 && !v94 )
    {
      DXGCONTEXT::ReleaseReference(v93);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    if ( v91 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v89);
    }
    return v54;
  }
  Pool2 = 0LL;
  P = 0LL;
  v97 = 0;
  if ( (unsigned int)BroadcastContextCount <= 4 )
  {
    P = v96;
    memset(v96, 0, 8 * BroadcastContextCount);
    Pool2 = P;
LABEL_17:
    v97 = BroadcastContextCount;
    v15 = (unsigned int)BroadcastContextCount;
    goto LABEL_18;
  }
  v15 = 0LL;
  v14 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)BroadcastContextCount;
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)BroadcastContextCount >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * BroadcastContextCount, 'KgxD');
    P = Pool2;
    goto LABEL_17;
  }
LABEL_18:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(6LL, v14, v15);
    WdLogGlobalForLineNumber = 1788;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory - failed to allocate the broadcast context array",
      1788LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v96 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v97 = 0;
LABEL_190:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    if ( !v91 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225495LL;
    }
    goto LABEL_232;
  }
  v102 = (DXGCONTEXT **)Pool2;
  v103 = v15;
  _m_prefetchw((char *)v9 + 32);
  v16 = *((_QWORD *)v9 + 4);
  do
  {
    if ( !v16 )
    {
      v47 = v99;
      WdLogSingleEntry1(2LL, (__int64)v99);
      WdLogGlobalForLineNumber = 1801;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%p failed to acquire reference.",
        (__int64)v47,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_76:
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
      if ( P != v96 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v97 = 0;
      goto LABEL_78;
    }
    v17 = v16;
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 4, v16 + 1, v16);
  }
  while ( v17 != v16 );
  v18 = v99;
  *(_QWORD *)P = v99;
  v19 = *((_QWORD *)v18 + 2);
  v100 = v19;
  v20 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
  if ( *(int *)(v20 + 2784) >= 0x2000 || *(_BYTE *)(v20 + 3084) )
  {
    v21 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v101 = v21;
  }
  else
  {
    v21 = 0;
    v101 = 0;
  }
  v22 = *(_KEVENT **)(v19 + 16);
  if ( *(_DWORD *)(v19 + 464) == 2 )
  {
    if ( KeReadStateEvent(v22 + 5) )
    {
      goto LABEL_26;
    }
    v57 = v22 + 5;
    goto LABEL_104;
  }
  if ( !KeReadStateEvent(v22 + 4) )
  {
    v57 = v22 + 4;
LABEL_104:
    KeWaitForSingleObject(v57, Executive, 0, 0, 0LL);
  }
LABEL_26:
  KeEnterCriticalRegion();
  if ( v21 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v19 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 160));
      v23 = 1;
      v24 = 1;
      v18 = v99;
    }
    else
    {
      KeLeaveCriticalRegion();
      v24 = 0;
      v23 = 1;
    }
    if ( !v24 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v73, &EventBlockThread, v74, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
    }
    v23 = 1;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v114, (struct _KTHREAD **)a2);
LABEL_32:
  if ( v23 < v7->BroadcastContextCount )
  {
    v77 = v23;
    v104 = v23;
    v78 = (v7->BroadcastContext[v23] >> 6) & 0xFFFFFF;
    if ( v78 < *((_DWORD *)a2 + 74) )
    {
      v79 = *((_QWORD *)a2 + 35) + 16LL * v78;
      if ( ((v7->BroadcastContext[v23] >> 25) & 0x60) == (*(_BYTE *)(v79 + 8) & 0x60)
        && (*(_DWORD *)(v79 + 8) & 0x2000) == 0 )
      {
        v80 = *(_DWORD *)(v79 + 8) & 0x1F;
        if ( v80 )
        {
          if ( v80 == 7 )
          {
            v81 = *(_QWORD *)v79;
LABEL_200:
            if ( !v81 || (v82 = *(_DWORD *)(v81 + 392), (v82 & 8) != 0) || *(_QWORD *)(v81 + 16) != *((_QWORD *)v18 + 2) )
            {
              v86 = v99;
              WdLogSingleEntry4(2LL, (__int64)v99, v81, v77, -1073741811LL);
              WdLogGlobalForLineNumber = 1839;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
                (__int64)v86,
                v81,
                v104,
                -1073741811LL,
                0LL);
              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v114);
              DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
              ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
              if ( P != v96 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v97 = 0;
              DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
              v50 = v91 == 0;
LABEL_83:
              if ( v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
              {
                return 3221225485LL;
              }
              goto LABEL_102;
            }
            if ( (v82 & 0x10) != 0 )
            {
              WdLogSingleEntry1(2LL, v81);
              WdLogGlobalForLineNumber = 1847;
              v85 = L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.";
            }
            else
            {
              _m_prefetchw((const void *)(v81 + 32));
              v83 = *(_QWORD *)(v81 + 32);
              while ( v83 )
              {
                v84 = v83;
                v83 = _InterlockedCompareExchange64((volatile signed __int64 *)(v81 + 32), v83 + 1, v83);
                if ( v84 == v83 )
                {
                  *((_QWORD *)P + v77) = v81;
                  ++v23;
                  goto LABEL_32;
                }
              }
              WdLogSingleEntry1(2LL, v81);
              WdLogGlobalForLineNumber = 1854;
              v85 = L"DXGCONTEXT 0x%p failed to acquire reference.";
            }
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v85, v81, 0LL, 0LL, 0LL, 0LL);
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v114);
            goto LABEL_213;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v77 = v23;
        }
      }
    }
    v81 = 0LL;
    goto LABEL_200;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v114);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v112,
    P,
    v97,
    v25,
    1);
  if ( v113 )
  {
    if ( !v112[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1871;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
      if ( P != v96 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v97 = 0;
      goto LABEL_190;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1876;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
LABEL_213:
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
    if ( P != v96 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v97 = 0;
    goto LABEL_78;
  }
  v26 = *((_QWORD *)v99 + 2);
  v111 = v26;
  v106 = *(DXGADAPTER **)(*(_QWORD *)(v26 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v106 + 3);
  v105 = -1LL;
  v27 = v106;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v27 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v27 + 38);
  v107 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v115, v26, 0, v28, 0);
  if ( !v125 )
  {
    v29 = 0;
    goto LABEL_36;
  }
  v29 = 0;
  if ( v122 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v120, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  v51 = v121;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v121 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v121 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v52, &EventBlockThread, v53, 72);
      }
      KeWaitForSingleObject((char *)v121 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v121, 0LL);
    v51 = v121;
  }
  v123 = 0LL;
  v122 = 1;
  if ( *((_DWORD *)v51 + 50) == 1 )
  {
LABEL_36:
    if ( v118 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v116, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v117 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v117 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v30, &EventBlockThread, v31, 72);
        }
        KeWaitForSingleObject((char *)v117 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v117, 0LL);
    }
    v119 = 0LL;
    v118 = 1;
    if ( *(_DWORD *)(v124 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v116);
      if ( v125 )
      {
        COREACCESS::Release((COREACCESS *)v120);
      }
      goto LABEL_167;
    }
    v32 = v99;
    if ( *((_BYTE *)v99 + 434) )
    {
      v126 = 0LL;
      v128 = 0;
      v129 = 0LL;
      v131 = 0;
      v33 = 0LL;
      NumHistoryBuffers = v7->NumHistoryBuffers;
      if ( !(_DWORD)NumHistoryBuffers )
      {
LABEL_44:
        if ( v7->CommandLength )
        {
          v35 = DXGCONTEXT::SubmitCommand(
                  v32,
                  v7,
                  (struct COREDEVICEACCESS *)&v115,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v105,
                  (struct DXGCONTEXT **)P,
                  v33,
                  v7->NumHistoryBuffers,
                  v92);
          if ( v35 < 0 )
          {
LABEL_49:
            if ( v129 != v130 )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129);
            }
            if ( v126 == (DXGALLOCATIONREFERENCE *)&v127 )
            {
              for ( i = 0; i < v128; ++i )
              {
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v126 + i);
              }
            }
            else if ( v126 )
            {
              DXGALLOCATIONREFERENCE::`vector deleting destructor'(v126);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
            if ( v107 )
            {
              v107 = 0;
              v39 = (unsigned __int64 *)((char *)v106 + 136);
              _InterlockedDecrement((volatile signed __int32 *)v106 + 38);
              ExReleasePushLockSharedEx(v39, 0);
              KeLeaveCriticalRegion();
              DXGADAPTER::ReleaseReference(v106);
            }
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
            if ( v101 )
            {
              v40 = (unsigned __int64 *)(v100 + 144);
              _InterlockedDecrement((volatile signed __int32 *)(v100 + 160));
              ExReleasePushLockSharedEx(v40, 0);
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v100 + 136));
            }
            KeLeaveCriticalRegion();
            v41 = v102;
            if ( v102 && v103 )
            {
              v42 = v103;
              do
              {
                if ( *v41 )
                {
                  DXGCONTEXT::ReleaseReference(*v41);
                }
                ++v41;
                --v42;
              }
              while ( v42 );
            }
            if ( P != v96 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v97 = 0;
            if ( v93 && !v94 )
            {
              DXGCONTEXT::ReleaseReference(v93);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
            v45 = v91 == 0;
LABEL_69:
            if ( !v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v89);
            }
            return (unsigned int)v35;
          }
        }
        else
        {
          v35 = 0;
        }
        v36 = *(_QWORD *)(*((_QWORD *)v32 + 2) + 1960LL);
        PresentHistoryToken = 0LL;
        v38 = v7->Flags;
        if ( (*(_BYTE *)&v38 & 2) != 0 )
        {
          PresentHistoryToken = v7->PresentHistoryToken;
        }
        else if ( v36 && *(_QWORD *)v36 && *(_DWORD *)(v36 + 12) != *((_DWORD *)v32 + 6) )
        {
          PresentHistoryToken = *(_QWORD *)v36;
        }
        if ( PresentHistoryToken )
        {
          v87 = v7->BroadcastContextCount;
          if ( v87 <= 1 )
          {
            v88 = 0LL;
          }
          else
          {
            v88 = &v7->BroadcastContext[1];
          }
          v35 = DXGCONTEXT::HandleVistaBltStub(
                  v32,
                  PresentHistoryToken,
                  (*(unsigned int *)&v38 >> 1) & 1,
                  &v115,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v105,
                  v87 - 1,
                  v88,
                  (struct DXGCONTEXT **)P);
        }
        goto LABEL_49;
      }
      Elements = PagedPoolArray<DXGALLOCATIONREFERENCE,16>::AllocateElements((__int64 *)&v126, NumHistoryBuffers);
      v60 = (struct VIDMM_MULTI_ALLOC **)PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::AllocateElements(
                                           &v129,
                                           v7->NumHistoryBuffers);
      v33 = v60;
      if ( Elements && v60 )
      {
        while ( 1 )
        {
          v108 = v29;
          if ( v29 >= v7->NumHistoryBuffers )
          {
            break;
          }
          v98 = 0;
          v61 = &v7->HistoryBufferArray[v29];
          if ( CurrentThreadPreviousMode == 1 )
          {
            if ( (unsigned __int64)v61 >= MmUserProbeAddress )
            {
              v61 = (unsigned int *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(&v98, v61, 4uLL);
            v62 = v98;
          }
          else
          {
            v62 = *v61;
            v98 = *v61;
          }
          v104 = Elements + 8LL * v29;
          AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                 (__int64)a2,
                                                 (DXGALLOCATIONREFERENCE *)&v110,
                                                 v62);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v104, AllocationSafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v110);
          v64 = *(_EX_RUNDOWN_REF **)v104;
          if ( !*(_QWORD *)v104 )
          {
            WdLogSingleEntry1(2LL, v98);
            WdLogGlobalForLineNumber = 1958;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid history buffer handle provided to SubmitCommand. D3DKMT_HANDLE=0x%8x",
              v98,
              0LL,
              0LL,
              0LL,
              0LL);
            PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v129);
            PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v126);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v105);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
            ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
            if ( P != v96 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v97 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
            if ( v91 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v65, &EventProfilerExit, v66, v89);
            }
            return 3221225485LL;
          }
          v67 = 8LL * v29;
          if ( v64[1].Count != *((_QWORD *)v32 + 2) )
          {
            _mm_lfence();
            v68 = v99;
            WdLogSingleEntry3(
              2LL,
              *(_QWORD *)(v67 + Elements),
              *(_QWORD *)(*(_QWORD *)(v67 + Elements) + 8LL),
              *((_QWORD *)v99 + 2));
            WdLogGlobalForLineNumber = 1966;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"History buffer 0x%p device 0x%p does not match context device 0x%p.",
              *(_QWORD *)v104,
              *(_QWORD *)(*(_QWORD *)v104 + 8LL),
              *((_QWORD *)v68 + 2),
              0LL,
              0LL);
            PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v129);
            PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v126);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v105);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
            ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
            if ( P != v96 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v97 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
            if ( v91 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v69, &EventProfilerExit, v70, v89);
            }
            return 3221225485LL;
          }
          v33[(unsigned __int64)v67 / 8] = (struct VIDMM_MULTI_ALLOC *)v64[3].Count;
          ++v29;
        }
        v35 = (*(__int64 (__fastcall **)(struct VIDMM_MULTI_ALLOC **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v111 + 16)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 1016LL))(v33);
        if ( v35 >= 0 )
        {
          goto LABEL_44;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 2003;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid history buffer passed to SubmitCommand.",
          2003LL,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v129 != v130 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129);
        }
        PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v126);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v105);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
        ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
        if ( P != v96 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v97 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
        v45 = v91 == 0;
        goto LABEL_69;
      }
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1933;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to created paged pool array for history buffer array",
        1933LL,
        0LL,
        0LL,
        0LL,
        0LL);
      PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v129);
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v126);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v105);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
      if ( P != v96 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v97 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
      if ( !v91 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225495LL;
      }
LABEL_232:
      McTemplateK0q_EtwWriteTransfer(v75, &EventProfilerExit, v76, v89);
      return 3221225495LL;
    }
    WdLogSingleEntry3(2LL, (__int64)a2, v7->BroadcastContext[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1898;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x The context does not support virtual addressing. hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v7->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v105);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
    goto LABEL_76;
  }
  v122 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v121 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v121, 0LL);
  }
  v123 = 0LL;
LABEL_167:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v115);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v105);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v112);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v100);
  ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v102);
  if ( P != v96 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v97 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
  if ( v91 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v71, &EventProfilerExit, v72, v89);
  }
  return 3221226166LL;
}
