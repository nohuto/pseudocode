/*
 * XREFs of ExAllocateHeapPool
 * Callers:
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     EtwTracePool
 *     ExCheckSingleFilter
 *     ExGetHeapFromType
 *     ExIsSpecialPoolAddress
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpAddTagForBigPages
 *     ExpCheckForLookaside
 *     ExpCheckForWorker
 *     ExpFreeHeapSpecialPool
 *     ExpFreePoolChecks
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerChargeEntry
 *     ExpPoolTrackerReturnLimit
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpRemovePoolTrackerExpansion
 *     ExpTrackTableGetMoreLimit
 *     ExpTrackTableReturnLimit
 *     ExpWaitForSpinLockSharedAndAcquire
 *     FREE_CHECK_ERESOURCE
 *     InterlockedPushListSList
 *     KasanPoolAllocate
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeCheckForTimer
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MmDeterminePoolType
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspReturnResourceQuota
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpEnvCompactionIsScheduled
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpFreeHeap
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegAlloc
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextFree
 *     RtlpHpVsContextMultiAlloc
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlRaiseStatus
 *     VfPtFreePoolNotification
 *     ViFreeTrackedPool
 */

ULONG_PTR __fastcall ExAllocateHeapPool(
        ULONG_PTR BugCheckParameter2,
        size_t Size,
        ULONG_PTR BugCheckParameter4,
        unsigned int a4)
{
  ULONG_PTR v4; // r15
  ULONG_PTR v5; // r12
  int v6; // r14d
  unsigned int v7; // ebx
  __int16 v8; // r8
  ULONG_PTR v9; // r11
  unsigned __int64 Slow; // rdi
  __int64 v12; // r13
  ULONG_PTR v13; // r11
  size_t v14; // r13
  char *v15; // r15
  __int64 v16; // rax
  __int64 v17; // r15
  unsigned __int64 v18; // rsi
  ULONG_PTR v19; // r12
  int v20; // r15d
  __int64 v21; // rsi
  __int64 v22; // rax
  int v23; // eax
  unsigned __int64 v24; // rdx
  char v25; // r10
  unsigned __int64 v26; // r8
  __int64 v27; // r8
  unsigned __int64 v28; // rbx
  char v29; // dl
  __int64 v30; // r14
  int v31; // eax
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rsi
  ULONG_PTR v34; // r13
  __int64 v35; // r10
  _QWORD *v36; // r8
  unsigned int v37; // edx
  unsigned int v38; // ecx
  int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  signed __int64 v43; // rax
  __int16 v44; // si
  __int64 v45; // rdx
  int v46; // r8d
  signed __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  signed __int64 v49; // rtt
  __int64 v50; // r9
  __int64 v51; // r10
  signed __int64 v52; // rax
  signed __int64 v53; // rax
  signed __int64 v54; // rtt
  signed __int64 v55; // r8
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r15
  ULONG_PTR v60; // rcx
  unsigned int v61; // edi
  unsigned __int8 v62; // dl
  unsigned __int8 CurrentIrql; // al
  __int64 v64; // r9
  unsigned __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r9
  signed __int64 v68; // r8
  signed __int64 v69; // rcx
  _OWORD *HeapBackend; // rax
  __int64 v71; // r14
  unsigned __int64 v72; // rsi
  unsigned __int64 v73; // rsi
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // rax
  __int64 v76; // r11
  unsigned __int64 v77; // r10
  unsigned int v78; // edx
  _QWORD *v79; // r8
  unsigned int v80; // ecx
  int v81; // r9d
  __int64 v82; // rcx
  __int64 v83; // rax
  unsigned int v84; // edx
  int v85; // r8d
  __int64 v86; // rdx
  signed __int64 v87; // r11
  signed __int64 v88; // rax
  struct _KTHREAD *v89; // r9
  unsigned __int64 v90; // r11
  struct _LIST_ENTRY *v91; // rcx
  unsigned __int64 v92; // rdx
  int v93; // r10d
  char *v94; // r8
  unsigned __int64 v95; // rdx
  _QWORD *v96; // rcx
  __int64 v97; // r10
  unsigned int v98; // esi
  int v99; // r9d
  __int64 v100; // rax
  _QWORD *v101; // r8
  signed __int64 v106; // rax
  int v107; // r9d
  unsigned int v108; // ecx
  int v109; // esi
  __int64 v110; // rsi
  int v111; // eax
  _OWORD *v112; // rsi
  bool v113; // zf
  unsigned __int64 v114; // r12
  __int64 v115; // r8
  unsigned __int64 v117; // rax
  unsigned __int64 v118; // rdi
  unsigned __int64 v119; // r11
  __int64 v120; // r10
  unsigned int v121; // edx
  unsigned int v122; // ecx
  _QWORD *ExSaPageArray; // r8
  int v124; // r9d
  __int64 v125; // rcx
  __int64 v126; // rax
  unsigned int v127; // edx
  unsigned __int64 v128; // rbx
  int v129; // r8d
  __int64 v130; // rdx
  signed __int64 v131; // rbx
  signed __int64 v132; // rax
  struct _KTHREAD *CurrentThread; // r9
  unsigned __int64 v134; // rdi
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v136; // rdx
  int v137; // r10d
  char *v138; // r8
  unsigned __int64 v139; // rdx
  unsigned __int64 v140; // rcx
  _QWORD *v141; // r10
  int v142; // r9d
  __int64 v143; // rax
  _QWORD *j; // r8
  signed __int64 v149; // rax
  int v150; // r9d
  unsigned int v151; // ecx
  __int64 v152; // rdi
  int v153; // eax
  unsigned __int64 v154; // r10
  __int64 v155; // r12
  unsigned int v156; // ebx
  int v157; // r8d
  char v158; // al
  ULONG_PTR v159; // r14
  char v160; // r8
  __int64 v161; // rcx
  unsigned int v162; // ebx
  __int64 v163; // rdx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rcx
  unsigned __int64 v168; // rdi
  unsigned __int64 v169; // r15
  __int16 v170; // ax
  volatile CCHAR v171; // al
  int v172; // r8d
  __int64 v173; // r11
  unsigned int v174; // edx
  unsigned int v175; // r10d
  int v176; // eax
  __int64 v177; // r9
  unsigned __int8 v178; // di
  _QWORD *v179; // rdx
  unsigned int ii; // edx
  char *v181; // rcx
  __int64 *k; // rax
  int v183; // r9d
  volatile signed __int64 *v184; // r8
  volatile signed __int64 *v185; // rax
  signed __int64 v186; // rdx
  __int64 v187; // rbx
  __int64 v188; // rdx
  __int64 v189; // rbx
  __int64 v190; // rax
  __int64 v191; // r9
  ULONG_PTR v192; // rdx
  unsigned int v193; // r8d
  volatile signed __int64 *v194; // rdx
  volatile signed __int64 *v195; // rax
  signed __int64 v196; // rcx
  __int64 v197; // r11
  signed __int64 v198; // rax
  unsigned __int64 v199; // r10
  signed __int64 v200; // rbx
  signed __int64 v201; // rtt
  char v202; // r10
  ULONG_PTR v203; // r8
  __int64 v204; // r8
  char v205; // r11
  unsigned __int64 v206; // rdi
  __int64 *v207; // rsi
  unsigned __int64 v208; // rdx
  unsigned __int64 v209; // rbx
  unsigned int v210; // eax
  unsigned int v211; // ecx
  __int64 v212; // r8
  int v213; // r9d
  __int64 v214; // rcx
  __int64 v215; // rax
  __int64 v216; // r8
  __int64 v217; // rax
  signed __int64 v218; // rax
  __int64 v219; // r8
  unsigned __int64 v220; // rdx
  signed __int64 v221; // rtt
  __int64 *v222; // r9
  signed __int64 v223; // rax
  __int64 v224; // r10
  signed __int64 v225; // rax
  signed __int64 v226; // rtt
  signed __int64 v227; // r8
  ULONG_PTR v228; // r14
  unsigned __int8 v229; // r15
  int v230; // r10d
  unsigned int v231; // edx
  char *v232; // rcx
  ULONG_PTR v233; // rcx
  __int64 v234; // rcx
  __int16 v235; // r14
  ULONG_PTR v236; // rdx
  __int16 v237; // ax
  unsigned int v238; // esi
  ULONG_PTR v239; // rbx
  __int64 v240; // rdi
  struct _KPROCESS *v241; // rdi
  __int64 v242; // r14
  ULONG_PTR v243; // r12
  unsigned __int64 *v244; // r15
  char v245; // r13
  unsigned __int64 v246; // r14
  unsigned __int64 v247; // rax
  __int64 v248; // r8
  unsigned __int64 v249; // rdx
  ULONG_PTR v250; // r10
  ULONG_PTR v251; // r9
  unsigned __int64 v252; // r8
  signed __int64 v253; // rdx
  signed __int64 v254; // rax
  signed __int64 v255; // rsi
  bool v256; // cc
  signed __int64 v257; // rsi
  unsigned int v258; // eax
  unsigned int v259; // r14d
  ULONG_PTR v260; // rdi
  _WORD *v261; // rdx
  __int64 v262; // r8
  __int64 v263; // r9
  signed __int64 v264; // rcx
  signed __int64 v265; // rdx
  signed __int32 v266; // eax
  signed __int32 v267; // ett
  int v268; // eax
  __int64 v269; // rax
  __int64 v270; // rdx
  int v271; // edx
  unsigned __int64 v272; // r12
  __int64 v273; // r11
  __int64 Number; // rcx
  __int64 v275; // r9
  unsigned int v276; // esi
  unsigned int v277; // r8d
  __int64 v278; // r15
  int v279; // eax
  __int64 v280; // r14
  int v281; // ecx
  volatile signed __int64 *v282; // rbx
  volatile signed __int64 *v283; // rax
  __int64 v284; // r9
  signed __int64 v285; // rsi
  __int64 v286; // r15
  signed __int64 v287; // r12
  unsigned __int64 MoreLimit; // rax
  __int64 v289; // rax
  unsigned __int64 v290; // rtt
  __int64 v291; // r8
  int v292; // edx
  ULONG_PTR v293; // r9
  ULONG_PTR v294; // rcx
  ULONG_PTR v295; // r13
  __int64 *v296; // r13
  ULONG_PTR v297; // r12
  unsigned __int64 *v298; // r14
  unsigned __int64 v299; // r15
  unsigned __int64 v300; // rax
  __int64 v301; // r8
  ULONG_PTR v302; // rdx
  ULONG_PTR v303; // r9
  ULONG_PTR n; // r10
  unsigned __int64 v305; // r8
  signed __int64 v306; // rdx
  signed __int64 v307; // rax
  signed __int64 v308; // rsi
  signed __int64 v309; // rsi
  volatile signed __int64 *v310; // rcx
  unsigned __int64 v311; // rax
  unsigned __int64 v312; // rcx
  _OWORD *v313; // rax
  unsigned __int64 v314; // r11
  _OWORD *v315; // rax
  int v316; // r10d
  __int64 v317; // rcx
  unsigned __int64 v318; // rtt
  __int64 v319; // r8
  __int64 v320; // rax
  _QWORD *v321; // rdx
  __int64 v322; // rax
  unsigned __int64 v325; // rdx
  signed __int64 v326; // rax
  unsigned __int64 v327; // rcx
  unsigned __int64 v328; // rdx
  signed __int64 v329; // rax
  unsigned __int64 v330; // rcx
  __int64 v331; // rcx
  int v332; // eax
  unsigned __int64 v333; // rdx
  unsigned __int64 v334; // rdx
  unsigned __int64 v335; // rax
  char v336; // dl
  char v337; // cl
  char v338; // r8
  char v339; // cl
  char v340; // dl
  char v341; // cl
  char v342; // dl
  unsigned __int64 v343; // r14
  unsigned int v344; // eax
  unsigned __int64 v345; // r14
  int v346; // r12d
  __int64 v347; // r10
  __int64 v348; // r8
  unsigned int v349; // edi
  unsigned int v350; // r9d
  int v351; // eax
  __int64 v352; // r15
  int v353; // ecx
  volatile signed __int64 *v354; // rdi
  volatile signed __int64 *v355; // rax
  __int64 v356; // r9
  signed __int64 v357; // rbx
  __int64 v358; // r14
  signed __int64 v359; // r12
  unsigned __int64 v360; // rax
  ULONG_PTR v361; // rbx
  unsigned int v362; // ecx
  unsigned __int64 v363; // rdx
  __int64 v364; // rcx
  unsigned __int64 v365; // rsi
  __int64 v366; // rax
  ULONG_PTR v367; // r9
  ULONG_PTR v368; // rsi
  unsigned __int64 v369; // rax
  int v370; // r11d
  __int64 v371; // rdx
  __int64 v372; // rax
  _QWORD *v373; // rdx
  __int64 v374; // rax
  unsigned __int64 v376; // rax
  unsigned int v377; // eax
  __int16 v379; // dx
  unsigned __int64 v381; // rax
  unsigned int v382; // eax
  __int64 v384; // rdx
  __int64 v385; // rcx
  unsigned __int16 *v386; // rax
  unsigned int v387; // r8d
  unsigned int v388; // ecx
  volatile CCHAR v389; // al
  volatile CCHAR v390; // al
  __int16 v391; // dx
  char *v392; // r11
  signed __int64 v393; // rax
  unsigned __int64 v394; // r10
  signed __int64 v395; // rbx
  signed __int64 v396; // rtt
  __int16 v397; // dx
  size_t v398; // r9
  __int64 v399; // rax
  __int64 v400; // rdx
  __int64 v401; // r8
  __int64 v402; // rcx
  __int64 v403; // rax
  __int64 v404; // rdx
  __int64 v405; // rax
  __int64 v406; // rdx
  __int64 v407; // rdx
  __int64 v408; // r9
  _BYTE *v409; // r8
  int v410; // ecx
  _BYTE *m; // r8
  __int64 v412; // r14
  __int64 v413; // rdi
  unsigned __int64 v414; // r14
  __int16 v415; // si
  int v416; // r8d
  __int64 v417; // r11
  unsigned int v418; // edx
  unsigned int v419; // r10d
  int v420; // eax
  __int64 v421; // r9
  unsigned int v422; // r8d
  int v423; // eax
  __int64 v424; // rax
  __int16 v425; // dx
  __int64 v426; // rsi
  _WORD *v427; // rbx
  ULONG_PTR v428; // r14
  unsigned __int8 v429; // cl
  __int64 v430; // rdi
  __int64 v431; // r10
  unsigned __int64 v432; // rcx
  size_t v433; // r8
  unsigned int v434; // edx
  __int64 v435; // rbx
  __int64 v436; // r8
  __int64 v437; // rax
  unsigned __int64 v438; // rbx
  __int64 v439; // r11
  unsigned int v440; // r10d
  __int64 v441; // r8
  int v442; // eax
  __int64 v443; // rcx
  int v444; // ebx
  __int64 v445; // r8
  int v446; // r11d
  __int64 v447; // r9
  __int64 LimitEntry; // rax
  unsigned __int64 v449; // rdx
  __int16 v450; // dx
  unsigned int v451; // r8d
  unsigned int v452; // r8d
  int v453; // eax
  _SLIST_ENTRY *v454; // rdx
  ULONG v455; // eax
  _BYTE *v456; // rbx
  size_t v457; // r14
  ULONG_PTR v458; // rbx
  _BYTE *v459; // rsi
  size_t v460; // rbx
  size_t v461; // r8
  __int64 v462; // rax
  __int64 v464; // rax
  unsigned __int64 v465; // r11
  struct _KTHREAD *v466; // r9
  __int64 v467; // r10
  struct _LIST_ENTRY *v468; // rcx
  unsigned __int64 v469; // rdx
  int v470; // ebx
  char *v471; // r8
  unsigned __int64 v472; // rdx
  unsigned __int64 v473; // r9
  _QWORD *v474; // r10
  _QWORD *v475; // rdx
  int v476; // edi
  char v480; // dl
  unsigned __int64 v481; // rdx
  signed __int64 v482; // rtt
  unsigned __int64 v483; // rbx
  __int64 v485; // r9
  signed __int64 v486; // rax
  __int64 v487; // r11
  signed __int64 v488; // rax
  signed __int64 v489; // rtt
  signed __int64 v490; // r8
  unsigned __int64 v491; // r11
  struct _KTHREAD *v492; // r9
  __int64 v493; // r10
  int v494; // eax
  unsigned __int64 v495; // rdx
  struct _LIST_ENTRY *v496; // rcx
  char *v497; // r8
  unsigned __int64 v498; // rdx
  __int64 v499; // r10
  _QWORD *v500; // rdx
  char v504; // dl
  unsigned __int64 v505; // rdx
  signed __int64 v506; // rtt
  __int64 v508; // r9
  __int64 v509; // r10
  signed __int64 v510; // rax
  signed __int64 v511; // rax
  signed __int64 v512; // rtt
  signed __int64 v513; // r8
  unsigned __int64 v514; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v515; // [rsp+30h] [rbp-D0h]
  __int64 v516; // [rsp+30h] [rbp-D0h]
  signed __int64 v517; // [rsp+30h] [rbp-D0h]
  char v518; // [rsp+38h] [rbp-C8h] BYREF
  char v519; // [rsp+39h] [rbp-C7h] BYREF
  char v520; // [rsp+3Ah] [rbp-C6h] BYREF
  char v521; // [rsp+3Bh] [rbp-C5h] BYREF
  char v522[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v523; // [rsp+40h] [rbp-C0h]
  __int64 v524; // [rsp+48h] [rbp-B8h]
  __int64 HeapFromType; // [rsp+50h] [rbp-B0h]
  char v526; // [rsp+58h] [rbp-A8h] BYREF
  char v527; // [rsp+59h] [rbp-A7h] BYREF
  char v528; // [rsp+5Ah] [rbp-A6h] BYREF
  char v529; // [rsp+5Bh] [rbp-A5h] BYREF
  char v530[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h]
  int v532; // [rsp+68h] [rbp-98h]
  int v533; // [rsp+6Ch] [rbp-94h]
  unsigned __int64 v534; // [rsp+70h] [rbp-90h]
  unsigned __int64 v535; // [rsp+78h] [rbp-88h]
  int v536; // [rsp+80h] [rbp-80h]
  __int64 v537; // [rsp+88h] [rbp-78h]
  int v538; // [rsp+90h] [rbp-70h] BYREF
  int v539; // [rsp+94h] [rbp-6Ch] BYREF
  int v540; // [rsp+98h] [rbp-68h] BYREF
  int v541; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned int v542; // [rsp+A0h] [rbp-60h]
  int v543; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int64 v544; // [rsp+A8h] [rbp-58h]
  __int64 v545; // [rsp+B0h] [rbp-50h]
  unsigned __int64 i; // [rsp+B8h] [rbp-48h]
  _QWORD *v547; // [rsp+C0h] [rbp-40h]
  __int64 v548; // [rsp+C8h] [rbp-38h]
  unsigned int v549; // [rsp+D0h] [rbp-30h]
  unsigned int v550; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v551; // [rsp+D8h] [rbp-28h] BYREF
  signed __int64 v552; // [rsp+E0h] [rbp-20h]
  size_t v553; // [rsp+E8h] [rbp-18h]
  signed __int64 v554; // [rsp+F0h] [rbp-10h]
  _SLIST_ENTRY **v555; // [rsp+F8h] [rbp-8h] BYREF
  signed __int64 v556; // [rsp+100h] [rbp+0h]
  signed __int64 v557; // [rsp+108h] [rbp+8h]
  int v558; // [rsp+110h] [rbp+10h]
  int v559; // [rsp+114h] [rbp+14h]
  int v560; // [rsp+118h] [rbp+18h]
  int v561; // [rsp+11Ch] [rbp+1Ch]
  int v562; // [rsp+120h] [rbp+20h]
  int v563; // [rsp+124h] [rbp+24h]
  _OWORD *v564; // [rsp+128h] [rbp+28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v566[2]; // [rsp+148h] [rbp+48h]
  PSLIST_ENTRY ListEnd; // [rsp+150h] [rbp+50h] BYREF
  __int128 v568; // [rsp+158h] [rbp+58h]
  _KLOCK_QUEUE_HANDLE v569; // [rsp+168h] [rbp+68h] BYREF
  _KLOCK_QUEUE_HANDLE v570; // [rsp+180h] [rbp+80h] BYREF
  int v571; // [rsp+198h] [rbp+98h]
  int v572; // [rsp+19Ch] [rbp+9Ch]
  int v573; // [rsp+1A0h] [rbp+A0h]
  void *v574; // [rsp+1A8h] [rbp+A8h]
  __int64 v575; // [rsp+1B0h] [rbp+B0h]
  int *v576; // [rsp+1B8h] [rbp+B8h]
  _KLOCK_QUEUE_HANDLE v577; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v578; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v579; // [rsp+1E8h] [rbp+E8h]
  __int64 v580; // [rsp+200h] [rbp+100h]
  __int64 v581; // [rsp+210h] [rbp+110h]
  __int64 retaddr; // [rsp+268h] [rbp+168h]
  unsigned int v583; // [rsp+270h] [rbp+170h]
  __int64 v584; // [rsp+270h] [rbp+170h]
  unsigned __int8 v585; // [rsp+270h] [rbp+170h]
  unsigned int v586; // [rsp+270h] [rbp+170h]
  __int64 v587; // [rsp+270h] [rbp+170h]
  unsigned __int8 v588; // [rsp+270h] [rbp+170h]
  __int64 *SchedulingGroup; // [rsp+270h] [rbp+170h]
  unsigned int v590; // [rsp+270h] [rbp+170h]
  int v591; // [rsp+270h] [rbp+170h]
  char v592; // [rsp+270h] [rbp+170h]
  unsigned int v593; // [rsp+270h] [rbp+170h]
  int v594; // [rsp+270h] [rbp+170h]
  unsigned int v595; // [rsp+270h] [rbp+170h]
  unsigned int v596; // [rsp+270h] [rbp+170h]
  ULONG_PTR v597; // [rsp+278h] [rbp+178h]
  __int64 v598; // [rsp+278h] [rbp+178h]
  int v599; // [rsp+278h] [rbp+178h]
  unsigned int v600; // [rsp+278h] [rbp+178h]
  int v601; // [rsp+278h] [rbp+178h]
  unsigned int v602; // [rsp+278h] [rbp+178h]
  unsigned __int64 v603; // [rsp+278h] [rbp+178h]
  unsigned __int64 v604; // [rsp+278h] [rbp+178h]
  unsigned __int16 *v605; // [rsp+278h] [rbp+178h]
  __int64 v606; // [rsp+278h] [rbp+178h]
  int v607; // [rsp+278h] [rbp+178h]
  unsigned int v608; // [rsp+280h] [rbp+180h]

  v608 = BugCheckParameter4;
  v4 = a4;
  v533 = 1;
  v534 = 0LL;
  v5 = BugCheckParameter2 & 2;
  v6 = 2;
  v7 = BugCheckParameter4;
  v8 = *(_WORD *)&KeNumberProcessorsGroup0[9];
  if ( (BugCheckParameter2 & 2) != 0 )
  {
    v6 = 0;
  }
  v9 = BugCheckParameter2 & 0xFFFFFFFFFFFFFFF7uLL;
  Slow = 0LL;
  v12 = 0LL;
  if ( (BugCheckParameter2 & 0x408) != 0x408 )
  {
    v9 = BugCheckParameter2;
  }
  v535 = v9;
  if ( (v9 & 0x140) == 0 && (v8 & 0x400) != 0 )
  {
    v9 = v9 & 0xFFFFFFFFFFFFFF3FuLL | 0x40;
    v535 = v9;
  }
  if ( Size > 0xFE0
    || (!MmSpecialPoolTag
     || !Size
     || !(unsigned int)ExCheckSingleFilter(v7, MmSpecialPoolTag) && (v398 < Size + 16 || v398 >= Size + 32))
    && (v9 & 0x100000000LL) == 0 )
  {
    goto LABEL_10;
  }
  i = v9;
  v60 = v9 & 0x1C0;
  v61 = v9;
  if ( v60 == 256 || (v8 & 0x400) == 0 )
  {
    v62 = 1;
    CurrentIrql = KeGetCurrentIrql();
    if ( v60 == 256 )
    {
      goto LABEL_63;
    }
  }
  else
  {
    v61 = v9 & 0xFFFFFF3F | 0x40;
    i = v9 & 0xFFFFFFFFFFFFFF3FuLL | 0x40;
    CurrentIrql = KeGetCurrentIrql();
  }
  v62 = 2;
LABEL_63:
  if ( CurrentIrql > v62 )
  {
    KeBugCheckEx(0xC1u, CurrentIrql, v61, Size, 0x30uLL);
  }
  HeapFromType = ExGetHeapFromType(v61, 0x80000000, 1);
  v564 = RtlpHpSegAlloc(HeapFromType + 320, v431, v431, v431, 4);
  if ( !v564 )
  {
    Slow = 0LL;
    goto LABEL_684;
  }
  memset_0(v564 + 1, LOBYTE(SharedUserData.TickCountQuad) | 1, 0xFF0uLL);
  v432 = (unsigned __int64)v564;
  v433 = Size - 8;
  *((_QWORD *)v564 + 1) = 0LL;
  if ( (v61 & 0x400) == 0 )
  {
    v433 = Size;
  }
  *(_DWORD *)v432 = v433;
  *(_BYTE *)(v432 + 2) = LOBYTE(SharedUserData.TickCount.LowPart) | 1;
  *(_DWORD *)(v432 + 4) = v608;
  v553 = v433;
  if ( (v61 & 0x400) != 0 )
  {
    *(_DWORD *)v432 |= 0x4000u;
  }
  Slow = (v432 - v433 + 4096) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (i & 2) == 0 )
  {
    memset_0((void *)((v432 - v433 + 4096) & 0xFFFFFFFFFFFFFFF0uLL), 0, v433);
    v432 = (unsigned __int64)v564;
  }
  v435 = MmDeterminePoolType(v432);
  v538 = 0;
  v518 = 0;
  v526 = 0;
  BugCheckParameter3 = (v436 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  memset(&v577, 0, sizeof(v577));
  if ( v434 == PoolHitTag )
  {
    __debugbreak();
  }
  v437 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v437 = ExpPoolFlagsToPoolType(v435, v435 & 0x10, &v538, &v518, &v526);
    if ( (int)v437 >= 0 )
    {
      v450 = v538;
      if ( v518 )
      {
        v450 = v538 | 8;
        v538 |= 8u;
      }
      EtwTracePool(3616, v450, v608, (unsigned __int64)v564, BugCheckParameter3);
    }
    v434 = v608;
  }
  LODWORD(v437) = KeGetPcr()->Prcb.Number;
  v438 = v435 & 0xFFFFFFFFFFFFFFFBuLL;
  v545 = PoolTrackTableMask;
  v439 = (__int64)*(&ExPoolTagTables + v437);
  v548 = PoolTrackTableSize;
  v606 = v439;
  v440 = PoolTrackTableMask & ((40543 * v434) ^ ((40543 * (unsigned __int64)v434) >> 32));
  v544 = v440;
  v596 = v440;
  while ( 1 )
  {
    v441 = 80LL * v440;
    v442 = *(_DWORD *)(v441 + v439);
    v443 = v441 + v439;
    i = v441;
    if ( v442 == v434 )
    {
      break;
    }
    if ( v442 )
    {
LABEL_686:
      v440 = v545 & (v440 + 1);
      v544 = v440;
      if ( v440 == v596 )
      {
        v445 = v438;
        v7 = v608;
        ExpInsertPoolTrackerExpansion(v608, BugCheckParameter3, v445);
        KasanPoolAllocate(Slow & 0xFFFFFFFFFFFFF000uLL, 4096LL, Slow, v553);
        goto LABEL_681;
      }
    }
    else
    {
      v446 = *(_DWORD *)(v441 + PoolTrackTable);
      if ( v446 )
      {
        *(_DWORD *)v443 = v446;
        v439 = v606;
        v447 = *(_QWORD *)(v441 + PoolTrackTable + 72);
        if ( v447 )
        {
          *(_QWORD *)(v443 + 72) = v447;
        }
      }
      else
      {
        if ( v440 == v548 - 1 )
        {
          v439 = v606;
          goto LABEL_686;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &v577);
        v537 = i + PoolTrackTable;
        if ( !*(_DWORD *)(i + PoolTrackTable) )
        {
          LimitEntry = ExpPlFindLimitEntry(v608);
          v449 = i;
          *(_QWORD *)(v537 + 72) = LimitEntry;
          *(_QWORD *)(v449 + v606 + 72) = LimitEntry;
          *(_DWORD *)(v449 + PoolTrackTable) = v608;
          *(_DWORD *)(v449 + v606) = v608;
        }
        KeReleaseInStackQueuedSpinLock(&v577);
        v434 = v608;
        v440 = v544;
        v439 = v606;
      }
    }
  }
  v444 = ExpPoolTrackerChargeEntry((v438 & 0x100) == 0, BugCheckParameter3, v441 + v439);
  KasanPoolAllocate(Slow & 0xFFFFFFFFFFFFF000uLL, 4096LL, Slow, v553);
  if ( !v444 )
  {
    ExpFreeHeapSpecialPool(HeapFromType, Slow);
    v7 = v608;
    Slow = 0LL;
    goto LABEL_684;
  }
  v7 = v608;
LABEL_681:
  if ( Slow )
  {
    _InterlockedIncrement(&ExpSpecialAllocations);
    v20 = v533;
    v19 = Slow;
    v597 = Slow;
    Slow = 0LL;
    goto LABEL_26;
  }
LABEL_684:
  LOWORD(v9) = v535;
LABEL_10:
  v13 = v9 & 0xFFF;
  v535 = v13;
  v14 = 1LL;
  if ( Size )
  {
    v14 = Size;
  }
  if ( (_DWORD)v4 == 0x80000000 )
  {
    goto LABEL_13;
  }
  if ( (unsigned int)v4 >= (unsigned __int16)KeNumberNodes )
  {
    KeBugCheckEx(0xC2u, 0xEuLL, v4, v13 & 0xFFFFFFFFFFFFFDFFuLL, v7);
  }
  if ( (_DWORD)v4 == 0x80000000 )
  {
LABEL_13:
    LODWORD(v4) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  if ( (unsigned int)v4 >= dword_140E6C010 )
  {
    LODWORD(v4) = 0;
  }
  v15 = (char *)&unk_140E6C040 + 8384 * (unsigned int)v4;
  if ( (v13 & 0x10) != 0 )
  {
    v17 = *((_QWORD *)v15 + 3);
  }
  else
  {
    if ( (v13 & 0x100) != 0 )
    {
      v16 = 2LL;
    }
    else
    {
      v16 = (v13 & 0x80u) == 0LL;
    }
    v17 = *(_QWORD *)&v15[8 * v16];
  }
  v524 = v17;
  if ( v14 > 0xFE0 )
  {
    v18 = (v14 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v534 = v18;
    if ( (((_WORD)v14 + 15) & 0xFF0u) > 0xFC0 || v18 >= 0x10000 )
    {
      v18 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v534 = v18;
    }
    if ( v18 < v14 )
    {
      v19 = 0LL;
      v597 = 0LL;
      v20 = 1;
      goto LABEL_25;
    }
    if ( (v18 & 0xFFF) == 0 && v18 <= *(unsigned int *)(v17 + 528) )
    {
      HeapBackend = RtlpHpAllocateHeapBackend(v17, v18, v18, ~(_BYTE)v13 & 2);
      goto LABEL_88;
    }
    v117 = *(unsigned __int16 *)(v17 + 900);
    v118 = 1LL;
    if ( v18 > 1 )
    {
      v118 = v18;
    }
    v544 = v118;
    if ( v118 < v117 )
    {
      v119 = v17 + 832;
      v120 = (*(_DWORD *)(v17 + 908) >> 4) & 0x1FF;
      v121 = (*(_DWORD *)(v17 + 908) >> 13) & 0x3FFFF;
      v586 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v118 + 15) >> 4)) - 1;
      _BitScanReverse(&v122, v121);
      ExSaPageArray = KeGetCurrentPrcb()->ExSaPageArray;
      v124 = 1 << v122;
      v125 = v122 - 2;
      v558 = v125;
      v126 = *(_QWORD *)(*(_QWORD *)(ExSaPageArray[v125] + 8LL * (v121 ^ v124) + 8) + 8 * v120);
      if ( !v126 )
      {
        v126 = RtlpHpLfhThreadDataInitializeSet(v17 + 832);
        v119 = v17 + 832;
      }
      v127 = v586;
      v547 = (_QWORD *)v126;
      v128 = v119 + ((unsigned __int16)v126 << 6);
      v587 = 2LL * v586;
      v129 = *(unsigned __int16 *)(v587 + v128);
      if ( *(_WORD *)(v587 + v128) )
      {
LABEL_131:
        v130 = v119 + (unsigned int)(v129 << 6);
        HeapFromType = v130;
        if ( !*(_WORD *)(v130 + 4) )
        {
          v532 = 0;
          _m_prefetchw((const void *)(v130 + 56));
          v131 = *(_QWORD *)(v130 + 56);
          for ( i = v131; ; i = v132 )
          {
            if ( (v131 & 0xFFF) == 0 )
            {
              goto LABEL_454;
            }
            v132 = _InterlockedCompareExchange64((volatile signed __int64 *)(v130 + 56), v131 - 1, v131);
            if ( v131 == v132 )
            {
              break;
            }
            v532 = 1;
            v131 = v132;
          }
          CurrentThread = KeGetCurrentThread();
          v134 = v131 & 0xFFFFFFFFFFFFF000uLL;
          v515 = v131 & 0xFFFFFFFFFFFFF000uLL;
          Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
          v136 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
          v137 = *(unsigned __int8 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x18);
          v549 = qword_140E28388 ^ *(_DWORD *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v131 & 0xFFFFFFFFFFFFF000uLL) >> 12);
          v138 = (char *)Blink + v136;
          v536 = (unsigned __int16)v549;
          v139 = (unsigned __int64)Blink ^ v136;
          CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v139 ^ (v139 << 16) ^ __ROL8__(Blink, 24));
          CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v139, 37);
          v140 = (v131 & 0xFFFFFFFFFFFFF000uLL) + 64;
          v542 = *(unsigned __int8 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x32);
          v141 = (_QWORD *)(v140 + 8 * ((unsigned int)(v137 - 8) - 1LL));
          v142 = BYTE4(v138);
          v588 = *(_BYTE *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x27);
          v143 = *(unsigned __int8 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x24);
          v601 = BYTE4(v138);
          v547 = v141;
          for ( j = (_QWORD *)(v140 + 8 * v143); ; j = (_QWORD *)v140 )
          {
            while ( 2 )
            {
              _RDX = ~*j;
              if ( *j == -1LL )
              {
                if ( j != v141 )
                {
                  ++j;
                  continue;
                }
              }
              else
              {
                do
                {
                  if ( (qword_140E283A8 & 4) != 0 )
                  {
                    _RAX = 1LL << ((unsigned __int16)(v142 * __popcnt(_RDX)) >> 8);
                    __asm
                    {
                      pdep    r9, rax, rdx
                      tzcnt   r10, r9
                    }
                  }
                  else
                  {
                    if ( j == v141 || v542 != 64 )
                    {
                      __asm { tzcnt   rcx, rdx }
                      _BitScanReverse64(&v381, _RDX);
                      v559 = v381;
                      v382 = v381 - _RCX + 1;
                      if ( v542 < v382 )
                      {
                        v382 = v542;
                      }
                      v601 = _RCX + ((v382 * v142) >> 8);
                      _RDX = __ROR8__(_RDX, v601);
                      __asm { tzcnt   r10, rdx }
                      LODWORD(_R10) = v601 + _R10;
                    }
                    else
                    {
                      _RDX = __ROR8__(_RDX, v142);
                      __asm { tzcnt   r10, rdx }
                      LODWORD(_R10) = ((_BYTE)v142 + (_BYTE)_R10) & 0x3F;
                    }
                    _R9 = 1LL << _R10;
                  }
                  _m_prefetchw(j);
                  v149 = _InterlockedOr64(j, _R9);
                  if ( (_R9 & v149) == 0 )
                  {
                    v150 = v536;
                    v151 = _R10 + 8 * ((_DWORD)j - (v134 + 64));
                    v602 = v151;
                    *(_BYTE *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x24) = v151 >> 6;
                    v152 = HIWORD(v549) + v150 * v151;
                    if ( v588 <= 1u )
                    {
                      v154 = v131 & 0xFFFFFFFFFFFFF000uLL;
                      if ( v151 > *(unsigned __int16 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
                      {
                        RtlpHpLfhSubsegmentPrefetch(v119, v515, v152, v150);
                        v154 = v334;
                      }
LABEL_145:
                      Slow = v154 + v152;
                      if ( !v5 )
                      {
                        RtlHeapZero((_OWORD *)Slow, ((unsigned int)v18 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
                        v154 = v131 & 0xFFFFFFFFFFFFF000uLL;
                      }
                    }
                    else
                    {
                      v153 = RtlpHpLfhSubsegmentCommitBlock(v119, v515, v152);
                      v154 = v131 & 0xFFFFFFFFFFFFF000uLL;
                      if ( v153 >= 0 )
                      {
                        goto LABEL_145;
                      }
                      Slow = 0LL;
                      if ( v602 != -1 )
                      {
                        v328 = v515 + 8LL * (v602 >> 6);
                        _m_prefetchw((const void *)(v328 + 64));
                        _InterlockedAnd64((volatile signed __int64 *)(v328 + 64), __ROL8__(-2LL, v602 & 0x3F));
                        goto LABEL_449;
                      }
                    }
                    if ( Slow )
                    {
                      v155 = v17 + 832;
                    }
                    else
                    {
LABEL_449:
                      v329 = *(_QWORD *)(v154 + 16);
                      v155 = v17 + 832;
                      do
                      {
                        v552 = v329;
                        v480 = BYTE6(v329);
                        v554 = v329;
                        if ( BYTE6(v329) == 1 )
                        {
                          v480 = 2;
                        }
                        ++WORD1(v552);
                        BYTE6(v552) = v480;
                        v481 = (unsigned __int64)*(unsigned __int16 *)(v154 + 44) << 6;
                        v482 = v329;
                        v329 = _InterlockedCompareExchange64((volatile signed __int64 *)(v154 + 16), v552, v329);
                      }
                      while ( v482 != v329 );
                      v483 = i;
                      if ( !*(_BYTE *)(v481 + v155 + 92) )
                      {
                        *(_BYTE *)(v481 + v155 + 92) = 1;
                        if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)v155 + 56LL)) == 1
                             ? ExpHpGCScheduledNonPaged
                             : ExpHpGCScheduledPaged) )
                        {
                          RtlpHpEnvCompactionSchedule(*(_QWORD **)(*(_QWORD *)v155 + 56LL));
                          v154 = v515;
                        }
                      }
                      if ( BYTE6(v554) == 1 )
                      {
                        v485 = v155 + (WORD2(v554) << 6);
                        _m_prefetchw((const void *)(v485 + 8));
                        v486 = *(_QWORD *)(v485 + 8);
                        v487 = *(_DWORD *)(v154 + 24) & 0xFFF;
                        *(_QWORD *)(v154 + 24) = (v486 - (v486 & 0xFFF)) | v487;
                        v489 = v486;
                        v488 = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(v485 + 8),
                                 v486 ^ (v483 ^ v486) & 0xFFFFFFFFFFFFF000uLL,
                                 v486);
                        if ( v489 != v488 )
                        {
                          do
                          {
                            v490 = v488;
                            *(_QWORD *)(v154 + 24) = (v488 - (v488 & 0xFFF)) | v487;
                            v488 = _InterlockedCompareExchange64(
                                     (volatile signed __int64 *)(v485 + 8),
                                     v488 ^ (v483 ^ v488) & 0xFFFFFFFFFFFFF000uLL,
                                     v488);
                          }
                          while ( v488 != v490 );
                        }
                      }
                    }
                    if ( v532 )
                    {
                      RtlpHpLfhBucketUpdateAffinityMapping(
                        v155,
                        (volatile signed __int8 *)(v155
                                                 + ((unsigned __int64)*(unsigned __int16 *)(HeapFromType + 2) << 6)));
                    }
LABEL_151:
                    v156 = v18;
                    goto LABEL_152;
                  }
                  v142 = v601;
                  _RDX = ~v149;
                  v141 = v547;
                }
                while ( v149 != -1 );
                v140 = v134 + 64;
                if ( j != v547 )
                {
                  ++j;
                  continue;
                }
              }
              break;
            }
          }
        }
        v464 = *(_QWORD *)(v130 + 56);
        if ( (v464 & 0xFFF) == 0 )
        {
LABEL_454:
          v156 = v18;
          Slow = (unsigned __int64)RtlpHpLfhSlotAllocateSlow(v119, v130, v18, v6);
          goto LABEL_152;
        }
        v465 = v464 & 0xFFFFFFFFFFFFF000uLL;
        *(_QWORD *)(v130 + 56) = v464 - 1;
        v466 = KeGetCurrentThread();
        v467 = (unsigned int)*(unsigned __int8 *)((v464 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
        v468 = v466[1].SchedulerApc.ApcListEntry.Blink;
        v469 = (unsigned __int64)v466[1].SchedulerApc.Reserved[0];
        v532 = qword_140E28388 ^ *(_DWORD *)((v464 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v464 & 0xFFFFFFFFFFFFF000uLL) >> 12);
        v470 = (unsigned __int16)v532;
        v471 = (char *)v468 + v469;
        v472 = (unsigned __int64)v468 ^ v469;
        v466[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v472 ^ (v472 << 16) ^ __ROL8__(v468, 24));
        v466[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v472, 37);
        v473 = (v464 & 0xFFFFFFFFFFFFF000uLL) + 64;
        v474 = (_QWORD *)(v473 + 8 * (v467 - 1));
        v475 = (_QWORD *)(v473 + 8LL * *(unsigned __int8 *)((v464 & 0xFFFFFFFFFFFFF000uLL) + 0x24));
        while ( *v475 == -1LL )
        {
          if ( v475 == v474 )
          {
            v475 = (_QWORD *)((v464 & 0xFFFFFFFFFFFFF000uLL) + 64);
          }
          else
          {
            ++v475;
          }
        }
        v476 = HIWORD(v532);
        _RAX = 1LL << ((unsigned __int16)(BYTE4(v471) * (unsigned __int16)__popcnt(~*v475)) >> 8);
        __asm
        {
          pdep    rcx, rax, rcx
          tzcnt   rax, rcx
        }
        *v475 |= _RCX;
        LODWORD(_RAX) = _RAX + 8 * ((_DWORD)v475 - v473);
        *(_BYTE *)(v465 + 36) = (unsigned int)_RAX >> 6;
        Slow = v465 + (unsigned int)(v470 * _RAX + v476);
        if ( v5 )
        {
          goto LABEL_151;
        }
        v156 = v18;
        RtlHeapZero((_OWORD *)Slow, ((unsigned int)v18 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_152:
        v157 = v544;
        if ( Slow == -1LL )
        {
          v118 = v544;
          goto LABEL_408;
        }
        goto LABEL_89;
      }
      if ( RtlpHpLfhBucketCheckAndUpdate(v119, v127) )
      {
        v119 = v17 + 832;
        v330 = v17 + 832 + ((unsigned __int64)BYTE4(v547) << 8) + 1472;
        v129 = *(unsigned __int16 *)(v587 + v330);
        if ( v128 != v330 )
        {
          *(_WORD *)(v587 + v128) = *(_WORD *)(v587 + v330);
        }
        goto LABEL_131;
      }
    }
    v157 = v118;
    v156 = v18;
LABEL_408:
    if ( v118 > 0x20000 )
    {
      if ( v118 > *(unsigned int *)(v17 + 528) )
      {
        HeapBackend = RtlpHpLargeAlloc((__int128 *)v17, v18, v118, v6);
      }
      else
      {
        HeapBackend = RtlpHpAllocateHeapBackend(v17, v18, v118, v6);
      }
    }
    else
    {
      HeapBackend = RtlpHpVsContextAllocate((unsigned __int16 *)(v17 + 704), v156, v157, v6);
    }
LABEL_88:
    Slow = (unsigned __int64)HeapBackend;
LABEL_89:
    if ( Slow )
    {
      v71 = v535;
      if ( !(unsigned int)ExpAddTagForBigPages(Slow, v608, v534, v535, 0, 0) )
      {
        v19 = 0LL;
        v597 = 0LL;
LABEL_92:
        v20 = v533;
        goto LABEL_25;
      }
      v519 = 0;
      v527 = 0;
      v603 = v534;
      v539 = 0;
      memset(&v569, 0, sizeof(v569));
      if ( v608 == PoolHitTag )
      {
        __debugbreak();
      }
      if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
        && (int)ExpPoolFlagsToPoolType(v71, v71 & 0x10, &v539, &v519, &v527) >= 0 )
      {
        v397 = v539;
        if ( v519 )
        {
          v397 = v539 | 8;
          v539 |= 8u;
        }
        EtwTracePool(3616, v397, v608, Slow, v603);
      }
      v271 = PoolTrackTableMask;
      v272 = v71 & 0xFFFFFFFFFFFFFFFBuLL;
      v273 = PoolTrackTableSize;
      Number = KeGetPcr()->Prcb.Number;
      v548 = PoolTrackTableMask;
      v545 = PoolTrackTableSize;
      v275 = (__int64)*(&ExPoolTagTables + Number);
      v537 = v275;
      v276 = PoolTrackTableMask & ((40543 * v608) ^ ((40543 * (unsigned __int64)v608) >> 32));
      v277 = v276;
      v590 = v276;
      while ( 1 )
      {
        v278 = 80LL * v276;
        v279 = *(_DWORD *)(v275 + v278);
        v280 = v275 + v278;
        if ( v279 == v608 )
        {
          if ( (v272 & 0x100) != 0 )
          {
            v281 = 0;
            v282 = (volatile signed __int64 *)(v280 + 32);
            v283 = (volatile signed __int64 *)(v280 + 40);
          }
          else
          {
            v281 = 1;
            v282 = (volatile signed __int64 *)(v280 + 8);
            v283 = (volatile signed __int64 *)(v280 + 16);
          }
          v591 = v281;
          _InterlockedIncrement64(v283);
          v284 = v603;
          v285 = _InterlockedExchangeAdd64(v282, v603);
          if ( *(_QWORD *)(v280 + 72) )
          {
            v286 = v280 + 8LL * v281;
LABEL_340:
            v287 = *(_QWORD *)(v286 + 56);
            while ( (v287 & 1) == 0 && v287 < v285 )
            {
              MoreLimit = ExpTrackTableGetMoreLimit(*(_QWORD *)(v280 + 72), v284, v281);
              if ( !MoreLimit )
              {
                v20 = 0;
                goto LABEL_360;
              }
              if ( MoreLimit == 1 )
              {
                if ( v287 == _InterlockedCompareExchange64((volatile signed __int64 *)(v286 + 56), 1LL, v287) )
                {
                  break;
                }
                v281 = v591;
                v284 = v603;
                goto LABEL_340;
              }
              v287 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v286 + 56), MoreLimit);
              v285 = *v282;
              v281 = v591;
              v284 = v603;
            }
          }
LABEL_359:
          v20 = 1;
LABEL_360:
          v19 = Slow;
          v597 = Slow;
          v292 = 0;
          Slow = 0LL;
          if ( byte_140FCFC68 )
          {
            if ( v19 < 0xFFFF800000000000uLL )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v19, 0LL);
            }
            if ( (v19 & 7) != 0 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v19, 8uLL);
            }
          }
          v293 = v19 & 0xFFFFFFFFFFFFFFF8uLL;
          v294 = v534 + v19 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
          v295 = v19 + v14 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( byte_140FCFC68 )
          {
            if ( v293 < 0xFFFF800000000000uLL )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v293, 0LL);
            }
            if ( v295 > v294 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v295, v534 + v19 - (v19 & 0xFFFFFFFFFFFFFFF8uLL));
            }
            if ( v294 + v293 < v293 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v293, v534 + v19 - (v19 & 0xFFFFFFFFFFFFFFF8uLL));
            }
            v459 = (_BYTE *)(KasaniShadow + ((v293 + 0x800000000000LL) >> 3));
            v457 = v295 >> 3;
            v458 = v294 + (((_BYTE)v295 - 1) & 7) - (unsigned __int64)(((_BYTE)v294 - 1) & 7) - v295;
            if ( v295 >> 3 )
            {
              goto LABEL_741;
            }
            goto LABEL_722;
          }
          goto LABEL_25;
        }
        if ( v279 )
        {
          goto LABEL_357;
        }
        v316 = *(_DWORD *)(v278 + PoolTrackTable);
        if ( v316 )
        {
          *(_DWORD *)v280 = v316;
          v317 = *(_QWORD *)(v278 + PoolTrackTable + 72);
          if ( v317 )
          {
            *(_QWORD *)(v280 + 72) = v317;
          }
          continue;
        }
        if ( v276 == v273 - 1 )
        {
LABEL_357:
          v276 = v271 & (v276 + 1);
          if ( v276 == v277 )
          {
            ExpInsertPoolTrackerExpansion(v608, v603, v272);
            goto LABEL_359;
          }
        }
        else
        {
          v569.LockQueue.Next = 0LL;
          v569.LockQueue.Lock = &ExpTaggedPoolLock;
          v320 = KeGetCurrentIrql();
          HeapFromType = v320;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v320, 2);
            LOBYTE(v320) = HeapFromType;
          }
          v569.OldIrql = v320;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v321 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&v569);
            if ( v321 )
            {
              KxWaitForLockOwnerShip((__int64)&v569, v321);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&v569, (volatile __int64 *)&ExpTaggedPoolLock);
          }
          HeapFromType = v278 + PoolTrackTable;
          if ( !*(_DWORD *)(v278 + PoolTrackTable) )
          {
            v322 = ExpPlFindLimitEntry(v608);
            *(_QWORD *)(HeapFromType + 72) = v322;
            *(_QWORD *)(v280 + 72) = v322;
            *(_DWORD *)(v278 + PoolTrackTable) = v608;
            *(_DWORD *)v280 = v608;
          }
          KeReleaseInStackQueuedSpinLock(&v569);
          v271 = v548;
          v277 = v590;
          v275 = v537;
          v273 = v545;
        }
      }
    }
LABEL_399:
    v19 = 0LL;
    v597 = 0LL;
    goto LABEL_92;
  }
  v72 = v14 + 16;
  if ( (v13 & 8) != 0 )
  {
    v72 += (unsigned int)ExpCacheLineSize;
    if ( v72 > 0xFE0 )
    {
      v72 -= (unsigned int)ExpCacheLineSize;
      v535 = v13 & 0xFFFFFFFFFFFFFFF7uLL;
    }
  }
  v73 = (v72 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v523 = v73;
  v534 = v73;
  if ( v73 - 513 <= 0xD7F )
  {
    v384 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v73 + 15) >> 4));
    v534 = (unsigned __int16)RtlpBucketBlockSizes[v384];
    v385 = *(_QWORD *)(v17 + 56);
    v595 = v384 - 33;
    HeapFromType = v385;
    if ( !v385 )
    {
      goto LABEL_571;
    }
    v386 = (unsigned __int16 *)(v385 + (((unsigned int)(v384 - 33) + 1LL) << 6));
    v605 = v386;
    ++*((_DWORD *)v386 + 5);
    if ( *v386 )
    {
      v112 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v385 + (((unsigned int)(v384 - 33) + 1LL) << 6)));
      if ( v112 )
      {
LABEL_567:
        v314 = v535;
        if ( (v535 & 2) == 0 )
        {
          if ( !v112 )
          {
            goto LABEL_571;
          }
          RtlHeapZero(v112 + 1, v534 - 16);
          v314 = v535;
        }
        if ( v112 )
        {
          goto LABEL_398;
        }
LABEL_571:
        v73 = v534;
        v523 = v534;
        goto LABEL_95;
      }
      v386 = v605;
    }
    ++*((_DWORD *)v386 + 6);
    v387 = v386[8];
    v388 = *v386;
    v555 = 0LL;
    ListEnd = 0LL;
    if ( v388 < v387
      && (v451 = (v387 - v388) >> 1) != 0
      && (v452 = v451 + 1, v534 <= 0x20000)
      && (v453 = RtlpHpVsContextMultiAlloc((_BYTE *)(v17 + 704), v534, v452, 0LL, &v555, &ListEnd)) != 0 )
    {
      v112 = v555;
      v454 = *v555;
      v555 = (_SLIST_ENTRY **)*v555;
      v455 = v453 - 1;
      if ( v455 )
      {
        InterlockedPushListSList((PSLIST_HEADER)(HeapFromType + ((v595 + 1LL) << 6)), v454, ListEnd, v455);
      }
    }
    else
    {
      v112 = 0LL;
    }
    goto LABEL_567;
  }
LABEL_95:
  v74 = 1LL;
  if ( v73 > 1 )
  {
    v74 = v73;
  }
  v75 = *(unsigned __int16 *)(v17 + 900);
  v547 = (_QWORD *)v74;
  if ( v74 >= v75 )
  {
    v114 = v523;
LABEL_403:
    if ( v74 > 0x20000 )
    {
      if ( v74 <= *(unsigned int *)(v17 + 528) )
      {
        v112 = RtlpHpAllocateHeapBackend(v17, v114, v74, v6);
        goto LABEL_396;
      }
      v315 = RtlpHpLargeAlloc((__int128 *)v17, v114, v74, v6);
    }
    else
    {
      v315 = RtlpHpVsContextAllocate((unsigned __int16 *)(v17 + 704), v114, v74, v6);
    }
    v112 = v315;
    goto LABEL_396;
  }
  v76 = v17 + 832;
  v583 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v74 + 15) >> 4)) - 1;
  v77 = ((unsigned __int64)*(unsigned int *)(v17 + 908) >> 4) & 0x1FF;
  v78 = (*(_DWORD *)(v17 + 908) >> 13) & 0x3FFFF;
  v79 = KeGetCurrentPrcb()->ExSaPageArray;
  _BitScanReverse(&v80, v78);
  v81 = 1 << v80;
  v82 = v80 - 2;
  v560 = v82;
  v83 = *(_QWORD *)(*(_QWORD *)(v79[v82] + 8LL * (v78 ^ v81) + 8) + 8 * v77);
  if ( !v83 )
  {
    v83 = RtlpHpLfhThreadDataInitializeSet(v17 + 832);
    v76 = v17 + 832;
  }
  v84 = v583;
  v545 = v83;
  v584 = 2LL * v583;
  v598 = v76 + ((unsigned __int16)v83 << 6);
  HeapFromType = v598 + v584;
  v85 = *(unsigned __int16 *)(v598 + v584);
  if ( !*(_WORD *)(v598 + v584) )
  {
    if ( RtlpHpLfhBucketCheckAndUpdate(v76, v84) )
    {
      v76 = v17 + 832;
      v327 = v17 + 832 + ((unsigned __int64)BYTE4(v545) << 8) + 1472;
      v85 = *(unsigned __int16 *)(v327 + v584);
      if ( v598 != v327 )
      {
        *(_WORD *)HeapFromType = *(_WORD *)(v327 + v584);
      }
      goto LABEL_101;
    }
    v114 = v523;
LABEL_402:
    v74 = (unsigned __int64)v547;
    goto LABEL_403;
  }
LABEL_101:
  v86 = v76 + (unsigned int)(v85 << 6);
  v523 = v73;
  HeapFromType = v86;
  if ( *(_WORD *)(v86 + 4) )
  {
    v462 = *(_QWORD *)(v86 + 56);
    if ( (v462 & 0xFFF) != 0 )
    {
      v523 = v73;
      v491 = v462 & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)(v86 + 56) = v462 - 1;
      v492 = KeGetCurrentThread();
      v493 = (unsigned int)*(unsigned __int8 *)((v462 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
      v494 = qword_140E28388 ^ *(_DWORD *)((v462 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v462 & 0xFFFFFFFFFFFFF000uLL) >> 12);
      v495 = (unsigned __int64)v492[1].SchedulerApc.Reserved[0];
      v607 = (unsigned __int16)v494;
      v496 = v492[1].SchedulerApc.ApcListEntry.Blink;
      v536 = v494;
      v497 = (char *)v496 + v495;
      v498 = (unsigned __int64)v496 ^ v495;
      v492[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v498 ^ (v498 << 16) ^ __ROL8__(v496, 24));
      v492[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v498, 37);
      v499 = v491 + 64 + 8 * (v493 - 1);
      v500 = (_QWORD *)(v491 + 64 + 8LL * *(unsigned __int8 *)(v491 + 36));
      while ( *v500 == -1LL )
      {
        if ( v500 == (_QWORD *)v499 )
        {
          v500 = (_QWORD *)(v491 + 64);
        }
        else
        {
          ++v500;
        }
      }
      _RAX = 1LL << ((unsigned __int16)(BYTE4(v497) * (unsigned __int16)__popcnt(~*v500)) >> 8);
      __asm { pdep    rcx, rax, rcx }
      __asm { tzcnt   rax, rcx }
      *v500 |= _RCX;
      LODWORD(_RCX) = _RAX + 8 * ((_DWORD)v500 - (v491 + 64));
      *(_BYTE *)(v491 + 36) = (unsigned int)_RCX >> 6;
      v112 = (_OWORD *)(v491 + (unsigned int)HIWORD(v536) + (_DWORD)_RCX * v607);
      v113 = v5 == 0;
      v114 = v523;
      if ( v113 )
      {
        RtlHeapZero(v112, ((unsigned int)v523 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
    }
    else
    {
      v312 = v76;
LABEL_394:
      v313 = RtlpHpLfhSlotAllocateSlow(v312, v86, v73, v6);
      v114 = v523;
      v112 = v313;
    }
  }
  else
  {
    v532 = 0;
    _m_prefetchw((const void *)(v86 + 56));
    v87 = *(_QWORD *)(v86 + 56);
    v523 = v73;
    while ( 1 )
    {
      if ( (v87 & 0xFFF) == 0 )
      {
        v312 = v17 + 832;
        goto LABEL_394;
      }
      v88 = _InterlockedCompareExchange64((volatile signed __int64 *)(v86 + 56), v87 - 1, v87);
      if ( v87 == v88 )
      {
        break;
      }
      v532 = 1;
      v87 = v88;
    }
    v89 = KeGetCurrentThread();
    v90 = v87 & 0xFFFFFFFFFFFFF000uLL;
    v523 = v73;
    v514 = v90;
    v91 = v89[1].SchedulerApc.ApcListEntry.Blink;
    v92 = (unsigned __int64)v89[1].SchedulerApc.Reserved[0];
    v93 = *(unsigned __int8 *)(v90 + 24);
    v542 = qword_140E28388 ^ *(_DWORD *)(v90 + 40) ^ (v90 >> 12);
    v94 = (char *)v91 + v92;
    v536 = (unsigned __int16)v542;
    v95 = (unsigned __int64)v91 ^ v92;
    v89[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v95 ^ (v95 << 16) ^ __ROL8__(v91, 24));
    v89[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v95, 37);
    v96 = (_QWORD *)(v90 + 64);
    v549 = *(unsigned __int8 *)(v90 + 50);
    v97 = v90 + 64 + 8 * ((unsigned int)(v93 - 8) - 1LL);
    v98 = v549;
    v99 = BYTE4(v94);
    v585 = *(_BYTE *)(v90 + 39);
    v100 = *(unsigned __int8 *)(v90 + 36);
    v599 = BYTE4(v94);
    v545 = v97;
    v101 = (_QWORD *)(v90 + 64 + 8 * v100);
LABEL_106:
    while ( 1 )
    {
      _RDX = ~*v101;
      if ( *v101 != -1LL )
      {
        break;
      }
      if ( v101 == (_QWORD *)v97 )
      {
LABEL_459:
        v101 = v96;
      }
      else
      {
        ++v101;
      }
    }
    while ( 1 )
    {
      if ( (qword_140E283A8 & 4) != 0 )
      {
        _RAX = 1LL << ((unsigned __int16)(v99 * __popcnt(_RDX)) >> 8);
        __asm
        {
          pdep    r9, rax, rdx
          tzcnt   r10, r9
        }
      }
      else
      {
        if ( v101 == (_QWORD *)v97 || v98 != 64 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64(&v376, _RDX);
          v563 = v376;
          v377 = v376 - _RCX + 1;
          if ( v98 < v377 )
          {
            v377 = v98;
          }
          v599 = _RCX + ((v377 * v99) >> 8);
          _RDX = __ROR8__(_RDX, v599);
          __asm { tzcnt   r10, rdx }
          LODWORD(_R10) = v599 + _R10;
        }
        else
        {
          _RDX = __ROR8__(_RDX, v99);
          __asm { tzcnt   r10, rdx }
          LODWORD(_R10) = ((_BYTE)v99 + (_BYTE)_R10) & 0x3F;
        }
        _R9 = 1LL << _R10;
      }
      _m_prefetchw(v101);
      v106 = _InterlockedOr64(v101, _R9);
      if ( (_R9 & v106) == 0 )
      {
        break;
      }
      v99 = v599;
      _RDX = ~v106;
      v97 = v545;
      if ( v106 == -1 )
      {
        v96 = (_QWORD *)(v90 + 64);
        if ( v101 == (_QWORD *)v545 )
        {
          goto LABEL_459;
        }
        ++v101;
        goto LABEL_106;
      }
    }
    v107 = v536;
    v108 = _R10 + 8 * ((_DWORD)v101 - (v90 + 64));
    v600 = v108;
    v109 = v536 * v108;
    *(_BYTE *)(v90 + 36) = v108 >> 6;
    v110 = (unsigned int)HIWORD(v542) + v109;
    if ( v585 <= 1u )
    {
      if ( v108 > *(unsigned __int16 *)(v90 + 48) )
      {
        RtlpHpLfhSubsegmentPrefetch(v17 + 832, v90, v110, v107);
        v90 = v333;
      }
LABEL_115:
      v112 = (_OWORD *)(v90 + v110);
      v113 = v5 == 0;
      v114 = v523;
      if ( v113 )
      {
        RtlHeapZero(v112, ((unsigned int)v523 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
        v90 = v514;
      }
    }
    else
    {
      v111 = RtlpHpLfhSubsegmentCommitBlock(v17 + 832, v90, v110);
      v90 = v514;
      if ( v111 >= 0 )
      {
        goto LABEL_115;
      }
      v112 = 0LL;
      if ( v600 != -1 )
      {
        v325 = v514 + 8LL * (v600 >> 6);
        _m_prefetchw((const void *)(v325 + 64));
        _InterlockedAnd64((volatile signed __int64 *)(v325 + 64), __ROL8__(-2LL, v600 & 0x3F));
        v114 = v523;
        goto LABEL_444;
      }
      v114 = v523;
    }
    if ( v112 )
    {
LABEL_118:
      v115 = v17 + 832;
    }
    else
    {
LABEL_444:
      v326 = *(_QWORD *)(v90 + 16);
      v115 = v17 + 832;
      do
      {
        BugCheckParameter3 = v326;
        v504 = BYTE6(v326);
        v556 = v326;
        if ( BYTE6(v326) == 1 )
        {
          v504 = 2;
        }
        ++WORD1(BugCheckParameter3);
        BYTE6(BugCheckParameter3) = v504;
        v505 = (unsigned __int64)*(unsigned __int16 *)(v90 + 44) << 6;
        v506 = v326;
        v326 = _InterlockedCompareExchange64((volatile signed __int64 *)(v90 + 16), BugCheckParameter3, v326);
      }
      while ( v506 != v326 );
      v7 = v608;
      if ( !*(_BYTE *)(v505 + v115 + 92) )
      {
        *(_BYTE *)(v505 + v115 + 92) = 1;
        if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)v115 + 56LL)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD **)(*(_QWORD *)v115 + 56LL));
          v90 = v514;
          v115 = v17 + 832;
        }
      }
      if ( BYTE6(v556) == 1 )
      {
        v508 = v115 + (WORD2(v556) << 6);
        _m_prefetchw((const void *)(v508 + 8));
        v509 = *(_QWORD *)(v90 + 24);
        v510 = *(_QWORD *)(v508 + 8);
        *(_QWORD *)(v90 + 24) = v509 ^ (v510 ^ v509) & 0xFFFFFFFFFFFFF000uLL;
        v512 = v510;
        v511 = _InterlockedCompareExchange64((volatile signed __int64 *)(v508 + 8), v510 & 0xFFF | v90, v510);
        if ( v512 != v511 )
        {
          do
          {
            v513 = v511;
            *(_QWORD *)(v90 + 24) = v509 ^ (v511 ^ v509) & 0xFFFFFFFFFFFFF000uLL;
            v511 = _InterlockedCompareExchange64((volatile signed __int64 *)(v508 + 8), v511 & 0xFFF | v90, v511);
          }
          while ( v511 != v513 );
          v7 = v608;
          goto LABEL_118;
        }
      }
    }
    if ( v532 )
    {
      RtlpHpLfhBucketUpdateAffinityMapping(
        v115,
        (volatile signed __int8 *)(v115 + ((unsigned __int64)*(unsigned __int16 *)(HeapFromType + 2) << 6)));
    }
  }
  if ( v112 == (_OWORD *)-1LL )
  {
    goto LABEL_402;
  }
LABEL_396:
  if ( !v112 )
  {
    goto LABEL_399;
  }
  v314 = v535;
LABEL_398:
  Slow = (unsigned __int64)v112;
  v335 = v314 & 0x1C0;
  if ( v335 == 256 )
  {
    v336 = 1;
    if ( (v314 & 0x10) != 0 )
    {
      v336 = 1;
    }
  }
  else
  {
    v369 = v335 - 64;
    if ( v369 )
    {
      if ( v369 != 64 )
      {
        goto LABEL_399;
      }
      v336 = 0;
    }
    else
    {
      v336 = 0;
    }
  }
  v337 = v336 | 0x20;
  if ( (v314 & 4) == 0 )
  {
    v337 = v336;
  }
  v338 = v337;
  if ( (v314 & 2) != 0 )
  {
    v338 = v337;
  }
  if ( (v314 & 0x100000629LL) != 0 )
  {
    v339 = v338 | 4;
    if ( (v314 & 8) == 0 )
    {
      v339 = v338;
    }
    v340 = v339 | 0x80;
    if ( (v314 & 0x200) == 0 )
    {
      v340 = v339;
    }
    v341 = v340 | 0x40;
    if ( (v314 & 0x400) == 0 )
    {
      v341 = v340;
    }
    v338 = v341;
    if ( (v314 & 1) != 0 )
    {
      v338 = v341 | 8;
      if ( (v314 & 0x20) != 0 )
      {
        v338 = v341;
      }
    }
    else if ( (v314 & 0x20) != 0 )
    {
      v338 = v341 | 0x10;
    }
  }
  *((_DWORD *)v112 + 1) = v7;
  *(_BYTE *)v112 = 0;
  *((_BYTE *)v112 + 2) = v534 >> 4;
  v342 = v338 | 8;
  if ( (v314 & 1) == 0 )
  {
    v342 = v338;
  }
  v540 = 0;
  v520 = 0;
  *((_BYTE *)v112 + 3) = v342 & 0x6D | 2;
  v343 = v314 & 0x3CD;
  v528 = 0;
  v604 = v534;
  memset(&v570, 0, sizeof(v570));
  if ( v7 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
    && (int)ExpPoolFlagsToPoolType(v314 & 0x3CD, 0, &v540, &v520, &v528) >= 0 )
  {
    v379 = v540;
    if ( v520 )
    {
      v379 = v540 | 8;
      v540 |= 8u;
    }
    EtwTracePool(3616, v379, v7, (unsigned __int64)(v112 + 1), v604);
  }
  v344 = KeGetPcr()->Prcb.Number;
  v345 = v343 & 0xFFFFFFFFFFFFFFFBuLL;
  v346 = PoolTrackTableMask;
  v347 = PoolTrackTableSize;
  v537 = PoolTrackTableSize;
  v348 = (__int64)*(&ExPoolTagTables + v344);
  v548 = v348;
  v349 = PoolTrackTableMask & ((40543 * v7) ^ ((40543 * (unsigned __int64)v7) >> 32));
  v350 = v349;
  v593 = v349;
  while ( 1 )
  {
    v351 = *(_DWORD *)(v348 + 80LL * v349);
    v352 = v348 + 80LL * v349;
    if ( v351 == v7 )
    {
      break;
    }
    if ( v351 )
    {
      goto LABEL_515;
    }
    v370 = *(_DWORD *)(PoolTrackTable + 80LL * v349);
    if ( v370 )
    {
      *(_DWORD *)v352 = v370;
      v371 = *(_QWORD *)(PoolTrackTable + 80LL * v349 + 72);
      if ( v371 )
      {
        *(_QWORD *)(v352 + 72) = v371;
      }
      continue;
    }
    if ( v349 == v347 - 1 )
    {
LABEL_515:
      v349 = v346 & (v349 + 1);
      if ( v349 == v350 )
      {
        ExpInsertPoolTrackerExpansion(v7, v604, v345);
        goto LABEL_517;
      }
    }
    else
    {
      v570.LockQueue.Next = 0LL;
      v570.LockQueue.Lock = &ExpTaggedPoolLock;
      v372 = KeGetCurrentIrql();
      HeapFromType = v372;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v372, 2);
        LOBYTE(v372) = HeapFromType;
      }
      v570.OldIrql = v372;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v373 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&v570);
        if ( v373 )
        {
          KxWaitForLockOwnerShip((__int64)&v570, v373);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v570, (volatile __int64 *)&ExpTaggedPoolLock);
      }
      HeapFromType = 80LL * v349 + PoolTrackTable;
      if ( !*(_DWORD *)HeapFromType )
      {
        v374 = ExpPlFindLimitEntry(v7);
        *(_QWORD *)(HeapFromType + 72) = v374;
        *(_QWORD *)(v352 + 72) = v374;
        *(_DWORD *)(PoolTrackTable + 80LL * v349) = v7;
        *(_DWORD *)v352 = v7;
      }
      KeReleaseInStackQueuedSpinLock(&v570);
      v348 = v548;
      v350 = v593;
      v347 = v537;
    }
  }
  if ( (v345 & 0x100) != 0 )
  {
    v353 = 0;
    v354 = (volatile signed __int64 *)(v352 + 32);
    v355 = (volatile signed __int64 *)(v352 + 40);
  }
  else
  {
    v353 = 1;
    v354 = (volatile signed __int64 *)(v352 + 8);
    v355 = (volatile signed __int64 *)(v352 + 16);
  }
  v594 = v353;
  _InterlockedIncrement64(v355);
  v356 = v604;
  v357 = _InterlockedExchangeAdd64(v354, v604);
  if ( *(_QWORD *)(v352 + 72) )
  {
    v358 = v352 + 8LL * v353;
LABEL_507:
    v359 = *(_QWORD *)(v358 + 56);
    while ( (v359 & 1) == 0 && v359 < v357 )
    {
      v360 = ExpTrackTableGetMoreLimit(*(_QWORD *)(v352 + 72), v356, v353);
      if ( !v360 )
      {
        v20 = 0;
        goto LABEL_518;
      }
      if ( v360 == 1 )
      {
        if ( v359 == _InterlockedCompareExchange64((volatile signed __int64 *)(v358 + 56), 1LL, v359) )
        {
          break;
        }
        v356 = v604;
        v353 = v594;
        goto LABEL_507;
      }
      v359 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v358 + 56), v360);
      v357 = *v354;
      v356 = v604;
      v353 = v594;
    }
  }
LABEL_517:
  v20 = 1;
LABEL_518:
  v361 = (ULONG_PTR)v112;
  if ( (v535 & 8) != 0 )
  {
    *((_BYTE *)v112 + 3) &= ~4u;
    v362 = (ExpCacheLineSize - 1) & (-16 - (_DWORD)v112);
    if ( v362 )
    {
      v363 = (unsigned __int64)v112 + v362;
      v364 = (__int64)v362 >> 4;
      *(_BYTE *)v363 = v364;
      *(_BYTE *)(v363 + 2) = *((_BYTE *)v112 + 2) - v364;
      *(_BYTE *)(v363 + 1) = *((_BYTE *)v112 + 1);
      *(_BYTE *)(v363 + 3) = *((_BYTE *)v112 + 3) | 4;
      *(_DWORD *)(v363 + 4) = *((_DWORD *)v112 + 1);
      if ( (unsigned __int8)*(_WORD *)v363 > 1u )
      {
        *((_QWORD *)v112 + 2) = ExpPoolQuotaCookie ^ v363;
      }
      v112 = (_OWORD *)v363;
    }
  }
  v292 = (unsigned __int8)byte_140FCFC68;
  v19 = (ULONG_PTR)(v112 + 1);
  v365 = v534;
  v597 = v19;
  v366 = ((_BYTE)v19 - (_BYTE)v361) & 7;
  Slow = 0LL;
  if ( byte_140FCFC68 )
  {
    if ( v361 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v361, 0LL);
    }
    if ( (v361 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v361, 8uLL);
    }
    if ( v19 - v366 < v361 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v361, v19 - v366 - v361);
    }
    v461 = (v19 - v366 - v361 - (((_BYTE)v19 - (_BYTE)v366 - (_BYTE)v361 - 1) & 7) + 7) >> 3;
    if ( v461 )
    {
      LOBYTE(v292) = -115;
      memset_0((void *)(KasaniShadow + ((v361 + 0x800000000000LL) >> 3)), v292, v461);
      v292 = (unsigned __int8)byte_140FCFC68;
    }
  }
  v367 = v19 & 0xFFFFFFFFFFFFFFF8uLL;
  v295 = v19 + v14 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
  v368 = v361 + v365 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (_BYTE)v292 )
  {
    if ( v367 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v367, 0LL);
    }
    if ( v295 > v368 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v295, v368);
    }
    if ( v368 + v367 < v367 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v367, v368);
    }
    v457 = v295 >> 3;
    v458 = v368 + (((_BYTE)v295 - 1) & 7) - (unsigned __int64)(((_BYTE)v368 - 1) & 7) - v295;
    v459 = (_BYTE *)(KasaniShadow + ((v367 + 0x800000000000LL) >> 3));
    if ( v295 >> 3 )
    {
LABEL_741:
      memset_0(v459, 0, v457);
      v459 += v457;
    }
LABEL_722:
    if ( (v295 & 7) != 0 )
    {
      *v459++ = v295 & 7;
    }
    v460 = v458 >> 3;
    if ( v460 )
    {
      LOBYTE(v292) = -122;
      memset_0(v459, v292, v460);
    }
  }
LABEL_25:
  v12 = v524;
LABEL_26:
  if ( !Slow )
  {
LABEL_79:
    v34 = 0LL;
    goto LABEL_51;
  }
  if ( (_WORD)Slow )
  {
    v21 = v12 + 320;
    goto LABEL_33;
  }
  v22 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((Slow - qword_140E68708) >> 20));
  if ( !v22 || (v23 = v22 - 1, v23 == 2) )
  {
    RtlpHpLargeFree(v12, Slow);
    goto LABEL_79;
  }
  v21 = v12 + 320;
  if ( v23 == 1 )
  {
    v21 = v12 + 512;
  }
LABEL_33:
  v24 = Slow & *(_QWORD *)v21;
  if ( (v24 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v24 + 0x10)) != v21 )
  {
    v34 = 0LL;
    goto LABEL_50;
  }
  v25 = *(_BYTE *)(v21 + 8);
  v26 = v24 + 32LL * ((unsigned int)(Slow - v24) >> v25);
  v27 = -32LL * *(unsigned __int8 *)(v26 + 26) + v26;
  v28 = v24 + ((__int64)(v27 - v24) >> 5 << v25);
  v29 = *(_BYTE *)(v27 + 24);
  if ( (v28 == Slow) + v29 != 11 )
  {
    v64 = v27 & *(_QWORD *)v21;
    v34 = 0LL;
    v550 = 0;
    v65 = ((v27 - v64) >> 5 << v25) + v64;
    if ( (v29 & 3) == 3 )
    {
      if ( Slow == v65 )
      {
        goto LABEL_83;
      }
      if ( v29 == 15 )
      {
        if ( Slow > v65 )
        {
          if ( (unsigned int)RtlpHpVsContextFree(
                               *(_QWORD *)(v21 + 32),
                               (_WORD *)(((v27 - v64) >> 5 << v25) + v64),
                               Slow,
                               &v550) )
          {
            v66 = *(_QWORD *)(v21 + 24);
            if ( v550 < *(unsigned __int16 *)(v66 + 68) )
            {
              v67 = v66 + 8LL * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((v550 + 15) >> 4)) - 1);
              do
              {
                v68 = *(_QWORD *)(v67 + 448);
                v69 = v68;
                v537 = v68;
                if ( (v68 & 1) == 0 )
                {
                  break;
                }
                if ( WORD1(v68) > 1u )
                {
                  WORD1(v537) = WORD1(v68) - 1;
                  v69 = v537;
                }
              }
              while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v67 + 448), v69, v68) != v68 );
            }
          }
          goto LABEL_51;
        }
LABEL_83:
        RtlpHpSegPageRangeShrink(v21, v27, v27);
        goto LABEL_51;
      }
    }
LABEL_50:
    RtlpLogHeapFailure(9, *(_QWORD *)(v21 + 56), Slow, 0LL, 0LL, 0LL);
    goto LABEL_51;
  }
  v30 = *(_QWORD *)(v21 + 24);
  v31 = v28 + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v28 + 40) ^ (unsigned int)(v28 >> 12)) >> 16);
  v573 = qword_140E28388 ^ *(_DWORD *)(v28 + 40) ^ (v28 >> 12);
  v32 = (unsigned __int64)*(unsigned __int16 *)(v28 + 44) << 6;
  v33 = ((unsigned int)(Slow - v31) * (unsigned __int64)*(unsigned int *)(v32 + v30 + 72)) >> 32;
  v572 = Slow
       - v31
       - (unsigned __int16)v573
       * (((unsigned int)(Slow - v31) * (unsigned __int64)*(unsigned int *)(v32 + v30 + 72)) >> 32);
  if ( v572 )
  {
    goto LABEL_79;
  }
  v34 = 0LL;
  v35 = (*(_DWORD *)(v30 + 76) >> 4) & 0x1FF;
  v36 = KeGetCurrentPrcb()->ExSaPageArray;
  v37 = (*(_DWORD *)(v30 + 76) >> 13) & 0x3FFFF;
  _BitScanReverse(&v38, v37);
  v39 = 1 << v38;
  v40 = v38 - 2;
  v561 = v40;
  v41 = *(_QWORD *)(*(_QWORD *)(v36[v40] + 8LL * (v37 ^ v39) + 8) + 8 * v35);
  if ( !v41 )
  {
    LOWORD(v41) = RtlpHpLfhThreadDataInitializeSet(v30);
  }
  if ( (_WORD)v41 == *(_WORD *)(v28 + 46) && *(_BYTE *)(v28 + 22) != 1 )
  {
    v399 = (unsigned int)v33 >> 6;
    v400 = *(_QWORD *)(v28 + 8 * v399 + 64);
    v401 = __ROL8__(-2LL, v33 & 0x3F);
    *(_QWORD *)(v28 + 8 * v399 + 64) = v401 & v400;
    if ( (~v401 & v400) != 0 )
    {
      ++*(_WORD *)(v28 + 32);
      goto LABEL_51;
    }
LABEL_84:
    RtlpLogHeapFailure(17, *(_QWORD *)v30, Slow, v28, v33, 0LL);
    goto LABEL_51;
  }
  v42 = *(_QWORD *)(v28 + 8LL * ((unsigned int)v33 >> 6) + 64);
  if ( !_bittest64(&v42, v33 & 0x3F) )
  {
    goto LABEL_84;
  }
  v43 = *(_QWORD *)(v28 + 16);
  v44 = v33 + 1;
  do
  {
    v557 = v43;
    v524 = v43;
    if ( BYTE6(v43) == 1 )
    {
      BYTE6(v524) = 2;
    }
    v45 = *(_QWORD *)(v30 + 80);
    ++WORD1(v524);
    *(_WORD *)Slow = v524;
    v580 = v45;
    v46 = Slow ^ HIDWORD(v45) ^ __ROL4__(*(_DWORD *)Slow ^ v45, *(_BYTE *)Slow);
    LOWORD(v524) = v44;
    v47 = v524;
    *(_DWORD *)(Slow + 8) = v46;
    v48 = (unsigned __int64)*(unsigned __int16 *)(v28 + 44) << 6;
    v49 = v43;
    v43 = _InterlockedCompareExchange64((volatile signed __int64 *)(v28 + 16), v47, v43);
  }
  while ( v49 != v43 );
  if ( !*(_BYTE *)(v48 + v30 + 92) )
  {
    *(_BYTE *)(v48 + v30 + 92) = 1;
    if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)v30 + 56LL)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
    {
      RtlpHpEnvCompactionSchedule(*(_QWORD **)(*(_QWORD *)v30 + 56LL));
    }
  }
  if ( BYTE6(v557) == 1 )
  {
    v50 = v30 + (WORD2(v557) << 6);
    _m_prefetchw((const void *)(v50 + 8));
    v51 = *(_QWORD *)(v28 + 24);
    v52 = *(_QWORD *)(v50 + 8);
    *(_QWORD *)(v28 + 24) = v51 ^ (v52 ^ v51) & 0xFFFFFFFFFFFFF000uLL;
    v54 = v52;
    v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 8), v52 & 0xFFF | v28, v52);
    if ( v54 != v53 )
    {
      do
      {
        v55 = v53;
        *(_QWORD *)(v28 + 24) = v51 ^ (v53 ^ v51) & 0xFFFFFFFFFFFFF000uLL;
        v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 8), v53 & 0xFFF | v28, v53);
      }
      while ( v53 != v55 );
    }
  }
LABEL_51:
  if ( !v20 )
  {
    v568 = 0LL;
    LOWORD(v568) = 259;
    BYTE2(v568) = 0;
    if ( (_WORD)v19 )
    {
      v56 = 0;
      goto LABEL_54;
    }
    v289 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((v19 - qword_140E68708) >> 20));
    if ( v289 && (v56 = v289 - 1, v56 != 2) )
    {
LABEL_54:
      v57 = v56;
      v566[0] = 0x100000;
      v566[1] = 0x1000000;
      v58 = v19 & ~((unsigned int)v566[v56] - 1LL);
      v59 = (v58 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v58 + 16)) - 192 * v57 - 320;
    }
    else
    {
      v578 = 0LL;
      v579 = 0LL;
      RtlpHpVaMgrCtxQuery((__int64)dword_140E68758, v19, (__int64)&v578);
      v581 = v579;
      v571 = DWORD2(v579);
      v59 = *(_QWORD *)v579;
    }
    v537 = v59;
    if ( !v59 )
    {
      KeBugCheckEx(0xC2u, 0LL, 0LL, v19, 0LL);
    }
    if ( ExpSpecialAllocations )
    {
      for ( k = qword_140EEF040; (__int64)k < (__int64)qword_140EEF060; ++k )
      {
        if ( v59 == *k )
        {
          _InterlockedDecrement(&ExpSpecialAllocations);
          v426 = MmDeterminePoolType(v19);
          v427 = (_WORD *)(v19 & 0xFFFFFFFFFFFFF000uLL);
          if ( byte_140FCFC68 )
          {
            if ( (unsigned __int64)v427 < 0xFFFF800000000000uLL )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v19 & 0xFFFFFFFFFFFFF000uLL, 0LL);
            }
            if ( v427 + 2048 < v427 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v19 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL);
            }
            memset_0((void *)(KasaniShadow + ((unsigned __int64)(v427 + 0x400000000000LL) >> 3)), 0, 0x200uLL);
          }
          v428 = 4096 - (unsigned int)(v19 & 0xFFF);
          ExpFreePoolChecks((__int64 *)v19, *(_DWORD *)((v19 & 0xFFFFFFFFFFFFF000uLL) + 4), v428, 128, v19);
          v429 = KeGetCurrentIrql();
          if ( v429 > (unsigned __int8)(((v426 & 0x100) == 0) + 1) )
          {
            KeBugCheckEx(0xC1u, v429, 0x100uLL, v19, 0x31uLL);
          }
          v430 = *v427 & 0x1FFF;
          if ( ((v430 + 15) & 0xFFFFFFFFFFFFFFF0uLL) != v428 )
          {
            KeBugCheckEx(0xC1u, v19, *v427 & 0x1FFF, v428, 0x21uLL);
          }
          v409 = v427 + 8;
          v410 = HIWORD(*(_DWORD *)v427);
          if ( (*(_DWORD *)v427 & 0x4000) != 0 )
          {
            v409 = v427 + 12;
          }
          while ( (unsigned __int64)v409 < v19 )
          {
            if ( *v409 != (_BYTE)v410 )
            {
              KeBugCheckEx(0xC1u, v19, (ULONG_PTR)v409, *(unsigned int *)v427, 0x23uLL);
            }
            ++v409;
          }
          for ( m = (_BYTE *)(v430 + v19); (unsigned __int64)m < ((v19 + 4095) & 0xFFFFFFFFFFFFF000uLL); ++m )
          {
            if ( *m != (_BYTE)v410 )
            {
              KeBugCheckEx(0xC1u, v19, (ULONG_PTR)m, *(unsigned int *)v427, 0x24uLL);
            }
          }
          if ( (*(_DWORD *)v427 & 0x4000) != 0 )
          {
            ViFreeTrackedPool(v19, *v427 & 0x1FFF, BYTE1(v426) & 1, 1);
          }
          v412 = v430 + 15;
          v413 = *(unsigned int *)((v19 & 0xFFFFFFFFFFFFF000uLL) + 4);
          v414 = v412 & 0xFFFFFFFFFFFFFFF0uLL;
          v541 = 0;
          v521 = 0;
          v529 = 0;
          if ( (_DWORD)v413 == PoolHitTag )
          {
            __debugbreak();
          }
          if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
            && (int)ExpPoolFlagsToPoolType(v426, v426 & 0x10, &v541, &v521, &v529) >= 0 )
          {
            v425 = v541;
            if ( v521 )
            {
              v425 = v541 | 8;
              v541 |= 8u;
            }
            EtwTracePool(3618, v425, v413, v19, v414);
          }
          v415 = v426 & 0xFFFB;
          v416 = PoolTrackTableMask;
          v417 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
          v418 = PoolTrackTableMask & ((40543 * v413) ^ ((unsigned __int64)(40543 * v413) >> 32));
          v419 = v418;
          while ( 1 )
          {
            v420 = *(_DWORD *)(v417 + 80LL * v418);
            v421 = v417 + 80LL * v418;
            if ( v420 == (_DWORD)v413 )
            {
              break;
            }
            if ( v420 || (v423 = *(_DWORD *)(PoolTrackTable + 80LL * v418)) == 0 )
            {
              v418 = v416 & (v418 + 1);
              if ( v418 == v419 )
              {
                ExpRemovePoolTrackerExpansion(v413, v414, v415);
                goto LABEL_647;
              }
            }
            else
            {
              *(_DWORD *)v421 = v423;
              v424 = *(_QWORD *)(PoolTrackTable + 80LL * v418 + 72);
              if ( v424 )
              {
                *(_QWORD *)(v421 + 72) = v424;
              }
            }
          }
          ExpPoolTrackerReturnLimit((v415 & 0x100) == 0, v414, v417 + 80LL * v418);
LABEL_647:
          RtlpHpFreeHeap(v59, v19 & 0xFFFFFFFFFFFFF000uLL, v422);
          goto LABEL_218;
        }
      }
    }
    if ( (v19 & 0xFFF) != 0 )
    {
      v158 = *(_BYTE *)(v19 - 13);
      v159 = v19 - 16;
      if ( (v158 & 8) != 0 )
      {
        v233 = v19 - 16;
        if ( (v158 & 4) != 0 )
        {
          v233 = v159 - 16LL * (unsigned __int8)*(_WORD *)v159;
        }
        v234 = ExpPoolQuotaCookie ^ *(_QWORD *)(v233 + 8) ^ v233;
        if ( v234 && v234 != -1 && (!ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(v19)) )
        {
          if ( v19 >= 0xFFFF800000000000uLL && byte_140E38B28[((v19 >> 39) & 0x1FF) - 256] == 5 )
          {
            v235 = 256;
          }
          else
          {
            v235 = 64;
          }
          v236 = v19 - 16;
          if ( (*(_BYTE *)(v19 - 13) & 4) != 0 )
          {
            v236 -= 16LL * (unsigned __int8)*(_WORD *)v236;
          }
          v237 = *(_WORD *)(v236 + 2);
          v238 = *(_DWORD *)(v236 + 4);
          v239 = 16LL * (unsigned __int8)v237;
          if ( (v237 & 0x800) == 0 )
          {
            goto LABEL_293;
          }
          v240 = *(_QWORD *)(v236 + 8) ^ ExpPoolQuotaCookie;
          *(_QWORD *)(v236 + 8) = ExpPoolQuotaCookie ^ v236;
          v241 = (struct _KPROCESS *)(v236 ^ v240);
          if ( !v241 || v241 == (struct _KPROCESS *)-1LL )
          {
            goto LABEL_293;
          }
          if ( (unsigned __int64)v241 < 0xFFFF800000000000uLL || (v241->Header.Type & 0x7F) != 3 )
          {
            if ( v236 )
            {
              LODWORD(v34) = v238;
            }
            KeBugCheckEx(0xC2u, 0xDuLL, v19, (unsigned int)v34, (ULONG_PTR)v241);
          }
          v242 = v235 & 0x100;
          if ( v241 != PsInitialSystemProcess )
          {
            v243 = v242 != 0;
            v244 = (unsigned __int64 *)(&v241[1].SchedulingGroup->Policy + 16 * v243);
            SchedulingGroup = (__int64 *)v241[1].SchedulingGroup;
            v245 = PspResourceFlags[8 * v243];
            _m_prefetchw(v244);
            v246 = *v244;
            v247 = v244[8];
            if ( v244[10] )
            {
              v248 = 7 * v243;
              if ( v247 > v246 )
              {
                v249 = qword_140F06808[v248];
                if ( v247 - v246 > v249 )
                {
                  if ( v249 > v239 )
                  {
                    v249 = v239;
                  }
                  v290 = v244[8];
                  if ( v290 == _InterlockedCompareExchange64((volatile signed __int64 *)v244 + 8, v247 - v249, v247)
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v244 + 9, v249) + v249 > qword_140F06808[v248] )
                  {
                    v291 = _InterlockedExchange64((volatile __int64 *)v244 + 9, 0LL);
                    if ( v291 )
                    {
                      PspReturnResourceQuota(v243, (__int64)v244, v291, 0);
                    }
                  }
                }
              }
            }
            v250 = v243 << 7;
            v251 = v239;
            while ( 1 )
            {
              do
              {
                v252 = v246;
                if ( v239 < v246 )
                {
                  v252 = v239;
                }
                v253 = 0LL;
                if ( v239 < v246 )
                {
                  v253 = v246 - v239;
                }
                v254 = _InterlockedCompareExchange64((volatile signed __int64 *)v244, v253, v246);
                v113 = v246 == v254;
                v246 = v254;
              }
              while ( !v113 );
              v239 -= v252;
              if ( !v239 )
              {
                break;
              }
              if ( SchedulingGroup == &PspSystemQuotaBlock )
              {
                KeBugCheckEx(0x21u, (ULONG_PTR)v241, v243, v251, v239);
              }
              SchedulingGroup = &PspSystemQuotaBlock;
              v244 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v250);
              _m_prefetchw((char *)&PspSystemQuotaBlock + v250);
              v246 = *(__int64 *)((char *)&PspSystemQuotaBlock + v250);
            }
            if ( (v245 & 4) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)&v241[1].ThreadListHead.Blink + v243, -(__int64)v251);
            }
            v19 = v597;
            v34 = 0LL;
          }
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo((LIST_ENTRY *)&v241[-1].ExtendedFeatureDisableMask, 0, 1u, v238);
          }
          v255 = _InterlockedExchangeAdd64(
                   (volatile signed __int64 *)&v241[-1].ExtendedFeatureDisableMask,
                   0xFFFFFFFFFFFFFFFFuLL);
          v256 = v255 <= 1;
          v257 = v255 - 1;
          if ( v256 )
          {
            if ( *(_QWORD *)&v241[-1].PrimaryGroup )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v241[-1].CpuPartitionList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v241 - 48) >> 8)],
                (ULONG_PTR)v241,
                3uLL,
                *(_QWORD *)&v241[-1].PrimaryGroup);
            }
            if ( v257 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v241, 4uLL, v257);
            }
            ObpDeferObjectDeletion((LIST_ENTRY *)&v241[-1].ExtendedFeatureDisableMask);
            v159 = v19 - 16;
          }
          else
          {
LABEL_293:
            v159 = v19 - 16;
          }
        }
      }
      if ( (*(_BYTE *)(v159 + 3) & 4) != 0 )
      {
        v159 -= 16LL * (unsigned __int8)*(_WORD *)v159;
        *(_BYTE *)(v159 + 3) |= 4u;
      }
      v160 = *(_BYTE *)(v159 + 3);
      v161 = 256LL;
      v162 = *(_DWORD *)(v159 + 4);
      if ( (v160 & 1) == 0 )
      {
        v161 = 128LL;
      }
      v163 = (unsigned int)v161 | 4LL;
      if ( (v160 & 0x20) == 0 )
      {
        v163 = v161;
      }
      v164 = v163 | 2;
      v516 = v164;
      if ( (*(_BYTE *)(v159 + 3) & 8) != 0 )
      {
        v164 |= 1uLL;
        v516 = v164;
      }
      if ( (v160 & 0xDE) != 0 )
      {
        v165 = v164 | 8;
        if ( (v160 & 4) == 0 )
        {
          v165 = v164;
        }
        v166 = v165 | 0x200;
        if ( (v160 & 0x80) == 0 )
        {
          v166 = v165;
        }
        v167 = v166 | 0x400;
        if ( (v160 & 0x40) == 0 )
        {
          v167 = v166;
        }
        v516 = v167;
        if ( (*(_BYTE *)(v159 + 3) & 8) == 0 )
        {
          v516 = v167;
          if ( (v160 & 0x10) != 0 )
          {
            v516 = v167 | 0x20;
          }
        }
      }
      v168 = v159 + 16;
      v169 = 16LL * (unsigned __int8)*(_WORD *)(v159 + 2);
    }
    else
    {
      if ( v19 >= 0xFFFF800000000000uLL && byte_140E38B28[((v19 >> 39) & 0x1FF) - 256] == 5 )
      {
        v228 = 256LL;
      }
      else
      {
        v228 = 64LL;
      }
      v574 = 0LL;
      v575 = 0LL;
      v576 = 0LL;
      v229 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v229, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(&ExpLargePoolTableLock);
        v266 = ExpLargePoolTableLock & 0x7FFFFFFF;
        while ( 1 )
        {
          v267 = v266;
          v266 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v266 + 1, v266);
          if ( v267 == v266 )
          {
            break;
          }
          if ( v266 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, v229);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, v229);
      }
      v230 = 1;
      v231 = (((40543 * (v19 >> 12)) >> 32) ^ (40543 * (v19 >> 12))) & (PoolBigPageTableSize - 1);
      while ( 1 )
      {
        v232 = (char *)PoolBigPageTable + 32 * v231;
        if ( *(_QWORD *)v232 == v19 )
        {
          break;
        }
        if ( ++v231 >= (unsigned __int64)PoolBigPageTableSize )
        {
          if ( !v230 )
          {
            goto LABEL_260;
          }
          v231 = 0;
          v230 = 0;
        }
      }
      if ( !v232 )
      {
LABEL_260:
        KeBugCheckEx(0x19u, 0x22uLL, v19, v228, 0LL);
      }
      v574 = PoolBigPageTable;
      v576 = &ExpPoolBigEntriesInUse;
      v575 = PoolBigPageTableSize;
      v258 = *((_DWORD *)v232 + 3);
      v162 = *((_DWORD *)v232 + 2);
      v259 = (v258 >> 8) & 0xFFF;
      BugCheckParameter3 = *((_QWORD *)v232 + 2);
      v516 = v259;
      if ( (v258 & 0x100) != 0 )
      {
        v260 = v19 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v232 + 3);
      }
      else
      {
        v260 = -1LL;
      }
      _InterlockedExchangeAdd(&ExpPoolBigEntriesInUse, 0xFFFFFFFF);
      *((_QWORD *)v232 + 3) = 0LL;
      _InterlockedIncrement64((volatile signed __int64 *)v232);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
        _InterlockedDecrement(&ExpLargePoolTableLock);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v229);
      }
      __writecr8(v229);
      if ( v260 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( (PEPROCESS)v260 != PsInitialSystemProcess )
        {
          v296 = *(__int64 **)(v260 + 760);
          v297 = (v259 & 0x100) != 0LL;
          v298 = (unsigned __int64 *)&v296[16 * v297];
          v592 = PspResourceFlags[8 * v297];
          _m_prefetchw(v298);
          v299 = *v298;
          v300 = v298[8];
          if ( v298[10] )
          {
            v301 = 7 * v297;
            if ( v300 > v299 )
            {
              v302 = qword_140F06808[v301];
              if ( v300 - v299 > v302 )
              {
                if ( v302 > BugCheckParameter3 )
                {
                  v302 = BugCheckParameter3;
                }
                v318 = v298[8];
                if ( v318 == _InterlockedCompareExchange64((volatile signed __int64 *)v298 + 8, v300 - v302, v300)
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)v298 + 9, v302) + v302 > qword_140F06808[v301] )
                {
                  v319 = _InterlockedExchange64((volatile __int64 *)v298 + 9, 0LL);
                  if ( v319 )
                  {
                    PspReturnResourceQuota(v297, (__int64)&v296[16 * v297], v319, 0);
                  }
                }
              }
            }
          }
          v303 = BugCheckParameter3;
          for ( n = v297 << 7; ; v299 = *(__int64 *)((char *)&PspSystemQuotaBlock + n) )
          {
            do
            {
              v305 = v299;
              if ( v303 < v299 )
              {
                v305 = v303;
              }
              v306 = 0LL;
              if ( v303 < v299 )
              {
                v306 = v299 - v303;
              }
              v307 = _InterlockedCompareExchange64((volatile signed __int64 *)v298, v306, v299);
              v113 = v299 == v307;
              v299 = v307;
            }
            while ( !v113 );
            v303 -= v305;
            if ( !v303 )
            {
              break;
            }
            if ( v296 == &PspSystemQuotaBlock )
            {
              KeBugCheckEx(0x21u, v260, v297, BugCheckParameter3, v303);
            }
            v296 = &PspSystemQuotaBlock;
            v298 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + n);
            _m_prefetchw((char *)&PspSystemQuotaBlock + n);
          }
          if ( (v592 & 4) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v260 + 8 * v297 + 512), -(__int64)BugCheckParameter3);
          }
          v19 = v597;
          v34 = 0LL;
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((LIST_ENTRY *)(v260 - 48), 0, 1u, v162);
        }
        v308 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v260 - 48), 0xFFFFFFFFFFFFFFFFuLL);
        v256 = v308 <= 1;
        v309 = v308 - 1;
        if ( v256 )
        {
          if ( *(_QWORD *)(v260 - 40) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v260 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v260 - 48) >> 8)],
              v260,
              3uLL,
              *(_QWORD *)(v260 - 40));
          }
          if ( v309 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, v260, 4uLL, v309);
          }
          ObpDeferObjectDeletion((LIST_ENTRY *)(v260 - 48));
        }
      }
      v169 = BugCheckParameter3;
      v159 = v19;
      v168 = v19;
    }
    v170 = *(_WORD *)&KeNumberProcessorsGroup0[9];
    if ( (v170 & 0x207) != 0 )
    {
      if ( (v516 & 0xC0) != 0 && (v170 & 0x200) != 0 )
      {
        ExpCheckForLookaside((_QWORD *)v159, v169);
      }
      v389 = KeNumberProcessorsGroup0[9];
      if ( (v389 & 1) != 0 )
      {
        KeCheckForTimer(v159, v169);
      }
      FREE_CHECK_ERESOURCE((__int64 *)v159, v169);
      v390 = KeNumberProcessorsGroup0[9];
      if ( (v390 & 2) != 0 )
      {
        ExpCheckForWorker(v159, v169);
      }
    }
    v171 = KeNumberProcessorsGroup0[9];
    if ( (v171 & 0x10) != 0 )
    {
      VfPtFreePoolNotification(v159, v162, v169, v19);
    }
    v543 = 0;
    v522[0] = 0;
    v530[0] = 0;
    if ( v162 == PoolHitTag )
    {
      __debugbreak();
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
      && (int)ExpPoolFlagsToPoolType(v516, v516 & 0x10, &v543, v522, v530) >= 0 )
    {
      v391 = v543;
      if ( v522[0] )
      {
        v391 = v543 | 8;
        v543 |= 8u;
      }
      EtwTracePool(3618, v391, v162, v168, v169);
    }
    v172 = PoolTrackTableMask;
    v173 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
    v174 = PoolTrackTableMask & ((40543 * v162) ^ ((40543 * (unsigned __int64)v162) >> 32));
    v175 = v174;
    while ( 1 )
    {
      v176 = *(_DWORD *)(v173 + 80LL * v174);
      v177 = v173 + 80LL * v174;
      if ( v176 == v162 )
      {
        break;
      }
      if ( v176 || (v268 = *(_DWORD *)(PoolTrackTable + 80LL * v174)) == 0 )
      {
        v174 = v172 & (v174 + 1);
        if ( v174 == v175 )
        {
          LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
          LockHandle.LockQueue.Next = 0LL;
          *(_QWORD *)&LockHandle.OldIrql = 0LL;
          v178 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v178, 2);
          }
          LockHandle.OldIrql = v178;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v179 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
            if ( v179 )
            {
              KxWaitForLockOwnerShip((__int64)&LockHandle, v179);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&ExpTaggedPoolLock);
          }
          for ( ii = 0; ; ++ii )
          {
            if ( ii >= (unsigned __int64)PoolTrackTableExpansionSize )
            {
LABEL_391:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v310 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number)
                                               + 80 * (unsigned int)(PoolTrackTableSize - 1));
              v311 = -(__int64)v169;
              if ( (v516 & 0x100) != 0 )
              {
                _InterlockedIncrement64(v310 + 6);
                _InterlockedAdd64(v310 + 4, v311);
              }
              else
              {
                _InterlockedIncrement64(v310 + 3);
                _InterlockedAdd64(v310 + 1, v311);
              }
              goto LABEL_206;
            }
            v181 = (char *)PoolTrackTableExpansion + 80 * ii;
            if ( *(_DWORD *)v181 == v162 )
            {
              break;
            }
            if ( !*(_DWORD *)v181 )
            {
              goto LABEL_391;
            }
          }
          if ( (v516 & 0x100) != 0 )
          {
            v183 = 0;
            v184 = (volatile signed __int64 *)(v181 + 32);
            v185 = (volatile signed __int64 *)(v181 + 48);
          }
          else
          {
            v183 = 1;
            v184 = (volatile signed __int64 *)(v181 + 8);
            v185 = (volatile signed __int64 *)(v181 + 24);
          }
          _InterlockedIncrement64(v185);
          v186 = _InterlockedExchangeAdd64(v184, -(__int64)v169);
          if ( *((_QWORD *)v181 + 9) )
          {
            v392 = &v181[8 * v183];
            if ( (v392[56] & 1) == 0 )
            {
              v393 = *((_QWORD *)v392 + 7);
              v394 = (4 * v169 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
              if ( v394 == 64 )
              {
                v394 = 128LL;
              }
              while ( 1 )
              {
                v395 = v394 + v186;
                if ( v186 >= v393 || v395 >= v393 )
                {
                  break;
                }
                v396 = v393;
                v393 = _InterlockedCompareExchange64((volatile signed __int64 *)v392 + 7, v395, v393);
                if ( v396 == v393 )
                {
                  v402 = *((_QWORD *)v181 + 9);
                  v403 = v393 - v395;
                  v404 = -v403;
                  if ( v403 >= 0 )
                  {
                    v404 = v403;
                  }
                  ExpTrackTableReturnLimit(v402, v404, v183);
                  break;
                }
                v186 = *v184;
              }
            }
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_206;
        }
      }
      else
      {
        *(_DWORD *)v177 = v268;
        v269 = *(_QWORD *)(PoolTrackTable + 80LL * v174 + 72);
        if ( v269 )
        {
          *(_QWORD *)(v177 + 72) = v269;
        }
      }
    }
    if ( (v516 & 0x100) != 0 )
    {
      v193 = 0;
      v194 = (volatile signed __int64 *)(v177 + 32);
      v195 = (volatile signed __int64 *)(v177 + 48);
    }
    else
    {
      v193 = 1;
      v194 = (volatile signed __int64 *)(v177 + 8);
      v195 = (volatile signed __int64 *)(v177 + 24);
    }
    _InterlockedIncrement64(v195);
    v196 = _InterlockedExchangeAdd64(v194, -(__int64)v169);
    if ( *(_QWORD *)(v177 + 72) )
    {
      v197 = v177 + 8LL * v193;
      if ( (*(_BYTE *)(v197 + 56) & 1) == 0 )
      {
        v198 = *(_QWORD *)(v197 + 56);
        v199 = (4 * v169 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
        if ( v199 == 64 )
        {
          v199 = 128LL;
        }
        while ( 1 )
        {
          v200 = v199 + v196;
          if ( v196 >= v198 || v200 >= v198 )
          {
            break;
          }
          v201 = v198;
          v198 = _InterlockedCompareExchange64((volatile signed __int64 *)(v197 + 56), v200, v198);
          if ( v201 == v198 )
          {
            v405 = v198 - v200;
            v406 = -v405;
            if ( v405 >= 0 )
            {
              v406 = v405;
            }
            ExpTrackTableReturnLimit(*(_QWORD *)(v177 + 72), v406, v193);
            break;
          }
          v196 = *v194;
        }
      }
    }
LABEL_206:
    if ( (v516 & 0x400) != 0 )
    {
      ViFreeTrackedPool(v19, v169, BYTE1(v516) & 1, 0);
    }
    if ( byte_140FCFC68 )
    {
      if ( v159 < 0xFFFF800000000000uLL )
      {
        KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v159, 0LL);
      }
      if ( (v159 & 7) != 0 )
      {
        KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v159, 8uLL);
      }
      if ( v169 + v159 < v159 )
      {
        KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v159, v169);
      }
      v456 = (_BYTE *)(KasaniShadow + ((v159 + 0x800000000000LL) >> 3));
      if ( v169 >> 3 )
      {
        memset_0((void *)(KasaniShadow + ((v159 + 0x800000000000LL) >> 3)), 0, v169 >> 3);
        v456 += v169 >> 3;
      }
      if ( (v169 & 7) != 0 )
      {
        *v456 = v169 & 7;
      }
    }
    v187 = v537;
    v188 = *(_QWORD *)(v537 + 56);
    if ( v169 - 513 <= 0xD7F && v188 )
    {
      v331 = v188
           + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v169 + 15) >> 4)) - 33 + 1LL) << 6);
      ++*(_DWORD *)(v331 + 28);
      if ( *(_WORD *)v331 >= *(_WORD *)(v331 + 16) )
      {
        ++*(_DWORD *)(v331 + 32);
        v332 = 0;
      }
      else
      {
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)v331, (PSLIST_ENTRY)v159);
        v332 = 1;
      }
      if ( v332 )
      {
LABEL_218:
        if ( (v535 & 0x20) != 0 )
        {
          RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
        }
        return v34;
      }
    }
    if ( (_WORD)v159 )
    {
      v189 = v187 + 320;
    }
    else
    {
      v190 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((v159 - qword_140E68708) >> 20));
      if ( !v190 || (_DWORD)v190 == 3 )
      {
        RtlpHpLargeFree(v187, v159);
        goto LABEL_218;
      }
      v189 = v187 + 320;
      if ( (_DWORD)v190 == 2 )
      {
        v189 += 192LL;
      }
    }
    v191 = *(_QWORD *)v189;
    v192 = v159 & *(_QWORD *)v189;
    if ( (v192 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v192 + 0x10)) == v189 )
    {
      v202 = *(_BYTE *)(v189 + 8);
      v203 = v192 + 32LL * ((unsigned int)(v159 - v192) >> v202);
      v204 = -32LL * *(unsigned __int8 *)(v203 + 26) + v203;
      v205 = *(_BYTE *)(v204 + 24);
      v206 = v192 + ((__int64)(v204 - v192) >> 5 << v202);
      if ( (v206 == v159) + v205 == 11 )
      {
        v207 = *(__int64 **)(v189 + 24);
        v208 = (unsigned __int64)*(unsigned __int16 *)(v206 + 44) << 6;
        v209 = (((unsigned int)v159
               - ((_DWORD)v206
                + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v206 + 40) ^ (unsigned int)(v206 >> 12)) >> 16)))
              * (unsigned __int64)*(unsigned int *)((char *)v207 + v208 + 72)) >> 32;
        if ( (_DWORD)v159
           - ((_DWORD)v206
            + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v206 + 40) ^ (unsigned int)(v206 >> 12)) >> 16)) != (unsigned __int16)(qword_140E28388 ^ *(_WORD *)(v206 + 40) ^ (v206 >> 12)) * ((((unsigned int)v159 - ((_DWORD)v206 + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v206 + 40) ^ (unsigned int)(v206 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v207 + v208 + 72)) >> 32) )
        {
          goto LABEL_218;
        }
        v210 = (*((_DWORD *)v207 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v211, v210);
        v212 = (*((_DWORD *)v207 + 19) >> 4) & 0x1FF;
        v213 = 1 << v211;
        v214 = v211 - 2;
        v562 = v214;
        v215 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v214) + 8LL * (v210 ^ v213) + 8)
                         + 8 * v212);
        if ( !v215 )
        {
          LOWORD(v215) = RtlpHpLfhThreadDataInitializeSet((__int64)v207);
        }
        if ( (_WORD)v215 != *(_WORD *)(v206 + 46) || *(_BYTE *)(v206 + 22) == 1 )
        {
          v216 = v209;
          v217 = *(_QWORD *)(v206 + 8 * (v209 >> 6) + 64);
          if ( _bittest64(&v217, v209 & 0x3F) )
          {
            v218 = *(_QWORD *)(v206 + 16);
            do
            {
              v544 = v218;
              v517 = v218;
              if ( BYTE6(v218) == 1 )
              {
                BYTE6(v517) = 2;
              }
              if ( v159 )
              {
                v219 = v207[10];
                *(_WORD *)v159 = v218;
                LOWORD(v517) = v209 + 1;
                *(_DWORD *)(v159 + 8) = v159 ^ HIDWORD(v219) ^ __ROL4__(*(_DWORD *)v159 ^ v219, v218);
              }
              WORD1(v517) = WORD1(v218) + 1;
              v220 = (unsigned __int64)*(unsigned __int16 *)(v206 + 44) << 6;
              v221 = v218;
              v218 = _InterlockedCompareExchange64((volatile signed __int64 *)(v206 + 16), v517, v218);
            }
            while ( v221 != v218 );
            if ( !*((_BYTE *)v207 + v220 + 92) )
            {
              *((_BYTE *)v207 + v220 + 92) = 1;
              if ( !(unsigned int)RtlpHpEnvCompactionIsScheduled(*(_QWORD **)(*v207 + 56)) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD **)(v270 + 56));
              }
            }
            if ( BYTE6(v544) == 1 )
            {
              v222 = &v207[8 * WORD2(v544)];
              _m_prefetchw(v222 + 1);
              v223 = v222[1];
              v224 = *(_QWORD *)(v206 + 24);
              *(_QWORD *)(v206 + 24) = v224 & 0xFFF | (v223 - (v223 & 0xFFF));
              v226 = v223;
              v225 = _InterlockedCompareExchange64(v222 + 1, v223 & 0xFFF | v206, v223);
              if ( v226 != v225 )
              {
                do
                {
                  v227 = v225;
                  *(_QWORD *)(v206 + 24) = v224 ^ (v224 ^ v225) & 0xFFFFFFFFFFFFF000uLL;
                  v225 = _InterlockedCompareExchange64(v222 + 1, v225 & 0xFFF | v206, v225);
                }
                while ( v225 != v227 );
              }
            }
            goto LABEL_218;
          }
        }
        else
        {
          v407 = *(_QWORD *)(v206 + 8 * (v209 >> 6) + 64);
          v408 = __ROL8__(-2LL, v209 & 0x3F);
          v216 = v209;
          *(_QWORD *)(v206 + 8 * (v209 >> 6) + 64) = v408 & v407;
          if ( (~v408 & v407) != 0 )
          {
            ++*(_WORD *)(v206 + 32);
            goto LABEL_218;
          }
        }
        RtlpLogHeapFailure(17, *v207, v159, v206, v216, 0LL);
        goto LABEL_218;
      }
      v551 = 0;
      v261 = (_WORD *)((v204 & v191) + ((v204 - (v204 & v191)) >> 5 << v202));
      if ( (v205 & 3) == 3 )
      {
        if ( (_WORD *)v159 == v261 )
        {
          goto LABEL_322;
        }
        if ( v205 == 15 )
        {
          if ( v159 > (unsigned __int64)v261 )
          {
            if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v189 + 32), v261, v159, &v551) )
            {
              v262 = *(_QWORD *)(v189 + 24);
              if ( v551 < *(unsigned __int16 *)(v262 + 68) )
              {
                v263 = v262
                     + 8LL
                     * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned __int64)(v551 + 15) >> 4))
                      - 1);
                do
                {
                  v548 = *(_QWORD *)(v263 + 448);
                  v264 = v548;
                  v265 = v548;
                  if ( (v548 & 1) == 0 )
                  {
                    break;
                  }
                  if ( WORD1(v548) > 1u )
                  {
                    --WORD1(v548);
                    v265 = v548;
                  }
                }
                while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v263 + 448), v265, v264) != v264 );
              }
            }
            goto LABEL_218;
          }
LABEL_322:
          RtlpHpSegPageRangeShrink(v189, v204, v204);
          goto LABEL_218;
        }
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v189 + 56), v159, 0LL, 0LL, 0LL);
    goto LABEL_218;
  }
  v34 = v19;
  if ( !v19 )
  {
    goto LABEL_218;
  }
  return v34;
}
