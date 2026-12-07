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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r12
  unsigned int v9; // edi
  char *v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  D3DKMT_HANDLE hDevice; // edi
  unsigned int v18; // eax
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  __int64 v24; // rdx
  __int64 v25; // rcx
  DXGCONTEXT *v26; // rdi
  __int64 v27; // rsi
  _KEVENT *v28; // rbx
  __int64 v29; // r15
  DXGADAPTER *v30; // rbx
  unsigned int BroadcastContextCount; // eax
  __int64 v32; // rbx
  int v33; // r14d
  unsigned __int64 v34; // rdx
  __int64 v35; // r8
  _BYTE *Pool2; // rax
  __int64 v37; // rcx
  unsigned int v38; // ebx
  _BYTE *v39; // rcx
  void *v40; // r14
  unsigned int v41; // r9d
  _QWORD *v42; // rcx
  unsigned __int64 i; // rbx
  DXGADAPTER *v44; // rbx
  __int64 v45; // rdx
  volatile signed __int64 *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  DXGCONTEXT *v50; // r14
  __int64 v51; // rax
  bool v52; // r15
  struct _D3DKMT_RENDER *v53; // rcx
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // rdi
  _EX_RUNDOWN_REF **v55; // rbx
  unsigned __int64 AllocationCount; // rsi
  int v57; // eax
  int v58; // edi
  int v59; // eax
  unsigned __int64 *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v64; // rcx
  __int64 v65; // r8
  bool v66; // zf
  int v67; // eax
  unsigned int v68; // ebx
  __int64 v69; // rcx
  __int64 v70; // r8
  bool v71; // zf
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v73; // rcx
  __int64 v74; // r8
  _ERESOURCE *v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r8
  bool v78; // zf
  _QWORD *v79; // r12
  int v80; // r11d
  unsigned __int64 *v81; // r15
  __int64 v82; // r9
  _QWORD *v83; // rcx
  __int64 CurrentProcess; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  D3DKMT_HANDLE v88; // ebx
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  const wchar_t *v94; // r9
  char v95; // [rsp+58h] [rbp-B0h]
  _QWORD v96[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v97; // [rsp+70h] [rbp-98h]
  DXGCONTEXT *v98; // [rsp+78h] [rbp-90h] BYREF
  char v99; // [rsp+80h] [rbp-88h]
  __int64 v100; // [rsp+88h] [rbp-80h] BYREF
  char v101; // [rsp+90h] [rbp-78h]
  void *Src; // [rsp+98h] [rbp-70h]
  _BYTE v103[32]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v104; // [rsp+C0h] [rbp-48h]
  PVOID P; // [rsp+C8h] [rbp-40h]
  _BYTE v106[32]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v107; // [rsp+F0h] [rbp-18h]
  char *v108; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v109; // [rsp+100h] [rbp-8h] BYREF
  char v110; // [rsp+108h] [rbp+0h]
  unsigned __int64 v111; // [rsp+110h] [rbp+8h] BYREF
  DXGADAPTER *v112; // [rsp+118h] [rbp+10h]
  char v113; // [rsp+120h] [rbp+18h]
  void *Base; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v115[32]; // [rsp+130h] [rbp+28h] BYREF
  size_t NumOfElements; // [rsp+150h] [rbp+48h]
  __int16 v117; // [rsp+158h] [rbp+50h]
  struct _D3DKMT_RENDER *v118; // [rsp+160h] [rbp+58h]
  struct DXGPROCESS *v119; // [rsp+168h] [rbp+60h]
  __int64 v120; // [rsp+170h] [rbp+68h]
  PVOID v121; // [rsp+178h] [rbp+70h]
  struct DXGALLOCATION *v122[32]; // [rsp+180h] [rbp+78h] BYREF
  int v123; // [rsp+280h] [rbp+178h]
  char v124[8]; // [rsp+288h] [rbp+180h] BYREF
  char v125[8]; // [rsp+290h] [rbp+188h] BYREF
  __int64 v126; // [rsp+298h] [rbp+190h]
  DXGADAPTER *v127; // [rsp+2A0h] [rbp+198h]
  char v128; // [rsp+2A8h] [rbp+1A0h]
  char *v129; // [rsp+2B0h] [rbp+1A8h]
  char v130[24]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v131[8]; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int64 v132; // [rsp+2D8h] [rbp+1D0h]
  __int64 v133; // [rsp+2E0h] [rbp+1D8h]
  char v134; // [rsp+2E8h] [rbp+1E0h]
  __int64 v135; // [rsp+2F0h] [rbp+1E8h]
  __int64 v136; // [rsp+310h] [rbp+208h]
  char v137; // [rsp+318h] [rbp+210h]
  char v138[8]; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v139[64]; // [rsp+330h] [rbp+228h] BYREF
  _BYTE v140[64]; // [rsp+370h] [rbp+268h] BYREF
  __int64 v141; // [rsp+3B0h] [rbp+2A8h]
  char v142; // [rsp+3B8h] [rbp+2B0h]

  LODWORD(v96[0]) = -1;
  v108 = a2;
  v96[1] = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    LOBYTE(v97) = 1;
    LODWORD(v96[0]) = 3020;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3020);
    }
  }
  else
  {
    LOBYTE(v97) = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v96, 3020);
  v4 = (const struct _D3DKMT_RENDER *)((char *)a1 + 8);
  v118 = (struct _D3DKMT_RENDER *)((char *)a1 + 8);
  Current = DXGPROCESS::GetCurrent();
  v119 = Current;
  v8 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2823;
    v87 = PsGetCurrentProcess(v86, v85);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v87,
      0LL,
      0LL,
      0LL);
    goto LABEL_154;
  }
  v9 = *(_DWORD *)a1;
  v10 = (char *)Current + 248;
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
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v10);
  v11 = (v9 >> 6) & 0xFFFFFF;
  if ( v11 < *(_DWORD *)(v8 + 296) )
  {
    v12 = *(_QWORD *)(v8 + 280);
    if ( ((v9 >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
      && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
    {
      v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
      if ( v13 )
      {
        if ( v13 == 15 )
        {
          v14 = *(_QWORD *)(v12 + 16LL * v11);
          goto LABEL_13;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v14 = 0LL;
LABEL_13:
  v100 = v14;
  v101 = 0;
  if ( v14 )
  {
    _m_prefetchw((const void *)(v14 + 104));
    v15 = *(_QWORD *)(v14 + 104);
    while ( v15 )
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 104), v15 + 1, v15);
      if ( v16 == v15 )
      {
        goto LABEL_17;
      }
    }
    v100 = 0LL;
  }
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)v10 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
  KeLeaveCriticalRegion();
  hDevice = v4->hDevice;
  if ( v10 && *((struct _KTHREAD **)v10 + 1) == KeGetCurrentThread() )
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
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v10);
  v18 = (hDevice >> 6) & 0xFFFFFF;
  if ( v18 < *(_DWORD *)(v8 + 296) )
  {
    v19 = *(_QWORD *)(v8 + 280);
    if ( ((hDevice >> 25) & 0x60) == (*(_BYTE *)(v19 + 16LL * v18 + 8) & 0x60)
      && (*(_DWORD *)(v19 + 16LL * v18 + 8) & 0x2000) == 0 )
    {
      v20 = *(_DWORD *)(v19 + 16LL * v18 + 8) & 0x1F;
      if ( v20 )
      {
        if ( v20 == 7 )
        {
          v21 = *(_QWORD *)(v19 + 16LL * v18);
          goto LABEL_26;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v21 = 0LL;
LABEL_26:
  v98 = (DXGCONTEXT *)v21;
  v99 = 0;
  if ( v21 )
  {
    _m_prefetchw((const void *)(v21 + 32));
    v22 = *(_QWORD *)(v21 + 32);
    while ( v22 )
    {
      v23 = v22;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 32), v22 + 1, v22);
      if ( v23 == v22 )
      {
        goto LABEL_30;
      }
    }
    v98 = 0LL;
  }
LABEL_30:
  _InterlockedDecrement((volatile signed __int32 *)v10 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
  KeLeaveCriticalRegion();
  v26 = v98;
  if ( !v98 )
  {
    v88 = v4->hDevice;
    v89 = PsGetCurrentProcess(v25, v24);
    WdLogSingleEntry3(2LL, -1073741811LL, v89, v88);
    v90 = v4->hDevice;
    WdLogGlobalForLineNumber = 2844;
    v93 = PsGetCurrentProcess(v92, v91);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v93,
      v90,
      0LL,
      0LL);
    goto LABEL_153;
  }
  v27 = *((_QWORD *)v98 + 2);
  if ( *((_BYTE *)v98 + 438) )
  {
    COREACCESS::COREACCESS((COREACCESS *)v139, *(struct DXGADAPTER *const *)(*(_QWORD *)(v27 + 16) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v140, *(struct DXGADAPTER *const *)(*(_QWORD *)(v27 + 16) + 16LL));
    v141 = v27;
    v142 = 0;
    v67 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v138, 0LL);
    v68 = v67;
    if ( v67 >= 0 )
    {
      v68 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 2) + 16LL) + 16LL) + 4712LL),
              (struct DXGPROCESS *)v8,
              v26,
              v4);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v138);
    }
    else
    {
      WdLogSingleEntry3(4LL, v67, (__int64)v26, v8);
      WdLogGlobalForLineNumber = 2855;
      COREACCESS::~COREACCESS((COREACCESS *)v140);
      COREACCESS::~COREACCESS((COREACCESS *)v139);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
    v71 = (_BYTE)v97 == 0;
LABEL_140:
    if ( !v71 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v69, &EventProfilerExit, v70, v96[0]);
    }
    return v68;
  }
  v28 = *(_KEVENT **)(v27 + 16);
  v109 = *((_QWORD *)v98 + 2);
  v110 = 1;
  if ( !KeReadStateEvent(v28 + 5) )
  {
    KeWaitForSingleObject(&v28[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v27 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v73, &EventBlockThread, v74, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v27 + 16) + 16LL));
  }
  v29 = *((_QWORD *)v26 + 2);
  v120 = v29;
  v30 = *(DXGADAPTER **)(*(_QWORD *)(v29 + 16) + 16LL);
  if ( !*((_BYTE *)v30 + 3070)
    || (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x180) != 0
    || (*(_DWORD *)&v4->Flags & 0x40) != 0
    || (NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v30),
        NumDifferentPhysicalAdapters <= 1) )
  {
    v95 = 0;
  }
  else
  {
    v95 = 1;
    v4->BroadcastContextCount = NumDifferentPhysicalAdapters - 1;
  }
  BroadcastContextCount = v4->BroadcastContextCount;
  v32 = BroadcastContextCount + 1;
  if ( BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v26, -1073741811LL);
    v75 = *(_ERESOURCE **)(v27 + 136);
    WdLogGlobalForLineNumber = 2892;
    ExReleaseResourceLite(v75);
    KeLeaveCriticalRegion();
LABEL_153:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
LABEL_154:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
    v78 = (_BYTE)v97 == 0;
    goto LABEL_155;
  }
  Src = 0LL;
  v104 = 0;
  if ( (unsigned int)v32 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v32 < 8 )
    {
LABEL_191:
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2899;
      if ( Src != v103 && Src )
      {
        ExFreePoolWithTag(Src, 0);
      }
      Src = 0LL;
      v104 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v109);
      goto LABEL_107;
    }
    Src = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v32, 'KgxD');
    v33 = 0;
  }
  else
  {
    v33 = 0;
    Src = v103;
    memset(v103, 0, 8LL * (unsigned int)v32);
  }
  v104 = v32;
  if ( !Src )
  {
    goto LABEL_191;
  }
  P = 0LL;
  v107 = 0;
  if ( (unsigned int)v32 > 4 )
  {
    v34 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v32;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v32 < 8 )
    {
      goto LABEL_135;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v32, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v106;
    P = v106;
    if ( (_DWORD)v32 )
    {
      memset(v106, 0, 8LL * (unsigned int)v32);
      Pool2 = P;
    }
  }
  v107 = v32;
  if ( !Pool2 )
  {
LABEL_135:
    WdLogSingleEntry0(3LL, v34);
    WdLogGlobalForLineNumber = 2906;
LABEL_102:
    if ( P != v106 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v107 = 0;
    P = 0LL;
    if ( Src != v103 && Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    Src = 0LL;
    v104 = 0;
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
    KeLeaveCriticalRegion();
LABEL_107:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
    v66 = (_BYTE)v97 == 0;
LABEL_108:
    if ( !v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v96[0]);
    }
    return 3221225495LL;
  }
  v37 = v100;
  *(_QWORD *)Src = v26;
  if ( v37 )
  {
    *(_QWORD *)P = v37;
  }
  if ( !v95 )
  {
LABEL_49:
    v38 = v104;
    v39 = 0LL;
    LODWORD(NumOfElements) = 0;
    v40 = Src;
    Base = 0LL;
    if ( v104 > 4 )
    {
      v34 = 0xFFFFFFFFFFFFFFFFuLL % v104;
      v41 = 0;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v104 < 8 )
      {
LABEL_53:
        v117 = 1;
        if ( v39 )
        {
          memmove(v39, v40, 8LL * v41);
          qsort(
            Base,
            (unsigned int)NumOfElements,
            8uLL,
            (int (__cdecl *)(const void *, const void *))DxgkComparePointers);
          v35 = (unsigned int)NumOfElements;
          v34 = 1LL;
          v42 = Base;
          while ( v34 < (unsigned int)NumOfElements )
          {
            if ( *((_QWORD *)Base + v34) == *((_QWORD *)Base + v34 - 1) )
            {
              goto LABEL_59;
            }
            ++v34;
          }
          for ( i = 0LL; i < (unsigned int)NumOfElements; v42 = Base )
          {
            DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v42[i++] + 440LL));
          }
          v117 = 256;
LABEL_59:
          if ( v42 )
          {
            v112 = *(DXGADAPTER **)(*(_QWORD *)(v29 + 16) + 16LL);
            _InterlockedIncrement64((volatile signed __int64 *)v112 + 3);
            v44 = v112;
            v111 = -1LL;
            KeEnterCriticalRegion();
            ExAcquirePushLockSharedEx((PULONG_PTR)v44 + 17, 0);
            _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
            v113 = 1;
            v45 = *((_QWORD *)v26 + 2);
            v46 = *(volatile signed __int64 **)(*(_QWORD *)(v45 + 16) + 16LL);
            v127 = (DXGADAPTER *)v46;
            v128 = 0;
            v129 = 0LL;
            if ( v46 )
            {
              _InterlockedIncrement64(v46 + 3);
              v126 = -1LL;
            }
            v47 = *(_QWORD *)(*(_QWORD *)(v45 + 16) + 16LL);
            v133 = v47;
            v134 = 0;
            v135 = 0LL;
            if ( v47 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v47 + 24));
              v132 = -1LL;
            }
            v136 = v45;
            v137 = 0;
            if ( v128 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v125, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7687;
            }
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v127 + 23) )
            {
              if ( !KeReadStateEvent((PRKEVENT)v127 + 2) )
              {
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v48, &EventBlockThread, v49, 72);
                }
                KeWaitForSingleObject((char *)v127 + 48, Executive, 0, 0, 0LL);
              }
              DXGADAPTER::AcquireCoreResourceShared(v127, v108);
            }
            v129 = 0LL;
            if ( v108 && (int)RtlStringCbCopyA(v130, 17LL, v108) >= 0 )
            {
              v129 = v130;
            }
            v128 = 1;
            if ( *(_DWORD *)(v136 + 608) == 1 )
            {
              v50 = v98;
              v51 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v98 + 2) + 16LL) + 16LL);
              v52 = *(int *)(v51 + 2784) >= 0x2000 || *(_BYTE *)(v51 + 3084);
              v53 = v118;
              if ( (*(_DWORD *)&v118->Flags & 0x20) != 0 )
              {
                pNewAllocationList = v118->pNewAllocationList;
              }
              else
              {
                pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)v98 + 11);
              }
              v121 = 0LL;
              v55 = 0LL;
              v123 = 0;
              AllocationCount = v118->AllocationCount;
              LODWORD(v108) = v118->AllocationCount;
              if ( !v52 )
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
                  if ( v121 != v122 && v121 )
                  {
                    ExFreePoolWithTag(v121, 0);
                  }
                  v121 = 0LL;
                  v123 = 0;
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v124);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v111);
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
                  if ( P != v106 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v107 = 0;
                  if ( Src != v103 && Src )
                  {
                    ExFreePoolWithTag(Src, 0);
                  }
                  Src = 0LL;
                  v104 = 0;
                  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v109);
                  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
                  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
                  v66 = (_BYTE)v97 == 0;
                  goto LABEL_108;
                }
                v55 = (_EX_RUNDOWN_REF **)ExAllocatePool2(POOL_FLAG_PAGED, 8 * AllocationCount, 'KgxD');
                v121 = v55;
              }
              else
              {
                v55 = (_EX_RUNDOWN_REF **)v122;
                v121 = v122;
                if ( (_DWORD)AllocationCount )
                {
                  memset(v122, 0, 8LL * (unsigned int)AllocationCount);
                  v55 = (_EX_RUNDOWN_REF **)v121;
                }
              }
              v123 = AllocationCount;
              if ( v55 )
              {
                v57 = DxgkReferenceAllocationList(
                        (unsigned int *)&v108,
                        pNewAllocationList,
                        (struct DXGALLOCATION **)v55,
                        0LL);
                AllocationCount = (unsigned int)v108;
                v58 = v57;
                if ( v57 < 0 )
                {
                  goto LABEL_85;
                }
                v53 = v118;
LABEL_82:
                if ( v95 )
                {
                  v59 = DXGCONTEXT::RenderKmLda(
                          v53,
                          (struct COREDEVICEACCESS *)v124,
                          (struct DXGCONTEXT **)Src,
                          (struct DXGALLOCATION **)v55,
                          (struct DXGHWQUEUE **)P);
                }
                else
                {
                  v59 = DXGCONTEXT::Render(
                          v50,
                          v53,
                          (struct COREDEVICEACCESS *)v124,
                          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v111,
                          (struct DXGCONTEXT **)Src,
                          (struct DXGALLOCATION **)v55,
                          (struct DXGHWQUEUE **)P);
                }
                v58 = v59;
                if ( !v52 )
                {
LABEL_89:
                  if ( v58 < 0 )
                  {
                    if ( v58 == -1073741811 || v58 == -1073741592 )
                    {
                      WdLogSingleEntry3(2LL, v58, (__int64)v50, v8);
                      WdLogGlobalForLineNumber = 3055;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"0x%I64x RenderKm failed 0x%I64x 0x%I64x",
                        v58,
                        (__int64)v50,
                        v8,
                        0LL,
                        0LL);
                    }
                    else if ( v58 == -1071775482 )
                    {
                      WdLogSingleEntry3(4LL, -1071775482LL, (__int64)v50, v8);
                      WdLogGlobalForLineNumber = 3061;
                    }
                    else if ( v58 != -1071774910 )
                    {
                      WdLogSingleEntry3(4LL, v58, (__int64)v50, v8);
                      WdLogGlobalForLineNumber = 3067;
                    }
                  }
                  if ( v121 != v122 && v121 )
                  {
                    ExFreePoolWithTag(v121, 0);
                  }
                  v121 = 0LL;
                  v123 = 0;
                  COREACCESS::~COREACCESS((COREACCESS *)v131);
                  COREACCESS::~COREACCESS((COREACCESS *)v125);
                  if ( v113 )
                  {
                    v60 = (unsigned __int64 *)((char *)v112 + 136);
                    v113 = 0;
                    _InterlockedDecrement((volatile signed __int32 *)v112 + 38);
                    ExReleasePushLockSharedEx(v60, 0);
                    KeLeaveCriticalRegion();
                    DXGADAPTER::ReleaseReference(v112);
                  }
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
                  if ( P != v106 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v107 = 0;
                  if ( Src != v103 && Src )
                  {
                    ExFreePoolWithTag(Src, 0);
                  }
                  Src = 0LL;
                  v104 = 0;
                  ExReleaseResourceLite(*(PERESOURCE *)(v109 + 136));
                  KeLeaveCriticalRegion();
                  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
                  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
                  if ( (_BYTE)v97 )
                  {
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                    {
                      McTemplateK0q_EtwWriteTransfer(v61, &EventProfilerExit, v62, v96[0]);
                    }
                  }
                  return (unsigned int)v58;
                }
LABEL_85:
                if ( (_DWORD)AllocationCount )
                {
                  do
                  {
                    if ( *v55 )
                    {
                      ExReleaseRundownProtection(*v55 + 11);
                    }
                    ++v55;
                    --AllocationCount;
                  }
                  while ( AllocationCount );
                }
                goto LABEL_89;
              }
              goto LABEL_212;
            }
            COREACCESS::Release((COREACCESS *)v125);
            if ( v137 )
            {
              COREACCESS::Release((COREACCESS *)v131);
            }
            v68 = -1073741130;
            WdLogSingleEntry3(4LL, -1073741130LL, (__int64)v98, v8);
            WdLogGlobalForLineNumber = 2992;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v124);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v111);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
            if ( P != v106 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v107 = 0;
            if ( Src != v103 && Src )
            {
              ExFreePoolWithTag(Src, 0);
            }
            Src = 0LL;
            v104 = 0;
            DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v109);
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
            v71 = (_BYTE)v97 == 0;
            goto LABEL_140;
          }
        }
        WdLogSingleEntry0(3LL, v34, v35);
        WdLogGlobalForLineNumber = 2979;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
        goto LABEL_102;
      }
      v39 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v104, 'KgxD');
      Base = v39;
    }
    else
    {
      v39 = v115;
      Base = v115;
      if ( v104 )
      {
        memset(v115, 0, 8LL * v104);
        v39 = Base;
      }
    }
    LODWORD(NumOfElements) = v38;
    v41 = v38;
    goto LABEL_53;
  }
  v79 = Src;
  v80 = 0;
  v81 = (unsigned __int64 *)(v29 + 496);
  v34 = *v81;
  while ( (unsigned __int64 *)v34 != v81 && v34 )
  {
    v35 = *(unsigned int *)(v34 + 388);
    if ( (unsigned int)v35 >= (unsigned int)v32 )
    {
      WdLogSingleEntry1(2LL, (__int64)v26);
      v94 = L"0x%I64x fails as context physical adapter index is invalid";
      WdLogGlobalForLineNumber = 2938;
      goto LABEL_203;
    }
    if ( ((1 << v35) & v33) != 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)v26);
      v94 = L"0x%I64x fails as context for the same physical adapter is specified";
      WdLogGlobalForLineNumber = 2945;
      goto LABEL_203;
    }
    v33 |= 1 << v35;
    v79[v35] = v34;
    if ( (*(_DWORD *)(v34 + 392) & 0x10) != 0 )
    {
      v82 = 0LL;
      if ( *(_QWORD *)(v34 + 400) != v34 + 400 )
      {
        v82 = *(_QWORD *)(v34 + 400);
      }
      if ( (unsigned int)v35 >= v107 )
      {
        v83 = P;
      }
      else
      {
        v83 = (char *)P + 8 * v35;
      }
      *v83 = v82;
    }
    v34 = *(_QWORD *)v34;
    ++v80;
  }
  if ( v80 == (_DWORD)v32 )
  {
    v8 = (__int64)v119;
    v29 = v120;
    goto LABEL_49;
  }
  WdLogSingleEntry1(2LL, (__int64)v26);
  v94 = L"0x%I64x fails as to few contexts are in the device";
  WdLogGlobalForLineNumber = 2968;
LABEL_203:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v94, (__int64)v26, 0LL, 0LL, 0LL, 0LL);
  if ( P != v106 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v107 = 0;
  if ( Src != v103 && Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  Src = 0LL;
  v104 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v109);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v98);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v100);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v96);
  v78 = (_BYTE)v97 == 0;
LABEL_155:
  if ( !v78 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v76, &EventProfilerExit, v77, v96[0]);
  }
  return 3221225485LL;
}
