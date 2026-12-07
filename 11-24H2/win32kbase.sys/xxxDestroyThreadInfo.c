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
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 (*v87)(void); // rax
  int v88; // eax
  void (__fastcall *v89)(ULONG_PTR); // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 (*v94)(void); // rax
  int v95; // eax
  void (__fastcall *v96)(ULONG_PTR); // rax
  void (__fastcall *v97)(ULONG_PTR); // rax
  _QWORD *ProcessWindowStation; // rax
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // r9
  _QWORD *v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 (*v111)(void); // rax
  int v112; // eax
  void (__fastcall *v113)(_QWORD *); // rax
  __int64 v114; // r14
  __int64 v115; // rbx
  struct tagTHREADINFO *v116; // rax
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // r9
  struct tagTHREADINFO *v120; // rcx
  int v121; // eax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // r9
  __int64 (*v126)(void); // rax
  int v127; // eax
  __int64 v128; // rbx
  void (__fastcall *v129)(__int64, __int64); // rax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // r9
  __int64 v133; // rcx
  __int64 (*v134)(void); // rax
  int v135; // eax
  __int64 v136; // rbx
  void (__fastcall *v137)(__int64, __int64); // rax
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // r9
  __int64 (*v142)(void); // rax
  int v143; // eax
  __int64 v144; // rbx
  void (__fastcall *v145)(__int64); // rax
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // r9
  __int64 (*v150)(void); // rax
  int v151; // eax
  __int64 v152; // rbx
  void (__fastcall *v153)(__int64); // rax
  __int64 v154; // rbx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rdx
  __int64 v162; // rcx
  void *v163; // rbx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 *v166; // rcx
  __int64 v167; // rcx
  __int64 (*v168)(void); // rax
  int v169; // eax
  void (__fastcall *v170)(ULONG_PTR, __int64); // rax
  ULONG_PTR *v171; // r14
  __int64 *v172; // rcx
  __int64 v173; // rdx
  __int64 v174; // r8
  __int64 v175; // rdx
  __int64 v176; // r8
  ULONG_PTR v177; // rbx
  __int64 v178; // rdx
  __int64 v179; // rcx
  struct tagPROCESSINFO *v180; // rax
  __int64 (*v181)(void); // rax
  int v182; // eax
  __int64 v183; // rbx
  void (__fastcall *v184)(ULONG_PTR, __int64); // rax
  __int64 v185; // rbx
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // r8
  __int64 v189; // r9
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // r8
  __int64 v193; // r9
  __int64 (*v194)(void); // rax
  int v195; // eax
  void (__fastcall *v196)(__int64); // rax
  __int64 (*v197)(void); // rax
  int v198; // eax
  void (__fastcall *v199)(ULONG_PTR); // rax
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // r8
  __int64 v203; // r9
  __int64 (*v204)(void); // rax
  int v205; // eax
  void (__fastcall *v206)(ULONG_PTR); // rax
  const signed __int64 *v207; // rbx
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rcx
  LONG v213; // ebx
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // rax
  __int64 v217; // rdx
  __int64 v218; // rcx
  _QWORD *v219; // rcx
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // r8
  __int64 v223; // rdx
  void *v224; // rcx
  __int64 v225; // r8
  int v226; // r12d
  __int64 v227; // r9
  __int64 v228; // rbx
  __int64 v229; // rax
  struct tagPROCESSINFO *v230; // rcx
  struct tagPROCESSINFO **v231; // r13
  __int64 v232; // rdx
  __int64 v233; // rcx
  __int64 v234; // rdx
  __int64 v235; // rcx
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r8
  __int64 v239; // r9
  __int64 v240; // rdx
  __int64 v241; // rcx
  __int64 v242; // r8
  __int64 v243; // r9
  __int64 (*v244)(void); // rax
  int v245; // eax
  void (__fastcall *v246)(ULONG_PTR); // rax
  __int64 v247; // rdx
  __int64 v248; // rcx
  __int64 v249; // r8
  __int64 v250; // r9
  __int64 (*v251)(void); // rax
  int v252; // eax
  void (*v253)(void); // rax
  __int64 v254; // rdx
  __int64 v255; // rcx
  __int64 v256; // r8
  __int64 v257; // r9
  __int64 (*v258)(void); // rax
  int v259; // eax
  void (*v260)(void); // rax
  __int64 v261; // rdx
  __int64 v262; // rcx
  _QWORD *v263; // rbx
  __int64 v264; // r8
  __int64 v265; // r9
  _QWORD *v266; // r14
  __int64 (*v267)(void); // rax
  int v268; // eax
  __int64 v269; // rdx
  __int64 v270; // rcx
  __int64 v271; // r8
  __int64 v272; // r9
  __int64 (*v273)(void); // rax
  int v274; // eax
  void (*v275)(void); // rax
  __int64 v276; // rax
  __int64 v277; // rdx
  __int64 v278; // rcx
  __int64 v279; // r8
  __int64 v280; // r9
  __int64 v281; // rdx
  __int64 v282; // rcx
  __int64 v283; // r8
  __int64 v284; // r9
  __int64 (*v285)(void); // rax
  int v286; // eax
  void (__fastcall *v287)(ULONG_PTR); // rax
  __int64 v288; // rdx
  __int64 v289; // rcx
  __int64 v290; // rdx
  __int64 v291; // rcx
  __int64 v292; // r8
  __int64 v293; // r9
  __int64 v294; // rdx
  __int64 v295; // rcx
  __int64 v296; // rbx
  __int64 v297; // rdx
  __int64 v298; // rcx
  __int64 v299; // r8
  __int64 v300; // r9
  __int64 (*v301)(void); // rax
  int v302; // eax
  struct tagPROCESSINFO *v303; // rbx
  void (__fastcall *v304)(struct tagPROCESSINFO *); // rax
  __int64 v305; // rdx
  __int64 v306; // r8
  __int64 v307; // r9
  __int64 v308; // rcx
  __int64 v309; // rdx
  __int64 v310; // rcx
  __int64 v311; // r8
  __int64 v312; // r9
  __int64 (*v313)(void); // rax
  int v314; // eax
  void (__fastcall *v315)(ULONG_PTR); // rax
  __int64 v316; // rdx
  int v317; // eax
  void **v318; // r14
  void *v319; // rbx
  __int64 v320; // rdx
  __int64 v321; // r8
  __int64 v322; // r9
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v324; // r8
  __int64 v325; // rax
  __int64 v326; // rdx
  __int64 v327; // rcx
  __int64 v328; // rax
  __int64 v329; // rdx
  __int64 v330; // rcx
  __int64 v331; // r8
  __int64 v332; // r9
  __int64 v333; // rdx
  __int64 v334; // rcx
  __int64 v335; // r8
  __int64 v336; // r9
  __int64 (*v337)(void); // rax
  int v338; // eax
  void (__fastcall *v339)(ULONG_PTR); // rax
  __int64 v340; // rdx
  void *v341; // rcx
  void *v342; // rcx
  __int64 v343; // rdx
  __int64 v344; // rcx
  __int64 v345; // rax
  __int64 v346; // rdx
  __int64 v347; // r8
  __int64 v348; // rdx
  __int64 v349; // rcx
  __int64 v350; // r8
  __int64 v351; // r9
  __int64 v352; // rdx
  __int64 v353; // rcx
  __int64 v354; // r8
  __int64 v355; // r9
  __int64 (*v356)(void); // rax
  int v357; // eax
  _QWORD *v358; // rbx
  __int64 v359; // rax
  __int64 v360; // r8
  __int64 v361; // r9
  __int64 v362; // rdx
  __int64 v363; // rcx
  __int64 v364; // r8
  __int64 v365; // r9
  void (*v366)(void); // rax
  unsigned __int64 v367; // rax
  __int64 v368; // rdx
  __int64 v369; // rcx
  __int64 v370; // rax
  struct tagTHREADINFO *v371; // rdx
  __int64 v372; // r8
  __int64 v373; // r9
  __int64 v374; // r14
  const signed __int64 *v375; // r13
  __int64 v376; // rcx
  __int64 v377; // rdx
  __int64 v378; // rcx
  __int64 v379; // r8
  __int64 v380; // r9
  __int64 (*v381)(void); // rax
  __int64 v382; // rbx
  void (__fastcall *v383)(__int64, ULONG_PTR); // rax
  struct tagTHREADINFO *v384; // rax
  struct tagTHREADINFO **v385; // rcx
  __int64 v386; // rdx
  __int64 v387; // rcx
  __int64 v388; // rdx
  char *v389; // rbx
  char *v390; // rcx
  __int64 v391; // rdx
  __int64 v392; // rcx
  __int64 v393; // rdx
  __int64 v394; // rcx
  __int64 v395; // rdx
  __int64 v396; // rcx
  __int64 v397; // rdx
  __int64 v398; // rcx
  __int64 v399; // rdx
  __int64 v400; // rcx
  void *v401; // r8
  tagQ *v402; // rcx
  __int64 v403; // rcx
  __int64 v404; // rdx
  __int64 v405; // rcx
  __int64 v406; // rdx
  __int64 v407; // rcx
  __int64 v408; // rcx
  void *v409; // rcx
  __int64 v410; // rdx
  __int64 v411; // rcx
  __int64 v412; // r8
  __int64 v413; // rax
  __int64 v414; // rdx
  __int64 v415; // rcx
  __int64 v416; // rax
  __int64 v417; // rdx
  __int64 v418; // rcx
  int v419; // ebx
  __int64 v420; // rdx
  __int64 v421; // rcx
  __int64 v422; // rax
  _QWORD *v423; // rbx
  char *v424; // rbx
  __int64 v425; // rax
  __int64 v426; // r8
  __int64 v427; // rax
  signed __int32 v428[8]; // [rsp+0h] [rbp-168h] BYREF
  char *v429[2]; // [rsp+60h] [rbp-108h] BYREF
  void **v430; // [rsp+70h] [rbp-F8h]
  const signed __int64 *v431; // [rsp+78h] [rbp-F0h]
  void *v432[6]; // [rsp+80h] [rbp-E8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v433; // [rsp+B0h] [rbp-B8h]
  _QWORD *v434; // [rsp+B8h] [rbp-B0h]
  volatile signed __int32 *v435; // [rsp+C0h] [rbp-A8h]
  char v436[8]; // [rsp+C8h] [rbp-A0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v437; // [rsp+D0h] [rbp-98h]
  char v438[8]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v439; // [rsp+E0h] [rbp-88h]
  _QWORD v440[2]; // [rsp+100h] [rbp-68h] BYREF
  _QWORD v441[11]; // [rsp+110h] [rbp-58h] BYREF
  _DWORD *Address; // [rsp+170h] [rbp+8h]
  int v443; // [rsp+178h] [rbp+10h] BYREF
  __int64 v444; // [rsp+180h] [rbp+18h] BYREF
  struct tagPROCESSINFO **v445; // [rsp+188h] [rbp+20h]

  v436[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v436, 0LL, 0x14u, 0);
  v433 = v437;
  v0 = PtiCurrent();
  v1 = (ULONG_PTR)v0;
  v432[1] = v0;
  v445 = (struct tagPROCESSINFO **)((char *)v0 + 464);
  v2 = *((_QWORD *)v0 + 58);
  v432[2] = (void *)v2;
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
  v430 = (void **)((char *)v0 + 496);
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
  v435 = (volatile signed __int32 *)((char *)v0 + 536);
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
    if ( *(struct tagPROCESSINFO **)(*v12 + 5408) == *v445 )
    {
      for ( i = *((_QWORD *)*v445 + 42); i && (i == v1 || *(_QWORD *)(i + 496) != v70); i = *(_QWORD *)(i + 712) )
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
  v431 = (const signed __int64 *)(v1 + 1376);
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
  v84 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v82, v79, v80, v81) + 48);
  v87 = *(__int64 (**)(void))(v84 + 1496);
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
    v84 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
    v89 = *(void (__fastcall **)(ULONG_PTR))(v84 + 1504);
    if ( v89 )
    {
      v89(v1);
    }
  }
  v434 = (_QWORD *)(v1 + 720);
  if ( *(_QWORD *)(v1 + 720) )
  {
    v91 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
    v94 = *(__int64 (**)(void))(v91 + 1512);
    if ( v94 )
    {
      v95 = v94();
    }
    else
    {
      v95 = -1073741637;
    }
    if ( v95 >= 0 )
    {
      v91 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v91, v90, v92, v93) + 48);
      v96 = *(void (__fastcall **)(ULONG_PTR))(v91 + 1520);
      if ( v96 )
      {
        v96(v1);
      }
    }
    if ( *(_QWORD *)(v1 + 720) )
    {
      v97 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v91, v90, v92, v93) + 48) + 5064LL);
      if ( v97 )
      {
        v97(v1);
      }
    }
  }
  ProcessWindowStation = (_QWORD *)ApiSetEditionGetProcessWindowStation();
  v102 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v441, ProcessWindowStation);
    if ( v102[10] == v1 )
    {
      v108 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v104, v103, v105, v106) + 48);
      v111 = *(__int64 (**)(void))(v108 + 1528);
      v112 = v111 ? v111() : -1073741637;
      if ( v112 >= 0 )
      {
        v113 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v108, v107, v109, v110) + 48)
                                               + 1536LL);
        if ( v113 )
        {
          v113(v102);
        }
      }
    }
    if ( v102[11] == v1 )
    {
      v102[11] = 0LL;
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v441);
  }
  while ( *(_QWORD *)(v1 + 656) )
  {
    SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v429);
    v114 = *(_QWORD *)(v1 + 656);
    v115 = *(_QWORD *)v114;
    if ( *(_QWORD *)v114 != *(_QWORD *)v429[0] )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(v429);
      if ( v115 )
      {
        v429[0] = *(char **)(v115 + 88);
        ++*((_DWORD *)v429[0] + 2);
      }
      else
      {
        v429[0] = (char *)&gSmartObjNullRef;
      }
    }
    v444 = v114;
    v116 = PtiCurrent();
    v120 = *(struct tagTHREADINFO **)(v114 + 32);
    if ( v116 == v120 )
    {
      ++*(_DWORD *)(v114 + 40);
    }
    else
    {
      v444 = 0LL;
    }
    if ( (struct tagTHREADINFO *)v1 != v120 )
    {
      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v444, v117, v118, v119);
      SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v429);
      break;
    }
    v121 = *(_DWORD *)(v114 + 8);
    if ( (v121 & 0x100) != 0 )
    {
      v123 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v120, v117, v118, v119) + 48);
      v126 = *(__int64 (**)(void))(v123 + 1560);
      if ( v126 )
      {
        v127 = v126();
      }
      else
      {
        v127 = -1073741637;
      }
      if ( v127 >= 0 )
      {
        v128 = *(_QWORD *)v429[0];
        v123 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v123, v122, v124, v125) + 48);
        v129 = *(void (__fastcall **)(__int64, __int64))(v123 + 1568);
        if ( v129 )
        {
          v129(v114, v128);
        }
      }
LABEL_117:
      if ( v444 )
      {
        *(_DWORD *)(v444 + 40) = 0;
        v444 = 0LL;
      }
      if ( (int)IsxxxMNEndMenuStateSupported(v123, v122, v124, v125) >= 0 )
      {
        xxxMNEndMenuState(v114, v130, v131, v132);
      }
      goto LABEL_121;
    }
    *(_DWORD *)(v114 + 8) = v121 & 0xFFFFFFFB;
    *(_DWORD *)(*(_QWORD *)(v1 + 472) + 500LL) &= ~0x100000u;
    v133 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v120, v117, v118, v119) + 48);
    v134 = *(__int64 (**)(void))(v133 + 1608);
    if ( v134 )
    {
      v135 = v134();
    }
    else
    {
      v135 = -1073741637;
    }
    if ( v135 >= 0 )
    {
      v136 = *(_QWORD *)v429[0];
      v137 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v133, v122, v124, v125)
                                                                 + 48)
                                                     + 1616LL);
      if ( v137 )
      {
        v137(v136, v114);
      }
    }
    v123 = *(_QWORD *)v429[0];
    if ( (**(_DWORD **)v429[0] & 1) != 0 )
    {
      goto LABEL_117;
    }
    v123 = *(_QWORD *)v429[0];
    if ( (**(_DWORD **)v429[0] & 0x8000) != 0 )
    {
      goto LABEL_117;
    }
    if ( v444 )
    {
      *(_DWORD *)(v444 + 40) = 0;
      v444 = 0LL;
    }
    v139 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v123, v122, v124, v125) + 48);
    v142 = *(__int64 (**)(void))(v139 + 1624);
    if ( v142 )
    {
      v143 = v142();
    }
    else
    {
      v143 = -1073741637;
    }
    if ( v143 >= 0 )
    {
      v144 = *(_QWORD *)v429[0];
      v139 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v139, v138, v140, v141) + 48);
      v145 = *(void (__fastcall **)(__int64))(v139 + 1632);
      if ( v145 )
      {
        v145(v144);
      }
    }
    v147 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v139, v138, v140, v141) + 48);
    v150 = *(__int64 (**)(void))(v147 + 1640);
    if ( v150 )
    {
      v151 = v150();
    }
    else
    {
      v151 = -1073741637;
    }
    if ( v151 >= 0 )
    {
      v152 = *(_QWORD *)v429[0];
      v153 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v147, v146, v148, v149) + 48)
                                            + 1648LL);
      if ( v153 )
      {
        v153(v152);
      }
    }
    if ( (**(_DWORD **)v429[0] & 0x40000000) != 0 )
    {
      v162 = *(_QWORD *)v429[0];
      **(_DWORD **)v429[0] &= ~0x20000000u;
    }
    else
    {
      v154 = *(_QWORD *)v429[0];
      if ( v154 == W32GetUserSessionState(*(_QWORD *)v429[0], v146) + 53304 )
      {
        v157 = W32GetUserSessionState(v156, v155);
        *(_DWORD *)(v157 + 54352) &= ~0x800000u;
        v160 = W32GetUserSessionState(v159, v158);
        NullifyLookasideRef(*(_DWORD **)(v160 + 53392), v161);
      }
      else
      {
        v163 = *(void **)v429[0];
        NullifyLookasideRef(*(_DWORD **)(*(_QWORD *)v429[0] + 88LL), v155);
        v166 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v165, v164) + 20984) + 32LL);
        if ( v166 )
        {
          NSInstrumentation::CTypeIsolation<24576,96>::Free(v166, v163);
        }
        if ( *(_QWORD *)v429[0] != *(_QWORD *)v114 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3010);
        }
        v162 = *(_QWORD *)v429[0];
        if ( *(_QWORD *)v429[0] == *(_QWORD *)v114 )
        {
          *(_QWORD *)v114 = 0LL;
        }
      }
    }
    v167 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v162, v146, v148, v149) + 48);
    v168 = *(__int64 (**)(void))(v167 + 1592);
    if ( v168 )
    {
      v169 = v168();
    }
    else
    {
      v169 = -1073741637;
    }
    if ( v169 >= 0 )
    {
      v170 = *(void (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v167, v130, v131, v132)
                                                                   + 48)
                                                       + 1600LL);
      if ( v170 )
      {
        v170(v1, v114);
      }
    }
LABEL_121:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v444, v130, v131, v132);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v429);
  }
  v171 = (ULONG_PTR *)(v1 + 760);
  v432[5] = (void *)(v1 + 760);
  v172 = *(__int64 **)(v1 + 760);
  if ( v172 )
  {
    HMAssignmentUnlock(v172 + 2, v99, v100);
    HMAssignmentUnlock((__int64 *)(*v171 + 24), v173, v174);
    HMAssignmentUnlock((__int64 *)(*v171 + 8), v175, v176);
    v177 = *v171;
    v172 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v179, v178) + 20984) + 40LL);
    if ( v172 )
    {
      NSInstrumentation::CTypeIsolation<28672,112>::Free(v172, v177);
    }
    *v171 = 0LL;
  }
  v180 = *v445;
  if ( *v445 && *((_QWORD *)v180 + 43) == v1 )
  {
    *((_QWORD *)v180 + 43) = 0LL;
  }
  while ( *(_QWORD *)(v1 + 672) )
  {
    v172 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v172, v99, v100, v101) + 48);
    v181 = (__int64 (*)(void))v172[207];
    if ( v181 )
    {
      v182 = v181();
    }
    else
    {
      v182 = -1073741637;
    }
    if ( v182 >= 0 )
    {
      v183 = *(_QWORD *)(v1 + 672);
      v172 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v172, v99, v100, v101) + 48);
      v184 = (void (__fastcall *)(ULONG_PTR, __int64))v172[208];
      if ( v184 )
      {
        v184(v1, v183);
      }
    }
  }
  if ( (_InterlockedCompareExchange(v18, 0, 0) & 0x800) != 0 )
  {
    v172 = (__int64 *)*((_QWORD *)*v430 + 1);
    v185 = v172[3];
    if ( v185 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v440, v1, v172[3]);
      v191 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v187, v186, v188, v189) + 48);
      v194 = *(__int64 (**)(void))(v191 + 1672);
      if ( v194 )
      {
        v195 = v194();
      }
      else
      {
        v195 = -1073741637;
      }
      if ( v195 >= 0 )
      {
        v196 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v191, v190, v192, v193) + 48)
                                              + 1680LL);
        if ( v196 )
        {
          v196(v185);
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v440);
    }
  }
  if ( *v445 && *((_QWORD *)*v445 + 103) )
  {
    v172 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v172, v99, v100, v101) + 48);
    v197 = (__int64 (*)(void))v172[211];
    v198 = v197 ? v197() : -1073741637;
    if ( v198 >= 0 )
    {
      v172 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v172, v99, v100, v101) + 48);
      v199 = (void (__fastcall *)(ULONG_PTR))v172[212];
      if ( v199 )
      {
        v199(v1);
      }
    }
  }
  v201 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v172, v99, v100, v101) + 48);
  v204 = *(__int64 (**)(void))(v201 + 1704);
  if ( v204 )
  {
    v205 = v204();
  }
  else
  {
    v205 = -1073741637;
  }
  if ( v205 >= 0 )
  {
    v201 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v201, v200, v202, v203) + 48);
    v206 = *(void (__fastcall **)(ULONG_PTR))(v201 + 1712);
    if ( v206 )
    {
      v206(v1);
    }
  }
  v207 = v431;
  if ( (*v431 & 0x400000) != 0 )
  {
    *v431 &= ~0x400000uLL;
    if ( *(_BYTE *)(W32GetUserSessionState(v201, v200) + 20416) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3111);
    }
    *(_BYTE *)(W32GetUserSessionState(v209, v208) + 20416) = 0;
    if ( *(_DWORD *)(W32GetUserSessionState(v211, v210) + 20432) )
    {
      v213 = *(_DWORD *)(W32GetUserSessionState(v212, v200) + 20432);
      v216 = W32GetUserSessionState(v215, v214);
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v216 + 20424), 0, v213, 0);
      *(_DWORD *)(W32GetUserSessionState(v218, v217) + 20432) = 0;
      v207 = v431;
    }
  }
  v219 = *(_QWORD **)(v1 + 1576);
  if ( v219 )
  {
    CleanupRimDevObjInUserModeCallback(v219);
    *(_QWORD *)(v1 + 1576) = 0LL;
  }
  if ( IsInputThread((__int64)v219, v200, v202) )
  {
    UserDeactivateMITInputProcessing(v221, v220);
  }
  if ( IsKSTThread(v221, v220, v222) )
  {
    DeactivateKSTInputProcessingHelper();
  }
  if ( _bittest64(v207, 0x28u) )
  {
    if ( v2 )
    {
      CoreMessagingKPort::CleanUpRoutingInfoForThread(
        *(CoreMessagingKPort **)(*(_QWORD *)(v2 + 1208) + 59672LL),
        (PETHREAD *)v1);
      goto LABEL_214;
    }
LABEL_217:
    v226 = 0;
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
    v226 = 1;
    if ( *(_QWORD *)(v1 + 712) )
    {
      goto LABEL_217;
    }
  }
  if ( v2 )
  {
    if ( *(_WORD *)(*(_QWORD *)(v1 + 528) + 154LL) )
    {
      v224 = (void *)*(unsigned __int16 *)(*(_QWORD *)(v1 + 528) + 154LL);
      v225 = 0xFFFFLL;
      v223 = (unsigned int)(0xFFFF - (_DWORD)v224);
      if ( *(unsigned __int16 *)(v2 + 804) >= (int)v223 )
      {
        *(_WORD *)(v2 + 804) = -1;
      }
      else
      {
        v224 = (void *)*(unsigned __int16 *)(*(_QWORD *)(v1 + 528) + 154LL);
        *(_WORD *)(v2 + 804) += (_WORD)v224;
      }
    }
    if ( v226 )
    {
      v225 = *(unsigned __int16 *)(v2 + 804);
      if ( (_WORD)v225 )
      {
        if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x200000000000LL) )
        {
          v443 = v225;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1402AD018,
            byte_1402845B4,
            v225,
            v227,
            (__int64)&v443);
        }
      }
    }
  }
  if ( v226 )
  {
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 808) & 0x200000) != 0 )
      {
        RIMIDEProcessRemoveInjectionDevices(v2, v223);
        v228 = *(_QWORD *)(v2 + 888);
        if ( v228 )
        {
          *(_QWORD *)(v228 + 96) = 0LL;
          v224 = *(void **)(v228 + 88);
          if ( v224 )
          {
            ZwClose(v224);
            *(_QWORD *)(v228 + 88) = 0LL;
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 808) & 0x2000000) != 0 )
      {
        v229 = W32GetUserSessionState(v224, v223);
        CInputConfig::zzzCleanupInputSpaces(*(CInputConfig ***)(v229 + 19824), (const struct tagPROCESSINFO *)v2);
      }
    }
    v230 = *(struct tagPROCESSINFO **)(W32GetUserSessionState(v224, v223) + 44432);
    v231 = v445;
    if ( v230 == *v445 && !*(_DWORD *)(W32GetUserSessionState(v230, v223) + 44468) )
    {
      xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4u, 0LL, 0, 0LL, 0LL, 0LL, v433, 0LL);
      W32GetUserSessionState(v233, v232);
    }
    if ( *v231 && (unsigned int)IsCurrentProcessDwm() )
    {
      xxxDwmProcessShutdown(1LL, v223);
    }
  }
  else
  {
    v231 = v445;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v438, v223, v225);
  if ( *(_QWORD *)(W32GetUserSessionState(v235, v234) + 20120) == v1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3298);
  }
  if ( *v434 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3299);
  }
  if ( *v171 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3300);
  }
  v241 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v237, v236, v238, v239) + 48);
  v244 = *(__int64 (**)(void))(v241 + 1720);
  if ( v244 )
  {
    v245 = v244();
  }
  else
  {
    v245 = -1073741637;
  }
  if ( v245 >= 0 )
  {
    v241 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v241, v240, v242, v243) + 48);
    v246 = *(void (__fastcall **)(ULONG_PTR))(v241 + 1728);
    if ( v246 )
    {
      v246(v1);
    }
  }
  v248 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v241, v240, v242, v243) + 48);
  v251 = *(__int64 (**)(void))(v248 + 2840);
  if ( v251 )
  {
    v252 = v251();
  }
  else
  {
    v252 = -1073741637;
  }
  if ( v252 >= 0 )
  {
    v248 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v248, v247, v249, v250) + 48);
    v253 = *(void (**)(void))(v248 + 2848);
    if ( v253 )
    {
      v253();
    }
  }
  v255 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v248, v247, v249, v250) + 48);
  v258 = *(__int64 (**)(void))(v255 + 1736);
  if ( v258 )
  {
    v259 = v258();
  }
  else
  {
    v259 = -1073741637;
  }
  if ( v259 >= 0 )
  {
    v255 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v255, v254, v256, v257) + 48);
    v260 = *(void (**)(void))(v255 + 1744);
    if ( v260 )
    {
      v260();
    }
  }
  v263 = *(_QWORD **)(W32GetUserSessionState(v255, v254) + 50760);
  if ( v263 )
  {
    do
    {
      v266 = (_QWORD *)*v263;
      if ( v263[3] == v1 )
      {
        v262 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v262, v261, v264, v265) + 48);
        v267 = *(__int64 (**)(void))(v262 + 1752);
        v268 = v267 ? v267() : -1073741637;
        if ( v268 >= 0 )
        {
          FreeHwndList((__int64)v263, v261, v264, v265);
        }
      }
      v263 = v266;
    }
    while ( v266 );
  }
  v270 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v262, v261, v264, v265) + 48);
  v273 = *(__int64 (**)(void))(v270 + 1768);
  if ( v273 )
  {
    v274 = v273();
  }
  else
  {
    v274 = -1073741637;
  }
  if ( v274 >= 0 )
  {
    v270 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v270, v269, v271, v272) + 48);
    v275 = *(void (**)(void))(v270 + 1776);
    if ( v275 )
    {
      v275();
    }
  }
  v276 = W32GetUserSessionState(v270, v269);
  CActivationObjectManager::OnThreadTermination(*(CActivationObjectManager **)(v276 + 20040));
  DestroyThreadsObjects();
  v282 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v278, v277, v279, v280) + 48);
  v285 = *(__int64 (**)(void))(v282 + 1784);
  if ( v285 )
  {
    v286 = v285();
  }
  else
  {
    v286 = -1073741637;
  }
  if ( v286 >= 0 )
  {
    v287 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v282, v281, v283, v284) + 48)
                                            + 1792LL);
    if ( v287 )
    {
      v287(v1);
    }
  }
  HMAssignmentUnlock((__int64 *)(v1 + 480), v281, v283);
  if ( *(_DWORD *)(W32GetUserSessionState(v289, v288) + 37600) == 1 )
  {
    *(_DWORD *)(W32GetUserSessionState(v291, v290) + 2720) = 0;
    _InterlockedOr(v428, 0);
    CleanupResources(v295, v294);
  }
  if ( v226 )
  {
    if ( (*((_DWORD *)*v231 + 3) & 0x1000000) != 0 )
    {
      v296 = *(_QWORD *)(v1 + 512);
      if ( v296 )
      {
        if ( *(_QWORD *)(v296 + 168) && (int)Is_PostMessageSupported(v291, v290, v292, v293) >= 0 )
        {
          PostMessage(*(_QWORD *)(v296 + 168), 1114LL, v292, v293);
        }
      }
    }
    v298 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v291, v290, v292, v293) + 48);
    v301 = *(__int64 (**)(void))(v298 + 1816);
    if ( v301 )
    {
      v302 = v301();
    }
    else
    {
      v302 = -1073741637;
    }
    if ( v302 >= 0 )
    {
      v303 = *v231;
      v304 = *(void (__fastcall **)(struct tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                            v298,
                                                                            v297,
                                                                            v299,
                                                                            v300)
                                                                        + 48)
                                                            + 1824LL);
      if ( v304 )
      {
        v304(v303);
      }
    }
    *((_DWORD *)*v231 + 3) &= ~0x2000u;
    *((_DWORD *)*v231 + 3) &= ~0x10000000u;
    Address = *(_DWORD **)(*(_QWORD *)(v1 + 528) + 208LL);
    if ( Address )
    {
      ProbeForWrite(Address, 4uLL, 4u);
      *Address = 0;
    }
    DestroyProcessesObjects(*v231);
  }
  HMAssignmentUnlock((__int64 *)(v1 + 840), v290, v292);
  v308 = *(_QWORD *)(v1 + 1672);
  if ( v308 )
  {
    GreDeleteFastMutex((char *)v308);
    *(_QWORD *)(v1 + 1672) = 0LL;
  }
  if ( !*(_QWORD *)(v1 + 472) )
  {
    goto LABEL_319;
  }
  v310 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v308, v305, v306, v307) + 48);
  v313 = *(__int64 (**)(void))(v310 + 3448);
  if ( v313 )
  {
    v314 = v313();
  }
  else
  {
    v314 = -1073741637;
  }
  if ( v314 >= 0 )
  {
    v315 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v310, v309, v311, v312) + 48)
                                            + 3456LL);
    if ( v315 )
    {
      v315(v1);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v1 + 472) + 496LL) -= *(_DWORD *)(v1 + 800),
        v316 = *(_QWORD *)(v1 + 472),
        v317 = 0,
        (v308 = *(_QWORD *)(v316 + 568)) != 0)
    && (v317 = 1, *(_QWORD *)(v308 + 1776))
    || (v308 = *(_QWORD *)(v316 + 576)) != 0 && ((unsigned int)(v317 + 1) > 1 || *(_QWORD *)(v308 + 1784)) )
  {
    v318 = v430;
    v319 = *v430;
    *(_QWORD *)(W32GetUserSessionState(v308, v316) + 17968) = v319;
    ApiSetEditionSystemGenerateMove(0LL, v320, v321, v322);
  }
  else
  {
LABEL_319:
    v318 = v430;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v308);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v324 = (_QWORD *)(CurrentProcessWin32Process + 336);
  v325 = *(_QWORD *)(CurrentProcessWin32Process + 336);
  if ( v325 )
  {
    if ( v325 == v1 )
    {
      goto LABEL_328;
    }
    v326 = v325;
    do
    {
      v327 = *(_QWORD *)(v326 + 712);
      v328 = v326;
      if ( !v327 )
      {
        break;
      }
      v324 = (_QWORD *)(v326 + 712);
      v326 = *(_QWORD *)(v326 + 712);
      v328 = v327;
    }
    while ( v327 != v1 );
    if ( v328 == v1 )
    {
LABEL_328:
      *v324 = *(_QWORD *)(v1 + 712);
      *(_QWORD *)(v1 + 712) = 0LL;
    }
  }
  v432[0] = 0LL;
  LockObjectAssignment(v432, *v318);
  v334 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v330, v329, v331, v332) + 48);
  v337 = *(__int64 (**)(void))(v334 + 1832);
  if ( v337 )
  {
    v338 = v337();
  }
  else
  {
    v338 = -1073741637;
  }
  if ( v338 >= 0 )
  {
    v339 = *(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v334, v333, v335, v336) + 48)
                                            + 1840LL);
    if ( v339 )
    {
      v339(v1);
    }
  }
  if ( *(_DWORD *)(v1 + 1792) )
  {
    KeSetKernelStackSwapEnable(1u);
    *(_DWORD *)(v1 + 1792) = 0;
  }
  if ( *v231 )
  {
    --*((_DWORD *)*v231 + 96);
  }
  UninitializeThreadInfoIocp((struct tagTHREADINFO *)v1, v333);
  v341 = *(void **)(v1 + 1728);
  if ( v341 )
  {
    ObCloseHandle(v341, 0);
    *(_QWORD *)(v1 + 1728) = 0LL;
  }
  v342 = *(void **)(v1 + 768);
  if ( v342 )
  {
    if ( (int)ProtectHandle(v342, v340, (_OBJECT_TYPE *)ExEventObjectType, 0) >= 0 && (*(_DWORD *)v431 & 0x1000000) == 0 )
    {
      ObCloseHandle(*(HANDLE *)(v1 + 768), 1);
    }
    *(_QWORD *)(v1 + 768) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v342, v340) + 17288) )
  {
    v344 = *(_QWORD *)(W32GetUserSessionState(v344, v343) + 17288);
    if ( *(_QWORD *)(v344 + 16) == v1 )
    {
      v345 = W32GetUserSessionState(v344, v343);
      HMAssignmentUnlock((__int64 *)(v345 + 17288), v346, v347);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v344, v343) + 20080) == v1 )
  {
    v353 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v349, v348, v350, v351) + 48);
    v356 = *(__int64 (**)(void))(v353 + 1328);
    if ( v356 )
    {
      v357 = v356();
    }
    else
    {
      v357 = -1073741637;
    }
    if ( v357 >= 0 )
    {
      xxxWindowEvent(32773LL, 0LL, 4294967292LL, 0LL, 4);
      xxxWindowEvent(3LL, 0LL, 0LL, 0LL, 4);
    }
    v358 = v432[0];
    if ( *(_QWORD *)(*((_QWORD *)v432[0] + 1) + 192LL) && (int)Is_PostMessageSupported(v353, v352, v354, v355) >= 0 )
    {
      v359 = W32GetUserSessionState(v353, v352);
      PostMessage(*(_QWORD *)(v358[1] + 192LL), *(unsigned int *)(v359 + 50816), v360, v361);
    }
    DisableDelegation(v353, v352);
    v349 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v363, v362, v364, v365) + 48);
    v366 = *(void (**)(void))(v349 + 1848);
    if ( v366 )
    {
      v366();
    }
  }
  v367 = (unsigned __int64)*v231;
  if ( !*v231 )
  {
    v367 = PsGetCurrentProcessWin32Process(v349);
    if ( v367 )
    {
      v367 &= -(__int64)(*(_QWORD *)v367 != 0LL);
    }
  }
  CLastWokenThread::OnDestroyed(*(PULONG_PTR *)(*(_QWORD *)(v367 + 1208) + 3048LL), (const struct tagTHREADINFO *)v1);
  v370 = W32GetUserSessionState(v369, v368);
  v374 = v370;
  if ( *(_QWORD *)(v370 + 20256) == v1 )
  {
    *(_QWORD *)(v370 + 20256) = 0LL;
  }
  v375 = v431;
  v376 = *(unsigned int *)v431;
  if ( (v376 & 0x2000) != 0 )
  {
    DelegationAPI::ScrubDelegateThreadWindows((DelegationAPI *)v1, v371);
  }
  if ( (*v375 & 0x2000000000LL) != 0 )
  {
    DelegationAPI::ScrubShellHandwritingDelegateThread((DelegationAPI *)v1, v371);
  }
  if ( *(_QWORD *)(v1 + 472) )
  {
    v378 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v376, v371, v372, v373) + 48);
    v381 = *(__int64 (**)(void))(v378 + 1192);
    if ( v381 )
    {
      v25 = v381();
    }
    if ( v25 >= 0 )
    {
      v382 = *(_QWORD *)(v1 + 472);
      v383 = *(void (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v378, v377, v379, v380)
                                                                   + 48)
                                                       + 1200LL);
      if ( v383 )
      {
        v383(v382, v1);
      }
    }
    ++*(_DWORD *)(*(_QWORD *)(v1 + 472) + 504LL);
    zzzDestroyQueue(*(tagQ **)(v1 + 472), (tagTHREADINFO *)v1);
  }
  if ( *(_QWORD *)(v1 + 704) )
  {
    tagTHREADINFO::AssignQueueWorker(v1, 0LL, 576, 1784, 704);
  }
  if ( *v430 )
  {
    v384 = (struct tagTHREADINFO *)(v1 + 784);
    v371 = *(struct tagTHREADINFO **)(v1 + 784);
    v385 = *(struct tagTHREADINFO ***)(v1 + 792);
    if ( *((_QWORD *)v371 + 1) != v1 + 784 || *v385 != v384 )
    {
      __fastfail(3u);
    }
    *v385 = v371;
    *((_QWORD *)v371 + 1) = v385;
    *(_QWORD *)(v1 + 792) = v1 + 784;
    *(_QWORD *)v384 = v384;
  }
  FreeMessageList(v1 + 856, (__int64)v371, v372, v373);
  v389 = (char *)(W32GetUserSessionState(v387, v386) + 17960);
  while ( 1 )
  {
    v390 = *(char **)v389;
    if ( !*(_QWORD *)v389 )
    {
      break;
    }
    if ( *((_QWORD *)v390 + 1) == v1 || *((_QWORD *)v390 + 2) == v1 )
    {
      *(_QWORD *)v389 = *(_QWORD *)v390;
      GreDeleteFastMutex(v390);
    }
    else
    {
      v389 = *(char **)v389;
    }
  }
  MarkThreadsObjects(v1, v388);
  if ( *(_QWORD *)(W32GetUserSessionState(v392, v391) + 56616) == v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v394, v393) + 56616) = 0LL;
    W32GetUserSessionState(v396, v395);
  }
  if ( *(_QWORD *)(v374 + 20256) == v1 )
  {
    *(_QWORD *)(v374 + 20256) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v394, v393) + 50752) == v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v398, v397) + 50752) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v398, v397) + 20120) == v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v400, v399) + 20120) = 0LL;
  }
  v402 = *(tagQ **)(v1 + 472);
  if ( v402 && !tagQ::IsAnyThreadAttached(v402) )
  {
    v405 = *(_QWORD *)(W32GetUserSessionState(v403, v399) + 20064);
    if ( v405 == *(_QWORD *)(v1 + 472) )
    {
      *(_QWORD *)(W32GetUserSessionState(v405, v404) + 20064) = 0LL;
    }
    v407 = *(_QWORD *)(W32GetUserSessionState(v405, v404) + 20072);
    if ( v407 == *(_QWORD *)(v1 + 472) )
    {
      *(_QWORD *)(W32GetUserSessionState(v407, v406) + 20072) = 0LL;
    }
    v408 = *(_QWORD *)(W32GetUserSessionState(v407, v406) + 20360);
    if ( v408 == *(_QWORD *)(v1 + 472) )
    {
      *(_QWORD *)(W32GetUserSessionState(v408, v399) + 20360) = 0LL;
    }
  }
  v409 = v432[0];
  if ( v432[0] )
  {
    v401 = *(void **)(v1 + 488);
    if ( v401 )
    {
      if ( v401 != (void *)(v1 + 1104) )
      {
        RtlFreeHeap(*((PVOID *)v432[0] + 17), 0, v401);
        *(_QWORD *)(v1 + 488) = v1 + 1104;
      }
    }
  }
  if ( IsInputThread((__int64)v409, v399, (__int64)v401) )
  {
    v413 = W32GetUserSessionState(v411, v410);
    CInputThreadBase::RevokeThreadAsInput(*(CInputThreadBase **)(v413 + 19944));
  }
  if ( IsKSTThread(v411, v410, v412) )
  {
    InputTraceLogging::KST::RevokeThreadAsKST();
    v416 = W32GetUserSessionState(v415, v414);
    CInputThreadBase::RevokeThreadAsInput(*(CInputThreadBase **)(v416 + 3104));
  }
  if ( (_InterlockedCompareExchange(v435, 0, 0) & 4) != 0 && *(_QWORD *)(v1 + 528) )
  {
    GreDeleteFastMutex(*(char **)(v1 + 528));
    *(_QWORD *)(v1 + 528) = 0LL;
  }
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)v432);
  v419 = *(_DWORD *)(W32GetUserSessionState(v418, v417) + 50968);
  if ( v419 == (unsigned int)PsGetCurrentThreadId() )
  {
    v422 = W32GetUserSessionState(v421, v420);
    DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)(v422 + 51024));
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v421, &CompleteGuiThreadExecution, &W32kControlGuid);
  }
  while ( 1 )
  {
    v423 = *(_QWORD **)(v1 + 1768);
    if ( !v423 )
    {
      break;
    }
    *(_QWORD *)(v1 + 1768) = *v423;
    if ( (_UNKNOWN *)*(v423 - 1) != &gSmartObjNullRef && !--*(_DWORD *)(*(v423 - 1) + 8LL) )
    {
      if ( *(_BYTE *)(*(v423 - 1) + 12LL) )
      {
        v424 = (char *)*(v423 - 1);
        v425 = W32GetUserSessionState(v421, v420);
        Win32FreeToPagedLookasideListImpl(*(char **)(v425 + 43760), v424, v426);
      }
    }
  }
  v427 = W32GetUserSessionState(v421, v420);
  --*(_DWORD *)(v427 + 37600);
  *v375 |= 0x80uLL;
  if ( tagTHREADINFO::IsAnyPriorityFloorSet((tagTHREADINFO *)v1) )
  {
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
  if ( v438[0] )
  {
    --*(_DWORD *)(v439 + 28);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v436);
}
