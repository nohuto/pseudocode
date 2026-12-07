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
  const struct _D3DKMT_SUBMITCOMMAND *v4; // rbx
  char CurrentThreadPreviousMode; // r15
  struct _D3DKMT_SUBMITCOMMAND *v6; // rdi
  D3DKMT_SUBMITCOMMANDFLAGS Flags; // ecx
  struct DXGCONTEXT *v8; // rbx
  int v9; // eax
  __int64 BroadcastContextCount; // r14
  __int64 v11; // rcx
  PVOID Pool2; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  struct DXGCONTEXT *v17; // r13
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // r14d
  _KEVENT *v21; // r12
  unsigned int v22; // r12d
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r14
  DXGADAPTER *v26; // rbx
  __int64 v27; // r9
  UINT v28; // r12d
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGCONTEXT *v31; // rbx
  struct VIDMM_MULTI_ALLOC **v32; // r14
  __int64 NumHistoryBuffers; // rdx
  int v34; // esi
  __int64 v35; // r8
  __int64 PresentHistoryToken; // rdx
  D3DKMT_SUBMITCOMMANDFLAGS v37; // ecx
  unsigned __int64 *v38; // rcx
  unsigned __int64 *v39; // rcx
  DXGCONTEXT **v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // r8
  bool v44; // zf
  struct DXGCONTEXT *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // r8
  bool v49; // zf
  DXGADAPTER *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // r8
  _KEVENT *v56; // rcx
  unsigned int i; // ebx
  __int64 Elements; // r13
  struct VIDMM_MULTI_ALLOC **v59; // rax
  unsigned int *v60; // rdx
  unsigned int v61; // r8d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdx
  struct DXGCONTEXT *v67; // rbx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r8
  unsigned int v77; // eax
  __int64 v78; // r14
  int v79; // ecx
  __int64 v80; // r14
  int v81; // ecx
  signed __int64 v82; // rax
  signed __int64 v83; // rtt
  const wchar_t *v84; // r9
  struct DXGCONTEXT *v85; // rbx
  unsigned int v86; // r9d
  unsigned int *v87; // rdi
  int v88; // [rsp+50h] [rbp-498h] BYREF
  __int64 v89; // [rsp+58h] [rbp-490h]
  char v90; // [rsp+60h] [rbp-488h]
  char v91; // [rsp+68h] [rbp-480h]
  DXGCONTEXT *v92; // [rsp+70h] [rbp-478h] BYREF
  char v93; // [rsp+78h] [rbp-470h]
  PVOID P; // [rsp+80h] [rbp-468h]
  _BYTE v95[32]; // [rsp+88h] [rbp-460h] BYREF
  unsigned int v96; // [rsp+A8h] [rbp-440h]
  unsigned int v97; // [rsp+B0h] [rbp-438h] BYREF
  struct DXGCONTEXT *v98; // [rsp+B8h] [rbp-430h] BYREF
  __int64 v99; // [rsp+C0h] [rbp-428h] BYREF
  int v100; // [rsp+C8h] [rbp-420h]
  DXGCONTEXT **v101; // [rsp+D0h] [rbp-418h] BYREF
  unsigned int v102; // [rsp+D8h] [rbp-410h]
  __int64 v103; // [rsp+E0h] [rbp-408h]
  unsigned __int64 v104; // [rsp+E8h] [rbp-400h] BYREF
  DXGADAPTER *v105; // [rsp+F0h] [rbp-3F8h]
  char v106; // [rsp+F8h] [rbp-3F0h]
  UINT v107; // [rsp+100h] [rbp-3E8h]
  struct DXGPROCESS *v108; // [rsp+108h] [rbp-3E0h]
  _EX_RUNDOWN_REF *v109; // [rsp+110h] [rbp-3D8h] BYREF
  __int64 v110; // [rsp+118h] [rbp-3D0h]
  _QWORD v111[6]; // [rsp+120h] [rbp-3C8h] BYREF
  char v112; // [rsp+150h] [rbp-398h]
  _BYTE v113[24]; // [rsp+158h] [rbp-390h] BYREF
  DXGADAPTER *v114; // [rsp+170h] [rbp-378h] BYREF
  _BYTE v115[16]; // [rsp+178h] [rbp-370h] BYREF
  DXGADAPTER *v116; // [rsp+188h] [rbp-360h]
  char v117; // [rsp+190h] [rbp-358h]
  __int64 v118; // [rsp+198h] [rbp-350h]
  _BYTE v119[16]; // [rsp+1B8h] [rbp-330h] BYREF
  DXGADAPTER *v120; // [rsp+1C8h] [rbp-320h]
  char v121; // [rsp+1D0h] [rbp-318h]
  __int64 v122; // [rsp+1D8h] [rbp-310h]
  __int64 v123; // [rsp+1F8h] [rbp-2F0h]
  char v124; // [rsp+200h] [rbp-2E8h]
  DXGALLOCATIONREFERENCE *v125; // [rsp+210h] [rbp-2D8h] BYREF
  char v126; // [rsp+218h] [rbp-2D0h] BYREF
  unsigned int v127; // [rsp+298h] [rbp-250h]
  void *v128; // [rsp+2A0h] [rbp-248h] BYREF
  _BYTE v129[128]; // [rsp+2A8h] [rbp-240h] BYREF
  int v130; // [rsp+328h] [rbp-1C0h]
  _BYTE Destination[384]; // [rsp+330h] [rbp-1B8h] BYREF

  v4 = a1;
  v108 = a2;
  v88 = -1;
  v89 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v90 = 1;
    v88 = 2102;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2102);
    }
  }
  else
  {
    v90 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v88, 2102);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v91 = CurrentThreadPreviousMode == 1;
  memset(Destination, 0, sizeof(Destination));
  v6 = (struct _D3DKMT_SUBMITCOMMAND *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const struct _D3DKMT_SUBMITCOMMAND *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v4, 0x180uLL);
  }
  else
  {
    v6 = (struct _D3DKMT_SUBMITCOMMAND *)v4;
  }
  Flags = v6->Flags;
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
  v98 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)&v92,
    v6->BroadcastContext[0],
    (struct _KTHREAD **)a2,
    &v98,
    0,
    1);
  v8 = v98;
  if ( !v98 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, v6->BroadcastContext[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1737;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v6->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    if ( v92 && !v93 )
    {
      DXGCONTEXT::ReleaseReference(v92);
    }
    goto LABEL_82;
  }
  v9 = *((_DWORD *)v98 + 98);
  if ( (v9 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v98);
    WdLogGlobalForLineNumber = 1744;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.",
      (__int64)v8,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_78:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
LABEL_82:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
    v49 = v90 == 0;
    goto LABEL_83;
  }
  if ( (v9 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1751;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    goto LABEL_82;
  }
  BroadcastContextCount = v6->BroadcastContextCount;
  if ( (unsigned int)(BroadcastContextCount - 1) > 0x3F )
  {
    WdLogSingleEntry4(2LL, (__int64)v98, v6->BroadcastContextCount, 64LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1764;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified BroadcastContextCount 0x%I64x exceeds limit 0x%I64x or is zero. returning 0x%I64x",
      (__int64)v8,
      v6->BroadcastContextCount,
      64LL,
      -1073741811LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
    if ( !v90 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_102:
    McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v88);
    return 3221225485LL;
  }
  if ( v6->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v98, v6->NumPrimaries, 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1772;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v8,
      v6->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
    goto LABEL_78;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v98 + 2) + 16LL) + 16LL);
  if ( *(_BYTE *)(v11 + 209) )
  {
    v53 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand((DXG_GUEST_VIRTUALGPU_VMBUS *)(v11 + 4712), a2, v6);
    if ( v92 && !v93 )
    {
      DXGCONTEXT::ReleaseReference(v92);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
    if ( v90 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v88);
    }
    return v53;
  }
  Pool2 = 0LL;
  P = 0LL;
  v96 = 0;
  if ( (unsigned int)BroadcastContextCount <= 4 )
  {
    P = v95;
    memset(v95, 0, 8 * BroadcastContextCount);
    Pool2 = P;
LABEL_17:
    v96 = BroadcastContextCount;
    v14 = (unsigned int)BroadcastContextCount;
    goto LABEL_18;
  }
  v14 = 0LL;
  v13 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)BroadcastContextCount;
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)BroadcastContextCount >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * BroadcastContextCount, 'KgxD');
    P = Pool2;
    goto LABEL_17;
  }
LABEL_18:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(6LL, v13, v14);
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
    if ( P != v95 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v96 = 0;
LABEL_190:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
    if ( !v90 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225495LL;
    }
    goto LABEL_232;
  }
  v101 = (DXGCONTEXT **)Pool2;
  v102 = v14;
  _m_prefetchw((char *)v8 + 32);
  v15 = *((_QWORD *)v8 + 4);
  do
  {
    if ( !v15 )
    {
      v46 = v98;
      WdLogSingleEntry1(2LL, (__int64)v98);
      WdLogGlobalForLineNumber = 1801;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%p failed to acquire reference.",
        (__int64)v46,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_76:
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
      if ( P != v95 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v96 = 0;
      goto LABEL_78;
    }
    v16 = v15;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 4, v15 + 1, v15);
  }
  while ( v16 != v15 );
  v17 = v98;
  *(_QWORD *)P = v98;
  v18 = *((_QWORD *)v17 + 2);
  v99 = v18;
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL);
  if ( *(int *)(v19 + 2784) >= 0x2000 || *(_BYTE *)(v19 + 3084) )
  {
    v20 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v100 = v20;
  }
  else
  {
    v20 = 0;
    v100 = 0;
  }
  v21 = *(_KEVENT **)(v18 + 16);
  if ( *(_DWORD *)(v18 + 464) == 2 )
  {
    if ( KeReadStateEvent(v21 + 5) )
    {
      goto LABEL_26;
    }
    v56 = v21 + 5;
    goto LABEL_104;
  }
  if ( !KeReadStateEvent(v21 + 4) )
  {
    v56 = v21 + 4;
LABEL_104:
    KeWaitForSingleObject(v56, Executive, 0, 0, 0LL);
  }
LABEL_26:
  KeEnterCriticalRegion();
  if ( v20 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v18 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 160));
      v22 = 1;
      v23 = 1;
      v17 = v98;
    }
    else
    {
      KeLeaveCriticalRegion();
      v23 = 0;
      v22 = 1;
    }
    if ( !v23 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v18 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v72, &EventBlockThread, v73, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
    }
    v22 = 1;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v113, (struct _KTHREAD **)a2);
LABEL_32:
  if ( v22 < v6->BroadcastContextCount )
  {
    v76 = v22;
    v103 = v22;
    v77 = (v6->BroadcastContext[v22] >> 6) & 0xFFFFFF;
    if ( v77 < *((_DWORD *)a2 + 74) )
    {
      v78 = *((_QWORD *)a2 + 35) + 16LL * v77;
      if ( ((v6->BroadcastContext[v22] >> 25) & 0x60) == (*(_BYTE *)(v78 + 8) & 0x60)
        && (*(_DWORD *)(v78 + 8) & 0x2000) == 0 )
      {
        v79 = *(_DWORD *)(v78 + 8) & 0x1F;
        if ( v79 )
        {
          if ( v79 == 7 )
          {
            v80 = *(_QWORD *)v78;
LABEL_200:
            if ( !v80 || (v81 = *(_DWORD *)(v80 + 392), (v81 & 8) != 0) || *(_QWORD *)(v80 + 16) != *((_QWORD *)v17 + 2) )
            {
              v85 = v98;
              WdLogSingleEntry4(2LL, (__int64)v98, v80, v76, -1073741811LL);
              WdLogGlobalForLineNumber = 1839;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
                (__int64)v85,
                v80,
                v103,
                -1073741811LL,
                0LL);
              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
              DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
              ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
              if ( P != v95 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v96 = 0;
              DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
              v49 = v90 == 0;
LABEL_83:
              if ( v49 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
              {
                return 3221225485LL;
              }
              goto LABEL_102;
            }
            if ( (v81 & 0x10) != 0 )
            {
              WdLogSingleEntry1(2LL, v80);
              WdLogGlobalForLineNumber = 1847;
              v84 = L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.";
            }
            else
            {
              _m_prefetchw((const void *)(v80 + 32));
              v82 = *(_QWORD *)(v80 + 32);
              while ( v82 )
              {
                v83 = v82;
                v82 = _InterlockedCompareExchange64((volatile signed __int64 *)(v80 + 32), v82 + 1, v82);
                if ( v83 == v82 )
                {
                  *((_QWORD *)P + v76) = v80;
                  ++v22;
                  goto LABEL_32;
                }
              }
              WdLogSingleEntry1(2LL, v80);
              WdLogGlobalForLineNumber = 1854;
              v84 = L"DXGCONTEXT 0x%p failed to acquire reference.";
            }
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v84, v80, 0LL, 0LL, 0LL, 0LL);
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
            goto LABEL_213;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v76 = v22;
        }
      }
    }
    v80 = 0LL;
    goto LABEL_200;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v111,
    P,
    v96,
    v24,
    1);
  if ( v112 )
  {
    if ( !v111[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1871;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
      if ( P != v95 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v96 = 0;
      goto LABEL_190;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1876;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
LABEL_213:
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
    if ( P != v95 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v96 = 0;
    goto LABEL_78;
  }
  v25 = *((_QWORD *)v98 + 2);
  v110 = v25;
  v105 = *(DXGADAPTER **)(*(_QWORD *)(v25 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v105 + 3);
  v104 = -1LL;
  v26 = v105;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v26 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v26 + 38);
  v106 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v114, v25, 0, v27, 0);
  if ( !v124 )
  {
    v28 = 0;
    goto LABEL_36;
  }
  v28 = 0;
  if ( v121 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v119, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v50 = v120;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v120 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v120 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v51, &EventBlockThread, v52, 72);
      }
      KeWaitForSingleObject((char *)v120 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v120, 0LL);
    v50 = v120;
  }
  v122 = 0LL;
  v121 = 1;
  if ( *((_DWORD *)v50 + 50) == 1 )
  {
LABEL_36:
    if ( v117 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v115, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v116 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v116 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, 72);
        }
        KeWaitForSingleObject((char *)v116 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v116, 0LL);
    }
    v118 = 0LL;
    v117 = 1;
    if ( *(_DWORD *)(v123 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v115);
      if ( v124 )
      {
        COREACCESS::Release((COREACCESS *)v119);
      }
      goto LABEL_167;
    }
    v31 = v98;
    if ( *((_BYTE *)v98 + 434) )
    {
      v125 = 0LL;
      v127 = 0;
      v128 = 0LL;
      v130 = 0;
      v32 = 0LL;
      NumHistoryBuffers = v6->NumHistoryBuffers;
      if ( !(_DWORD)NumHistoryBuffers )
      {
LABEL_44:
        if ( v6->CommandLength )
        {
          v34 = DXGCONTEXT::SubmitCommand(
                  v31,
                  v6,
                  (struct COREDEVICEACCESS *)&v114,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v104,
                  (struct DXGCONTEXT **)P,
                  v32,
                  v6->NumHistoryBuffers,
                  v91);
          if ( v34 < 0 )
          {
LABEL_49:
            if ( v128 != v129 )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128);
            }
            if ( v125 == (DXGALLOCATIONREFERENCE *)&v126 )
            {
              for ( i = 0; i < v127; ++i )
              {
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v125 + i);
              }
            }
            else if ( v125 )
            {
              DXGALLOCATIONREFERENCE::`vector deleting destructor'(v125);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
            if ( v106 )
            {
              v106 = 0;
              v38 = (unsigned __int64 *)((char *)v105 + 136);
              _InterlockedDecrement((volatile signed __int32 *)v105 + 38);
              ExReleasePushLockSharedEx(v38, 0);
              KeLeaveCriticalRegion();
              DXGADAPTER::ReleaseReference(v105);
            }
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
            if ( v100 )
            {
              v39 = (unsigned __int64 *)(v99 + 144);
              _InterlockedDecrement((volatile signed __int32 *)(v99 + 160));
              ExReleasePushLockSharedEx(v39, 0);
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v99 + 136));
            }
            KeLeaveCriticalRegion();
            v40 = v101;
            if ( v101 && v102 )
            {
              v41 = v102;
              do
              {
                if ( *v40 )
                {
                  DXGCONTEXT::ReleaseReference(*v40);
                }
                ++v40;
                --v41;
              }
              while ( v41 );
            }
            if ( P != v95 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v96 = 0;
            if ( v92 && !v93 )
            {
              DXGCONTEXT::ReleaseReference(v92);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
            v44 = v90 == 0;
LABEL_69:
            if ( !v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v88);
            }
            return (unsigned int)v34;
          }
        }
        else
        {
          v34 = 0;
        }
        v35 = *(_QWORD *)(*((_QWORD *)v31 + 2) + 1960LL);
        PresentHistoryToken = 0LL;
        v37 = v6->Flags;
        if ( (*(_BYTE *)&v37 & 2) != 0 )
        {
          PresentHistoryToken = v6->PresentHistoryToken;
        }
        else if ( v35 && *(_QWORD *)v35 && *(_DWORD *)(v35 + 12) != *((_DWORD *)v31 + 6) )
        {
          PresentHistoryToken = *(_QWORD *)v35;
        }
        if ( PresentHistoryToken )
        {
          v86 = v6->BroadcastContextCount;
          if ( v86 <= 1 )
          {
            v87 = 0LL;
          }
          else
          {
            v87 = &v6->BroadcastContext[1];
          }
          v34 = DXGCONTEXT::HandleVistaBltStub(
                  v31,
                  PresentHistoryToken,
                  (*(unsigned int *)&v37 >> 1) & 1,
                  &v114,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v104,
                  v86 - 1,
                  v87,
                  (struct DXGCONTEXT **)P);
        }
        goto LABEL_49;
      }
      Elements = PagedPoolArray<DXGALLOCATIONREFERENCE,16>::AllocateElements((__int64 *)&v125, NumHistoryBuffers);
      v59 = (struct VIDMM_MULTI_ALLOC **)PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::AllocateElements(
                                           &v128,
                                           v6->NumHistoryBuffers);
      v32 = v59;
      if ( Elements && v59 )
      {
        while ( 1 )
        {
          v107 = v28;
          if ( v28 >= v6->NumHistoryBuffers )
          {
            break;
          }
          v97 = 0;
          v60 = &v6->HistoryBufferArray[v28];
          if ( CurrentThreadPreviousMode == 1 )
          {
            if ( (unsigned __int64)v60 >= MmUserProbeAddress )
            {
              v60 = (unsigned int *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(&v97, v60, 4uLL);
            v61 = v97;
          }
          else
          {
            v61 = *v60;
            v97 = *v60;
          }
          v103 = Elements + 8LL * v28;
          AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                 (__int64)a2,
                                                 (DXGALLOCATIONREFERENCE *)&v109,
                                                 v61);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v103, AllocationSafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v109);
          v63 = *(_EX_RUNDOWN_REF **)v103;
          if ( !*(_QWORD *)v103 )
          {
            WdLogSingleEntry1(2LL, v97);
            WdLogGlobalForLineNumber = 1958;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid history buffer handle provided to SubmitCommand. D3DKMT_HANDLE=0x%8x",
              v97,
              0LL,
              0LL,
              0LL,
              0LL);
            PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v128);
            PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v104);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
            ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
            if ( P != v95 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v96 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
            if ( v90 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v88);
            }
            return 3221225485LL;
          }
          v66 = 8LL * v28;
          if ( v63[1].Count != *((_QWORD *)v31 + 2) )
          {
            _mm_lfence();
            v67 = v98;
            WdLogSingleEntry3(
              2LL,
              *(_QWORD *)(v66 + Elements),
              *(_QWORD *)(*(_QWORD *)(v66 + Elements) + 8LL),
              *((_QWORD *)v98 + 2));
            WdLogGlobalForLineNumber = 1966;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"History buffer 0x%p device 0x%p does not match context device 0x%p.",
              *(_QWORD *)v103,
              *(_QWORD *)(*(_QWORD *)v103 + 8LL),
              *((_QWORD *)v67 + 2),
              0LL,
              0LL);
            PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v128);
            PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v104);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
            ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
            if ( P != v95 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v96 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
            if ( v90 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v68, &EventProfilerExit, v69, v88);
            }
            return 3221225485LL;
          }
          v32[(unsigned __int64)v66 / 8] = (struct VIDMM_MULTI_ALLOC *)v63[3].Count;
          ++v28;
        }
        v34 = (*(__int64 (__fastcall **)(struct VIDMM_MULTI_ALLOC **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v110 + 16)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 1016LL))(v32);
        if ( v34 >= 0 )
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
        if ( v128 != v129 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128);
        }
        PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v104);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
        ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
        if ( P != v95 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v96 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
        v44 = v90 == 0;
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
      PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v128);
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v104);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
      if ( P != v95 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v96 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
      if ( !v90 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225495LL;
      }
LABEL_232:
      McTemplateK0q_EtwWriteTransfer(v74, &EventProfilerExit, v75, v88);
      return 3221225495LL;
    }
    WdLogSingleEntry3(2LL, (__int64)a2, v6->BroadcastContext[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1898;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x The context does not support virtual addressing. hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v6->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v104);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
    goto LABEL_76;
  }
  v121 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v120 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v120, 0LL);
  }
  v122 = 0LL;
LABEL_167:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v104);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v99);
  ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v101);
  if ( P != v95 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v96 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v88);
  if ( v90 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v70, &EventProfilerExit, v71, v88);
  }
  return 3221226166LL;
}
