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
  __int64 v29; // rdx
  Gre::Base *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int (*v33)(void); // rax
  void (*v34)(void); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdi
  OPM *v40; // rbx
  void *v41; // rdx
  __int64 v42; // rdx
  Gre::Base *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // rcx
  char *v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  char *v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  char *v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  int (*v114)(void); // rax
  __int64 v115; // rbx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  void (__fastcall *v120)(__int64); // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rbx
  char *v124; // rdi
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rdx
  CAsyncKeyEventMonitor *v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rcx
  int (*v134)(void); // rax
  __int64 v135; // r8
  __int64 v136; // r9
  void (*v137)(void); // rax
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  char *v142; // rbx
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rbx
  char *v158; // rdi
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // r9
  PDRIVER_OBJECT v163; // rbx
  __int64 v164; // rdx
  __int64 v165; // r8
  __int64 v166; // r9
  __int64 SessionState; // rax
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // r8
  __int64 v171; // r9
  __int64 v172; // rax
  __int64 v173; // rdx
  __int64 v174; // r8
  __int64 v175; // r9
  _BYTE v176[192]; // [rsp+40h] [rbp-C8h] BYREF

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
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v176);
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
  v30 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v26, v25, v27, v28) + 48);
  v33 = (int (*)(void))*((_QWORD *)v30 + 35);
  if ( v33 )
  {
    if ( v33() >= 0 )
    {
      v30 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v30, v29, v31, v32) + 48);
      v34 = (void (*)(void))*((_QWORD *)v30 + 36);
      if ( v34 )
      {
        v34();
      }
    }
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v30, v29, v31, v32) )
  {
    v39 = *(_QWORD *)(W32GetSessionState(v36, v35, v37, v38) + 88);
    v40 = *(OPM **)(v39 + 3648);
    if ( v40 )
    {
      COPM::~COPM(*(COPM **)(v39 + 3648));
      OPM::OPMFreeMemory(v40, v41);
    }
    *(_QWORD *)(v39 + 3648) = 0LL;
  }
  HYDRA_HINT(128LL, v35);
  MultiUserNtGreCleanup(v43, v42, v44, v45);
  HYDRA_HINT(256LL, v46);
  W32UnregisterSessionProcess();
  if ( *(_QWORD *)(W32GetUserSessionState(v48, v47) + 44480) )
  {
    v50 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v49) + 44480) + 24LL);
    if ( (_QWORD *)*v50 != v50 )
    {
      v51 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 44480);
      v52 = *(char **)(v51 + 24);
      v54 = *(_QWORD *)(W32GetUserSessionState(v51, v53) + 44480) + 24LL;
      if ( v52 != (char *)v54 )
      {
        do
        {
          v56 = *(char **)v52;
          GreDeleteFastMutex(v52);
          v52 = v56;
          v55 = *(_QWORD *)(W32GetUserSessionState(v58, v57) + 44480) + 24LL;
        }
        while ( v56 != (char *)v55 );
      }
      v50 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v55, v54) + 44480) + 24LL);
      v50[1] = v50;
      *v50 = v50;
    }
  }
  InputUnInitialize((__int64)v50, v49);
  Win32kNtUserCleanup(v60, v59);
  DestroyHandleTableObjects(v62, v61);
  CleanupDomainLocks(v64, v63);
  HYDRA_HINT(512LL, v65);
  if ( *(_QWORD *)(W32GetUserSessionState(v67, v66) + 43760) )
  {
    v70 = *(char **)(W32GetUserSessionState(v69, v68) + 43760);
    v73 = W32GetUserSessionState(v72, v71);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v73 + 59520),
      v70);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v69, v68) + 20984) )
  {
    v76 = W32GetUserSessionState(v75, v74);
    TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<20480,144>,NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(*(_QWORD *)(v76 + 20984));
    v79 = W32GetUserSessionState(v78, v77);
    ExFreePoolWithTag(*(PVOID *)(v79 + 20984), 0);
    *(_QWORD *)(W32GetUserSessionState(v81, v80) + 20984) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v75, v74) + 58776) )
  {
    v84 = W32GetUserSessionState(v83, v82);
    ObfDereferenceObject(*(PVOID *)(v84 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v86, v85) + 58776) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v83, v82) + 21024) )
  {
    *(_QWORD *)(W32GetUserSessionState(v88, v87) + 21056) = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 21040) )
    {
      v93 = W32GetUserSessionState(v92, v91);
      RtlDestroyHeap(*(PVOID *)(v93 + 21048));
      v96 = W32GetUserSessionState(v95, v94);
      MmUnmapViewInSessionSpace(*(PVOID *)(v96 + 21040));
    }
    v97 = W32GetUserSessionState(v92, v91);
    ObfDereferenceObject(*(PVOID *)(v97 + 21024));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v88, v87) + 44480) )
  {
    v100 = W32GetUserSessionState(v99, v98);
    GreDeleteFastMutex(*(char **)(v100 + 44480));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v99, v98) + 50432) )
  {
    v103 = W32GetUserSessionState(v102, v101);
    GreDeleteFastMutex(*(char **)(v103 + 50432));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v102, v101) + 21032) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v105, v104) + 21016) )
    {
      v110 = W32GetUserSessionState(v109, v108);
      MmUnmapViewInSessionSpace(*(PVOID *)(v110 + 21016));
    }
    v111 = W32GetUserSessionState(v109, v108);
    ObfDereferenceObject(*(PVOID *)(v111 + 21032));
  }
  v113 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v105, v104, v106, v107) + 48);
  v114 = *(int (**)(void))(v113 + 296);
  if ( v114 )
  {
    if ( v114() >= 0 )
    {
      v115 = W32GetUserSessionState(v113, v112) + 53552;
      v112 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v117, v116, v118, v119) + 48);
      v120 = *(void (__fastcall **)(__int64))(v112 + 304);
      if ( v120 )
      {
        v120(v115);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v113, v112) + 57448) )
  {
    v123 = W32GetUserSessionState(v122, v121);
    v124 = *(char **)(v123 + 20528);
    if ( v124 )
    {
      v125 = W32GetUserSessionState(v122, v121);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v125 + 59520),
        v124);
      *(_QWORD *)(v123 + 20528) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v122, v121) + 15520) )
  {
    v131 = *(CAsyncKeyEventMonitor **)(W32GetUserSessionState(v127, v126) + 15520);
    if ( v131 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v131);
    }
    *(_QWORD *)(W32GetUserSessionState(v131, v130) + 15520) = 0LL;
  }
  v133 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v127, v126, v128, v129) + 48);
  v134 = *(int (**)(void))(v133 + 312);
  if ( v134 )
  {
    if ( v134() >= 0 )
    {
      v133 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v133, v132, v135, v136) + 48);
      v137 = *(void (**)(void))(v133 + 320);
      if ( v137 )
      {
        v137();
      }
    }
  }
  v138 = W32GetUserSessionState(v133, v132);
  v142 = *(char **)(v138 + 59672);
  if ( v142 )
  {
    CoreMessagingKPort::CloseCoreMsgPort(*(CoreMessagingKPort **)(v138 + 59672));
    GreDeleteFastMutex(v142);
  }
  CoreMsgUninitialize(v140, v139, v141);
  RIMUnInitialize(v144, v143);
  if ( *(_QWORD *)(W32GetUserSessionState(v146, v145) + 43736) )
  {
    v149 = W32GetUserSessionState(v148, v147);
    ExFreePoolWithTag(*(PVOID *)(v149 + 43736), 0);
    *(_QWORD *)(W32GetUserSessionState(v151, v150) + 43736) = 0LL;
  }
  FreeWin32KSyscallFilter(v148, v147);
  v154 = W32GetUserSessionState(v153, v152);
  v157 = v154;
  v158 = *(char **)(v154 + 42504);
  if ( v158 )
  {
    CQoSReport::~CQoSReport(*(CQoSReport ***)(v154 + 42504));
    GreDeleteFastMutex(v158);
  }
  *(_QWORD *)(v157 + 42504) = 0LL;
  UninitializeWin32PoolTracking(v156, v155);
  UninitializeWin32SiloGlobals();
  v163 = gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog(v160, v159);
    EditionUninitializeWppLogging((__int64)v163, v164, v165, v166);
  }
  SessionState = W32GetSessionState(v160, v159, v161, v162);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 152));
  v172 = W32GetSessionState(v169, v168, v170, v171);
  FreeWin32kApiSetTable((PVOID **)(v172 + 152));
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v176, v173, v174, v175);
}
