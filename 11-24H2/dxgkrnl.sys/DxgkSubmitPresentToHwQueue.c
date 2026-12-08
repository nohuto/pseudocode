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
  const volatile void *v7; // rdx
  __int64 v8; // rbx
  const volatile void *v9; // rdx
  const void *v10; // rdx
  PVOID v11; // r9
  ULONG64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r13
  struct DXGDEVICE *v21; // rdx
  unsigned __int64 v22; // rdx
  _QWORD *Pool2; // rcx
  unsigned int v24; // eax
  unsigned int v25; // r11d
  unsigned int i; // edx
  __int64 v27; // r9
  int v28; // edx
  struct DXGADAPTER *v29; // rcx
  __int64 v30; // r9
  PVOID v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  struct DXGGLOBAL *v35; // rax
  __int64 v36; // rax
  const wchar_t *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  struct DXGGLOBAL *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  struct DXGGLOBAL *v45; // rax
  struct DXGPROCESS *v46; // rax
  volatile void *v47; // rcx
  __int64 CurrentProcess; // rax
  __int64 v49; // rax
  struct DXGPROCESS *v50; // r13
  unsigned int v51; // eax
  __int64 v52; // r9
  unsigned int v53; // ecx
  int v54; // ecx
  __int64 v55; // rdx
  signed __int64 v56; // rax
  signed __int64 v57; // rtt
  struct DXGPROCESS *v58; // r15
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  unsigned int *v62; // r8
  unsigned int v63; // r9d
  __int64 v64; // rax
  __int64 v65; // r10
  int v66; // r8d
  __int64 v67; // r8
  _QWORD *v68; // r9
  char *v69; // rcx
  _QWORD *v70; // r8
  __int64 v71; // rcx
  __int64 v72; // rbx
  unsigned int *v73; // rdx
  __int64 v74; // rbx
  unsigned int *v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  int v85; // eax
  int v86; // ebx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  int v90; // [rsp+60h] [rbp-2F8h] BYREF
  __int64 v91; // [rsp+68h] [rbp-2F0h]
  __int64 v92; // [rsp+70h] [rbp-2E8h]
  int *v93; // [rsp+78h] [rbp-2E0h]
  char v94; // [rsp+80h] [rbp-2D8h]
  int AllocationInfo; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v96; // [rsp+90h] [rbp-2C8h] BYREF
  PVOID P; // [rsp+98h] [rbp-2C0h] BYREF
  _BYTE v98[32]; // [rsp+A0h] [rbp-2B8h] BYREF
  unsigned int v99; // [rsp+C0h] [rbp-298h]
  PVOID v100; // [rsp+C8h] [rbp-290h]
  _BYTE v101[32]; // [rsp+D0h] [rbp-288h] BYREF
  unsigned int v102; // [rsp+F0h] [rbp-268h]
  struct DXGADAPTER *v103; // [rsp+F8h] [rbp-260h]
  struct DXGPROCESS *Current; // [rsp+100h] [rbp-258h]
  _BYTE v105[16]; // [rsp+108h] [rbp-250h] BYREF
  _BYTE v106[16]; // [rsp+118h] [rbp-240h] BYREF
  unsigned __int64 v107; // [rsp+128h] [rbp-230h]
  unsigned __int64 v108; // [rsp+130h] [rbp-228h] BYREF
  int v109; // [rsp+138h] [rbp-220h]
  char v110[8]; // [rsp+140h] [rbp-218h] BYREF
  __int64 v111; // [rsp+148h] [rbp-210h]
  char v112; // [rsp+150h] [rbp-208h]
  const void *Destination; // [rsp+158h] [rbp-200h] BYREF
  struct DXGDEVICE *v114; // [rsp+160h] [rbp-1F8h] BYREF
  char v115[8]; // [rsp+168h] [rbp-1F0h] BYREF
  _QWORD v116[6]; // [rsp+170h] [rbp-1E8h] BYREF
  char v117; // [rsp+1A0h] [rbp-1B8h]
  _QWORD *v118; // [rsp+1A8h] [rbp-1B0h]
  ULONG64 v119; // [rsp+1B0h] [rbp-1A8h]
  _DWORD *v120; // [rsp+1B8h] [rbp-1A0h]
  PVOID Entry[2]; // [rsp+1C0h] [rbp-198h] BYREF
  _BYTE v122[24]; // [rsp+1D0h] [rbp-188h] BYREF
  const void *v123; // [rsp+1E8h] [rbp-170h]
  PVOID v124; // [rsp+1F0h] [rbp-168h]
  _BYTE v125[24]; // [rsp+1F8h] [rbp-160h] BYREF
  _BYTE v126[80]; // [rsp+210h] [rbp-148h] BYREF
  PVOID v127; // [rsp+260h] [rbp-F8h] BYREF
  _BYTE v128[16]; // [rsp+268h] [rbp-F0h] BYREF
  unsigned int v129; // [rsp+278h] [rbp-E0h]
  PERESOURCE *v130[20]; // [rsp+280h] [rbp-D8h] BYREF

  v119 = a1;
  v2 = -1073741811;
  AllocationInfo = -1073741811;
  Global = DXGGLOBAL::GetGlobal();
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v5 = (unsigned __int64)v4;
  v120 = v4;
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
  v108 = v5;
  v91 = 0LL;
  v90 = 2020;
  v93 = &AllocationInfo;
  v94 = 0;
  v92 = v5 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v90, 2020);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 2358;
    v49 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x, returning 0x%I64x",
      v49,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_294:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v84,
          v77,
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v77,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v76, &EventProfilerExit, v77, v90);
    }
    goto LABEL_321;
  }
  v127 = 0LL;
  v129 = 0;
  P = 0LL;
  v99 = 0;
  v7 = (const volatile void *)(a1 + 8);
  if ( a1 + 8 >= MmUserProbeAddress )
  {
    v7 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory((volatile void *)v5, v7, 0x5D8uLL);
  v8 = (unsigned int)(*(_DWORD *)(v5 + 92) + 1);
  LODWORD(v103) = v8;
  v109 = v8;
  if ( (unsigned int)(v8 - 1) > 0x40 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 2377;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SubmitPresentToHwQueue passed a wrong number of broadcast contexts 0x%d",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v99 = 0;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          *(_QWORD *)(v92 + 88),
          *(_QWORD *)(v92 + 80),
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v17,
        v19,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v90);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v108);
    return 3221225485LL;
  }
  if ( !PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v127, v8)
    || !PagedPoolZeroedArray<DXGHWQUEUE *,4>::AllocateElements(&P, v8) )
  {
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v99 = 0;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          *(_QWORD *)(v92 + 88),
          *(_QWORD *)(v92 + 80),
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v13,
        v15,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v90);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v108);
    return 3221225495LL;
  }
  Destination = 0LL;
  v9 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v9 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v9, 8uLL);
  v10 = Destination;
  v123 = Destination;
  v11 = v127;
  v124 = v127;
  v107 = (unsigned int)v8;
  v12 = (ULONG64)Destination + 4 * v8;
  if ( v12 < (unsigned __int64)Destination || v12 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v11, v10, 4 * v8);
  v20 = 0LL;
  v96 = 0LL;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) == 0 )
  {
    goto LABEL_50;
  }
  v50 = Current;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v125, (struct _KTHREAD **)Current);
  v51 = (*(_DWORD *)(v5 + 1448) >> 6) & 0xFFFFFF;
  if ( v51 >= *((_DWORD *)v50 + 74) )
  {
    goto LABEL_159;
  }
  v52 = *((_QWORD *)v50 + 35);
  v53 = *(_DWORD *)(v52 + 16LL * v51 + 8);
  if ( *(_DWORD *)(v5 + 1448) >> 30 != ((v53 >> 5) & 3) )
  {
    goto LABEL_159;
  }
  if ( (v53 & 0x2000) != 0 )
  {
    goto LABEL_159;
  }
  v54 = v53 & 0x1F;
  if ( !v54 )
  {
    goto LABEL_159;
  }
  if ( v54 != 7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_159:
    v55 = 0LL;
    goto LABEL_160;
  }
  v55 = *(_QWORD *)(v52 + 16LL * v51);
LABEL_160:
  v96 = v55;
  if ( !v55 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v125);
    goto LABEL_287;
  }
  _m_prefetchw((const void *)(v55 + 32));
  v56 = *(_QWORD *)(v55 + 32);
  do
  {
    if ( !v56 )
    {
      break;
    }
    v57 = v56;
    v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 32), v56 + 1, v56);
  }
  while ( v57 != v56 );
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v125);
  v114 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v115, *(_DWORD *)v5, (struct _KTHREAD **)v50, &v114);
  if ( !v114 )
  {
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v115);
    goto LABEL_287;
  }
  AllocationInfo = PreIndirectPresentReadAllocationInfo(
                     v50,
                     (ADAPTER_RENDER **)v114,
                     *(_DWORD *)(v5 + 20),
                     (struct INDIRECT_RESOURCE_INFO *)(v5 + 1516));
  if ( AllocationInfo < 0 )
  {
    WdLogSingleEntry1(3LL, *(unsigned int *)(v5 + 20));
    WdLogGlobalForLineNumber = 2448;
  }
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v115);
  LODWORD(v103) = v109;
  v20 = v96;
LABEL_50:
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE(
    (DXGHWQUEUEBYHANDLE *)v105,
    *(_DWORD *)v127,
    (struct _KTHREAD **)Current,
    (struct DXGHWQUEUE **)P,
    0,
    1);
  if ( !*(_QWORD *)P )
  {
    v58 = Current;
    WdLogSingleEntry3(2LL, (__int64)Current, *(unsigned int *)v127, -1073741811LL);
    WdLogGlobalForLineNumber = 2456;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v58,
      *(unsigned int *)v127,
      -1073741811LL,
      0LL,
      0LL);
LABEL_286:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
LABEL_287:
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v99 = 0;
    P = 0LL;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v129 = 0;
    v127 = 0LL;
    goto LABEL_294;
  }
  *(_QWORD *)(v5 + 1504) = P;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) == 0 )
  {
    v20 = *(_QWORD *)(*(_QWORD *)P + 16LL);
  }
  if ( *(_BYTE *)(v20 + 438) && *(_DWORD *)(v5 + 92) )
  {
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v99 = 0;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v59,
          v61,
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v59,
        v61,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v90);
    }
    v2 = -1073741822;
LABEL_321:
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v108);
    return (unsigned int)v2;
  }
  v21 = *(struct DXGDEVICE **)(v20 + 16);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v21 + 2) + 16LL) + 3024LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, v20);
    WdLogGlobalForLineNumber = 2473;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_286;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106, v21);
  Pool2 = 0LL;
  v100 = 0LL;
  v102 = 0;
  v24 = (unsigned int)v103;
  if ( (unsigned int)v103 > 4 )
  {
    v22 = 0xFFFFFFFFFFFFFFFFuLL % v107;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v107 < 8 )
    {
      goto LABEL_60;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v107, 'KgxD');
    v100 = Pool2;
    goto LABEL_58;
  }
  Pool2 = v101;
  v100 = v101;
  if ( (_DWORD)v103 )
  {
    memset(v101, 0, 8 * v107);
    Pool2 = v100;
LABEL_58:
    v24 = (unsigned int)v103;
  }
  v102 = v24;
LABEL_60:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v22);
    WdLogGlobalForLineNumber = 2485;
LABEL_236:
    if ( v100 != v101 && v100 )
    {
      ExFreePoolWithTag(v100, 0);
    }
    v100 = 0LL;
    v102 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v99 = 0;
    P = 0LL;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v78,
          v80,
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v78,
        v80,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v79, &EventProfilerExit, v80, v90);
    }
    v2 = -1073741801;
    goto LABEL_321;
  }
  *Pool2 = v20;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v122, (struct _KTHREAD **)Current);
  v118 = v100;
  v25 = 0;
  LODWORD(v103) = 0;
  for ( i = 1; ; ++i )
  {
    LODWORD(v107) = i;
    if ( v25 >= *(_DWORD *)(v5 + 92) )
    {
      break;
    }
    if ( i >= v129 )
    {
      v62 = (unsigned int *)v127;
    }
    else
    {
      v62 = (unsigned int *)((char *)v127 + 4 * i);
    }
    v63 = *v62;
    v64 = (*v62 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v64 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_200;
    }
    v65 = *((_QWORD *)Current + 35);
    v66 = *(_DWORD *)(v65 + 16 * v64 + 8);
    if ( ((v63 >> 25) & 0x60) != (*(_BYTE *)(v65 + 16 * v64 + 8) & 0x60) || (v66 & 0x2000) != 0 || (v66 & 0x1F) == 0 )
    {
      goto LABEL_200;
    }
    if ( (*(_BYTE *)(v65 + 16LL * ((v63 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 0xF )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      i = v107;
      v25 = (unsigned int)v103;
LABEL_200:
      v67 = 0LL;
      goto LABEL_201;
    }
    v67 = *(_QWORD *)(v65 + 16LL * ((v63 >> 6) & 0xFFFFFF));
LABEL_201:
    if ( i >= v99 )
    {
      v68 = P;
    }
    else
    {
      v68 = (char *)P + 8 * i;
    }
    *v68 = v67;
    v69 = (char *)P;
    if ( i >= v99 )
    {
      v70 = P;
    }
    else
    {
      v70 = (char *)P + 8 * i;
    }
    if ( !*v70 )
    {
      if ( i >= v129 )
      {
        v73 = (unsigned int *)v127;
      }
      else
      {
        v73 = (unsigned int *)((char *)v127 + 4 * i);
      }
      v74 = v25 + 1;
      WdLogSingleEntry2(2LL, *v73, v74);
      WdLogGlobalForLineNumber = 2518;
      if ( (unsigned int)v74 >= v129 )
      {
        v75 = (unsigned int *)v127;
      }
      else
      {
        v75 = (unsigned int *)((char *)v127 + 4 * v74);
      }
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkSubmitPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
        *v75,
        (unsigned int)v74,
        0LL,
        0LL,
        0LL);
LABEL_224:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v122);
LABEL_282:
      if ( v100 != v101 && v100 )
      {
        ExFreePoolWithTag(v100, 0);
      }
      v100 = 0LL;
      v102 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
      goto LABEL_286;
    }
    if ( i < v99 )
    {
      v69 = (char *)P + 8 * i;
    }
    *((_QWORD *)v100 + i) = *(_QWORD *)(*(_QWORD *)v69 + 16LL);
    v71 = *((_QWORD *)v100 + i);
    if ( !v71 || *(_QWORD *)(v71 + 16) != *(_QWORD *)(v20 + 16) )
    {
      v72 = v25;
      WdLogSingleEntry4(2LL, v20, *(unsigned int *)(v5 + 4LL * v25 + 96), v25, -1073741811LL);
      WdLogGlobalForLineNumber = 2531;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        v20,
        *(unsigned int *)(v5 + 4 * v72 + 96),
        v72,
        -1073741811LL,
        0LL);
      goto LABEL_224;
    }
    if ( *(_DWORD *)(v118[i] + 388LL) <= *(_DWORD *)(v118[v25] + 388LL) )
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
    LODWORD(v103) = ++v25;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v122);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v116,
    v100,
    v102,
    v27,
    1);
  if ( v117 )
  {
    if ( !v116[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2557;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
      goto LABEL_236;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2562;
    goto LABEL_281;
  }
  *(_QWORD *)(v5 + 1496) = v100;
  *(_BYTE *)(v5 + 1512) = 1;
  v103 = *(struct DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 1896LL);
  LODWORD(v107) = DXGCONTEXT::CopyPresentArgs((DXGCONTEXT *)v20, (struct _D3DKMT_PRESENT *)v5, Current);
  AllocationInfo = v107;
  if ( (v107 & 0x80000000) != 0LL )
  {
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
    if ( v100 != v101 && v100 )
    {
      ExFreePoolWithTag(v100, 0);
    }
    v100 = 0LL;
    v102 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v99 = 0;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v81,
          v83,
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v81,
        v83,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v82, &EventProfilerExit, v83, v90);
    }
    v2 = v107;
    goto LABEL_321;
  }
  v28 = *(_DWORD *)(v5 + 88);
  if ( (v28 & 0x10000000) != 0 )
  {
    if ( v103 )
    {
      if ( (*((_DWORD *)v103 + 111) & 0x100) != 0 )
      {
        v29 = v103;
        goto LABEL_68;
      }
      WdLogSingleEntry0(2LL);
      v36 = 2589LL;
      v37 = L"Indirect Display present can only be used with a indirect display Dod driver";
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v36 = 2583LL;
      v37 = L"Indirect Display present has to be on a context associated with Dod";
    }
    WdLogGlobalForLineNumber = v36;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v37, v36, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_87;
  }
  v29 = v103;
  if ( !v103 )
  {
    goto LABEL_117;
  }
  if ( (*((_DWORD *)v103 + 111) & 0x100) != 0 && (v28 & 0x18000) == 0 )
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
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
    goto LABEL_282;
  }
LABEL_68:
  if ( !v29 )
  {
LABEL_117:
    v29 = *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL);
  }
  CWin32kLocks::CWin32kLocks((CWin32kLocks *)v126, *((const struct _DXGKWIN32KENG_INTERFACE *const *)Current + 11), v29);
  v111 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL);
  v112 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v110);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v130, *(_QWORD *)(v20 + 16), 2, v30, 0);
  v2 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v130, 0LL);
  AllocationInfo = v2;
  if ( v2 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v130);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v110);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v126);
LABEL_87:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
    if ( v100 != v101 && v100 )
    {
      ExFreePoolWithTag(v100, 0);
    }
    v100 = 0LL;
    v102 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v99 = 0;
    P = 0LL;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v38,
          v40,
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v38,
        v40,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v90);
    }
    v41 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v41 + 1136), (PVOID)v5);
    return (unsigned int)v2;
  }
  if ( (*(_DWORD *)(v5 + 88) & 0x200000) != 0 )
  {
    v85 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)v110,
            (struct COREDEVICEACCESS *)v130,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL),
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
            *(_QWORD *)(v5 + 352),
            (*(_DWORD *)(v5 + 88) & 0x10) != 0);
    AllocationInfo = v85;
    if ( v85 >= 0 )
    {
      v2 = SubmitPresentHistoryToken(
             (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
             (struct COREDEVICEACCESS *)v130,
             (struct DXGADAPTERSTOPRESETLOCKSHARED *)v110,
             (struct CWin32kLocks *)v126,
             0,
             0LL,
             (struct DXGK_PRESENT_PARAMS *)v5,
             0LL,
             (DXGDEVICE **)v20,
             0LL,
             0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, v85);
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
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v130);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v110);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v126);
    goto LABEL_281;
  }
  CVidSchSubmitData::CVidSchSubmitData(
    (CVidSchSubmitData *)Entry,
    *(struct ADAPTER_RENDER **)(*(_QWORD *)(v20 + 16) + 16LL),
    1);
  v31 = Entry[0];
  if ( Entry[0] )
  {
    AllocationInfo = DXGCONTEXT::Present(
                       (DXGCONTEXT *)v20,
                       (struct _D3DKMT_PRESENT *)v5,
                       (struct COREDEVICEACCESS *)v130,
                       (struct DXGADAPTERSTOPRESETLOCKSHARED *)v110,
                       (struct CWin32kLocks *)v126,
                       (struct DXGCONTEXT **)v100,
                       (struct VIDSCH_SUBMIT_DATA_BASE *)Entry[0]);
    if ( AllocationInfo == -1071775482 )
    {
      if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v130[3]) )
      {
        v86 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v130, 0LL);
        if ( v86 < 0 )
        {
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)Entry);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v130);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v110);
          CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v126);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
          if ( v100 != v101 && v100 )
          {
            ExFreePoolWithTag(v100, 0);
          }
          v100 = 0LL;
          v102 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
          DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
          if ( P != v98 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v99 = 0;
          if ( v127 != v128 && v127 )
          {
            ExFreePoolWithTag(v127, 0);
          }
          v127 = 0LL;
          v129 = 0;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
          if ( v94 )
          {
            if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0qqxxqq_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                v87,
                v89,
                *(_DWORD *)v92,
                *(_DWORD *)(v92 + 56),
                *(_QWORD *)(v92 + 80),
                *(_QWORD *)(v92 + 88),
                *(_DWORD *)(v92 + 1096),
                *v93);
            }
          }
          else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
          {
            McTemplateK0qpqqqqpp_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v87,
              v89,
              *(_DWORD *)v92,
              *(_QWORD *)(v92 + 8),
              *(_DWORD *)(v92 + 16),
              *(_DWORD *)(v92 + 84),
              *(_DWORD *)(v92 + 88),
              *v93,
              *(_DWORD *)(v92 + 20),
              *(_DWORD *)(v92 + 24));
          }
          if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v88, &EventProfilerExit, v89, v90);
          }
          v2 = v86;
          goto LABEL_321;
        }
      }
      DXGDEVICE::CloseInternalCddPrimaryHandle(*(DXGDEVICE **)(v20 + 16), v130);
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Entry[1] + 1424), v31);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v130);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v110);
    if ( AllocationInfo >= 0 )
    {
      v47 = (volatile void *)(v119 + 1496);
      if ( v119 + 1496 >= MmUserProbeAddress )
      {
        v47 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v47, (const volatile void *)(v5 + 1512), 1uLL);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v126);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
    if ( v100 != v101 && v100 )
    {
      ExFreePoolWithTag(v100, 0);
    }
    v100 = 0LL;
    v102 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
    if ( P != v98 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v99 = 0;
    if ( v127 != v128 && v127 )
    {
      ExFreePoolWithTag(v127, 0);
    }
    v127 = 0LL;
    v129 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
    if ( v94 )
    {
      if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v42,
          v44,
          *(_DWORD *)v92,
          *(_DWORD *)(v92 + 56),
          *(_QWORD *)(v92 + 80),
          *(_QWORD *)(v92 + 88),
          *(_DWORD *)(v92 + 1096),
          *v93);
      }
    }
    else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v42,
        v44,
        *(_DWORD *)v92,
        *(_QWORD *)(v92 + 8),
        *(_DWORD *)(v92 + 16),
        *(_DWORD *)(v92 + 84),
        *(_DWORD *)(v92 + 88),
        *v93,
        *(_DWORD *)(v92 + 20),
        *(_DWORD *)(v92 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v90);
    }
    v45 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v45 + 1136), (PVOID)v5);
    v46 = DXGPROCESS::GetCurrent();
    DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(*((_QWORD *)v46 + 8) + 104LL));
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
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v130);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v110);
  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v126);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v116);
  if ( v100 != v101 && v100 )
  {
    ExFreePoolWithTag(v100, 0);
  }
  v100 = 0LL;
  v102 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v106);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v105);
  DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v96);
  if ( P != v98 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v99 = 0;
  if ( v127 != v128 && v127 )
  {
    ExFreePoolWithTag(v127, 0);
  }
  v127 = 0LL;
  v129 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v90);
  if ( v94 )
  {
    if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v32,
        v34,
        *(_DWORD *)v92,
        *(_DWORD *)(v92 + 56),
        *(_QWORD *)(v92 + 80),
        *(_QWORD *)(v92 + 88),
        *(_DWORD *)(v92 + 1096),
        *v93);
    }
  }
  else if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v32,
      v34,
      *(_DWORD *)v92,
      *(_QWORD *)(v92 + 8),
      *(_DWORD *)(v92 + 16),
      *(_DWORD *)(v92 + 84),
      *(_DWORD *)(v92 + 88),
      *v93,
      *(_DWORD *)(v92 + 20),
      *(_DWORD *)(v92 + 24));
  }
  if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v90);
  }
  v35 = DXGGLOBAL::GetGlobal();
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v35 + 1136), (PVOID)v5);
  return 3221225495LL;
}
