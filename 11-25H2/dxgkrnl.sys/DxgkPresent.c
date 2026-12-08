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
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // rbx
  const volatile void *v12; // rdx
  struct DXGCONTEXT *v13; // rdi
  __int64 v14; // r13
  _KEVENT *v15; // rdx
  int v16; // r15d
  _KEVENT *v17; // rbx
  unsigned int v18; // ebx
  __int64 v19; // rbx
  _QWORD *Pool2; // rcx
  _QWORD *v21; // r12
  unsigned int i; // ebx
  __int64 v23; // r9
  __int64 v24; // r12
  unsigned int v25; // eax
  int v26; // ebx
  unsigned int v27; // ecx
  struct DXGADAPTER *v28; // r8
  DXGADAPTER *v29; // rbx
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  DXGDEVICE **v33; // rdi
  __int64 v34; // r15
  PVOID v35; // rbx
  __int64 v36; // rax
  int v37; // ecx
  unsigned int v38; // eax
  __int64 v39; // rax
  int v40; // ecx
  int v41; // r8d
  bool v42; // al
  int v43; // eax
  __int64 v44; // rcx
  unsigned __int64 *v45; // rcx
  volatile void *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  struct DXGGLOBAL *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  struct DXGPROCESS *v53; // rdi
  struct DXGPROCESS *v54; // rax
  __int64 v55; // rdi
  PLIST_ENTRY j; // rbx
  DXGPRESENT *v58; // rax
  DXGADAPTER *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r8
  unsigned int v62; // ebx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  int *v67; // r9
  struct DXGGLOBAL *v68; // rax
  int v69; // edi
  ULONG TimeIncrement; // eax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  struct DXGGLOBAL *v75; // rax
  unsigned __int64 *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  struct DXGGLOBAL *v80; // rax
  PVOID v81; // rcx
  struct DXGCONTEXT *v82; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *v85; // rax
  struct DXGTHREAD *v86; // rax
  struct _ETHREAD *v87; // rbx
  KSPIN_LOCK *v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r8
  unsigned int v91; // r8d
  __int64 v92; // rax
  __int64 v93; // r9
  int v94; // edx
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rbx
  __int64 v100; // rax
  DXGPRESENT *v101; // rax
  struct DXGPROCESS *v102; // rbx
  DXGDEVICE **v103; // r15
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  int *v107; // r9
  struct DXGGLOBAL *v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  struct DXGGLOBAL *v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  struct DXGGLOBAL *v116; // rax
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rdx
  __int64 v121; // rdx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  int v125; // [rsp+60h] [rbp-298h] BYREF
  __int64 v126; // [rsp+68h] [rbp-290h]
  int *v127; // [rsp+70h] [rbp-288h]
  int *v128; // [rsp+78h] [rbp-280h]
  char v129; // [rsp+80h] [rbp-278h]
  int AllocationInfo; // [rsp+88h] [rbp-270h] BYREF
  PVOID P; // [rsp+90h] [rbp-268h]
  _BYTE v132[32]; // [rsp+98h] [rbp-260h] BYREF
  unsigned int v133; // [rsp+B8h] [rbp-240h]
  DXGCONTEXT *v134; // [rsp+C0h] [rbp-238h] BYREF
  char v135; // [rsp+C8h] [rbp-230h]
  __int64 v136; // [rsp+D0h] [rbp-228h] BYREF
  int v137; // [rsp+D8h] [rbp-220h]
  struct DXGPROCESS *v138; // [rsp+E0h] [rbp-218h]
  unsigned __int64 v139; // [rsp+E8h] [rbp-210h] BYREF
  DXGADAPTER *v140; // [rsp+F0h] [rbp-208h]
  char v141; // [rsp+F8h] [rbp-200h]
  struct DXGCONTEXT *v142[2]; // [rsp+100h] [rbp-1F8h] BYREF
  int v143; // [rsp+110h] [rbp-1E8h]
  struct DXGCONTEXT *v144; // [rsp+118h] [rbp-1E0h] BYREF
  PVOID v145; // [rsp+120h] [rbp-1D8h] BYREF
  _QWORD v146[6]; // [rsp+128h] [rbp-1D0h] BYREF
  char v147; // [rsp+158h] [rbp-1A0h]
  char *v148; // [rsp+160h] [rbp-198h]
  unsigned int *v149; // [rsp+168h] [rbp-190h]
  __int64 v150; // [rsp+170h] [rbp-188h]
  __int128 v151; // [rsp+180h] [rbp-178h] BYREF
  _QWORD v152[2]; // [rsp+190h] [rbp-168h] BYREF
  _BYTE v153[16]; // [rsp+1A0h] [rbp-158h] BYREF
  _BYTE v154[24]; // [rsp+1B0h] [rbp-148h] BYREF
  ULONG64 TickCountQuad; // [rsp+1C8h] [rbp-130h]
  _BYTE v156[80]; // [rsp+1D0h] [rbp-128h] BYREF
  PERESOURCE *v157; // [rsp+220h] [rbp-D8h] BYREF
  _BYTE v158[16]; // [rsp+228h] [rbp-D0h] BYREF
  DXGADAPTER *v159; // [rsp+238h] [rbp-C0h]
  char v160; // [rsp+240h] [rbp-B8h]
  __int64 v161; // [rsp+248h] [rbp-B0h]
  _BYTE v162[16]; // [rsp+268h] [rbp-90h] BYREF
  DXGADAPTER *v163; // [rsp+278h] [rbp-80h]
  char v164; // [rsp+280h] [rbp-78h]
  __int64 v165; // [rsp+288h] [rbp-70h]
  __int64 v166; // [rsp+2A8h] [rbp-50h]
  char v167; // [rsp+2B0h] [rbp-48h]

  v148 = Src;
  AllocationInfo = -1073741811;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(Src);
  Global = DXGGLOBAL::GetGlobal();
  v4 = (unsigned int *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v5 = v4;
  v149 = v4;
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
  v145 = v5;
  if ( bTracingEnabled )
  {
    v7 = v5;
  }
  else
  {
    v7 = 0LL;
  }
  v126 = 0LL;
  v125 = 2020;
  v128 = &AllocationInfo;
  v129 = 0;
  v127 = (int *)v7;
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)&AllocationInfo, &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v125, 2020);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    v138 = v11;
    if ( !v11 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v85 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(v85, CurrentThread);
    v138 = v11;
    if ( !v11 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v11 = v10;
      v138 = v10;
    }
  }
  v142[1] = v11;
  if ( !v11 )
  {
    v117 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, v117);
    WdLogGlobalForLineNumber = 1305;
    v118 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v118,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v119,
          v66,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v119,
        v66,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_108;
    }
    goto LABEL_153;
  }
  v12 = Src;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)Src >= MmUserProbeAddress )
    {
      v12 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v5, v12, 0x5D8uLL);
  }
  else
  {
    memmove(v5, Src, 0x5D8uLL);
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v11 + 11) + 416LL))() && (v5[22] & 0x8000) == 0 )
  {
    AllocationInfo = -1071775738;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v72,
          v74,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v72,
        v74,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v73, &EventProfilerExit, v74, v125);
    }
    v75 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v75 + 1136), v5);
    return 3223191558LL;
  }
  if ( (v5[22] & 0x10000000) != 0 )
  {
    v144 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v153, *v5, (struct _KTHREAD **)v11, &v144, 0, 1);
    v82 = v144;
    if ( v144 )
    {
      *v5 = v5[362];
      AllocationInfo = PreIndirectPresentReadAllocationInfo(
                         v11,
                         *((ADAPTER_RENDER ***)v82 + 2),
                         v5[5],
                         (struct INDIRECT_RESOURCE_INFO *)(v5 + 379));
      if ( AllocationInfo < 0 )
      {
        WdLogSingleEntry1(3LL, v5[5]);
        WdLogGlobalForLineNumber = 1362;
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v153);
      goto LABEL_16;
    }
    v99 = v5[362];
    v100 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, -1073741811LL, v100, v99);
    WdLogGlobalForLineNumber = 1351;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v153);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    v67 = v127;
    if ( v129 )
    {
      goto LABEL_146;
    }
    if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      goto LABEL_213;
    }
LABEL_107:
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
LABEL_108:
      v68 = DXGGLOBAL::GetGlobal();
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v68 + 1136), v5);
      return 3221225485LL;
    }
LABEL_153:
    McTemplateK0q_EtwWriteTransfer(v65, &EventProfilerExit, v66, v125);
    goto LABEL_108;
  }
LABEL_16:
  v142[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134, *v5, (struct _KTHREAD **)v11, v142, 0, 1);
  v13 = v142[0];
  if ( !v142[0] )
  {
    v62 = *v5;
    v63 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, -1073741811LL, v63, v62);
    WdLogGlobalForLineNumber = 1374;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    v67 = v127;
    if ( v129 )
    {
      goto LABEL_146;
    }
    goto LABEL_105;
  }
  if ( *((_BYTE *)v142[0] + 438) && v5[23] )
  {
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v109,
          v111,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v109,
        v111,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v110, &EventProfilerExit, v111, v125);
    }
    v112 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v112 + 1136), v5);
    return 3221225474LL;
  }
  if ( (*((_DWORD *)v142[0] + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1387;
    goto LABEL_145;
  }
  v14 = *((_QWORD *)v142[0] + 2);
  v15 = *(_KEVENT **)(v14 + 16);
  if ( ((__int64)v15->Header.WaitListHead.Blink[189].Flink & 8) != 0 )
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
  v150 = *((_QWORD *)v142[0] + 2);
  v136 = v14;
  v16 = 0;
  v137 = 0;
  if ( v14 )
  {
    if ( *(_DWORD *)(v14 + 464) == 2 )
    {
      v17 = v15 + 5;
      if ( KeReadStateEvent(v15 + 5) )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v17 = v15 + 4;
      if ( KeReadStateEvent(v15 + 4) )
      {
LABEL_23:
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v89, &EventBlockThread, v90, 40);
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
        }
        v16 = 1;
        v137 = 1;
        goto LABEL_25;
      }
    }
    KeWaitForSingleObject(v17, Executive, 0, 0, 0LL);
    goto LABEL_23;
  }
LABEL_25:
  v18 = v5[23];
  if ( v18 > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v13, -1073741811LL);
    WdLogGlobalForLineNumber = 1410;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
    goto LABEL_145;
  }
  v19 = v18 + 1;
  Pool2 = 0LL;
  P = 0LL;
  v133 = 0;
  if ( (unsigned int)v19 > 4 )
  {
    v15 = (_KEVENT *)(0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v19);
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v19 < 8 )
    {
      goto LABEL_30;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v19, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v132;
    P = v132;
    if ( (_DWORD)v19 )
    {
      memset(v132, 0, 8LL * (unsigned int)v19);
      Pool2 = P;
    }
  }
  v133 = v19;
LABEL_30:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v15);
    WdLogGlobalForLineNumber = 1419;
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v113,
          v115,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v113,
        v115,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_256;
    }
    goto LABEL_281;
  }
  *Pool2 = v13;
  v21 = P;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v154, (struct _KTHREAD **)v138);
  for ( i = 0; i < v5[23]; i = v96 )
  {
    v91 = v5[i + 24];
    v92 = (v91 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v92 >= *((_DWORD *)v138 + 74) )
    {
      goto LABEL_310;
    }
    v93 = *((_QWORD *)v138 + 35);
    v94 = *(_DWORD *)(v93 + 16 * v92 + 8);
    if ( ((v91 >> 25) & 0x60) != (*(_BYTE *)(v93 + 16 * v92 + 8) & 0x60) || (v94 & 0x2000) != 0 || (v94 & 0x1F) == 0 )
    {
      goto LABEL_310;
    }
    if ( (*(_BYTE *)(v93 + 16LL * ((v91 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_310:
      v95 = 0LL;
      goto LABEL_203;
    }
    v95 = *(_QWORD *)(v93 + 16LL * ((v91 >> 6) & 0xFFFFFF));
LABEL_203:
    v96 = i + 1;
    *((_QWORD *)P + v96) = v95;
    v97 = *((_QWORD *)P + v96);
    if ( !v97 || (*(_DWORD *)(v97 + 392) & 8) != 0 || (v98 = *((_QWORD *)v13 + 2), *(_QWORD *)(v97 + 16) != v98) )
    {
      WdLogSingleEntry4(2LL, (__int64)v13, v5[i + 24], i, -1073741811LL);
      WdLogGlobalForLineNumber = 1457;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v13,
        v5[i + 24],
        i,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v154);
      v81 = P;
      if ( P != v132 )
      {
        goto LABEL_272;
      }
      goto LABEL_166;
    }
    if ( i
      && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v98 + 16) + 16LL))
      && *(_DWORD *)(v21[i] + 388LL) <= *(_DWORD *)(v21[i - 1] + 388LL) )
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
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v154);
LABEL_165:
      v81 = P;
      if ( P != v132 )
      {
LABEL_272:
        if ( v81 )
        {
          ExFreePoolWithTag(v81, 0);
        }
      }
LABEL_166:
      P = 0LL;
      v133 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
      goto LABEL_145;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v154);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v146,
    P,
    v133,
    v23,
    1);
  if ( v147 )
  {
    if ( v146[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1489;
      goto LABEL_164;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1484;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v120,
          v115,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v120,
        v115,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
LABEL_256:
      v116 = DXGGLOBAL::GetGlobal();
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v116 + 1136), v5);
      return 3221225495LL;
    }
LABEL_281:
    McTemplateK0q_EtwWriteTransfer(v114, &EventProfilerExit, v115, v125);
    goto LABEL_256;
  }
  *((_QWORD *)v5 + 187) = P;
  *((_BYTE *)v5 + 1512) = 1;
  v24 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 1896LL);
  v25 = v5[22];
  if ( (v25 & 0x8000) != 0 )
  {
    if ( (v25 & 0x400000) != 0 || *((_QWORD *)v5 + 180) )
    {
      WdLogSingleEntry4(2LL, -1073741811LL, (__int64)v13, v5[22], *((_QWORD *)v5 + 180));
      WdLogGlobalForLineNumber = 491;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x 0x%I64x 0x%I64x 0x%I64x RedirectedFlip doesn't support Present regions.",
        -1073741811LL,
        (__int64)v13,
        v5[22],
        *((_QWORD *)v5 + 180),
        0LL);
      v26 = -1073741811;
    }
    else
    {
      v26 = 0;
    }
  }
  else
  {
    v58 = (DXGPRESENT *)*((_QWORD *)v13 + 19);
    if ( v58
      || ((v101 = (DXGPRESENT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x670uLL)) == 0LL
        ? (v58 = 0LL)
        : (v58 = DXGPRESENT::DXGPRESENT(v101, *(_DWORD *)(*((_QWORD *)v13 + 2) + 1904LL))),
          (*((_QWORD *)v13 + 19) = v58) != 0LL) )
    {
      *((_BYTE *)v13 + 439) = 1;
      v26 = DXGPRESENT::CopyPresentArgs(v58, v13, (struct _D3DKMT_PRESENT *)v5);
    }
    else
    {
      v102 = v138;
      WdLogSingleEntry4(
        6LL,
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 16LL),
        (__int64)v138,
        (__int64)v13);
      WdLogGlobalForLineNumber = 506;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 16LL),
        (__int64)v102,
        (__int64)v13,
        0LL);
      v26 = -1073741801;
    }
  }
  AllocationInfo = v26;
  if ( v26 < 0 )
  {
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v121,
          v106,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v121,
        v106,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_227;
    }
LABEL_289:
    McTemplateK0q_EtwWriteTransfer(v105, &EventProfilerExit, v106, v125);
LABEL_227:
    v108 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v108 + 1136), v5);
    return (unsigned int)v26;
  }
  v27 = v5[22];
  if ( (v27 & 0x10000000) != 0 )
  {
    if ( v24 )
    {
      if ( (*(_DWORD *)(v24 + 444) & 0x100) != 0 )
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
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    goto LABEL_165;
  }
  if ( v24 )
  {
    if ( (*(_DWORD *)(v24 + 444) & 0x100) != 0 && (v27 & 0x18000) == 0 )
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
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
      if ( P != v132 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v133 = 0;
      if ( v14 && v16 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
        KeLeaveCriticalRegion();
      }
LABEL_145:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
      v67 = v127;
      if ( v129 )
      {
LABEL_146:
        if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v64,
            v66,
            *v67,
            v67[14],
            *((_QWORD *)v67 + 10),
            *((_QWORD *)v67 + 11),
            v67[274],
            *v128);
        }
        goto LABEL_107;
      }
LABEL_105:
      if ( !v67 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
      {
        goto LABEL_107;
      }
LABEL_213:
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v64,
        v66,
        *v67,
        *((_QWORD *)v67 + 1),
        v67[4],
        v67[21],
        v67[22],
        *v128,
        v67[5],
        v67[6]);
      goto LABEL_107;
    }
LABEL_42:
    v28 = (struct DXGADAPTER *)v24;
  }
  else
  {
    v28 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 16LL);
  }
  CWin32kLocks::CWin32kLocks((CWin32kLocks *)v156, *((const struct _DXGKWIN32KENG_INTERFACE *const *)v138 + 11), v28);
  v140 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v140 + 3);
  v139 = -1LL;
  v29 = v140;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v29 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
  v141 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v157, *((_QWORD *)v13 + 2), 2, v30, 0);
  if ( !v167 )
  {
    goto LABEL_44;
  }
  if ( v164 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v162, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  v59 = v163;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v163 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v163 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v60, &EventBlockThread, v61, 72);
      }
      KeWaitForSingleObject((char *)v163 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v163, 0LL);
    v59 = v163;
  }
  v165 = 0LL;
  v164 = 1;
  if ( *((_DWORD *)v59 + 50) == 1 )
  {
LABEL_44:
    if ( v160 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v158, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v159 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v159 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, 72);
        }
        KeWaitForSingleObject((char *)v159 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v159, 0LL);
    }
    v161 = 0LL;
    v160 = 1;
    if ( *(_DWORD *)(v166 + 608) == 1 )
    {
      v26 = 0;
    }
    else
    {
      COREACCESS::Release((COREACCESS *)v158);
      if ( v167 )
      {
        COREACCESS::Release((COREACCESS *)v162);
      }
      v26 = -1073741130;
    }
  }
  else
  {
    v164 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v163 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v163, 0LL);
    }
    v165 = 0LL;
    v26 = -1073741130;
  }
  AllocationInfo = v26;
  if ( v26 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v157);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v139);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v156);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    v107 = v127;
    if ( !v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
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
    if ( v107 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v104,
        v106,
        *v107,
        v107[14],
        *((_QWORD *)v107 + 10),
        *((_QWORD *)v107 + 11),
        v107[274],
        *v128);
    }
    goto LABEL_226;
  }
  if ( (v5[22] & 0x200000) != 0 )
  {
    v103 = (DXGDEVICE **)v142[0];
    v26 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v139,
            (struct COREDEVICEACCESS *)&v157,
            *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v142[0] + 2) + 16LL) + 16LL),
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 90),
            *((_QWORD *)v5 + 44),
            (v5[22] & 0x10) != 0);
    AllocationInfo = v26;
    if ( v26 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v157);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v139);
      CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v156);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
      if ( P != v132 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v133 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
      v107 = v127;
      if ( !v129 )
      {
LABEL_224:
        if ( !v107 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
        {
          goto LABEL_226;
        }
LABEL_249:
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v104,
          v106,
          *v107,
          *((_QWORD *)v107 + 1),
          v107[4],
          v107[21],
          v107[22],
          *v128,
          v107[5],
          v107[6]);
        goto LABEL_226;
      }
    }
    else
    {
      v26 = SubmitPresentHistoryToken(
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 90),
              (struct COREDEVICEACCESS *)&v157,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v139,
              (struct CWin32kLocks *)v156,
              0,
              0LL,
              (struct DXGK_PRESENT_PARAMS *)v5,
              0LL,
              v103,
              0LL,
              0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v157);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v139);
      CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v156);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
      if ( P != v132 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v133 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
      v107 = v127;
      if ( !v129 )
      {
        goto LABEL_224;
      }
    }
    goto LABEL_292;
  }
  v33 = (DXGDEVICE **)v142[0];
  v34 = *(_QWORD *)(*((_QWORD *)v142[0] + 2) + 16LL);
  v152[1] = v34;
  v35 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v34 + 1424));
  v152[0] = v35;
  if ( v35 )
  {
    v36 = *(_QWORD *)(v34 + 16);
    v37 = *(int *)(v36 + 2784) < 0x2000 ? 1 : *(_DWORD *)(v36 + 296);
    v38 = *(int *)(v36 + 2784) >= 0x2000 || *(_BYTE *)(v36 + 3084)
        ? *(_DWORD *)(v36 + 2992) * (72 * v37 + 224) + 8 * v37 + 616
        : 1304;
    memset(v35, 0, v38);
    v39 = *(_QWORD *)(v34 + 16);
    v40 = *(int *)(v39 + 2784) < 0x2000 ? 1 : *(_DWORD *)(v39 + 296);
    v41 = *(_DWORD *)(v39 + 2992);
    v42 = *(int *)(v39 + 2784) >= 0x2000 || *(_BYTE *)(v39 + 3084);
    *((_BYTE *)v35 + 356) = v42;
    if ( v42 )
    {
      *((_DWORD *)v35 + 151) = v41;
      *((_DWORD *)v35 + 152) = v40;
      *((_DWORD *)v35 + 153) = v41 * (72 * v40 + 224) + 16;
      v43 = v41 * (72 * v40 + 224) + 616;
      *((_DWORD *)v35 + 138) = v43;
      *((_DWORD *)v35 + 139) = v43 + 8 * v40;
    }
  }
  if ( !v35 )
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
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v152);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v157);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v139);
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v156);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v122,
          v124,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v122,
        v124,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v123, &EventProfilerExit, v124, v125);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE(&v145);
    return 3221225495LL;
  }
  AllocationInfo = DXGCONTEXT::Present(
                     (DXGCONTEXT *)v33,
                     (struct _D3DKMT_PRESENT *)v5,
                     (struct COREDEVICEACCESS *)&v157,
                     (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v139,
                     (struct CWin32kLocks *)v156,
                     (struct DXGCONTEXT **)P,
                     (struct VIDSCH_SUBMIT_DATA_BASE *)v35);
  if ( AllocationInfo == -1071775482 )
  {
    if ( DXGADAPTER::IsCoreResourceSharedOwner(v159)
      || (v143 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v157, 0LL), v143 >= 0) )
    {
      DXGDEVICE::CloseInternalCddPrimaryHandle(v33[2], &v157);
      goto LABEL_66;
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v34 + 1424), v35);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v157);
    if ( v141 )
    {
      v141 = 0;
      v76 = (unsigned __int64 *)((char *)v140 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v140 + 38);
      ExReleasePushLockSharedEx(v76, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v140);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v156);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    if ( v14 && v137 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v134);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v77,
          v79,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v77,
        v79,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v78, &EventProfilerExit, v79, v125);
    }
    v80 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v80 + 1136), v5);
    return (unsigned int)v143;
  }
  else
  {
LABEL_66:
    if ( v24 )
    {
      v44 = *(_QWORD *)(v24 + 3168);
      if ( v44 )
      {
        if ( (v5[22] & 4) != 0 && v5[4] < *(_DWORD *)(v44 + 96) )
        {
          TickCountQuad = SharedUserData.TickCountQuad;
          v69 = AllocationInfo;
          TimeIncrement = KeQueryTimeIncrement();
          v71 = *(_QWORD *)(*(_QWORD *)(v24 + 3168) + 128LL) + 4032LL * v5[4];
          *(_QWORD *)&v151 = SharedUserData.TickCountQuad * TimeIncrement;
          DWORD2(v151) = v69;
          HIDWORD(v151) = (*((_DWORD *)v138 + 102) >> 2) & 1 | 4;
          DISPLAY_SOURCE::RecordPresentDiagHistory(v71, &v151, v151);
          v35 = (PVOID)v152[0];
        }
      }
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v34 + 1424), v35);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v157);
    if ( v141 )
    {
      v141 = 0;
      v45 = (unsigned __int64 *)((char *)v140 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v140 + 38);
      ExReleasePushLockSharedEx(v45, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v140);
    }
    if ( AllocationInfo >= 0 )
    {
      v46 = v148 + 1488;
      if ( (unsigned __int64)(v148 + 1488) >= MmUserProbeAddress )
      {
        v46 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v46, v5 + 378, 1uLL);
    }
    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v156);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    if ( v14 && v137 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
      KeLeaveCriticalRegion();
      v137 = 0;
    }
    if ( v134 && !v135 )
    {
      DXGCONTEXT::ReleaseReference(v134);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
    if ( v129 )
    {
      if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v47,
          v49,
          *v127,
          v127[14],
          *((_QWORD *)v127 + 10),
          *((_QWORD *)v127 + 11),
          v127[274],
          *v128);
      }
    }
    else if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v47,
        v49,
        *v127,
        *((_QWORD *)v127 + 1),
        v127[4],
        v127[21],
        v127[22],
        *v128,
        v127[5],
        v127[6]);
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v125);
    }
    v50 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v50 + 1136), v5);
    v51 = PsGetCurrentProcess();
    v52 = PsGetProcessDxgProcess(v51);
    v53 = (struct DXGPROCESS *)v52;
    if ( !v52 || (*(_DWORD *)(v52 + 408) & 0x80) != 0 )
    {
      v86 = DXGTHREAD::GetCurrent();
      if ( v86 )
      {
        v54 = (struct DXGPROCESS *)*((_QWORD *)v86 + 3);
        if ( !v54 )
        {
          goto LABEL_89;
        }
      }
      else
      {
        v87 = KeGetCurrentThread();
        v88 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v54 = DXGGLOBAL::SearchDxgThreadList(v88, v87);
        if ( !v54 )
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
      v54 = v53;
    }
    v55 = *((_QWORD *)v54 + 8);
    for ( j = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v55 + 104), (PKSPIN_LOCK)(v55 + 120));
          j;
          j = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v55 + 104), (PKSPIN_LOCK)(v55 + 120)) )
    {
      ((void (__fastcall *)(_LIST_ENTRY *))j[1].Flink)(j[1].Blink);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(j);
    }
    return (unsigned int)AllocationInfo;
  }
}
