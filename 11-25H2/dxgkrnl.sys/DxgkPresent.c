/*
 * XREFs of DxgkPresent
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CWin32kLocks@@QEAA@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGPRESENT@@QEAA@I@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXUPRESENTHISTORYDIAGNOSTICINFO@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkPresent(char *Src)
{
  char CurrentThreadPreviousMode; // r15
  struct DXGGLOBAL *Global; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rsi
  __int64 v6; // r8
  unsigned int *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGPROCESS *v14; // rdi
  struct DXGPROCESS *v15; // rbx
  const volatile void *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGCONTEXT *v19; // rdi
  __int64 v20; // r13
  _KEVENT *v21; // rdx
  int v22; // r15d
  _KEVENT *v23; // rbx
  unsigned int v24; // ebx
  __int64 v25; // rbx
  _QWORD *Pool2; // rcx
  _QWORD *v27; // r12
  unsigned int i; // ebx
  __int64 v29; // r9
  __int64 v30; // r12
  unsigned int v31; // eax
  int v32; // ebx
  unsigned int v33; // ecx
  struct DXGADAPTER *v34; // r8
  DXGADAPTER *v35; // rbx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r8
  DXGDEVICE **v39; // rdi
  __int64 v40; // r15
  PVOID v41; // rbx
  __int64 v42; // rax
  int v43; // ecx
  unsigned int v44; // eax
  __int64 v45; // rax
  int v46; // ecx
  int v47; // r8d
  bool v48; // al
  int v49; // eax
  __int64 v50; // rcx
  unsigned __int64 *v51; // rcx
  volatile void *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  struct DXGGLOBAL *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  struct DXGPROCESS *v61; // rdi
  struct DXGPROCESS *v62; // rax
  __int64 v63; // rdi
  PLIST_ENTRY j; // rbx
  DXGPRESENT *v66; // rax
  DXGADAPTER *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  unsigned int v70; // ebx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  int *v75; // r9
  struct DXGGLOBAL *v76; // rax
  int v77; // edi
  ULONG TimeIncrement; // eax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  struct DXGGLOBAL *v83; // rax
  unsigned __int64 *v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  struct DXGGLOBAL *v88; // rax
  PVOID v89; // rcx
  __int64 v90; // rcx
  struct DXGCONTEXT *v91; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *v94; // rax
  struct DXGTHREAD *v95; // rax
  struct _ETHREAD *v96; // rbx
  KSPIN_LOCK *v97; // rax
  __int64 v98; // rcx
  __int64 v99; // r8
  unsigned int v100; // r8d
  __int64 v101; // rax
  __int64 v102; // r9
  int v103; // edx
  __int64 v104; // rdx
  __int64 v105; // r8
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rbx
  __int64 v109; // rax
  DXGPRESENT *v110; // rax
  struct DXGPROCESS *v111; // rbx
  DXGDEVICE **v112; // r15
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  int *v116; // r9
  struct DXGGLOBAL *v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  struct DXGGLOBAL *v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  struct DXGGLOBAL *v125; // rax
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rdx
  __int64 v132; // rdx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // r8
  int v136; // [rsp+60h] [rbp-298h] BYREF
  __int64 v137; // [rsp+68h] [rbp-290h]
  int *v138; // [rsp+70h] [rbp-288h]
  int *v139; // [rsp+78h] [rbp-280h]
  char v140; // [rsp+80h] [rbp-278h]
  int AllocationInfo; // [rsp+88h] [rbp-270h] BYREF
  PVOID P; // [rsp+90h] [rbp-268h]
  _BYTE v143[32]; // [rsp+98h] [rbp-260h] BYREF
  unsigned int v144; // [rsp+B8h] [rbp-240h]
  DXGCONTEXT *v145; // [rsp+C0h] [rbp-238h] BYREF
  char v146; // [rsp+C8h] [rbp-230h]
  __int64 v147; // [rsp+D0h] [rbp-228h] BYREF
  int v148; // [rsp+D8h] [rbp-220h]
  struct DXGPROCESS *v149; // [rsp+E0h] [rbp-218h]
  unsigned __int64 v150; // [rsp+E8h] [rbp-210h] BYREF
  DXGADAPTER *v151; // [rsp+F0h] [rbp-208h]
  char v152; // [rsp+F8h] [rbp-200h]
  struct DXGCONTEXT *v153[2]; // [rsp+100h] [rbp-1F8h] BYREF
  int v154; // [rsp+110h] [rbp-1E8h]
  struct DXGCONTEXT *v155; // [rsp+118h] [rbp-1E0h] BYREF
  PVOID v156; // [rsp+120h] [rbp-1D8h] BYREF
  _QWORD v157[6]; // [rsp+128h] [rbp-1D0h] BYREF
  char v158; // [rsp+158h] [rbp-1A0h]
  char *v159; // [rsp+160h] [rbp-198h]
  unsigned int *v160; // [rsp+168h] [rbp-190h]
  __int64 v161; // [rsp+170h] [rbp-188h]
  __int128 v162; // [rsp+180h] [rbp-178h] BYREF
  _QWORD v163[2]; // [rsp+190h] [rbp-168h] BYREF
  _BYTE v164[16]; // [rsp+1A0h] [rbp-158h] BYREF
  _BYTE v165[24]; // [rsp+1B0h] [rbp-148h] BYREF
  ULONG64 TickCountQuad; // [rsp+1C8h] [rbp-130h]
  _BYTE v167[80]; // [rsp+1D0h] [rbp-128h] BYREF
  PERESOURCE *v168; // [rsp+220h] [rbp-D8h] BYREF
  _BYTE v169[16]; // [rsp+228h] [rbp-D0h] BYREF
  DXGADAPTER *v170; // [rsp+238h] [rbp-C0h]
  char v171; // [rsp+240h] [rbp-B8h]
  __int64 v172; // [rsp+248h] [rbp-B0h]
  _BYTE v173[16]; // [rsp+268h] [rbp-90h] BYREF
  DXGADAPTER *v174; // [rsp+278h] [rbp-80h]
  char v175; // [rsp+280h] [rbp-78h]
  __int64 v176; // [rsp+288h] [rbp-70h]
  __int64 v177; // [rsp+2A8h] [rbp-50h]
  char v178; // [rsp+2B0h] [rbp-48h]

  v159 = Src;
  AllocationInfo = -1073741811;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Global = DXGGLOBAL::GetGlobal();
  v4 = (unsigned int *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v5 = v4;
  v160 = v4;
  if ( !v4 )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1276;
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
  v156 = v5;
  if ( bTracingEnabled )
  {
    v7 = v5;
  }
  else
  {
    v7 = 0LL;
  }
  v137 = 0LL;
  v136 = 2020;
  v139 = &AllocationInfo;
  v140 = 0;
  v138 = (int *)v7;
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)&AllocationInfo, &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v136, 2020);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v14 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v15 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    v149 = v15;
    if ( !v15 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v94 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::SearchDxgThreadList(v94, CurrentThread);
    v149 = v15;
    if ( !v15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v15 = v14;
      v149 = v14;
    }
  }
  v153[1] = v15;
  if ( !v15 )
  {
    v126 = PsGetCurrentProcess(v13, v12);
    WdLogSingleEntry2(2LL, -1073741811LL, v126);
    WdLogGlobalForLineNumber = 1305;
    v129 = PsGetCurrentProcess(v128, v127);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v129,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v130,
          v74,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v130,
        v74,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_108;
    }
    goto LABEL_153;
  }
  v16 = Src;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)Src >= MmUserProbeAddress )
    {
      v16 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v5, v16, 0x5D8uLL);
  }
  else
  {
    memmove(v5, Src, 0x5D8uLL);
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v15 + 11) + 416LL))() && (v5[22] & 0x8000) == 0 )
  {
    AllocationInfo = -1071775738;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v80,
          v82,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v80,
        v82,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v81, &EventProfilerExit, v82, v136);
    }
    v83 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v83 + 1136), v5);
    return 3223191558LL;
  }
  if ( (v5[22] & 0x10000000) != 0 )
  {
    v155 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v164, *v5, (struct _KTHREAD **)v15, &v155, 0, 1);
    v91 = v155;
    if ( v155 )
    {
      *v5 = v5[362];
      AllocationInfo = PreIndirectPresentReadAllocationInfo(
                         v15,
                         *((ADAPTER_RENDER ***)v91 + 2),
                         v5[5],
                         (struct INDIRECT_RESOURCE_INFO *)(v5 + 379));
      if ( AllocationInfo < 0 )
      {
        WdLogSingleEntry1(3LL, v5[5]);
        WdLogGlobalForLineNumber = 1362;
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v164);
      goto LABEL_16;
    }
    v108 = v5[362];
    v109 = PsGetCurrentProcess(v90, 0LL);
    WdLogSingleEntry3(3LL, -1073741811LL, v109, v108);
    WdLogGlobalForLineNumber = 1351;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v164);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    v75 = v138;
    if ( v140 )
    {
      goto LABEL_146;
    }
    if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      goto LABEL_213;
    }
LABEL_107:
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
LABEL_108:
      v76 = DXGGLOBAL::GetGlobal();
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v76 + 1136), v5);
      return 3221225485LL;
    }
LABEL_153:
    McTemplateK0q_EtwWriteTransfer(v73, &EventProfilerExit, v74, v136);
    goto LABEL_108;
  }
LABEL_16:
  v153[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145, *v5, (struct _KTHREAD **)v15, v153, 0, 1);
  v19 = v153[0];
  if ( !v153[0] )
  {
    v70 = *v5;
    v71 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry3(3LL, -1073741811LL, v71, v70);
    WdLogGlobalForLineNumber = 1374;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    v75 = v138;
    if ( v140 )
    {
      goto LABEL_146;
    }
    goto LABEL_105;
  }
  if ( *((_BYTE *)v153[0] + 438) && v5[23] )
  {
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v118,
          v120,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v118,
        v120,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v119, &EventProfilerExit, v120, v136);
    }
    v121 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v121 + 1136), v5);
    return 3221225474LL;
  }
  if ( (*((_DWORD *)v153[0] + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1387;
    goto LABEL_145;
  }
  v20 = *((_QWORD *)v153[0] + 2);
  v21 = *(_KEVENT **)(v20 + 16);
  if ( ((__int64)v21->Header.WaitListHead.Blink[189].Flink & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *v5);
    WdLogGlobalForLineNumber = 1393;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      *v5,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_145;
  }
  v161 = *((_QWORD *)v153[0] + 2);
  v147 = v20;
  v22 = 0;
  v148 = 0;
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 464) == 2 )
    {
      v23 = v21 + 5;
      if ( KeReadStateEvent(v21 + 5) )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v23 = v21 + 4;
      if ( KeReadStateEvent(v21 + 4) )
      {
LABEL_23:
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v98, &EventBlockThread, v99, 40);
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
        }
        v22 = 1;
        v148 = 1;
        goto LABEL_25;
      }
    }
    KeWaitForSingleObject(v23, Executive, 0, 0, 0LL);
    goto LABEL_23;
  }
LABEL_25:
  v24 = v5[23];
  if ( v24 > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 1410;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
    goto LABEL_145;
  }
  v25 = v24 + 1;
  Pool2 = 0LL;
  P = 0LL;
  v144 = 0;
  if ( (unsigned int)v25 > 4 )
  {
    v21 = (_KEVENT *)(0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v25);
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v25 < 8 )
    {
      goto LABEL_30;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v25, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v143;
    P = v143;
    if ( (_DWORD)v25 )
    {
      memset(v143, 0, 8LL * (unsigned int)v25);
      Pool2 = P;
    }
  }
  v144 = v25;
LABEL_30:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v21);
    WdLogGlobalForLineNumber = 1419;
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v124,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v124,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_256;
    }
    goto LABEL_281;
  }
  *Pool2 = v19;
  v27 = P;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v165, (struct _KTHREAD **)v149);
  for ( i = 0; i < v5[23]; i = v105 )
  {
    v100 = v5[i + 24];
    v101 = (v100 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v101 >= *((_DWORD *)v149 + 74) )
    {
      goto LABEL_310;
    }
    v102 = *((_QWORD *)v149 + 35);
    v103 = *(_DWORD *)(v102 + 16 * v101 + 8);
    if ( ((v100 >> 25) & 0x60) != (*(_BYTE *)(v102 + 16 * v101 + 8) & 0x60)
      || (v103 & 0x2000) != 0
      || (v103 & 0x1F) == 0 )
    {
      goto LABEL_310;
    }
    if ( (*(_BYTE *)(v102 + 16LL * ((v100 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_310:
      v104 = 0LL;
      goto LABEL_203;
    }
    v104 = *(_QWORD *)(v102 + 16LL * ((v100 >> 6) & 0xFFFFFF));
LABEL_203:
    v105 = i + 1;
    *((_QWORD *)P + v105) = v104;
    v106 = *((_QWORD *)P + v105);
    if ( !v106 || (*(_DWORD *)(v106 + 392) & 8) != 0 || (v107 = *((_QWORD *)v19 + 2), *(_QWORD *)(v106 + 16) != v107) )
    {
      WdLogSingleEntry4(2LL, (__int64)v19, v5[i + 24], i, -1073741811LL);
      WdLogGlobalForLineNumber = 1457;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v19,
        v5[i + 24],
        i,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v165);
      v89 = P;
      if ( P != v143 )
      {
        goto LABEL_272;
      }
      goto LABEL_166;
    }
    if ( i
      && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v107 + 16) + 16LL))
      && *(_DWORD *)(v27[i] + 388LL) <= *(_DWORD *)(v27[i - 1] + 388LL) )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1466;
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
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v165);
LABEL_165:
      v89 = P;
      if ( P != v143 )
      {
LABEL_272:
        if ( v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
      }
LABEL_166:
      P = 0LL;
      v144 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
      goto LABEL_145;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v165);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v157,
    P,
    v144,
    v29,
    1);
  if ( v158 )
  {
    if ( v157[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1489;
      goto LABEL_164;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1484;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v131,
          v124,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v131,
        v124,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
LABEL_256:
      v125 = DXGGLOBAL::GetGlobal();
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v125 + 1136), v5);
      return 3221225495LL;
    }
LABEL_281:
    McTemplateK0q_EtwWriteTransfer(v123, &EventProfilerExit, v124, v136);
    goto LABEL_256;
  }
  *((_QWORD *)v5 + 187) = P;
  *((_BYTE *)v5 + 1512) = 1;
  v30 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 1896LL);
  v31 = v5[22];
  if ( (v31 & 0x8000) != 0 )
  {
    if ( (v31 & 0x400000) != 0 || *((_QWORD *)v5 + 180) )
    {
      WdLogSingleEntry4(2LL, -1073741811LL, (__int64)v19, v5[22], *((_QWORD *)v5 + 180));
      WdLogGlobalForLineNumber = 491;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x 0x%I64x 0x%I64x 0x%I64x RedirectedFlip doesn't support Present regions.",
        -1073741811LL,
        (__int64)v19,
        v5[22],
        *((_QWORD *)v5 + 180),
        0LL);
      v32 = -1073741811;
    }
    else
    {
      v32 = 0;
    }
  }
  else
  {
    v66 = (DXGPRESENT *)*((_QWORD *)v19 + 19);
    if ( v66
      || ((v110 = (DXGPRESENT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x670uLL)) == 0LL
        ? (v66 = 0LL)
        : (v66 = DXGPRESENT::DXGPRESENT(v110, *(_DWORD *)(*((_QWORD *)v19 + 2) + 1904LL))),
          (*((_QWORD *)v19 + 19) = v66) != 0LL) )
    {
      *((_BYTE *)v19 + 439) = 1;
      v32 = DXGPRESENT::CopyPresentArgs(v66, v19, (struct _D3DKMT_PRESENT *)v5);
    }
    else
    {
      v111 = v149;
      WdLogSingleEntry4(
        6LL,
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
        (__int64)v149,
        (__int64)v19);
      WdLogGlobalForLineNumber = 506;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
        (__int64)v111,
        (__int64)v19,
        0LL);
      v32 = -1073741801;
    }
  }
  AllocationInfo = v32;
  if ( v32 < 0 )
  {
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v132,
          v115,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v132,
        v115,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_227;
    }
LABEL_289:
    McTemplateK0q_EtwWriteTransfer(v114, &EventProfilerExit, v115, v136);
LABEL_227:
    v117 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v117 + 1136), v5);
    return (unsigned int)v32;
  }
  v33 = v5[22];
  if ( (v33 & 0x10000000) != 0 )
  {
    if ( v30 )
    {
      if ( (*(_DWORD *)(v30 + 444) & 0x100) != 0 )
      {
        goto LABEL_42;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1516;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Indirect Display present can only be used with a indirect display Dod driver",
        1516LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Indirect Display present has to be on a context associated with Dod",
        1510LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_164:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    goto LABEL_165;
  }
  if ( v30 )
  {
    if ( (*(_DWORD *)(v30 + 444) & 0x100) != 0 && (v33 & 0x18000) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1526;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"No non-direct display presents can go to indirect display device",
        1526LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
      if ( P != v143 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v144 = 0;
      if ( v20 && v22 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        KeLeaveCriticalRegion();
      }
LABEL_145:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
      v75 = v138;
      if ( v140 )
      {
LABEL_146:
        if ( v75 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v72,
            v74,
            *v75,
            v75[14],
            *((_QWORD *)v75 + 10),
            *((_QWORD *)v75 + 11),
            v75[274],
            *v139);
        }
        goto LABEL_107;
      }
LABEL_105:
      if ( !v75 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
      {
        goto LABEL_107;
      }
LABEL_213:
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v72,
        v74,
        *v75,
        *((_QWORD *)v75 + 1),
        v75[4],
        v75[21],
        v75[22],
        *v139,
        v75[5],
        v75[6]);
      goto LABEL_107;
    }
LABEL_42:
    v34 = (struct DXGADAPTER *)v30;
  }
  else
  {
    v34 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL);
  }
  CWin32kLocks::CWin32kLocks((CWin32kLocks *)v167, *((const struct _DXGKWIN32KENG_INTERFACE *const *)v149 + 11), v34);
  v151 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v151 + 3);
  v150 = -1LL;
  v35 = v151;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v35 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v35 + 38);
  v152 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v168, *((_QWORD *)v19 + 2), 2, v36, 0);
  if ( !v178 )
  {
    goto LABEL_44;
  }
  if ( v175 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v173, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  v67 = v174;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v174 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v174 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v68, &EventBlockThread, v69, 72);
      }
      KeWaitForSingleObject((char *)v174 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v174, 0LL);
    v67 = v174;
  }
  v176 = 0LL;
  v175 = 1;
  if ( *((_DWORD *)v67 + 50) == 1 )
  {
LABEL_44:
    if ( v171 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v169, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v170 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v170 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, 72);
        }
        KeWaitForSingleObject((char *)v170 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v170, 0LL);
    }
    v172 = 0LL;
    v171 = 1;
    if ( *(_DWORD *)(v177 + 608) == 1 )
    {
      v32 = 0;
    }
    else
    {
      COREACCESS::Release((COREACCESS *)v169);
      if ( v178 )
      {
        COREACCESS::Release((COREACCESS *)v173);
      }
      v32 = -1073741130;
    }
  }
  else
  {
    v175 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v174 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v174, 0LL);
    }
    v176 = 0LL;
    v32 = -1073741130;
  }
  AllocationInfo = v32;
  if ( v32 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v168);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v150);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v167);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    v116 = v138;
    if ( !v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        goto LABEL_249;
      }
LABEL_226:
      if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        goto LABEL_227;
      }
      goto LABEL_289;
    }
LABEL_292:
    if ( v116 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v113,
        v115,
        *v116,
        v116[14],
        *((_QWORD *)v116 + 10),
        *((_QWORD *)v116 + 11),
        v116[274],
        *v139);
    }
    goto LABEL_226;
  }
  if ( (v5[22] & 0x200000) != 0 )
  {
    v112 = (DXGDEVICE **)v153[0];
    v32 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v150,
            (struct COREDEVICEACCESS *)&v168,
            *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v153[0] + 2) + 16LL) + 16LL),
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 90),
            *((_QWORD *)v5 + 44),
            (v5[22] & 0x10) != 0);
    AllocationInfo = v32;
    if ( v32 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v168);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v150);
      CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v167);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
      if ( P != v143 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v144 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
      v116 = v138;
      if ( !v140 )
      {
LABEL_224:
        if ( !v116 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
        {
          goto LABEL_226;
        }
LABEL_249:
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v113,
          v115,
          *v116,
          *((_QWORD *)v116 + 1),
          v116[4],
          v116[21],
          v116[22],
          *v139,
          v116[5],
          v116[6]);
        goto LABEL_226;
      }
    }
    else
    {
      v32 = SubmitPresentHistoryToken(
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 90),
              (struct COREDEVICEACCESS *)&v168,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v150,
              (struct CWin32kLocks *)v167,
              0,
              0LL,
              (struct DXGK_PRESENT_PARAMS *)v5,
              0LL,
              v112,
              0LL,
              0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v168);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v150);
      CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v167);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
      if ( P != v143 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v144 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
      v116 = v138;
      if ( !v140 )
      {
        goto LABEL_224;
      }
    }
    goto LABEL_292;
  }
  v39 = (DXGDEVICE **)v153[0];
  v40 = *(_QWORD *)(*((_QWORD *)v153[0] + 2) + 16LL);
  v163[1] = v40;
  v41 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v40 + 1424));
  v163[0] = v41;
  if ( v41 )
  {
    v42 = *(_QWORD *)(v40 + 16);
    v43 = *(int *)(v42 + 2784) < 0x2000 ? 1 : *(_DWORD *)(v42 + 296);
    v44 = *(int *)(v42 + 2784) >= 0x2000 || *(_BYTE *)(v42 + 3084)
        ? *(_DWORD *)(v42 + 2992) * (72 * v43 + 224) + 8 * v43 + 616
        : 1304;
    memset(v41, 0, v44);
    v45 = *(_QWORD *)(v40 + 16);
    v46 = *(int *)(v45 + 2784) < 0x2000 ? 1 : *(_DWORD *)(v45 + 296);
    v47 = *(_DWORD *)(v45 + 2992);
    v48 = *(int *)(v45 + 2784) >= 0x2000 || *(_BYTE *)(v45 + 3084);
    *((_BYTE *)v41 + 356) = v48;
    if ( v48 )
    {
      *((_DWORD *)v41 + 151) = v47;
      *((_DWORD *)v41 + 152) = v46;
      *((_DWORD *)v41 + 153) = v47 * (72 * v46 + 224) + 16;
      v49 = v47 * (72 * v46 + 224) + 616;
      *((_DWORD *)v41 + 138) = v49;
      *((_DWORD *)v41 + 139) = v49 + 8 * v46;
    }
  }
  if ( !v41 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1581;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      1581LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v163);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v168);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v150);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v167);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v147);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v133,
          v135,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v133,
        v135,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v134, &EventProfilerExit, v135, v136);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE(&v156);
    return 3221225495LL;
  }
  AllocationInfo = DXGCONTEXT::Present(
                     (DXGCONTEXT *)v39,
                     (struct _D3DKMT_PRESENT *)v5,
                     (struct COREDEVICEACCESS *)&v168,
                     (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v150,
                     (struct CWin32kLocks *)v167,
                     (struct DXGCONTEXT **)P,
                     (struct VIDSCH_SUBMIT_DATA_BASE *)v41);
  if ( AllocationInfo == -1071775482 )
  {
    if ( DXGADAPTER::IsCoreResourceSharedOwner(v170)
      || (v154 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v168, 0LL), v154 >= 0) )
    {
      DXGDEVICE::CloseInternalCddPrimaryHandle(v39[2], &v168);
      goto LABEL_66;
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v40 + 1424), v41);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v168);
    if ( v152 )
    {
      v152 = 0;
      v84 = (unsigned __int64 *)((char *)v151 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v151 + 38);
      ExReleasePushLockSharedEx(v84, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v151);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v167);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    if ( v20 && v148 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v145);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v85,
          v87,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v85,
        v87,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v86, &EventProfilerExit, v87, v136);
    }
    v88 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v88 + 1136), v5);
    return (unsigned int)v154;
  }
  else
  {
LABEL_66:
    if ( v30 )
    {
      v50 = *(_QWORD *)(v30 + 3168);
      if ( v50 )
      {
        if ( (v5[22] & 4) != 0 && v5[4] < *(_DWORD *)(v50 + 96) )
        {
          TickCountQuad = SharedUserData.TickCountQuad;
          v77 = AllocationInfo;
          TimeIncrement = KeQueryTimeIncrement();
          v79 = *(_QWORD *)(*(_QWORD *)(v30 + 3168) + 128LL) + 4032LL * v5[4];
          *(_QWORD *)&v162 = SharedUserData.TickCountQuad * TimeIncrement;
          DWORD2(v162) = v77;
          HIDWORD(v162) = (*((_DWORD *)v149 + 102) >> 2) & 1 | 4;
          DISPLAY_SOURCE::RecordPresentDiagHistory(v79, &v162, v162);
          v41 = (PVOID)v163[0];
        }
      }
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v40 + 1424), v41);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v168);
    if ( v152 )
    {
      v152 = 0;
      v51 = (unsigned __int64 *)((char *)v151 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v151 + 38);
      ExReleasePushLockSharedEx(v51, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v151);
    }
    if ( AllocationInfo >= 0 )
    {
      v52 = v159 + 1488;
      if ( (unsigned __int64)(v159 + 1488) >= MmUserProbeAddress )
      {
        v52 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v52, v5 + 378, 1uLL);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v167);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v157);
    if ( P != v143 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v144 = 0;
    if ( v20 && v148 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      KeLeaveCriticalRegion();
      v148 = 0;
    }
    if ( v145 && !v146 )
    {
      DXGCONTEXT::ReleaseReference(v145);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v140 )
    {
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v53,
          v55,
          *v138,
          v138[14],
          *((_QWORD *)v138 + 10),
          *((_QWORD *)v138 + 11),
          v138[274],
          *v139);
      }
    }
    else if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v53,
        v55,
        *v138,
        *((_QWORD *)v138 + 1),
        v138[4],
        v138[21],
        v138[22],
        *v139,
        v138[5],
        v138[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v136);
    }
    v56 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v56 + 1136), v5);
    v59 = PsGetCurrentProcess(v58, v57);
    v60 = PsGetProcessDxgProcess(v59);
    v61 = (struct DXGPROCESS *)v60;
    if ( !v60 || (*(_DWORD *)(v60 + 408) & 0x80) != 0 )
    {
      v95 = DXGTHREAD::GetCurrent();
      if ( v95 )
      {
        v62 = (struct DXGPROCESS *)*((_QWORD *)v95 + 3);
        if ( !v62 )
        {
          goto LABEL_89;
        }
      }
      else
      {
        v96 = KeGetCurrentThread();
        v97 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v62 = DXGGLOBAL::SearchDxgThreadList(v97, v96);
        if ( !v62 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 3012;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find DXGPROCESS",
            3012LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_89;
        }
      }
    }
    else
    {
LABEL_89:
      v62 = v61;
    }
    v63 = *((_QWORD *)v62 + 8);
    for ( j = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v63 + 104), (PKSPIN_LOCK)(v63 + 120));
          j;
          j = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v63 + 104), (PKSPIN_LOCK)(v63 + 120)) )
    {
      ((void (__fastcall *)(_LIST_ENTRY *))j[1].Flink)(j[1].Blink);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(j);
    }
    return (unsigned int)AllocationInfo;
  }
}
