/*
 * XREFs of ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1COPM@@QEAA@XZ
 *     ??1CQoSReport@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?CloseCoreMsgPort@CoreMessagingKPort@@AEAAXXZ
 *     ?Destroy@?$TypeIsolationFactory@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0FAAA@$0JA@@2@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SAXPEAPEAE@Z
 *     ?DestroyHandleTableObjects@@YAXXZ
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeWin32KSyscallFilter@@YAXXZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     ?UninitializeBaseWppLog@@YAXXZ
 *     ?UninitializeWin32PoolTracking@@YAXXZ
 *     ?UninitializeWin32SiloGlobals@@YAXXZ
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     _guard_dispatch_icall
 *     CoreMsgUninitialize
 *     EditionUninitializeWppLogging
 *     FreePerSessionWin32kCall
 *     FreeWin32kApiSetTable
 *     GreDeleteFastMutex
 *     InputUnInitialize
 *     MultiUserNtGreCleanup
 *     RIMUnInitialize
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall Win32KBaseDriverUnload(struct _DRIVER_OBJECT *a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int (*v13)(void); // rax
  void (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int (*v17)(void); // rax
  __int64 v18; // r8
  __int64 v19; // r9
  void (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 DCompSessionState; // rbx
  char **v23; // rcx
  _ERESOURCE *v24; // rcx
  __int64 v25; // rdx
  char **v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  Gre::Base *v29; // rcx
  int (*v30)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  void (*v34)(void); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdi
  OPM *v38; // rbx
  void *v39; // rdx
  Gre::Base *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  char *v47; // rdi
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  char *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  char *v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  int (*v109)(void); // rax
  __int64 v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  void (__fastcall *v115)(__int64); // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rbx
  char *v119; // rdi
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rdx
  CAsyncKeyEventMonitor *v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  int (*v129)(void); // rax
  __int64 v130; // r8
  __int64 v131; // r9
  void (*v132)(void); // rax
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  char *v137; // rbx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rbx
  char *v153; // rdi
  __int64 v154; // rdx
  __int64 v155; // rcx
  PDRIVER_OBJECT v156; // rbx
  __int64 v157; // rdx
  __int64 v158; // r8
  __int64 v159; // r9
  __int64 SessionState; // rax
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // r8
  __int64 v165; // r9
  _BYTE v166[192]; // [rsp+40h] [rbp-C8h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xBu,
      &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids);
  }
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v166);
  v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 48);
  v13 = *(int (**)(void))(v10 + 4296);
  if ( v13 )
  {
    if ( v13() >= 0 )
    {
      v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 48);
      v14 = *(void (**)(void))(v10 + 4304);
      if ( v14 )
      {
        v14();
      }
    }
  }
  v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 48);
  v17 = *(int (**)(void))(v16 + 248);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v18, v19) + 48);
      v20 = *(void (**)(void))(v16 + 256);
      if ( v20 )
      {
        v20();
      }
    }
  }
  DCompSessionState = W32GetDCompSessionState(v16, v15);
  v23 = *(char ***)(DCompSessionState + 16);
  if ( v23 )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(v23);
  }
  v24 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v24 )
  {
    ExDeleteResourceLite(v24);
    GreDeleteFastMutex(*(char **)(DCompSessionState + 32));
    *(_QWORD *)(DCompSessionState + 32) = 0LL;
  }
  v26 = *(char ***)(W32GetDCompSessionState(v24, v21) + 24);
  if ( v26 )
  {
    DirectComposition::CSynchronizationManager::`scalar deleting destructor'(v26);
  }
  v29 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v26, v25, v27, v28) + 48);
  v30 = (int (*)(void))*((_QWORD *)v29 + 35);
  if ( v30 )
  {
    if ( v30() >= 0 )
    {
      v29 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v29, v31, v32, v33) + 48);
      v34 = (void (*)(void))*((_QWORD *)v29 + 36);
      if ( v34 )
      {
        v34();
      }
    }
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v29) )
  {
    v37 = *(_QWORD *)(W32GetSessionState(v36) + 88);
    v38 = *(OPM **)(v37 + 3648);
    if ( v38 )
    {
      COPM::~COPM(*(COPM **)(v37 + 3648));
      OPM::OPMFreeMemory(v38, v39);
    }
    *(_QWORD *)(v37 + 3648) = 0LL;
  }
  HYDRA_HINT(128LL, v35);
  MultiUserNtGreCleanup(v40);
  HYDRA_HINT(256LL, v41);
  W32UnregisterSessionProcess();
  if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 44480) )
  {
    v45 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v45, v44) + 44480) + 24LL);
    if ( (_QWORD *)*v45 != v45 )
    {
      v46 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 44480);
      v47 = *(char **)(v46 + 24);
      v49 = *(_QWORD *)(W32GetUserSessionState(v46, v48) + 44480) + 24LL;
      if ( v47 != (char *)v49 )
      {
        do
        {
          v51 = *(char **)v47;
          GreDeleteFastMutex(v47);
          v47 = v51;
          v50 = *(_QWORD *)(W32GetUserSessionState(v53, v52) + 44480) + 24LL;
        }
        while ( v51 != (char *)v50 );
      }
      v45 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v49) + 44480) + 24LL);
      v45[1] = v45;
      *v45 = v45;
    }
  }
  InputUnInitialize((__int64)v45, v44);
  Win32kNtUserCleanup(v55, v54);
  DestroyHandleTableObjects(v57, v56);
  CleanupDomainLocks(v59, v58);
  HYDRA_HINT(512LL, v60);
  if ( *(_QWORD *)(W32GetUserSessionState(v62, v61) + 43760) )
  {
    v65 = *(char **)(W32GetUserSessionState(v64, v63) + 43760);
    v68 = W32GetUserSessionState(v67, v66);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v68 + 59520),
      v65);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v64, v63) + 20984) )
  {
    v71 = W32GetUserSessionState(v70, v69);
    TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<20480,144>,NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(*(_QWORD *)(v71 + 20984));
    v74 = W32GetUserSessionState(v73, v72);
    ExFreePoolWithTag(*(PVOID *)(v74 + 20984), 0);
    *(_QWORD *)(W32GetUserSessionState(v76, v75) + 20984) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v70, v69) + 58776) )
  {
    v79 = W32GetUserSessionState(v78, v77);
    ObfDereferenceObject(*(PVOID *)(v79 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v81, v80) + 58776) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v78, v77) + 21024) )
  {
    *(_QWORD *)(W32GetUserSessionState(v83, v82) + 21056) = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v85, v84) + 21040) )
    {
      v88 = W32GetUserSessionState(v87, v86);
      RtlDestroyHeap(*(PVOID *)(v88 + 21048));
      v91 = W32GetUserSessionState(v90, v89);
      MmUnmapViewInSessionSpace(*(PVOID *)(v91 + 21040));
    }
    v92 = W32GetUserSessionState(v87, v86);
    ObfDereferenceObject(*(PVOID *)(v92 + 21024));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v83, v82) + 44480) )
  {
    v95 = W32GetUserSessionState(v94, v93);
    GreDeleteFastMutex(*(char **)(v95 + 44480));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v94, v93) + 50432) )
  {
    v98 = W32GetUserSessionState(v97, v96);
    GreDeleteFastMutex(*(char **)(v98 + 50432));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v97, v96) + 21032) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v100, v99) + 21016) )
    {
      v105 = W32GetUserSessionState(v104, v103);
      MmUnmapViewInSessionSpace(*(PVOID *)(v105 + 21016));
    }
    v106 = W32GetUserSessionState(v104, v103);
    ObfDereferenceObject(*(PVOID *)(v106 + 21032));
  }
  v108 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v100, v99, v101, v102) + 48);
  v109 = *(int (**)(void))(v108 + 296);
  if ( v109 )
  {
    if ( v109() >= 0 )
    {
      v110 = W32GetUserSessionState(v108, v107) + 53552;
      v107 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v112, v111, v113, v114) + 48);
      v115 = *(void (__fastcall **)(__int64))(v107 + 304);
      if ( v115 )
      {
        v115(v110);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v108, v107) + 57448) )
  {
    v118 = W32GetUserSessionState(v117, v116);
    v119 = *(char **)(v118 + 20528);
    if ( v119 )
    {
      v120 = W32GetUserSessionState(v117, v116);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v120 + 59520),
        v119);
      *(_QWORD *)(v118 + 20528) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v117, v116) + 15520) )
  {
    v126 = *(CAsyncKeyEventMonitor **)(W32GetUserSessionState(v122, v121) + 15520);
    if ( v126 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v126);
    }
    *(_QWORD *)(W32GetUserSessionState(v126, v125) + 15520) = 0LL;
  }
  v128 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v122, v121, v123, v124) + 48);
  v129 = *(int (**)(void))(v128 + 312);
  if ( v129 )
  {
    if ( v129() >= 0 )
    {
      v128 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v128, v127, v130, v131) + 48);
      v132 = *(void (**)(void))(v128 + 320);
      if ( v132 )
      {
        v132();
      }
    }
  }
  v133 = W32GetUserSessionState(v128, v127);
  v137 = *(char **)(v133 + 59672);
  if ( v137 )
  {
    CoreMessagingKPort::CloseCoreMsgPort(*(CoreMessagingKPort **)(v133 + 59672));
    GreDeleteFastMutex(v137);
  }
  CoreMsgUninitialize(v135, v134, v136);
  RIMUnInitialize(v139, v138);
  if ( *(_QWORD *)(W32GetUserSessionState(v141, v140) + 43736) )
  {
    v144 = W32GetUserSessionState(v143, v142);
    ExFreePoolWithTag(*(PVOID *)(v144 + 43736), 0);
    *(_QWORD *)(W32GetUserSessionState(v146, v145) + 43736) = 0LL;
  }
  FreeWin32KSyscallFilter(v143, v142);
  v149 = W32GetUserSessionState(v148, v147);
  v152 = v149;
  v153 = *(char **)(v149 + 42504);
  if ( v153 )
  {
    CQoSReport::~CQoSReport(*(CQoSReport ***)(v149 + 42504));
    GreDeleteFastMutex(v153);
  }
  *(_QWORD *)(v152 + 42504) = 0LL;
  UninitializeWin32PoolTracking(v151, v150);
  UninitializeWin32SiloGlobals();
  v156 = gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog(v155, v154);
    EditionUninitializeWppLogging((__int64)v156, v157, v158, v159);
  }
  SessionState = W32GetSessionState(v155);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 152));
  v162 = W32GetSessionState(v161);
  FreeWin32kApiSetTable((PVOID **)(v162 + 152));
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v166, v163, v164, v165);
}
