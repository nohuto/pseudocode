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
  int v170; // r8d
  __int64 v171; // r11
  unsigned int v172; // edx
  unsigned int v173; // r10d
  int v174; // eax
  __int64 v175; // r9
  unsigned __int8 v176; // di
  _QWORD *v177; // rdx
  unsigned int ii; // edx
  char *v179; // rcx
  __int64 *k; // rax
  int v181; // r9d
  volatile signed __int64 *v182; // r8
  volatile signed __int64 *v183; // rax
  signed __int64 v184; // rdx
  __int64 v185; // rbx
  __int64 v186; // rdx
  __int64 v187; // rbx
  __int64 v188; // rax
  __int64 v189; // r9
  ULONG_PTR v190; // rdx
  unsigned int v191; // r8d
  volatile signed __int64 *v192; // rdx
  volatile signed __int64 *v193; // rax
  signed __int64 v194; // rcx
  __int64 v195; // r11
  signed __int64 v196; // rax
  unsigned __int64 v197; // r10
  signed __int64 v198; // rbx
  signed __int64 v199; // rtt
  char v200; // r10
  ULONG_PTR v201; // r8
  __int64 v202; // r8
  char v203; // r11
  unsigned __int64 v204; // rdi
  __int64 *v205; // rsi
  unsigned __int64 v206; // rdx
  unsigned __int64 v207; // rbx
  unsigned int v208; // eax
  unsigned int v209; // ecx
  __int64 v210; // r8
  int v211; // r9d
  __int64 v212; // rcx
  __int64 v213; // rax
  __int64 v214; // r8
  __int64 v215; // rax
  signed __int64 v216; // rax
  __int64 v217; // r8
  unsigned __int64 v218; // rdx
  signed __int64 v219; // rtt
  __int64 *v220; // r9
  signed __int64 v221; // rax
  __int64 v222; // r10
  signed __int64 v223; // rax
  signed __int64 v224; // rtt
  signed __int64 v225; // r8
  ULONG_PTR v226; // r14
  unsigned __int8 v227; // r15
  int v228; // r10d
  unsigned int v229; // edx
  char *v230; // rcx
  ULONG_PTR v231; // rcx
  __int64 v232; // rcx
  __int16 v233; // r14
  ULONG_PTR v234; // rdx
  __int16 v235; // ax
  unsigned int v236; // esi
  ULONG_PTR v237; // rbx
  __int64 v238; // rdi
  struct _KPROCESS *v239; // rdi
  __int64 v240; // r14
  ULONG_PTR v241; // r12
  unsigned __int64 *v242; // r15
  char v243; // r13
  unsigned __int64 v244; // r14
  unsigned __int64 v245; // rax
  __int64 v246; // r8
  unsigned __int64 v247; // rdx
  ULONG_PTR v248; // r10
  ULONG_PTR v249; // r9
  unsigned __int64 v250; // r8
  signed __int64 v251; // rdx
  signed __int64 v252; // rax
  signed __int64 v253; // rsi
  bool v254; // cc
  signed __int64 v255; // rsi
  unsigned int v256; // eax
  unsigned int v257; // r14d
  ULONG_PTR v258; // rdi
  _WORD *v259; // rdx
  __int64 v260; // r8
  __int64 v261; // r9
  signed __int64 v262; // rcx
  signed __int64 v263; // rdx
  signed __int32 v264; // eax
  signed __int32 v265; // ett
  int v266; // eax
  __int64 v267; // rax
  __int64 v268; // rdx
  int v269; // edx
  unsigned __int64 v270; // r12
  __int64 v271; // r11
  __int64 Number; // rcx
  __int64 v273; // r9
  unsigned int v274; // esi
  unsigned int v275; // r8d
  __int64 v276; // r15
  int v277; // eax
  __int64 v278; // r14
  int v279; // ecx
  volatile signed __int64 *v280; // rbx
  volatile signed __int64 *v281; // rax
  __int64 v282; // r9
  signed __int64 v283; // rsi
  __int64 v284; // r15
  signed __int64 v285; // r12
  unsigned __int64 MoreLimit; // rax
  __int64 v287; // rax
  unsigned __int64 v288; // rtt
  __int64 v289; // r8
  int v290; // edx
  ULONG_PTR v291; // r9
  ULONG_PTR v292; // rcx
  ULONG_PTR v293; // r13
  __int64 *v294; // r13
  ULONG_PTR v295; // r12
  unsigned __int64 *v296; // r14
  unsigned __int64 v297; // r15
  unsigned __int64 v298; // rax
  __int64 v299; // r8
  ULONG_PTR v300; // rdx
  ULONG_PTR v301; // r9
  ULONG_PTR n; // r10
  unsigned __int64 v303; // r8
  signed __int64 v304; // rdx
  signed __int64 v305; // rax
  signed __int64 v306; // rsi
  signed __int64 v307; // rsi
  volatile signed __int64 *v308; // rcx
  unsigned __int64 v309; // rax
  unsigned __int64 v310; // rcx
  _OWORD *v311; // rax
  unsigned __int64 v312; // r11
  _OWORD *v313; // rax
  int v314; // r10d
  __int64 v315; // rcx
  unsigned __int64 v316; // rtt
  __int64 v317; // r8
  __int64 v318; // rax
  _QWORD *v319; // rdx
  __int64 v320; // rax
  unsigned __int64 v323; // rdx
  signed __int64 v324; // rax
  unsigned __int64 v325; // rcx
  unsigned __int64 v326; // rdx
  signed __int64 v327; // rax
  unsigned __int64 v328; // rcx
  __int64 v329; // rcx
  int v330; // eax
  unsigned __int64 v331; // rdx
  unsigned __int64 v332; // rdx
  unsigned __int64 v333; // rax
  char v334; // dl
  char v335; // cl
  char v336; // r8
  char v337; // cl
  char v338; // dl
  char v339; // cl
  char v340; // dl
  unsigned __int64 v341; // r14
  unsigned int v342; // eax
  unsigned __int64 v343; // r14
  int v344; // r12d
  __int64 v345; // r10
  __int64 v346; // r8
  unsigned int v347; // edi
  unsigned int v348; // r9d
  int v349; // eax
  __int64 v350; // r15
  int v351; // ecx
  volatile signed __int64 *v352; // rdi
  volatile signed __int64 *v353; // rax
  __int64 v354; // r9
  signed __int64 v355; // rbx
  __int64 v356; // r14
  signed __int64 v357; // r12
  unsigned __int64 v358; // rax
  ULONG_PTR v359; // rbx
  unsigned int v360; // ecx
  unsigned __int64 v361; // rdx
  __int64 v362; // rcx
  unsigned __int64 v363; // rsi
  __int64 v364; // rax
  ULONG_PTR v365; // r9
  ULONG_PTR v366; // rsi
  unsigned __int64 v367; // rax
  int v368; // r11d
  __int64 v369; // rdx
  __int64 v370; // rax
  _QWORD *v371; // rdx
  __int64 v372; // rax
  unsigned __int64 v374; // rax
  unsigned int v375; // eax
  __int16 v377; // dx
  unsigned __int64 v379; // rax
  unsigned int v380; // eax
  __int64 v382; // rdx
  __int64 v383; // rcx
  unsigned __int16 *v384; // rax
  unsigned int v385; // r8d
  unsigned int v386; // ecx
  __int16 v387; // dx
  char *v388; // r11
  signed __int64 v389; // rax
  unsigned __int64 v390; // r10
  signed __int64 v391; // rbx
  signed __int64 v392; // rtt
  __int16 v393; // dx
  size_t v394; // r9
  __int64 v395; // rax
  __int64 v396; // rdx
  __int64 v397; // r8
  __int64 v398; // rcx
  __int64 v399; // rax
  __int64 v400; // rdx
  __int64 v401; // rax
  __int64 v402; // rdx
  __int64 v403; // rdx
  __int64 v404; // r9
  _BYTE *v405; // r8
  int v406; // ecx
  _BYTE *m; // r8
  __int64 v408; // r14
  __int64 v409; // rdi
  unsigned __int64 v410; // r14
  __int16 v411; // si
  int v412; // r8d
  __int64 v413; // r11
  unsigned int v414; // edx
  unsigned int v415; // r10d
  int v416; // eax
  __int64 v417; // r9
  unsigned int v418; // r8d
  int v419; // eax
  __int64 v420; // rax
  __int16 v421; // dx
  __int64 v422; // rsi
  _WORD *v423; // rbx
  ULONG_PTR v424; // r14
  unsigned __int8 v425; // cl
  __int64 v426; // rdi
  __int64 v427; // r10
  unsigned __int64 v428; // rcx
  size_t v429; // r8
  unsigned int v430; // edx
  __int64 v431; // rbx
  __int64 v432; // r8
  __int64 v433; // rax
  unsigned __int64 v434; // rbx
  __int64 v435; // r11
  unsigned int v436; // r10d
  __int64 v437; // r8
  int v438; // eax
  __int64 v439; // rcx
  int v440; // ebx
  __int64 v441; // r8
  int v442; // r11d
  __int64 v443; // r9
  __int64 LimitEntry; // rax
  unsigned __int64 v445; // rdx
  __int16 v446; // dx
  unsigned int v447; // r8d
  unsigned int v448; // r8d
  int v449; // eax
  _SLIST_ENTRY *v450; // rdx
  ULONG v451; // eax
  _BYTE *v452; // rbx
  size_t v453; // r14
  ULONG_PTR v454; // rbx
  _BYTE *v455; // rsi
  size_t v456; // rbx
  size_t v457; // r8
  __int64 v458; // rax
  __int64 v460; // rax
  unsigned __int64 v461; // r11
  struct _KTHREAD *v462; // r9
  __int64 v463; // r10
  struct _LIST_ENTRY *v464; // rcx
  unsigned __int64 v465; // rdx
  int v466; // ebx
  char *v467; // r8
  unsigned __int64 v468; // rdx
  unsigned __int64 v469; // r9
  _QWORD *v470; // r10
  _QWORD *v471; // rdx
  int v472; // edi
  char v476; // dl
  unsigned __int64 v477; // rdx
  signed __int64 v478; // rtt
  unsigned __int64 v479; // rbx
  __int64 v481; // r9
  signed __int64 v482; // rax
  __int64 v483; // r11
  signed __int64 v484; // rax
  signed __int64 v485; // rtt
  signed __int64 v486; // r8
  unsigned __int64 v487; // r11
  struct _KTHREAD *v488; // r9
  __int64 v489; // r10
  int v490; // eax
  unsigned __int64 v491; // rdx
  struct _LIST_ENTRY *v492; // rcx
  char *v493; // r8
  unsigned __int64 v494; // rdx
  __int64 v495; // r10
  _QWORD *v496; // rdx
  char v500; // dl
  unsigned __int64 v501; // rdx
  signed __int64 v502; // rtt
  __int64 v504; // r9
  __int64 v505; // r10
  signed __int64 v506; // rax
  signed __int64 v507; // rax
  signed __int64 v508; // rtt
  signed __int64 v509; // r8
  unsigned __int64 v510; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v511; // [rsp+30h] [rbp-D0h]
  __int64 v512; // [rsp+30h] [rbp-D0h]
  signed __int64 v513; // [rsp+30h] [rbp-D0h]
  char v514; // [rsp+38h] [rbp-C8h] BYREF
  char v515; // [rsp+39h] [rbp-C7h] BYREF
  char v516; // [rsp+3Ah] [rbp-C6h] BYREF
  char v517; // [rsp+3Bh] [rbp-C5h] BYREF
  char v518[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v519; // [rsp+40h] [rbp-C0h]
  __int64 v520; // [rsp+48h] [rbp-B8h]
  __int64 HeapFromType; // [rsp+50h] [rbp-B0h]
  char v522; // [rsp+58h] [rbp-A8h] BYREF
  char v523; // [rsp+59h] [rbp-A7h] BYREF
  char v524; // [rsp+5Ah] [rbp-A6h] BYREF
  char v525; // [rsp+5Bh] [rbp-A5h] BYREF
  char v526[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h]
  int v528; // [rsp+68h] [rbp-98h]
  int v529; // [rsp+6Ch] [rbp-94h]
  unsigned __int64 v530; // [rsp+70h] [rbp-90h]
  unsigned __int64 v531; // [rsp+78h] [rbp-88h]
  int v532; // [rsp+80h] [rbp-80h]
  __int64 v533; // [rsp+88h] [rbp-78h]
  int v534; // [rsp+90h] [rbp-70h] BYREF
  int v535; // [rsp+94h] [rbp-6Ch] BYREF
  int v536; // [rsp+98h] [rbp-68h] BYREF
  int v537; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned int v538; // [rsp+A0h] [rbp-60h]
  int v539; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int64 v540; // [rsp+A8h] [rbp-58h]
  __int64 v541; // [rsp+B0h] [rbp-50h]
  unsigned __int64 i; // [rsp+B8h] [rbp-48h]
  _QWORD *v543; // [rsp+C0h] [rbp-40h]
  __int64 v544; // [rsp+C8h] [rbp-38h]
  unsigned int v545; // [rsp+D0h] [rbp-30h]
  unsigned int v546; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v547; // [rsp+D8h] [rbp-28h] BYREF
  signed __int64 v548; // [rsp+E0h] [rbp-20h]
  size_t v549; // [rsp+E8h] [rbp-18h]
  signed __int64 v550; // [rsp+F0h] [rbp-10h]
  _SLIST_ENTRY **v551; // [rsp+F8h] [rbp-8h] BYREF
  signed __int64 v552; // [rsp+100h] [rbp+0h]
  signed __int64 v553; // [rsp+108h] [rbp+8h]
  int v554; // [rsp+110h] [rbp+10h]
  int v555; // [rsp+114h] [rbp+14h]
  int v556; // [rsp+118h] [rbp+18h]
  int v557; // [rsp+11Ch] [rbp+1Ch]
  int v558; // [rsp+120h] [rbp+20h]
  int v559; // [rsp+124h] [rbp+24h]
  _OWORD *v560; // [rsp+128h] [rbp+28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v562[2]; // [rsp+148h] [rbp+48h]
  PSLIST_ENTRY ListEnd; // [rsp+150h] [rbp+50h] BYREF
  __int128 v564; // [rsp+158h] [rbp+58h]
  _KLOCK_QUEUE_HANDLE v565; // [rsp+168h] [rbp+68h] BYREF
  _KLOCK_QUEUE_HANDLE v566; // [rsp+180h] [rbp+80h] BYREF
  int v567; // [rsp+198h] [rbp+98h]
  int v568; // [rsp+19Ch] [rbp+9Ch]
  int v569; // [rsp+1A0h] [rbp+A0h]
  void *v570; // [rsp+1A8h] [rbp+A8h]
  __int64 v571; // [rsp+1B0h] [rbp+B0h]
  int *v572; // [rsp+1B8h] [rbp+B8h]
  _KLOCK_QUEUE_HANDLE v573; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v574; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v575; // [rsp+1E8h] [rbp+E8h]
  __int64 v576; // [rsp+200h] [rbp+100h]
  __int64 v577; // [rsp+210h] [rbp+110h]
  __int64 retaddr; // [rsp+268h] [rbp+168h]
  unsigned int v579; // [rsp+270h] [rbp+170h]
  __int64 v580; // [rsp+270h] [rbp+170h]
  unsigned __int8 v581; // [rsp+270h] [rbp+170h]
  unsigned int v582; // [rsp+270h] [rbp+170h]
  __int64 v583; // [rsp+270h] [rbp+170h]
  unsigned __int8 v584; // [rsp+270h] [rbp+170h]
  __int64 *SchedulingGroup; // [rsp+270h] [rbp+170h]
  unsigned int v586; // [rsp+270h] [rbp+170h]
  int v587; // [rsp+270h] [rbp+170h]
  char v588; // [rsp+270h] [rbp+170h]
  unsigned int v589; // [rsp+270h] [rbp+170h]
  int v590; // [rsp+270h] [rbp+170h]
  unsigned int v591; // [rsp+270h] [rbp+170h]
  unsigned int v592; // [rsp+270h] [rbp+170h]
  ULONG_PTR v593; // [rsp+278h] [rbp+178h]
  __int64 v594; // [rsp+278h] [rbp+178h]
  int v595; // [rsp+278h] [rbp+178h]
  unsigned int v596; // [rsp+278h] [rbp+178h]
  int v597; // [rsp+278h] [rbp+178h]
  unsigned int v598; // [rsp+278h] [rbp+178h]
  unsigned __int64 v599; // [rsp+278h] [rbp+178h]
  unsigned __int64 v600; // [rsp+278h] [rbp+178h]
  unsigned __int16 *v601; // [rsp+278h] [rbp+178h]
  __int64 v602; // [rsp+278h] [rbp+178h]
  int v603; // [rsp+278h] [rbp+178h]
  unsigned int v604; // [rsp+280h] [rbp+180h]

  v604 = BugCheckParameter4;
  v4 = a4;
  v529 = 1;
  v530 = 0LL;
  v5 = BugCheckParameter2 & 2;
  v6 = 2;
  v7 = BugCheckParameter4;
  v8 = ExpPoolFlags;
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
  v531 = v9;
  if ( (v9 & 0x140) == 0 && (ExpPoolFlags & 0x400) != 0 )
  {
    v9 = v9 & 0xFFFFFFFFFFFFFF3FuLL | 0x40;
    v531 = v9;
  }
  if ( Size > 0xFE0
    || (!MmSpecialPoolTag
     || !Size
     || !(unsigned int)ExCheckSingleFilter(v7, MmSpecialPoolTag) && (v394 < Size + 16 || v394 >= Size + 32))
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
  v560 = RtlpHpSegAlloc(HeapFromType + 320, v427, v427, v427, 4);
  if ( !v560 )
  {
    Slow = 0LL;
    goto LABEL_684;
  }
  memset_0(v560 + 1, LOBYTE(SharedUserData.TickCountQuad) | 1, 0xFF0uLL);
  v428 = (unsigned __int64)v560;
  v429 = Size - 8;
  *((_QWORD *)v560 + 1) = 0LL;
  if ( (v61 & 0x400) == 0 )
  {
    v429 = Size;
  }
  *(_DWORD *)v428 = v429;
  *(_BYTE *)(v428 + 2) = LOBYTE(SharedUserData.TickCount.LowPart) | 1;
  *(_DWORD *)(v428 + 4) = v604;
  v549 = v429;
  if ( (v61 & 0x400) != 0 )
  {
    *(_DWORD *)v428 |= 0x4000u;
  }
  Slow = (v428 - v429 + 4096) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (i & 2) == 0 )
  {
    memset_0((void *)((v428 - v429 + 4096) & 0xFFFFFFFFFFFFFFF0uLL), 0, v429);
    v428 = (unsigned __int64)v560;
  }
  v431 = MmDeterminePoolType(v428);
  v534 = 0;
  v514 = 0;
  v522 = 0;
  BugCheckParameter3 = (v432 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  memset(&v573, 0, sizeof(v573));
  if ( v430 == PoolHitTag )
  {
    __debugbreak();
  }
  v433 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v433 = ExpPoolFlagsToPoolType(v431, v431 & 0x10, &v534, &v514, &v522);
    if ( (int)v433 >= 0 )
    {
      v446 = v534;
      if ( v514 )
      {
        v446 = v534 | 8;
        v534 |= 8u;
      }
      EtwTracePool(3616, v446, v604, (unsigned __int64)v560, BugCheckParameter3);
    }
    v430 = v604;
  }
  LODWORD(v433) = KeGetPcr()->Prcb.Number;
  v434 = v431 & 0xFFFFFFFFFFFFFFFBuLL;
  v541 = PoolTrackTableMask;
  v435 = (__int64)*(&ExPoolTagTables + v433);
  v544 = PoolTrackTableSize;
  v602 = v435;
  v436 = PoolTrackTableMask & ((40543 * v430) ^ ((40543 * (unsigned __int64)v430) >> 32));
  v540 = v436;
  v592 = v436;
  while ( 1 )
  {
    v437 = 80LL * v436;
    v438 = *(_DWORD *)(v437 + v435);
    v439 = v437 + v435;
    i = v437;
    if ( v438 == v430 )
    {
      break;
    }
    if ( v438 )
    {
LABEL_686:
      v436 = v541 & (v436 + 1);
      v540 = v436;
      if ( v436 == v592 )
      {
        v441 = v434;
        v7 = v604;
        ExpInsertPoolTrackerExpansion(v604, BugCheckParameter3, v441);
        KasanPoolAllocate(Slow & 0xFFFFFFFFFFFFF000uLL, 4096LL, Slow, v549);
        goto LABEL_681;
      }
    }
    else
    {
      v442 = *(_DWORD *)(v437 + PoolTrackTable);
      if ( v442 )
      {
        *(_DWORD *)v439 = v442;
        v435 = v602;
        v443 = *(_QWORD *)(v437 + PoolTrackTable + 72);
        if ( v443 )
        {
          *(_QWORD *)(v439 + 72) = v443;
        }
      }
      else
      {
        if ( v436 == v544 - 1 )
        {
          v435 = v602;
          goto LABEL_686;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &v573);
        v533 = i + PoolTrackTable;
        if ( !*(_DWORD *)(i + PoolTrackTable) )
        {
          LimitEntry = ExpPlFindLimitEntry(v604);
          v445 = i;
          *(_QWORD *)(v533 + 72) = LimitEntry;
          *(_QWORD *)(v445 + v602 + 72) = LimitEntry;
          *(_DWORD *)(v445 + PoolTrackTable) = v604;
          *(_DWORD *)(v445 + v602) = v604;
        }
        KeReleaseInStackQueuedSpinLock(&v573);
        v430 = v604;
        v436 = v540;
        v435 = v602;
      }
    }
  }
  v440 = ExpPoolTrackerChargeEntry((v434 & 0x100) == 0, BugCheckParameter3, v437 + v435);
  KasanPoolAllocate(Slow & 0xFFFFFFFFFFFFF000uLL, 4096LL, Slow, v549);
  if ( !v440 )
  {
    ExpFreeHeapSpecialPool(HeapFromType, Slow);
    v7 = v604;
    Slow = 0LL;
    goto LABEL_684;
  }
  v7 = v604;
LABEL_681:
  if ( Slow )
  {
    _InterlockedIncrement(&ExpSpecialAllocations);
    v20 = v529;
    v19 = Slow;
    v593 = Slow;
    Slow = 0LL;
    goto LABEL_26;
  }
LABEL_684:
  LOWORD(v9) = v531;
LABEL_10:
  v13 = v9 & 0xFFF;
  v531 = v13;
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
  if ( (unsigned int)v4 >= dword_140E6C090 )
  {
    LODWORD(v4) = 0;
  }
  v15 = (char *)&unk_140E6C0C0 + 8384 * (unsigned int)v4;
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
  v520 = v17;
  if ( v14 > 0xFE0 )
  {
    v18 = (v14 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v530 = v18;
    if ( (((_WORD)v14 + 15) & 0xFF0u) > 0xFC0 || v18 >= 0x10000 )
    {
      v18 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v530 = v18;
    }
    if ( v18 < v14 )
    {
      v19 = 0LL;
      v593 = 0LL;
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
    v540 = v118;
    if ( v118 < v117 )
    {
      v119 = v17 + 832;
      v120 = (*(_DWORD *)(v17 + 908) >> 4) & 0x1FF;
      v121 = (*(_DWORD *)(v17 + 908) >> 13) & 0x3FFFF;
      v582 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v118 + 15) >> 4)) - 1;
      _BitScanReverse(&v122, v121);
      ExSaPageArray = KeGetCurrentPrcb()->ExSaPageArray;
      v124 = 1 << v122;
      v125 = v122 - 2;
      v554 = v125;
      v126 = *(_QWORD *)(*(_QWORD *)(ExSaPageArray[v125] + 8LL * (v121 ^ v124) + 8) + 8 * v120);
      if ( !v126 )
      {
        v126 = RtlpHpLfhThreadDataInitializeSet(v17 + 832);
        v119 = v17 + 832;
      }
      v127 = v582;
      v543 = (_QWORD *)v126;
      v128 = v119 + ((unsigned __int16)v126 << 6);
      v583 = 2LL * v582;
      v129 = *(unsigned __int16 *)(v583 + v128);
      if ( *(_WORD *)(v583 + v128) )
      {
LABEL_131:
        v130 = v119 + (unsigned int)(v129 << 6);
        HeapFromType = v130;
        if ( !*(_WORD *)(v130 + 4) )
        {
          v528 = 0;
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
            v528 = 1;
            v131 = v132;
          }
          CurrentThread = KeGetCurrentThread();
          v134 = v131 & 0xFFFFFFFFFFFFF000uLL;
          v511 = v131 & 0xFFFFFFFFFFFFF000uLL;
          Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
          v136 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
          v137 = *(unsigned __int8 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x18);
          v545 = qword_140E28488 ^ *(_DWORD *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v131 & 0xFFFFFFFFFFFFF000uLL) >> 12);
          v138 = (char *)Blink + v136;
          v532 = (unsigned __int16)v545;
          v139 = (unsigned __int64)Blink ^ v136;
          CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v139 ^ (v139 << 16) ^ __ROL8__(Blink, 24));
          CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v139, 37);
          v140 = (v131 & 0xFFFFFFFFFFFFF000uLL) + 64;
          v538 = *(unsigned __int8 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x32);
          v141 = (_QWORD *)(v140 + 8 * ((unsigned int)(v137 - 8) - 1LL));
          v142 = BYTE4(v138);
          v584 = *(_BYTE *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x27);
          v143 = *(unsigned __int8 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x24);
          v597 = BYTE4(v138);
          v543 = v141;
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
                  if ( (qword_140E284A8 & 4) != 0 )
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
                    if ( j == v141 || v538 != 64 )
                    {
                      __asm { tzcnt   rcx, rdx }
                      _BitScanReverse64(&v379, _RDX);
                      v555 = v379;
                      v380 = v379 - _RCX + 1;
                      if ( v538 < v380 )
                      {
                        v380 = v538;
                      }
                      v597 = _RCX + ((v380 * v142) >> 8);
                      _RDX = __ROR8__(_RDX, v597);
                      __asm { tzcnt   r10, rdx }
                      LODWORD(_R10) = v597 + _R10;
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
                    v150 = v532;
                    v151 = _R10 + 8 * ((_DWORD)j - (v134 + 64));
                    v598 = v151;
                    *(_BYTE *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x24) = v151 >> 6;
                    v152 = HIWORD(v545) + v150 * v151;
                    if ( v584 <= 1u )
                    {
                      v154 = v131 & 0xFFFFFFFFFFFFF000uLL;
                      if ( v151 > *(unsigned __int16 *)((v131 & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
                      {
                        RtlpHpLfhSubsegmentPrefetch(v119, v511, v152, v150);
                        v154 = v332;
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
                      v153 = RtlpHpLfhSubsegmentCommitBlock(v119, v511, v152);
                      v154 = v131 & 0xFFFFFFFFFFFFF000uLL;
                      if ( v153 >= 0 )
                      {
                        goto LABEL_145;
                      }
                      Slow = 0LL;
                      if ( v598 != -1 )
                      {
                        v326 = v511 + 8LL * (v598 >> 6);
                        _m_prefetchw((const void *)(v326 + 64));
                        _InterlockedAnd64((volatile signed __int64 *)(v326 + 64), __ROL8__(-2LL, v598 & 0x3F));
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
                      v327 = *(_QWORD *)(v154 + 16);
                      v155 = v17 + 832;
                      do
                      {
                        v548 = v327;
                        v476 = BYTE6(v327);
                        v550 = v327;
                        if ( BYTE6(v327) == 1 )
                        {
                          v476 = 2;
                        }
                        ++WORD1(v548);
                        BYTE6(v548) = v476;
                        v477 = (unsigned __int64)*(unsigned __int16 *)(v154 + 44) << 6;
                        v478 = v327;
                        v327 = _InterlockedCompareExchange64((volatile signed __int64 *)(v154 + 16), v548, v327);
                      }
                      while ( v478 != v327 );
                      v479 = i;
                      if ( !*(_BYTE *)(v477 + v155 + 92) )
                      {
                        *(_BYTE *)(v477 + v155 + 92) = 1;
                        if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)v155 + 56LL)) == 1
                             ? ExpHpGCScheduledNonPaged
                             : ExpHpGCScheduledPaged) )
                        {
                          RtlpHpEnvCompactionSchedule(*(_QWORD **)(*(_QWORD *)v155 + 56LL));
                          v154 = v511;
                        }
                      }
                      if ( BYTE6(v550) == 1 )
                      {
                        v481 = v155 + (WORD2(v550) << 6);
                        _m_prefetchw((const void *)(v481 + 8));
                        v482 = *(_QWORD *)(v481 + 8);
                        v483 = *(_DWORD *)(v154 + 24) & 0xFFF;
                        *(_QWORD *)(v154 + 24) = (v482 - (v482 & 0xFFF)) | v483;
                        v485 = v482;
                        v484 = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(v481 + 8),
                                 v482 ^ (v479 ^ v482) & 0xFFFFFFFFFFFFF000uLL,
                                 v482);
                        if ( v485 != v484 )
                        {
                          do
                          {
                            v486 = v484;
                            *(_QWORD *)(v154 + 24) = (v484 - (v484 & 0xFFF)) | v483;
                            v484 = _InterlockedCompareExchange64(
                                     (volatile signed __int64 *)(v481 + 8),
                                     v484 ^ (v479 ^ v484) & 0xFFFFFFFFFFFFF000uLL,
                                     v484);
                          }
                          while ( v484 != v486 );
                        }
                      }
                    }
                    if ( v528 )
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
                  v142 = v597;
                  _RDX = ~v149;
                  v141 = v543;
                }
                while ( v149 != -1 );
                v140 = v134 + 64;
                if ( j != v543 )
                {
                  ++j;
                  continue;
                }
              }
              break;
            }
          }
        }
        v460 = *(_QWORD *)(v130 + 56);
        if ( (v460 & 0xFFF) == 0 )
        {
LABEL_454:
          v156 = v18;
          Slow = (unsigned __int64)RtlpHpLfhSlotAllocateSlow(v119, v130, v18, v6);
          goto LABEL_152;
        }
        v461 = v460 & 0xFFFFFFFFFFFFF000uLL;
        *(_QWORD *)(v130 + 56) = v460 - 1;
        v462 = KeGetCurrentThread();
        v463 = (unsigned int)*(unsigned __int8 *)((v460 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
        v464 = v462[1].SchedulerApc.ApcListEntry.Blink;
        v465 = (unsigned __int64)v462[1].SchedulerApc.Reserved[0];
        v528 = qword_140E28488 ^ *(_DWORD *)((v460 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v460 & 0xFFFFFFFFFFFFF000uLL) >> 12);
        v466 = (unsigned __int16)v528;
        v467 = (char *)v464 + v465;
        v468 = (unsigned __int64)v464 ^ v465;
        v462[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v468 ^ (v468 << 16) ^ __ROL8__(v464, 24));
        v462[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v468, 37);
        v469 = (v460 & 0xFFFFFFFFFFFFF000uLL) + 64;
        v470 = (_QWORD *)(v469 + 8 * (v463 - 1));
        v471 = (_QWORD *)(v469 + 8LL * *(unsigned __int8 *)((v460 & 0xFFFFFFFFFFFFF000uLL) + 0x24));
        while ( *v471 == -1LL )
        {
          if ( v471 == v470 )
          {
            v471 = (_QWORD *)((v460 & 0xFFFFFFFFFFFFF000uLL) + 64);
          }
          else
          {
            ++v471;
          }
        }
        v472 = HIWORD(v528);
        _RAX = 1LL << ((unsigned __int16)(BYTE4(v467) * (unsigned __int16)__popcnt(~*v471)) >> 8);
        __asm
        {
          pdep    rcx, rax, rcx
          tzcnt   rax, rcx
        }
        *v471 |= _RCX;
        LODWORD(_RAX) = _RAX + 8 * ((_DWORD)v471 - v469);
        *(_BYTE *)(v461 + 36) = (unsigned int)_RAX >> 6;
        Slow = v461 + (unsigned int)(v466 * _RAX + v472);
        if ( v5 )
        {
          goto LABEL_151;
        }
        v156 = v18;
        RtlHeapZero((_OWORD *)Slow, ((unsigned int)v18 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_152:
        v157 = v540;
        if ( Slow == -1LL )
        {
          v118 = v540;
          goto LABEL_408;
        }
        goto LABEL_89;
      }
      if ( RtlpHpLfhBucketCheckAndUpdate(v119, v127) )
      {
        v119 = v17 + 832;
        v328 = v17 + 832 + ((unsigned __int64)BYTE4(v543) << 8) + 1472;
        v129 = *(unsigned __int16 *)(v583 + v328);
        if ( v128 != v328 )
        {
          *(_WORD *)(v583 + v128) = *(_WORD *)(v583 + v328);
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
      v71 = v531;
      if ( !(unsigned int)ExpAddTagForBigPages(Slow, v604, v530, v531, 0, 0) )
      {
        v19 = 0LL;
        v593 = 0LL;
LABEL_92:
        v20 = v529;
        goto LABEL_25;
      }
      v515 = 0;
      v523 = 0;
      v599 = v530;
      v535 = 0;
      memset(&v565, 0, sizeof(v565));
      if ( v604 == PoolHitTag )
      {
        __debugbreak();
      }
      if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
        && (int)ExpPoolFlagsToPoolType(v71, v71 & 0x10, &v535, &v515, &v523) >= 0 )
      {
        v393 = v535;
        if ( v515 )
        {
          v393 = v535 | 8;
          v535 |= 8u;
        }
        EtwTracePool(3616, v393, v604, Slow, v599);
      }
      v269 = PoolTrackTableMask;
      v270 = v71 & 0xFFFFFFFFFFFFFFFBuLL;
      v271 = PoolTrackTableSize;
      Number = KeGetPcr()->Prcb.Number;
      v544 = PoolTrackTableMask;
      v541 = PoolTrackTableSize;
      v273 = (__int64)*(&ExPoolTagTables + Number);
      v533 = v273;
      v274 = PoolTrackTableMask & ((40543 * v604) ^ ((40543 * (unsigned __int64)v604) >> 32));
      v275 = v274;
      v586 = v274;
      while ( 1 )
      {
        v276 = 80LL * v274;
        v277 = *(_DWORD *)(v273 + v276);
        v278 = v273 + v276;
        if ( v277 == v604 )
        {
          if ( (v270 & 0x100) != 0 )
          {
            v279 = 0;
            v280 = (volatile signed __int64 *)(v278 + 32);
            v281 = (volatile signed __int64 *)(v278 + 40);
          }
          else
          {
            v279 = 1;
            v280 = (volatile signed __int64 *)(v278 + 8);
            v281 = (volatile signed __int64 *)(v278 + 16);
          }
          v587 = v279;
          _InterlockedIncrement64(v281);
          v282 = v599;
          v283 = _InterlockedExchangeAdd64(v280, v599);
          if ( *(_QWORD *)(v278 + 72) )
          {
            v284 = v278 + 8LL * v279;
LABEL_340:
            v285 = *(_QWORD *)(v284 + 56);
            while ( (v285 & 1) == 0 && v285 < v283 )
            {
              MoreLimit = ExpTrackTableGetMoreLimit(*(_QWORD *)(v278 + 72), v282, v279);
              if ( !MoreLimit )
              {
                v20 = 0;
                goto LABEL_360;
              }
              if ( MoreLimit == 1 )
              {
                if ( v285 == _InterlockedCompareExchange64((volatile signed __int64 *)(v284 + 56), 1LL, v285) )
                {
                  break;
                }
                v279 = v587;
                v282 = v599;
                goto LABEL_340;
              }
              v285 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v284 + 56), MoreLimit);
              v283 = *v280;
              v279 = v587;
              v282 = v599;
            }
          }
LABEL_359:
          v20 = 1;
LABEL_360:
          v19 = Slow;
          v593 = Slow;
          v290 = 0;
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
          v291 = v19 & 0xFFFFFFFFFFFFFFF8uLL;
          v292 = v530 + v19 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
          v293 = v19 + v14 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( byte_140FCFC68 )
          {
            if ( v291 < 0xFFFF800000000000uLL )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v291, 0LL);
            }
            if ( v293 > v292 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v293, v530 + v19 - (v19 & 0xFFFFFFFFFFFFFFF8uLL));
            }
            if ( v292 + v291 < v291 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v291, v530 + v19 - (v19 & 0xFFFFFFFFFFFFFFF8uLL));
            }
            v455 = (_BYTE *)(KasaniShadow + ((v291 + 0x800000000000LL) >> 3));
            v453 = v293 >> 3;
            v454 = v292 + (((_BYTE)v293 - 1) & 7) - (unsigned __int64)(((_BYTE)v292 - 1) & 7) - v293;
            if ( v293 >> 3 )
            {
              goto LABEL_741;
            }
            goto LABEL_722;
          }
          goto LABEL_25;
        }
        if ( v277 )
        {
          goto LABEL_357;
        }
        v314 = *(_DWORD *)(v276 + PoolTrackTable);
        if ( v314 )
        {
          *(_DWORD *)v278 = v314;
          v315 = *(_QWORD *)(v276 + PoolTrackTable + 72);
          if ( v315 )
          {
            *(_QWORD *)(v278 + 72) = v315;
          }
          continue;
        }
        if ( v274 == v271 - 1 )
        {
LABEL_357:
          v274 = v269 & (v274 + 1);
          if ( v274 == v275 )
          {
            ExpInsertPoolTrackerExpansion(v604, v599, v270);
            goto LABEL_359;
          }
        }
        else
        {
          v565.LockQueue.Next = 0LL;
          v565.LockQueue.Lock = &ExpTaggedPoolLock;
          v318 = KeGetCurrentIrql();
          HeapFromType = v318;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v318, 2);
            LOBYTE(v318) = HeapFromType;
          }
          v565.OldIrql = v318;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v319 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&v565);
            if ( v319 )
            {
              KxWaitForLockOwnerShip((__int64)&v565, v319);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&v565, (volatile __int64 *)&ExpTaggedPoolLock);
          }
          HeapFromType = v276 + PoolTrackTable;
          if ( !*(_DWORD *)(v276 + PoolTrackTable) )
          {
            v320 = ExpPlFindLimitEntry(v604);
            *(_QWORD *)(HeapFromType + 72) = v320;
            *(_QWORD *)(v278 + 72) = v320;
            *(_DWORD *)(v276 + PoolTrackTable) = v604;
            *(_DWORD *)v278 = v604;
          }
          KeReleaseInStackQueuedSpinLock(&v565);
          v269 = v544;
          v275 = v586;
          v273 = v533;
          v271 = v541;
        }
      }
    }
LABEL_399:
    v19 = 0LL;
    v593 = 0LL;
    goto LABEL_92;
  }
  v72 = v14 + 16;
  if ( (v13 & 8) != 0 )
  {
    v72 += (unsigned int)ExpCacheLineSize;
    if ( v72 > 0xFE0 )
    {
      v72 -= (unsigned int)ExpCacheLineSize;
      v531 = v13 & 0xFFFFFFFFFFFFFFF7uLL;
    }
  }
  v73 = (v72 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v519 = v73;
  v530 = v73;
  if ( v73 - 513 <= 0xD7F )
  {
    v382 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v73 + 15) >> 4));
    v530 = (unsigned __int16)RtlpBucketBlockSizes[v382];
    v383 = *(_QWORD *)(v17 + 56);
    v591 = v382 - 33;
    HeapFromType = v383;
    if ( !v383 )
    {
      goto LABEL_571;
    }
    v384 = (unsigned __int16 *)(v383 + (((unsigned int)(v382 - 33) + 1LL) << 6));
    v601 = v384;
    ++*((_DWORD *)v384 + 5);
    if ( *v384 )
    {
      v112 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v383 + (((unsigned int)(v382 - 33) + 1LL) << 6)));
      if ( v112 )
      {
LABEL_567:
        v312 = v531;
        if ( (v531 & 2) == 0 )
        {
          if ( !v112 )
          {
            goto LABEL_571;
          }
          RtlHeapZero(v112 + 1, v530 - 16);
          v312 = v531;
        }
        if ( v112 )
        {
          goto LABEL_398;
        }
LABEL_571:
        v73 = v530;
        v519 = v530;
        goto LABEL_95;
      }
      v384 = v601;
    }
    ++*((_DWORD *)v384 + 6);
    v385 = v384[8];
    v386 = *v384;
    v551 = 0LL;
    ListEnd = 0LL;
    if ( v386 < v385
      && (v447 = (v385 - v386) >> 1) != 0
      && (v448 = v447 + 1, v530 <= 0x20000)
      && (v449 = RtlpHpVsContextMultiAlloc((_BYTE *)(v17 + 704), v530, v448, 0LL, &v551, &ListEnd)) != 0 )
    {
      v112 = v551;
      v450 = *v551;
      v551 = (_SLIST_ENTRY **)*v551;
      v451 = v449 - 1;
      if ( v451 )
      {
        InterlockedPushListSList((PSLIST_HEADER)(HeapFromType + ((v591 + 1LL) << 6)), v450, ListEnd, v451);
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
  v543 = (_QWORD *)v74;
  if ( v74 >= v75 )
  {
    v114 = v519;
LABEL_403:
    if ( v74 > 0x20000 )
    {
      if ( v74 <= *(unsigned int *)(v17 + 528) )
      {
        v112 = RtlpHpAllocateHeapBackend(v17, v114, v74, v6);
        goto LABEL_396;
      }
      v313 = RtlpHpLargeAlloc((__int128 *)v17, v114, v74, v6);
    }
    else
    {
      v313 = RtlpHpVsContextAllocate((unsigned __int16 *)(v17 + 704), v114, v74, v6);
    }
    v112 = v313;
    goto LABEL_396;
  }
  v76 = v17 + 832;
  v579 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v74 + 15) >> 4)) - 1;
  v77 = ((unsigned __int64)*(unsigned int *)(v17 + 908) >> 4) & 0x1FF;
  v78 = (*(_DWORD *)(v17 + 908) >> 13) & 0x3FFFF;
  v79 = KeGetCurrentPrcb()->ExSaPageArray;
  _BitScanReverse(&v80, v78);
  v81 = 1 << v80;
  v82 = v80 - 2;
  v556 = v82;
  v83 = *(_QWORD *)(*(_QWORD *)(v79[v82] + 8LL * (v78 ^ v81) + 8) + 8 * v77);
  if ( !v83 )
  {
    v83 = RtlpHpLfhThreadDataInitializeSet(v17 + 832);
    v76 = v17 + 832;
  }
  v84 = v579;
  v541 = v83;
  v580 = 2LL * v579;
  v594 = v76 + ((unsigned __int16)v83 << 6);
  HeapFromType = v594 + v580;
  v85 = *(unsigned __int16 *)(v594 + v580);
  if ( !*(_WORD *)(v594 + v580) )
  {
    if ( RtlpHpLfhBucketCheckAndUpdate(v76, v84) )
    {
      v76 = v17 + 832;
      v325 = v17 + 832 + ((unsigned __int64)BYTE4(v541) << 8) + 1472;
      v85 = *(unsigned __int16 *)(v325 + v580);
      if ( v594 != v325 )
      {
        *(_WORD *)HeapFromType = *(_WORD *)(v325 + v580);
      }
      goto LABEL_101;
    }
    v114 = v519;
LABEL_402:
    v74 = (unsigned __int64)v543;
    goto LABEL_403;
  }
LABEL_101:
  v86 = v76 + (unsigned int)(v85 << 6);
  v519 = v73;
  HeapFromType = v86;
  if ( *(_WORD *)(v86 + 4) )
  {
    v458 = *(_QWORD *)(v86 + 56);
    if ( (v458 & 0xFFF) != 0 )
    {
      v519 = v73;
      v487 = v458 & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)(v86 + 56) = v458 - 1;
      v488 = KeGetCurrentThread();
      v489 = (unsigned int)*(unsigned __int8 *)((v458 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
      v490 = qword_140E28488 ^ *(_DWORD *)((v458 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v458 & 0xFFFFFFFFFFFFF000uLL) >> 12);
      v491 = (unsigned __int64)v488[1].SchedulerApc.Reserved[0];
      v603 = (unsigned __int16)v490;
      v492 = v488[1].SchedulerApc.ApcListEntry.Blink;
      v532 = v490;
      v493 = (char *)v492 + v491;
      v494 = (unsigned __int64)v492 ^ v491;
      v488[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v494 ^ (v494 << 16) ^ __ROL8__(v492, 24));
      v488[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v494, 37);
      v495 = v487 + 64 + 8 * (v489 - 1);
      v496 = (_QWORD *)(v487 + 64 + 8LL * *(unsigned __int8 *)(v487 + 36));
      while ( *v496 == -1LL )
      {
        if ( v496 == (_QWORD *)v495 )
        {
          v496 = (_QWORD *)(v487 + 64);
        }
        else
        {
          ++v496;
        }
      }
      _RAX = 1LL << ((unsigned __int16)(BYTE4(v493) * (unsigned __int16)__popcnt(~*v496)) >> 8);
      __asm { pdep    rcx, rax, rcx }
      __asm { tzcnt   rax, rcx }
      *v496 |= _RCX;
      LODWORD(_RCX) = _RAX + 8 * ((_DWORD)v496 - (v487 + 64));
      *(_BYTE *)(v487 + 36) = (unsigned int)_RCX >> 6;
      v112 = (_OWORD *)(v487 + (unsigned int)HIWORD(v532) + (_DWORD)_RCX * v603);
      v113 = v5 == 0;
      v114 = v519;
      if ( v113 )
      {
        RtlHeapZero(v112, ((unsigned int)v519 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
    }
    else
    {
      v310 = v76;
LABEL_394:
      v311 = RtlpHpLfhSlotAllocateSlow(v310, v86, v73, v6);
      v114 = v519;
      v112 = v311;
    }
  }
  else
  {
    v528 = 0;
    _m_prefetchw((const void *)(v86 + 56));
    v87 = *(_QWORD *)(v86 + 56);
    v519 = v73;
    while ( 1 )
    {
      if ( (v87 & 0xFFF) == 0 )
      {
        v310 = v17 + 832;
        goto LABEL_394;
      }
      v88 = _InterlockedCompareExchange64((volatile signed __int64 *)(v86 + 56), v87 - 1, v87);
      if ( v87 == v88 )
      {
        break;
      }
      v528 = 1;
      v87 = v88;
    }
    v89 = KeGetCurrentThread();
    v90 = v87 & 0xFFFFFFFFFFFFF000uLL;
    v519 = v73;
    v510 = v90;
    v91 = v89[1].SchedulerApc.ApcListEntry.Blink;
    v92 = (unsigned __int64)v89[1].SchedulerApc.Reserved[0];
    v93 = *(unsigned __int8 *)(v90 + 24);
    v538 = qword_140E28488 ^ *(_DWORD *)(v90 + 40) ^ (v90 >> 12);
    v94 = (char *)v91 + v92;
    v532 = (unsigned __int16)v538;
    v95 = (unsigned __int64)v91 ^ v92;
    v89[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v95 ^ (v95 << 16) ^ __ROL8__(v91, 24));
    v89[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v95, 37);
    v96 = (_QWORD *)(v90 + 64);
    v545 = *(unsigned __int8 *)(v90 + 50);
    v97 = v90 + 64 + 8 * ((unsigned int)(v93 - 8) - 1LL);
    v98 = v545;
    v99 = BYTE4(v94);
    v581 = *(_BYTE *)(v90 + 39);
    v100 = *(unsigned __int8 *)(v90 + 36);
    v595 = BYTE4(v94);
    v541 = v97;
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
      if ( (qword_140E284A8 & 4) != 0 )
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
          _BitScanReverse64(&v374, _RDX);
          v559 = v374;
          v375 = v374 - _RCX + 1;
          if ( v98 < v375 )
          {
            v375 = v98;
          }
          v595 = _RCX + ((v375 * v99) >> 8);
          _RDX = __ROR8__(_RDX, v595);
          __asm { tzcnt   r10, rdx }
          LODWORD(_R10) = v595 + _R10;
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
      v99 = v595;
      _RDX = ~v106;
      v97 = v541;
      if ( v106 == -1 )
      {
        v96 = (_QWORD *)(v90 + 64);
        if ( v101 == (_QWORD *)v541 )
        {
          goto LABEL_459;
        }
        ++v101;
        goto LABEL_106;
      }
    }
    v107 = v532;
    v108 = _R10 + 8 * ((_DWORD)v101 - (v90 + 64));
    v596 = v108;
    v109 = v532 * v108;
    *(_BYTE *)(v90 + 36) = v108 >> 6;
    v110 = (unsigned int)HIWORD(v538) + v109;
    if ( v581 <= 1u )
    {
      if ( v108 > *(unsigned __int16 *)(v90 + 48) )
      {
        RtlpHpLfhSubsegmentPrefetch(v17 + 832, v90, v110, v107);
        v90 = v331;
      }
LABEL_115:
      v112 = (_OWORD *)(v90 + v110);
      v113 = v5 == 0;
      v114 = v519;
      if ( v113 )
      {
        RtlHeapZero(v112, ((unsigned int)v519 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
        v90 = v510;
      }
    }
    else
    {
      v111 = RtlpHpLfhSubsegmentCommitBlock(v17 + 832, v90, v110);
      v90 = v510;
      if ( v111 >= 0 )
      {
        goto LABEL_115;
      }
      v112 = 0LL;
      if ( v596 != -1 )
      {
        v323 = v510 + 8LL * (v596 >> 6);
        _m_prefetchw((const void *)(v323 + 64));
        _InterlockedAnd64((volatile signed __int64 *)(v323 + 64), __ROL8__(-2LL, v596 & 0x3F));
        v114 = v519;
        goto LABEL_444;
      }
      v114 = v519;
    }
    if ( v112 )
    {
LABEL_118:
      v115 = v17 + 832;
    }
    else
    {
LABEL_444:
      v324 = *(_QWORD *)(v90 + 16);
      v115 = v17 + 832;
      do
      {
        BugCheckParameter3 = v324;
        v500 = BYTE6(v324);
        v552 = v324;
        if ( BYTE6(v324) == 1 )
        {
          v500 = 2;
        }
        ++WORD1(BugCheckParameter3);
        BYTE6(BugCheckParameter3) = v500;
        v501 = (unsigned __int64)*(unsigned __int16 *)(v90 + 44) << 6;
        v502 = v324;
        v324 = _InterlockedCompareExchange64((volatile signed __int64 *)(v90 + 16), BugCheckParameter3, v324);
      }
      while ( v502 != v324 );
      v7 = v604;
      if ( !*(_BYTE *)(v501 + v115 + 92) )
      {
        *(_BYTE *)(v501 + v115 + 92) = 1;
        if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)v115 + 56LL)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD **)(*(_QWORD *)v115 + 56LL));
          v90 = v510;
          v115 = v17 + 832;
        }
      }
      if ( BYTE6(v552) == 1 )
      {
        v504 = v115 + (WORD2(v552) << 6);
        _m_prefetchw((const void *)(v504 + 8));
        v505 = *(_QWORD *)(v90 + 24);
        v506 = *(_QWORD *)(v504 + 8);
        *(_QWORD *)(v90 + 24) = v505 ^ (v506 ^ v505) & 0xFFFFFFFFFFFFF000uLL;
        v508 = v506;
        v507 = _InterlockedCompareExchange64((volatile signed __int64 *)(v504 + 8), v506 & 0xFFF | v90, v506);
        if ( v508 != v507 )
        {
          do
          {
            v509 = v507;
            *(_QWORD *)(v90 + 24) = v505 ^ (v507 ^ v505) & 0xFFFFFFFFFFFFF000uLL;
            v507 = _InterlockedCompareExchange64((volatile signed __int64 *)(v504 + 8), v507 & 0xFFF | v90, v507);
          }
          while ( v507 != v509 );
          v7 = v604;
          goto LABEL_118;
        }
      }
    }
    if ( v528 )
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
  v312 = v531;
LABEL_398:
  Slow = (unsigned __int64)v112;
  v333 = v312 & 0x1C0;
  if ( v333 == 256 )
  {
    v334 = 1;
    if ( (v312 & 0x10) != 0 )
    {
      v334 = 1;
    }
  }
  else
  {
    v367 = v333 - 64;
    if ( v367 )
    {
      if ( v367 != 64 )
      {
        goto LABEL_399;
      }
      v334 = 0;
    }
    else
    {
      v334 = 0;
    }
  }
  v335 = v334 | 0x20;
  if ( (v312 & 4) == 0 )
  {
    v335 = v334;
  }
  v336 = v335;
  if ( (v312 & 2) != 0 )
  {
    v336 = v335;
  }
  if ( (v312 & 0x100000629LL) != 0 )
  {
    v337 = v336 | 4;
    if ( (v312 & 8) == 0 )
    {
      v337 = v336;
    }
    v338 = v337 | 0x80;
    if ( (v312 & 0x200) == 0 )
    {
      v338 = v337;
    }
    v339 = v338 | 0x40;
    if ( (v312 & 0x400) == 0 )
    {
      v339 = v338;
    }
    v336 = v339;
    if ( (v312 & 1) != 0 )
    {
      v336 = v339 | 8;
      if ( (v312 & 0x20) != 0 )
      {
        v336 = v339;
      }
    }
    else if ( (v312 & 0x20) != 0 )
    {
      v336 = v339 | 0x10;
    }
  }
  *((_DWORD *)v112 + 1) = v7;
  *(_BYTE *)v112 = 0;
  *((_BYTE *)v112 + 2) = v530 >> 4;
  v340 = v336 | 8;
  if ( (v312 & 1) == 0 )
  {
    v340 = v336;
  }
  v536 = 0;
  v516 = 0;
  *((_BYTE *)v112 + 3) = v340 & 0x6D | 2;
  v341 = v312 & 0x3CD;
  v524 = 0;
  v600 = v530;
  memset(&v566, 0, sizeof(v566));
  if ( v7 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
    && (int)ExpPoolFlagsToPoolType(v312 & 0x3CD, 0, &v536, &v516, &v524) >= 0 )
  {
    v377 = v536;
    if ( v516 )
    {
      v377 = v536 | 8;
      v536 |= 8u;
    }
    EtwTracePool(3616, v377, v7, (unsigned __int64)(v112 + 1), v600);
  }
  v342 = KeGetPcr()->Prcb.Number;
  v343 = v341 & 0xFFFFFFFFFFFFFFFBuLL;
  v344 = PoolTrackTableMask;
  v345 = PoolTrackTableSize;
  v533 = PoolTrackTableSize;
  v346 = (__int64)*(&ExPoolTagTables + v342);
  v544 = v346;
  v347 = PoolTrackTableMask & ((40543 * v7) ^ ((40543 * (unsigned __int64)v7) >> 32));
  v348 = v347;
  v589 = v347;
  while ( 1 )
  {
    v349 = *(_DWORD *)(v346 + 80LL * v347);
    v350 = v346 + 80LL * v347;
    if ( v349 == v7 )
    {
      break;
    }
    if ( v349 )
    {
      goto LABEL_515;
    }
    v368 = *(_DWORD *)(PoolTrackTable + 80LL * v347);
    if ( v368 )
    {
      *(_DWORD *)v350 = v368;
      v369 = *(_QWORD *)(PoolTrackTable + 80LL * v347 + 72);
      if ( v369 )
      {
        *(_QWORD *)(v350 + 72) = v369;
      }
      continue;
    }
    if ( v347 == v345 - 1 )
    {
LABEL_515:
      v347 = v344 & (v347 + 1);
      if ( v347 == v348 )
      {
        ExpInsertPoolTrackerExpansion(v7, v600, v343);
        goto LABEL_517;
      }
    }
    else
    {
      v566.LockQueue.Next = 0LL;
      v566.LockQueue.Lock = &ExpTaggedPoolLock;
      v370 = KeGetCurrentIrql();
      HeapFromType = v370;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v370, 2);
        LOBYTE(v370) = HeapFromType;
      }
      v566.OldIrql = v370;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v371 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&v566);
        if ( v371 )
        {
          KxWaitForLockOwnerShip((__int64)&v566, v371);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v566, (volatile __int64 *)&ExpTaggedPoolLock);
      }
      HeapFromType = 80LL * v347 + PoolTrackTable;
      if ( !*(_DWORD *)HeapFromType )
      {
        v372 = ExpPlFindLimitEntry(v7);
        *(_QWORD *)(HeapFromType + 72) = v372;
        *(_QWORD *)(v350 + 72) = v372;
        *(_DWORD *)(PoolTrackTable + 80LL * v347) = v7;
        *(_DWORD *)v350 = v7;
      }
      KeReleaseInStackQueuedSpinLock(&v566);
      v346 = v544;
      v348 = v589;
      v345 = v533;
    }
  }
  if ( (v343 & 0x100) != 0 )
  {
    v351 = 0;
    v352 = (volatile signed __int64 *)(v350 + 32);
    v353 = (volatile signed __int64 *)(v350 + 40);
  }
  else
  {
    v351 = 1;
    v352 = (volatile signed __int64 *)(v350 + 8);
    v353 = (volatile signed __int64 *)(v350 + 16);
  }
  v590 = v351;
  _InterlockedIncrement64(v353);
  v354 = v600;
  v355 = _InterlockedExchangeAdd64(v352, v600);
  if ( *(_QWORD *)(v350 + 72) )
  {
    v356 = v350 + 8LL * v351;
LABEL_507:
    v357 = *(_QWORD *)(v356 + 56);
    while ( (v357 & 1) == 0 && v357 < v355 )
    {
      v358 = ExpTrackTableGetMoreLimit(*(_QWORD *)(v350 + 72), v354, v351);
      if ( !v358 )
      {
        v20 = 0;
        goto LABEL_518;
      }
      if ( v358 == 1 )
      {
        if ( v357 == _InterlockedCompareExchange64((volatile signed __int64 *)(v356 + 56), 1LL, v357) )
        {
          break;
        }
        v354 = v600;
        v351 = v590;
        goto LABEL_507;
      }
      v357 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v356 + 56), v358);
      v355 = *v352;
      v354 = v600;
      v351 = v590;
    }
  }
LABEL_517:
  v20 = 1;
LABEL_518:
  v359 = (ULONG_PTR)v112;
  if ( (v531 & 8) != 0 )
  {
    *((_BYTE *)v112 + 3) &= ~4u;
    v360 = (ExpCacheLineSize - 1) & (-16 - (_DWORD)v112);
    if ( v360 )
    {
      v361 = (unsigned __int64)v112 + v360;
      v362 = (__int64)v360 >> 4;
      *(_BYTE *)v361 = v362;
      *(_BYTE *)(v361 + 2) = *((_BYTE *)v112 + 2) - v362;
      *(_BYTE *)(v361 + 1) = *((_BYTE *)v112 + 1);
      *(_BYTE *)(v361 + 3) = *((_BYTE *)v112 + 3) | 4;
      *(_DWORD *)(v361 + 4) = *((_DWORD *)v112 + 1);
      if ( (unsigned __int8)*(_WORD *)v361 > 1u )
      {
        *((_QWORD *)v112 + 2) = ExpPoolQuotaCookie ^ v361;
      }
      v112 = (_OWORD *)v361;
    }
  }
  v290 = (unsigned __int8)byte_140FCFC68;
  v19 = (ULONG_PTR)(v112 + 1);
  v363 = v530;
  v593 = v19;
  v364 = ((_BYTE)v19 - (_BYTE)v359) & 7;
  Slow = 0LL;
  if ( byte_140FCFC68 )
  {
    if ( v359 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v359, 0LL);
    }
    if ( (v359 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v359, 8uLL);
    }
    if ( v19 - v364 < v359 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v359, v19 - v364 - v359);
    }
    v457 = (v19 - v364 - v359 - (((_BYTE)v19 - (_BYTE)v364 - (_BYTE)v359 - 1) & 7) + 7) >> 3;
    if ( v457 )
    {
      LOBYTE(v290) = -115;
      memset_0((void *)(KasaniShadow + ((v359 + 0x800000000000LL) >> 3)), v290, v457);
      v290 = (unsigned __int8)byte_140FCFC68;
    }
  }
  v365 = v19 & 0xFFFFFFFFFFFFFFF8uLL;
  v293 = v19 + v14 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
  v366 = v359 + v363 - (v19 & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (_BYTE)v290 )
  {
    if ( v365 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v365, 0LL);
    }
    if ( v293 > v366 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v293, v366);
    }
    if ( v366 + v365 < v365 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v365, v366);
    }
    v453 = v293 >> 3;
    v454 = v366 + (((_BYTE)v293 - 1) & 7) - (unsigned __int64)(((_BYTE)v366 - 1) & 7) - v293;
    v455 = (_BYTE *)(KasaniShadow + ((v365 + 0x800000000000LL) >> 3));
    if ( v293 >> 3 )
    {
LABEL_741:
      memset_0(v455, 0, v453);
      v455 += v453;
    }
LABEL_722:
    if ( (v293 & 7) != 0 )
    {
      *v455++ = v293 & 7;
    }
    v456 = v454 >> 3;
    if ( v456 )
    {
      LOBYTE(v290) = -122;
      memset_0(v455, v290, v456);
    }
  }
LABEL_25:
  v12 = v520;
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
  v22 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((Slow - qword_140E68788) >> 20));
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
    v546 = 0;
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
                               &v546) )
          {
            v66 = *(_QWORD *)(v21 + 24);
            if ( v546 < *(unsigned __int16 *)(v66 + 68) )
            {
              v67 = v66 + 8LL * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((v546 + 15) >> 4)) - 1);
              do
              {
                v68 = *(_QWORD *)(v67 + 448);
                v69 = v68;
                v533 = v68;
                if ( (v68 & 1) == 0 )
                {
                  break;
                }
                if ( WORD1(v68) > 1u )
                {
                  WORD1(v533) = WORD1(v68) - 1;
                  v69 = v533;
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
  v31 = v28 + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v28 + 40) ^ (unsigned int)(v28 >> 12)) >> 16);
  v569 = qword_140E28488 ^ *(_DWORD *)(v28 + 40) ^ (v28 >> 12);
  v32 = (unsigned __int64)*(unsigned __int16 *)(v28 + 44) << 6;
  v33 = ((unsigned int)(Slow - v31) * (unsigned __int64)*(unsigned int *)(v32 + v30 + 72)) >> 32;
  v568 = Slow
       - v31
       - (unsigned __int16)v569
       * (((unsigned int)(Slow - v31) * (unsigned __int64)*(unsigned int *)(v32 + v30 + 72)) >> 32);
  if ( v568 )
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
  v557 = v40;
  v41 = *(_QWORD *)(*(_QWORD *)(v36[v40] + 8LL * (v37 ^ v39) + 8) + 8 * v35);
  if ( !v41 )
  {
    LOWORD(v41) = RtlpHpLfhThreadDataInitializeSet(v30);
  }
  if ( (_WORD)v41 == *(_WORD *)(v28 + 46) && *(_BYTE *)(v28 + 22) != 1 )
  {
    v395 = (unsigned int)v33 >> 6;
    v396 = *(_QWORD *)(v28 + 8 * v395 + 64);
    v397 = __ROL8__(-2LL, v33 & 0x3F);
    *(_QWORD *)(v28 + 8 * v395 + 64) = v397 & v396;
    if ( (~v397 & v396) != 0 )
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
    v553 = v43;
    v520 = v43;
    if ( BYTE6(v43) == 1 )
    {
      BYTE6(v520) = 2;
    }
    v45 = *(_QWORD *)(v30 + 80);
    ++WORD1(v520);
    *(_WORD *)Slow = v520;
    v576 = v45;
    v46 = Slow ^ HIDWORD(v45) ^ __ROL4__(*(_DWORD *)Slow ^ v45, *(_BYTE *)Slow);
    LOWORD(v520) = v44;
    v47 = v520;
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
  if ( BYTE6(v553) == 1 )
  {
    v50 = v30 + (WORD2(v553) << 6);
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
    v564 = 0LL;
    LOWORD(v564) = 259;
    BYTE2(v564) = 0;
    if ( (_WORD)v19 )
    {
      v56 = 0;
      goto LABEL_54;
    }
    v287 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((v19 - qword_140E68788) >> 20));
    if ( v287 && (v56 = v287 - 1, v56 != 2) )
    {
LABEL_54:
      v57 = v56;
      v562[0] = 0x100000;
      v562[1] = 0x1000000;
      v58 = v19 & ~((unsigned int)v562[v56] - 1LL);
      v59 = (v58 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v58 + 16)) - 192 * v57 - 320;
    }
    else
    {
      v574 = 0LL;
      v575 = 0LL;
      RtlpHpVaMgrCtxQuery((__int64)dword_140E687D8, v19, (__int64)&v574);
      v577 = v575;
      v567 = DWORD2(v575);
      v59 = *(_QWORD *)v575;
    }
    v533 = v59;
    if ( !v59 )
    {
      KeBugCheckEx(0xC2u, 0LL, 0LL, v19, 0LL);
    }
    if ( ExpSpecialAllocations )
    {
      for ( k = qword_140EEF0C0; (__int64)k < (__int64)qword_140EEF0E0; ++k )
      {
        if ( v59 == *k )
        {
          _InterlockedDecrement(&ExpSpecialAllocations);
          v422 = MmDeterminePoolType(v19);
          v423 = (_WORD *)(v19 & 0xFFFFFFFFFFFFF000uLL);
          if ( byte_140FCFC68 )
          {
            if ( (unsigned __int64)v423 < 0xFFFF800000000000uLL )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v19 & 0xFFFFFFFFFFFFF000uLL, 0LL);
            }
            if ( v423 + 2048 < v423 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v19 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL);
            }
            memset_0((void *)(KasaniShadow + ((unsigned __int64)(v423 + 0x400000000000LL) >> 3)), 0, 0x200uLL);
          }
          v424 = 4096 - (unsigned int)(v19 & 0xFFF);
          ExpFreePoolChecks((__int64 *)v19, *(_DWORD *)((v19 & 0xFFFFFFFFFFFFF000uLL) + 4), v424, 128, v19);
          v425 = KeGetCurrentIrql();
          if ( v425 > (unsigned __int8)(((v422 & 0x100) == 0) + 1) )
          {
            KeBugCheckEx(0xC1u, v425, 0x100uLL, v19, 0x31uLL);
          }
          v426 = *v423 & 0x1FFF;
          if ( ((v426 + 15) & 0xFFFFFFFFFFFFFFF0uLL) != v424 )
          {
            KeBugCheckEx(0xC1u, v19, *v423 & 0x1FFF, v424, 0x21uLL);
          }
          v405 = v423 + 8;
          v406 = HIWORD(*(_DWORD *)v423);
          if ( (*(_DWORD *)v423 & 0x4000) != 0 )
          {
            v405 = v423 + 12;
          }
          while ( (unsigned __int64)v405 < v19 )
          {
            if ( *v405 != (_BYTE)v406 )
            {
              KeBugCheckEx(0xC1u, v19, (ULONG_PTR)v405, *(unsigned int *)v423, 0x23uLL);
            }
            ++v405;
          }
          for ( m = (_BYTE *)(v426 + v19); (unsigned __int64)m < ((v19 + 4095) & 0xFFFFFFFFFFFFF000uLL); ++m )
          {
            if ( *m != (_BYTE)v406 )
            {
              KeBugCheckEx(0xC1u, v19, (ULONG_PTR)m, *(unsigned int *)v423, 0x24uLL);
            }
          }
          if ( (*(_DWORD *)v423 & 0x4000) != 0 )
          {
            ViFreeTrackedPool(v19, *v423 & 0x1FFF, BYTE1(v422) & 1, 1);
          }
          v408 = v426 + 15;
          v409 = *(unsigned int *)((v19 & 0xFFFFFFFFFFFFF000uLL) + 4);
          v410 = v408 & 0xFFFFFFFFFFFFFFF0uLL;
          v537 = 0;
          v517 = 0;
          v525 = 0;
          if ( (_DWORD)v409 == PoolHitTag )
          {
            __debugbreak();
          }
          if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
            && (int)ExpPoolFlagsToPoolType(v422, v422 & 0x10, &v537, &v517, &v525) >= 0 )
          {
            v421 = v537;
            if ( v517 )
            {
              v421 = v537 | 8;
              v537 |= 8u;
            }
            EtwTracePool(3618, v421, v409, v19, v410);
          }
          v411 = v422 & 0xFFFB;
          v412 = PoolTrackTableMask;
          v413 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
          v414 = PoolTrackTableMask & ((40543 * v409) ^ ((unsigned __int64)(40543 * v409) >> 32));
          v415 = v414;
          while ( 1 )
          {
            v416 = *(_DWORD *)(v413 + 80LL * v414);
            v417 = v413 + 80LL * v414;
            if ( v416 == (_DWORD)v409 )
            {
              break;
            }
            if ( v416 || (v419 = *(_DWORD *)(PoolTrackTable + 80LL * v414)) == 0 )
            {
              v414 = v412 & (v414 + 1);
              if ( v414 == v415 )
              {
                ExpRemovePoolTrackerExpansion(v409, v410, v411);
                goto LABEL_647;
              }
            }
            else
            {
              *(_DWORD *)v417 = v419;
              v420 = *(_QWORD *)(PoolTrackTable + 80LL * v414 + 72);
              if ( v420 )
              {
                *(_QWORD *)(v417 + 72) = v420;
              }
            }
          }
          ExpPoolTrackerReturnLimit((v411 & 0x100) == 0, v410, v413 + 80LL * v414);
LABEL_647:
          RtlpHpFreeHeap(v59, v19 & 0xFFFFFFFFFFFFF000uLL, v418);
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
        v231 = v19 - 16;
        if ( (v158 & 4) != 0 )
        {
          v231 = v159 - 16LL * (unsigned __int8)*(_WORD *)v159;
        }
        v232 = ExpPoolQuotaCookie ^ *(_QWORD *)(v231 + 8) ^ v231;
        if ( v232 && v232 != -1 && (!ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(v19)) )
        {
          if ( v19 >= 0xFFFF800000000000uLL && byte_140E38C28[((v19 >> 39) & 0x1FF) - 256] == 5 )
          {
            v233 = 256;
          }
          else
          {
            v233 = 64;
          }
          v234 = v19 - 16;
          if ( (*(_BYTE *)(v19 - 13) & 4) != 0 )
          {
            v234 -= 16LL * (unsigned __int8)*(_WORD *)v234;
          }
          v235 = *(_WORD *)(v234 + 2);
          v236 = *(_DWORD *)(v234 + 4);
          v237 = 16LL * (unsigned __int8)v235;
          if ( (v235 & 0x800) == 0 )
          {
            goto LABEL_293;
          }
          v238 = *(_QWORD *)(v234 + 8) ^ ExpPoolQuotaCookie;
          *(_QWORD *)(v234 + 8) = ExpPoolQuotaCookie ^ v234;
          v239 = (struct _KPROCESS *)(v234 ^ v238);
          if ( !v239 || v239 == (struct _KPROCESS *)-1LL )
          {
            goto LABEL_293;
          }
          if ( (unsigned __int64)v239 < 0xFFFF800000000000uLL || (v239->Header.Type & 0x7F) != 3 )
          {
            if ( v234 )
            {
              LODWORD(v34) = v236;
            }
            KeBugCheckEx(0xC2u, 0xDuLL, v19, (unsigned int)v34, (ULONG_PTR)v239);
          }
          v240 = v233 & 0x100;
          if ( v239 != PsInitialSystemProcess )
          {
            v241 = v240 != 0;
            v242 = (unsigned __int64 *)(&v239[1].SchedulingGroup->Policy + 16 * v241);
            SchedulingGroup = (__int64 *)v239[1].SchedulingGroup;
            v243 = PspResourceFlags[8 * v241];
            _m_prefetchw(v242);
            v244 = *v242;
            v245 = v242[8];
            if ( v242[10] )
            {
              v246 = 7 * v241;
              if ( v245 > v244 )
              {
                v247 = qword_140F06888[v246];
                if ( v245 - v244 > v247 )
                {
                  if ( v247 > v237 )
                  {
                    v247 = v237;
                  }
                  v288 = v242[8];
                  if ( v288 == _InterlockedCompareExchange64((volatile signed __int64 *)v242 + 8, v245 - v247, v245)
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v242 + 9, v247) + v247 > qword_140F06888[v246] )
                  {
                    v289 = _InterlockedExchange64((volatile __int64 *)v242 + 9, 0LL);
                    if ( v289 )
                    {
                      PspReturnResourceQuota(v241, (__int64)v242, v289, 0);
                    }
                  }
                }
              }
            }
            v248 = v241 << 7;
            v249 = v237;
            while ( 1 )
            {
              do
              {
                v250 = v244;
                if ( v237 < v244 )
                {
                  v250 = v237;
                }
                v251 = 0LL;
                if ( v237 < v244 )
                {
                  v251 = v244 - v237;
                }
                v252 = _InterlockedCompareExchange64((volatile signed __int64 *)v242, v251, v244);
                v113 = v244 == v252;
                v244 = v252;
              }
              while ( !v113 );
              v237 -= v250;
              if ( !v237 )
              {
                break;
              }
              if ( SchedulingGroup == &PspSystemQuotaBlock )
              {
                KeBugCheckEx(0x21u, (ULONG_PTR)v239, v241, v249, v237);
              }
              SchedulingGroup = &PspSystemQuotaBlock;
              v242 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v248);
              _m_prefetchw((char *)&PspSystemQuotaBlock + v248);
              v244 = *(__int64 *)((char *)&PspSystemQuotaBlock + v248);
            }
            if ( (v243 & 4) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)&v239[1].ThreadListHead.Blink + v241, -(__int64)v249);
            }
            v19 = v593;
            v34 = 0LL;
          }
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo((__int64)&v239[-1].ExtendedFeatureDisableMask, 0, 1u, v236);
          }
          v253 = _InterlockedExchangeAdd64(
                   (volatile signed __int64 *)&v239[-1].ExtendedFeatureDisableMask,
                   0xFFFFFFFFFFFFFFFFuLL);
          v254 = v253 <= 1;
          v255 = v253 - 1;
          if ( v254 )
          {
            if ( *(_QWORD *)&v239[-1].PrimaryGroup )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v239[-1].CpuPartitionList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v239 - 48) >> 8)],
                (ULONG_PTR)v239,
                3uLL,
                *(_QWORD *)&v239[-1].PrimaryGroup);
            }
            if ( v255 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v239, 4uLL, v255);
            }
            ObpDeferObjectDeletion((signed __int64)&v239[-1].ExtendedFeatureDisableMask);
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
      v512 = v164;
      if ( (*(_BYTE *)(v159 + 3) & 8) != 0 )
      {
        v164 |= 1uLL;
        v512 = v164;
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
        v512 = v167;
        if ( (*(_BYTE *)(v159 + 3) & 8) == 0 )
        {
          v512 = v167;
          if ( (v160 & 0x10) != 0 )
          {
            v512 = v167 | 0x20;
          }
        }
      }
      v168 = v159 + 16;
      v169 = 16LL * (unsigned __int8)*(_WORD *)(v159 + 2);
    }
    else
    {
      if ( v19 >= 0xFFFF800000000000uLL && byte_140E38C28[((v19 >> 39) & 0x1FF) - 256] == 5 )
      {
        v226 = 256LL;
      }
      else
      {
        v226 = 64LL;
      }
      v570 = 0LL;
      v571 = 0LL;
      v572 = 0LL;
      v227 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v227, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(&ExpLargePoolTableLock);
        v264 = ExpLargePoolTableLock & 0x7FFFFFFF;
        while ( 1 )
        {
          v265 = v264;
          v264 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v264 + 1, v264);
          if ( v265 == v264 )
          {
            break;
          }
          if ( v264 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, v227);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, v227);
      }
      v228 = 1;
      v229 = (((40543 * (v19 >> 12)) >> 32) ^ (40543 * (v19 >> 12))) & (PoolBigPageTableSize - 1);
      while ( 1 )
      {
        v230 = (char *)PoolBigPageTable + 32 * v229;
        if ( *(_QWORD *)v230 == v19 )
        {
          break;
        }
        if ( ++v229 >= (unsigned __int64)PoolBigPageTableSize )
        {
          if ( !v228 )
          {
            goto LABEL_260;
          }
          v229 = 0;
          v228 = 0;
        }
      }
      if ( !v230 )
      {
LABEL_260:
        KeBugCheckEx(0x19u, 0x22uLL, v19, v226, 0LL);
      }
      v570 = PoolBigPageTable;
      v572 = &ExpPoolBigEntriesInUse;
      v571 = PoolBigPageTableSize;
      v256 = *((_DWORD *)v230 + 3);
      v162 = *((_DWORD *)v230 + 2);
      v257 = (v256 >> 8) & 0xFFF;
      BugCheckParameter3 = *((_QWORD *)v230 + 2);
      v512 = v257;
      if ( (v256 & 0x100) != 0 )
      {
        v258 = v19 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v230 + 3);
      }
      else
      {
        v258 = -1LL;
      }
      _InterlockedExchangeAdd(&ExpPoolBigEntriesInUse, 0xFFFFFFFF);
      *((_QWORD *)v230 + 3) = 0LL;
      _InterlockedIncrement64((volatile signed __int64 *)v230);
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
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v227);
      }
      __writecr8(v227);
      if ( v258 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( (PEPROCESS)v258 != PsInitialSystemProcess )
        {
          v294 = *(__int64 **)(v258 + 760);
          v295 = (v257 & 0x100) != 0LL;
          v296 = (unsigned __int64 *)&v294[16 * v295];
          v588 = PspResourceFlags[8 * v295];
          _m_prefetchw(v296);
          v297 = *v296;
          v298 = v296[8];
          if ( v296[10] )
          {
            v299 = 7 * v295;
            if ( v298 > v297 )
            {
              v300 = qword_140F06888[v299];
              if ( v298 - v297 > v300 )
              {
                if ( v300 > BugCheckParameter3 )
                {
                  v300 = BugCheckParameter3;
                }
                v316 = v296[8];
                if ( v316 == _InterlockedCompareExchange64((volatile signed __int64 *)v296 + 8, v298 - v300, v298)
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)v296 + 9, v300) + v300 > qword_140F06888[v299] )
                {
                  v317 = _InterlockedExchange64((volatile __int64 *)v296 + 9, 0LL);
                  if ( v317 )
                  {
                    PspReturnResourceQuota(v295, (__int64)&v294[16 * v295], v317, 0);
                  }
                }
              }
            }
          }
          v301 = BugCheckParameter3;
          for ( n = v295 << 7; ; v297 = *(__int64 *)((char *)&PspSystemQuotaBlock + n) )
          {
            do
            {
              v303 = v297;
              if ( v301 < v297 )
              {
                v303 = v301;
              }
              v304 = 0LL;
              if ( v301 < v297 )
              {
                v304 = v297 - v301;
              }
              v305 = _InterlockedCompareExchange64((volatile signed __int64 *)v296, v304, v297);
              v113 = v297 == v305;
              v297 = v305;
            }
            while ( !v113 );
            v301 -= v303;
            if ( !v301 )
            {
              break;
            }
            if ( v294 == &PspSystemQuotaBlock )
            {
              KeBugCheckEx(0x21u, v258, v295, BugCheckParameter3, v301);
            }
            v294 = &PspSystemQuotaBlock;
            v296 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + n);
            _m_prefetchw((char *)&PspSystemQuotaBlock + n);
          }
          if ( (v588 & 4) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v258 + 8 * v295 + 512), -(__int64)BugCheckParameter3);
          }
          v19 = v593;
          v34 = 0LL;
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v258 - 48, 0, 1u, v162);
        }
        v306 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v258 - 48), 0xFFFFFFFFFFFFFFFFuLL);
        v254 = v306 <= 1;
        v307 = v306 - 1;
        if ( v254 )
        {
          if ( *(_QWORD *)(v258 - 40) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v258 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v258 - 48) >> 8)],
              v258,
              3uLL,
              *(_QWORD *)(v258 - 40));
          }
          if ( v307 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, v258, 4uLL, v307);
          }
          ObpDeferObjectDeletion(v258 - 48);
        }
      }
      v169 = BugCheckParameter3;
      v159 = v19;
      v168 = v19;
    }
    if ( (ExpPoolFlags & 0x207) != 0 )
    {
      if ( (v512 & 0xC0) != 0 && (ExpPoolFlags & 0x200) != 0 )
      {
        ExpCheckForLookaside((_QWORD *)v159, v169);
      }
      if ( (ExpPoolFlags & 1) != 0 )
      {
        KeCheckForTimer(v159, v169);
      }
      FREE_CHECK_ERESOURCE((__int64 *)v159, v169);
      if ( (ExpPoolFlags & 2) != 0 )
      {
        ExpCheckForWorker(v159, v169);
      }
    }
    if ( (ExpPoolFlags & 0x10) != 0 )
    {
      VfPtFreePoolNotification(v159, v162, v169, v19);
    }
    v539 = 0;
    v518[0] = 0;
    v526[0] = 0;
    if ( v162 == PoolHitTag )
    {
      __debugbreak();
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
      && (int)ExpPoolFlagsToPoolType(v512, v512 & 0x10, &v539, v518, v526) >= 0 )
    {
      v387 = v539;
      if ( v518[0] )
      {
        v387 = v539 | 8;
        v539 |= 8u;
      }
      EtwTracePool(3618, v387, v162, v168, v169);
    }
    v170 = PoolTrackTableMask;
    v171 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
    v172 = PoolTrackTableMask & ((40543 * v162) ^ ((40543 * (unsigned __int64)v162) >> 32));
    v173 = v172;
    while ( 1 )
    {
      v174 = *(_DWORD *)(v171 + 80LL * v172);
      v175 = v171 + 80LL * v172;
      if ( v174 == v162 )
      {
        break;
      }
      if ( v174 || (v266 = *(_DWORD *)(PoolTrackTable + 80LL * v172)) == 0 )
      {
        v172 = v170 & (v172 + 1);
        if ( v172 == v173 )
        {
          LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
          LockHandle.LockQueue.Next = 0LL;
          *(_QWORD *)&LockHandle.OldIrql = 0LL;
          v176 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v176, 2);
          }
          LockHandle.OldIrql = v176;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v177 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
            if ( v177 )
            {
              KxWaitForLockOwnerShip((__int64)&LockHandle, v177);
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
              v308 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number)
                                               + 80 * (unsigned int)(PoolTrackTableSize - 1));
              v309 = -(__int64)v169;
              if ( (v512 & 0x100) != 0 )
              {
                _InterlockedIncrement64(v308 + 6);
                _InterlockedAdd64(v308 + 4, v309);
              }
              else
              {
                _InterlockedIncrement64(v308 + 3);
                _InterlockedAdd64(v308 + 1, v309);
              }
              goto LABEL_206;
            }
            v179 = (char *)PoolTrackTableExpansion + 80 * ii;
            if ( *(_DWORD *)v179 == v162 )
            {
              break;
            }
            if ( !*(_DWORD *)v179 )
            {
              goto LABEL_391;
            }
          }
          if ( (v512 & 0x100) != 0 )
          {
            v181 = 0;
            v182 = (volatile signed __int64 *)(v179 + 32);
            v183 = (volatile signed __int64 *)(v179 + 48);
          }
          else
          {
            v181 = 1;
            v182 = (volatile signed __int64 *)(v179 + 8);
            v183 = (volatile signed __int64 *)(v179 + 24);
          }
          _InterlockedIncrement64(v183);
          v184 = _InterlockedExchangeAdd64(v182, -(__int64)v169);
          if ( *((_QWORD *)v179 + 9) )
          {
            v388 = &v179[8 * v181];
            if ( (v388[56] & 1) == 0 )
            {
              v389 = *((_QWORD *)v388 + 7);
              v390 = (4 * v169 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
              if ( v390 == 64 )
              {
                v390 = 128LL;
              }
              while ( 1 )
              {
                v391 = v390 + v184;
                if ( v184 >= v389 || v391 >= v389 )
                {
                  break;
                }
                v392 = v389;
                v389 = _InterlockedCompareExchange64((volatile signed __int64 *)v388 + 7, v391, v389);
                if ( v392 == v389 )
                {
                  v398 = *((_QWORD *)v179 + 9);
                  v399 = v389 - v391;
                  v400 = -v399;
                  if ( v399 >= 0 )
                  {
                    v400 = v399;
                  }
                  ExpTrackTableReturnLimit(v398, v400, v181);
                  break;
                }
                v184 = *v182;
              }
            }
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_206;
        }
      }
      else
      {
        *(_DWORD *)v175 = v266;
        v267 = *(_QWORD *)(PoolTrackTable + 80LL * v172 + 72);
        if ( v267 )
        {
          *(_QWORD *)(v175 + 72) = v267;
        }
      }
    }
    if ( (v512 & 0x100) != 0 )
    {
      v191 = 0;
      v192 = (volatile signed __int64 *)(v175 + 32);
      v193 = (volatile signed __int64 *)(v175 + 48);
    }
    else
    {
      v191 = 1;
      v192 = (volatile signed __int64 *)(v175 + 8);
      v193 = (volatile signed __int64 *)(v175 + 24);
    }
    _InterlockedIncrement64(v193);
    v194 = _InterlockedExchangeAdd64(v192, -(__int64)v169);
    if ( *(_QWORD *)(v175 + 72) )
    {
      v195 = v175 + 8LL * v191;
      if ( (*(_BYTE *)(v195 + 56) & 1) == 0 )
      {
        v196 = *(_QWORD *)(v195 + 56);
        v197 = (4 * v169 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
        if ( v197 == 64 )
        {
          v197 = 128LL;
        }
        while ( 1 )
        {
          v198 = v197 + v194;
          if ( v194 >= v196 || v198 >= v196 )
          {
            break;
          }
          v199 = v196;
          v196 = _InterlockedCompareExchange64((volatile signed __int64 *)(v195 + 56), v198, v196);
          if ( v199 == v196 )
          {
            v401 = v196 - v198;
            v402 = -v401;
            if ( v401 >= 0 )
            {
              v402 = v401;
            }
            ExpTrackTableReturnLimit(*(_QWORD *)(v175 + 72), v402, v191);
            break;
          }
          v194 = *v192;
        }
      }
    }
LABEL_206:
    if ( (v512 & 0x400) != 0 )
    {
      ViFreeTrackedPool(v19, v169, BYTE1(v512) & 1, 0);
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
      v452 = (_BYTE *)(KasaniShadow + ((v159 + 0x800000000000LL) >> 3));
      if ( v169 >> 3 )
      {
        memset_0((void *)(KasaniShadow + ((v159 + 0x800000000000LL) >> 3)), 0, v169 >> 3);
        v452 += v169 >> 3;
      }
      if ( (v169 & 7) != 0 )
      {
        *v452 = v169 & 7;
      }
    }
    v185 = v533;
    v186 = *(_QWORD *)(v533 + 56);
    if ( v169 - 513 <= 0xD7F && v186 )
    {
      v329 = v186
           + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v169 + 15) >> 4)) - 33 + 1LL) << 6);
      ++*(_DWORD *)(v329 + 28);
      if ( *(_WORD *)v329 >= *(_WORD *)(v329 + 16) )
      {
        ++*(_DWORD *)(v329 + 32);
        v330 = 0;
      }
      else
      {
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)v329, (PSLIST_ENTRY)v159);
        v330 = 1;
      }
      if ( v330 )
      {
LABEL_218:
        if ( (v531 & 0x20) != 0 )
        {
          RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
        }
        return v34;
      }
    }
    if ( (_WORD)v159 )
    {
      v187 = v185 + 320;
    }
    else
    {
      v188 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((v159 - qword_140E68788) >> 20));
      if ( !v188 || (_DWORD)v188 == 3 )
      {
        RtlpHpLargeFree(v185, v159);
        goto LABEL_218;
      }
      v187 = v185 + 320;
      if ( (_DWORD)v188 == 2 )
      {
        v187 += 192LL;
      }
    }
    v189 = *(_QWORD *)v187;
    v190 = v159 & *(_QWORD *)v187;
    if ( (v190 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v190 + 0x10)) == v187 )
    {
      v200 = *(_BYTE *)(v187 + 8);
      v201 = v190 + 32LL * ((unsigned int)(v159 - v190) >> v200);
      v202 = -32LL * *(unsigned __int8 *)(v201 + 26) + v201;
      v203 = *(_BYTE *)(v202 + 24);
      v204 = v190 + ((__int64)(v202 - v190) >> 5 << v200);
      if ( (v204 == v159) + v203 == 11 )
      {
        v205 = *(__int64 **)(v187 + 24);
        v206 = (unsigned __int64)*(unsigned __int16 *)(v204 + 44) << 6;
        v207 = (((unsigned int)v159
               - ((_DWORD)v204
                + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v204 + 40) ^ (unsigned int)(v204 >> 12)) >> 16)))
              * (unsigned __int64)*(unsigned int *)((char *)v205 + v206 + 72)) >> 32;
        if ( (_DWORD)v159
           - ((_DWORD)v204
            + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v204 + 40) ^ (unsigned int)(v204 >> 12)) >> 16)) != (unsigned __int16)(qword_140E28488 ^ *(_WORD *)(v204 + 40) ^ (v204 >> 12)) * ((((unsigned int)v159 - ((_DWORD)v204 + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v204 + 40) ^ (unsigned int)(v204 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v205 + v206 + 72)) >> 32) )
        {
          goto LABEL_218;
        }
        v208 = (*((_DWORD *)v205 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v209, v208);
        v210 = (*((_DWORD *)v205 + 19) >> 4) & 0x1FF;
        v211 = 1 << v209;
        v212 = v209 - 2;
        v558 = v212;
        v213 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v212) + 8LL * (v208 ^ v211) + 8)
                         + 8 * v210);
        if ( !v213 )
        {
          LOWORD(v213) = RtlpHpLfhThreadDataInitializeSet((__int64)v205);
        }
        if ( (_WORD)v213 != *(_WORD *)(v204 + 46) || *(_BYTE *)(v204 + 22) == 1 )
        {
          v214 = v207;
          v215 = *(_QWORD *)(v204 + 8 * (v207 >> 6) + 64);
          if ( _bittest64(&v215, v207 & 0x3F) )
          {
            v216 = *(_QWORD *)(v204 + 16);
            do
            {
              v540 = v216;
              v513 = v216;
              if ( BYTE6(v216) == 1 )
              {
                BYTE6(v513) = 2;
              }
              if ( v159 )
              {
                v217 = v205[10];
                *(_WORD *)v159 = v216;
                LOWORD(v513) = v207 + 1;
                *(_DWORD *)(v159 + 8) = v159 ^ HIDWORD(v217) ^ __ROL4__(*(_DWORD *)v159 ^ v217, v216);
              }
              WORD1(v513) = WORD1(v216) + 1;
              v218 = (unsigned __int64)*(unsigned __int16 *)(v204 + 44) << 6;
              v219 = v216;
              v216 = _InterlockedCompareExchange64((volatile signed __int64 *)(v204 + 16), v513, v216);
            }
            while ( v219 != v216 );
            if ( !*((_BYTE *)v205 + v218 + 92) )
            {
              *((_BYTE *)v205 + v218 + 92) = 1;
              if ( !(unsigned int)RtlpHpEnvCompactionIsScheduled(*(_QWORD **)(*v205 + 56)) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD **)(v268 + 56));
              }
            }
            if ( BYTE6(v540) == 1 )
            {
              v220 = &v205[8 * WORD2(v540)];
              _m_prefetchw(v220 + 1);
              v221 = v220[1];
              v222 = *(_QWORD *)(v204 + 24);
              *(_QWORD *)(v204 + 24) = v222 & 0xFFF | (v221 - (v221 & 0xFFF));
              v224 = v221;
              v223 = _InterlockedCompareExchange64(v220 + 1, v221 & 0xFFF | v204, v221);
              if ( v224 != v223 )
              {
                do
                {
                  v225 = v223;
                  *(_QWORD *)(v204 + 24) = v222 ^ (v222 ^ v223) & 0xFFFFFFFFFFFFF000uLL;
                  v223 = _InterlockedCompareExchange64(v220 + 1, v223 & 0xFFF | v204, v223);
                }
                while ( v223 != v225 );
              }
            }
            goto LABEL_218;
          }
        }
        else
        {
          v403 = *(_QWORD *)(v204 + 8 * (v207 >> 6) + 64);
          v404 = __ROL8__(-2LL, v207 & 0x3F);
          v214 = v207;
          *(_QWORD *)(v204 + 8 * (v207 >> 6) + 64) = v404 & v403;
          if ( (~v404 & v403) != 0 )
          {
            ++*(_WORD *)(v204 + 32);
            goto LABEL_218;
          }
        }
        RtlpLogHeapFailure(17, *v205, v159, v204, v214, 0LL);
        goto LABEL_218;
      }
      v547 = 0;
      v259 = (_WORD *)((v202 & v189) + ((v202 - (v202 & v189)) >> 5 << v200));
      if ( (v203 & 3) == 3 )
      {
        if ( (_WORD *)v159 == v259 )
        {
          goto LABEL_322;
        }
        if ( v203 == 15 )
        {
          if ( v159 > (unsigned __int64)v259 )
          {
            if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v187 + 32), v259, v159, &v547) )
            {
              v260 = *(_QWORD *)(v187 + 24);
              if ( v547 < *(unsigned __int16 *)(v260 + 68) )
              {
                v261 = v260
                     + 8LL
                     * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned __int64)(v547 + 15) >> 4))
                      - 1);
                do
                {
                  v544 = *(_QWORD *)(v261 + 448);
                  v262 = v544;
                  v263 = v544;
                  if ( (v544 & 1) == 0 )
                  {
                    break;
                  }
                  if ( WORD1(v544) > 1u )
                  {
                    --WORD1(v544);
                    v263 = v544;
                  }
                }
                while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v261 + 448), v263, v262) != v262 );
              }
            }
            goto LABEL_218;
          }
LABEL_322:
          RtlpHpSegPageRangeShrink(v187, v202, v202);
          goto LABEL_218;
        }
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v187 + 56), v159, 0LL, 0LL, 0LL);
    goto LABEL_218;
  }
  v34 = v19;
  if ( !v19 )
  {
    goto LABEL_218;
  }
  return v34;
}
