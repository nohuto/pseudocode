/*
 * XREFs of xxxDestroyThreadInfo
 * Callers:
 *     UserThreadCallout
 *     xxxCreateThreadInfo
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 *     ?CleanUpDelayZonesOnThreadExit@DelayZonePalmRejection@@QEAAXQEAUtagTHREADINFO@@@Z
 *     ?CleanUpRoutingInfoForThread@CoreMessagingKPort@@QEAAXQEAUtagTHREADINFO@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?IsAnyPriorityFloorSet@tagTHREADINFO@@QEAA_NXZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?OnDestroyed@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RevokeThreadAsInput@CInputThreadBase@@QEAAXXZ
 *     ?RevokeThreadAsKST@KST@InputTraceLogging@@SAXXZ
 *     ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?ScrubShellHandwritingDelegateThread@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?UninitializeThreadInfoIocp@@YAXPEAUtagTHREADINFO@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 *     _guard_dispatch_icall
 *     _PostMessage
 *     _tlgKeywordOn
 *     ApiSetEditionGetProcessWindowStation
 *     ApiSetEditionSystemGenerateMove
 *     CleanupIAMAccess
 *     CleanupResources
 *     CleanupRimDevObjInUserModeCallback
 *     DeactivateKSTInputProcessingHelper
 *     DestroyThreadsObjects
 *     DisableDelegation
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     EtwTraceThreadExit
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     FreeHwndList
 *     FreeMessageList
 *     GreDeleteFastMutex
 *     HMAssignmentUnlock
 *     Is_PostMessageSupported
 *     IsCleanupIAMAccessSupported
 *     IsInputThread
 *     IsKSTThread
 *     IsxxxMNEndMenuStateSupported
 *     LockObjectAssignment
 *     MagContextThreadCallout
 *     MarkThreadsObjects
 *     McTemplateK0_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NullifyLookasideRef
 *     ProtectHandle
 *     RIMIDEProcessRemoveInjectionDevices
 *     UserDeactivateMITInputProcessing
 *     xxxMNEndMenuState
 *     xxxUserSetDisplayConfig
 *     xxxWindowEvent
 *     zzzDestroyQueue
 */

void xxxDestroyThreadInfo()
{
  struct tagTHREADINFO *v0; // rbx
  ULONG_PTR v1; // rsi
  __int64 v2; // r13
  _NT_TIB *Self; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // r14
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  volatile signed __int32 *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 (*v23)(void); // rax
  int v24; // eax
  int v25; // r15d
  void (*v26)(void); // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 (*v31)(void); // rax
  int v32; // eax
  void (__fastcall *v33)(struct tagTHREADINFO *); // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  struct DelayZonePalmRejection *Instance; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 (*v46)(void); // rax
  int v47; // eax
  void (__fastcall *v48)(struct tagTHREADINFO *); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 (*v53)(void); // rax
  int v54; // eax
  void (*v55)(void); // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 (*v60)(void); // rax
  int v61; // eax
  void (*v62)(void); // rax
  _QWORD *v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 (*v66)(void); // rax
  int v67; // eax
  void (*v68)(void); // rax
  __int64 UserSessionState; // rbx
  __int64 v70; // rcx
  __int64 i; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 (*v74)(void); // rax
  int v75; // eax
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  char *v82; // rcx
  __int64 v83; // rdx
  _QWORD *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 (*v87)(void); // rax
  int v88; // eax
  void (__fastcall *v89)(ULONG_PTR); // rax
  __int64 (*v90)(void); // rax
  int v91; // eax
  void (__fastcall *v92)(ULONG_PTR); // rax
  void (__fastcall *v93)(ULONG_PTR); // rax
  _QWORD *ProcessWindowStation; // rax
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // r9
  _QWORD *v98; // rbx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 (*v107)(void); // rax
  int v108; // eax
  void (__fastcall *v109)(_QWORD *); // rax
  __int64 v110; // r14
  __int64 v111; // rbx
  struct tagTHREADINFO *v112; // rax
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // r9
  struct tagTHREADINFO *v116; // rcx
  int v117; // eax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 (*v122)(void); // rax
  int v123; // eax
  __int64 v124; // rbx
  void (__fastcall *v125)(__int64, __int64); // rax
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rcx
  __int64 (*v130)(void); // rax
  int v131; // eax
  __int64 v132; // rbx
  void (__fastcall *v133)(__int64, __int64); // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // r9
  __int64 (*v138)(void); // rax
  int v139; // eax
  __int64 v140; // rbx
  void (__fastcall *v141)(__int64); // rax
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // r8
  __int64 v145; // r9
  __int64 (*v146)(void); // rax
  int v147; // eax
  __int64 v148; // rbx
  void (__fastcall *v149)(__int64); // rax
  __int64 v150; // rbx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  void *v159; // rbx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 *v162; // rcx
  __int64 v163; // rcx
  __int64 (*v164)(void); // rax
  int v165; // eax
  void (__fastcall *v166)(ULONG_PTR, __int64); // rax
  ULONG_PTR *v167; // r14
  __int64 *v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // r8
  __int64 v171; // rdx
  __int64 v172; // r8
  ULONG_PTR v173; // rbx
  __int64 v174; // rdx
  __int64 v175; // rcx
  struct tagPROCESSINFO *v176; // rax
  __int64 (*v177)(void); // rax
  int v178; // eax
  __int64 v179; // rbx
  void (__fastcall *v180)(ULONG_PTR, __int64); // rax
  __int64 v181; // rbx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // r8
  __int64 v185; // r9
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // r8
  __int64 v189; // r9
  __int64 (*v190)(void); // rax
  int v191; // eax
  void (__fastcall *v192)(__int64); // rax
  __int64 (*v193)(void); // rax
  int v194; // eax
  void (__fastcall *v195)(ULONG_PTR); // rax
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 v198; // r8
  __int64 v199; // r9
  __int64 (*v200)(void); // rax
  int v201; // eax
  void (__fastcall *v202)(ULONG_PTR); // rax
  const signed __int64 *v203; // rbx
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rcx
  LONG v209; // ebx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rax
  __int64 v213; // rdx
  __int64 v214; // rcx
  _QWORD *v215; // rcx
  __int64 v216; // rdx
  __int64 v217; // rcx
  __int64 v218; // rdx
  void *v219; // rcx
  __int64 v220; // r8
  int v221; // r12d
  __int64 v222; // r9
  __int64 v223; // rbx
  __int64 v224; // rax
  struct tagPROCESSINFO *v225; // rcx
  struct tagPROCESSINFO **v226; // r13
  __int64 v227; // rdx
  __int64 v228; // rcx
  __int64 v229; // rdx
  __int64 v230; // rcx
  __int64 v231; // rdx
  __int64 v232; // rcx
  __int64 v233; // r8
  __int64 v234; // r9
  __int64 v235; // rdx
  __int64 v236; // rcx
  __int64 v237; // r8
  __int64 v238; // r9
  __int64 (*v239)(void); // rax
  int v240; // eax
  void (__fastcall *v241)(ULONG_PTR); // rax
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // r8
  __int64 v245; // r9
  __int64 (*v246)(void); // rax
  int v247; // eax
  void (*v248)(void); // rax
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // r8
  __int64 v252; // r9
  __int64 (*v253)(void); // rax
  int v254; // eax
  void (*v255)(void); // rax
  __int64 v256; // rdx
  __int64 v257; // rcx
  _QWORD *v258; // rbx
  __int64 v259; // r8
  __int64 v260; // r9
  _QWORD *v261; // r14
  __int64 (*v262)(void); // rax
  int v263; // eax
  __int64 v264; // rdx
  __int64 v265; // rcx
  __int64 v266; // r8
  __int64 v267; // r9
  __int64 (*v268)(void); // rax
  int v269; // eax
  void (*v270)(void); // rax
  __int64 v271; // rax
  __int64 v272; // rdx
  __int64 v273; // rcx
  __int64 v274; // r8
  __int64 v275; // r9
  __int64 v276; // rdx
  __int64 v277; // rcx
  __int64 v278; // r8
  __int64 v279; // r9
  __int64 (*v280)(void); // rax
  int v281; // eax
  void (__fastcall *v282)(ULONG_PTR); // rax
  __int64 v283; // rdx
  __int64 v284; // rcx
  __int64 v285; // rdx
  __int64 v286; // rcx
  __int64 v287; // r8
  __int64 v288; // r9
  __int64 v289; // rdx
  __int64 v290; // rcx
  __int64 v291; // rbx
  __int64 v292; // rdx
  __int64 v293; // rcx
  __int64 v294; // r8
  __int64 v295; // r9
  __int64 (*v296)(void); // rax
  int v297; // eax
  struct tagPROCESSINFO *v298; // rbx
  void (__fastcall *v299)(struct tagPROCESSINFO *); // rax
  __int64 v300; // rdx
  __int64 v301; // r8
  __int64 v302; // r9
  __int64 v303; // rcx
  __int64 v304; // rdx
  __int64 v305; // rcx
  __int64 v306; // r8
  __int64 v307; // r9
  __int64 (*v308)(void); // rax
  int v309; // eax
  void (__fastcall *v310)(ULONG_PTR); // rax
  __int64 v311; // rdx
  int v312; // eax
  void **v313; // r14
  void *v314; // rbx
  __int64 v315; // rdx
  __int64 v316; // r8
  __int64 v317; // r9
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v319; // r8
  __int64 v320; // rax
  __int64 v321; // rdx
  __int64 v322; // rcx
  __int64 v323; // rax
  __int64 v324; // rdx
  __int64 v325; // rcx
  __int64 v326; // r8
  __int64 v327; // r9
  __int64 v328; // rdx
  __int64 v329; // rcx
  __int64 v330; // r8
  __int64 v331; // r9
  __int64 (*v332)(void); // rax
  int v333; // eax
  void (__fastcall *v334)(ULONG_PTR); // rax
  __int64 v335; // rdx
  void *v336; // rcx
  void *v337; // rcx
  __int64 v338; // rdx
  __int64 v339; // rcx
  __int64 v340; // rax
  __int64 v341; // rdx
  __int64 v342; // r8
  __int64 v343; // rdx
  __int64 v344; // rcx
  __int64 v345; // r8
  __int64 v346; // r9
  __int64 v347; // rdx
  __int64 v348; // rcx
  __int64 v349; // r8
  __int64 v350; // r9
  __int64 (*v351)(void); // rax
  int v352; // eax
  _QWORD *v353; // rbx
  __int64 v354; // rax
  __int64 v355; // r8
  __int64 v356; // r9
  __int64 v357; // rdx
  __int64 v358; // rcx
  __int64 v359; // r8
  __int64 v360; // r9
  void (*v361)(void); // rax
  unsigned __int64 v362; // rax
  __int64 v363; // rdx
  __int64 v364; // rcx
  __int64 v365; // rax
  struct tagTHREADINFO *v366; // rdx
  __int64 v367; // r8
  __int64 v368; // r9
  __int64 v369; // r14
  const signed __int64 *v370; // r13
  __int64 v371; // rcx
  __int64 v372; // rdx
  __int64 v373; // rcx
  __int64 v374; // r8
  __int64 v375; // r9
  __int64 (*v376)(void); // rax
  __int64 v377; // rbx
  void (__fastcall *v378)(__int64, ULONG_PTR); // rax
  struct tagTHREADINFO *v379; // rax
  struct tagTHREADINFO **v380; // rcx
  __int64 v381; // rdx
  __int64 v382; // rcx
  __int64 v383; // rdx
  char *v384; // rbx
  char *v385; // rcx
  __int64 v386; // rdx
  __int64 v387; // rcx
  __int64 v388; // rdx
  __int64 v389; // rcx
  __int64 v390; // rdx
  __int64 v391; // rcx
  __int64 v392; // rdx
  __int64 v393; // rcx
  __int64 v394; // rdx
  __int64 v395; // rcx
  void *v396; // r8
  tagQ *v397; // rcx
  __int64 v398; // rcx
  __int64 v399; // rdx
  __int64 v400; // rcx
  __int64 v401; // rdx
  __int64 v402; // rcx
  __int64 v403; // rcx
  void *v404; // rcx
  __int64 v405; // rdx
  __int64 v406; // rcx
  __int64 v407; // rax
  __int64 v408; // rdx
  __int64 v409; // rcx
  __int64 v410; // rax
  __int64 v411; // rdx
  __int64 v412; // rcx
  int v413; // ebx
  __int64 v414; // rdx
  __int64 v415; // rcx
  __int64 v416; // rax
  _QWORD *v417; // rbx
  char *v418; // rbx
  __int64 v419; // rax
  __int64 v420; // r8
  __int64 v421; // rax
  signed __int32 v422[8]; // [rsp+0h] [rbp-168h] BYREF
  char *v423[2]; // [rsp+60h] [rbp-108h] BYREF
  void **v424; // [rsp+70h] [rbp-F8h]
  const signed __int64 *v425; // [rsp+78h] [rbp-F0h]
  void *v426[6]; // [rsp+80h] [rbp-E8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v427; // [rsp+B0h] [rbp-B8h]
  _QWORD *v428; // [rsp+B8h] [rbp-B0h]
  volatile signed __int32 *v429; // [rsp+C0h] [rbp-A8h]
  char v430[8]; // [rsp+C8h] [rbp-A0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v431; // [rsp+D0h] [rbp-98h]
  char v432[8]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v433; // [rsp+E0h] [rbp-88h]
  _QWORD v434[2]; // [rsp+100h] [rbp-68h] BYREF
  _QWORD v435[11]; // [rsp+110h] [rbp-58h] BYREF
  _DWORD *Address; // [rsp+170h] [rbp+8h]
  int v437; // [rsp+178h] [rbp+10h] BYREF
  __int64 v438; // [rsp+180h] [rbp+18h] BYREF
  struct tagPROCESSINFO **v439; // [rsp+188h] [rbp+20h]

  v430[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v430, 0LL, 0x14u, 0);
  v427 = v431;
  v0 = PtiCurrent();
  v1 = (ULONG_PTR)v0;
  v426[1] = v0;
  v439 = (struct tagPROCESSINFO **)((char *)v0 + 464);
  v2 = *((_QWORD *)v0 + 58);
  v426[2] = (void *)v2;
  Self = KeGetPcr()->NtTib.Self;
  if ( v0 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v5, v4) + 56024) )
  {
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 56024) = 0LL;
    W32GetUserSessionState(v11, v10);
  }
  if ( Self )
  {
    Self[2].StackBase = 0LL;
  }
  v12 = (__int64 *)((char *)v0 + 496);
  v424 = (void **)((char *)v0 + 496);
  v13 = *((_QWORD *)v0 + 62);
  if ( v13 && *(struct tagTHREADINFO **)(v13 + 5432) == v0 && (int)IsCleanupIAMAccessSupported(v7, v6, v8, v9) >= 0 )
  {
    CleanupIAMAccess(*v12, v6, v14, v15);
  }
  if ( *(struct tagTHREADINFO **)(W32GetUserSessionState(v7, v6) + 20120) == v0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20120) = 0LL;
  }
  v18 = (volatile signed __int32 *)((char *)v0 + 536);
  v429 = (volatile signed __int32 *)((char *)v0 + 536);
  _InterlockedOr((volatile signed __int32 *)v0 + 134, 0x41u);
  if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline()
    && *(_DWORD *)(W32GetUserSessionState(v20, v19) + 20312) )
  {
    v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 48);
    v23 = *(__int64 (**)(void))(v20 + 2776);
    if ( v23 )
    {
      v24 = v23();
      v25 = -1073741637;
    }
    else
    {
      v25 = -1073741637;
      v24 = -1073741637;
    }
    if ( v24 >= 0 )
    {
      v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 48);
      v26 = *(void (**)(void))(v20 + 2784);
      if ( v26 )
      {
        v26();
      }
    }
  }
  else
  {
    v25 = -1073741637;
  }
  v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 48);
  v31 = *(__int64 (**)(void))(v28 + 4720);
  if ( v31 )
  {
    v32 = v31();
  }
  else
  {
    v32 = -1073741637;
  }
  if ( v32 >= 0 )
  {
    v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 48);
    v33 = *(void (__fastcall **)(struct tagTHREADINFO *))(v28 + 4728);
    if ( v33 )
    {
      v33(v0);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v28, v27) + 3256) )
  {
    W32GetUserSessionState(v35, v34);
    Instance = DelayZonePalmRejection::GetInstance(v39, v38, v40);
    if ( Instance )
    {
      DelayZonePalmRejection::CleanUpDelayZonesOnThreadExit((PERESOURCE *)Instance, v0);
    }
  }
  v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v35, v34, v36, v37) + 48);
  v46 = *(__int64 (**)(void))(v43 + 1400);
  if ( v46 )
  {
    v47 = v46();
  }
  else
  {
    v47 = -1073741637;
  }
  if ( v47 >= 0 )
  {
    v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v42, v44, v45) + 48);
    v48 = *(void (__fastcall **)(struct tagTHREADINFO *))(v43 + 1408);
    if ( v48 )
    {
      v48(v0);
    }
  }
  v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v42, v44, v45) + 48);
  v53 = *(__int64 (**)(void))(v50 + 1416);
  if ( v53 )
  {
    v54 = v53();
  }
  else
  {
    v54 = -1073741637;
  }
  if ( v54 >= 0 )
  {
    v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v49, v51, v52) + 48);
    v55 = *(void (**)(void))(v50 + 1424);
    if ( v55 )
    {
      v55();
    }
  }
  v57 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v49, v51, v52) + 48);
  v60 = *(__int64 (**)(void))(v57 + 1432);
  if ( v60 )
  {
    v61 = v60();
  }
  else
  {
    v61 = -1073741637;
  }
  if ( v61 >= 0 )
  {
    v57 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v57, v56, v58, v59) + 48);
    v62 = *(void (**)(void))(v57 + 1440);
    if ( v62 )
    {
      v62();
    }
  }
  if ( *v12 )
  {
    v63 = *(_QWORD **)(*v12 + 224);
    if ( v63 && (struct tagTHREADINFO *)v63[4] == v0 )
    {
      v63 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v63, v56, v58, v59) + 48);
      v66 = (__int64 (*)(void))v63[183];
      v67 = v66 ? v66() : -1073741637;
      if ( v67 >= 0 )
      {
        v63 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v63, v56, v64, v65) + 48);
        v68 = (void (*)(void))v63[184];
        if ( v68 )
        {
          v68();
        }
      }
    }
    UserSessionState = W32GetUserSessionState(v63, v56);
    W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 53576), 0);
    v70 = *v12;
    if ( *(struct tagPROCESSINFO **)(*v12 + 5408) == *v439 )
    {
      for ( i = *((_QWORD *)*v439 + 42); i && (i == v1 || *(_QWORD *)(i + 496) != v70); i = *(_QWORD *)(i + 712) )
      {
        ;
      }
      if ( !i )
      {
        *(_QWORD *)(v70 + 5408) = 0LL;
      }
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 53576), 0);
  }
  v425 = (const signed __int64 *)(v1 + 1376);
  if ( (*(_BYTE *)(v1 + 1376) & 8) != 0 )
  {
    v73 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v57, v56, v58, v59) + 48);
    v74 = *(__int64 (**)(void))(v73 + 1480);
    v75 = v74 ? v74() : -1073741637;
    if ( v75 >= 0 )
    {
      v76 = W32GetUserSessionState(v73, v72);
      MagContextThreadCallout(v76 + 53552, v1, v77, v78);
    }
  }
  EtwTraceThreadExit((PETHREAD *)v1);
  if ( (_InterlockedCompareExchange(v18, 0, 0) & 0x1000000) != 0 )
  {
    EtwTraceMessageCheckDelay((struct tagTHREADINFO *)v1);
    EtwTraceInputProcessDelay((struct tagTHREADINFO *)v1);
  }
  v82 = *(char **)(v1 + 1552);
  if ( v82 )
  {
    GreDeleteFastMutex(v82);
    *(_QWORD *)(v1 + 1552) = 0LL;
  }
  v84 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v82, v79, v80, v81) + 48);
  v87 = (__int64 (*)(void))v84[187];
  if ( v87 )
  {
    v88 = v87();
  }
  else
  {
    v88 = -1073741637;
  }
  if ( v88 >= 0 )
  {
    v84 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
    v89 = (void (__fastcall *)(ULONG_PTR))v84[188];
    if ( v89 )
    {
      v89(v1);
    }
  }
  v428 = (_QWORD *)(v1 + 720);
  if ( *(_QWORD *)(v1 + 720) )
  {
    v84 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
    v90 = (__int64 (*)(void))v84[189];
    if ( v90 )
    {
      v91 = v90();
    }
    else
    {
      v91 = -1073741637;
    }
    if ( v91 >= 0 )
    {
      v84 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
      v92 = (void (__fastcall *)(ULONG_PTR))v84[190];
      if ( v92 )
      {
        v92(v1);
      }
    }
    if ( *(_QWORD *)(v1 + 720) )
    {
      v84 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
      v93 = (void (__fastcall *)(ULONG_PTR))v84[633];
      if ( v93 )
      {
        v93(v1);
      }
    }
  }
  ProcessWindowStation = (_QWORD *)ApiSetEditionGetProcessWindowStation((__int64)v84, v83, v85, v86);
  v98 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v435, ProcessWindowStation);
    if ( v98[10] == v1 )
    {
      v104 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v100, v99, v101, v102) + 48);
      v107 = *(__int64 (**)(void))(v104 + 1528);
      v108 = v107 ? v107() : -1073741637;
      if ( v108 >= 0 )
      {
        v109 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v104, v103, v105, v106) + 48)
                                               + 1536LL);
        if ( v109 )
        {
          v109(v98);
        }
      }
    }
    if ( v98[11] == v1 )
    {
      v98[11] = 0LL;
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v435);
  }
  while ( *(_QWORD *)(v1 + 656) )
  {
    SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v423);
    v110 = *(_QWORD *)(v1 + 656);
    v111 = *(_QWORD *)v110;
    if ( *(_QWORD *)v110 != *(_QWORD *)v423[0] )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(v423);
      if ( v111 )
      {
        v423[0] = *(char **)(v111 + 88);
        ++*((_DWORD *)v423[0] + 2);
      }
      else
      {
        v423[0] = (char *)&gSmartObjNullRef;
      }
    }
    v438 = v110;
    v112 = PtiCurrent();
    v116 = *(struct tagTHREADINFO **)(v110 + 32);
    if ( v112 == v116 )
    {
      ++*(_DWORD *)(v110 + 40);
    }
    else
    {
      v438 = 0LL;
    }
    if ( (struct tagTHREADINFO *)v1 != v116 )
    {
      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v438, v113, v114, v115);
      SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v423);
      break;
    }
    v117 = *(_DWORD *)(v110 + 8);
    if ( (v117 & 0x100) != 0 )
    {
      v119 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v116, v113, v114, v115) + 48);
      v122 = *(__int64 (**)(void))(v119 + 1560);
      if ( v122 )
      {
        v123 = v122();
      }
      else
      {
        v123 = -1073741637;
      }
      if ( v123 >= 0 )
      {
        v124 = *(_QWORD *)v423[0];
        v119 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v119, v118, v120, v121) + 48);
        v125 = *(void (__fastcall **)(__int64, __int64))(v119 + 1568);
        if ( v125 )
        {
          v125(v110, v124);
        }
      }
LABEL_117:
      if ( v438 )
      {
        *(_DWORD *)(v438 + 40) = 0;
        v438 = 0LL;
      }
      if ( (int)IsxxxMNEndMenuStateSupported(v119, v118, v120, v121) >= 0 )
      {
        xxxMNEndMenuState(v110, v126, v127, v128);
      }
      goto LABEL_121;
    }
    *(_DWORD *)(v110 + 8) = v117 & 0xFFFFFFFB;
    *(_DWORD *)(*(_QWORD *)(v1 + 472) + 500LL) &= ~0x100000u;
    v129 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v116, v113, v114, v115) + 48);
    v130 = *(__int64 (**)(void))(v129 + 1608);
    if ( v130 )
    {
      v131 = v130();
    }
    else
    {
      v131 = -1073741637;
    }
    if ( v131 >= 0 )
    {
      v132 = *(_QWORD *)v423[0];
      v133 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v129, v118, v120, v121)
                                                                 + 48)
                                                     + 1616LL);
      if ( v133 )
      {
        v133(v132, v110);
      }
    }
    v119 = *(_QWORD *)v423[0];
    if ( (**(_DWORD **)v423[0] & 1) != 0 )
    {
      goto LABEL_117;
    }
    v119 = *(_QWORD *)v423[0];
    if ( (**(_DWORD **)v423[0] & 0x8000) != 0 )
    {
      goto LABEL_117;
    }
    if ( v438 )
    {
      *(_DWORD *)(v438 + 40) = 0;
      v438 = 0LL;
    }
    v135 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v119, v118, v120, v121) + 48);
    v138 = *(__int64 (**)(void))(v135 + 1624);
    if ( v138 )
    {
      v139 = v138();
    }
    else
    {
      v139 = -1073741637;
    }
    if ( v139 >= 0 )
    {
      v140 = *(_QWORD *)v423[0];
      v135 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v135, v134, v136, v137) + 48);
      v141 = *(void (__fastcall **)(__int64))(v135 + 1632);
      if ( v141 )
      {
        v141(v140);
      }
    }
    v143 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v135, v134, v136, v137) + 48);
    v146 = *(__int64 (**)(void))(v143 + 1640);
    if ( v146 )
    {
      v147 = v146();
    }
    else
    {
      v147 = -1073741637;
    }
    if ( v147 >= 0 )
    {
      v148 = *(_QWORD *)v423[0];
      v149 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v143, v142, v144, v145) + 48)
                                            + 1648LL);
      if ( v149 )
      {
        v149(v148);
      }
    }
    if ( (**(_DWORD **)v423[0] & 0x40000000) != 0 )
    {
      v158 = *(_QWORD *)v423[0];
      **(_DWORD **)v423[0] &= ~0x20000000u;
    }
    else
    {
      v150 = *(_QWORD *)v423[0];
      if ( v150 == W32GetUserSessionState(*(_QWORD *)v423[0], v142) + 53304 )
      {
        v153 = W32GetUserSessionState(v152, v151);
        *(_DWORD *)(v153 + 54352) &= ~0x800000u;
        v156 = W32GetUserSessionState(v155, v154);
        NullifyLookasideRef(*(_DWORD **)(v156 + 53392), v157);
      }
      else
      {
        v159 = *(void **)v423[0];
        NullifyLookasideRef(*(_DWORD **)(*(_QWORD *)v423[0] + 88LL), v151);
        v162 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v161, v160) + 20984) + 32LL);
        if ( v162 )
        {
          NSInstrumentation::CTypeIsolation<24576,96>::Free(v162, v159);
        }
        if ( *(_QWORD *)v423[0] != *(_QWORD *)v110 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3010);
        }
        v158 = *(_QWORD *)v423[0];
        if ( *(_QWORD *)v423[0] == *(_QWORD *)v110 )
        {
          *(_QWORD *)v110 = 0LL;
        }
      }
    }
    v163 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v158, v142, v144, v145) + 48);
    v164 = *(__int64 (**)(void))(v163 + 1592);
    if ( v164 )
    {
      v165 = v164();
    }
    else
    {
      v165 = -1073741637;
    }
    if ( v165 >= 0 )
    {
      v166 = *(void (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v163, v126, v127, v128)
                                                                   + 48)
                                                       + 1600LL);
      if ( v166 )
      {
        v166(v1, v110);
      }
    }
LABEL_121:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v438, v126, v127, v128);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v423);
  }
  v167 = (ULONG_PTR *)(v1 + 760);
  v426[5] = (void *)(v1 + 760);
  v168 = *(__int64 **)(v1 + 760);
  if ( v168 )
  {
    HMAssignmentUnlock(v168 + 2, v95, v96);
    HMAssignmentUnlock((__int64 *)(*v167 + 24), v169, v170);
    HMAssignmentUnlock((__int64 *)(*v167 + 8), v171, v172);
    v173 = *v167;
    v168 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v175, v174) + 20984) + 40LL);
    if ( v168 )
    {
      NSInstrumentation::CTypeIsolation<28672,112>::Free(v168, v173);
    }
    *v167 = 0LL;
  }
  v176 = *v439;
  if ( *v439 && *((_QWORD *)v176 + 43) == v1 )
  {
    *((_QWORD *)v176 + 43) = 0LL;
  }
  while ( *(_QWORD *)(v1 + 672) )
  {
    v168 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v168, v95, v96, v97) + 48);
    v177 = (__int64 (*)(void))v168[207];
    if ( v177 )
    {
      v178 = v177();
    }
    else
    {
      v178 = -1073741637;
    }
    if ( v178 >= 0 )
    {
      v179 = *(_QWORD *)(v1 + 672);
      v168 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v168, v95, v96, v97) + 48);
      v180 = (void (__fastcall *)(ULONG_PTR, __int64))v168[208];
      if ( v180 )
      {
        v180(v1, v179);
      }
    }
  }
  if ( (_InterlockedCompareExchange(v18, 0, 0) & 0x800) != 0 )
  {
    v168 = (__int64 *)*((_QWORD *)*v424 + 1);
    v181 = v168[3];
    if ( v181 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v434, v1, v168[3]);
      v187 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v183, v182, v184, v185) + 48);
      v190 = *(__int64 (**)(void))(v187 + 1672);
      if ( v190 )
      {
        v191 = v190();
      }
      else
      {
        v191 = -1073741637;
      }
      if ( v191 >= 0 )
      {
        v192 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v187, v186, v188, v189) + 48)
                                              + 1680LL);
        if ( v192 )
        {
          v192(v181);
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v434);
    }
  }
  if ( *v439 && *((_QWORD *)*v439 + 103) )
  {
    v168 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v168, v95, v96, v97) + 48);
    v193 = (__int64 (*)(void))v168[211];
    v194 = v193 ? v193() : -1073741637;
    if ( v194 >= 0 )
    {
      v168 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v168, v95, v96, v97) + 48);
      v195 = (void (__fastcall *)(ULONG_PTR))v168[212];
      if ( v195 )
      {
        v195(v1);
      }
    }
  }
  v197 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v168, v95, v96, v97) + 48);
  v200 = *(__int64 (**)(void))(v197 + 1704);
  if ( v200 )
  {
    v201 = v200();
  }
  else
  {
    v201 = -1073741637;
  }
  if ( v201 >= 0 )
  {
    v197 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v197, v196, v198, v199) + 48);
    v202 = *(void (__fastcall **)(ULONG_PTR))(v197 + 1712);
    if ( v202 )
    {
      v202(v1);
    }
  }
  v203 = v425;
  if ( (*v425 & 0x400000) != 0 )
  {
    *v425 &= ~0x400000uLL;
    if ( *(_BYTE *)(W32GetUserSessionState(v197, v196) + 20416) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3111);
    }
    *(_BYTE *)(W32GetUserSessionState(v205, v204) + 20416) = 0;
    if ( *(_DWORD *)(W32GetUserSessionState(v207, v206) + 20432) )
    {
      v209 = *(_DWORD *)(W32GetUserSessionState(v208, v196) + 20432);
      v212 = W32GetUserSessionState(v211, v210);
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v212 + 20424), 0, v209, 0);
      *(_DWORD *)(W32GetUserSessionState(v214, v213) + 20432) = 0;
      v203 = v425;
    }
  }
  v215 = *(_QWORD **)(v1 + 1576);
  if ( v215 )
  {
    CleanupRimDevObjInUserModeCallback(v215);
    *(_QWORD *)(v1 + 1576) = 0LL;
  }
  if ( IsInputThread((__int64)v215, v196, v198) )
  {
    UserDeactivateMITInputProcessing(v217, v216);
  }
  if ( IsKSTThread(v217, v216) )
  {
    DeactivateKSTInputProcessingHelper();
  }
  if ( _bittest64(v203, 0x28u) )
  {
    if ( v2 )
    {
      CoreMessagingKPort::CleanUpRoutingInfoForThread(
        *(CoreMessagingKPort **)(*(_QWORD *)(v2 + 1208) + 59672LL),
        (PETHREAD *)v1);
      goto LABEL_214;
    }
LABEL_217:
    v221 = 0;
  }
  else
  {
LABEL_214:
    if ( !v2 )
    {
      goto LABEL_217;
    }
    if ( *(_QWORD *)(v2 + 336) != v1 )
    {
      goto LABEL_217;
    }
    v221 = 1;
    if ( *(_QWORD *)(v1 + 712) )
    {
      goto LABEL_217;
    }
  }
  if ( v2 )
  {
    if ( *(_WORD *)(*(_QWORD *)(v1 + 528) + 154LL) )
    {
      v219 = (void *)*(unsigned __int16 *)(*(_QWORD *)(v1 + 528) + 154LL);
      v220 = 0xFFFFLL;
      v218 = (unsigned int)(0xFFFF - (_DWORD)v219);
      if ( *(unsigned __int16 *)(v2 + 804) >= (int)v218 )
      {
        *(_WORD *)(v2 + 804) = -1;
      }
      else
      {
        v219 = (void *)*(unsigned __int16 *)(*(_QWORD *)(v1 + 528) + 154LL);
        *(_WORD *)(v2 + 804) += (_WORD)v219;
      }
    }
    if ( v221 )
    {
      v220 = *(unsigned __int16 *)(v2 + 804);
      if ( (_WORD)v220 )
      {
        if ( (unsigned int)dword_1402ADFA8 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x200000000000LL) )
        {
          v437 = v220;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1402ADFA8,
            byte_1402855B4,
            v220,
            v222,
            (__int64)&v437);
        }
      }
    }
  }
  if ( v221 )
  {
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 808) & 0x200000) != 0 )
      {
        RIMIDEProcessRemoveInjectionDevices(v2, v218);
        v223 = *(_QWORD *)(v2 + 888);
        if ( v223 )
        {
          *(_QWORD *)(v223 + 96) = 0LL;
          v219 = *(void **)(v223 + 88);
          if ( v219 )
          {
            ZwClose(v219);
            *(_QWORD *)(v223 + 88) = 0LL;
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 808) & 0x2000000) != 0 )
      {
        v224 = W32GetUserSessionState(v219, v218);
        CInputConfig::zzzCleanupInputSpaces(*(CInputConfig ***)(v224 + 19824), (const struct tagPROCESSINFO *)v2);
      }
    }
    v225 = *(struct tagPROCESSINFO **)(W32GetUserSessionState(v219, v218) + 44432);
    v226 = v439;
    if ( v225 == *v439 && !*(_DWORD *)(W32GetUserSessionState(v225, v218) + 44468) )
    {
      xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4u, 0LL, 0, 0LL, 0LL, 0LL, v427, 0LL);
      W32GetUserSessionState(v228, v227);
    }
    if ( *v226 && (unsigned int)IsCurrentProcessDwm() )
    {
      xxxDwmProcessShutdown(1LL, v218);
    }
  }
  else
  {
    v226 = v439;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v432, v218, v220);
  if ( *(_QWORD *)(W32GetUserSessionState(v230, v229) + 20120) == v1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3298);
  }
  if ( *v428 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3299);
  }
  if ( *v167 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3300);
  }
  v236 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v232, v231, v233, v234) + 48);
  v239 = *(__int64 (**)(void))(v236 + 1720);
  if ( v239 )
  {
    v240 = v239();
  }
  else
  {
    v240 = -1073741637;
  }
  if ( v240 >= 0 )
  {
    v236 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v236, v235, v237, v238) + 48);
    v241 = *(void (__fastcall **)(ULONG_PTR))(v236 + 1728);
    if ( v241 )
    {
      v241(v1);
    }
  }
  v243 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v236, v235, v237, v238) + 48);
  v246 = *(__int64 (**)(void))(v243 + 2840);
  if ( v246 )
  {
    v247 = v246();
  }
  else
  {
    v247 = -1073741637;
  }
  if ( v247 >= 0 )
  {
    v243 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v243, v242, v244, v245) + 48);
    v248 = *(void (**)(void))(v243 + 2848);
    if ( v248 )
    {
      v248();
    }
  }
  v250 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v243, v242, v244, v245) + 48);
  v253 = *(__int64 (**)(void))(v250 + 1736);
  if ( v253 )
  {
    v254 = v253();
  }
  else
  {
    v254 = -1073741637;
  }
  if ( v254 >= 0 )
  {
    v250 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v250, v249, v251, v252) + 48);
    v255 = *(void (**)(void))(v250 + 1744);
    if ( v255 )
    {
      v255();
    }
  }
  v258 = *(_QWORD **)(W32GetUserSessionState(v250, v249) + 50760);
  if ( v258 )
  {
    do
    {
      v261 = (_QWORD *)*v258;
      if ( v258[3] == v1 )
      {
        v257 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v257, v256, v259, v260) + 48);
        v262 = *(__int64 (**)(void))(v257 + 1752);
        v263 = v262 ? v262() : -1073741637;
        if ( v263 >= 0 )
        {
          FreeHwndList((__int64)v258, v256, v259, v260);
        }
      }
      v258 = v261;
    }
    while ( v261 );
  }
  v265 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v257, v256, v259, v260) + 48);
  v268 = *(__int64 (**)(void))(v265 + 1768);
  if ( v268 )
  {
    v269 = v268();
  }
  else
  {
    v269 = -1073741637;
  }
  if ( v269 >= 0 )
  {
    v265 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v265, v264, v266, v267) + 48);
    v270 = *(void (**)(void))(v265 + 1776);
    if ( v270 )
    {
      v270();
    }
  }
  v271 = W32GetUserSessionState(v265, v264);
  CActivationObjectManager::OnThreadTermination(*(CActivationObjectManager **)(v271 + 20040));
  DestroyThreadsObjects();
  v277 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v273, v272, v274, v275) + 48);
  v280 = *(__int64 (**)(void))(v277 + 1784);
  if ( v280 )
  {
    v281 = v280();
  }
  else
  {
    v281 = -1073741637;
  }
  if ( v281 >= 0 )
  {
    v282 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v277, v276, v278, v279) + 48)
                                            + 1792LL);
    if ( v282 )
    {
      v282(v1);
    }
  }
  HMAssignmentUnlock((__int64 *)(v1 + 480), v276, v278);
  if ( *(_DWORD *)(W32GetUserSessionState(v284, v283) + 37600) == 1 )
  {
    *(_DWORD *)(W32GetUserSessionState(v286, v285) + 2720) = 0;
    _InterlockedOr(v422, 0);
    CleanupResources(v290, v289);
  }
  if ( v221 )
  {
    if ( (*((_DWORD *)*v226 + 3) & 0x1000000) != 0 )
    {
      v291 = *(_QWORD *)(v1 + 512);
      if ( v291 )
      {
        if ( *(_QWORD *)(v291 + 168) && (int)Is_PostMessageSupported(v286, v285, v287, v288) >= 0 )
        {
          PostMessage(*(_QWORD *)(v291 + 168), 1114LL, v287, v288);
        }
      }
    }
    v293 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v286, v285, v287, v288) + 48);
    v296 = *(__int64 (**)(void))(v293 + 1816);
    if ( v296 )
    {
      v297 = v296();
    }
    else
    {
      v297 = -1073741637;
    }
    if ( v297 >= 0 )
    {
      v298 = *v226;
      v299 = *(void (__fastcall **)(struct tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                            v293,
                                                                            v292,
                                                                            v294,
                                                                            v295)
                                                                        + 48)
                                                            + 1824LL);
      if ( v299 )
      {
        v299(v298);
      }
    }
    *((_DWORD *)*v226 + 3) &= ~0x2000u;
    *((_DWORD *)*v226 + 3) &= ~0x10000000u;
    Address = *(_DWORD **)(*(_QWORD *)(v1 + 528) + 208LL);
    if ( Address )
    {
      ProbeForWrite(Address, 4uLL, 4u);
      *Address = 0;
    }
    DestroyProcessesObjects(*v226);
  }
  HMAssignmentUnlock((__int64 *)(v1 + 840), v285, v287);
  v303 = *(_QWORD *)(v1 + 1672);
  if ( v303 )
  {
    GreDeleteFastMutex((char *)v303);
    *(_QWORD *)(v1 + 1672) = 0LL;
  }
  if ( !*(_QWORD *)(v1 + 472) )
  {
    goto LABEL_319;
  }
  v305 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v303, v300, v301, v302) + 48);
  v308 = *(__int64 (**)(void))(v305 + 3448);
  if ( v308 )
  {
    v309 = v308();
  }
  else
  {
    v309 = -1073741637;
  }
  if ( v309 >= 0 )
  {
    v310 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v305, v304, v306, v307) + 48)
                                            + 3456LL);
    if ( v310 )
    {
      v310(v1);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v1 + 472) + 496LL) -= *(_DWORD *)(v1 + 800),
        v311 = *(_QWORD *)(v1 + 472),
        v312 = 0,
        (v303 = *(_QWORD *)(v311 + 568)) != 0)
    && (v312 = 1, *(_QWORD *)(v303 + 1776))
    || (v303 = *(_QWORD *)(v311 + 576)) != 0 && ((unsigned int)(v312 + 1) > 1 || *(_QWORD *)(v303 + 1784)) )
  {
    v313 = v424;
    v314 = *v424;
    *(_QWORD *)(W32GetUserSessionState(v303, v311) + 17968) = v314;
    ApiSetEditionSystemGenerateMove(0LL, v315, v316, v317);
  }
  else
  {
LABEL_319:
    v313 = v424;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v303);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v319 = (_QWORD *)(CurrentProcessWin32Process + 336);
  v320 = *(_QWORD *)(CurrentProcessWin32Process + 336);
  if ( v320 )
  {
    if ( v320 == v1 )
    {
      goto LABEL_328;
    }
    v321 = v320;
    do
    {
      v322 = *(_QWORD *)(v321 + 712);
      v323 = v321;
      if ( !v322 )
      {
        break;
      }
      v319 = (_QWORD *)(v321 + 712);
      v321 = *(_QWORD *)(v321 + 712);
      v323 = v322;
    }
    while ( v322 != v1 );
    if ( v323 == v1 )
    {
LABEL_328:
      *v319 = *(_QWORD *)(v1 + 712);
      *(_QWORD *)(v1 + 712) = 0LL;
    }
  }
  v426[0] = 0LL;
  LockObjectAssignment(v426, *v313);
  v329 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v325, v324, v326, v327) + 48);
  v332 = *(__int64 (**)(void))(v329 + 1832);
  if ( v332 )
  {
    v333 = v332();
  }
  else
  {
    v333 = -1073741637;
  }
  if ( v333 >= 0 )
  {
    v334 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v329, v328, v330, v331) + 48)
                                            + 1840LL);
    if ( v334 )
    {
      v334(v1);
    }
  }
  if ( *(_DWORD *)(v1 + 1792) )
  {
    KeSetKernelStackSwapEnable(1u);
    *(_DWORD *)(v1 + 1792) = 0;
  }
  if ( *v226 )
  {
    --*((_DWORD *)*v226 + 96);
  }
  UninitializeThreadInfoIocp((struct tagTHREADINFO *)v1, v328);
  v336 = *(void **)(v1 + 1728);
  if ( v336 )
  {
    ObCloseHandle(v336, 0);
    *(_QWORD *)(v1 + 1728) = 0LL;
  }
  v337 = *(void **)(v1 + 768);
  if ( v337 )
  {
    if ( (int)ProtectHandle(v337, v335, (_OBJECT_TYPE *)ExEventObjectType, 0) >= 0 && (*(_DWORD *)v425 & 0x1000000) == 0 )
    {
      ObCloseHandle(*(HANDLE *)(v1 + 768), 1);
    }
    *(_QWORD *)(v1 + 768) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v337, v335) + 17288) )
  {
    v339 = *(_QWORD *)(W32GetUserSessionState(v339, v338) + 17288);
    if ( *(_QWORD *)(v339 + 16) == v1 )
    {
      v340 = W32GetUserSessionState(v339, v338);
      HMAssignmentUnlock((__int64 *)(v340 + 17288), v341, v342);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v339, v338) + 20080) == v1 )
  {
    v348 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v344, v343, v345, v346) + 48);
    v351 = *(__int64 (**)(void))(v348 + 1328);
    if ( v351 )
    {
      v352 = v351();
    }
    else
    {
      v352 = -1073741637;
    }
    if ( v352 >= 0 )
    {
      xxxWindowEvent(32773LL, 0LL, 4294967292LL, 0LL, 4);
      xxxWindowEvent(3LL, 0LL, 0LL, 0LL, 4);
    }
    v353 = v426[0];
    if ( *(_QWORD *)(*((_QWORD *)v426[0] + 1) + 192LL) && (int)Is_PostMessageSupported(v348, v347, v349, v350) >= 0 )
    {
      v354 = W32GetUserSessionState(v348, v347);
      PostMessage(*(_QWORD *)(v353[1] + 192LL), *(unsigned int *)(v354 + 50816), v355, v356);
    }
    DisableDelegation(v348, v347);
    v344 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v358, v357, v359, v360) + 48);
    v361 = *(void (**)(void))(v344 + 1848);
    if ( v361 )
    {
      v361();
    }
  }
  v362 = (unsigned __int64)*v226;
  if ( !*v226 )
  {
    v362 = PsGetCurrentProcessWin32Process(v344);
    if ( v362 )
    {
      v362 &= -(__int64)(*(_QWORD *)v362 != 0LL);
    }
  }
  CLastWokenThread::OnDestroyed(*(PULONG_PTR *)(*(_QWORD *)(v362 + 1208) + 3048LL), (const struct tagTHREADINFO *)v1);
  v365 = W32GetUserSessionState(v364, v363);
  v369 = v365;
  if ( *(_QWORD *)(v365 + 20256) == v1 )
  {
    *(_QWORD *)(v365 + 20256) = 0LL;
  }
  v370 = v425;
  v371 = *(unsigned int *)v425;
  if ( (v371 & 0x2000) != 0 )
  {
    DelegationAPI::ScrubDelegateThreadWindows((DelegationAPI *)v1, v366);
  }
  if ( (*v370 & 0x2000000000LL) != 0 )
  {
    DelegationAPI::ScrubShellHandwritingDelegateThread((DelegationAPI *)v1, v366);
  }
  if ( *(_QWORD *)(v1 + 472) )
  {
    v373 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v371, v366, v367, v368) + 48);
    v376 = *(__int64 (**)(void))(v373 + 1192);
    if ( v376 )
    {
      v25 = v376();
    }
    if ( v25 >= 0 )
    {
      v377 = *(_QWORD *)(v1 + 472);
      v378 = *(void (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v373, v372, v374, v375)
                                                                   + 48)
                                                       + 1200LL);
      if ( v378 )
      {
        v378(v377, v1);
      }
    }
    ++*(_DWORD *)(*(_QWORD *)(v1 + 472) + 504LL);
    zzzDestroyQueue(*(tagQ **)(v1 + 472), (tagTHREADINFO *)v1);
  }
  if ( *(_QWORD *)(v1 + 704) )
  {
    tagTHREADINFO::AssignQueueWorker(v1, 0LL, 576, 1784, 704);
  }
  if ( *v424 )
  {
    v379 = (struct tagTHREADINFO *)(v1 + 784);
    v366 = *(struct tagTHREADINFO **)(v1 + 784);
    v380 = *(struct tagTHREADINFO ***)(v1 + 792);
    if ( *((_QWORD *)v366 + 1) != v1 + 784 || *v380 != v379 )
    {
      __fastfail(3u);
    }
    *v380 = v366;
    *((_QWORD *)v366 + 1) = v380;
    *(_QWORD *)(v1 + 792) = v1 + 784;
    *(_QWORD *)v379 = v379;
  }
  FreeMessageList(v1 + 856, (__int64)v366, v367, v368);
  v384 = (char *)(W32GetUserSessionState(v382, v381) + 17960);
  while ( 1 )
  {
    v385 = *(char **)v384;
    if ( !*(_QWORD *)v384 )
    {
      break;
    }
    if ( *((_QWORD *)v385 + 1) == v1 || *((_QWORD *)v385 + 2) == v1 )
    {
      *(_QWORD *)v384 = *(_QWORD *)v385;
      GreDeleteFastMutex(v385);
    }
    else
    {
      v384 = *(char **)v384;
    }
  }
  MarkThreadsObjects(v1, v383);
  if ( *(_QWORD *)(W32GetUserSessionState(v387, v386) + 56616) == v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v389, v388) + 56616) = 0LL;
    W32GetUserSessionState(v391, v390);
  }
  if ( *(_QWORD *)(v369 + 20256) == v1 )
  {
    *(_QWORD *)(v369 + 20256) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v389, v388) + 50752) == v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v393, v392) + 50752) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v393, v392) + 20120) == v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v395, v394) + 20120) = 0LL;
  }
  v397 = *(tagQ **)(v1 + 472);
  if ( v397 && !tagQ::IsAnyThreadAttached(v397) )
  {
    v400 = *(_QWORD *)(W32GetUserSessionState(v398, v394) + 20064);
    if ( v400 == *(_QWORD *)(v1 + 472) )
    {
      *(_QWORD *)(W32GetUserSessionState(v400, v399) + 20064) = 0LL;
    }
    v402 = *(_QWORD *)(W32GetUserSessionState(v400, v399) + 20072);
    if ( v402 == *(_QWORD *)(v1 + 472) )
    {
      *(_QWORD *)(W32GetUserSessionState(v402, v401) + 20072) = 0LL;
    }
    v403 = *(_QWORD *)(W32GetUserSessionState(v402, v401) + 20360);
    if ( v403 == *(_QWORD *)(v1 + 472) )
    {
      *(_QWORD *)(W32GetUserSessionState(v403, v394) + 20360) = 0LL;
    }
  }
  v404 = v426[0];
  if ( v426[0] )
  {
    v396 = *(void **)(v1 + 488);
    if ( v396 )
    {
      if ( v396 != (void *)(v1 + 1104) )
      {
        RtlFreeHeap(*((PVOID *)v426[0] + 17), 0, v396);
        *(_QWORD *)(v1 + 488) = v1 + 1104;
      }
    }
  }
  if ( IsInputThread((__int64)v404, v394, (__int64)v396) )
  {
    v407 = W32GetUserSessionState(v406, v405);
    CInputThreadBase::RevokeThreadAsInput(*(CInputThreadBase **)(v407 + 19944));
  }
  if ( IsKSTThread(v406, v405) )
  {
    InputTraceLogging::KST::RevokeThreadAsKST();
    v410 = W32GetUserSessionState(v409, v408);
    CInputThreadBase::RevokeThreadAsInput(*(CInputThreadBase **)(v410 + 3104));
  }
  if ( (_InterlockedCompareExchange(v429, 0, 0) & 4) != 0 && *(_QWORD *)(v1 + 528) )
  {
    GreDeleteFastMutex(*(char **)(v1 + 528));
    *(_QWORD *)(v1 + 528) = 0LL;
  }
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)v426);
  v413 = *(_DWORD *)(W32GetUserSessionState(v412, v411) + 50968);
  if ( v413 == (unsigned int)PsGetCurrentThreadId() )
  {
    v416 = W32GetUserSessionState(v415, v414);
    DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)(v416 + 51024));
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v415, &CompleteGuiThreadExecution, &W32kControlGuid);
  }
  while ( 1 )
  {
    v417 = *(_QWORD **)(v1 + 1768);
    if ( !v417 )
    {
      break;
    }
    *(_QWORD *)(v1 + 1768) = *v417;
    if ( (_UNKNOWN *)*(v417 - 1) != &gSmartObjNullRef && !--*(_DWORD *)(*(v417 - 1) + 8LL) )
    {
      if ( *(_BYTE *)(*(v417 - 1) + 12LL) )
      {
        v418 = (char *)*(v417 - 1);
        v419 = W32GetUserSessionState(v415, v414);
        Win32FreeToPagedLookasideListImpl(*(char **)(v419 + 43760), v418, v420);
      }
    }
  }
  v421 = W32GetUserSessionState(v415, v414);
  --*(_DWORD *)(v421 + 37600);
  *v370 |= 0x80uLL;
  if ( tagTHREADINFO::IsAnyPriorityFloorSet((tagTHREADINFO *)v1) )
  {
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
  if ( v432[0] )
  {
    --*(_DWORD *)(v433 + 28);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v430);
}
