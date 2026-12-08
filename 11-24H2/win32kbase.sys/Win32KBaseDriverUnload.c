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
  __int64 v5; // rcx
  __int64 v6; // rcx
  int (*v7)(void); // rax
  void (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int (*v11)(void); // rax
  void (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 DCompSessionState; // rbx
  char **v15; // rcx
  _ERESOURCE *v16; // rcx
  char **v17; // rcx
  Gre::Base *v18; // rcx
  int (*v19)(void); // rax
  void (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  OPM *v24; // rbx
  void *v25; // rdx
  Gre::Base *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  char *v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  char *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  char *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  int (*v93)(void); // rax
  __int64 v94; // rbx
  __int64 v95; // rcx
  void (__fastcall *v96)(__int64); // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rbx
  char *v100; // rdi
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  CAsyncKeyEventMonitor *v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  int (*v108)(void); // rax
  void (*v109)(void); // rax
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  char *v114; // rbx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rbx
  char *v130; // rdi
  __int64 v131; // rdx
  __int64 v132; // rcx
  PDRIVER_OBJECT v133; // rbx
  __int64 v134; // rdx
  __int64 v135; // r8
  __int64 v136; // r9
  __int64 SessionState; // rax
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // r8
  __int64 v142; // r9
  _BYTE v143[192]; // [rsp+40h] [rbp-C8h] BYREF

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
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v143);
  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 48);
  v7 = *(int (**)(void))(v6 + 4296);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48);
      v8 = *(void (**)(void))(v6 + 4304);
      if ( v8 )
      {
        v8();
      }
    }
  }
  v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48);
  v11 = *(int (**)(void))(v10 + 248);
  if ( v11 )
  {
    if ( v11() >= 0 )
    {
      v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48);
      v12 = *(void (**)(void))(v10 + 256);
      if ( v12 )
      {
        v12();
      }
    }
  }
  DCompSessionState = W32GetDCompSessionState(v10, v9);
  v15 = *(char ***)(DCompSessionState + 16);
  if ( v15 )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(v15);
  }
  v16 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v16 )
  {
    ExDeleteResourceLite(v16);
    GreDeleteFastMutex(*(char **)(DCompSessionState + 32));
    *(_QWORD *)(DCompSessionState + 32) = 0LL;
  }
  v17 = *(char ***)(W32GetDCompSessionState(v16, v13) + 24);
  if ( v17 )
  {
    DirectComposition::CSynchronizationManager::`scalar deleting destructor'(v17);
  }
  v18 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v17) + 48);
  v19 = (int (*)(void))*((_QWORD *)v18 + 35);
  if ( v19 )
  {
    if ( v19() >= 0 )
    {
      v18 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v18) + 48);
      v20 = (void (*)(void))*((_QWORD *)v18 + 36);
      if ( v20 )
      {
        v20();
      }
    }
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v18) )
  {
    v23 = *(_QWORD *)(W32GetSessionState(v22) + 88);
    v24 = *(OPM **)(v23 + 3648);
    if ( v24 )
    {
      COPM::~COPM(*(COPM **)(v23 + 3648));
      OPM::OPMFreeMemory(v24, v25);
    }
    *(_QWORD *)(v23 + 3648) = 0LL;
  }
  HYDRA_HINT(128LL, v21);
  MultiUserNtGreCleanup(v26);
  HYDRA_HINT(256LL, v27);
  W32UnregisterSessionProcess();
  if ( *(_QWORD *)(W32GetUserSessionState(v29, v28) + 44480) )
  {
    v31 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 44480) + 24LL);
    if ( (_QWORD *)*v31 != v31 )
    {
      v32 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 44480);
      v33 = *(char **)(v32 + 24);
      v35 = *(_QWORD *)(W32GetUserSessionState(v32, v34) + 44480) + 24LL;
      if ( v33 != (char *)v35 )
      {
        do
        {
          v37 = *(char **)v33;
          GreDeleteFastMutex(v33);
          v33 = v37;
          v36 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 44480) + 24LL;
        }
        while ( v37 != (char *)v36 );
      }
      v31 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35) + 44480) + 24LL);
      v31[1] = v31;
      *v31 = v31;
    }
  }
  InputUnInitialize((__int64)v31, v30);
  Win32kNtUserCleanup(v41, v40);
  DestroyHandleTableObjects(v43, v42);
  CleanupDomainLocks(v45, v44);
  HYDRA_HINT(512LL, v46);
  if ( *(_QWORD *)(W32GetUserSessionState(v48, v47) + 43760) )
  {
    v51 = *(char **)(W32GetUserSessionState(v50, v49) + 43760);
    v54 = W32GetUserSessionState(v53, v52);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v54 + 59520),
      v51);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v50, v49) + 20984) )
  {
    v57 = W32GetUserSessionState(v56, v55);
    TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<20480,144>,NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(*(_QWORD *)(v57 + 20984));
    v60 = W32GetUserSessionState(v59, v58);
    ExFreePoolWithTag(*(PVOID *)(v60 + 20984), 0);
    *(_QWORD *)(W32GetUserSessionState(v62, v61) + 20984) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v56, v55) + 58776) )
  {
    v65 = W32GetUserSessionState(v64, v63);
    ObfDereferenceObject(*(PVOID *)(v65 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v67, v66) + 58776) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v64, v63) + 21024) )
  {
    *(_QWORD *)(W32GetUserSessionState(v69, v68) + 21056) = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v71, v70) + 21040) )
    {
      v74 = W32GetUserSessionState(v73, v72);
      RtlDestroyHeap(*(PVOID *)(v74 + 21048));
      v77 = W32GetUserSessionState(v76, v75);
      MmUnmapViewInSessionSpace(*(PVOID *)(v77 + 21040));
    }
    v78 = W32GetUserSessionState(v73, v72);
    ObfDereferenceObject(*(PVOID *)(v78 + 21024));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v69, v68) + 44480) )
  {
    v81 = W32GetUserSessionState(v80, v79);
    GreDeleteFastMutex(*(char **)(v81 + 44480));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v80, v79) + 50432) )
  {
    v84 = W32GetUserSessionState(v83, v82);
    GreDeleteFastMutex(*(char **)(v84 + 50432));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v83, v82) + 21032) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v86, v85) + 21016) )
    {
      v89 = W32GetUserSessionState(v88, v87);
      MmUnmapViewInSessionSpace(*(PVOID *)(v89 + 21016));
    }
    v90 = W32GetUserSessionState(v88, v87);
    ObfDereferenceObject(*(PVOID *)(v90 + 21032));
  }
  v92 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v86) + 48);
  v93 = *(int (**)(void))(v92 + 296);
  if ( v93 )
  {
    if ( v93() >= 0 )
    {
      v94 = W32GetUserSessionState(v92, v91) + 53552;
      v91 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v95) + 48);
      v96 = *(void (__fastcall **)(__int64))(v91 + 304);
      if ( v96 )
      {
        v96(v94);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v92, v91) + 57448) )
  {
    v99 = W32GetUserSessionState(v98, v97);
    v100 = *(char **)(v99 + 20528);
    if ( v100 )
    {
      v101 = W32GetUserSessionState(v98, v97);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v101 + 59520),
        v100);
      *(_QWORD *)(v99 + 20528) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v98, v97) + 15520) )
  {
    v105 = *(CAsyncKeyEventMonitor **)(W32GetUserSessionState(v103, v102) + 15520);
    if ( v105 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v105);
    }
    *(_QWORD *)(W32GetUserSessionState(v105, v104) + 15520) = 0LL;
  }
  v107 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v103) + 48);
  v108 = *(int (**)(void))(v107 + 312);
  if ( v108 )
  {
    if ( v108() >= 0 )
    {
      v107 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v107) + 48);
      v109 = *(void (**)(void))(v107 + 320);
      if ( v109 )
      {
        v109();
      }
    }
  }
  v110 = W32GetUserSessionState(v107, v106);
  v114 = *(char **)(v110 + 59672);
  if ( v114 )
  {
    CoreMessagingKPort::CloseCoreMsgPort(*(CoreMessagingKPort **)(v110 + 59672));
    GreDeleteFastMutex(v114);
  }
  CoreMsgUninitialize(v112, v111, v113);
  RIMUnInitialize(v116, v115);
  if ( *(_QWORD *)(W32GetUserSessionState(v118, v117) + 43736) )
  {
    v121 = W32GetUserSessionState(v120, v119);
    ExFreePoolWithTag(*(PVOID *)(v121 + 43736), 0);
    *(_QWORD *)(W32GetUserSessionState(v123, v122) + 43736) = 0LL;
  }
  FreeWin32KSyscallFilter(v120, v119);
  v126 = W32GetUserSessionState(v125, v124);
  v129 = v126;
  v130 = *(char **)(v126 + 42504);
  if ( v130 )
  {
    CQoSReport::~CQoSReport(*(CQoSReport ***)(v126 + 42504));
    GreDeleteFastMutex(v130);
  }
  *(_QWORD *)(v129 + 42504) = 0LL;
  UninitializeWin32PoolTracking(v128, v127);
  UninitializeWin32SiloGlobals();
  v133 = gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog(v132, v131);
    EditionUninitializeWppLogging((__int64)v133, v134, v135, v136);
  }
  SessionState = W32GetSessionState(v132);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 152));
  v139 = W32GetSessionState(v138);
  FreeWin32kApiSetTable((PVOID **)(v139 + 152));
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v143, v140, v141, v142);
}
