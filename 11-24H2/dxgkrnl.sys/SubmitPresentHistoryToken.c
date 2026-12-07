/*
 * XREFs of ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 * Callers:
 *     ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEBD@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 *     DxgkPresent
 *     DxgkPresentRedirected
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@435555555@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkQueryHostCompSurfInfo@@YAJ_JAEAIAEA_K@Z
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?GetBroadcastPresentSyncObject@DXGDEVICE@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GrowPresentHistoryBuffer@DXGPRESENTHISTORYTOKENQUEUE@@AEAAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@IPEAXPEAPEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 *     ?VidSchWaitForSingleSyncObject@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?VmBusSendSubmitPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGDEVICESYNCOBJECT@@@Z
 *     ?VmBusSendSubmitVailPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGSYNCOBJECT@@PEAVDXGALLOCATION_VGPU@@I_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SubmitPresentHistoryToken(
        struct _D3DKMT_PRESENTHISTORYTOKEN *a1,
        struct COREDEVICEACCESS *a2,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a3,
        struct CWin32kLocks *a4,
        char a5,
        union _LARGE_INTEGER *a6,
        struct DXGK_PRESENT_PARAMS *a7,
        struct VIDSCH_SUBMIT_DATA_BASE *a8,
        DXGDEVICE **a9,
        struct _PRESENT_REDIRECTED_PARAMS *a10,
        char *a11)
{
  struct DXGCONTEXT *v12; // r13
  struct VIDSCH_SUBMIT_DATA_BASE *v13; // r12
  DXGDEVICE *v16; // rax
  DXGADAPTER *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v24; // rcx
  PVOID *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  LARGE_INTEGER *v29; // rbx
  NTSTATUS v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  char *v37; // rsi
  _SLIST_HEADER *v38; // rdi
  __int64 v39; // r15
  PSLIST_ENTRY v40; // rax
  _SLIST_ENTRY *v41; // rdi
  struct ADAPTER_RENDER *v42; // rsi
  struct VIDSCH_SUBMIT_DATA_BASE *v43; // rbx
  __int64 v44; // rax
  int v45; // edx
  unsigned int v46; // eax
  __int64 v47; // rax
  int v48; // r8d
  int v49; // edx
  int v50; // ecx
  int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  int v54; // ecx
  unsigned int v55; // ecx
  int v56; // eax
  __int64 v57; // rsi
  char v58; // cl
  int v59; // ecx
  DXGPRESENTHISTORYTOKENQUEUE *v60; // rax
  struct CRefCountedBuffer *v61; // rdi
  DXGADAPTER *v62; // rcx
  struct CRefCountedBuffer *v63; // rax
  bool v64; // cc
  struct DXGK_PRESENT_PARAMS *v65; // r10
  unsigned int v66; // edx
  char *v67; // r8
  int v68; // eax
  int v69; // eax
  struct DXGK_PRESENT_PARAMS *v70; // rcx
  DXGADAPTER *v71; // rax
  struct DXGGLOBAL *Global; // rax
  volatile signed __int32 *v73; // rax
  __int64 v74; // rdx
  struct ADAPTER_RENDER *v75; // r13
  unsigned __int64 *v76; // rcx
  unsigned __int64 *v78; // rcx
  D3DKMT_PRESENT_MODEL Model; // r11d
  LARGE_INTEGER *PresentLimitSemaphoreId; // rcx
  D3DKMT_SURFACECOMPLETE_PRESENTHISTORYTOKEN *v81; // r8
  unsigned int v82; // ecx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // r8
  _QWORD *v86; // r15
  __int64 v87; // rcx
  const char *v88; // rdx
  unsigned int v89; // r8d
  struct DXGCONTEXT **v90; // rdx
  LONG right; // edx
  __int128 v92; // xmm1
  __int128 v93; // xmm0
  unsigned __int32 Value; // edx
  FLOAT v95; // r10d
  UINT64 v96; // r9
  unsigned int v97; // r9d
  __int64 v98; // rbx
  unsigned __int64 v99; // rdx
  int v100; // eax
  unsigned int v101; // ecx
  __int64 v102; // rcx
  unsigned int v103; // r8d
  bool v104; // zf
  struct DXGK_PRESENT_PARAMS *v105; // rbx
  __int64 v106; // r14
  unsigned int v107; // edi
  struct VIDMM_ALLOC **v108; // r9
  unsigned __int64 *v109; // rcx
  unsigned __int64 *v110; // rcx
  __int64 v111; // r9
  int v112; // r8d
  void *v113; // rax
  __int64 v114; // r9
  __int64 v115; // r8
  int v116; // edx
  struct DXGK_PRESENT_PARAMS *v117; // r8
  _BYTE *Pool2; // r10
  unsigned __int64 v119; // r15
  int LiveDumpWithWdLogs2; // eax
  unsigned __int8 IsDebuggerPresent; // al
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  const char *v125; // rdx
  UINT64 FenceValue; // r10
  int v127; // eax
  const wchar_t *v128; // r9
  volatile signed __int32 *v129; // rcx
  __int64 v130; // r10
  struct DXGPROCESS *Current; // rax
  unsigned int v132; // r11d
  unsigned int i; // edx
  __int64 v134; // r9
  _BYTE *v135; // rcx
  int v136; // eax
  __int64 v137; // r9
  int v138; // r8d
  volatile signed __int32 *v139; // rcx
  DXGSYNCOBJECTCA *v140; // rax
  DXGGLOBAL *v141; // rax
  __int64 v142; // rbx
  __int64 v143; // rax
  __int64 v144; // r9
  int v145; // r8d
  _EX_RUNDOWN_REF *v146; // rdx
  void *v147; // rcx
  unsigned int v148; // r12d
  char *v149; // r13
  __int64 v150; // rbx
  struct DXGPROCESS *v151; // rax
  __int64 v152; // rbx
  DXGPROCESS *v153; // rax
  unsigned int j; // ebx
  struct VIDMM_ALLOC **v155; // r9
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-420h]
  PLARGE_INTEGER Timeout; // [rsp+30h] [rbp-418h]
  unsigned __int64 *v158; // [rsp+40h] [rbp-408h]
  unsigned __int64 *v159; // [rsp+40h] [rbp-408h]
  char v160[8]; // [rsp+48h] [rbp-400h]
  UINT TokenSize; // [rsp+100h] [rbp-348h]
  unsigned int v162; // [rsp+100h] [rbp-348h]
  unsigned int v163; // [rsp+100h] [rbp-348h]
  int v164; // [rsp+100h] [rbp-348h]
  unsigned int v165; // [rsp+100h] [rbp-348h]
  DXGSYNCOBJECTCA *v166; // [rsp+108h] [rbp-340h]
  DXGSYNCOBJECTCA *v167; // [rsp+108h] [rbp-340h]
  DXGSYNCOBJECTCA *hLogicalSurface; // [rsp+108h] [rbp-340h]
  unsigned int v169; // [rsp+110h] [rbp-338h] BYREF
  LONG bottom; // [rsp+114h] [rbp-334h]
  LONG v171; // [rsp+118h] [rbp-330h]
  unsigned int v172; // [rsp+11Ch] [rbp-32Ch]
  struct DXG_VMBUS_CHANNEL_BASE *v173; // [rsp+120h] [rbp-328h]
  struct ADAPTER_RENDER *v174; // [rsp+128h] [rbp-320h]
  void *Src; // [rsp+130h] [rbp-318h]
  PVOID v176; // [rsp+138h] [rbp-310h]
  PVOID Entry; // [rsp+140h] [rbp-308h]
  struct DXGK_PRESENT_PARAMS *v178; // [rsp+148h] [rbp-300h]
  unsigned __int32 v179; // [rsp+150h] [rbp-2F8h]
  struct VIDSCH_SUBMIT_DATA_BASE *v180; // [rsp+158h] [rbp-2F0h]
  struct CRefCountedBuffer *v181; // [rsp+160h] [rbp-2E8h] BYREF
  char *v182; // [rsp+168h] [rbp-2E0h] BYREF
  DXGADAPTER *v183[2]; // [rsp+170h] [rbp-2D8h] BYREF
  __int16 v184; // [rsp+180h] [rbp-2C8h] BYREF
  __int16 v185; // [rsp+182h] [rbp-2C6h] BYREF
  LONG v186; // [rsp+184h] [rbp-2C4h]
  char v187[8]; // [rsp+188h] [rbp-2C0h] BYREF
  PULONG_PTR PushLock; // [rsp+190h] [rbp-2B8h]
  int v189; // [rsp+198h] [rbp-2B0h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v190; // [rsp+1A0h] [rbp-2A8h]
  DXGPRESENTHISTORYTOKENQUEUE *v191; // [rsp+1A8h] [rbp-2A0h]
  PLARGE_INTEGER v192; // [rsp+1B0h] [rbp-298h]
  struct CRefCountedBuffer *v193; // [rsp+1B8h] [rbp-290h]
  struct _PRESENT_REDIRECTED_PARAMS *v194; // [rsp+1C0h] [rbp-288h] BYREF
  __int64 *v195; // [rsp+1C8h] [rbp-280h]
  PERESOURCE *v196; // [rsp+1D0h] [rbp-278h] BYREF
  char v197; // [rsp+1D8h] [rbp-270h]
  int v198; // [rsp+1E0h] [rbp-268h] BYREF
  int v199; // [rsp+1E4h] [rbp-264h] BYREF
  int v200; // [rsp+1E8h] [rbp-260h] BYREF
  int v201; // [rsp+1ECh] [rbp-25Ch] BYREF
  int v202; // [rsp+1F0h] [rbp-258h] BYREF
  int v203; // [rsp+1F4h] [rbp-254h] BYREF
  ULONG LowPart; // [rsp+1F8h] [rbp-250h] BYREF
  int v205; // [rsp+1FCh] [rbp-24Ch] BYREF
  int v206; // [rsp+200h] [rbp-248h] BYREF
  int v207; // [rsp+204h] [rbp-244h] BYREF
  int v208; // [rsp+208h] [rbp-240h] BYREF
  int v209; // [rsp+20Ch] [rbp-23Ch] BYREF
  struct DXGCONTEXT *v210; // [rsp+210h] [rbp-238h]
  __int128 v211; // [rsp+218h] [rbp-230h]
  __int128 v212; // [rsp+228h] [rbp-220h]
  unsigned __int64 v213; // [rsp+238h] [rbp-210h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v214[2]; // [rsp+240h] [rbp-208h] BYREF
  __int128 v215; // [rsp+250h] [rbp-1F8h]
  __int64 v216; // [rsp+260h] [rbp-1E8h]
  PVOID P; // [rsp+270h] [rbp-1D8h]
  _BYTE v218[64]; // [rsp+278h] [rbp-1D0h] BYREF
  int v219; // [rsp+2B8h] [rbp-190h]
  __int64 v220; // [rsp+2C0h] [rbp-188h] BYREF
  struct CRefCountedBuffer *v221; // [rsp+2C8h] [rbp-180h] BYREF
  __int64 v222; // [rsp+2D0h] [rbp-178h] BYREF
  PVOID Object[2]; // [rsp+2D8h] [rbp-170h] BYREF
  __int64 v224; // [rsp+2E8h] [rbp-160h] BYREF
  void *v225[2]; // [rsp+2F0h] [rbp-158h] BYREF
  _BYTE v226[64]; // [rsp+300h] [rbp-148h] BYREF
  _BYTE v227[64]; // [rsp+340h] [rbp-108h] BYREF
  char v228[64]; // [rsp+380h] [rbp-C8h] BYREF
  _DWORD v229[16]; // [rsp+3C0h] [rbp-88h] BYREF

  v12 = (struct DXGCONTEXT *)a9;
  v13 = a8;
  v192 = a6;
  v178 = a7;
  v182 = a11;
  Src = a1;
  v195 = (__int64 *)a8;
  v210 = (struct DXGCONTEXT *)a9;
  v194 = a10;
  if ( !a9 )
  {
    if ( a10 && *((_DWORD *)a10 + 2) && *(_QWORD *)a10 )
    {
      v17 = (DXGADAPTER *)*((_QWORD *)a10 + 2);
      v166 = *(DXGSYNCOBJECTCA **)a10;
      v169 = *((_DWORD *)a10 + 2);
      goto LABEL_4;
    }
    LODWORD(v39) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v128 = L"Sync Object and pPresentRedirected must be specified when context is null, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3095;
LABEL_246:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v128, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v39;
  }
  if ( a10 )
  {
    LODWORD(v39) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v128 = L"Context can not be with sync object, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3087;
    goto LABEL_246;
  }
  v16 = a9[2];
  v169 = 0;
  v166 = 0LL;
  v17 = *(DXGADAPTER **)(*((_QWORD *)v16 + 2) + 16LL);
LABEL_4:
  v18 = *((_QWORD *)v17 + 397);
  v183[0] = v17;
  v174 = (struct ADAPTER_RENDER *)v18;
  v19 = *(_QWORD *)(v18 + 16);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v19 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v19 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3116;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderCore->IsCoreResourceSharedOwner()",
      3116LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  PushLock = (PULONG_PTR)(v18 + 976);
  if ( v18 != -976 && *(struct _KTHREAD **)(v18 + 984) == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(PushLock, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)PushLock, v20, v21);
    ExAcquirePushLockSharedEx(PushLock, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
  v189 = 1;
  CurrentProcess = PsGetCurrentProcess(1LL, v20);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  if ( ProcessSessionId >= *((_DWORD *)v174 + 252)
    || (v24 = 8LL * ProcessSessionId, !*(_QWORD *)(v24 + *((_QWORD *)v174 + 127)))
    || (_mm_lfence(),
        v25 = *(PVOID **)(v24 + *((_QWORD *)v174 + 127)),
        (v191 = (DXGPRESENTHISTORYTOKENQUEUE *)v25) == 0LL) )
  {
    WdLogSingleEntry1(4LL, (__int64)v183[0]);
    WdLogGlobalForLineNumber = 3124;
LABEL_202:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v187);
    return -1073741811LL;
  }
  v176 = v25[8];
  ObfReferenceObject(v176);
  v189 = 0;
  _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( !*((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7802;
  }
  v26 = *((_QWORD *)a2 + 3);
  *((_BYTE *)a2 + 32) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v26 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v26, *((const char **)a2 + 5));
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_BYTE *)a2 + 144) )
  {
    if ( !*((_BYTE *)a2 + 96) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v102 = *((_QWORD *)a2 + 11);
    *((_BYTE *)a2 + 96) = 0;
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v102 + 184) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v102, *((const char **)a2 + 13));
    }
    *((_QWORD *)a2 + 13) = 0LL;
  }
  if ( *((_BYTE *)a3 + 16) )
  {
    v27 = *((_QWORD *)a3 + 1) + 136LL;
    *((_BYTE *)a3 + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v27, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)a3 + 1));
  }
  if ( a4 )
  {
    if ( *((_QWORD *)a4 + 2) )
    {
      (*(void (**)(void))(*((_QWORD *)a4 + 3) + 24LL))();
      *((_QWORD *)a4 + 2) = 0LL;
    }
    if ( *(_QWORD *)a4 )
    {
      v28 = *((_QWORD *)a4 + 5);
      if ( v28 )
      {
        if ( *((_DWORD *)a4 + 13) )
        {
          (*(void (__fastcall **)(__int64, bool))(*((_QWORD *)a4 + 4) + 296LL))(v28, *((_DWORD *)a4 + 12) == 0);
        }
        (*(void (__fastcall **)(_QWORD))(*((_QWORD *)a4 + 4) + 280LL))(*((unsigned int *)a4 + 14));
        *((_QWORD *)a4 + 5) = 0LL;
        *((_QWORD *)a4 + 6) = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)a4 + 3) + 304LL))(*(_QWORD *)a4, 0LL);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)a4 + 3) + 64LL))(*(_QWORD *)a4, *((_QWORD *)a4 + 1));
      *(_QWORD *)a4 = 0LL;
    }
  }
  v29 = (LARGE_INTEGER *)&v220;
  v220 = -200000000LL;
  Object[0] = (char *)v183[0] + 3144;
  Object[1] = v176;
  if ( v192 )
  {
    v29 = v192;
  }
  v30 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, v29, 0LL);
  if ( !v30 )
  {
    WdLogSingleEntry1(4LL, (__int64)v183[0]);
    WdLogGlobalForLineNumber = 3156;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
    goto LABEL_123;
  }
  if ( v30 != STATUS_TIMEOUT )
  {
LABEL_32:
    if ( !*((_BYTE *)a3 + 16) )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)a3 + 1) + 24LL));
      v33 = *((_QWORD *)a3 + 1);
      *(_QWORD *)a3 = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v33 + 136), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 152));
      *((_BYTE *)a3 + 16) = 1;
    }
    if ( *((_BYTE *)a2 + 144) )
    {
      if ( *((_BYTE *)a2 + 96) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7687;
      }
      v83 = *((_QWORD *)a2 + 11);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v83 + 184) )
      {
        if ( !KeReadStateEvent((PRKEVENT)(v83 + 48)) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v84, &EventBlockThread, v85, 72);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 11) + 48LL), Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 11), 0LL);
      }
      *((_QWORD *)a2 + 13) = 0LL;
      *((_BYTE *)a2 + 96) = 1;
      if ( *(_DWORD *)(*((_QWORD *)a2 + 11) + 200LL) != 1 )
      {
        v86 = (_QWORD *)((char *)a2 + 104);
        if ( !*((_BYTE *)a2 + 96) )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7802;
          v86 = (_QWORD *)((char *)a2 + 104);
        }
        v87 = *((_QWORD *)a2 + 11);
        *((_BYTE *)a2 + 96) = 0;
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v87 + 184) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v87, *((const char **)a2 + 13));
        }
        *v86 = 0LL;
        goto LABEL_122;
      }
    }
    if ( *((_BYTE *)a2 + 32) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v34 = *((_QWORD *)a2 + 3);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v34 + 184) )
    {
      v37 = v182;
    }
    else
    {
      if ( !KeReadStateEvent((PRKEVENT)(v34 + 48)) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v35, &EventBlockThread, v36, 72);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 3) + 48LL), Executive, 0, 0, 0LL);
      }
      v37 = v182;
      DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 3), v182);
    }
    *((_QWORD *)a2 + 5) = 0LL;
    if ( v37 && (int)RtlStringCbCopyA((char *)a2 + 48, 17LL, v37) >= 0 )
    {
      *((_QWORD *)a2 + 5) = v130;
    }
    *((_BYTE *)a2 + 32) = 1;
    if ( *(_DWORD *)(*((_QWORD *)a2 + 17) + 608LL) != 1 )
    {
      COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 8));
      if ( *((_BYTE *)a2 + 144) )
      {
        COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 72));
      }
LABEL_122:
      KeReleaseSemaphore((PRKSEMAPHORE)v176, 0, 1, 0);
      WdLogSingleEntry1(4LL, -1073741130LL);
      WdLogGlobalForLineNumber = 3245;
LABEL_123:
      COREDEVICEACCESS::AcquireSharedUncheck(a2, v88);
      ObfDereferenceObject(v176);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v187);
      return 3221226166LL;
    }
    v38 = (_SLIST_HEADER *)v191;
    LODWORD(v39) = 0;
    v40 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v191 + 3);
    if ( !v40 )
    {
      if ( !DXGPRESENTHISTORYTOKENQUEUE::GrowPresentHistoryBuffer(v38) )
      {
        goto LABEL_239;
      }
      v40 = ExpInterlockedPopEntrySList(v38 + 3);
      if ( !v40 )
      {
        goto LABEL_239;
      }
    }
    v41 = v40 + 1;
    v190 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)&v40[1];
    if ( v40 == (PSLIST_ENTRY)-16LL )
    {
      v38 = (_SLIST_HEADER *)v191;
LABEL_239:
      LODWORD(v39) = -1073741801;
      KeReleaseSemaphore((PRKSEMAPHORE)v176, 0, 1, 0);
      WdLogSingleEntry2(6LL, (__int64)v38, -1073741801LL);
      WdLogGlobalForLineNumber = 3647;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Present token is not submitted due to no memory, PresentHistoryTokenQueue: 0x%I64x, returning 0x%I64x",
        (__int64)v38,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_99;
    }
    v42 = v174;
    if ( a8 )
    {
      v43 = 0LL;
      v180 = 0LL;
      goto LABEL_53;
    }
    v180 = (struct VIDSCH_SUBMIT_DATA_BASE *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v174 + 1424));
    v43 = v180;
    if ( v180 )
    {
      v44 = *((_QWORD *)v174 + 2);
      if ( *(int *)(v44 + 2784) < 0x2000 )
      {
        v45 = 1;
        if ( !*(_BYTE *)(v44 + 3084) )
        {
          v46 = 1304;
          goto LABEL_49;
        }
      }
      else
      {
        v45 = *(_DWORD *)(v44 + 296);
      }
      v46 = *(_DWORD *)(v44 + 2992) * ((v45 << 6) + ((8 * v45 + 231) & 0xFFFFFFF8)) + 8 * (v45 + 77);
LABEL_49:
      memset(v180, 0, v46);
      v47 = *((_QWORD *)v174 + 2);
      v48 = *(_DWORD *)(v47 + 2992);
      if ( *(int *)(v47 + 2784) >= 0x2000 )
      {
        v49 = *(_DWORD *)(v47 + 296);
LABEL_51:
        v50 = 8 * v49;
        *((_BYTE *)v180 + 356) = 1;
        *((_DWORD *)v43 + 152) = v49;
        v51 = v49 << 6;
        *((_DWORD *)v43 + 151) = v48;
        v13 = v43;
        v195 = (__int64 *)v43;
        *((_DWORD *)v43 + 153) = v48 * (v51 + ((v50 + 231) & 0xFFFFFFF8)) + 16;
        v52 = v48 * (v51 + ((v50 + 231) & 0xFFFFFFF8)) + 616;
        *((_DWORD *)v43 + 138) = v52;
        *((_DWORD *)v43 + 139) = v50 + v52;
        goto LABEL_53;
      }
      v49 = 1;
      if ( *(_BYTE *)(v47 + 3084) )
      {
        goto LABEL_51;
      }
      *((_BYTE *)v180 + 356) = 0;
      v13 = v43;
      v195 = (__int64 *)v43;
LABEL_53:
      v172 = 1;
      if ( *(_DWORD *)Src == 2 )
      {
        v53 = *((_DWORD *)Src + 203);
        if ( v53 <= 0x10 )
        {
          v54 = 16 * v53 + 823;
LABEL_56:
          v55 = v54 & 0xFFFFFFF8;
          if ( v55 - 1 <= 0x437 )
          {
LABEL_57:
            memmove(v41, Src, v55);
            if ( LODWORD(v41->Next) != 7 )
            {
              switch ( LODWORD(v41->Next) )
              {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 8:
                case 9:
                  break;
                default:
                  LODWORD(v39) = -1071775733;
                  ExpInterlockedPushEntrySList((PSLIST_HEADER)v191 + 3, v41 - 1);
                  KeReleaseSemaphore((PRKSEMAPHORE)v176, 0, 1, 0);
                  Current = DXGPROCESS::GetCurrent();
                  WdLogSingleEntry1(3LL, (__int64)Current);
                  v75 = v174;
                  WdLogGlobalForLineNumber = 3637;
                  goto LABEL_97;
              }
            }
            v56 = *(_DWORD *)v13;
            v57 = 0LL;
            v58 = *(_DWORD *)v13 ^ (32 * a5);
            *((_QWORD *)v13 + 13) = v41;
            *((_DWORD *)v13 + 29) = -1;
            v59 = v56 ^ v58 & 0x20;
            v193 = 0LL;
            v60 = v191;
            *(_DWORD *)v13 = v59 | 0x40000;
            v61 = 0LL;
            v62 = v183[0];
            *((_QWORD *)v13 + 12) = v60;
            v63 = 0LL;
            Entry = 0LL;
            v181 = 0LL;
            v64 = *((_DWORD *)v62 + 696) < 0x2000;
            v216 = 0LL;
            if ( !v64 || *((_BYTE *)v62 + 3084) )
            {
              if ( a9 )
              {
                v65 = v178;
                if ( !v178 )
                {
                  goto LABEL_66;
                }
                if ( ((*(_DWORD *)Src - 1) & 0xFFFFFFFD) == 0 )
                {
                  v63 = 0LL;
                  goto LABEL_66;
                }
                v66 = *((_DWORD *)v178 + 368);
                v67 = (char *)*((_QWORD *)v178 + 185);
              }
              else
              {
                v66 = *((_DWORD *)v166 + 276);
                v67 = (char *)*((_QWORD *)v166 + 139);
              }
              v68 = ReadPresentPrivateDriverData(v62, v66, v67, &v181);
              v39 = v68;
              if ( v68 < 0 )
              {
                WdLogSingleEntry1(2LL, v68);
                WdLogGlobalForLineNumber = 3323;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to read private driver data. Returning 0x%I64x",
                  v39,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_156;
              }
              v63 = v181;
              v62 = v183[0];
              v65 = v178;
              Entry = v181;
              if ( v181 )
              {
                *((_QWORD *)v13 + 100) = v181;
                v61 = v63;
                *((_DWORD *)v13 + 1) |= 4u;
                v193 = v63;
              }
            }
            else
            {
              v65 = v178;
            }
LABEL_66:
            if ( !*((_BYTE *)v62 + 209) )
            {
              if ( !a9 && !*((_BYTE *)v62 + 3105) )
              {
                goto LABEL_70;
              }
              v69 = PrepareIndependentFlipToken(v190, (unsigned __int64)v65, v13, (struct DXGCONTEXT *)a9, v194, v63);
              v57 = *((_QWORD *)v13 + 4);
              LODWORD(v39) = v69;
              v216 = v57;
            }
            if ( (int)v39 < 0 )
            {
              goto LABEL_156;
            }
LABEL_70:
            v39 = (__int64)v190;
            if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
            {
              goto LABEL_71;
            }
            Model = v190->Model;
            PresentLimitSemaphoreId = 0LL;
            TokenSize = v190->TokenSize;
            v192 = 0LL;
            v171 = 0;
            bottom = 0;
            v211 = 0LL;
            v212 = 0LL;
            v215 = 0LL;
            if ( Model == D3DKMT_PM_REDIRECTED_FLIP )
            {
              v81 = (D3DKMT_SURFACECOMPLETE_PRESENTHISTORYTOKEN *)((char *)&v190->Token.SurfaceComplete + 796);
              hLogicalSurface = (DXGSYNCOBJECTCA *)v190->Token.Flip.hLogicalSurface;
              right = v190->Token.Flip.SourceRect.right;
              PresentLimitSemaphoreId = (LARGE_INTEGER *)*((_QWORD *)&v190->Token.SurfaceComplete + 12);
              bottom = v190->Token.Flip.SourceRect.bottom;
              v171 = right;
              LODWORD(Src) = bottom;
              v13 = (struct VIDSCH_SUBMIT_DATA_BASE *)v195;
              v186 = right;
              v192 = PresentLimitSemaphoreId;
              v173 = (struct DXG_VMBUS_CHANNEL_BASE *)((char *)&v190->Token.SurfaceComplete + 796);
              v92 = *(_OWORD *)((char *)&v190->Token.SurfaceComplete + 740);
              v211 = *((_OWORD *)&v190->Token.SurfaceComplete + 5);
              v93 = *(_OWORD *)((char *)&v190->Token.SurfaceComplete + 716);
              v215 = v92;
              v212 = v93;
              Value = v190->Token.Flip.Flags.Value;
              v179 = Value;
              v95 = v190->Token.Flip.Transform[4];
              v96 = (UINT64)hLogicalSurface;
              goto LABEL_131;
            }
            if ( Model == D3DKMT_PM_REDIRECTED_BLT )
            {
              hLogicalSurface = (DXGSYNCOBJECTCA *)v190->Token.Flip.FenceValue;
              v96 = (UINT64)hLogicalSurface;
              v81 = &v190->Token.SurfaceComplete + 3;
LABEL_130:
              Value = 0;
              v179 = 0;
              goto LABEL_174;
            }
            switch ( Model )
            {
              case D3DKMT_PM_REDIRECTED_GDI:
                hLogicalSurface = (DXGSYNCOBJECTCA *)v190->Token.Flip.FenceValue;
                goto LABEL_177;
              case D3DKMT_PM_REDIRECTED_VISTABLT:
              case D3DKMT_PM_SCREENCAPTUREFENCE:
              case D3DKMT_PM_REDIRECTED_GDI_SYSMEM:
              case D3DKMT_PM_REDIRECTED_COMPOSITION:
              case D3DKMT_PM_SURFACECOMPLETE:
                FenceValue = v190->Token.Flip.FenceValue;
                hLogicalSurface = (DXGSYNCOBJECTCA *)FenceValue;
                goto LABEL_126;
              default:
                hLogicalSurface = 0LL;
                FenceValue = 0LL;
                if ( Model == D3DKMT_PM_REDIRECTED_GDI )
                {
LABEL_177:
                  v81 = &v190->Token.SurfaceComplete + 5;
                }
                else
                {
LABEL_126:
                  v81 = 0LL;
                  if ( Model != D3DKMT_PM_REDIRECTED_GDI )
                  {
                    v173 = 0LL;
                    LODWORD(Src) = 0;
                    v186 = 0;
                    v171 = v186;
                    bottom = (int)Src;
                    v81 = 0LL;
                    hLogicalSurface = (DXGSYNCOBJECTCA *)FenceValue;
                    v96 = FenceValue;
                    if ( Model == D3DKMT_PM_FLIPMANAGER )
                    {
                      Value = v190->Token.FlipManager.Flags.Value;
                      hLogicalSurface = (DXGSYNCOBJECTCA *)FenceValue;
                    }
                    else
                    {
                      if ( Model != D3DKMT_PM_REDIRECTED_GDI_SYSMEM )
                      {
                        goto LABEL_130;
                      }
                      Value = v190->Token.GdiSysMem.dwDirtyFlags;
                      v171 = v186;
                      bottom = (int)Src;
                      v81 = (D3DKMT_SURFACECOMPLETE_PRESENTHISTORYTOKEN *)v173;
                      hLogicalSurface = (DXGSYNCOBJECTCA *)FenceValue;
                    }
                    v179 = Value;
LABEL_174:
                    v95 = 0.0;
LABEL_131:
                    if ( !v81 )
                    {
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                      {
                        *(FLOAT *)v160 = v95;
                        LODWORD(v158) = Value;
                        LODWORD(Timeout) = TokenSize;
                        *(_DWORD *)Alertable = Model;
                        McTemplateK0ppqqxdqp_EtwWriteTransfer(
                          (__int64)PresentLimitSemaphoreId,
                          &EventSubmitPresentHistory,
                          0LL,
                          v174,
                          v190,
                          *(_QWORD *)Alertable,
                          Timeout,
                          v96,
                          v158,
                          *(_QWORD *)v160,
                          0LL);
                      }
LABEL_71:
                      if ( !a9 )
                      {
                        goto LABEL_77;
                      }
                      v70 = v178;
                      if ( v178 )
                      {
                        *((_BYTE *)v178 + 1512) = (*((_BYTE *)v13 + 3) & 1) == 0;
                        v71 = v183[0];
                        if ( !*((_BYTE *)v183[0] + 209) )
                        {
                          if ( ((_DWORD)a9[49] & 0x10) != 0 )
                          {
                            v89 = *((_DWORD *)v70 + 23);
                            v90 = (struct DXGCONTEXT **)*((_QWORD *)v70 + 187);
                            v172 = v89 + 1;
                            DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(
                              (DXGCONTEXT *)a9,
                              v90,
                              v89,
                              1,
                              v13,
                              v70,
                              0);
                            goto LABEL_77;
                          }
                          v71 = v183[0];
                        }
                        if ( *((_DWORD *)v70 + 23) && DXGADAPTER::IsDxgmms2(v71) )
                        {
                          v172 = v116 + 1;
                          v213 = _InterlockedIncrement64((volatile signed __int64 *)a9[2] + 243);
                          v214[0] = DXGDEVICE::GetBroadcastPresentSyncObject(a9[2]);
                          if ( !v214[0] )
                          {
                            WdLogSingleEntry1(2LL, -1073741801LL);
                            WdLogGlobalForLineNumber = 3415;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Failed to create present sync object. Returning 0x%I64x",
                              -1073741801LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                            LODWORD(v39) = -1073741801;
                            goto LABEL_156;
                          }
                          v117 = v178;
                          Pool2 = 0LL;
                          P = 0LL;
                          v219 = 0;
                          v119 = *((unsigned int *)v178 + 23);
                          if ( (unsigned int)v119 <= 8 )
                          {
                            Pool2 = v218;
                            P = v218;
                            if ( !(_DWORD)v119 )
                            {
                              goto LABEL_209;
                            }
                            memset(v218, 0, 8 * v119);
                            Pool2 = P;
                          }
                          else
                          {
                            if ( 0xFFFFFFFFFFFFFFFFuLL / v119 < 8 )
                            {
                              goto LABEL_210;
                            }
                            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v119, 'KgxD');
                            P = Pool2;
                          }
                          v117 = v178;
LABEL_209:
                          v219 = v119;
LABEL_210:
                          if ( !Pool2 )
                          {
                            LODWORD(v39) = -1073741801;
                            P = 0LL;
                            v219 = 0;
                            goto LABEL_156;
                          }
                          v132 = v172;
                          for ( i = 1; i < v132; ++i )
                          {
                            v134 = *(_QWORD *)(*((_QWORD *)v117 + 187) + 8LL * i);
                            if ( (*(_DWORD *)(v134 + 392) & 0x10) != 0 )
                            {
                              LODWORD(v39) = -1073741811;
                              goto LABEL_289;
                            }
                            *(_QWORD *)&Pool2[8 * i - 8] = *(_QWORD *)(v134 + 256);
                          }
                          LODWORD(v39) = VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
                                           *((VIDSCH_EXPORT **)v174 + 92),
                                           0,
                                           0LL,
                                           *((_DWORD *)v117 + 23),
                                           (struct _VIDSCH_CONTEXT **)Pool2,
                                           1u,
                                           v214,
                                           0,
                                           &v213,
                                           0);
                          if ( (int)v39 < 0 )
                          {
LABEL_289:
                            v135 = P;
                          }
                          else
                          {
                            v136 = VIDSCH_EXPORT::VidSchWaitForSingleSyncObject(
                                     *((VIDSCH_EXPORT **)v174 + 92),
                                     a9[32],
                                     v214[0],
                                     v213);
                            v135 = P;
                            LODWORD(v39) = v136;
                            if ( v136 >= 0 )
                            {
                              if ( P != v218 && P )
                              {
                                ExFreePoolWithTag(P, 0);
                              }
                              v39 = (__int64)v190;
                              Entry = v181;
                              P = 0LL;
                              v219 = 0;
                              goto LABEL_77;
                            }
                          }
                          if ( v135 != v218 && v135 )
                          {
                            ExFreePoolWithTag(v135, 0);
                          }
                          P = 0LL;
                          v219 = 0;
                          goto LABEL_156;
                        }
                      }
                      else if ( !*((_BYTE *)v183[0] + 209) && ((_DWORD)a9[49] & 0x10) != 0 )
                      {
                        v172 = 1;
                        DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues((DXGCONTEXT *)a9, 0LL, 0, 1, v13, 0LL, 0);
                      }
LABEL_77:
                      v167 = 0LL;
                      Src = 0LL;
                      Global = DXGGLOBAL::GetGlobal();
                      v196 = (PERESOURCE *)Global;
                      v197 = 0;
                      if ( !Global )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 3066;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"m_pGlobal != NULL",
                          3066LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        Global = (struct DXGGLOBAL *)v196;
                      }
                      if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 75)) )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 3071;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
                          3071LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      if ( !v169 )
                      {
                        v73 = (volatile signed __int32 *)Entry;
                        goto LABEL_83;
                      }
                      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)&v196);
                      v163 = (v169 >> 6) & 0xFFFFFF;
                      if ( *((int *)v183[0] + 763) >= 2000 )
                      {
                        v173 = DXGPROCESS::GetCurrent();
                        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v173 + 31);
                        if ( v163 < *((_DWORD *)v173 + 74)
                          && (v111 = *((_QWORD *)v173 + 35),
                              v112 = *(_DWORD *)(v111 + 16LL * v163 + 8),
                              ((v169 >> 25) & 0x60) == (v112 & 0x60))
                          && (v112 & 0x2000) == 0
                          && (v112 & 0x1F) != 0 )
                        {
                          if ( (*(_BYTE *)(v111 + 16LL * ((v169 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
                          {
                            v113 = *(void **)(v111 + 16LL * ((v169 >> 6) & 0xFFFFFF));
                            _InterlockedDecrement((volatile signed __int32 *)v173 + 66);
                            Src = v113;
                            ExReleasePushLockSharedEx((PULONG_PTR)v173 + 31, 0);
                            KeLeaveCriticalRegion();
                            if ( !Src )
                            {
                              goto LABEL_194;
                            }
                            v167 = (DXGSYNCOBJECTCA *)*((_QWORD *)Src + 4);
                            v73 = (volatile signed __int32 *)v181;
                            Entry = v181;
LABEL_83:
                            if ( !*((_BYTE *)v183[0] + 209) )
                            {
                              if ( a9 )
                              {
                                if ( a9[56] != KeGetCurrentThread() )
                                {
                                  WdLogSingleEntry0(1LL);
                                  WdLogGlobalForLineNumber = 3514;
                                  DxgkLogInternalTriageEvent(
                                    0LL,
                                    262146LL,
                                    0xFFFFFFFFLL,
                                    L"pContext->GetContextLock()->IsExclusiveOwner()",
                                    3514LL,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                                }
                                v74 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a9[2] + 2) + 736LL) + 8LL);
                                if ( ((_DWORD)a9[49] & 0x10) != 0 )
                                {
                                  LODWORD(v39) = (*(__int64 (__fastcall **)(DXGDEVICE *, struct VIDSCH_SUBMIT_DATA_BASE *))(v74 + 440))(
                                                   a9[36],
                                                   v13);
                                }
                                else
                                {
                                  LODWORD(v39) = (*(__int64 (__fastcall **)(DXGDEVICE *, struct VIDSCH_SUBMIT_DATA_BASE *))(v74 + 432))(
                                                   a9[32],
                                                   v13);
                                }
                              }
                              else
                              {
                                DXGAUTOMUTEX::DXGAUTOMUTEX(
                                  (DXGAUTOMUTEX *)v183,
                                  (DXGSYNCOBJECTCA *)((char *)v167 + 32),
                                  0);
                                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v183);
                                v114 = *((_QWORD *)v174 + 92);
                                if ( (*((_DWORD *)v167 + 102) & 4) != 0 )
                                {
                                  v115 = *((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject(v167, v174) + 4);
                                }
                                else
                                {
                                  v115 = *((_QWORD *)v167 + 57);
                                }
                                LODWORD(v39) = (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, _QWORD, __int64))(*(_QWORD *)(v114 + 8) + 1048LL))(
                                                 v13,
                                                 *(_QWORD *)(*((_QWORD *)v194 + 3) + 800LL),
                                                 v115);
                                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v183);
                              }
                              goto LABEL_89;
                            }
                            if ( v73 )
                            {
                              _InterlockedIncrement(v73 + 3);
                              Entry = v181;
                            }
                            if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x18u
                              || (v141 = DXGGLOBAL::GetGlobal(), !*((_DWORD *)DXGGLOBAL::GetSessionData(v141) + 4742))
                              || *(_DWORD *)v39 != 2
                              || !a9
                              || (v142 = *((_QWORD *)a9[2] + 5), (*(_DWORD *)(v142 + 408) & 4) == 0)
                              || !v178
                              || (v165 = *((_DWORD *)v178 + 5)) == 0 )
                            {
                              v173 = (DXGADAPTER *)((char *)v183[0] + 4712);
                              if ( !a9 )
                              {
LABEL_336:
                                v152 = *(_QWORD *)v13;
                                v153 = DXGPROCESS::GetCurrent();
                                LODWORD(v39) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitPresentHistoryToken(
                                                 v173,
                                                 v153,
                                                 (__int64)a9,
                                                 v152,
                                                 (__int64)v191,
                                                 v39,
                                                 (__int64)Entry,
                                                 (__int64)Src);
LABEL_337:
                                if ( (int)v39 < 0 && Entry )
                                {
                                  CRefCountedBuffer::RefCountedBufferRelease(Entry);
                                }
                                v43 = v180;
LABEL_89:
                                if ( v197 )
                                {
                                  v197 = 0;
                                  ExReleaseResourceLite(v196[75]);
                                  KeLeaveCriticalRegion();
                                }
                                if ( (int)v39 >= 0 )
                                {
                                  goto LABEL_92;
                                }
                                goto LABEL_156;
                              }
LABEL_335:
                              Src = 0LL;
                              goto LABEL_336;
                            }
                            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v142 + 248));
                            v143 = (v165 >> 6) & 0xFFFFFF;
                            if ( (unsigned int)v143 < *(_DWORD *)(v142 + 296) )
                            {
                              v144 = *(_QWORD *)(v142 + 280);
                              v145 = *(_DWORD *)(v144 + 16 * v143 + 8);
                              if ( ((v165 >> 25) & 0x60) == (*(_BYTE *)(v144 + 16 * v143 + 8) & 0x60)
                                && (v145 & 0x2000) == 0
                                && (v145 & 0x1F) != 0 )
                              {
                                if ( (*(_BYTE *)(v144 + 16 * (((unsigned __int64)v165 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
                                {
                                  v146 = *(_EX_RUNDOWN_REF **)(v144 + 16 * (((unsigned __int64)v165 >> 6) & 0xFFFFFF));
LABEL_327:
                                  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v182, v146);
                                  _InterlockedDecrement((volatile signed __int32 *)(v142 + 264));
                                  ExReleasePushLockSharedEx((PULONG_PTR)(v142 + 248), 0);
                                  KeLeaveCriticalRegion();
                                  if ( v182 )
                                  {
                                    v104 = *(_DWORD *)v39 == 2;
                                    v169 = 0;
                                    v194 = 0LL;
                                    if ( v104 )
                                    {
                                      v147 = *(void **)(v39 + 64);
                                      if ( v147 )
                                      {
                                        if ( (int)DxgkQueryHostCompSurfInfo(v147, &v169, (unsigned __int64 *)&v194) >= 0 )
                                        {
                                          v39 = (__int64)v194;
                                          v148 = v169;
                                          v149 = v182;
                                          v150 = *v195;
                                          v151 = DXGPROCESS::GetCurrent();
                                          v159 = (unsigned __int64 *)v149;
                                          v12 = v210;
                                          Entry = v181;
                                          LODWORD(v39) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitVailPresentHistoryToken(
                                                           (DXGADAPTER *)((char *)v183[0] + 4712),
                                                           (__int64)v151,
                                                           (__int64)v210,
                                                           v150,
                                                           (__int64)v191,
                                                           (__int64)v190,
                                                           (__int64)v181,
                                                           (__int64)v167,
                                                           (__int64)v159,
                                                           v148,
                                                           v39);
                                          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v182);
                                          v13 = (struct VIDSCH_SUBMIT_DATA_BASE *)v195;
                                          goto LABEL_337;
                                        }
                                      }
                                    }
                                  }
                                  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v182);
                                  v173 = (DXGADAPTER *)((char *)v183[0] + 4712);
                                  Entry = v181;
                                  goto LABEL_335;
                                }
                                WdLogSingleEntry0(2LL);
                                WdLogGlobalForLineNumber = 318;
                                DxgkLogInternalTriageEvent(
                                  0LL,
                                  0x40000LL,
                                  0xFFFFFFFFLL,
                                  L"Handle type mismatch",
                                  318LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL);
                              }
                            }
                            v146 = 0LL;
                            goto LABEL_327;
                          }
                          WdLogSingleEntry0(2LL);
                          WdLogGlobalForLineNumber = 318;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"Handle type mismatch",
                            318LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                          v129 = (volatile signed __int32 *)((char *)v173 + 248);
                        }
                        else
                        {
                          v129 = (volatile signed __int32 *)((char *)v173 + 248);
                        }
                        _InterlockedDecrement(v129 + 4);
                        ExReleasePushLockSharedEx((PULONG_PTR)v129, 0);
                        KeLeaveCriticalRegion();
LABEL_194:
                        LODWORD(v39) = -1073741811;
                        WdLogSingleEntry2(2LL, v169, -1073741811LL);
                        WdLogGlobalForLineNumber = 3489;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"hSyncObj (0x%I64x) destroyed, returning 0x%I64x",
                          v169,
                          -1073741811LL,
                          0LL,
                          0LL,
                          0LL);
                        if ( v197 )
                        {
                          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v196);
                        }
                        goto LABEL_156;
                      }
                      v173 = DXGPROCESS::GetCurrent();
                      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v173 + 31);
                      if ( v163 < *((_DWORD *)v173 + 74)
                        && (v137 = *((_QWORD *)v173 + 35),
                            v138 = *(_DWORD *)(v137 + 16LL * v163 + 8),
                            ((v169 >> 25) & 0x60) == (v138 & 0x60))
                        && (v138 & 0x2000) == 0
                        && (v138 & 0x1F) != 0 )
                      {
                        if ( (*(_BYTE *)(v137 + 16LL * ((v169 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 8 )
                        {
                          v140 = *(DXGSYNCOBJECTCA **)(v137 + 16LL * ((v169 >> 6) & 0xFFFFFF));
                          _InterlockedDecrement((volatile signed __int32 *)v173 + 66);
                          v167 = v140;
                          ExReleasePushLockSharedEx((PULONG_PTR)v173 + 31, 0);
                          KeLeaveCriticalRegion();
                          if ( v167 )
                          {
                            v73 = (volatile signed __int32 *)v181;
                            Entry = v181;
                            goto LABEL_83;
                          }
                          goto LABEL_310;
                        }
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 318;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Handle type mismatch",
                          318LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        v139 = (volatile signed __int32 *)((char *)v173 + 248);
                      }
                      else
                      {
                        v139 = (volatile signed __int32 *)((char *)v173 + 248);
                      }
                      _InterlockedDecrement(v139 + 4);
                      ExReleasePushLockSharedEx((PULONG_PTR)v139, 0);
                      KeLeaveCriticalRegion();
LABEL_310:
                      LODWORD(v39) = -1073741811;
                      WdLogSingleEntry2(2LL, v169, -1073741811LL);
                      WdLogGlobalForLineNumber = 3502;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"hSyncObj (0x%I64x) destroyed, returning 0x%I64x",
                        v169,
                        -1073741811LL,
                        0LL,
                        0LL,
                        0LL);
                      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v196);
LABEL_156:
                      KeReleaseSemaphore((PRKSEMAPHORE)v176, 0, 1, 0);
                      if ( (*(_DWORD *)v13 & 0x1000000) != 0 )
                      {
                        v103 = 0;
                        v162 = 0;
                        if ( v172 )
                        {
                          v104 = v12 == 0LL;
                          v75 = v174;
                          if ( v104 )
                          {
                            for ( j = 0; j < v172; ++j )
                            {
                              if ( *((_BYTE *)v13 + 356) )
                              {
                                v155 = (struct VIDMM_ALLOC **)((char *)v13
                                                             + 64 * (unsigned __int64)(j * *((_DWORD *)v13 + 151))
                                                             + *((_DWORD *)v13 + 151)
                                                             * ((8 * *((_DWORD *)v13 + 152) + 231) & 0xFFFFFFF8)
                                                             + 648);
                              }
                              else
                              {
                                v155 = (struct VIDMM_ALLOC **)((char *)v13 + 504);
                              }
                              VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                                *((VIDMM_EXPORT **)v75 + 95),
                                *((struct VIDMM_GLOBAL **)v75 + 96),
                                1u,
                                *v155);
                            }
                            v61 = v193;
                            v43 = v180;
                          }
                          else
                          {
                            v105 = v178;
                            v106 = 0LL;
                            v107 = v172;
                            do
                            {
                              if ( *((_BYTE *)v13 + 356) )
                              {
                                v108 = (struct VIDMM_ALLOC **)((char *)v13
                                                             + 64 * (unsigned __int64)(v103 * *((_DWORD *)v13 + 151))
                                                             + *((_DWORD *)v13 + 151)
                                                             * ((8 * *((_DWORD *)v13 + 152) + 231) & 0xFFFFFFF8)
                                                             + 648);
                              }
                              else
                              {
                                v108 = (struct VIDMM_ALLOC **)((char *)v13 + 504);
                              }
                              VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                                *((VIDMM_EXPORT **)v75 + 95),
                                *((struct VIDMM_GLOBAL **)v75 + 96),
                                1 << *(_DWORD *)(*(_QWORD *)(v106 + *((_QWORD *)v105 + 187)) + 388LL),
                                *v108);
                              v106 += 8LL;
                              v103 = v162 + 1;
                              v162 = v103;
                            }
                            while ( v103 < v107 );
                            v61 = v193;
                            v57 = v216;
                            v43 = v180;
                          }
                          goto LABEL_93;
                        }
                      }
                      v43 = v180;
LABEL_92:
                      v75 = v174;
LABEL_93:
                      if ( v57 && _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 12), 0xFFFFFFFF) == 1 )
                      {
                        if ( *(_QWORD *)v57 )
                        {
                          ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v57, (PVOID)v57);
                        }
                        else
                        {
                          ExFreePoolWithTag((PVOID)v57, 0);
                        }
                      }
                      if ( v61 && _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 3, 0xFFFFFFFF) == 1 )
                      {
                        if ( *(_QWORD *)v61 )
                        {
                          ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v61, v61);
                        }
                        else
                        {
                          ExFreePoolWithTag(v61, 0);
                        }
                      }
LABEL_97:
                      if ( v43 )
                      {
                        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v75 + 1424), v43);
                      }
LABEL_99:
                      ObfDereferenceObject(v176);
                      if ( v189 == 1 )
                      {
                        v76 = PushLock;
                        v189 = 0;
                        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
                        ExReleasePushLockSharedEx(v76, 0);
                      }
                      else
                      {
                        if ( v189 != 2 )
                        {
                          return (unsigned int)v39;
                        }
                        v78 = PushLock;
                        v189 = 0;
                        PushLock[1] = 0LL;
                        ExReleasePushLockExclusiveEx(v78, 0);
                      }
                      KeLeaveCriticalRegion();
                      return (unsigned int)v39;
                    }
                    v97 = v81->hLogicalSurface;
                    if ( LODWORD(v81->hLogicalSurface) >= 0x10 )
                    {
                      v97 = 16;
                    }
                    else if ( !v97 )
                    {
                      goto LABEL_139;
                    }
                    v81 = (D3DKMT_SURFACECOMPLETE_PRESENTHISTORYTOKEN *)((char *)v81 + 12);
                    v98 = v97;
                    v99 = 0LL;
                    do
                    {
                      v100 = v81[-1].hLogicalSurface;
                      v81 += 2;
                      v229[v99 / 4] = v100;
                      v99 += 4LL;
                      *(_DWORD *)&v227[v99 + 60] = v81[-2].hLogicalSurface;
                      *(_DWORD *)&v226[v99 + 60] = HIDWORD(v81[-3].hLogicalSurface);
                      *(_DWORD *)((char *)&v225[1] + v99 + 4) = HIDWORD(v81[-2].hLogicalSurface);
                      --v98;
                    }
                    while ( v98 );
                    v43 = v180;
LABEL_139:
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                    {
                      McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                        (__int64)PresentLimitSemaphoreId,
                        (__int64)hLogicalSurface,
                        (__int64)v81,
                        (__int64)v174,
                        v39,
                        Model,
                        TokenSize,
                        (char)hLogicalSurface,
                        v179,
                        SLOBYTE(v95),
                        v211,
                        SBYTE8(v211),
                        SBYTE4(v211),
                        SBYTE12(v211),
                        (char)PresentLimitSemaphoreId,
                        SBYTE4(v192),
                        v97,
                        (__int64)v229,
                        (__int64)v228,
                        (__int64)v227,
                        (__int64)v226,
                        v212,
                        SBYTE8(v212),
                        SBYTE4(v212),
                        SBYTE12(v212),
                        v171,
                        bottom,
                        v215,
                        SBYTE8(v215),
                        SBYTE4(v215),
                        SBYTE12(v215),
                        0);
                    }
                    goto LABEL_71;
                  }
                }
                PresentLimitSemaphoreId = (LARGE_INTEGER *)v190->Token.Flip.PresentLimitSemaphoreId;
                v96 = (UINT64)hLogicalSurface;
                v211 = *((_OWORD *)&v190->Token.SurfaceComplete + 1);
                v192 = PresentLimitSemaphoreId;
                goto LABEL_130;
            }
          }
          goto LABEL_261;
        }
        WdLogSingleEntry0(1LL, Src, 0x140000000uLL);
        WdLogGlobalForLineNumber = 63;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 63LL, 0LL, 0LL, 0LL, 0LL);
      }
      else
      {
        switch ( *(_DWORD *)Src )
        {
          case 1:
            v82 = *((_DWORD *)Src + 14);
            if ( v82 <= 0x10 )
            {
              v54 = 16 * v82 + 67;
              goto LABEL_56;
            }
            WdLogSingleEntry0(1LL, Src, 0x140000000uLL);
            WdLogGlobalForLineNumber = 53;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 53LL, 0LL, 0LL, 0LL, 0LL);
            break;
          case 3:
            v101 = *((_DWORD *)Src + 10);
            if ( v101 <= 0x10 )
            {
              v54 = 16 * v101 + 51;
              goto LABEL_56;
            }
            WdLogSingleEntry0(1LL, Src, 0x140000000uLL);
            WdLogGlobalForLineNumber = 73;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 73LL, 0LL, 0LL, 0LL, 0LL);
            break;
          case 4:
          case 5:
          case 7:
          case 8:
            v55 = 24;
            goto LABEL_57;
          case 9:
            v55 = 40;
            goto LABEL_57;
          default:
            WdLogSingleEntry0(1LL, Src, 0x140000000uLL);
            WdLogGlobalForLineNumber = 96;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Unknown type for present history token is found in queue.",
              96LL,
              0LL,
              0LL,
              0LL,
              0LL);
            break;
        }
      }
      v55 = 0;
LABEL_261:
      WdLogSingleEntry1(3LL, v55);
      WdLogGlobalForLineNumber = 3272;
      KeReleaseSemaphore((PRKSEMAPHORE)v176, 0, 1, 0);
      if ( v43 )
      {
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v42 + 1424), v43);
      }
      ObfDereferenceObject(v176);
      goto LABEL_202;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)v176, 0, 1, 0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 3263;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      3263LL,
      0LL,
      0LL,
      0LL,
      0LL);
    ObfDereferenceObject(v176);
    if ( v189 == 1 )
    {
      v109 = PushLock;
      v189 = 0;
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(v109, 0);
    }
    else
    {
      if ( v189 != 2 )
      {
        return 3221225495LL;
      }
      v110 = PushLock;
      v189 = 0;
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v110, 0);
    }
    KeLeaveCriticalRegion();
    return 3221225495LL;
  }
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v183[0] + 1257) <= 2 )
  {
    v214[1] = (struct _VIDSCH_SYNC_OBJECT *)1;
    LiveDumpWithWdLogs2 = DxgCreateLiveDumpWithWdLogs2(0x193u, 2068LL, 0LL, 0LL, 0LL, 1LL);
    LODWORD(v193) = *((_DWORD *)v183[0] + 103);
    v31 = *((unsigned int *)v183[0] + 104);
    HIDWORD(v193) = *((_DWORD *)v183[0] + 104);
    v164 = LiveDumpWithWdLogs2;
    if ( (unsigned int)dword_140169670 > 5
      && (qword_140169680 & 0x400000040000LL) != 0
      && (qword_140169688 & 0x400000040000LL) == qword_140169688 )
    {
      LOBYTE(v31) = 1;
      v198 = *((unsigned __int8 *)v183[0] + 209);
      IsDebuggerPresent = WdIsDebuggerPresent(v31);
      v222 = 0x1000000LL;
      v199 = IsDebuggerPresent;
      v200 = *((_DWORD *)v183[0] + 816);
      v201 = *((unsigned __int8 *)v183[0] + 3101);
      v202 = *((_DWORD *)v183[0] + 1257);
      v203 = v164;
      LowPart = v29->LowPart;
      v184 = *((_WORD *)v183[0] + 1526);
      v224 = *((_QWORD *)v183[0] + 257);
      v225[0] = *((void **)v183[0] + 256);
      v205 = *((_DWORD *)v183[0] + 109);
      v206 = *((_DWORD *)v183[0] + 108);
      v207 = *((_DWORD *)v183[0] + 107);
      v209 = *((_DWORD *)v183[0] + 106);
      v208 = *((_DWORD *)v183[0] + 105);
      v221 = v193;
      v185 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v122,
        byte_1401464FB,
        v123,
        v124,
        (__int64)&v185,
        (__int64)&v222,
        (__int64)&v221,
        (__int64)&v208,
        (__int64)&v209,
        (__int64)&v207,
        (__int64)&v206,
        (__int64)&v205,
        v225,
        (__int64)&v224,
        (__int64)&v184,
        (__int64)&LowPart,
        (__int64)&v203,
        (__int64)&v202,
        (__int64)&v201,
        (__int64)&v200,
        (__int64)&v199,
        (__int64)&v198);
    }
  }
  if ( v192 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, (const EVENT_DESCRIPTOR *)"h", v32, 19);
    }
    WdLogSingleEntry1(4LL, 258LL);
    WdLogGlobalForLineNumber = 3221;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
    v127 = COREDEVICEACCESS::AcquireShared(a2, v182);
    if ( v127 < 0 )
    {
      WdLogSingleEntry1(4LL, v127);
      WdLogGlobalForLineNumber = 3229;
      goto LABEL_123;
    }
    ObfDereferenceObject(v176);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v187);
    return 258LL;
  }
  else
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, (const EVENT_DESCRIPTOR *)"h", v32, 19);
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3205;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present token is not submitted due to default semaphore timeout of 20 seconds",
      3205LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) )
    {
      goto LABEL_32;
    }
    WdLogSingleEntry1(4LL, (__int64)v183[0]);
    WdLogGlobalForLineNumber = 3210;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v125);
    ObfDereferenceObject(v176);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v187);
    return 3221226166LL;
  }
}
