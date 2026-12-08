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
  __int64 v7; // rdx
  __int64 v8; // rcx
  int (*v9)(void); // rax
  void (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int (*v13)(void); // rax
  void (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 DCompSessionState; // rbx
  char **v17; // rcx
  _ERESOURCE *v18; // rcx
  __int64 v19; // rdx
  char **v20; // rcx
  __int64 v21; // rdx
  Gre::Base *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int (*v25)(void); // rax
  void (*v26)(void); // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdi
  OPM *v32; // rbx
  void *v33; // rdx
  __int64 v34; // rdx
  Gre::Base *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  char *v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  char *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  char *v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  int (*v104)(void); // rax
  __int64 v105; // rbx
  __int64 v106; // rdx
  __int64 v107; // rcx
  void (__fastcall *v108)(__int64); // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rbx
  char *v112; // rdi
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  CAsyncKeyEventMonitor *v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  int (*v120)(void); // rax
  void (*v121)(void); // rax
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // r8
  char *v126; // rbx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rbx
  char *v142; // rdi
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // r8
  __int64 v146; // r9
  PDRIVER_OBJECT v147; // rbx
  __int64 v148; // rdx
  __int64 v149; // r8
  __int64 v150; // r9
  __int64 SessionState; // rax
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // r9
  __int64 v156; // rax
  __int64 v157; // rdx
  __int64 v158; // r8
  __int64 v159; // r9
  _BYTE v160[192]; // [rsp+40h] [rbp-C8h] BYREF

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
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v160);
  v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5) + 48);
  v9 = *(int (**)(void))(v8 + 4296);
  if ( v9 )
  {
    if ( v9() >= 0 )
    {
      v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7) + 48);
      v10 = *(void (**)(void))(v8 + 4304);
      if ( v10 )
      {
        v10();
      }
    }
  }
  v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7) + 48);
  v13 = *(int (**)(void))(v12 + 248);
  if ( v13 )
  {
    if ( v13() >= 0 )
    {
      v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11) + 48);
      v14 = *(void (**)(void))(v12 + 256);
      if ( v14 )
      {
        v14();
      }
    }
  }
  DCompSessionState = W32GetDCompSessionState(v12, v11);
  v17 = *(char ***)(DCompSessionState + 16);
  if ( v17 )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(v17);
  }
  v18 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v18 )
  {
    ExDeleteResourceLite(v18);
    GreDeleteFastMutex(*(char **)(DCompSessionState + 32));
    *(_QWORD *)(DCompSessionState + 32) = 0LL;
  }
  v20 = *(char ***)(W32GetDCompSessionState(v18, v15) + 24);
  if ( v20 )
  {
    DirectComposition::CSynchronizationManager::`scalar deleting destructor'(v20);
  }
  v22 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v20, v19) + 48);
  v25 = (int (*)(void))*((_QWORD *)v22 + 35);
  if ( v25 )
  {
    if ( v25() >= 0 )
    {
      v22 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v22, v21) + 48);
      v26 = (void (*)(void))*((_QWORD *)v22 + 36);
      if ( v26 )
      {
        v26();
      }
    }
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v22, v21, v23, v24) )
  {
    v31 = *(_QWORD *)(W32GetSessionState(v28, v27, v29, v30) + 88);
    v32 = *(OPM **)(v31 + 3648);
    if ( v32 )
    {
      COPM::~COPM(*(COPM **)(v31 + 3648));
      OPM::OPMFreeMemory(v32, v33);
    }
    *(_QWORD *)(v31 + 3648) = 0LL;
  }
  HYDRA_HINT(128LL, v27);
  MultiUserNtGreCleanup(v35, v34, v36, v37);
  HYDRA_HINT(256LL, v38);
  W32UnregisterSessionProcess();
  if ( *(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) )
  {
    v42 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v42, v41) + 44480) + 24LL);
    if ( (_QWORD *)*v42 != v42 )
    {
      v43 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 44480);
      v44 = *(char **)(v43 + 24);
      v46 = *(_QWORD *)(W32GetUserSessionState(v43, v45) + 44480) + 24LL;
      if ( v44 != (char *)v46 )
      {
        do
        {
          v48 = *(char **)v44;
          GreDeleteFastMutex(v44);
          v44 = v48;
          v47 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 44480) + 24LL;
        }
        while ( v48 != (char *)v47 );
      }
      v42 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v47, v46) + 44480) + 24LL);
      v42[1] = v42;
      *v42 = v42;
    }
  }
  InputUnInitialize((__int64)v42, v41);
  Win32kNtUserCleanup(v52, v51);
  DestroyHandleTableObjects(v54, v53);
  CleanupDomainLocks(v56, v55);
  HYDRA_HINT(512LL, v57);
  if ( *(_QWORD *)(W32GetUserSessionState(v59, v58) + 43760) )
  {
    v62 = *(char **)(W32GetUserSessionState(v61, v60) + 43760);
    v65 = W32GetUserSessionState(v64, v63);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v65 + 59520),
      v62);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20984) )
  {
    v68 = W32GetUserSessionState(v67, v66);
    TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<20480,144>,NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(*(_QWORD *)(v68 + 20984));
    v71 = W32GetUserSessionState(v70, v69);
    ExFreePoolWithTag(*(PVOID *)(v71 + 20984), 0);
    *(_QWORD *)(W32GetUserSessionState(v73, v72) + 20984) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v67, v66) + 58776) )
  {
    v76 = W32GetUserSessionState(v75, v74);
    ObfDereferenceObject(*(PVOID *)(v76 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v78, v77) + 58776) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v75, v74) + 21024) )
  {
    *(_QWORD *)(W32GetUserSessionState(v80, v79) + 21056) = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v82, v81) + 21040) )
    {
      v85 = W32GetUserSessionState(v84, v83);
      RtlDestroyHeap(*(PVOID *)(v85 + 21048));
      v88 = W32GetUserSessionState(v87, v86);
      MmUnmapViewInSessionSpace(*(PVOID *)(v88 + 21040));
    }
    v89 = W32GetUserSessionState(v84, v83);
    ObfDereferenceObject(*(PVOID *)(v89 + 21024));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v80, v79) + 44480) )
  {
    v92 = W32GetUserSessionState(v91, v90);
    GreDeleteFastMutex(*(char **)(v92 + 44480));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v91, v90) + 50432) )
  {
    v95 = W32GetUserSessionState(v94, v93);
    GreDeleteFastMutex(*(char **)(v95 + 50432));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v94, v93) + 21032) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v97, v96) + 21016) )
    {
      v100 = W32GetUserSessionState(v99, v98);
      MmUnmapViewInSessionSpace(*(PVOID *)(v100 + 21016));
    }
    v101 = W32GetUserSessionState(v99, v98);
    ObfDereferenceObject(*(PVOID *)(v101 + 21032));
  }
  v103 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v96) + 48);
  v104 = *(int (**)(void))(v103 + 296);
  if ( v104 )
  {
    if ( v104() >= 0 )
    {
      v105 = W32GetUserSessionState(v103, v102) + 53552;
      v102 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v107, v106) + 48);
      v108 = *(void (__fastcall **)(__int64))(v102 + 304);
      if ( v108 )
      {
        v108(v105);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v103, v102) + 57448) )
  {
    v111 = W32GetUserSessionState(v110, v109);
    v112 = *(char **)(v111 + 20528);
    if ( v112 )
    {
      v113 = W32GetUserSessionState(v110, v109);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v113 + 59520),
        v112);
      *(_QWORD *)(v111 + 20528) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v110, v109) + 15520) )
  {
    v117 = *(CAsyncKeyEventMonitor **)(W32GetUserSessionState(v115, v114) + 15520);
    if ( v117 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v117);
    }
    *(_QWORD *)(W32GetUserSessionState(v117, v116) + 15520) = 0LL;
  }
  v119 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v115, v114) + 48);
  v120 = *(int (**)(void))(v119 + 312);
  if ( v120 )
  {
    if ( v120() >= 0 )
    {
      v119 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v119, v118) + 48);
      v121 = *(void (**)(void))(v119 + 320);
      if ( v121 )
      {
        v121();
      }
    }
  }
  v122 = W32GetUserSessionState(v119, v118);
  v126 = *(char **)(v122 + 59672);
  if ( v126 )
  {
    CoreMessagingKPort::CloseCoreMsgPort(*(CoreMessagingKPort **)(v122 + 59672));
    GreDeleteFastMutex(v126);
  }
  CoreMsgUninitialize(v124, v123, v125);
  RIMUnInitialize(v128, v127);
  if ( *(_QWORD *)(W32GetUserSessionState(v130, v129) + 43736) )
  {
    v133 = W32GetUserSessionState(v132, v131);
    ExFreePoolWithTag(*(PVOID *)(v133 + 43736), 0);
    *(_QWORD *)(W32GetUserSessionState(v135, v134) + 43736) = 0LL;
  }
  FreeWin32KSyscallFilter(v132, v131);
  v138 = W32GetUserSessionState(v137, v136);
  v141 = v138;
  v142 = *(char **)(v138 + 42504);
  if ( v142 )
  {
    CQoSReport::~CQoSReport(*(CQoSReport ***)(v138 + 42504));
    GreDeleteFastMutex(v142);
  }
  *(_QWORD *)(v141 + 42504) = 0LL;
  UninitializeWin32PoolTracking(v140, v139);
  UninitializeWin32SiloGlobals();
  v147 = gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog(v144, v143);
    EditionUninitializeWppLogging((__int64)v147, v148, v149, v150);
  }
  SessionState = W32GetSessionState(v144, v143, v145, v146);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 152));
  v156 = W32GetSessionState(v153, v152, v154, v155);
  FreeWin32kApiSetTable((PVOID **)(v156 + 152));
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v160, v157, v158, v159);
}
