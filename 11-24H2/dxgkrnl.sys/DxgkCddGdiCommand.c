/*
 * XREFs of ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendCddGdiCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBU_D3DKMT_RENDER@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkCddGdiCommand(struct _DXGKCDD_SUBMITRENDERTOHWQUEUE *a1, char *a2, __int64 a3)
{
  const struct _D3DKMT_RENDER *v4; // r14
  struct DXGPROCESS *Current; // rax
  __int64 v6; // r12
  unsigned int v7; // edi
  char *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  D3DKMT_HANDLE hDevice; // edi
  unsigned int v16; // eax
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  DXGCONTEXT *v22; // rdi
  __int64 v23; // rsi
  _KEVENT *v24; // rbx
  __int64 v25; // r15
  DXGADAPTER *v26; // rbx
  unsigned int BroadcastContextCount; // eax
  __int64 v28; // rbx
  int v29; // r14d
  unsigned __int64 v30; // rdx
  __int64 v31; // r8
  _BYTE *Pool2; // rax
  __int64 v33; // rcx
  unsigned int v34; // ebx
  _BYTE *v35; // rcx
  void *v36; // r14
  unsigned int v37; // r9d
  _QWORD *v38; // rcx
  unsigned __int64 i; // rbx
  DXGADAPTER *v40; // rbx
  __int64 v41; // rdx
  volatile signed __int64 *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  DXGCONTEXT *v46; // r14
  __int64 v47; // rax
  bool v48; // r15
  struct _D3DKMT_RENDER *v49; // rcx
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // rdi
  _EX_RUNDOWN_REF **v51; // rbx
  unsigned __int64 AllocationCount; // rsi
  int v53; // eax
  int v54; // edi
  int v55; // eax
  unsigned __int64 *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  bool v62; // zf
  int v63; // eax
  unsigned int v64; // ebx
  __int64 v65; // rcx
  __int64 v66; // r8
  bool v67; // zf
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v69; // rcx
  __int64 v70; // r8
  _ERESOURCE *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // r8
  bool v74; // zf
  _QWORD *v75; // r12
  int v76; // r11d
  unsigned __int64 *v77; // r15
  __int64 v78; // r9
  _QWORD *v79; // rcx
  __int64 CurrentProcess; // rax
  __int64 v81; // rax
  D3DKMT_HANDLE v82; // ebx
  __int64 v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rax
  const wchar_t *v86; // r9
  char v87; // [rsp+58h] [rbp-B0h]
  _QWORD v88[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v89; // [rsp+70h] [rbp-98h]
  DXGCONTEXT *v90; // [rsp+78h] [rbp-90h] BYREF
  char v91; // [rsp+80h] [rbp-88h]
  __int64 v92; // [rsp+88h] [rbp-80h] BYREF
  char v93; // [rsp+90h] [rbp-78h]
  void *Src; // [rsp+98h] [rbp-70h]
  _BYTE v95[32]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v96; // [rsp+C0h] [rbp-48h]
  PVOID P; // [rsp+C8h] [rbp-40h]
  _BYTE v98[32]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v99; // [rsp+F0h] [rbp-18h]
  char *v100; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v101; // [rsp+100h] [rbp-8h] BYREF
  char v102; // [rsp+108h] [rbp+0h]
  unsigned __int64 v103; // [rsp+110h] [rbp+8h] BYREF
  DXGADAPTER *v104; // [rsp+118h] [rbp+10h]
  char v105; // [rsp+120h] [rbp+18h]
  void *Base; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v107[32]; // [rsp+130h] [rbp+28h] BYREF
  size_t NumOfElements; // [rsp+150h] [rbp+48h]
  __int16 v109; // [rsp+158h] [rbp+50h]
  struct _D3DKMT_RENDER *v110; // [rsp+160h] [rbp+58h]
  struct DXGPROCESS *v111; // [rsp+168h] [rbp+60h]
  __int64 v112; // [rsp+170h] [rbp+68h]
  PVOID v113; // [rsp+178h] [rbp+70h]
  struct DXGALLOCATION *v114[32]; // [rsp+180h] [rbp+78h] BYREF
  int v115; // [rsp+280h] [rbp+178h]
  char v116[8]; // [rsp+288h] [rbp+180h] BYREF
  char v117[8]; // [rsp+290h] [rbp+188h] BYREF
  __int64 v118; // [rsp+298h] [rbp+190h]
  DXGADAPTER *v119; // [rsp+2A0h] [rbp+198h]
  char v120; // [rsp+2A8h] [rbp+1A0h]
  char *v121; // [rsp+2B0h] [rbp+1A8h]
  char v122[24]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v123[8]; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int64 v124; // [rsp+2D8h] [rbp+1D0h]
  __int64 v125; // [rsp+2E0h] [rbp+1D8h]
  char v126; // [rsp+2E8h] [rbp+1E0h]
  __int64 v127; // [rsp+2F0h] [rbp+1E8h]
  __int64 v128; // [rsp+310h] [rbp+208h]
  char v129; // [rsp+318h] [rbp+210h]
  char v130[8]; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v131[64]; // [rsp+330h] [rbp+228h] BYREF
  _BYTE v132[64]; // [rsp+370h] [rbp+268h] BYREF
  __int64 v133; // [rsp+3B0h] [rbp+2A8h]
  char v134; // [rsp+3B8h] [rbp+2B0h]

  LODWORD(v88[0]) = -1;
  v100 = a2;
  v88[1] = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    LOBYTE(v89) = 1;
    LODWORD(v88[0]) = 3020;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3020);
    }
  }
  else
  {
    LOBYTE(v89) = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v88, 3020);
  v4 = (const struct _D3DKMT_RENDER *)((char *)a1 + 8);
  v110 = (struct _D3DKMT_RENDER *)((char *)a1 + 8);
  Current = DXGPROCESS::GetCurrent();
  v111 = Current;
  v6 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2823;
    v81 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v81,
      0LL,
      0LL,
      0LL);
    goto LABEL_154;
  }
  v7 = *(_DWORD *)a1;
  v8 = (char *)Current + 248;
  if ( Current != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)Current + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v8);
  v9 = (v7 >> 6) & 0xFFFFFF;
  if ( v9 < *(_DWORD *)(v6 + 296) )
  {
    v10 = *(_QWORD *)(v6 + 280);
    if ( ((v7 >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
      && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
    {
      v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
      if ( v11 )
      {
        if ( v11 == 15 )
        {
          v12 = *(_QWORD *)(v10 + 16LL * v9);
          goto LABEL_13;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v12 = 0LL;
LABEL_13:
  v92 = v12;
  v93 = 0;
  if ( v12 )
  {
    _m_prefetchw((const void *)(v12 + 104));
    v13 = *(_QWORD *)(v12 + 104);
    while ( v13 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 104), v13 + 1, v13);
      if ( v14 == v13 )
      {
        goto LABEL_17;
      }
    }
    v92 = 0LL;
  }
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)v8 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v8, 0);
  KeLeaveCriticalRegion();
  hDevice = v4->hDevice;
  if ( v8 && *((struct _KTHREAD **)v8 + 1) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v8);
  v16 = (hDevice >> 6) & 0xFFFFFF;
  if ( v16 < *(_DWORD *)(v6 + 296) )
  {
    v17 = *(_QWORD *)(v6 + 280);
    if ( ((hDevice >> 25) & 0x60) == (*(_BYTE *)(v17 + 16LL * v16 + 8) & 0x60)
      && (*(_DWORD *)(v17 + 16LL * v16 + 8) & 0x2000) == 0 )
    {
      v18 = *(_DWORD *)(v17 + 16LL * v16 + 8) & 0x1F;
      if ( v18 )
      {
        if ( v18 == 7 )
        {
          v19 = *(_QWORD *)(v17 + 16LL * v16);
          goto LABEL_26;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v19 = 0LL;
LABEL_26:
  v90 = (DXGCONTEXT *)v19;
  v91 = 0;
  if ( v19 )
  {
    _m_prefetchw((const void *)(v19 + 32));
    v20 = *(_QWORD *)(v19 + 32);
    while ( v20 )
    {
      v21 = v20;
      v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 32), v20 + 1, v20);
      if ( v21 == v20 )
      {
        goto LABEL_30;
      }
    }
    v90 = 0LL;
  }
LABEL_30:
  _InterlockedDecrement((volatile signed __int32 *)v8 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v8, 0);
  KeLeaveCriticalRegion();
  v22 = v90;
  if ( !v90 )
  {
    v82 = v4->hDevice;
    v83 = PsGetCurrentProcess();
    WdLogSingleEntry3(2LL, -1073741811LL, v83, v82);
    v84 = v4->hDevice;
    WdLogGlobalForLineNumber = 2844;
    v85 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v85,
      v84,
      0LL,
      0LL);
    goto LABEL_153;
  }
  v23 = *((_QWORD *)v90 + 2);
  if ( *((_BYTE *)v90 + 438) )
  {
    COREACCESS::COREACCESS((COREACCESS *)v131, *(struct DXGADAPTER *const *)(*(_QWORD *)(v23 + 16) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v132, *(struct DXGADAPTER *const *)(*(_QWORD *)(v23 + 16) + 16LL));
    v133 = v23;
    v134 = 0;
    v63 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v130, 0LL);
    v64 = v63;
    if ( v63 >= 0 )
    {
      v64 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL) + 16LL) + 4712LL),
              (struct DXGPROCESS *)v6,
              v22,
              v4);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v130);
    }
    else
    {
      WdLogSingleEntry3(4LL, v63, (__int64)v22, v6);
      WdLogGlobalForLineNumber = 2855;
      COREACCESS::~COREACCESS((COREACCESS *)v132);
      COREACCESS::~COREACCESS((COREACCESS *)v131);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
    v67 = (_BYTE)v89 == 0;
LABEL_140:
    if ( !v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v65, &EventProfilerExit, v66, v88[0]);
    }
    return v64;
  }
  v24 = *(_KEVENT **)(v23 + 16);
  v101 = *((_QWORD *)v90 + 2);
  v102 = 1;
  if ( !KeReadStateEvent(v24 + 5) )
  {
    KeWaitForSingleObject(&v24[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v69, &EventBlockThread, v70, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
  }
  v25 = *((_QWORD *)v22 + 2);
  v112 = v25;
  v26 = *(DXGADAPTER **)(*(_QWORD *)(v25 + 16) + 16LL);
  if ( !*((_BYTE *)v26 + 3070)
    || (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x180) != 0
    || (*(_DWORD *)&v4->Flags & 0x40) != 0
    || (NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v26),
        NumDifferentPhysicalAdapters <= 1) )
  {
    v87 = 0;
  }
  else
  {
    v87 = 1;
    v4->BroadcastContextCount = NumDifferentPhysicalAdapters - 1;
  }
  BroadcastContextCount = v4->BroadcastContextCount;
  v28 = BroadcastContextCount + 1;
  if ( BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v22, -1073741811LL);
    v71 = *(_ERESOURCE **)(v23 + 136);
    WdLogGlobalForLineNumber = 2892;
    ExReleaseResourceLite(v71);
    KeLeaveCriticalRegion();
LABEL_153:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
LABEL_154:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
    v74 = (_BYTE)v89 == 0;
    goto LABEL_155;
  }
  Src = 0LL;
  v96 = 0;
  if ( (unsigned int)v28 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v28 < 8 )
    {
LABEL_191:
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2899;
      if ( Src != v95 && Src )
      {
        ExFreePoolWithTag(Src, 0);
      }
      Src = 0LL;
      v96 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v101);
      goto LABEL_107;
    }
    Src = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v28, 'KgxD');
    v29 = 0;
  }
  else
  {
    v29 = 0;
    Src = v95;
    memset(v95, 0, 8LL * (unsigned int)v28);
  }
  v96 = v28;
  if ( !Src )
  {
    goto LABEL_191;
  }
  P = 0LL;
  v99 = 0;
  if ( (unsigned int)v28 > 4 )
  {
    v30 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v28;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v28 < 8 )
    {
      goto LABEL_135;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v28, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v98;
    P = v98;
    if ( (_DWORD)v28 )
    {
      memset(v98, 0, 8LL * (unsigned int)v28);
      Pool2 = P;
    }
  }
  v99 = v28;
  if ( !Pool2 )
  {
LABEL_135:
    WdLogSingleEntry0(3LL, v30);
    WdLogGlobalForLineNumber = 2906;
LABEL_102:
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v99 = 0;
    P = 0LL;
    if ( Src != v95 && Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    Src = 0LL;
    v96 = 0;
    ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
    KeLeaveCriticalRegion();
LABEL_107:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
    v62 = (_BYTE)v89 == 0;
LABEL_108:
    if ( !v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v88[0]);
    }
    return 3221225495LL;
  }
  v33 = v92;
  *(_QWORD *)Src = v22;
  if ( v33 )
  {
    *(_QWORD *)P = v33;
  }
  if ( !v87 )
  {
LABEL_49:
    v34 = v96;
    v35 = 0LL;
    LODWORD(NumOfElements) = 0;
    v36 = Src;
    Base = 0LL;
    if ( v96 > 4 )
    {
      v30 = 0xFFFFFFFFFFFFFFFFuLL % v96;
      v37 = 0;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v96 < 8 )
      {
LABEL_53:
        v109 = 1;
        if ( v35 )
        {
          memmove(v35, v36, 8LL * v37);
          qsort(
            Base,
            (unsigned int)NumOfElements,
            8uLL,
            (int (__cdecl *)(const void *, const void *))DxgkComparePointers);
          v31 = (unsigned int)NumOfElements;
          v30 = 1LL;
          v38 = Base;
          while ( v30 < (unsigned int)NumOfElements )
          {
            if ( *((_QWORD *)Base + v30) == *((_QWORD *)Base + v30 - 1) )
            {
              goto LABEL_59;
            }
            ++v30;
          }
          for ( i = 0LL; i < (unsigned int)NumOfElements; v38 = Base )
          {
            DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v38[i++] + 440LL));
          }
          v109 = 256;
LABEL_59:
          if ( v38 )
          {
            v104 = *(DXGADAPTER **)(*(_QWORD *)(v25 + 16) + 16LL);
            _InterlockedIncrement64((volatile signed __int64 *)v104 + 3);
            v40 = v104;
            v103 = -1LL;
            KeEnterCriticalRegion();
            ExAcquirePushLockSharedEx((PULONG_PTR)v40 + 17, 0);
            _InterlockedIncrement((volatile signed __int32 *)v40 + 38);
            v105 = 1;
            v41 = *((_QWORD *)v22 + 2);
            v42 = *(volatile signed __int64 **)(*(_QWORD *)(v41 + 16) + 16LL);
            v119 = (DXGADAPTER *)v42;
            v120 = 0;
            v121 = 0LL;
            if ( v42 )
            {
              _InterlockedIncrement64(v42 + 3);
              v118 = -1LL;
            }
            v43 = *(_QWORD *)(*(_QWORD *)(v41 + 16) + 16LL);
            v125 = v43;
            v126 = 0;
            v127 = 0LL;
            if ( v43 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v43 + 24));
              v124 = -1LL;
            }
            v128 = v41;
            v129 = 0;
            if ( v120 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v117, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7687;
            }
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v119 + 23) )
            {
              if ( !KeReadStateEvent((PRKEVENT)v119 + 2) )
              {
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v44, &EventBlockThread, v45, 72);
                }
                KeWaitForSingleObject((char *)v119 + 48, Executive, 0, 0, 0LL);
              }
              DXGADAPTER::AcquireCoreResourceShared(v119, v100);
            }
            v121 = 0LL;
            if ( v100 && (int)RtlStringCbCopyA(v122, 17LL, v100) >= 0 )
            {
              v121 = v122;
            }
            v120 = 1;
            if ( *(_DWORD *)(v128 + 608) == 1 )
            {
              v46 = v90;
              v47 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v90 + 2) + 16LL) + 16LL);
              v48 = *(int *)(v47 + 2784) >= 0x2000 || *(_BYTE *)(v47 + 3084);
              v49 = v110;
              if ( (*(_DWORD *)&v110->Flags & 0x20) != 0 )
              {
                pNewAllocationList = v110->pNewAllocationList;
              }
              else
              {
                pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)v90 + 11);
              }
              v113 = 0LL;
              v51 = 0LL;
              v115 = 0;
              AllocationCount = v110->AllocationCount;
              LODWORD(v100) = v110->AllocationCount;
              if ( !v48 )
              {
                goto LABEL_82;
              }
              if ( (unsigned int)AllocationCount > 0x20 )
              {
                if ( 0xFFFFFFFFFFFFFFFFuLL / AllocationCount < 8 )
                {
LABEL_212:
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 3019;
                  if ( v113 != v114 && v113 )
                  {
                    ExFreePoolWithTag(v113, 0);
                  }
                  v113 = 0LL;
                  v115 = 0;
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v103);
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
                  if ( P != v98 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v99 = 0;
                  if ( Src != v95 && Src )
                  {
                    ExFreePoolWithTag(Src, 0);
                  }
                  Src = 0LL;
                  v96 = 0;
                  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v101);
                  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
                  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
                  v62 = (_BYTE)v89 == 0;
                  goto LABEL_108;
                }
                v51 = (_EX_RUNDOWN_REF **)ExAllocatePool2(POOL_FLAG_PAGED, 8 * AllocationCount, 'KgxD');
                v113 = v51;
              }
              else
              {
                v51 = (_EX_RUNDOWN_REF **)v114;
                v113 = v114;
                if ( (_DWORD)AllocationCount )
                {
                  memset(v114, 0, 8LL * (unsigned int)AllocationCount);
                  v51 = (_EX_RUNDOWN_REF **)v113;
                }
              }
              v115 = AllocationCount;
              if ( v51 )
              {
                v53 = DxgkReferenceAllocationList(
                        (unsigned int *)&v100,
                        pNewAllocationList,
                        (struct DXGALLOCATION **)v51,
                        0LL);
                AllocationCount = (unsigned int)v100;
                v54 = v53;
                if ( v53 < 0 )
                {
                  goto LABEL_85;
                }
                v49 = v110;
LABEL_82:
                if ( v87 )
                {
                  v55 = DXGCONTEXT::RenderKmLda(
                          v49,
                          (struct COREDEVICEACCESS *)v116,
                          (struct DXGCONTEXT **)Src,
                          (struct DXGALLOCATION **)v51,
                          (struct DXGHWQUEUE **)P);
                }
                else
                {
                  v55 = DXGCONTEXT::Render(
                          v46,
                          v49,
                          (struct COREDEVICEACCESS *)v116,
                          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v103,
                          (struct DXGCONTEXT **)Src,
                          (struct DXGALLOCATION **)v51,
                          (struct DXGHWQUEUE **)P);
                }
                v54 = v55;
                if ( !v48 )
                {
LABEL_89:
                  if ( v54 < 0 )
                  {
                    if ( v54 == -1073741811 || v54 == -1073741592 )
                    {
                      WdLogSingleEntry3(2LL, v54, (__int64)v46, v6);
                      WdLogGlobalForLineNumber = 3055;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"0x%I64x RenderKm failed 0x%I64x 0x%I64x",
                        v54,
                        (__int64)v46,
                        v6,
                        0LL,
                        0LL);
                    }
                    else if ( v54 == -1071775482 )
                    {
                      WdLogSingleEntry3(4LL, -1071775482LL, (__int64)v46, v6);
                      WdLogGlobalForLineNumber = 3061;
                    }
                    else if ( v54 != -1071774910 )
                    {
                      WdLogSingleEntry3(4LL, v54, (__int64)v46, v6);
                      WdLogGlobalForLineNumber = 3067;
                    }
                  }
                  if ( v113 != v114 && v113 )
                  {
                    ExFreePoolWithTag(v113, 0);
                  }
                  v113 = 0LL;
                  v115 = 0;
                  COREACCESS::~COREACCESS((COREACCESS *)v123);
                  COREACCESS::~COREACCESS((COREACCESS *)v117);
                  if ( v105 )
                  {
                    v56 = (unsigned __int64 *)((char *)v104 + 136);
                    v105 = 0;
                    _InterlockedDecrement((volatile signed __int32 *)v104 + 38);
                    ExReleasePushLockSharedEx(v56, 0);
                    KeLeaveCriticalRegion();
                    DXGADAPTER::ReleaseReference(v104);
                  }
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
                  if ( P != v98 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v99 = 0;
                  if ( Src != v95 && Src )
                  {
                    ExFreePoolWithTag(Src, 0);
                  }
                  Src = 0LL;
                  v96 = 0;
                  ExReleaseResourceLite(*(PERESOURCE *)(v101 + 136));
                  KeLeaveCriticalRegion();
                  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
                  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
                  if ( (_BYTE)v89 )
                  {
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                    {
                      McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v88[0]);
                    }
                  }
                  return (unsigned int)v54;
                }
LABEL_85:
                if ( (_DWORD)AllocationCount )
                {
                  do
                  {
                    if ( *v51 )
                    {
                      ExReleaseRundownProtection(*v51 + 11);
                    }
                    ++v51;
                    --AllocationCount;
                  }
                  while ( AllocationCount );
                }
                goto LABEL_89;
              }
              goto LABEL_212;
            }
            COREACCESS::Release((COREACCESS *)v117);
            if ( v129 )
            {
              COREACCESS::Release((COREACCESS *)v123);
            }
            v64 = -1073741130;
            WdLogSingleEntry3(4LL, -1073741130LL, (__int64)v90, v6);
            WdLogGlobalForLineNumber = 2992;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v103);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
            if ( P != v98 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v99 = 0;
            if ( Src != v95 && Src )
            {
              ExFreePoolWithTag(Src, 0);
            }
            Src = 0LL;
            v96 = 0;
            DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v101);
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
            v67 = (_BYTE)v89 == 0;
            goto LABEL_140;
          }
        }
        WdLogSingleEntry0(3LL, v30, v31);
        WdLogGlobalForLineNumber = 2979;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
        goto LABEL_102;
      }
      v35 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v96, 'KgxD');
      Base = v35;
    }
    else
    {
      v35 = v107;
      Base = v107;
      if ( v96 )
      {
        memset(v107, 0, 8LL * v96);
        v35 = Base;
      }
    }
    LODWORD(NumOfElements) = v34;
    v37 = v34;
    goto LABEL_53;
  }
  v75 = Src;
  v76 = 0;
  v77 = (unsigned __int64 *)(v25 + 496);
  v30 = *v77;
  while ( (unsigned __int64 *)v30 != v77 && v30 )
  {
    v31 = *(unsigned int *)(v30 + 388);
    if ( (unsigned int)v31 >= (unsigned int)v28 )
    {
      WdLogSingleEntry1(2LL, (__int64)v22);
      v86 = L"0x%I64x fails as context physical adapter index is invalid";
      WdLogGlobalForLineNumber = 2938;
      goto LABEL_203;
    }
    if ( ((1 << v31) & v29) != 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)v22);
      v86 = L"0x%I64x fails as context for the same physical adapter is specified";
      WdLogGlobalForLineNumber = 2945;
      goto LABEL_203;
    }
    v29 |= 1 << v31;
    v75[v31] = v30;
    if ( (*(_DWORD *)(v30 + 392) & 0x10) != 0 )
    {
      v78 = 0LL;
      if ( *(_QWORD *)(v30 + 400) != v30 + 400 )
      {
        v78 = *(_QWORD *)(v30 + 400);
      }
      if ( (unsigned int)v31 >= v99 )
      {
        v79 = P;
      }
      else
      {
        v79 = (char *)P + 8 * v31;
      }
      *v79 = v78;
    }
    v30 = *(_QWORD *)v30;
    ++v76;
  }
  if ( v76 == (_DWORD)v28 )
  {
    v6 = (__int64)v111;
    v25 = v112;
    goto LABEL_49;
  }
  WdLogSingleEntry1(2LL, (__int64)v22);
  v86 = L"0x%I64x fails as to few contexts are in the device";
  WdLogGlobalForLineNumber = 2968;
LABEL_203:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v86, (__int64)v22, 0LL, 0LL, 0LL, 0LL);
  if ( P != v98 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v99 = 0;
  if ( Src != v95 && Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  Src = 0LL;
  v96 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v101);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v92);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v88);
  v74 = (_BYTE)v89 == 0;
LABEL_155:
  if ( !v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v72, &EventProfilerExit, v73, v88[0]);
  }
  return 3221225485LL;
}
