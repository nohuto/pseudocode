/*
 * XREFs of DxgkSubmitPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0CWin32kLocks@@QEAA@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$03@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 *     ?FlushQueue@DXGWORKQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSubmitPresentToHwQueue(ULONG64 a1)
{
  int v2; // r12d
  struct DXGGLOBAL *Global; // rax
  _DWORD *v4; // rax
  unsigned __int64 v5; // r15
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  const volatile void *v9; // rdx
  __int64 v10; // rbx
  const volatile void *v11; // rdx
  const void *v12; // rdx
  PVOID v13; // r9
  ULONG64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r13
  struct DXGDEVICE *v23; // rdx
  unsigned __int64 v24; // rdx
  _QWORD *Pool2; // rcx
  unsigned int v26; // eax
  unsigned int v27; // r11d
  unsigned int i; // edx
  __int64 v29; // r9
  int v30; // edx
  struct DXGADAPTER *v31; // rcx
  __int64 v32; // r9
  PVOID v33; // r12
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGGLOBAL *v37; // rax
  __int64 v38; // rax
  const wchar_t *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  struct DXGGLOBAL *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  struct DXGGLOBAL *v47; // rax
  struct DXGPROCESS *v48; // rax
  volatile void *v49; // rcx
  __int64 CurrentProcess; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  struct DXGPROCESS *v54; // r13
  unsigned int v55; // eax
  __int64 v56; // r9
  unsigned int v57; // ecx
  int v58; // ecx
  __int64 v59; // rdx
  signed __int64 v60; // rax
  signed __int64 v61; // rtt
  struct DXGPROCESS *v62; // r15
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  unsigned int *v66; // r8
  unsigned int v67; // r9d
  __int64 v68; // rax
  __int64 v69; // r10
  int v70; // r8d
  __int64 v71; // r8
  _QWORD *v72; // r9
  char *v73; // rcx
  _QWORD *v74; // r8
  __int64 v75; // rcx
  __int64 v76; // rbx
  unsigned int *v77; // rdx
  __int64 v78; // rbx
  unsigned int *v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rdx
  int v89; // eax
  int v90; // ebx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  int v94; // [rsp+60h] [rbp-2F8h] BYREF
  __int64 v95; // [rsp+68h] [rbp-2F0h]
  __int64 v96; // [rsp+70h] [rbp-2E8h]
  int *v97; // [rsp+78h] [rbp-2E0h]
  char v98; // [rsp+80h] [rbp-2D8h]
  int AllocationInfo; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v100; // [rsp+90h] [rbp-2C8h] BYREF
  PVOID P; // [rsp+98h] [rbp-2C0h] BYREF
  _BYTE v102[32]; // [rsp+A0h] [rbp-2B8h] BYREF
  unsigned int v103; // [rsp+C0h] [rbp-298h]
  PVOID v104; // [rsp+C8h] [rbp-290h]
  _BYTE v105[32]; // [rsp+D0h] [rbp-288h] BYREF
  unsigned int v106; // [rsp+F0h] [rbp-268h]
  struct DXGADAPTER *v107; // [rsp+F8h] [rbp-260h]
  struct DXGPROCESS *Current; // [rsp+100h] [rbp-258h]
  _BYTE v109[16]; // [rsp+108h] [rbp-250h] BYREF
  _BYTE v110[16]; // [rsp+118h] [rbp-240h] BYREF
  unsigned __int64 v111; // [rsp+128h] [rbp-230h]
  unsigned __int64 v112; // [rsp+130h] [rbp-228h] BYREF
  int v113; // [rsp+138h] [rbp-220h]
  char v114[8]; // [rsp+140h] [rbp-218h] BYREF
  __int64 v115; // [rsp+148h] [rbp-210h]
  char v116; // [rsp+150h] [rbp-208h]
  const void *Destination; // [rsp+158h] [rbp-200h] BYREF
  struct DXGDEVICE *v118; // [rsp+160h] [rbp-1F8h] BYREF
  char v119[8]; // [rsp+168h] [rbp-1F0h] BYREF
  _QWORD v120[6]; // [rsp+170h] [rbp-1E8h] BYREF
  char v121; // [rsp+1A0h] [rbp-1B8h]
  _QWORD *v122; // [rsp+1A8h] [rbp-1B0h]
  ULONG64 v123; // [rsp+1B0h] [rbp-1A8h]
  _DWORD *v124; // [rsp+1B8h] [rbp-1A0h]
  PVOID Entry[2]; // [rsp+1C0h] [rbp-198h] BYREF
  _BYTE v126[24]; // [rsp+1D0h] [rbp-188h] BYREF
  const void *v127; // [rsp+1E8h] [rbp-170h]
  PVOID v128; // [rsp+1F0h] [rbp-168h]
  _BYTE v129[24]; // [rsp+1F8h] [rbp-160h] BYREF
  _BYTE v130[80]; // [rsp+210h] [rbp-148h] BYREF
  PVOID v131; // [rsp+260h] [rbp-F8h] BYREF
  _BYTE v132[16]; // [rsp+268h] [rbp-F0h] BYREF
  unsigned int v133; // [rsp+278h] [rbp-E0h]
  PERESOURCE *v134[20]; // [rsp+280h] [rbp-D8h] BYREF

  v123 = a1;
  v2 = -1073741811;
  AllocationInfo = -1073741811;
  Global = DXGGLOBAL::GetGlobal();
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v5 = (unsigned __int64)v4;
  v124 = v4;
  if ( !v4 )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 2330;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for present parameters. Returing 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  memset(v4, 0, 0x5F8uLL);
  v112 = v5;
  v95 = 0LL;
  v94 = 2020;
  v97 = &AllocationInfo;
  v98 = 0;
  v96 = v5 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v94, 2020);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 2358;
    v53 = PsGetCurrentProcess(v52, v51);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x, returning 0x%I64x",
      v53,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_294:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v88,
          v81,
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v88,
        v81,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v80, &EventProfilerExit, v81, v94);
    }
    goto LABEL_321;
  }
  v131 = 0LL;
  v133 = 0;
  P = 0LL;
  v103 = 0;
  v9 = (const volatile void *)(a1 + 8);
  if ( a1 + 8 >= MmUserProbeAddress )
  {
    v9 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory((volatile void *)v5, v9, 0x5D8uLL);
  v10 = (unsigned int)(*(_DWORD *)(v5 + 92) + 1);
  LODWORD(v107) = v10;
  v113 = v10;
  if ( (unsigned int)(v10 - 1) > 0x40 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 2377;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SubmitPresentToHwQueue passed a wrong number of broadcast contexts 0x%d",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v103 = 0;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          *(_QWORD *)(v96 + 88),
          *(_QWORD *)(v96 + 80),
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v19,
        v21,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v94);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v112);
    return 3221225485LL;
  }
  if ( !PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v131, v10)
    || !PagedPoolZeroedArray<DXGHWQUEUE *,4>::AllocateElements(&P, v10) )
  {
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v103 = 0;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          *(_QWORD *)(v96 + 88),
          *(_QWORD *)(v96 + 80),
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v15,
        v17,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v94);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v112);
    return 3221225495LL;
  }
  Destination = 0LL;
  v11 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v11 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v11, 8uLL);
  v12 = Destination;
  v127 = Destination;
  v13 = v131;
  v128 = v131;
  v111 = (unsigned int)v10;
  v14 = (ULONG64)Destination + 4 * v10;
  if ( v14 < (unsigned __int64)Destination || v14 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v13, v12, 4 * v10);
  v22 = 0LL;
  v100 = 0LL;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) == 0 )
  {
    goto LABEL_50;
  }
  v54 = Current;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v129, (struct _KTHREAD **)Current);
  v55 = (*(_DWORD *)(v5 + 1448) >> 6) & 0xFFFFFF;
  if ( v55 >= *((_DWORD *)v54 + 74) )
  {
    goto LABEL_159;
  }
  v56 = *((_QWORD *)v54 + 35);
  v57 = *(_DWORD *)(v56 + 16LL * v55 + 8);
  if ( *(_DWORD *)(v5 + 1448) >> 30 != ((v57 >> 5) & 3) )
  {
    goto LABEL_159;
  }
  if ( (v57 & 0x2000) != 0 )
  {
    goto LABEL_159;
  }
  v58 = v57 & 0x1F;
  if ( !v58 )
  {
    goto LABEL_159;
  }
  if ( v58 != 7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_159:
    v59 = 0LL;
    goto LABEL_160;
  }
  v59 = *(_QWORD *)(v56 + 16LL * v55);
LABEL_160:
  v100 = v59;
  if ( !v59 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v129);
    goto LABEL_287;
  }
  _m_prefetchw((const void *)(v59 + 32));
  v60 = *(_QWORD *)(v59 + 32);
  do
  {
    if ( !v60 )
    {
      break;
    }
    v61 = v60;
    v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v59 + 32), v60 + 1, v60);
  }
  while ( v61 != v60 );
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v129);
  v118 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v119, *(_DWORD *)v5, (struct _KTHREAD **)v54, &v118);
  if ( !v118 )
  {
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v119);
    goto LABEL_287;
  }
  AllocationInfo = PreIndirectPresentReadAllocationInfo(
                     v54,
                     (ADAPTER_RENDER **)v118,
                     *(_DWORD *)(v5 + 20),
                     (struct INDIRECT_RESOURCE_INFO *)(v5 + 1516));
  if ( AllocationInfo < 0 )
  {
    WdLogSingleEntry1(3LL, *(unsigned int *)(v5 + 20));
    WdLogGlobalForLineNumber = 2448;
  }
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v119);
  LODWORD(v107) = v113;
  v22 = v100;
LABEL_50:
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE(
    (DXGHWQUEUEBYHANDLE *)v109,
    *(_DWORD *)v131,
    (struct _KTHREAD **)Current,
    (struct DXGHWQUEUE **)P,
    0,
    1);
  if ( !*(_QWORD *)P )
  {
    v62 = Current;
    WdLogSingleEntry3(2LL, (__int64)Current, *(unsigned int *)v131, -1073741811LL);
    WdLogGlobalForLineNumber = 2456;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v62,
      *(unsigned int *)v131,
      -1073741811LL,
      0LL,
      0LL);
LABEL_286:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
LABEL_287:
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v103 = 0;
    P = 0LL;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v133 = 0;
    v131 = 0LL;
    goto LABEL_294;
  }
  *(_QWORD *)(v5 + 1504) = P;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) == 0 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)P + 16LL);
  }
  if ( *(_BYTE *)(v22 + 438) && *(_DWORD *)(v5 + 92) )
  {
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v103 = 0;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v63,
          v65,
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v63,
        v65,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v94);
    }
    v2 = -1073741822;
LABEL_321:
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v112);
    return (unsigned int)v2;
  }
  v23 = *(struct DXGDEVICE **)(v22 + 16);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v23 + 2) + 16LL) + 3024LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 2473;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      v22,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_286;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110, v23);
  Pool2 = 0LL;
  v104 = 0LL;
  v106 = 0;
  v26 = (unsigned int)v107;
  if ( (unsigned int)v107 > 4 )
  {
    v24 = 0xFFFFFFFFFFFFFFFFuLL % v111;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v111 < 8 )
    {
      goto LABEL_60;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v111, 'KgxD');
    v104 = Pool2;
    goto LABEL_58;
  }
  Pool2 = v105;
  v104 = v105;
  if ( (_DWORD)v107 )
  {
    memset(v105, 0, 8 * v111);
    Pool2 = v104;
LABEL_58:
    v26 = (unsigned int)v107;
  }
  v106 = v26;
LABEL_60:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v24);
    WdLogGlobalForLineNumber = 2485;
LABEL_236:
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v103 = 0;
    P = 0LL;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v82,
          v84,
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v82,
        v84,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v83, &EventProfilerExit, v84, v94);
    }
    v2 = -1073741801;
    goto LABEL_321;
  }
  *Pool2 = v22;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v126, (struct _KTHREAD **)Current);
  v122 = v104;
  v27 = 0;
  LODWORD(v107) = 0;
  for ( i = 1; ; ++i )
  {
    LODWORD(v111) = i;
    if ( v27 >= *(_DWORD *)(v5 + 92) )
    {
      break;
    }
    if ( i >= v133 )
    {
      v66 = (unsigned int *)v131;
    }
    else
    {
      v66 = (unsigned int *)((char *)v131 + 4 * i);
    }
    v67 = *v66;
    v68 = (*v66 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v68 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_200;
    }
    v69 = *((_QWORD *)Current + 35);
    v70 = *(_DWORD *)(v69 + 16 * v68 + 8);
    if ( ((v67 >> 25) & 0x60) != (*(_BYTE *)(v69 + 16 * v68 + 8) & 0x60) || (v70 & 0x2000) != 0 || (v70 & 0x1F) == 0 )
    {
      goto LABEL_200;
    }
    if ( (*(_BYTE *)(v69 + 16LL * ((v67 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 0xF )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      i = v111;
      v27 = (unsigned int)v107;
LABEL_200:
      v71 = 0LL;
      goto LABEL_201;
    }
    v71 = *(_QWORD *)(v69 + 16LL * ((v67 >> 6) & 0xFFFFFF));
LABEL_201:
    if ( i >= v103 )
    {
      v72 = P;
    }
    else
    {
      v72 = (char *)P + 8 * i;
    }
    *v72 = v71;
    v73 = (char *)P;
    if ( i >= v103 )
    {
      v74 = P;
    }
    else
    {
      v74 = (char *)P + 8 * i;
    }
    if ( !*v74 )
    {
      if ( i >= v133 )
      {
        v77 = (unsigned int *)v131;
      }
      else
      {
        v77 = (unsigned int *)((char *)v131 + 4 * i);
      }
      v78 = v27 + 1;
      WdLogSingleEntry2(2LL, *v77, v78);
      WdLogGlobalForLineNumber = 2518;
      if ( (unsigned int)v78 >= v133 )
      {
        v79 = (unsigned int *)v131;
      }
      else
      {
        v79 = (unsigned int *)((char *)v131 + 4 * v78);
      }
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkSubmitPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
        *v79,
        (unsigned int)v78,
        0LL,
        0LL,
        0LL);
LABEL_224:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v126);
LABEL_282:
      if ( v104 != v105 && v104 )
      {
        ExFreePoolWithTag(v104, 0);
      }
      v104 = 0LL;
      v106 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
      goto LABEL_286;
    }
    if ( i < v103 )
    {
      v73 = (char *)P + 8 * i;
    }
    *((_QWORD *)v104 + i) = *(_QWORD *)(*(_QWORD *)v73 + 16LL);
    v75 = *((_QWORD *)v104 + i);
    if ( !v75 || *(_QWORD *)(v75 + 16) != *(_QWORD *)(v22 + 16) )
    {
      v76 = v27;
      WdLogSingleEntry4(2LL, v22, *(unsigned int *)(v5 + 4LL * v27 + 96), v27, -1073741811LL);
      WdLogGlobalForLineNumber = 2531;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        v22,
        *(unsigned int *)(v5 + 4 * v76 + 96),
        v76,
        -1073741811LL,
        0LL);
      goto LABEL_224;
    }
    if ( *(_DWORD *)(v122[i] + 388LL) <= *(_DWORD *)(v122[v27] + 388LL) )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 2539;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Context physical adapters must be in the increasing adapter ordinal order, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_224;
    }
    LODWORD(v107) = ++v27;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v126);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v120,
    v104,
    v106,
    v29,
    1);
  if ( v121 )
  {
    if ( !v120[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2557;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
      goto LABEL_236;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2562;
    goto LABEL_281;
  }
  *(_QWORD *)(v5 + 1496) = v104;
  *(_BYTE *)(v5 + 1512) = 1;
  v107 = *(struct DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 1896LL);
  LODWORD(v111) = DXGCONTEXT::CopyPresentArgs((DXGCONTEXT *)v22, (struct _D3DKMT_PRESENT *)v5, Current);
  AllocationInfo = v111;
  if ( (v111 & 0x80000000) != 0LL )
  {
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v103 = 0;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v85,
          v87,
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v85,
        v87,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v86, &EventProfilerExit, v87, v94);
    }
    v2 = v111;
    goto LABEL_321;
  }
  v30 = *(_DWORD *)(v5 + 88);
  if ( (v30 & 0x10000000) != 0 )
  {
    if ( v107 )
    {
      if ( (*((_DWORD *)v107 + 111) & 0x100) != 0 )
      {
        v31 = v107;
        goto LABEL_68;
      }
      WdLogSingleEntry0(2LL);
      v38 = 2589LL;
      v39 = L"Indirect Display present can only be used with a indirect display Dod driver";
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v38 = 2583LL;
      v39 = L"Indirect Display present has to be on a context associated with Dod";
    }
    WdLogGlobalForLineNumber = v38;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v39, v38, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_87;
  }
  v31 = v107;
  if ( !v107 )
  {
    goto LABEL_117;
  }
  if ( (*((_DWORD *)v107 + 111) & 0x100) != 0 && (v30 & 0x18000) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2599;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No non-direct display presents can go to indirect display device",
      2599LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_281:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
    goto LABEL_282;
  }
LABEL_68:
  if ( !v31 )
  {
LABEL_117:
    v31 = *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL);
  }
  CWin32kLocks::CWin32kLocks((CWin32kLocks *)v130, *((const struct _DXGKWIN32KENG_INTERFACE *const *)Current + 11), v31);
  v115 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL);
  v116 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v134, *(_QWORD *)(v22 + 16), 2, v32, 0);
  v2 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v134, 0LL);
  AllocationInfo = v2;
  if ( v2 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v134);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v130);
LABEL_87:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v103 = 0;
    P = 0LL;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v40,
          v42,
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v40,
        v42,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v94);
    }
    v43 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v43 + 1136), (PVOID)v5);
    return (unsigned int)v2;
  }
  if ( (*(_DWORD *)(v5 + 88) & 0x200000) != 0 )
  {
    v89 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)v114,
            (struct COREDEVICEACCESS *)v134,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL),
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
            *(_QWORD *)(v5 + 352),
            (*(_DWORD *)(v5 + 88) & 0x10) != 0);
    AllocationInfo = v89;
    if ( v89 >= 0 )
    {
      v2 = SubmitPresentHistoryToken(
             (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
             (struct COREDEVICEACCESS *)v134,
             (struct DXGADAPTERSTOPRESETLOCKSHARED *)v114,
             (struct CWin32kLocks *)v130,
             0,
             0LL,
             (struct DXGK_PRESENT_PARAMS *)v5,
             0LL,
             (DXGDEVICE **)v22,
             0LL,
             0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, v89);
      WdLogGlobalForLineNumber = 2639;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkSubmitPresentToHwQueue failed, SubmitPresentHistoryTokenPreparation returned 0x%I64x",
        AllocationInfo,
        0LL,
        0LL,
        0LL,
        0LL);
      v2 = AllocationInfo;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v134);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v130);
    goto LABEL_281;
  }
  CVidSchSubmitData::CVidSchSubmitData(
    (CVidSchSubmitData *)Entry,
    *(struct ADAPTER_RENDER **)(*(_QWORD *)(v22 + 16) + 16LL),
    1);
  v33 = Entry[0];
  if ( Entry[0] )
  {
    AllocationInfo = DXGCONTEXT::Present(
                       (DXGCONTEXT *)v22,
                       (struct _D3DKMT_PRESENT *)v5,
                       (struct COREDEVICEACCESS *)v134,
                       (struct DXGADAPTERSTOPRESETLOCKSHARED *)v114,
                       (struct CWin32kLocks *)v130,
                       (struct DXGCONTEXT **)v104,
                       (struct VIDSCH_SUBMIT_DATA_BASE *)Entry[0]);
    if ( AllocationInfo == -1071775482 )
    {
      if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v134[3]) )
      {
        v90 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v134, 0LL);
        if ( v90 < 0 )
        {
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)Entry);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v134);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
          CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v130);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
          if ( v104 != v105 && v104 )
          {
            ExFreePoolWithTag(v104, 0);
          }
          v104 = 0LL;
          v106 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
          DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
          if ( P != v102 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v103 = 0;
          if ( v131 != v132 && v131 )
          {
            ExFreePoolWithTag(v131, 0);
          }
          v131 = 0LL;
          v133 = 0;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
          if ( v98 )
          {
            if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0qqxxqq_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                v91,
                v93,
                *(_DWORD *)v96,
                *(_DWORD *)(v96 + 56),
                *(_QWORD *)(v96 + 80),
                *(_QWORD *)(v96 + 88),
                *(_DWORD *)(v96 + 1096),
                *v97);
            }
          }
          else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
          {
            McTemplateK0qpqqqqpp_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v91,
              v93,
              *(_DWORD *)v96,
              *(_QWORD *)(v96 + 8),
              *(_DWORD *)(v96 + 16),
              *(_DWORD *)(v96 + 84),
              *(_DWORD *)(v96 + 88),
              *v97,
              *(_DWORD *)(v96 + 20),
              *(_DWORD *)(v96 + 24));
          }
          if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v92, &EventProfilerExit, v93, v94);
          }
          v2 = v90;
          goto LABEL_321;
        }
      }
      DXGDEVICE::CloseInternalCddPrimaryHandle(*(DXGDEVICE **)(v22 + 16), v134);
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Entry[1] + 1424), v33);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v134);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
    if ( AllocationInfo >= 0 )
    {
      v49 = (volatile void *)(v123 + 1496);
      if ( v123 + 1496 >= MmUserProbeAddress )
      {
        v49 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v49, (const volatile void *)(v5 + 1512), 1uLL);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v130);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
    if ( v104 != v105 && v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    v104 = 0LL;
    v106 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
    if ( P != v102 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v103 = 0;
    if ( v131 != v132 && v131 )
    {
      ExFreePoolWithTag(v131, 0);
    }
    v131 = 0LL;
    v133 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
    if ( v98 )
    {
      if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v44,
          v46,
          *(_DWORD *)v96,
          *(_DWORD *)(v96 + 56),
          *(_QWORD *)(v96 + 80),
          *(_QWORD *)(v96 + 88),
          *(_DWORD *)(v96 + 1096),
          *v97);
      }
    }
    else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v44,
        v46,
        *(_DWORD *)v96,
        *(_QWORD *)(v96 + 8),
        *(_DWORD *)(v96 + 16),
        *(_DWORD *)(v96 + 84),
        *(_DWORD *)(v96 + 88),
        *v97,
        *(_DWORD *)(v96 + 20),
        *(_DWORD *)(v96 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v94);
    }
    v47 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v47 + 1136), (PVOID)v5);
    v48 = DXGPROCESS::GetCurrent();
    DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(*((_QWORD *)v48 + 8) + 104LL));
    return (unsigned int)AllocationInfo;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 2659;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate VidSchSubmitData",
    2659LL,
    0LL,
    0LL,
    0LL,
    0LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v134);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v130);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v120);
  if ( v104 != v105 && v104 )
  {
    ExFreePoolWithTag(v104, 0);
  }
  v104 = 0LL;
  v106 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v110);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v109);
  DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v100);
  if ( P != v102 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v103 = 0;
  if ( v131 != v132 && v131 )
  {
    ExFreePoolWithTag(v131, 0);
  }
  v131 = 0LL;
  v133 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v94);
  if ( v98 )
  {
    if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v34,
        v36,
        *(_DWORD *)v96,
        *(_DWORD *)(v96 + 56),
        *(_QWORD *)(v96 + 80),
        *(_QWORD *)(v96 + 88),
        *(_DWORD *)(v96 + 1096),
        *v97);
    }
  }
  else if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v34,
      v36,
      *(_DWORD *)v96,
      *(_QWORD *)(v96 + 8),
      *(_DWORD *)(v96 + 16),
      *(_DWORD *)(v96 + 84),
      *(_DWORD *)(v96 + 88),
      *v97,
      *(_DWORD *)(v96 + 20),
      *(_DWORD *)(v96 + 24));
  }
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v94);
  }
  v37 = DXGGLOBAL::GetGlobal();
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v37 + 1136), (PVOID)v5);
  return 3221225495LL;
}
