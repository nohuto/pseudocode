/*
 * XREFs of sub_14050B700
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreeToNPagedLookasideList
 *     KeAreAllApcsDisabled
 *     KeAreApcsDisabled
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeCheckProcessorGroupAffinity
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KeVerifyGroupAffinity
 *     KiErrata361Present
 *     KiErrata704Present
 *     KiErrataSkx55Present
 *     KiGetGdtIdt
 *     KiGetLdtr
 *     KiGetNtDdiVersion
 *     KiGetSs
 *     KiGetTr
 *     memmove
 *     ObGetCurrentIrql
 *     RtlInitMinimalBarrier
 *     SdbpCheckDll
 *     sub_14051A56C
 *     sub_14051A654
 *     sub_14051B758
 *     sub_140BEB0B0
 *     sub_140BECAF8
 *     sub_140BED384
 *     sub_140BED680
 *     sub_140BEDD30
 *     sub_140BF4ECC
 */

__int64 __fastcall sub_14050B700(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // rsi
  int v6; // ecx
  int v7; // edx
  int v8; // edi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned __int64 v13; // rax
  SIZE_T v14; // r14
  char *Pool2; // rax
  _QWORD *v16; // r13
  char *v17; // r15
  unsigned __int64 v18; // r10
  unsigned int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  unsigned __int64 v22; // rax
  unsigned __int128 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int128 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  unsigned __int64 v32; // rdx
  int v33; // ecx
  unsigned int *v34; // rax
  int v35; // r14d
  unsigned int v36; // ecx
  int i9; // r12d
  int v38; // r15d
  int v39; // eax
  __int64 v40; // r8
  unsigned int v41; // r9d
  char *v42; // r13
  __int64 v43; // r10
  __int64 v44; // rax
  unsigned __int64 v45; // rax
  unsigned __int128 v46; // rax
  unsigned __int64 v47; // rbx
  int v48; // eax
  unsigned int v49; // r9d
  unsigned int v50; // ecx
  int v51; // r8d
  __int64 *v52; // r10
  bool v53; // zf
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  __int64 v60; // rcx
  unsigned __int64 v61; // r11
  unsigned __int64 v62; // r10
  unsigned int *v63; // rcx
  int v64; // r10d
  _QWORD *v65; // rsi
  __int64 v66; // r8
  _QWORD *v67; // r9
  const char *v68; // rax
  int v69; // r10d
  __int64 v70; // r14
  unsigned __int64 v71; // rbx
  unsigned int v72; // r11d
  __int64 v73; // rax
  __int64 v74; // rbx
  unsigned __int128 v75; // rax
  char v76; // r10
  unsigned int v77; // r8d
  unsigned __int64 v78; // rax
  __int64 v79; // rax
  unsigned __int64 mm; // rax
  unsigned int v81; // ebx
  __int64 v82; // rcx
  __int64 v83; // r8
  unsigned __int8 v84; // r15
  unsigned __int64 v85; // rsi
  __int64 v86; // r13
  unsigned __int64 v87; // r12
  unsigned __int64 v88; // r14
  int v89; // eax
  __int64 v90; // rcx
  int v91; // ecx
  __int64 v92; // rcx
  __int64 v93; // r10
  __int64 v94; // r8
  unsigned __int64 v95; // r9
  int v96; // ecx
  __int64 v97; // rax
  unsigned int v98; // r8d
  char *v99; // r8
  char *v100; // r9
  __int64 v101; // rcx
  __int64 v102; // rax
  char v103; // cl
  char v104; // al
  __int64 v105; // r8
  unsigned __int8 v106; // si
  unsigned __int64 v107; // rbx
  __int64 v108; // r15
  unsigned __int64 v109; // r14
  int v110; // eax
  __int64 v111; // rcx
  int v112; // ecx
  __int64 v113; // rcx
  __int64 v114; // r10
  __int64 v115; // r8
  unsigned __int64 v116; // r9
  int v117; // ecx
  __int64 v118; // rax
  unsigned int v119; // ecx
  unsigned int *v120; // r14
  unsigned __int64 v121; // r15
  unsigned __int64 v122; // r12
  __int64 v123; // rsi
  _QWORD *v124; // r8
  const char *v125; // rax
  __int64 v126; // r9
  unsigned __int64 v127; // r11
  unsigned __int64 v128; // rbx
  unsigned int v129; // r10d
  __int64 v130; // rax
  __int64 v131; // rbx
  unsigned __int128 v132; // rax
  unsigned __int64 v133; // rax
  __int64 v134; // rax
  unsigned __int64 nn; // rax
  unsigned int v136; // ebx
  __int64 v137; // rcx
  unsigned __int8 v138; // r15
  unsigned __int64 v139; // rsi
  __int64 v140; // r13
  unsigned __int64 v141; // r12
  int v142; // eax
  bool v143; // zf
  __int64 v144; // r14
  __int64 v145; // rax
  int v146; // ecx
  __int64 v147; // rcx
  __int64 v148; // r10
  __int64 v149; // r8
  unsigned __int64 v150; // r9
  int v151; // ecx
  __int64 v152; // rax
  __int64 v153; // rbx
  int v154; // ecx
  __int64 v155; // rcx
  __int64 v156; // r10
  __int64 v157; // r8
  _QWORD *v158; // rdx
  unsigned __int64 v159; // r9
  int v160; // ecx
  __int64 v161; // rax
  int v162; // ecx
  __int64 v163; // rcx
  __int64 v164; // r10
  __int64 v165; // r8
  _QWORD *v166; // rdx
  unsigned __int64 v167; // r9
  int v168; // ecx
  __int64 v169; // rax
  _QWORD *v170; // rsi
  __int64 v171; // r8
  _QWORD *v172; // r9
  const char *v173; // rax
  int v174; // r10d
  __int64 v175; // r14
  unsigned __int64 v176; // rbx
  unsigned int v177; // r11d
  __int64 v178; // rax
  __int64 v179; // rbx
  unsigned __int128 v180; // rax
  unsigned int v181; // r8d
  unsigned __int64 v182; // rax
  __int64 v183; // rax
  unsigned __int64 i1; // rax
  unsigned int v185; // ebx
  BOOL v186; // r15d
  __int64 v187; // rdx
  __int64 v188; // r8
  unsigned __int8 v189; // r14
  unsigned __int64 v190; // rsi
  __int64 v191; // r13
  unsigned __int64 v192; // r12
  int v193; // eax
  __int16 v194; // ax
  __int64 v195; // rcx
  int (__fastcall *v196)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD); // rax
  __int64 v197; // rcx
  int v198; // ecx
  __int64 v199; // rcx
  __int64 v200; // r10
  __int64 v201; // r8
  _QWORD *v202; // rdx
  unsigned __int64 v203; // r9
  __int64 v204; // rcx
  int v205; // ecx
  __int64 v206; // rcx
  __int64 v207; // r10
  __int64 v208; // r8
  _QWORD *v209; // rdx
  unsigned __int64 v210; // r9
  int v211; // ecx
  __int64 v212; // rax
  int v213; // ecx
  __int64 v214; // rax
  void (*v215)(void); // rax
  unsigned int kk; // ebx
  __int64 v217; // rcx
  unsigned __int64 v218; // rdx
  __int64 v219; // r8
  __int64 v220; // r9
  unsigned __int64 v221; // rdx
  unsigned __int64 v222; // r8
  int v223; // ecx
  __int64 v224; // rcx
  __int64 v225; // r10
  __int64 v226; // r8
  _QWORD *v227; // rdx
  unsigned __int64 v228; // r9
  int v229; // ecx
  __int64 v230; // rax
  int v231; // eax
  int v232; // ecx
  __int64 v233; // rcx
  unsigned __int64 v234; // rax
  unsigned __int128 v235; // rax
  void (__fastcall *v236)(_QWORD, _QWORD); // rax
  unsigned int v237; // r14d
  __int64 v238; // rbx
  unsigned int v239; // ecx
  unsigned __int8 v240; // si
  volatile signed __int8 **v241; // r8
  volatile signed __int8 *v242; // rdx
  unsigned __int64 v243; // r14
  __int64 v244; // r12
  unsigned __int64 v245; // r13
  __int64 v246; // r15
  _BYTE *v247; // rax
  _BYTE *v248; // rbx
  char v249; // cl
  int *v250; // rcx
  int v251; // ecx
  __int64 v252; // rcx
  __int64 v253; // r10
  __int64 v254; // r8
  _QWORD *v255; // rdx
  unsigned __int64 v256; // r9
  int v257; // ecx
  __int64 v258; // rax
  __int64 v259; // rcx
  __int64 v260; // rax
  int *v261; // rcx
  int v262; // ecx
  __int64 v263; // rcx
  __int64 v264; // r10
  __int64 v265; // r8
  _QWORD *v266; // rdx
  unsigned __int64 v267; // r9
  int *v268; // rcx
  int v269; // ecx
  __int64 v270; // rcx
  __int64 v271; // r10
  _QWORD *v272; // rdx
  unsigned __int64 v273; // r9
  int v274; // ecx
  __int64 v275; // rax
  void (__fastcall *v276)(_QWORD, _QWORD); // rax
  unsigned int v277; // r13d
  __int64 v278; // rbx
  unsigned int v279; // ecx
  void (__fastcall *v280)(_QWORD, _QWORD); // rax
  _QWORD **v281; // r14
  _QWORD *v282; // rsi
  unsigned __int64 v283; // rbx
  int *v284; // rcx
  int v285; // ecx
  __int64 v286; // rcx
  __int64 v287; // r10
  __int64 v288; // r8
  _QWORD *v289; // rdx
  unsigned __int64 v290; // r9
  int v291; // ecx
  __int64 v292; // rax
  __int64 v293; // rcx
  _QWORD **v294; // r12
  _QWORD *v295; // rsi
  char v296; // r14
  int v297; // r13d
  int *v298; // r15
  unsigned __int8 v299; // r14
  char *v300; // rbx
  int v301; // ecx
  __int64 v302; // rcx
  __int64 v303; // r10
  __int64 v304; // r8
  _QWORD *v305; // rdx
  unsigned __int64 v306; // r9
  int v307; // ecx
  __int64 v308; // rax
  _QWORD *v309; // rsi
  __int64 v310; // r8
  _QWORD *v311; // r9
  const char *v312; // rax
  int v313; // r11d
  __int64 v314; // r14
  unsigned __int64 v315; // rbx
  unsigned int v316; // r10d
  __int64 v317; // rax
  __int64 v318; // rbx
  unsigned __int128 v319; // rax
  char v320; // r11
  unsigned int v321; // r8d
  unsigned __int64 v322; // rax
  __int64 v323; // rax
  unsigned __int64 jj; // rax
  unsigned int v325; // ebx
  BOOL v326; // r15d
  __int64 v327; // r8
  unsigned __int8 v328; // r14
  unsigned __int64 v329; // rsi
  __int64 v330; // r13
  unsigned __int64 v331; // r12
  int v332; // eax
  __int64 v333; // rcx
  int v334; // ecx
  __int64 v335; // rcx
  __int64 v336; // r10
  __int64 v337; // r8
  unsigned __int64 v338; // r9
  int v339; // ecx
  __int64 v340; // rax
  __int64 v341; // r14
  __int64 v342; // rsi
  unsigned __int64 v343; // rax
  __int64 v344; // rcx
  unsigned __int64 v345; // rbx
  int v346; // ecx
  __int64 v347; // rcx
  __int64 v348; // r10
  __int64 v349; // r8
  _QWORD *v350; // rdx
  unsigned __int64 v351; // r9
  int v352; // ecx
  __int64 v353; // rax
  unsigned __int64 v354; // rcx
  int v355; // ecx
  __int64 v356; // rcx
  __int64 v357; // r10
  __int64 v358; // r8
  _QWORD *v359; // rdx
  unsigned __int64 v360; // r9
  int v361; // ecx
  __int64 v362; // rax
  _QWORD *v363; // rsi
  __int64 v364; // r8
  _QWORD *v365; // r9
  const char *v366; // rax
  int v367; // r10d
  __int64 v368; // r14
  unsigned __int64 v369; // rbx
  unsigned int v370; // r11d
  __int64 v371; // rax
  __int64 v372; // rbx
  unsigned __int128 v373; // rax
  char v374; // r10
  __int64 v375; // r8
  unsigned __int64 v376; // rax
  __int64 v377; // rax
  unsigned __int64 i3; // rax
  unsigned int v379; // ebx
  BOOL v380; // r15d
  unsigned __int8 v381; // r14
  unsigned __int64 v382; // rsi
  __int64 v383; // r13
  unsigned __int64 v384; // r12
  int v385; // eax
  __int64 **v386; // r15
  unsigned int v387; // eax
  __int64 v388; // r12
  char *v389; // rbx
  __int64 v390; // r14
  __int64 v391; // rsi
  _QWORD *v392; // rcx
  int v393; // edx
  __int64 v394; // r8
  char v395; // al
  __int64 v396; // rax
  __int64 v397; // rax
  int v398; // ecx
  __int64 v399; // rcx
  __int64 v400; // r10
  __int64 v401; // r8
  _QWORD *v402; // rdx
  unsigned __int64 v403; // r9
  __int64 v404; // rcx
  int v405; // ecx
  __int64 v406; // rcx
  __int64 v407; // r10
  int v408; // ecx
  __int64 v409; // rax
  int v410; // ecx
  __int64 v411; // rax
  __int16 v412; // ax
  __int64 v413; // rcx
  int (__fastcall *v414)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD); // rax
  __int64 (*v415)(void); // rax
  unsigned __int64 v416; // r15
  __int64 v417; // rax
  unsigned int v418; // esi
  __int64 (*v419)(void); // rax
  unsigned __int64 v420; // r12
  __int64 v421; // rax
  unsigned int v422; // r9d
  unsigned __int64 v423; // r8
  unsigned __int64 v424; // r9
  _QWORD *v425; // rsi
  __int64 v426; // r9
  _QWORD *v427; // r10
  const char *v428; // rax
  int v429; // r11d
  __int64 v430; // r14
  unsigned __int64 v431; // r8
  unsigned int v432; // ebx
  __int64 v433; // rax
  __int64 v434; // r8
  unsigned __int128 v435; // rax
  char v436; // r11
  unsigned int v437; // r9d
  unsigned __int64 v438; // rax
  __int64 v439; // rax
  unsigned __int64 i7; // rax
  unsigned int v441; // r10d
  const char *v442; // rsi
  unsigned int v443; // r8d
  unsigned __int64 v444; // rcx
  const char *v445; // r9
  int v446; // r11d
  const char *v447; // rax
  __int64 v448; // r14
  const char *v449; // rcx
  unsigned int v450; // ebx
  unsigned __int64 v451; // r8
  __int64 v452; // rax
  __int64 v453; // r8
  unsigned __int128 v454; // rax
  char v455; // r11
  __int64 v456; // rax
  int v457; // ecx
  __int64 v458; // rcx
  __int64 v459; // r10
  unsigned __int64 v460; // r9
  int v461; // ecx
  __int64 v462; // rax
  unsigned int v463; // r10d
  unsigned __int64 v464; // rax
  __int64 v465; // rax
  unsigned __int64 i8; // rax
  _QWORD *v467; // rcx
  __int64 v468; // r9
  char v469; // al
  __int64 v470; // rax
  __int64 v471; // rcx
  int v472; // ecx
  __int64 v473; // rcx
  __int64 v474; // r10
  unsigned __int64 v475; // r9
  int v476; // ecx
  __int64 v477; // rax
  _QWORD *v478; // rsi
  __int64 v479; // r8
  _QWORD *v480; // r9
  const char *v481; // rax
  int v482; // r10d
  __int64 v483; // r14
  unsigned __int64 v484; // rbx
  unsigned int v485; // r11d
  __int64 v486; // rax
  __int64 v487; // rbx
  unsigned __int128 v488; // rax
  unsigned int v489; // r8d
  unsigned __int64 v490; // rax
  __int64 v491; // rax
  unsigned __int64 i10; // rax
  unsigned int v493; // ebx
  BOOL v494; // r15d
  __int64 v495; // rdx
  __int64 v496; // r8
  unsigned __int8 v497; // r14
  unsigned __int64 v498; // rsi
  __int64 v499; // r13
  unsigned __int64 v500; // r12
  int v501; // eax
  unsigned int v502; // r9d
  const char *v503; // rsi
  const char *v504; // r10
  int v505; // r11d
  const char *v506; // rax
  __int64 v507; // r14
  const char *v508; // rcx
  unsigned __int64 v509; // r8
  unsigned int v510; // ebx
  __int64 v511; // rax
  __int64 v512; // r8
  unsigned __int128 v513; // rax
  char v514; // r11
  __int64 v515; // rcx
  int v516; // ecx
  __int64 v517; // rcx
  __int64 v518; // r10
  __int64 v519; // r8
  _QWORD *v520; // rdx
  unsigned __int64 v521; // r9
  int v522; // ecx
  __int64 v523; // rax
  unsigned int v524; // r9d
  unsigned __int64 v525; // rax
  __int64 v526; // rax
  unsigned __int64 i11; // rax
  unsigned int v528; // eax
  unsigned int v529; // r8d
  int v530; // ecx
  __int64 v531; // rcx
  __int64 v532; // r10
  unsigned __int64 v533; // r9
  unsigned __int64 v534; // rsi
  void (__fastcall *v535)(_QWORD, _QWORD); // rax
  __int64 v536; // rbx
  _QWORD *v537; // r12
  unsigned int v538; // ecx
  void (__fastcall *v539)(_QWORD, _QWORD); // rax
  _QWORD **v540; // r9
  __int64 v541; // r13
  _QWORD *v542; // r8
  __int64 v543; // rdx
  __int64 v544; // rax
  _QWORD **v545; // r15
  _QWORD *v546; // rsi
  unsigned int v547; // r13d
  int v548; // edx
  unsigned __int8 v549; // r12
  __int64 v550; // r14
  char *v551; // rbx
  __int64 v552; // rcx
  int *v553; // rcx
  int v554; // ecx
  __int64 v555; // rcx
  __int64 v556; // r10
  __int64 v557; // r8
  _QWORD *v558; // rdx
  unsigned __int64 v559; // r9
  int v560; // ecx
  __int64 v561; // rax
  _QWORD **v562; // r10
  _QWORD *i2; // r9
  __int64 v564; // r13
  __int64 v565; // rbx
  void (__fastcall *v566)(_QWORD, _QWORD); // rax
  unsigned int v567; // ecx
  unsigned __int8 v568; // r14
  volatile signed __int8 **v569; // r8
  volatile signed __int8 *v570; // rdx
  _QWORD **v571; // r15
  _QWORD *v572; // rsi
  __int64 v573; // rax
  int *v574; // r13
  char *v575; // rcx
  __int64 v576; // rbx
  int v577; // ecx
  __int64 v578; // rcx
  __int64 v579; // r10
  __int64 v580; // r8
  _QWORD *v581; // rdx
  unsigned __int64 v582; // r9
  int v583; // ecx
  __int64 v584; // rax
  _QWORD **v585; // r15
  __int64 (__fastcall *v586)(_QWORD, _QWORD); // rax
  __int64 v587; // rcx
  __int64 v588; // rdx
  unsigned int *v589; // rcx
  __int64 v590; // r12
  unsigned int v591; // r13d
  _QWORD *v592; // rax
  __int64 v593; // r8
  unsigned __int64 v594; // rax
  __int64 v595; // rcx
  int v596; // ebx
  unsigned __int64 v597; // rax
  unsigned __int128 v598; // rax
  unsigned __int64 v599; // rsi
  __int64 v600; // rax
  __int64 v601; // r11
  int v602; // r10d
  _QWORD *v603; // r9
  unsigned __int64 v604; // r8
  unsigned __int64 v605; // rax
  unsigned __int128 v606; // rax
  unsigned __int64 v607; // rax
  unsigned __int128 v608; // rax
  unsigned __int64 v609; // rdx
  unsigned int v610; // ebx
  _QWORD *v611; // r8
  unsigned __int64 v612; // rax
  unsigned __int128 v613; // rax
  unsigned __int64 v614; // rax
  unsigned __int128 v615; // rax
  unsigned __int64 v616; // rdx
  __int64 v617; // rbx
  _QWORD *v618; // rdx
  unsigned int v619; // eax
  __int64 v620; // rcx
  unsigned __int64 v621; // rsi
  int v622; // r13d
  unsigned __int64 v623; // r14
  unsigned __int64 v624; // r10
  int v625; // r8d
  int v626; // edx
  int v627; // ecx
  int *v628; // rcx
  int v629; // ecx
  __int64 v630; // rcx
  __int64 v631; // r11
  __int64 v632; // r8
  _QWORD *v633; // r9
  unsigned __int64 v634; // r10
  int v635; // ecx
  __int64 v636; // rax
  unsigned __int64 v637; // rax
  unsigned __int128 v638; // rax
  int v639; // ecx
  int v640; // ecx
  unsigned int v641; // r15d
  int v642; // ecx
  int v643; // ecx
  int v644; // ecx
  int v645; // ecx
  char *v646; // rbx
  int v647; // r13d
  unsigned int v648; // esi
  __int64 v649; // r14
  _QWORD *v650; // rcx
  int v651; // edx
  __int64 v652; // r8
  char v653; // al
  __int64 v654; // rax
  __int64 v655; // rcx
  int v656; // ecx
  __int64 v657; // rcx
  __int64 v658; // r10
  __int64 v659; // r8
  _QWORD *v660; // rdx
  unsigned __int64 v661; // r9
  int v662; // ecx
  __int64 v663; // rax
  __int64 (__fastcall *v664)(_QWORD, _QWORD); // rax
  __int64 i13; // rax
  char *v666; // rbx
  int v667; // r15d
  __int64 v668; // rsi
  _QWORD *v669; // rcx
  int v670; // edx
  __int64 v671; // r8
  char v672; // al
  __int64 v673; // rax
  __int64 v674; // rax
  int v675; // ecx
  __int64 v676; // rcx
  __int64 v677; // r10
  __int64 v678; // r8
  _QWORD *v679; // rdx
  unsigned __int64 v680; // r9
  int v681; // ecx
  __int64 v682; // rax
  __int64 (__fastcall *v683)(_QWORD); // rax
  __int64 v684; // r14
  ULONG_PTR *v685; // rax
  ULONG_PTR v686; // rbx
  int *v687; // rcx
  __int64 v688; // rax
  __int64 v689; // rax
  __int64 v690; // rax
  int v691; // ecx
  __int64 v692; // rcx
  __int64 v693; // r10
  __int64 v694; // r8
  unsigned __int64 v695; // r9
  int v696; // ecx
  __int64 v697; // rax
  __int64 (__fastcall *v698)(_QWORD, _QWORD); // rax
  unsigned int *v699; // rax
  ULONG_PTR v700; // r14
  unsigned int *v701; // r15
  unsigned int v702; // esi
  int v703; // ecx
  unsigned int *v704; // rax
  int v705; // ecx
  __int64 v706; // rdx
  unsigned int v707; // ebx
  unsigned int v708; // ecx
  int v709; // r9d
  __int64 v710; // r11
  unsigned int v711; // r10d
  __int64 v712; // r8
  __int64 v713; // r9
  __int64 v714; // rax
  int v715; // eax
  int v716; // eax
  char **v717; // rbx
  __int64 v718; // rcx
  __int64 v719; // rdx
  char *v720; // rdx
  __int64 v721; // r9
  ULONG_PTR v722; // rax
  __int64 v723; // rdx
  __int64 (__fastcall *v724)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v725; // rax
  __int64 v726; // rdx
  unsigned int v727; // ecx
  __int64 (__fastcall *v728)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v729; // rdx
  unsigned int v730; // eax
  __int64 v731; // rax
  unsigned int v732; // ecx
  __int64 (__fastcall *v733)(_QWORD); // rax
  __int64 v734; // rbx
  int v735; // ecx
  __int64 v736; // rcx
  __int64 v737; // r10
  __int64 v738; // r8
  _QWORD *v739; // rdx
  unsigned __int64 v740; // r9
  int v741; // ecx
  __int64 v742; // rax
  __int64 v743; // rcx
  __int64 v744; // rax
  int v745; // r8d
  __int64 v746; // r14
  unsigned int v747; // eax
  __int64 v748; // rsi
  int v749; // ecx
  unsigned int v750; // eax
  __int64 v751; // r9
  _QWORD *v752; // rcx
  int v753; // r8d
  unsigned __int64 v754; // rdx
  int v755; // ebx
  __int64 v756; // r15
  _QWORD *v757; // r13
  int *v758; // rdi
  __int64 v759; // r12
  __int64 v760; // rdx
  _QWORD *v761; // r14
  int v762; // ecx
  _QWORD *v763; // rax
  _QWORD *v764; // r9
  const char *v765; // rax
  int v766; // r11d
  __int64 v767; // rbx
  unsigned __int64 v768; // r8
  unsigned int v769; // r10d
  __int64 v770; // rax
  __int64 v771; // r8
  unsigned __int128 v772; // rax
  unsigned int v773; // edx
  unsigned __int64 v774; // rax
  __int64 v775; // rax
  unsigned __int64 i14; // rax
  _DWORD *v777; // rbx
  ULONG_PTR v778; // r14
  _BYTE *v779; // rbx
  unsigned int v780; // r9d
  _QWORD *v781; // rsi
  _DWORD *v782; // r12
  int v783; // ecx
  _QWORD *v784; // rax
  __int64 v785; // rdx
  __int64 i15; // rdx
  _QWORD *v787; // r10
  const char *v788; // rax
  int v789; // r14d
  __int64 v790; // r15
  unsigned __int64 v791; // rcx
  ULONG_PTR v792; // r8
  unsigned int v793; // r11d
  __int64 v794; // rax
  __int64 v795; // r8
  unsigned __int128 v796; // rax
  char v797; // r14
  unsigned __int64 v798; // r9
  unsigned __int64 v799; // rax
  __int64 v800; // rax
  ULONG_PTR i16; // rax
  __int64 v802; // rsi
  unsigned int v803; // eax
  __int64 v804; // r13
  int v805; // ecx
  unsigned int v806; // eax
  __int64 v807; // r8
  int v808; // edx
  unsigned __int64 v809; // rcx
  int v810; // ebx
  int v811; // ecx
  __int64 v812; // rsi
  _QWORD *v813; // rax
  __int64 v814; // rdx
  __int64 v815; // r15
  __int64 v816; // r14
  int v817; // r11d
  __int64 v818; // rbx
  const char *v819; // rax
  unsigned int v820; // r10d
  __int64 v821; // rax
  __int64 v822; // r8
  unsigned __int128 v823; // rax
  unsigned __int64 v824; // rax
  __int64 v825; // rax
  ULONG_PTR i17; // rax
  _DWORD *v827; // rbx
  ULONG_PTR v828; // r14
  __int64 v829; // rsi
  __int64 v830; // rax
  int v831; // ecx
  _QWORD *v832; // rax
  _QWORD *v833; // rax
  ULONG_PTR v834; // rsi
  __int64 v835; // rax
  unsigned __int16 v836; // r10
  int v837; // ecx
  __int64 v838; // rcx
  __int64 v839; // r10
  _QWORD *v840; // rdx
  unsigned __int64 v841; // r9
  __int64 v842; // rax
  int v843; // ecx
  _BYTE *v844; // rbx
  unsigned int *v845; // r12
  _DWORD *v846; // r15
  unsigned int v847; // ecx
  _DWORD *v848; // r8
  unsigned int *v849; // r11
  unsigned int v850; // edx
  unsigned int v851; // r9d
  unsigned int v852; // edx
  unsigned int v853; // eax
  __int64 v854; // rax
  unsigned int v855; // esi
  unsigned int v856; // r15d
  unsigned int v857; // esi
  unsigned int *v858; // rax
  unsigned int *v859; // r14
  ULONG_PTR v860; // r8
  unsigned int v861; // eax
  int v862; // ecx
  __int64 v863; // rcx
  __int64 v864; // r10
  __int64 v865; // r8
  _QWORD *v866; // rdx
  unsigned __int64 v867; // r9
  int v868; // ecx
  __int64 v869; // rax
  unsigned int *v870; // rax
  unsigned int v871; // eax
  int v872; // ecx
  __int64 v873; // rcx
  __int64 v874; // r10
  __int64 v875; // r8
  _QWORD *v876; // rdx
  unsigned __int64 v877; // r9
  int v878; // ecx
  __int64 v879; // rax
  int v880; // r9d
  __int64 v881; // r14
  int v882; // ecx
  __int64 v883; // rcx
  __int64 v884; // r10
  _QWORD *v885; // rdx
  unsigned __int64 v886; // r9
  int v887; // ecx
  __int64 v888; // rcx
  __int64 v889; // r10
  _QWORD *v890; // rdx
  unsigned __int64 v891; // r9
  int v892; // ecx
  __int64 v893; // rax
  __int64 v894; // rcx
  __int64 v895; // rax
  int v896; // ecx
  __int64 v897; // rcx
  __int64 v898; // r10
  _QWORD *v899; // rdx
  unsigned __int64 v900; // r9
  int v901; // ecx
  __int64 v902; // rax
  int v903; // edx
  __int64 v904; // rsi
  unsigned int v905; // ecx
  int v906; // ecx
  unsigned int v907; // eax
  __int64 v908; // r8
  int v909; // edx
  unsigned __int64 v910; // rcx
  int v911; // ebx
  __int64 v912; // rdx
  int v913; // ecx
  _QWORD *v914; // rax
  __int64 v915; // r8
  unsigned int *v916; // rbx
  unsigned __int64 v917; // rcx
  unsigned __int64 i18; // rax
  ULONG_PTR v919; // rax
  _DWORD *v920; // r11
  __int64 v921; // rax
  _DWORD *v922; // r8
  unsigned int *v923; // rax
  __int64 v924; // rdx
  _DWORD *v925; // rax
  __int64 v926; // rcx
  int v927; // r14d
  int v928; // ecx
  __int16 *v929; // rax
  __int16 v930; // cx
  char *v931; // r9
  int v932; // r10d
  char *v933; // r11
  char *v934; // rdx
  char *v935; // rbx
  char *v936; // r8
  char v937; // cl
  char v938; // al
  unsigned int v939; // edx
  char *v940; // r8
  __int64 v941; // rcx
  __int64 v942; // rax
  char v943; // cl
  char v944; // al
  int v945; // r8d
  char *v946; // rdx
  char v947; // cl
  char v948; // al
  int v949; // r8d
  char *v950; // rdx
  char v951; // cl
  char v952; // al
  int v953; // ecx
  ULONG_PTR v954; // r9
  unsigned int v955; // esi
  __int64 v956; // rdx
  unsigned int *v957; // r8
  unsigned int v958; // esi
  unsigned int v959; // eax
  unsigned int v960; // r12d
  unsigned int v961; // ecx
  unsigned int v962; // r15d
  bool v963; // cf
  unsigned int v964; // r10d
  unsigned __int64 v965; // rbx
  unsigned int *v966; // rdx
  unsigned int v967; // r9d
  _QWORD *v968; // r8
  _QWORD *v969; // r10
  int v970; // r14d
  const char *v971; // rax
  __int64 v972; // rsi
  unsigned __int64 v973; // rcx
  unsigned __int64 v974; // r8
  unsigned int v975; // r11d
  __int64 v976; // rax
  __int64 v977; // r8
  unsigned __int128 v978; // rax
  unsigned int v979; // r9d
  unsigned __int64 v980; // rax
  __int64 v981; // rax
  unsigned __int64 v982; // rax
  unsigned int *v983; // rax
  unsigned int v984; // r15d
  char v985; // r8
  __int64 v986; // rsi
  int v987; // ecx
  ULONG_PTR v988; // rdx
  __int64 v989; // rcx
  __int64 v990; // r10
  __int64 v991; // r8
  _QWORD *v992; // rdx
  unsigned __int64 v993; // r9
  __int64 v994; // rax
  int v995; // ecx
  unsigned int *v996; // rdx
  unsigned int v997; // r9d
  _QWORD *v998; // r8
  unsigned __int64 v999; // rbx
  _QWORD *v1000; // r11
  int v1001; // r14d
  const char *v1002; // rax
  __int64 v1003; // rsi
  unsigned __int64 v1004; // rcx
  unsigned __int64 v1005; // r8
  unsigned int v1006; // r10d
  __int64 v1007; // rax
  __int64 v1008; // r8
  unsigned __int128 v1009; // rax
  unsigned int v1010; // r9d
  unsigned __int64 v1011; // rax
  __int64 v1012; // rax
  unsigned __int64 i19; // rax
  unsigned __int64 v1014; // rax
  unsigned int *v1015; // rdx
  _QWORD *v1016; // r8
  unsigned int v1017; // eax
  unsigned int v1018; // r9d
  unsigned __int64 v1019; // rbx
  unsigned int v1020; // r10d
  _QWORD *v1021; // r10
  int v1022; // r14d
  const char *v1023; // rax
  __int64 v1024; // rsi
  unsigned __int64 v1025; // rcx
  unsigned __int64 v1026; // r8
  unsigned int v1027; // r11d
  __int64 v1028; // rax
  __int64 v1029; // r8
  unsigned __int128 v1030; // rax
  unsigned int v1031; // r9d
  unsigned __int64 v1032; // rax
  __int64 v1033; // rax
  unsigned __int64 i20; // rax
  unsigned __int64 v1035; // r11
  unsigned __int64 v1036; // r8
  char *v1037; // rax
  _BYTE *v1038; // rax
  char *v1039; // rsi
  __int64 v1040; // r12
  __int64 v1041; // rbx
  __int64 v1042; // r14
  _QWORD *v1043; // rcx
  __int64 v1044; // r8
  char v1045; // al
  __int64 v1046; // rax
  __int64 v1047; // rax
  int v1048; // ecx
  __int64 v1049; // rcx
  __int64 v1050; // r10
  __int64 v1051; // r8
  unsigned __int64 v1052; // r9
  int v1053; // ecx
  __int64 v1054; // rax
  char *v1055; // rbx
  unsigned __int64 v1056; // r14
  __int64 v1057; // rsi
  _QWORD *v1058; // rcx
  int v1059; // edx
  __int64 v1060; // r8
  char v1061; // al
  __int64 v1062; // rax
  __int64 v1063; // rax
  int v1064; // ecx
  __int64 v1065; // rcx
  __int64 v1066; // r10
  __int64 v1067; // r8
  _QWORD *v1068; // rdx
  unsigned __int64 v1069; // r9
  int v1070; // ecx
  __int64 v1071; // rax
  char *v1072; // rbx
  __int64 i12; // rsi
  _QWORD *v1074; // rcx
  int v1075; // edx
  __int64 v1076; // r8
  char v1077; // al
  __int64 v1078; // rax
  __int64 v1079; // rax
  int v1080; // ecx
  __int64 v1081; // rcx
  __int64 v1082; // r10
  __int64 v1083; // r8
  _QWORD *v1084; // rdx
  unsigned __int64 v1085; // r9
  int v1086; // ecx
  __int64 v1087; // rax
  int v1088; // eax
  int v1089; // ebx
  unsigned __int64 v1090; // rbx
  unsigned __int64 v1091; // r8
  __int64 v1092; // rcx
  int v1093; // ecx
  __int64 v1094; // rcx
  __int64 v1095; // r10
  unsigned __int64 v1096; // r9
  __int64 v1097; // r8
  unsigned __int64 v1098; // rcx
  __int64 v1099; // r11
  _DWORD *v1100; // rbx
  unsigned __int64 v1101; // r10
  char *v1102; // r14
  unsigned int v1103; // r9d
  __int64 v1104; // rax
  __int64 v1105; // r13
  int *v1106; // r15
  unsigned int v1107; // esi
  unsigned __int64 v1108; // r13
  unsigned __int64 v1109; // rcx
  int v1110; // r11d
  _QWORD *v1111; // r9
  __int64 v1112; // rbx
  const char *v1113; // rax
  unsigned __int64 v1114; // r8
  unsigned int v1115; // r10d
  __int64 v1116; // rax
  __int64 v1117; // r8
  unsigned __int64 v1118; // rcx
  unsigned int v1119; // edx
  unsigned __int64 v1120; // rax
  __int64 v1121; // rax
  unsigned __int64 i21; // rax
  unsigned int v1123; // r12d
  __int64 v1124; // rcx
  unsigned __int8 v1125; // si
  unsigned __int64 v1126; // rbx
  __int64 v1127; // r15
  unsigned __int64 v1128; // r14
  int v1129; // eax
  int v1130; // r11d
  __int64 v1131; // rcx
  __int64 v1132; // rax
  int v1133; // ecx
  __int64 v1134; // rcx
  __int64 v1135; // r10
  __int64 v1136; // r8
  _QWORD *v1137; // rdx
  unsigned __int64 v1138; // r9
  int v1139; // ecx
  __int64 v1140; // rax
  unsigned int *v1141; // rcx
  int *v1142; // r14
  __int64 v1143; // r15
  __int64 v1144; // r13
  int *v1145; // r12
  unsigned int v1146; // esi
  unsigned __int64 v1147; // r13
  unsigned __int64 v1148; // rcx
  int v1149; // r10d
  _QWORD *v1150; // r8
  __int64 v1151; // r11
  const char *v1152; // rax
  unsigned __int64 v1153; // rbx
  unsigned int v1154; // r9d
  __int64 v1155; // rax
  __int64 v1156; // rbx
  unsigned __int64 v1157; // rcx
  unsigned __int64 v1158; // rax
  __int64 v1159; // r9
  __int64 v1160; // rax
  unsigned __int64 i22; // rax
  unsigned int v1162; // ebx
  __int64 v1163; // rcx
  unsigned __int8 v1164; // r14
  unsigned __int64 v1165; // rsi
  __int64 v1166; // r12
  unsigned __int64 v1167; // r15
  int v1168; // eax
  __int64 v1169; // rcx
  __int64 v1170; // rax
  int v1171; // ecx
  __int64 v1172; // rcx
  __int64 v1173; // r10
  __int64 v1174; // r8
  unsigned __int64 v1175; // r9
  int v1176; // ecx
  __int64 v1177; // rax
  __int64 v1178; // r9
  _QWORD *v1179; // rbx
  int v1180; // r11d
  _QWORD *v1181; // r10
  __int64 v1182; // r14
  const char *v1183; // rax
  __int64 v1184; // r8
  unsigned int v1185; // esi
  __int64 v1186; // rax
  __int64 v1187; // r8
  unsigned __int128 v1188; // rax
  char v1189; // r11
  __int64 v1190; // rax
  __int64 v1191; // rdx
  __int64 v1192; // rbx
  __int64 v1193; // r8
  __int64 v1194; // rcx
  int v1195; // ecx
  __int64 v1196; // rcx
  __int64 v1197; // r10
  unsigned __int64 v1198; // r9
  int v1199; // ecx
  __int64 v1200; // rcx
  __int64 v1201; // r10
  unsigned __int64 v1202; // r9
  _QWORD *v1203; // rsi
  __int64 v1204; // r8
  _QWORD *v1205; // r9
  const char *v1206; // rax
  int v1207; // r11d
  __int64 v1208; // r14
  unsigned __int64 v1209; // rbx
  unsigned int v1210; // r10d
  __int64 v1211; // rax
  __int64 v1212; // rbx
  unsigned __int128 v1213; // rax
  char v1214; // r11
  __int64 v1215; // rdx
  __int64 v1216; // r8
  unsigned __int64 v1217; // rax
  __int64 v1218; // rax
  unsigned __int64 i; // rax
  unsigned int v1220; // ebx
  BOOL v1221; // r15d
  unsigned __int8 v1222; // r14
  unsigned __int64 v1223; // rsi
  __int64 v1224; // r13
  unsigned __int64 v1225; // r12
  int v1226; // eax
  __int64 v1227; // rcx
  int v1228; // ecx
  __int64 v1229; // rcx
  __int64 v1230; // r10
  int v1231; // ecx
  __int64 v1232; // rax
  __int64 v1233; // rcx
  unsigned __int8 v1234; // si
  unsigned int *v1235; // rcx
  unsigned int *v1236; // rbx
  char v1237; // r14
  unsigned __int64 v1238; // r15
  __int64 v1239; // rdx
  char *v1240; // r8
  unsigned int *v1241; // r9
  __int64 v1242; // rcx
  __int64 v1243; // rax
  char v1244; // cl
  char v1245; // al
  int v1246; // ecx
  int v1247; // eax
  __int64 v1248; // rcx
  __int64 v1249; // r10
  __int64 v1250; // r8
  _QWORD *v1251; // rdx
  unsigned __int64 v1252; // r9
  int v1253; // ecx
  __int64 v1254; // rax
  int v1255; // ecx
  __int64 v1256; // rcx
  __int64 v1257; // r10
  __int64 v1258; // r8
  _QWORD *v1259; // rdx
  unsigned __int64 v1260; // r9
  int v1261; // ecx
  __int64 v1262; // rax
  __int64 v1263; // rcx
  unsigned __int8 v1264; // r14
  unsigned __int64 v1265; // rdx
  unsigned int *v1266; // rcx
  unsigned int *v1267; // rbx
  unsigned __int64 v1268; // rsi
  unsigned __int64 v1269; // rcx
  unsigned __int64 v1270; // rax
  int v1271; // ecx
  __int64 v1272; // rcx
  __int64 v1273; // r10
  unsigned __int64 v1274; // r9
  _QWORD *v1275; // rsi
  __int64 v1276; // r8
  _QWORD *v1277; // r9
  const char *v1278; // rax
  int v1279; // r11d
  __int64 v1280; // r14
  unsigned __int64 v1281; // rbx
  unsigned int v1282; // r10d
  __int64 v1283; // rax
  __int64 v1284; // rbx
  unsigned __int64 v1285; // rcx
  unsigned int v1286; // r8d
  unsigned __int64 v1287; // rax
  __int64 v1288; // rax
  unsigned __int64 j; // rax
  unsigned int v1290; // ebx
  BOOL v1291; // r15d
  __int64 v1292; // r8
  unsigned __int8 v1293; // r14
  unsigned __int64 v1294; // rsi
  __int64 v1295; // r13
  unsigned __int64 v1296; // r12
  int v1297; // eax
  int v1298; // eax
  __int64 v1299; // rbx
  __int64 v1300; // rcx
  __int64 v1301; // rax
  __int64 v1302; // rcx
  int v1303; // ecx
  __int64 v1304; // rcx
  __int64 v1305; // r10
  __int64 v1306; // r8
  unsigned __int64 v1307; // r9
  __int64 v1308; // rcx
  int v1309; // ecx
  __int64 v1310; // rcx
  __int64 v1311; // r10
  __int64 v1312; // r8
  unsigned __int64 v1313; // r9
  int v1314; // ecx
  __int64 v1315; // rax
  int v1316; // ecx
  __int64 v1317; // rax
  __int64 v1318; // rcx
  __int64 v1319; // rax
  __int64 v1320; // rcx
  int v1321; // ecx
  __int64 v1322; // rcx
  __int64 v1323; // r10
  unsigned __int64 v1324; // r9
  unsigned int *v1325; // rbx
  __int64 v1326; // rcx
  __int64 v1327; // rbx
  int v1328; // esi
  __int64 v1329; // rbx
  unsigned int v1330; // r14d
  unsigned int *v1331; // rcx
  char *v1332; // r12
  unsigned __int64 v1333; // rbx
  unsigned int v1334; // r13d
  int *v1335; // rdx
  int v1336; // ecx
  __int64 v1337; // rcx
  __int64 v1338; // r10
  __int64 v1339; // r8
  _QWORD *v1340; // rdx
  unsigned __int64 v1341; // r9
  __int64 v1342; // rax
  int v1343; // ecx
  char v1344; // si
  char v1345; // r15
  __int64 v1346; // r8
  int v1347; // ecx
  __int64 v1348; // rcx
  __int64 v1349; // r10
  __int64 v1350; // r8
  _QWORD *v1351; // rdx
  unsigned __int64 v1352; // r9
  int v1353; // ecx
  __int64 v1354; // rax
  __int64 v1355; // r14
  unsigned __int64 v1356; // r9
  int *v1357; // rdx
  unsigned __int64 v1358; // rbx
  unsigned int *v1359; // rsi
  int v1360; // ecx
  __int64 v1361; // rcx
  __int64 v1362; // r10
  _QWORD *v1363; // rdx
  unsigned __int64 v1364; // r9
  int v1365; // ecx
  __int64 v1366; // rax
  __int64 v1367; // rax
  __int64 v1368; // rdx
  int v1369; // ecx
  __int64 v1370; // rcx
  __int64 v1371; // r10
  _QWORD *v1372; // rdx
  int v1373; // ecx
  __int64 v1374; // rax
  unsigned __int64 *v1375; // rax
  unsigned __int64 *v1376; // rbx
  unsigned __int64 v1377; // rcx
  _QWORD *v1378; // r14
  __int64 v1379; // r15
  unsigned int *v1380; // r14
  __int64 v1381; // rdx
  unsigned __int64 v1382; // rsi
  unsigned __int64 v1383; // rcx
  _QWORD *v1384; // rcx
  int v1385; // edx
  __int64 v1386; // r8
  char v1387; // al
  int v1388; // ecx
  __int64 v1389; // rcx
  __int64 v1390; // r10
  __int64 v1391; // r8
  _QWORD *v1392; // rdx
  unsigned __int64 v1393; // r9
  int v1394; // ecx
  __int64 v1395; // rax
  char *v1396; // r12
  unsigned __int64 v1397; // rbx
  unsigned int v1398; // r13d
  int *v1399; // rdx
  int v1400; // ecx
  __int64 v1401; // rcx
  __int64 v1402; // r10
  __int64 v1403; // r8
  _QWORD *v1404; // rdx
  unsigned __int64 v1405; // r9
  int v1406; // ecx
  __int64 v1407; // rax
  char v1408; // si
  char v1409; // r15
  int v1410; // ecx
  __int64 v1411; // rcx
  __int64 v1412; // r10
  __int64 v1413; // r8
  _QWORD *v1414; // rdx
  unsigned __int64 v1415; // r9
  int v1416; // ecx
  __int64 v1417; // rax
  __int64 v1418; // r14
  int *v1419; // rdx
  unsigned __int64 v1420; // rbx
  int v1421; // ecx
  __int64 v1422; // rcx
  __int64 v1423; // r10
  _QWORD *v1424; // rdx
  unsigned __int64 v1425; // r9
  int v1426; // ecx
  __int64 v1427; // rax
  __int64 v1428; // rax
  int v1429; // ecx
  __int64 v1430; // rcx
  __int64 v1431; // r10
  _QWORD *v1432; // rdx
  int v1433; // ecx
  __int64 v1434; // rax
  unsigned __int64 *v1435; // rax
  unsigned __int64 *v1436; // rbx
  unsigned __int64 v1437; // rcx
  __int64 v1438; // r15
  unsigned int *v1439; // r14
  __int64 v1440; // rdx
  unsigned __int64 v1441; // rsi
  unsigned __int64 v1442; // rcx
  _QWORD *v1443; // rcx
  int v1444; // edx
  __int64 v1445; // r8
  char v1446; // al
  int v1447; // ecx
  __int64 v1448; // rcx
  __int64 v1449; // r10
  __int64 v1450; // r8
  _QWORD *v1451; // rdx
  unsigned __int64 v1452; // r9
  int v1453; // ecx
  __int64 v1454; // rax
  unsigned int *v1455; // rax
  __int64 v1456; // r12
  unsigned __int64 v1457; // rbx
  unsigned int v1458; // r13d
  int *v1459; // rdx
  int v1460; // ecx
  __int64 v1461; // rcx
  __int64 v1462; // r10
  __int64 v1463; // r8
  _QWORD *v1464; // rdx
  unsigned __int64 v1465; // r9
  int v1466; // ecx
  __int64 v1467; // rax
  char v1468; // si
  char v1469; // r15
  __int64 v1470; // r8
  int v1471; // ecx
  __int64 v1472; // rcx
  __int64 v1473; // r10
  __int64 v1474; // r8
  _QWORD *v1475; // rdx
  unsigned __int64 v1476; // r9
  int v1477; // ecx
  __int64 v1478; // rax
  __int64 v1479; // r14
  unsigned __int64 v1480; // r9
  int *v1481; // rdx
  unsigned __int64 v1482; // rbx
  int v1483; // ecx
  __int64 v1484; // rcx
  __int64 v1485; // r10
  _QWORD *v1486; // rdx
  unsigned __int64 v1487; // r9
  int v1488; // ecx
  __int64 v1489; // rax
  int v1490; // ecx
  __int64 v1491; // rcx
  __int64 v1492; // r10
  int v1493; // ecx
  __int64 v1494; // rax
  unsigned __int64 *v1495; // rax
  unsigned __int64 *v1496; // rbx
  unsigned __int64 v1497; // rcx
  _QWORD *v1498; // r14
  __int64 v1499; // r15
  char *v1500; // r14
  __int64 v1501; // rdx
  unsigned __int64 v1502; // rsi
  unsigned __int64 v1503; // rcx
  _QWORD *v1504; // rcx
  int v1505; // edx
  __int64 v1506; // r8
  char v1507; // al
  int v1508; // ecx
  __int64 v1509; // rcx
  __int64 v1510; // r10
  __int64 v1511; // r8
  _QWORD *v1512; // rdx
  unsigned __int64 v1513; // r9
  int v1514; // ecx
  __int64 v1515; // rax
  int v1516; // r10d
  int v1517; // r10d
  int v1518; // ecx
  __int64 v1519; // rcx
  __int64 v1520; // r10
  unsigned __int64 v1521; // r9
  __int64 v1522; // rax
  unsigned int v1523; // ebx
  unsigned __int64 v1524; // rax
  __int64 v1525; // rcx
  unsigned int v1526; // esi
  unsigned __int64 v1527; // rax
  __int64 v1528; // rdx
  int v1529; // ecx
  _QWORD *v1530; // rax
  __int64 v1531; // r8
  struct _KPRCB *v1532; // rdx
  __int64 v1533; // r8
  int v1534; // ecx
  __int64 v1535; // rcx
  __int64 v1536; // r10
  __int64 v1537; // r8
  unsigned __int64 v1538; // r9
  int v1539; // ecx
  __int64 v1540; // rax
  unsigned __int64 v1541; // r8
  int v1542; // ecx
  __int64 v1543; // rcx
  __int64 v1544; // r10
  __int64 v1545; // r8
  unsigned __int64 v1546; // r9
  int v1547; // ecx
  __int64 v1548; // rax
  _QWORD *v1549; // r14
  __int64 v1550; // rsi
  __int64 v1551; // rdx
  int v1552; // ecx
  _QWORD *v1553; // rax
  __int64 v1554; // r8
  __int64 Ldtr; // r15
  __int16 Tr; // ax
  int v1557; // r10d
  unsigned __int16 v1558; // r12
  unsigned __int64 v1559; // r11
  _QWORD *v1560; // r8
  const char *v1561; // rcx
  unsigned __int64 v1562; // rbx
  unsigned int v1563; // r9d
  __int64 v1564; // rax
  __int64 v1565; // rbx
  unsigned __int64 v1566; // rcx
  unsigned int v1567; // esi
  unsigned __int64 v1568; // rax
  __int64 v1569; // rax
  unsigned __int64 i4; // rax
  unsigned int v1571; // ebx
  _QWORD *v1572; // rcx
  __int64 v1573; // r8
  char v1574; // al
  __int64 v1575; // rcx
  int v1576; // ecx
  __int64 v1577; // rcx
  __int64 v1578; // r10
  __int64 v1579; // r8
  unsigned __int64 v1580; // r9
  int v1581; // ecx
  __int64 v1582; // rax
  __int64 v1583; // rdx
  void (__fastcall *v1584)(_QWORD, _QWORD); // rax
  unsigned int v1585; // r10d
  __int64 v1586; // rcx
  __int64 v1587; // r8
  __int64 v1588; // rsi
  unsigned __int64 v1589; // r13
  __int64 v1590; // r15
  __int64 v1591; // r12
  unsigned __int8 v1592; // r14
  __int16 v1593; // r9
  int v1594; // eax
  __int64 v1595; // rcx
  unsigned __int64 v1596; // rbx
  __int64 v1597; // rdx
  __int64 v1598; // r15
  __int64 v1599; // rax
  __int64 v1600; // rax
  __int64 v1601; // r12
  __int64 v1602; // rax
  unsigned int *v1603; // rax
  __int64 v1604; // rcx
  unsigned __int64 v1605; // rbx
  unsigned __int64 v1606; // rdx
  struct _KPRCB *v1607; // r8
  _QWORD *v1608; // rsi
  _QWORD *v1609; // r8
  int v1610; // r9d
  const char *v1611; // rax
  __int64 v1612; // r11
  int v1613; // r10d
  unsigned __int64 v1614; // rbx
  __int64 v1615; // rax
  __int64 v1616; // rbx
  _QWORD *v1617; // r8
  __int64 v1618; // rbx
  unsigned __int128 v1619; // rax
  int v1620; // edx
  int v1621; // r14d
  __int64 v1622; // rax
  __int64 v1623; // rax
  unsigned __int64 i5; // rax
  unsigned int *v1625; // rax
  __int64 v1626; // rax
  _QWORD *v1627; // rdx
  int v1628; // r9d
  unsigned __int64 v1629; // rcx
  unsigned __int64 v1630; // rsi
  unsigned int v1631; // ebx
  const char *v1632; // rax
  __int64 v1633; // rax
  int v1634; // r8d
  __int64 v1635; // rax
  unsigned __int64 i6; // rax
  unsigned int v1637; // esi
  __int64 v1638; // rcx
  __int64 v1639; // rax
  __int64 v1640; // rcx
  int v1641; // ecx
  __int64 v1642; // rcx
  __int64 v1643; // r10
  __int64 v1644; // r8
  unsigned __int64 v1645; // r9
  int v1646; // ecx
  __int64 v1647; // rax
  volatile signed __int32 *v1648; // rcx
  _QWORD *v1649; // rsi
  __int64 v1650; // r8
  _QWORD *v1651; // r9
  const char *v1652; // rax
  int v1653; // r11d
  __int64 v1654; // r14
  unsigned __int64 v1655; // rbx
  unsigned int v1656; // r10d
  __int64 v1657; // rax
  __int64 v1658; // rbx
  unsigned __int128 v1659; // rax
  char v1660; // r11
  unsigned int v1661; // r8d
  unsigned __int64 v1662; // rax
  __int64 v1663; // rax
  unsigned __int64 n; // rax
  unsigned int v1665; // ebx
  BOOL v1666; // r15d
  __int64 v1667; // r8
  unsigned __int8 v1668; // r14
  unsigned __int64 v1669; // rsi
  __int64 v1670; // r13
  unsigned __int64 v1671; // r12
  int v1672; // eax
  __int64 v1673; // rcx
  int v1674; // ecx
  __int64 v1675; // rcx
  __int64 v1676; // r10
  __int64 v1677; // r8
  unsigned __int64 v1678; // r9
  int v1679; // ecx
  __int64 v1680; // rax
  __int64 v1681; // rsi
  __int64 v1682; // rcx
  __int64 v1683; // rax
  unsigned int v1684; // ebx
  _QWORD *v1685; // rcx
  __int64 v1686; // r8
  char v1687; // al
  __int64 v1688; // rcx
  int v1689; // ecx
  __int64 v1690; // rcx
  __int64 v1691; // r10
  unsigned __int64 v1692; // r9
  int v1693; // esi
  __int64 v1694; // r14
  unsigned int v1695; // ecx
  char v1696; // bl
  volatile signed __int8 **v1697; // r8
  volatile signed __int8 *v1698; // rdx
  unsigned __int8 v1699; // bl
  _QWORD *v1700; // rsi
  __int64 v1701; // r14
  __int64 v1702; // r8
  _QWORD *v1703; // r9
  const char *v1704; // rax
  int v1705; // r10d
  unsigned __int64 v1706; // r15
  unsigned __int64 v1707; // rbx
  unsigned int v1708; // r11d
  __int64 v1709; // rax
  __int64 v1710; // rbx
  unsigned __int128 v1711; // rax
  char v1712; // r10
  __int64 v1713; // r8
  unsigned __int64 v1714; // rax
  __int64 v1715; // rax
  unsigned __int64 ii; // rax
  unsigned int v1717; // ebx
  __int64 v1718; // rcx
  unsigned __int8 v1719; // r15
  unsigned __int64 v1720; // rsi
  unsigned __int64 v1721; // r13
  int v1722; // eax
  __int64 v1723; // rbx
  __int64 (__fastcall *v1724)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v1725; // rax
  __int64 v1726; // rsi
  unsigned int v1727; // r12d
  int v1728; // edi
  unsigned int v1729; // ecx
  unsigned int v1730; // r10d
  unsigned int v1731; // r13d
  int v1732; // eax
  char *v1733; // rdx
  __int64 v1734; // rcx
  int v1735; // ecx
  __int64 v1736; // rcx
  __int64 v1737; // r10
  int v1738; // ecx
  __int64 v1739; // rax
  __int16 v1740; // ax
  int v1741; // r9d
  char *v1742; // r8
  char v1743; // cl
  char v1744; // al
  char *v1745; // r8
  unsigned int v1746; // edx
  char *v1747; // r9
  __int64 v1748; // rcx
  __int64 v1749; // rax
  char v1750; // cl
  char v1751; // al
  char *v1752; // rdx
  int v1753; // r9d
  char *v1754; // r8
  char v1755; // cl
  char v1756; // al
  char *v1757; // rdx
  unsigned __int64 v1758; // r9
  __int64 v1759; // r8
  char v1760; // cl
  char v1761; // al
  int v1762; // eax
  __int64 v1763; // rbx
  int v1764; // eax
  int *v1765; // rcx
  int v1766; // ecx
  __int64 v1767; // rcx
  __int64 v1768; // r10
  _QWORD *v1769; // rdx
  __int64 v1770; // rax
  int v1771; // ecx
  int v1772; // eax
  unsigned __int8 v1773; // bl
  _QWORD *v1774; // rsi
  __int64 v1775; // r8
  _QWORD *v1776; // r9
  const char *v1777; // rax
  int v1778; // r10d
  __int64 v1779; // r14
  unsigned __int64 v1780; // rbx
  unsigned int v1781; // r11d
  __int64 v1782; // rax
  __int64 v1783; // rbx
  unsigned __int128 v1784; // rax
  unsigned int v1785; // r8d
  unsigned __int64 v1786; // rax
  __int64 v1787; // rax
  unsigned __int64 k; // rax
  unsigned int v1789; // ebx
  BOOL v1790; // r15d
  __int64 v1791; // rdx
  __int64 v1792; // r8
  unsigned __int8 v1793; // r14
  unsigned __int64 v1794; // rsi
  __int64 v1795; // r13
  unsigned __int64 v1796; // r12
  int v1797; // eax
  __int64 v1798; // rcx
  int v1799; // ecx
  __int64 v1800; // rcx
  __int64 v1801; // r10
  __int64 v1802; // r8
  _QWORD *v1803; // rdx
  unsigned __int64 v1804; // r9
  int v1805; // ecx
  __int64 v1806; // rax
  __int64 v1807; // r8
  unsigned __int64 v1808; // rcx
  unsigned int *v1809; // rsi
  int *v1810; // r14
  unsigned int *v1811; // r15
  unsigned int v1812; // ebx
  unsigned __int64 v1813; // r13
  __int64 v1814; // r8
  int v1815; // r10d
  const char *v1816; // rax
  __int64 v1817; // r11
  unsigned __int64 v1818; // rcx
  unsigned __int64 v1819; // r12
  unsigned int v1820; // r9d
  __int64 v1821; // rax
  __int64 v1822; // r12
  unsigned __int128 v1823; // rax
  unsigned __int64 v1824; // r9
  unsigned int v1825; // edx
  unsigned __int64 v1826; // rax
  __int64 v1827; // rax
  unsigned __int64 m; // rax
  unsigned int v1829; // r12d
  char v1830; // cl
  volatile signed __int32 *v1831; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 v1833; // r8
  int v1834; // ecx
  struct _KPRCB *v1835; // rax
  unsigned __int64 v1836; // rcx
  int *v1837; // rcx
  int v1838; // ecx
  __int64 v1839; // rcx
  __int64 v1840; // r10
  _QWORD *v1841; // rdx
  int v1842; // ecx
  __int64 v1843; // rax
  __int64 v1844; // rcx
  unsigned __int8 v1845; // si
  unsigned __int64 v1846; // rbx
  __int64 v1847; // r15
  unsigned __int64 v1848; // r14
  int v1849; // eax
  bool v1850; // zf
  __int64 v1851; // rax
  int *v1852; // rcx
  int v1853; // ecx
  __int64 v1854; // rcx
  __int64 v1855; // r10
  __int64 v1856; // r8
  _QWORD *v1857; // rdx
  unsigned __int64 v1858; // r9
  int v1859; // ecx
  __int64 v1860; // rax
  __int64 v1861; // rcx
  unsigned __int8 v1862; // bl
  unsigned int *v1863; // rcx
  unsigned int *v1864; // r14
  char v1865; // si
  unsigned __int64 v1866; // r15
  __int64 v1867; // rdx
  char *v1868; // r8
  unsigned int *v1869; // r9
  __int64 v1870; // rcx
  __int64 v1871; // rax
  char v1872; // cl
  char v1873; // al
  char *v1874; // rcx
  __int64 v1875; // rax
  int v1876; // ecx
  __int64 v1877; // rcx
  __int64 v1878; // r10
  __int64 v1879; // r8
  _QWORD *v1880; // rdx
  unsigned __int64 v1881; // r9
  int v1882; // ecx
  __int64 v1883; // rax
  char *v1884; // rcx
  __int64 v1885; // rax
  int v1886; // ecx
  __int64 v1887; // rcx
  __int64 v1888; // r10
  __int64 v1889; // r8
  _QWORD *v1890; // rdx
  unsigned __int64 v1891; // r9
  int v1892; // ecx
  __int64 v1893; // rax
  unsigned int v1894; // r9d
  unsigned __int64 v1895; // rax
  __int64 v1896; // rax
  __int64 v1897; // rcx
  __int64 v1898; // rcx
  int v1899; // ecx
  __int64 v1900; // rcx
  __int64 v1901; // r10
  unsigned __int64 v1902; // r9
  __int64 v1903; // rbx
  __int64 v1904; // rbx
  __int64 v1905; // rdi
  __int64 v1906; // rsi
  __int64 v1907; // r14
  struct _KPRCB *v1908; // r8
  char *v1909; // r13
  __int64 v1910; // rax
  char *v1911; // rdx
  unsigned __int64 v1912; // r9
  unsigned __int64 v1913; // rcx
  unsigned __int64 v1914; // rbx
  unsigned int v1915; // edx
  unsigned __int64 v1916; // rdi
  _QWORD *v1917; // r9
  unsigned __int64 v1918; // rcx
  unsigned __int64 v1919; // rax
  __int64 v1920; // rsi
  unsigned __int64 v1921; // r8
  int v1922; // edx
  _QWORD *v1923; // rcx
  signed __int64 v1924; // r8
  unsigned int v1925; // r12d
  unsigned __int64 v1926; // rdx
  char *v1927; // rdi
  __int64 v1928; // r11
  unsigned __int64 *v1929; // rcx
  __int64 v1930; // rdx
  __int64 v1931; // r10
  unsigned __int64 v1932; // rax
  _QWORD *v1933; // r15
  __int64 v1934; // rax
  unsigned __int64 v1935; // rdx
  unsigned __int64 v1936; // rcx
  unsigned int v1937; // r10d
  char *v1938; // r11
  _QWORD *v1939; // rdx
  unsigned int v1940; // r14d
  unsigned __int64 v1941; // r15
  signed __int64 v1942; // r11
  unsigned __int64 v1943; // rcx
  unsigned __int64 v1944; // rax
  char *v1945; // r8
  unsigned __int64 v1946; // r9
  __int64 v1947; // r11
  __int64 v1948; // rdx
  __int64 v1949; // r10
  unsigned __int64 v1950; // rax
  unsigned __int64 *v1951; // rcx
  __int64 *v1952; // r11
  __int64 v1953; // rax
  unsigned __int64 v1954; // rdx
  unsigned __int64 v1955; // rcx
  int v1956; // edx
  unsigned __int64 v1957; // r9
  unsigned int v1958; // ebx
  unsigned int v1959; // ebx
  unsigned __int8 v1960; // al
  unsigned int v1961; // ebx
  unsigned __int8 v1962; // al
  unsigned int v1963; // ebx
  unsigned __int8 v1964; // al
  unsigned __int64 v1965; // rcx
  unsigned __int64 v1966; // rax
  int v1967; // ecx
  int v1968; // ecx
  int v1969; // ecx
  int v1970; // ecx
  int v1971; // ecx
  volatile signed __int32 *v1972; // rax
  unsigned int v1973; // ebx
  unsigned __int8 CurrentIrql; // al
  signed __int32 v1975[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v1976; // [rsp+28h] [rbp-D8h]
  __int64 *v1977; // [rsp+38h] [rbp-C8h]
  __int16 v1978; // [rsp+50h] [rbp-B0h]
  char *v1979; // [rsp+58h] [rbp-A8h]
  unsigned int v1980; // [rsp+60h] [rbp-A0h]
  __int64 v1981; // [rsp+68h] [rbp-98h]
  __int64 v1982; // [rsp+70h] [rbp-90h]
  int v1983; // [rsp+78h] [rbp-88h]
  __int64 v1984; // [rsp+80h] [rbp-80h]
  __int64 v1985; // [rsp+88h] [rbp-78h]
  unsigned __int64 v1986; // [rsp+90h] [rbp-70h]
  unsigned int v1987; // [rsp+98h] [rbp-68h]
  unsigned int v1988; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v1989; // [rsp+A0h] [rbp-60h]
  unsigned int *v1990; // [rsp+A8h] [rbp-58h]
  unsigned __int8 v1991; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int8 v1992; // [rsp+B1h] [rbp-4Fh] BYREF
  unsigned __int8 v1993; // [rsp+B2h] [rbp-4Eh] BYREF
  unsigned __int64 v1994; // [rsp+B8h] [rbp-48h]
  unsigned int v1995; // [rsp+C0h] [rbp-40h] BYREF
  char *v1996; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v1997; // [rsp+D0h] [rbp-30h]
  unsigned int *v1998; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v1999; // [rsp+E0h] [rbp-20h]
  __int64 v2000; // [rsp+E8h] [rbp-18h] BYREF
  int v2001; // [rsp+F0h] [rbp-10h]
  unsigned int v2002; // [rsp+F4h] [rbp-Ch]
  _BYTE *v2003; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE *v2004; // [rsp+100h] [rbp+0h] BYREF
  _DWORD *v2005; // [rsp+108h] [rbp+8h]
  char *v2006; // [rsp+110h] [rbp+10h]
  unsigned __int64 v2007; // [rsp+118h] [rbp+18h]
  unsigned int v2008; // [rsp+120h] [rbp+20h]
  unsigned int v2009; // [rsp+124h] [rbp+24h]
  __int64 v2010; // [rsp+128h] [rbp+28h] BYREF
  char *v2011; // [rsp+130h] [rbp+30h]
  unsigned int v2012; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v2013; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v2014; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v2015; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v2016; // [rsp+150h] [rbp+50h]
  char *v2017; // [rsp+158h] [rbp+58h]
  __int64 v2018; // [rsp+160h] [rbp+60h]
  unsigned int v2019; // [rsp+168h] [rbp+68h] BYREF
  __int64 v2020; // [rsp+170h] [rbp+70h]
  unsigned int v2021; // [rsp+178h] [rbp+78h] BYREF
  __int64 v2022; // [rsp+180h] [rbp+80h] BYREF
  _DWORD *v2023; // [rsp+188h] [rbp+88h]
  __int64 v2024; // [rsp+190h] [rbp+90h]
  __int64 v2025; // [rsp+198h] [rbp+98h]
  char v2026; // [rsp+1A0h] [rbp+A0h] BYREF
  int v2027; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v2028[9]; // [rsp+1ACh] [rbp+ACh] BYREF
  __int64 v2029; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v2030; // [rsp+1D8h] [rbp+D8h]
  int v2031; // [rsp+1E0h] [rbp+E0h]
  __int64 v2032; // [rsp+1E8h] [rbp+E8h] BYREF
  int v2033; // [rsp+1F0h] [rbp+F0h]
  _DWORD v2034[6]; // [rsp+1F8h] [rbp+F8h] BYREF
  __int16 v2035; // [rsp+210h] [rbp+110h] BYREF
  _QWORD *v2036; // [rsp+212h] [rbp+112h]
  __int64 v2037; // [rsp+220h] [rbp+120h] BYREF
  __int64 v2038; // [rsp+228h] [rbp+128h] BYREF
  __int64 v2039; // [rsp+230h] [rbp+130h] BYREF
  __int64 v2040; // [rsp+238h] [rbp+138h] BYREF
  __int64 v2041; // [rsp+240h] [rbp+140h]
  __int64 v2042; // [rsp+248h] [rbp+148h]
  __int64 v2043; // [rsp+250h] [rbp+150h]
  __int64 v2044; // [rsp+258h] [rbp+158h] BYREF
  __int16 v2045; // [rsp+260h] [rbp+160h] BYREF
  struct _KPRCB *v2046; // [rsp+262h] [rbp+162h]
  __int16 v2047; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v2048; // [rsp+272h] [rbp+172h]
  __int16 v2049; // [rsp+280h] [rbp+180h] BYREF
  __int64 v2050; // [rsp+282h] [rbp+182h]
  __int16 v2051; // [rsp+290h] [rbp+190h] BYREF
  __int64 v2052; // [rsp+292h] [rbp+192h]
  __int128 v2053; // [rsp+2A0h] [rbp+1A0h]
  __int128 v2054; // [rsp+2B0h] [rbp+1B0h]
  unsigned int *v2055; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v2056; // [rsp+2C8h] [rbp+1C8h] BYREF
  _DWORD *v2057; // [rsp+2D0h] [rbp+1D0h]
  int v2058; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v2059; // [rsp+2E0h] [rbp+1E0h]
  _WORD v2060[4]; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE *v2061; // [rsp+2F0h] [rbp+1F0h]
  _WORD v2062[4]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _BYTE *v2063; // [rsp+300h] [rbp+200h]
  _QWORD v2064[6]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v2065[16]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v2066[16]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v2067[16]; // [rsp+360h] [rbp+260h] BYREF
  __int64 v2068; // [rsp+370h] [rbp+270h] BYREF
  __int16 v2069; // [rsp+378h] [rbp+278h]
  __int16 v2070; // [rsp+37Ah] [rbp+27Ah]
  unsigned __int64 v2071; // [rsp+390h] [rbp+290h]
  int v2072; // [rsp+398h] [rbp+298h]
  unsigned int v2073; // [rsp+39Ch] [rbp+29Ch]
  unsigned __int64 v2074; // [rsp+3A0h] [rbp+2A0h]
  _BYTE v2075[16]; // [rsp+3A8h] [rbp+2A8h] BYREF
  __int64 v2076; // [rsp+3B8h] [rbp+2B8h]
  __int64 v2077; // [rsp+3C0h] [rbp+2C0h]
  __int64 v2078; // [rsp+3C8h] [rbp+2C8h]
  __int64 v2079; // [rsp+3D0h] [rbp+2D0h]
  char v2080; // [rsp+3D8h] [rbp+2D8h] BYREF
  char v2081; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v2082; // [rsp+3E8h] [rbp+2E8h]
  __int64 v2083; // [rsp+3F0h] [rbp+2F0h]
  __int64 v2084; // [rsp+3F8h] [rbp+2F8h]
  unsigned int *v2085; // [rsp+400h] [rbp+300h]
  __int64 v2086; // [rsp+408h] [rbp+308h]
  __int64 v2087; // [rsp+410h] [rbp+310h]
  __int64 v2088; // [rsp+418h] [rbp+318h]
  char v2089; // [rsp+420h] [rbp+320h] BYREF
  char v2090; // [rsp+428h] [rbp+328h] BYREF
  char v2091; // [rsp+430h] [rbp+330h] BYREF
  __int64 v2092; // [rsp+438h] [rbp+338h]
  __int64 v2093; // [rsp+440h] [rbp+340h]
  __int64 v2094; // [rsp+448h] [rbp+348h]
  __int64 v2095; // [rsp+450h] [rbp+350h]
  __int64 v2096; // [rsp+458h] [rbp+358h]
  __int64 v2097; // [rsp+460h] [rbp+360h]
  __int64 v2098; // [rsp+468h] [rbp+368h]
  __int64 v2099; // [rsp+470h] [rbp+370h]
  __int64 v2100; // [rsp+478h] [rbp+378h]
  __int64 v2101; // [rsp+480h] [rbp+380h]
  __int64 v2102; // [rsp+490h] [rbp+390h]
  __int64 v2103; // [rsp+498h] [rbp+398h]
  __int64 v2104; // [rsp+4A0h] [rbp+3A0h]
  char v2105; // [rsp+4A8h] [rbp+3A8h] BYREF
  __int64 v2106; // [rsp+4B0h] [rbp+3B0h]
  __int64 v2107; // [rsp+4B8h] [rbp+3B8h]
  __int64 v2108; // [rsp+4C0h] [rbp+3C0h]
  __int64 v2109; // [rsp+4C8h] [rbp+3C8h]
  __int64 v2110; // [rsp+4D0h] [rbp+3D0h]
  __int64 v2111; // [rsp+4D8h] [rbp+3D8h]
  __int64 v2112; // [rsp+4E0h] [rbp+3E0h]
  __int64 v2113; // [rsp+4E8h] [rbp+3E8h]
  __int64 v2114; // [rsp+4F0h] [rbp+3F0h]
  __int64 v2115; // [rsp+4F8h] [rbp+3F8h]
  __int64 v2116; // [rsp+500h] [rbp+400h]
  __int64 v2117; // [rsp+508h] [rbp+408h]
  __int64 v2118; // [rsp+510h] [rbp+410h]
  _BYTE v2119[16]; // [rsp+518h] [rbp+418h] BYREF
  _BYTE v2120[16]; // [rsp+528h] [rbp+428h] BYREF
  _BYTE v2121[16]; // [rsp+538h] [rbp+438h] BYREF
  _BYTE v2122[16]; // [rsp+548h] [rbp+448h] BYREF
  _BYTE v2123[16]; // [rsp+558h] [rbp+458h] BYREF
  _BYTE v2124[16]; // [rsp+568h] [rbp+468h] BYREF
  __int64 v2125; // [rsp+578h] [rbp+478h]
  _BYTE v2126[16]; // [rsp+580h] [rbp+480h] BYREF
  _BYTE v2127[16]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE v2128[16]; // [rsp+5A0h] [rbp+4A0h] BYREF
  _BYTE v2129[16]; // [rsp+5B0h] [rbp+4B0h] BYREF
  _BYTE v2130[16]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _BYTE v2131[16]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _BYTE v2132[16]; // [rsp+5E0h] [rbp+4E0h] BYREF
  __int64 v2133; // [rsp+5F0h] [rbp+4F0h]
  _BYTE v2134[24]; // [rsp+5F8h] [rbp+4F8h] BYREF
  char v2135; // [rsp+610h] [rbp+510h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+618h] [rbp+518h]
  unsigned int v2137; // [rsp+624h] [rbp+524h]
  _BYTE v2138[16]; // [rsp+628h] [rbp+528h] BYREF
  __int64 v2139; // [rsp+638h] [rbp+538h]
  __int64 v2140; // [rsp+640h] [rbp+540h]
  char v2141; // [rsp+648h] [rbp+548h] BYREF
  char v2142; // [rsp+658h] [rbp+558h] BYREF
  _QWORD v2143[4]; // [rsp+668h] [rbp+568h] BYREF
  _QWORD v2144[4]; // [rsp+688h] [rbp+588h] BYREF
  char v2145; // [rsp+6A8h] [rbp+5A8h] BYREF
  unsigned __int64 v2146; // [rsp+6B0h] [rbp+5B0h]
  char v2147; // [rsp+6C0h] [rbp+5C0h] BYREF
  unsigned __int64 v2148; // [rsp+6C8h] [rbp+5C8h]
  _BYTE v2149[24]; // [rsp+6D8h] [rbp+5D8h] BYREF
  _BYTE v2150[48]; // [rsp+6F0h] [rbp+5F0h] BYREF
  _BYTE v2151[96]; // [rsp+720h] [rbp+620h] BYREF
  char v2153; // [rsp+7A0h] [rbp+6A0h] BYREF
  char v2154; // [rsp+7A8h] [rbp+6A8h] BYREF

  v2 = a2;
  if ( !__2c )
  {
    KeBugCheck(0x33u);
  }
  v4 = *(_QWORD *)&MaxDataSize;
  _InterlockedOr(v1975, 0);
  if ( !v4 )
  {
    return 3221225635LL;
  }
  if ( *(_QWORD *)a1 < 0x40uLL
    || *(_DWORD *)(a1 + 8) != (unsigned int)KiGetNtDdiVersion()
    || *(_DWORD *)(a1 + 12)
    || (*(_DWORD *)(a1 + 20) & 0x7FFFFFFE) != 0
    || *(_QWORD *)(a1 + 24)
    || *(_QWORD *)(a1 + 32)
    || *(_QWORD *)(a1 + 40)
    || *(_QWORD *)(v2 + 16)
    || *(_QWORD *)(v2 + 24)
    || *(_QWORD *)(v2 + 32)
    || *(_DWORD *)(v2 + 4) >= *(_DWORD *)(v4 + 2092) )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_DWORD *)(a1 + 52);
  v8 = *(_DWORD *)(a1 + 20) & 1;
  if ( !v6 )
  {
    if ( v7 == 16 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
      if ( v13 )
      {
        if ( v13 <= 0xFFFFFFFF )
        {
          if ( ObGetCurrentIrql() || KeAreApcsDisabled() )
          {
            v1973 = KeAreAllApcsDisabled();
            CurrentIrql = ObGetCurrentIrql();
            KeBugCheckEx(0xC8u, ((unsigned __int64)CurrentIrql << 16) | 0xFF, v1973, 0LL, 0LL);
          }
          goto LABEL_38;
        }
      }
    }
    return 3221225485LL;
  }
  v9 = v6 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 || (v12 = v11 - 1) == 0 )
  {
    if ( v7 == 16 && KeVerifyGroupAffinity(*(_QWORD *)(a1 + 56), 0) )
    {
      if ( *(int *)(a1 + 20) >= 0 )
      {
        if ( ObGetCurrentIrql() || KeAreApcsDisabled() )
        {
          v1963 = KeAreAllApcsDisabled();
          v1964 = ObGetCurrentIrql();
          KeBugCheckEx(0xC8u, ((unsigned __int64)v1964 << 16) | 0xFF, v1963, 0LL, 0LL);
        }
      }
      else if ( ObGetCurrentIrql() > 1u )
      {
        v1961 = KeAreAllApcsDisabled();
        v1962 = ObGetCurrentIrql();
        KeBugCheckEx(0xC8u, ((unsigned __int64)v1962 << 16) | 0xFF, v1961, 0LL, 0LL);
      }
      goto LABEL_38;
    }
    return 3221225485LL;
  }
  if ( v12 != 1 || v7 )
  {
    return 3221225485LL;
  }
  if ( ObGetCurrentIrql() || KeAreApcsDisabled() )
  {
    v1959 = KeAreAllApcsDisabled();
    v1960 = ObGetCurrentIrql();
    KeBugCheckEx(0xC8u, ((unsigned __int64)v1960 << 16) | 0xFF, v1959, 0LL, 0LL);
  }
LABEL_38:
  v2025 = 2872LL;
  if ( !v8 || (v14 = *(_QWORD *)(v4 + 2776) + 2879LL, v2025 = v14, v14 == 2872) )
  {
    Pool2 = (char *)ExAllocateFromNPagedLookasideList(&stru_140E0F440);
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'tnIK');
  }
  v2006 = Pool2;
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v17 = Pool2 + 32;
  v2011 = Pool2 + 32;
  memmove(Pool2 + 32, (const void *)v4, 0xAE8uLL);
  v16[348] = v4;
  v16[349] = v16 + 353;
  v18 = 0LL;
  *((_DWORD *)v16 + 536) = *(_DWORD *)v2;
  *(_QWORD *)((char *)v16 + 2148) = *(unsigned int *)(v2 + 4);
  *((_DWORD *)v16 + 540) = 0;
  *((_DWORD *)v16 + 639) |= 0x1000u;
  if ( v8 )
  {
    v16[350] = ((unsigned __int64)v16 + 2879) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v19 = *(_DWORD *)(a1 + 16);
  if ( v19 > 0x80000 )
  {
    v19 = 0x80000;
  }
  *((_DWORD *)v16 + 539) = v19;
  if ( !v19 )
  {
    *((_DWORD *)v16 + 539) = 1;
  }
  v2042 = a1;
  v20 = (__int64)(v16 + 4);
  v2043 = v2;
  v21 = *((_DWORD *)v16 + 639);
  v1984 = (__int64)(v16 + 4);
  if ( (v21 & 8) == 0
    || (v21 & 0x1000) != 0
    || (v22 = __rdtsc(),
        v23 = (__ROR8__(v22, 3) ^ v22) * (unsigned __int128)0x7010008004002001uLL,
        v2114 = *((_QWORD *)&v23 + 1),
        (((unsigned __int8)v23 ^ BYTE8(v23)) & 3) != 0)
    || (v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v16[36])(64LL, v16[243], *((unsigned int *)v16 + 532)),
        v18 = 0LL,
        (v25 = v24) == 0) )
  {
LABEL_61:
    v32 = 1LL;
    v2001 = 0;
  }
  else
  {
    ((void (__fastcall *)(__int64, _QWORD))v16[59])(v24, *((unsigned __int16 *)v16 + 976));
    v26 = *(unsigned int *)(v16[227] + v16[166]);
    if ( (_DWORD)v26 )
    {
      v27 = __rdtsc();
      v28 = (__ROR8__(v27, 3) ^ v27) * (unsigned __int128)0x7010008004002001uLL;
      v2113 = *((_QWORD *)&v28 + 1);
      v26 = (*((_QWORD *)&v28 + 1) ^ (unsigned __int64)v28) % v26;
    }
    v29 = 0LL;
    while ( 1 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))v16[122])(v29);
      v31 = v30;
      if ( !v30 )
      {
        goto LABEL_60;
      }
      v29 = v30;
      if ( !(_DWORD)v26 )
      {
        break;
      }
      LODWORD(v26) = v26 - 1;
    }
    if ( ((int (__fastcall *)(__int64))v16[120])(v30) < 0 )
    {
      ((void (__fastcall *)(__int64))v16[123])(v31);
LABEL_60:
      ((void (__fastcall *)(__int64))v16[37])(v25);
      v18 = 0LL;
      goto LABEL_61;
    }
    ((void (__fastcall *)(__int64, _BYTE *))v16[139])(v31, v2151);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))v16[63])(v31, v25, 0LL, 0LL, 0LL);
    v45 = __rdtsc();
    v46 = (__ROR8__(v45, 3) ^ v45) * (unsigned __int128)0x7010008004002001uLL;
    v2112 = *((_QWORD *)&v46 + 1);
    v47 = ((unsigned __int64)v46 ^ *((_QWORD *)&v46 + 1)) % ((unsigned int (__fastcall *)(__int64))v16[62])(v25);
    _disable();
    _enable();
    ((void (__fastcall *)(_BYTE *, _QWORD))v16[58])(v2075, 0LL);
    ((void (__fastcall *)(_BYTE *, __int64))v16[60])(v2134, v25);
    while ( ((int (__fastcall *)(unsigned int *, _BYTE *))v16[61])(&v2012, v2134) >= 0 )
    {
      if ( !(_DWORD)v47 )
      {
        ((void (__fastcall *)(_BYTE *, _QWORD))v16[58])(v2075, v2012);
        break;
      }
      LODWORD(v47) = v47 - 1;
    }
    ((void (__fastcall *)(_BYTE *, _BYTE *))v16[64])(v2075, v2132);
    ((void (__fastcall *)(__int64))v16[37])(v25);
    v32 = 1LL;
    v18 = 0LL;
    v2001 = 1;
  }
  v2018 = 0LL;
  v33 = 4;
  v34 = &v2019;
  v35 = -1;
  do
  {
    *(_BYTE *)v34 = 0;
    v34 = (unsigned int *)((char *)v34 + 1);
    --v33;
  }
  while ( v33 );
  v36 = *((_DWORD *)v16 + 536);
  if ( *((_DWORD *)v16 + 538) >= *((_DWORD *)v16 + 539) )
  {
    goto LABEL_2898;
  }
  i9 = 0;
  v38 = 1;
  while ( 1 )
  {
    v39 = *(_DWORD *)(v20 + 2520) & 0x88000;
    v2009 = v36;
    if ( v39 != 557056 )
    {
      __writedr(7u, 0LL);
    }
    if ( v36 == *(_DWORD *)(v20 + 2092) )
    {
      break;
    }
    v40 = v20;
    v41 = 0;
    if ( *(_QWORD *)(v20 + 2752) )
    {
      v40 = *(_QWORD *)(v20 + 2752);
    }
    v42 = (char *)(v40 + *(unsigned int *)(v40 + 2088));
    v1979 = v42;
    if ( (_DWORD)v2018 && HIDWORD(v2018) <= v36 )
    {
      v41 = HIDWORD(v2018);
      v42 = (char *)(v40 + v2019);
      v1979 = v42;
    }
    if ( v41 != v36 )
    {
      v43 = v36 - v41;
      v41 = v36;
      while ( 1 )
      {
        if ( *(_DWORD *)v42 == 1 )
        {
LABEL_101:
          v32 = *((unsigned int *)v42 + 4) / 0xCuLL;
          v44 = (unsigned int)(4 * v32 + 48);
          goto LABEL_102;
        }
        if ( *(_DWORD *)v42 == 7 )
        {
          v44 = (unsigned int)(24 * (*((_DWORD *)v42 + 6) + 2));
          goto LABEL_102;
        }
        if ( *(_DWORD *)v42 == 8 )
        {
          break;
        }
        switch ( *(_DWORD *)v42 )
        {
          case 0xA:
            v44 = (unsigned int)(16 * (*((_DWORD *)v42 + 7) + 3));
            break;
          case 0x1C:
            v48 = *((unsigned __int16 *)v42 + 20);
LABEL_99:
            v44 = (v48 + 55) & 0xFFFFFFF8;
            break;
          case 0x1E:
            v32 = ((*((_DWORD *)v42 + 9) != 0 ? *((_DWORD *)v42 + 9) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8;
            v44 = (unsigned int)v32 + 24 * (*((unsigned __int16 *)v42 + 20) + 2);
            break;
          case 0x21:
            v32 = ((*((_DWORD *)v42 + 8) & 0xFFF) + (unsigned __int64)*((unsigned int *)v42 + 10) + 4095) >> 12;
            v44 = (unsigned int)(20 * v32 + 48);
            break;
          case 0x2B:
            goto LABEL_101;
          default:
            v44 = 48LL;
            break;
        }
LABEL_102:
        v42 += v44;
        if ( !--v43 )
        {
          v1979 = v42;
          v35 = -1;
          goto LABEL_104;
        }
      }
      v48 = *((unsigned __int16 *)v42 + 16);
      goto LABEL_99;
    }
LABEL_104:
    LODWORD(v2018) = 1;
    HIDWORD(v2018) = v41;
    v2019 = (_DWORD)v42 - v40;
    if ( !*(_DWORD *)(v20 + 2116) )
    {
      v49 = 0;
      v50 = *(_DWORD *)v42;
      v51 = *(_DWORD *)(v2042 + 48);
      v52 = *(__int64 **)(v2042 + 56);
      if ( *(int *)v42 > 21 )
      {
        v54 = v50 - 24;
        if ( !v54 )
        {
          goto LABEL_144;
        }
        v55 = v54 - 4;
        if ( !v55 )
        {
          goto LABEL_144;
        }
        v56 = v55 - 1;
        if ( !v56 )
        {
          goto LABEL_144;
        }
        v57 = v56 - 1;
        if ( v57 )
        {
          v58 = v57 - 2;
          if ( v58 )
          {
            v59 = v58 - 3;
            if ( v59 )
            {
              if ( (unsigned int)(v59 - 8) > 1 )
              {
                goto LABEL_238;
              }
            }
          }
        }
LABEL_136:
        if ( v51 )
        {
          goto LABEL_238;
        }
      }
      else
      {
        if ( v50 == 21 )
        {
          v49 = *((_DWORD *)v42 + 11);
          if ( v51 != 4 )
          {
            goto LABEL_238;
          }
          goto LABEL_127;
        }
        v32 = v50;
        if ( !v50 )
        {
          goto LABEL_136;
        }
        v32 = v50 - 1;
        if ( v50 == 1 )
        {
          goto LABEL_136;
        }
        v32 = v50 - 2;
        if ( v50 != 2 )
        {
          v32 = v50 - 3;
          if ( v50 != 3 )
          {
            v32 = v50 - 7;
            if ( v50 != 7 )
            {
              v32 = v50 - 8;
              if ( v50 != 8 )
              {
                v32 = v50 - 9;
                if ( v50 != 9 && v50 != 13 )
                {
                  goto LABEL_238;
                }
                goto LABEL_136;
              }
LABEL_144:
              if ( v51 != 5 )
              {
                goto LABEL_238;
              }
LABEL_145:
              ++*(_QWORD *)(v2043 + 8);
              goto LABEL_146;
            }
LABEL_117:
            if ( v50 == 7 )
            {
              v49 = *((_DWORD *)v42 + 7);
              v53 = v51 == 1;
LABEL_119:
              if ( !v53 )
              {
                goto LABEL_238;
              }
            }
            else if ( v50 - 2 <= 1 )
            {
              v49 = *((_DWORD *)v42 + 10);
              if ( v50 == 3 && v51 != 2 )
              {
                goto LABEL_238;
              }
              if ( v50 == 2 )
              {
                v53 = v51 == 3;
                goto LABEL_119;
              }
            }
LABEL_127:
            if ( !(unsigned int)KeCheckProcessorGroupAffinity(*(_QWORD *)(v2042 + 56), v49) )
            {
              goto LABEL_238;
            }
            goto LABEL_145;
          }
        }
        if ( v51 )
        {
          goto LABEL_117;
        }
      }
      v60 = *((unsigned int *)v42 + 4);
      if ( !(_DWORD)v60 )
      {
        goto LABEL_238;
      }
      v32 = (unsigned __int64)&v2056;
      v61 = *((_QWORD *)v42 + 1);
      v2056 = *v52;
      v2027 = *((_DWORD *)v52 + 2);
      v62 = v61 + v60;
      v63 = (unsigned int *)&v2027;
      while ( v61 >= *(_QWORD *)v32 + (unsigned __int64)*v63 || v62 <= *(_QWORD *)v32 )
      {
        ++v49;
        v32 += 8LL;
        ++v63;
        if ( v49 )
        {
          goto LABEL_238;
        }
      }
      goto LABEL_145;
    }
LABEL_146:
    v64 = *(_DWORD *)v42;
    v1987 = v64;
    if ( v64 > 30 )
    {
      if ( v64 <= 40 )
      {
        if ( v64 == 40 )
        {
          goto LABEL_1760;
        }
        if ( v64 != 31 )
        {
          if ( v64 == 32 )
          {
            sub_14051B758(v20, (int *)v42);
            goto LABEL_238;
          }
          if ( v64 == 33 )
          {
            sub_14051A654(v20, (__int64)v42);
            goto LABEL_238;
          }
          if ( v64 != 35 )
          {
            switch ( v64 )
            {
              case '$':
                v1203 = (_QWORD *)*((_QWORD *)v42 + 1);
                v1204 = *((unsigned int *)v42 + 4);
                v1205 = v1203;
                *(_DWORD *)(v20 + 2120) += v1204;
                v1206 = (const char *)v1203;
                v1207 = *(_DWORD *)(v20 + 2100);
                v1208 = *(_QWORD *)(v20 + 2104);
                if ( v1203 < (_QWORD *)((char *)v1203 + v1204) )
                {
                  do
                  {
                    _mm_prefetch(v1206, 0);
                    v1206 += 64;
                  }
                  while ( v1206 < (const char *)v1203 + v1204 );
                }
                v1209 = *(_QWORD *)(v20 + 2104);
                v1210 = (unsigned int)v1204 >> 7;
                if ( (unsigned int)v1204 >> 7 )
                {
                  do
                  {
                    v1211 = 8LL;
                    do
                    {
                      v1212 = v1205[1] ^ __ROL8__(*v1205 ^ v1209, v1207);
                      v1205 += 2;
                      v1209 = __ROL8__(v1212, v1207);
                      --v1211;
                    }
                    while ( v1211 );
                    v1213 = (__ROL8__(v1208 ^ ((char *)v1205 - (char *)v1203), 17) ^ v1208 ^ (unsigned __int64)((char *)v1205 - (char *)v1203))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v2094 = *((_QWORD *)&v1213 + 1);
                    v1214 = v1213 ^ BYTE8(v1213) ^ v1207;
                    v1215 = 0xFFFFFFFFLL;
                    v1207 = v1214 & 0x3F;
                    if ( !v1207 )
                    {
                      LOBYTE(v1207) = 1;
                    }
                    --v1210;
                  }
                  while ( v1210 );
                  v20 = v1984;
                }
                else
                {
                  v1215 = 0xFFFFFFFFLL;
                }
                v1216 = v1204 & 0x7F;
                if ( (unsigned int)v1216 >= 8 )
                {
                  v1217 = (unsigned __int64)(unsigned int)v1216 >> 3;
                  do
                  {
                    v1209 = __ROL8__(*v1205++ ^ v1209, v1207);
                    v1216 = (unsigned int)(v1216 - 8);
                    --v1217;
                  }
                  while ( v1217 );
                }
                for ( ; (_DWORD)v1216; v1216 = (unsigned int)(v1216 - 1) )
                {
                  v1218 = *(unsigned __int8 *)v1205;
                  v1205 = (_QWORD *)((char *)v1205 + 1);
                  v1209 = __ROL8__(v1218 ^ v1209, v1207);
                }
                for ( i = v1209; ; LODWORD(v1209) = i ^ v1209 )
                {
                  i >>= 31;
                  if ( !i )
                  {
                    break;
                  }
                }
                v1220 = v1209 & 0x7FFFFFFF;
                v1221 = 0;
                if ( v1220 == *((_DWORD *)v42 + 5) )
                {
                  goto LABEL_1835;
                }
                if ( !*(_DWORD *)v42 )
                {
                  v1221 = *((_DWORD *)v42 + 6) != 0;
                }
                v1215 = *((_QWORD *)v42 + 1);
                if ( !*((_DWORD *)v42 + 4) )
                {
                  goto LABEL_1822;
                }
                v1216 = 64LL;
                if ( (*(_DWORD *)(v20 + 2524) & 0x40) == 0 )
                {
                  goto LABEL_1822;
                }
                v1222 = KeGetCurrentIrql();
                v1223 = v1215 & 0xFFFFFFFFFFFFF000uLL;
                v1224 = (v1215 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                v1225 = (v1215 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_1813:
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1226 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                            v1223,
                            0LL,
                            v1216,
                            v1205);
                  if ( v1226 == -1073741267 )
                  {
                    if ( v1221 )
                    {
                      goto LABEL_1821;
                    }
                    if ( v1222 <= 1u )
                    {
                      __writecr8(v1222);
                      goto LABEL_1813;
                    }
                  }
                  else if ( v1226 < 0 )
                  {
LABEL_1821:
                    __writecr8(v1222);
                    v42 = v1979;
                    i9 = 0;
LABEL_1822:
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1220 ^ (unsigned __int64)*((unsigned int *)v42 + 5);
                    }
                    v1227 = *((_QWORD *)v42 + 1);
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      v1215 = 1LL;
                      *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v20 + 2352) = *(int *)v42;
                      *(_QWORD *)(v20 + 2360) = v1227;
                      *(_DWORD *)(v20 + 2328) = 1;
                      v1228 = *(_DWORD *)(v20 + 2520);
                      if ( (v1228 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1228 & 1) != 0 )
                      {
                        v1229 = *(unsigned int *)(v20 + 2676);
                        v1230 = *(_QWORD *)(v20 + 2104);
                        v1216 = *(_QWORD *)(v20 + 2680);
                        v1215 = v1229 + v20;
                        v1205 = (_QWORD *)(v1229
                                         + v20
                                         + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1229) >> 3));
                        while ( (_QWORD *)v1215 != v1205 )
                        {
                          *(_QWORD *)v1215 ^= v1216;
                          v1216 = ((v1230 ^ *(_QWORD *)v1215) + __ROR8__(v1216, v1216 & 0x3F)) ^ 0xEFA;
                          v1215 += 8LL;
                        }
                        *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                        if ( v1216 != *(_QWORD *)(v20 + 2688) )
                        {
                          v1231 = *(_DWORD *)(v20 + 2052);
                          v1232 = *(_QWORD *)(v20 + 1416);
                          *(_QWORD *)v1232 = v20;
                          *(_DWORD *)(v1232 + 16) = v1231;
                          if ( !*(_DWORD *)(v20 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1216 ^ *(_QWORD *)(v20 + 2688);
                          }
                          sub_140BED384(v20, 0LL, v1216, 256LL);
                        }
                      }
                    }
                    goto LABEL_1835;
                  }
                  v1223 += 4096LL;
                  v1225 += 4096LL;
                  if ( v1225 == v1224 )
                  {
                    __writecr8(v1222);
                    v42 = v1979;
                    i9 = 0;
LABEL_1835:
                    v1233 = *(_QWORD *)(v20 + 1336);
                    v1234 = KeGetCurrentIrql();
                    __writecr8(0xFuLL);
                    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD *))(v20 + 352))(
                      v1233,
                      v1215,
                      v1216,
                      v1205);
                    v1235 = **(unsigned int ***)(v20 + 1568);
                    v1236 = v1235 + 4;
                    v1237 = *((_BYTE *)v1235 + 12);
                    v1238 = (unsigned __int64)&v1235[6 * *v1235 + 4];
                    do
                    {
                      v1239 = 24LL;
                      v1240 = v42 + 24;
                      v1241 = v1236;
                      do
                      {
                        v1242 = *(_QWORD *)v1241;
                        v1241 += 2;
                        v1243 = *(_QWORD *)v1240;
                        v1240 += 8;
                        if ( v1242 != v1243 )
                        {
                          goto LABEL_1843;
                        }
                        v1239 = (unsigned int)(v1239 - 8);
                      }
                      while ( (unsigned int)v1239 >= 8 );
                      if ( !(_DWORD)v1239 )
                      {
                        break;
                      }
                      while ( 1 )
                      {
                        v1244 = *(_BYTE *)v1241;
                        v1241 = (unsigned int *)((char *)v1241 + 1);
                        v1245 = *v1240++;
                        if ( v1244 != v1245 )
                        {
                          break;
                        }
                        v53 = (_DWORD)v1239 == 1;
                        v1239 = (unsigned int)(v1239 - 1);
                        if ( v53 )
                        {
                          goto LABEL_1844;
                        }
                      }
LABEL_1843:
                      v1236 += 6;
                    }
                    while ( (unsigned __int64)v1236 < v1238 );
LABEL_1844:
                    (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v20 + 416))(
                      *(_QWORD *)(v20 + 1336),
                      v1239,
                      v1240,
                      v1241);
                    __writecr8(v1234);
                    if ( !v1237 )
                    {
                      goto LABEL_1858;
                    }
                    v1246 = *(_DWORD *)(v20 + 2524);
                    if ( (v1246 & 0x10) != 0 && !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v20 + 2352) = *(int *)v42;
                      *(_QWORD *)(v20 + 2360) = 1LL;
                      *(_DWORD *)(v20 + 2328) = 1;
                      v1247 = *(_DWORD *)(v20 + 2520);
                      if ( (v1247 & 0x20000000) == 0 && (v1246 & 0x200000) != 0 && (v1247 & 1) != 0 )
                      {
                        v1248 = *(unsigned int *)(v20 + 2676);
                        v1249 = *(_QWORD *)(v20 + 2104);
                        v1250 = *(_QWORD *)(v20 + 2680);
                        v1251 = (_QWORD *)(v1248 + v20);
                        v1252 = v1248
                              + v20
                              + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1248) >> 3);
                        while ( v1251 != (_QWORD *)v1252 )
                        {
                          *v1251 ^= v1250;
                          v1250 = ((v1249 ^ *v1251++) + __ROR8__(v1250, v1250 & 0x3F)) ^ 0xEFA;
                        }
                        *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                        if ( v1250 != *(_QWORD *)(v20 + 2688) )
                        {
                          v1253 = *(_DWORD *)(v20 + 2052);
                          v1254 = *(_QWORD *)(v20 + 1416);
                          *(_QWORD *)v1254 = v20;
                          *(_DWORD *)(v1254 + 16) = v1253;
                          if ( !*(_DWORD *)(v20 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1250 ^ *(_QWORD *)(v20 + 2688);
                          }
                          sub_140BED384(v20, 0LL, v1250, 256LL);
                        }
                      }
                    }
                    if ( *((_QWORD *)v42 + 3) == 1LL )
                    {
                      v38 = 1;
                    }
                    else
                    {
LABEL_1858:
                      v53 = v1236 == (unsigned int *)v1238;
                      v38 = 1;
                      if ( v53 && !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v20 + 2352) = *(int *)v42;
                        *(_QWORD *)(v20 + 2360) = v1236;
                        *(_DWORD *)(v20 + 2328) = 1;
                        v1255 = *(_DWORD *)(v20 + 2520);
                        if ( (v1255 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1255 & 1) != 0 )
                        {
                          v1256 = *(unsigned int *)(v20 + 2676);
                          v1257 = *(_QWORD *)(v20 + 2104);
                          v1258 = *(_QWORD *)(v20 + 2680);
                          v1259 = (_QWORD *)(v1256 + v20);
                          v1260 = v1256
                                + v20
                                + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1256) >> 3);
                          while ( v1259 != (_QWORD *)v1260 )
                          {
                            *v1259 ^= v1258;
                            v1258 = ((v1257 ^ *v1259++) + __ROR8__(v1258, v1258 & 0x3F)) ^ 0xEFA;
                          }
                          *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                          if ( v1258 != *(_QWORD *)(v20 + 2688) )
                          {
                            v1261 = *(_DWORD *)(v20 + 2052);
                            v1262 = *(_QWORD *)(v20 + 1416);
                            *(_QWORD *)v1262 = v20;
                            *(_DWORD *)(v1262 + 16) = v1261;
                            if ( !*(_DWORD *)(v20 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1258 ^ *(_QWORD *)(v20 + 2688);
                            }
                            sub_140BED384(v20, 0LL, v1258, 256LL);
                          }
                        }
                      }
                    }
                    v1263 = *(_QWORD *)(v20 + 1336);
                    v1264 = KeGetCurrentIrql();
                    __writecr8(0xFuLL);
                    (*(void (__fastcall **)(__int64))(v20 + 352))(v1263);
                    v1265 = 0LL;
                    v1266 = **(unsigned int ***)(v20 + 1568);
                    v1267 = v1266 + 4;
                    v1268 = (unsigned __int64)&v1266[6 * *v1266 + 4];
                    while ( 1 )
                    {
                      v1267 += 6;
                      if ( (unsigned __int64)v1267 >= v1268 )
                      {
                        break;
                      }
                      v1269 = *((_QWORD *)v1267 + 1);
                      if ( v1269 < v1265 )
                      {
                        break;
                      }
                      if ( (v1269 & 0xFFFFFFFFFFFFF000uLL) != v1269 )
                      {
                        break;
                      }
                      v1270 = v1269 + v1267[4];
                      if ( v1270 <= v1269 || v1270 == v1265 )
                      {
                        break;
                      }
                      v1265 = v1269 + v1267[4];
                    }
                    (*(void (__fastcall **)(_QWORD))(v20 + 416))(*(_QWORD *)(v20 + 1336));
                    __writecr8(v1264);
                    if ( v1267 == (unsigned int *)v1268 )
                    {
                      goto LABEL_238;
                    }
                    if ( *(_DWORD *)(v20 + 2328) )
                    {
                      goto LABEL_238;
                    }
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v42;
                    *(_QWORD *)(v20 + 2360) = v1267;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v1271 = *(_DWORD *)(v20 + 2520);
                    if ( (v1271 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1271 & 1) == 0 )
                    {
                      goto LABEL_238;
                    }
                    v1272 = *(unsigned int *)(v20 + 2676);
                    v1273 = *(_QWORD *)(v20 + 2104);
                    v337 = *(_QWORD *)(v20 + 2680);
                    v32 = v1272 + v20;
                    v1274 = v1272 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1272) >> 3);
                    while ( v32 != v1274 )
                    {
                      *(_QWORD *)v32 ^= v337;
                      v337 = ((v1273 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
                      v32 += 8LL;
                    }
LABEL_550:
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v337 == *(_QWORD *)(v20 + 2688) )
                    {
                      goto LABEL_238;
                    }
                    v339 = *(_DWORD *)(v20 + 2052);
                    v340 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v340 = v20;
                    *(_DWORD *)(v340 + 16) = v339;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v337 ^ *(_QWORD *)(v20 + 2688);
                    }
                    goto LABEL_766;
                  }
                }
              case '%':
                if ( (*(_DWORD *)(v20 + 2524) & 4) != 0 )
                {
                  goto LABEL_238;
                }
                if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, unsigned __int64))(v20 + 1064))(
                        (unsigned int)(v64 - 37),
                        v32) )
                {
                  goto LABEL_238;
                }
                if ( *(_DWORD *)(v20 + 2328) )
                {
                  goto LABEL_238;
                }
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *(int *)v42;
                *(_QWORD *)(v20 + 2360) = 0LL;
                *(_DWORD *)(v20 + 2328) = 1;
                v1199 = *(_DWORD *)(v20 + 2520);
                if ( (v1199 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1199 & 1) == 0 )
                {
                  goto LABEL_238;
                }
                v1200 = *(unsigned int *)(v20 + 2676);
                v1201 = *(_QWORD *)(v20 + 2104);
                v337 = *(_QWORD *)(v20 + 2680);
                v32 = v1200 + v20;
                v1202 = v1200 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1200) >> 3);
                while ( v32 != v1202 )
                {
                  *(_QWORD *)v32 ^= v337;
                  v337 = ((v1201 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
                  v32 += 8LL;
                }
                goto LABEL_763;
              case '&':
                (*(void (__fastcall **)(_BYTE *, _QWORD))(v20 + 432))(v2124, *((unsigned int *)v42 + 11));
                v1190 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(v20 + 480))(v2124, v2138);
                __asm { xgetbv }
                v1192 = v1190 | (v1191 << 32);
                (*(void (__fastcall **)(_BYTE *))(v20 + 424))(v2138);
                v32 = *((_QWORD *)v42 + 4);
                v1193 = v1192 & *((_QWORD *)v42 + 3);
                if ( v1193 == v32 )
                {
                  goto LABEL_238;
                }
                v1194 = *((_QWORD *)v42 + 5);
                if ( *(_DWORD *)(v20 + 2328) )
                {
                  goto LABEL_238;
                }
                v32 ^= v1193;
                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v32;
                if ( *(_DWORD *)(v20 + 2328) )
                {
                  goto LABEL_238;
                }
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *(int *)v42;
                *(_QWORD *)(v20 + 2360) = v1194;
                *(_DWORD *)(v20 + 2328) = 1;
                v1195 = *(_DWORD *)(v20 + 2520);
                if ( (v1195 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1195 & 1) == 0 )
                {
                  goto LABEL_238;
                }
                v1196 = *(unsigned int *)(v20 + 2676);
                v1197 = *(_QWORD *)(v20 + 2104);
                v337 = *(_QWORD *)(v20 + 2680);
                v32 = v1196 + v20;
                v1198 = v1196 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1196) >> 3);
                while ( v32 != v1198 )
                {
                  *(_QWORD *)v32 ^= v337;
                  v337 = ((v1197 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
                  v32 += 8LL;
                }
                goto LABEL_550;
            }
            if ( v64 != 39 )
            {
              goto LABEL_2253;
            }
LABEL_1760:
            *(_DWORD *)(v20 + 2120) += *((_DWORD *)v42 + 9);
            v1178 = *((unsigned int *)v42 + 9);
            v1179 = (_QWORD *)(v20 + *((unsigned int *)v42 + 8));
            v1180 = *(_DWORD *)(v20 + 2100);
            v1181 = v1179;
            v1182 = *(_QWORD *)(v20 + 2104);
            v1183 = (const char *)v1179;
            if ( v1179 < (_QWORD *)((char *)v1179 + v1178) )
            {
              do
              {
                _mm_prefetch(v1183, 0);
                v1183 += 64;
              }
              while ( v1183 < (const char *)v1179 + v1178 );
            }
            v1184 = *(_QWORD *)(v20 + 2104);
            v1185 = (unsigned int)v1178 >> 7;
            if ( (unsigned int)v1178 >> 7 )
            {
              do
              {
                v1186 = 8LL;
                do
                {
                  v1187 = v1181[1] ^ __ROL8__(*v1181 ^ v1184, v1180);
                  v1181 += 2;
                  v1184 = __ROL8__(v1187, v1180);
                  --v1186;
                }
                while ( v1186 );
                v1188 = (__ROL8__(v1182 ^ ((char *)v1181 - (char *)v1179), 17) ^ v1182 ^ (unsigned __int64)((char *)v1181 - (char *)v1179))
                      * (unsigned __int128)0x7010008004002001uLL;
                v2104 = *((_QWORD *)&v1188 + 1);
                v1189 = v1188 ^ BYTE8(v1188) ^ v1180;
                v32 = 0xFFFFFFFFLL;
                v1180 = v1189 & 0x3F;
                if ( !v1180 )
                {
                  LOBYTE(v1180) = 1;
                }
                --v1185;
              }
              while ( v1185 );
              v20 = v1984;
            }
            else
            {
              v32 = 0xFFFFFFFFLL;
            }
            v1894 = v1178 & 0x7F;
            if ( v1894 >= 8 )
            {
              v1895 = (unsigned __int64)v1894 >> 3;
              do
              {
                v1184 = __ROL8__(*v1181++ ^ v1184, v1180);
                v1894 -= 8;
                --v1895;
              }
              while ( v1895 );
            }
            for ( ; v1894; --v1894 )
            {
              v1896 = *(unsigned __int8 *)v1181;
              v1181 = (_QWORD *)((char *)v1181 + 1);
              v1184 = __ROL8__(v1896 ^ v1184, v1180);
            }
            v1897 = *((_QWORD *)v42 + 3);
            if ( v1184 == v1897 )
            {
              goto LABEL_238;
            }
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1184 ^ v1897;
            }
            v1898 = v20 + *((unsigned int *)v42 + 8);
            if ( *(_DWORD *)(v20 + 2328) )
            {
              goto LABEL_238;
            }
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *(int *)v42;
            *(_QWORD *)(v20 + 2360) = v1898;
            *(_DWORD *)(v20 + 2328) = 1;
            v1899 = *(_DWORD *)(v20 + 2520);
            if ( (v1899 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1899 & 1) == 0 )
            {
              goto LABEL_238;
            }
            v1900 = *(unsigned int *)(v20 + 2676);
            v1901 = *(_QWORD *)(v20 + 2104);
            v337 = *(_QWORD *)(v20 + 2680);
            v32 = v1900 + v20;
            v1902 = v1900 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1900) >> 3);
            while ( v32 != v1902 )
            {
              *(_QWORD *)v32 ^= v337;
              v337 = ((v1901 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
              v32 += 8LL;
            }
            goto LABEL_550;
          }
          v1275 = (_QWORD *)*((_QWORD *)v42 + 1);
          v1276 = *((unsigned int *)v42 + 4);
          v1277 = v1275;
          *(_DWORD *)(v20 + 2120) += v1276;
          v1278 = (const char *)v1275;
          v1279 = *(_DWORD *)(v20 + 2100);
          v1280 = *(_QWORD *)(v20 + 2104);
          if ( v1275 < (_QWORD *)((char *)v1275 + v1276) )
          {
            do
            {
              _mm_prefetch(v1278, 0);
              v1278 += 64;
            }
            while ( v1278 < (const char *)v1275 + v1276 );
          }
          v1281 = *(_QWORD *)(v20 + 2104);
          v1282 = (unsigned int)v1276 >> 7;
          if ( (unsigned int)v1276 >> 7 )
          {
            do
            {
              v1283 = 8LL;
              do
              {
                v1284 = v1277[1] ^ __ROL8__(*v1277 ^ v1281, v1279);
                v1277 += 2;
                v1281 = __ROL8__(v1284, v1279);
                --v1283;
              }
              while ( v1283 );
              v1285 = __ROL8__(v1280 ^ ((char *)v1277 - (char *)v1275), 17) ^ v1280 ^ ((char *)v1277 - (char *)v1275);
              v2095 = (v1285 * (unsigned __int128)0x7010008004002001uLL) >> 64;
              v32 = 0xFFFFFFFFLL;
              v1279 = ((unsigned __int8)(v2095 ^ v1285) ^ (unsigned __int8)v1279) & 0x3F;
              if ( !v1279 )
              {
                LOBYTE(v1279) = 1;
              }
              --v1282;
            }
            while ( v1282 );
            v20 = v1984;
          }
          else
          {
            v32 = 0xFFFFFFFFLL;
          }
          v1286 = v1276 & 0x7F;
          if ( v1286 >= 8 )
          {
            v1287 = (unsigned __int64)v1286 >> 3;
            do
            {
              v1281 = __ROL8__(*v1277++ ^ v1281, v1279);
              v1286 -= 8;
              --v1287;
            }
            while ( v1287 );
          }
          for ( ; v1286; --v1286 )
          {
            v1288 = *(unsigned __int8 *)v1277;
            v1277 = (_QWORD *)((char *)v1277 + 1);
            v1281 = __ROL8__(v1288 ^ v1281, v1279);
          }
          for ( j = v1281; ; LODWORD(v1281) = j ^ v1281 )
          {
            j >>= 31;
            if ( !j )
            {
              break;
            }
          }
          v1290 = v1281 & 0x7FFFFFFF;
          v1291 = 0;
          if ( v1290 == *((_DWORD *)v42 + 5) )
          {
LABEL_1919:
            v38 = 1;
          }
          else
          {
            if ( !*(_DWORD *)v42 )
            {
              v1291 = *((_DWORD *)v42 + 6) != 0;
            }
            v32 = *((_QWORD *)v42 + 1);
            if ( *((_DWORD *)v42 + 4) )
            {
              v1292 = 64LL;
              if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
              {
                v1293 = KeGetCurrentIrql();
                v1294 = v32 & 0xFFFFFFFFFFFFF000uLL;
                v1295 = (v32 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                v1296 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  __writecr8(2uLL);
                  while ( 1 )
                  {
                    v1297 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                              v1294,
                              0LL,
                              v1292,
                              v1277);
                    if ( v1297 == -1073741267 )
                    {
                      break;
                    }
                    if ( v1297 < 0 )
                    {
LABEL_1930:
                      __writecr8(v1293);
                      v42 = v1979;
                      i9 = 0;
                      goto LABEL_1931;
                    }
LABEL_1917:
                    v1294 += 4096LL;
                    v1296 += 4096LL;
                    if ( v1296 == v1295 )
                    {
                      __writecr8(v1293);
                      v42 = v1979;
                      i9 = 0;
                      goto LABEL_1919;
                    }
                  }
                  if ( v1291 )
                  {
                    goto LABEL_1930;
                  }
                  if ( v1293 > 1u )
                  {
                    goto LABEL_1917;
                  }
                  __writecr8(v1293);
                }
              }
            }
LABEL_1931:
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v1290;
            }
            v1308 = *((_QWORD *)v42 + 1);
            v38 = 1;
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v42;
              *(_QWORD *)(v20 + 2360) = v1308;
              *(_DWORD *)(v20 + 2328) = 1;
              v1309 = *(_DWORD *)(v20 + 2520);
              if ( (v1309 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1309 & 1) != 0 )
              {
                v1310 = *(unsigned int *)(v20 + 2676);
                v1311 = *(_QWORD *)(v20 + 2104);
                v1312 = *(_QWORD *)(v20 + 2680);
                v32 = v1310 + v20;
                v1313 = v1310 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1310) >> 3);
                while ( v32 != v1313 )
                {
                  *(_QWORD *)v32 ^= v1312;
                  v1312 = ((v1311 ^ *(_QWORD *)v32) + __ROR8__(v1312, v1312 & 0x3F)) ^ 0xEFA;
                  v32 += 8LL;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v1312 != *(_QWORD *)(v20 + 2688) )
                {
                  v1314 = *(_DWORD *)(v20 + 2052);
                  v1315 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v1315 = v20;
                  *(_DWORD *)(v1315 + 16) = v1314;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1312 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v1312, 256LL);
                }
              }
            }
          }
          v1298 = *((_DWORD *)v42 + 10);
          if ( (v1298 & 2) == 0 )
          {
            goto LABEL_238;
          }
          v1299 = *((_QWORD *)v42 + 1);
          if ( (v1298 & 4) != 0 )
          {
            v32 = *((_QWORD *)v42 + 3);
            v1300 = **(_QWORD **)(v1299 + 112);
            if ( v1300 != v32 )
            {
              v1301 = *(_QWORD *)(v20 + 1416);
              *(_QWORD *)v1301 = v1300;
              *(_DWORD *)(v1301 + 16) = 256;
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v32 ^ v1300;
              }
              v1302 = *(_QWORD *)(v1299 + 112);
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *(int *)v42;
                *(_QWORD *)(v20 + 2360) = v1302;
                *(_DWORD *)(v20 + 2328) = 1;
                v1303 = *(_DWORD *)(v20 + 2520);
                if ( (v1303 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1303 & 1) != 0 )
                {
                  v1304 = *(unsigned int *)(v20 + 2676);
                  v1305 = *(_QWORD *)(v20 + 2104);
                  v1306 = *(_QWORD *)(v20 + 2680);
                  v32 = v1304 + v20;
                  v1307 = v1304 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1304) >> 3);
                  while ( v32 != v1307 )
                  {
                    *(_QWORD *)v32 ^= v1306;
                    v1306 = ((v1305 ^ *(_QWORD *)v32) + __ROR8__(v1306, v1306 & 0x3F)) ^ 0xEFA;
                    v32 += 8LL;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1306 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1316 = *(_DWORD *)(v20 + 2052);
                    v1317 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1317 = v20;
                    *(_DWORD *)(v1317 + 16) = v1316;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1306 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1306, 256LL);
                  }
                }
              }
            }
          }
          if ( (*((_DWORD *)v42 + 10) & 8) == 0 )
          {
            goto LABEL_238;
          }
          v32 = *((_QWORD *)v42 + 4);
          v1318 = **(_QWORD **)(v1299 + 120);
          if ( v1318 == v32 )
          {
            goto LABEL_238;
          }
          v1319 = *(_QWORD *)(v20 + 1416);
          *(_QWORD *)v1319 = v1318;
          *(_DWORD *)(v1319 + 16) = 256;
          if ( !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v32 ^ v1318;
          }
          v1320 = *(_QWORD *)(v1299 + 120);
          if ( *(_DWORD *)(v20 + 2328) )
          {
            goto LABEL_238;
          }
          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v20 + 2352) = *(int *)v42;
          *(_QWORD *)(v20 + 2360) = v1320;
          *(_DWORD *)(v20 + 2328) = 1;
          v1321 = *(_DWORD *)(v20 + 2520);
          if ( (v1321 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1321 & 1) == 0 )
          {
            goto LABEL_238;
          }
          v1322 = *(unsigned int *)(v20 + 2676);
          v1323 = *(_QWORD *)(v20 + 2104);
          v337 = *(_QWORD *)(v20 + 2680);
          v32 = v1322 + v20;
          v1324 = v1322 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1322) >> 3);
          while ( v32 != v1324 )
          {
            *(_QWORD *)v32 ^= v337;
            v337 = ((v1323 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
            v32 += 8LL;
          }
          goto LABEL_550;
        }
        if ( (*(_DWORD *)(v20 + 2128) & 1) == 0 )
        {
          goto LABEL_238;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v20 + 1384) + 32LL) )
        {
          goto LABEL_1966;
        }
        v1326 = *(unsigned int *)(v20 + 2492);
        if ( (_DWORD)v1326 == -1 )
        {
          *(_DWORD *)(v20 + 2492) = 0;
          v1326 = 0LL;
        }
        v1327 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v20 + 648))(v1326, v32);
        if ( v1327 || (v1327 = (*(__int64 (__fastcall **)(_QWORD))(v20 + 656))(0LL)) != 0 )
        {
          while ( (*(int (__fastcall **)(__int64, __int64))(v20 + 672))(v1327, v20 + 2440) < 0 )
          {
            v1327 = (*(__int64 (__fastcall **)(__int64))(v20 + 656))(v1327);
            if ( !v1327 )
            {
              *(_DWORD *)(v20 + 2492) = -1;
              goto LABEL_1966;
            }
          }
          v1328 = (*(__int64 (__fastcall **)(__int64, unsigned int **, _QWORD))(v20 + 976))(26LL, &v2055, 0LL);
          (*(void (__fastcall **)(__int64, __int64))(v20 + 680))(v1327, v20 + 2440);
          v1329 = (*(__int64 (__fastcall **)(__int64))(v20 + 656))(v1327);
          if ( v1329 )
          {
            *(_DWORD *)(v20 + 2492) = (*(__int64 (__fastcall **)(__int64))(v20 + 688))(v1329);
            (*(void (__fastcall **)(__int64))(v20 + 664))(v1329);
          }
          else
          {
            *(_DWORD *)(v20 + 2492) = -1;
          }
          v1325 = v2055;
          if ( v1328 < 0 )
          {
            v1325 = 0LL;
          }
        }
        else
        {
LABEL_1966:
          v1325 = 0LL;
        }
        v1986 = (unsigned __int64)v1325;
        v1330 = 0;
        v1980 = 0;
        v1331 = 0LL;
        while ( 2 )
        {
          v1455 = (unsigned int *)(*(__int64 (__fastcall **)(unsigned int *, unsigned __int64))(v20 + 944))(v1331, v32);
          v1990 = v1455;
          v1359 = v1455;
          if ( !v1455 )
          {
            v1456 = *(_QWORD *)(v20 + 1240);
            if ( (*(int (__fastcall **)(__int64))(v20 + 928))(v1456) >= 0 )
            {
              v1457 = (*(unsigned __int8 (__fastcall **)(__int64))(v20 + 992))(v1456);
              v1458 = (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int8 *))(v20 + 1000))(v1456, &v1993);
              v1981 = (*(__int64 (__fastcall **)(__int64))(v20 + 1008))(v1456);
              if ( (_BYTE)v1457 == 114 )
              {
                goto LABEL_2171;
              }
              if ( *(_DWORD *)(v20 + 2328) )
              {
                goto LABEL_2171;
              }
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = (unsigned int)v1457 ^ 0x72LL;
              if ( *(_DWORD *)(v20 + 2328) )
              {
                goto LABEL_2171;
              }
              v1459 = (int *)v1979;
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = (char *)v1459 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *v1459;
              *(_QWORD *)(v20 + 2360) = v1456;
              *(_DWORD *)(v20 + 2328) = 1;
              v1460 = *(_DWORD *)(v20 + 2520);
              if ( (v1460 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1460 & 1) != 0 )
              {
                v1461 = *(unsigned int *)(v20 + 2676);
                v1462 = *(_QWORD *)(v20 + 2104);
                v1463 = *(_QWORD *)(v20 + 2680);
                v1464 = (_QWORD *)(v1461 + v20);
                v1465 = v1461 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1461) >> 3);
                while ( v1464 != (_QWORD *)v1465 )
                {
                  *v1464 ^= v1463;
                  v1463 = ((v1462 ^ *v1464++) + __ROR8__(v1463, v1463 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v1463 != *(_QWORD *)(v20 + 2688) )
                {
                  v1466 = *(_DWORD *)(v20 + 2052);
                  v1467 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v1467 = v20;
                  *(_DWORD *)(v1467 + 16) = v1466;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1463 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v1463, 256LL);
                }
LABEL_2171:
                v1459 = (int *)v1979;
              }
              v1468 = 0;
              v1469 = 0;
              if ( (v1457 & 7) == 1 )
              {
                v1468 = 48;
                goto LABEL_2188;
              }
              if ( (v1457 & 7) == 2 )
              {
                v1468 = 16;
                v1469 = 16;
                goto LABEL_2188;
              }
              if ( (v1457 & 7) == 0 || *(_DWORD *)(v20 + 2328) )
              {
LABEL_2188:
                v1470 = 1LL;
              }
              else
              {
                v1470 = 1LL;
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = (char *)v1459 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *v1459;
                *(_QWORD *)(v20 + 2360) = v1456;
                *(_DWORD *)(v20 + 2328) = 1;
                v1471 = *(_DWORD *)(v20 + 2520);
                if ( (v1471 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1471 & 1) != 0 )
                {
                  v1472 = *(unsigned int *)(v20 + 2676);
                  v1473 = *(_QWORD *)(v20 + 2104);
                  v1474 = *(_QWORD *)(v20 + 2680);
                  v1475 = (_QWORD *)(v1472 + v20);
                  v1476 = v1472 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1472) >> 3);
                  while ( v1475 != (_QWORD *)v1476 )
                  {
                    *v1475 ^= v1474;
                    v1474 = ((v1473 ^ *v1475++) + __ROR8__(v1474, v1474 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1474 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1477 = *(_DWORD *)(v20 + 2052);
                    v1478 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1478 = v20;
                    *(_DWORD *)(v1478 + 16) = v1477;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1474 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1474, 256LL);
                  }
                  goto LABEL_2188;
                }
              }
              v1479 = *(_QWORD *)(v20 + 1472);
              v1480 = 0xA3A03F5891C8B4E8uLL;
              v1481 = (int *)v1979;
              v1482 = v1457 >> 4;
              if ( (*(_BYTE *)(v1479 + 2 * v1482) | (unsigned __int8)v1468) != (_BYTE)v1458 && !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = (char *)v1481 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *v1481;
                *(_QWORD *)(v20 + 2360) = v1456;
                *(_DWORD *)(v20 + 2328) = 1;
                v1483 = *(_DWORD *)(v20 + 2520);
                if ( (v1483 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1483 & 1) != 0 )
                {
                  v1484 = *(unsigned int *)(v20 + 2676);
                  v1485 = *(_QWORD *)(v20 + 2104);
                  v1470 = *(_QWORD *)(v20 + 2680);
                  v1486 = (_QWORD *)(v1484 + v20);
                  v1487 = v1484 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1484) >> 3);
                  while ( v1486 != (_QWORD *)v1487 )
                  {
                    *v1486 ^= v1470;
                    v1470 = ((v1485 ^ *v1486++) + __ROR8__(v1470, v1470 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1470 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1488 = *(_DWORD *)(v20 + 2052);
                    v1489 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1489 = v20;
                    *(_DWORD *)(v1489 + 16) = v1488;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1470 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1470, 256LL);
                  }
                  v1481 = (int *)v1979;
                  v1480 = 0xA3A03F5891C8B4E8uLL;
                }
              }
              v53 = (*(_BYTE *)(v1479 + 2 * v1482 + 1) | (unsigned __int8)v1469) == v1993;
              v38 = 1;
              if ( !v53 && !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = (char *)v1481 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *v1481;
                *(_QWORD *)(v20 + 2360) = v1456;
                *(_DWORD *)(v20 + 2328) = 1;
                v1490 = *(_DWORD *)(v20 + 2520);
                if ( (v1490 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1490 & 1) != 0 )
                {
                  v1491 = *(unsigned int *)(v20 + 2676);
                  v1492 = *(_QWORD *)(v20 + 2104);
                  v1470 = *(_QWORD *)(v20 + 2680);
                  v1481 = (int *)(v1491 + v20);
                  v1480 = v1491 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1491) >> 3);
                  while ( v1481 != (int *)v1480 )
                  {
                    *(_QWORD *)v1481 ^= v1470;
                    v1470 = ((v1492 ^ *(_QWORD *)v1481) + __ROR8__(v1470, v1470 & 0x3F)) ^ 0xEFA;
                    v1481 += 2;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1470 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1493 = *(_DWORD *)(v20 + 2052);
                    v1494 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1494 = v20;
                    *(_DWORD *)(v1494 + 16) = v1493;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1470 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1470, 256LL);
                  }
                }
              }
              if ( v1456 != *(_QWORD *)(v20 + 1240) )
              {
                v1495 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v20 + 984))(
                                              v1456,
                                              1LL,
                                              v1470,
                                              v1480);
                v1496 = v1495;
                if ( v1495 )
                {
                  v1497 = *v1495;
                  v1498 = v1495;
                  if ( *v1495 )
                  {
                    v1499 = v1981;
                    v1500 = v1979;
                    v1989 = (unsigned __int64)v1495;
                    do
                    {
                      *v1496 = v1497 & 0xFFFFFFFFFFFFFFFCuLL;
                      (*(void (**)(void))(v20 + 496))();
                      v1501 = v1993;
                      v1502 = v1496[1] & 0xFFFFFFFFFFFF0000uLL;
                      if ( v1502 == v1499 )
                      {
                        v1501 = v1458;
                      }
                      v1503 = v1496[1] >> 6;
                      LOBYTE(v1503) = v1503 & 0xF;
                      if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v20 + 1016))(v1503, v1501) )
                      {
                        if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                        {
                          v1504 = *(_QWORD **)(v20 + 2760);
                          v1505 = 48;
                          v1506 = 6LL;
                          do
                          {
                            v1505 -= 8;
                            *v1504 = *(_QWORD *)v1500;
                            v1500 += 8;
                            ++v1504;
                            --v1506;
                          }
                          while ( v1506 );
                          if ( v1505 )
                          {
                            do
                            {
                              v1507 = *v1500++;
                              *(_BYTE *)v1504 = v1507;
                              v1504 = (_QWORD *)((char *)v1504 + 1);
                              --v1505;
                            }
                            while ( v1505 );
                            v1499 = v1981;
                          }
                          v1500 = *(char **)(v20 + 2760);
                        }
                        *((_QWORD *)v1500 + 3) = v1502;
                        *((_QWORD *)v1500 + 4) = *v1496;
                        v1500[40] = ((unsigned __int64)*((unsigned int *)v1496 + 2) >> 6) & 0xF;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v20 + 2344) = v1500 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v20 + 2352) = *(int *)v1500;
                          *(_QWORD *)(v20 + 2360) = v1456;
                          *(_DWORD *)(v20 + 2328) = 1;
                          v1508 = *(_DWORD *)(v20 + 2520);
                          if ( (v1508 & 0x20000000) == 0
                            && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0
                            && (v1508 & 1) != 0 )
                          {
                            v1509 = *(unsigned int *)(v20 + 2676);
                            v1510 = *(_QWORD *)(v20 + 2104);
                            v1511 = *(_QWORD *)(v20 + 2680);
                            v1512 = (_QWORD *)(v1509 + v20);
                            v1513 = v1509
                                  + v20
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1509) >> 3);
                            while ( v1512 != (_QWORD *)v1513 )
                            {
                              *v1512 ^= v1511;
                              v1511 = ((v1510 ^ *v1512++) + __ROR8__(v1511, v1511 & 0x3F)) ^ 0xEFA;
                            }
                            *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                            if ( v1511 != *(_QWORD *)(v20 + 2688) )
                            {
                              v1514 = *(_DWORD *)(v20 + 2052);
                              v1515 = *(_QWORD *)(v20 + 1416);
                              *(_QWORD *)v1515 = v20;
                              *(_DWORD *)(v1515 + 16) = v1514;
                              if ( !*(_DWORD *)(v20 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1511 ^ *(_QWORD *)(v20 + 2688);
                              }
                              sub_140BED384(v20, 0LL, v1511, 256LL);
                            }
                          }
                        }
                      }
                      v1496 += 6;
                      v1497 = *v1496;
                    }
                    while ( *v1496 );
                    v1498 = (_QWORD *)v1989;
                    v38 = 1;
                  }
                  (*(void (__fastcall **)(_QWORD *))(v20 + 264))(v1498);
                }
              }
              (*(void (__fastcall **)(__int64, int *, __int64, unsigned __int64))(v20 + 936))(
                v1456,
                v1481,
                v1470,
                v1480);
              v1330 = v1980;
              *(_DWORD *)(v20 + 2120) += 0x8000;
            }
            i9 = 0;
            if ( v1986 )
            {
              (*(void (**)(void))(v20 + 496))();
            }
            *(_DWORD *)(v20 + 2120) += v1330 << 8;
            goto LABEL_238;
          }
          if ( v1325 == v1455 )
          {
            v1332 = v42;
            if ( (*(int (__fastcall **)(unsigned int *))(v20 + 928))(v1455) >= 0 )
            {
              v1333 = (*(unsigned __int8 (__fastcall **)(unsigned int *))(v20 + 992))(v1359);
              v1334 = (*(unsigned __int8 (__fastcall **)(unsigned int *, unsigned __int8 *))(v20 + 1000))(v1359, &v1991);
              v1981 = (*(__int64 (__fastcall **)(unsigned int *))(v20 + 1008))(v1359);
              if ( (_BYTE)v1333 == 97 )
              {
                goto LABEL_1996;
              }
              if ( *(_DWORD *)(v20 + 2328) )
              {
                goto LABEL_1996;
              }
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = (unsigned int)v1333 ^ 0x61LL;
              if ( *(_DWORD *)(v20 + 2328) )
              {
                goto LABEL_1996;
              }
              v1335 = (int *)v1979;
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = (char *)v1335 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *v1335;
              *(_QWORD *)(v20 + 2360) = v1359;
              *(_DWORD *)(v20 + 2328) = 1;
              v1336 = *(_DWORD *)(v20 + 2520);
              if ( (v1336 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1336 & 1) != 0 )
              {
                v1337 = *(unsigned int *)(v20 + 2676);
                v1338 = *(_QWORD *)(v20 + 2104);
                v1339 = *(_QWORD *)(v20 + 2680);
                v1340 = (_QWORD *)(v1337 + v20);
                v1341 = v1337 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1337) >> 3);
                while ( v1340 != (_QWORD *)v1341 )
                {
                  *v1340 ^= v1339;
                  v1339 = ((v1338 ^ *v1340++) + __ROR8__(v1339, v1339 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v1339 != *(_QWORD *)(v20 + 2688) )
                {
                  v1342 = *(_QWORD *)(v20 + 1416);
                  v1343 = *(_DWORD *)(v20 + 2052);
                  *(_QWORD *)v1342 = v20;
                  *(_DWORD *)(v1342 + 16) = v1343;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *(_QWORD *)(v20 + 2688) ^ v1339;
                  }
                  sub_140BED384(v20, 0LL, v1339, 256LL);
                }
LABEL_1996:
                v1335 = (int *)v1979;
              }
              v1344 = 0;
              v1345 = 0;
              if ( (v1333 & 7) == 1 )
              {
                v1344 = 48;
                goto LABEL_2013;
              }
              if ( (v1333 & 7) == 2 )
              {
                v1344 = 16;
                v1345 = 16;
                goto LABEL_2013;
              }
              if ( (v1333 & 7) == 0 || *(_DWORD *)(v20 + 2328) )
              {
LABEL_2013:
                v1346 = 1LL;
              }
              else
              {
                v1346 = 1LL;
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = (char *)v1335 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *v1335;
                *(_QWORD *)(v20 + 2360) = v1990;
                *(_DWORD *)(v20 + 2328) = 1;
                v1347 = *(_DWORD *)(v20 + 2520);
                if ( (v1347 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1347 & 1) != 0 )
                {
                  v1348 = *(unsigned int *)(v20 + 2676);
                  v1349 = *(_QWORD *)(v20 + 2104);
                  v1350 = *(_QWORD *)(v20 + 2680);
                  v1351 = (_QWORD *)(v1348 + v20);
                  v1352 = v1348 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1348) >> 3);
                  while ( v1351 != (_QWORD *)v1352 )
                  {
                    *v1351 ^= v1350;
                    v1350 = ((v1349 ^ *v1351++) + __ROR8__(v1350, v1350 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1350 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1353 = *(_DWORD *)(v20 + 2052);
                    v1354 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1354 = v20;
                    *(_DWORD *)(v1354 + 16) = v1353;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1350 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1350, 256LL);
                  }
                  goto LABEL_2013;
                }
              }
              v1355 = *(_QWORD *)(v20 + 1472);
              v1356 = 0xA3A03F5891C8B4E8uLL;
              v1357 = (int *)v1979;
              v1358 = v1333 >> 4;
              v53 = (*(_BYTE *)(v1355 + 2 * v1358) | (unsigned __int8)v1344) == (_BYTE)v1334;
              v1359 = v1990;
              if ( !v53 && !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = (char *)v1357 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *v1357;
                *(_QWORD *)(v20 + 2360) = v1359;
                *(_DWORD *)(v20 + 2328) = 1;
                v1360 = *(_DWORD *)(v20 + 2520);
                if ( (v1360 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1360 & 1) != 0 )
                {
                  v1361 = *(unsigned int *)(v20 + 2676);
                  v1362 = *(_QWORD *)(v20 + 2104);
                  v1346 = *(_QWORD *)(v20 + 2680);
                  v1363 = (_QWORD *)(v1361 + v20);
                  v1364 = v1361 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1361) >> 3);
                  while ( v1363 != (_QWORD *)v1364 )
                  {
                    *v1363 ^= v1346;
                    v1346 = ((v1362 ^ *v1363++) + __ROR8__(v1346, v1346 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1346 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1365 = *(_DWORD *)(v20 + 2052);
                    v1366 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1366 = v20;
                    *(_DWORD *)(v1366 + 16) = v1365;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1346 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1346, 256LL);
                  }
                  v1357 = (int *)v1979;
                  v1356 = 0xA3A03F5891C8B4E8uLL;
                }
              }
              if ( (*(_BYTE *)(v1355 + 2 * v1358 + 1) | (unsigned __int8)v1345) == v1991 || *(_DWORD *)(v20 + 2328) )
              {
LABEL_2039:
                v1368 = 1LL;
              }
              else
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = (char *)v1357 - 0x4C48B4211BBACBEBLL;
                v1367 = *v1357;
                v1368 = 1LL;
                *(_QWORD *)(v20 + 2352) = v1367;
                *(_QWORD *)(v20 + 2360) = v1359;
                *(_DWORD *)(v20 + 2328) = 1;
                v1369 = *(_DWORD *)(v20 + 2520);
                if ( (v1369 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1369 & 1) != 0 )
                {
                  v1370 = *(unsigned int *)(v20 + 2676);
                  v1371 = *(_QWORD *)(v20 + 2104);
                  v1346 = *(_QWORD *)(v20 + 2680);
                  v1372 = (_QWORD *)(v1370 + v20);
                  v1356 = v1370 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1370) >> 3);
                  while ( v1372 != (_QWORD *)v1356 )
                  {
                    *v1372 ^= v1346;
                    v1346 = ((v1371 ^ *v1372++) + __ROR8__(v1346, v1346 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1346 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1373 = *(_DWORD *)(v20 + 2052);
                    v1374 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1374 = v20;
                    *(_DWORD *)(v1374 + 16) = v1373;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1346 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1346, 256LL);
                  }
                  goto LABEL_2039;
                }
              }
              if ( v1359 != *(unsigned int **)(v20 + 1240) )
              {
                v1375 = (unsigned __int64 *)(*(__int64 (__fastcall **)(unsigned int *, __int64, __int64, unsigned __int64))(v20 + 984))(
                                              v1359,
                                              1LL,
                                              v1346,
                                              v1356);
                v1376 = v1375;
                if ( v1375 )
                {
                  v1377 = *v1375;
                  v1378 = v1375;
                  if ( *v1375 )
                  {
                    v1379 = v1981;
                    v1380 = v1990;
                    v1989 = (unsigned __int64)v1375;
                    do
                    {
                      *v1376 = v1377 & 0xFFFFFFFFFFFFFFFCuLL;
                      (*(void (**)(void))(v20 + 496))();
                      v1381 = v1991;
                      v1382 = v1376[1] & 0xFFFFFFFFFFFF0000uLL;
                      if ( v1382 == v1379 )
                      {
                        v1381 = v1334;
                      }
                      v1383 = v1376[1] >> 6;
                      LOBYTE(v1383) = v1383 & 0xF;
                      if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v20 + 1016))(v1383, v1381) )
                      {
                        if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                        {
                          v1384 = *(_QWORD **)(v20 + 2760);
                          v1385 = 48;
                          v1386 = 6LL;
                          do
                          {
                            v1385 -= 8;
                            *v1384 = *(_QWORD *)v1332;
                            v1332 += 8;
                            ++v1384;
                            --v1386;
                          }
                          while ( v1386 );
                          if ( v1385 )
                          {
                            do
                            {
                              v1387 = *v1332++;
                              *(_BYTE *)v1384 = v1387;
                              v1384 = (_QWORD *)((char *)v1384 + 1);
                              --v1385;
                            }
                            while ( v1385 );
                            v1379 = v1981;
                          }
                          v1332 = *(char **)(v20 + 2760);
                        }
                        *((_QWORD *)v1332 + 3) = v1382;
                        *((_QWORD *)v1332 + 4) = *v1376;
                        v1332[40] = ((unsigned __int64)*((unsigned int *)v1376 + 2) >> 6) & 0xF;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v20 + 2344) = v1332 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v20 + 2352) = *(int *)v1332;
                          *(_QWORD *)(v20 + 2360) = v1380;
                          *(_DWORD *)(v20 + 2328) = 1;
                          v1388 = *(_DWORD *)(v20 + 2520);
                          if ( (v1388 & 0x20000000) == 0
                            && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0
                            && (v1388 & 1) != 0 )
                          {
                            v1389 = *(unsigned int *)(v20 + 2676);
                            v1390 = *(_QWORD *)(v20 + 2104);
                            v1391 = *(_QWORD *)(v20 + 2680);
                            v1392 = (_QWORD *)(v1389 + v20);
                            v1393 = v1389
                                  + v20
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1389) >> 3);
                            while ( v1392 != (_QWORD *)v1393 )
                            {
                              *v1392 ^= v1391;
                              v1391 = ((v1390 ^ *v1392++) + __ROR8__(v1391, v1391 & 0x3F)) ^ 0xEFA;
                            }
                            *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                            if ( v1391 != *(_QWORD *)(v20 + 2688) )
                            {
                              v1394 = *(_DWORD *)(v20 + 2052);
                              v1395 = *(_QWORD *)(v20 + 1416);
                              *(_QWORD *)v1395 = v20;
                              *(_DWORD *)(v1395 + 16) = v1394;
                              if ( !*(_DWORD *)(v20 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1391 ^ *(_QWORD *)(v20 + 2688);
                              }
                              sub_140BED384(v20, 0LL, v1391, 256LL);
                            }
                          }
                        }
                      }
                      v1376 += 6;
                      v1377 = *v1376;
                    }
                    while ( *v1376 );
                    goto LABEL_2152;
                  }
                  goto LABEL_2153;
                }
              }
              goto LABEL_2154;
            }
            goto LABEL_2155;
          }
          if ( !(*(unsigned int (__fastcall **)(unsigned int *))(v20 + 968))(v1455) )
          {
            goto LABEL_2155;
          }
          v1396 = v42;
          if ( (*(int (__fastcall **)(unsigned int *))(v20 + 928))(v1359) < 0 )
          {
            goto LABEL_2155;
          }
          v1397 = (*(unsigned __int8 (__fastcall **)(unsigned int *))(v20 + 992))(v1359);
          v1398 = (*(unsigned __int8 (__fastcall **)(unsigned int *, unsigned __int8 *))(v20 + 1000))(v1359, &v1992);
          v1981 = (*(__int64 (__fastcall **)(unsigned int *))(v20 + 1008))(v1359);
          if ( (_BYTE)v1397 == 97
            || *(_DWORD *)(v20 + 2328)
            || (*(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = (unsigned int)v1397 ^ 0x61LL, *(_DWORD *)(v20 + 2328)) )
          {
LABEL_2082:
            v1399 = (int *)v1979;
          }
          else
          {
            v1399 = (int *)v1979;
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = (char *)v1399 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *v1399;
            *(_QWORD *)(v20 + 2360) = v1359;
            *(_DWORD *)(v20 + 2328) = 1;
            v1400 = *(_DWORD *)(v20 + 2520);
            if ( (v1400 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1400 & 1) != 0 )
            {
              v1401 = *(unsigned int *)(v20 + 2676);
              v1402 = *(_QWORD *)(v20 + 2104);
              v1403 = *(_QWORD *)(v20 + 2680);
              v1404 = (_QWORD *)(v1401 + v20);
              v1405 = v1401 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1401) >> 3);
              while ( v1404 != (_QWORD *)v1405 )
              {
                *v1404 ^= v1403;
                v1403 = ((v1402 ^ *v1404++) + __ROR8__(v1403, v1403 & 0x3F)) ^ 0xEFA;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v1403 != *(_QWORD *)(v20 + 2688) )
              {
                v1406 = *(_DWORD *)(v20 + 2052);
                v1407 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1407 = v20;
                *(_DWORD *)(v1407 + 16) = v1406;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1403 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1403, 256LL);
              }
              goto LABEL_2082;
            }
          }
          v1408 = 0;
          v1409 = 0;
          if ( (v1397 & 7) == 1 )
          {
            v1408 = 48;
            goto LABEL_2099;
          }
          if ( (v1397 & 7) == 2 )
          {
            v1408 = 16;
            v1409 = 16;
            goto LABEL_2099;
          }
          if ( (v1397 & 7) == 0 || *(_DWORD *)(v20 + 2328) )
          {
LABEL_2099:
            v1346 = 1LL;
          }
          else
          {
            v1346 = 1LL;
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = (char *)v1399 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *v1399;
            *(_QWORD *)(v20 + 2360) = v1990;
            *(_DWORD *)(v20 + 2328) = 1;
            v1410 = *(_DWORD *)(v20 + 2520);
            if ( (v1410 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1410 & 1) != 0 )
            {
              v1411 = *(unsigned int *)(v20 + 2676);
              v1412 = *(_QWORD *)(v20 + 2104);
              v1413 = *(_QWORD *)(v20 + 2680);
              v1414 = (_QWORD *)(v1411 + v20);
              v1415 = v1411 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1411) >> 3);
              while ( v1414 != (_QWORD *)v1415 )
              {
                *v1414 ^= v1413;
                v1413 = ((v1412 ^ *v1414++) + __ROR8__(v1413, v1413 & 0x3F)) ^ 0xEFA;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v1413 != *(_QWORD *)(v20 + 2688) )
              {
                v1416 = *(_DWORD *)(v20 + 2052);
                v1417 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1417 = v20;
                *(_DWORD *)(v1417 + 16) = v1416;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1413 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1413, 256LL);
              }
              goto LABEL_2099;
            }
          }
          v1418 = *(_QWORD *)(v20 + 1472);
          v1356 = 0xA3A03F5891C8B4E8uLL;
          v1419 = (int *)v1979;
          v1420 = v1397 >> 4;
          v53 = (*(_BYTE *)(v1418 + 2 * v1420) | (unsigned __int8)v1408) == (_BYTE)v1398;
          v1359 = v1990;
          if ( !v53 && !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = (char *)v1419 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *v1419;
            *(_QWORD *)(v20 + 2360) = v1359;
            *(_DWORD *)(v20 + 2328) = 1;
            v1421 = *(_DWORD *)(v20 + 2520);
            if ( (v1421 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1421 & 1) != 0 )
            {
              v1422 = *(unsigned int *)(v20 + 2676);
              v1423 = *(_QWORD *)(v20 + 2104);
              v1346 = *(_QWORD *)(v20 + 2680);
              v1424 = (_QWORD *)(v1422 + v20);
              v1425 = v1422 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1422) >> 3);
              while ( v1424 != (_QWORD *)v1425 )
              {
                *v1424 ^= v1346;
                v1346 = ((v1423 ^ *v1424++) + __ROR8__(v1346, v1346 & 0x3F)) ^ 0xEFA;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v1346 != *(_QWORD *)(v20 + 2688) )
              {
                v1426 = *(_DWORD *)(v20 + 2052);
                v1427 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1427 = v20;
                *(_DWORD *)(v1427 + 16) = v1426;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1346 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1346, 256LL);
              }
              v1419 = (int *)v1979;
              v1356 = 0xA3A03F5891C8B4E8uLL;
            }
          }
          if ( (*(_BYTE *)(v1418 + 2 * v1420 + 1) | (unsigned __int8)v1409) == v1992 || *(_DWORD *)(v20 + 2328) )
          {
LABEL_2125:
            v1368 = 1LL;
          }
          else
          {
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = (char *)v1419 - 0x4C48B4211BBACBEBLL;
            v1428 = *v1419;
            v1368 = 1LL;
            *(_QWORD *)(v20 + 2352) = v1428;
            *(_QWORD *)(v20 + 2360) = v1359;
            *(_DWORD *)(v20 + 2328) = 1;
            v1429 = *(_DWORD *)(v20 + 2520);
            if ( (v1429 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1429 & 1) != 0 )
            {
              v1430 = *(unsigned int *)(v20 + 2676);
              v1431 = *(_QWORD *)(v20 + 2104);
              v1346 = *(_QWORD *)(v20 + 2680);
              v1432 = (_QWORD *)(v1430 + v20);
              v1356 = v1430 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1430) >> 3);
              while ( v1432 != (_QWORD *)v1356 )
              {
                *v1432 ^= v1346;
                v1346 = ((v1431 ^ *v1432++) + __ROR8__(v1346, v1346 & 0x3F)) ^ 0xEFA;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v1346 != *(_QWORD *)(v20 + 2688) )
              {
                v1433 = *(_DWORD *)(v20 + 2052);
                v1434 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1434 = v20;
                *(_DWORD *)(v1434 + 16) = v1433;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1346 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1346, 256LL);
              }
              goto LABEL_2125;
            }
          }
          if ( v1359 != *(unsigned int **)(v20 + 1240) )
          {
            v1435 = (unsigned __int64 *)(*(__int64 (__fastcall **)(unsigned int *, __int64, __int64, unsigned __int64))(v20 + 984))(
                                          v1359,
                                          1LL,
                                          v1346,
                                          v1356);
            v1436 = v1435;
            if ( v1435 )
            {
              v1437 = *v1435;
              v1378 = v1435;
              if ( *v1435 )
              {
                v1438 = v1981;
                v1439 = v1990;
                v1989 = (unsigned __int64)v1435;
                do
                {
                  *v1436 = v1437 & 0xFFFFFFFFFFFFFFFCuLL;
                  (*(void (**)(void))(v20 + 496))();
                  v1440 = v1992;
                  v1441 = v1436[1] & 0xFFFFFFFFFFFF0000uLL;
                  if ( v1441 == v1438 )
                  {
                    v1440 = v1398;
                  }
                  v1442 = v1436[1] >> 6;
                  LOBYTE(v1442) = v1442 & 0xF;
                  if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v20 + 1016))(v1442, v1440) )
                  {
                    if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                    {
                      v1443 = *(_QWORD **)(v20 + 2760);
                      v1444 = 48;
                      v1445 = 6LL;
                      do
                      {
                        v1444 -= 8;
                        *v1443 = *(_QWORD *)v1396;
                        v1396 += 8;
                        ++v1443;
                        --v1445;
                      }
                      while ( v1445 );
                      if ( v1444 )
                      {
                        do
                        {
                          v1446 = *v1396++;
                          *(_BYTE *)v1443 = v1446;
                          v1443 = (_QWORD *)((char *)v1443 + 1);
                          --v1444;
                        }
                        while ( v1444 );
                        v1438 = v1981;
                      }
                      v1396 = *(char **)(v20 + 2760);
                    }
                    *((_QWORD *)v1396 + 3) = v1441;
                    *((_QWORD *)v1396 + 4) = *v1436;
                    v1396[40] = ((unsigned __int64)*((unsigned int *)v1436 + 2) >> 6) & 0xF;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v20 + 2344) = v1396 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v20 + 2352) = *(int *)v1396;
                      *(_QWORD *)(v20 + 2360) = v1439;
                      *(_DWORD *)(v20 + 2328) = 1;
                      v1447 = *(_DWORD *)(v20 + 2520);
                      if ( (v1447 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1447 & 1) != 0 )
                      {
                        v1448 = *(unsigned int *)(v20 + 2676);
                        v1449 = *(_QWORD *)(v20 + 2104);
                        v1450 = *(_QWORD *)(v20 + 2680);
                        v1451 = (_QWORD *)(v1448 + v20);
                        v1452 = v1448
                              + v20
                              + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1448) >> 3);
                        while ( v1451 != (_QWORD *)v1452 )
                        {
                          *v1451 ^= v1450;
                          v1450 = ((v1449 ^ *v1451++) + __ROR8__(v1450, v1450 & 0x3F)) ^ 0xEFA;
                        }
                        *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                        if ( v1450 != *(_QWORD *)(v20 + 2688) )
                        {
                          v1453 = *(_DWORD *)(v20 + 2052);
                          v1454 = *(_QWORD *)(v20 + 1416);
                          *(_QWORD *)v1454 = v20;
                          *(_DWORD *)(v1454 + 16) = v1453;
                          if ( !*(_DWORD *)(v20 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1450 ^ *(_QWORD *)(v20 + 2688);
                          }
                          sub_140BED384(v20, 0LL, v1450, 256LL);
                        }
                      }
                    }
                  }
                  v1436 += 6;
                  v1437 = *v1436;
                }
                while ( *v1436 );
LABEL_2152:
                v1378 = (_QWORD *)v1989;
                v1359 = v1990;
              }
LABEL_2153:
              (*(void (__fastcall **)(_QWORD *))(v20 + 264))(v1378);
            }
          }
LABEL_2154:
          (*(void (__fastcall **)(unsigned int *, __int64, __int64, unsigned __int64))(v20 + 936))(
            v1359,
            v1368,
            v1346,
            v1356);
          v42 = v1979;
          *(_DWORD *)(v20 + 2120) += 0x8000;
          v38 = 1;
          v1330 = v1980;
          v1325 = (unsigned int *)v1986;
LABEL_2155:
          ++v1330;
          v1331 = v1359;
          v1980 = v1330;
          continue;
        }
      }
      if ( v64 == 41 || v64 == 42 )
      {
        goto LABEL_1760;
      }
      if ( v64 == 43 )
      {
LABEL_2692:
        if ( !*(_DWORD *)(v20 + 2116) )
        {
          v1774 = (_QWORD *)*((_QWORD *)v42 + 1);
          v1775 = *((unsigned int *)v42 + 4);
          v1776 = v1774;
          *(_DWORD *)(v20 + 2120) += v1775;
          v1777 = (const char *)v1774;
          v1778 = *(_DWORD *)(v20 + 2100);
          v1779 = *(_QWORD *)(v20 + 2104);
          if ( v1774 < (_QWORD *)((char *)v1774 + v1775) )
          {
            do
            {
              _mm_prefetch(v1777, 0);
              v1777 += 64;
            }
            while ( v1777 < (const char *)v1774 + v1775 );
          }
          v1780 = *(_QWORD *)(v20 + 2104);
          v1781 = (unsigned int)v1775 >> 7;
          if ( (unsigned int)v1775 >> 7 )
          {
            do
            {
              v1782 = 8LL;
              do
              {
                v1783 = v1776[1] ^ __ROL8__(*v1776 ^ v1780, v1778);
                v1776 += 2;
                v1780 = __ROL8__(v1783, v1778);
                --v1782;
              }
              while ( v1782 );
              v1784 = (__ROL8__(v1779 ^ ((char *)v1776 - (char *)v1774), 17) ^ v1779 ^ (unsigned __int64)((char *)v1776 - (char *)v1774))
                    * (unsigned __int128)0x7010008004002001uLL;
              v2102 = *((_QWORD *)&v1784 + 1);
              v1778 = ((unsigned __int8)v1784 ^ (unsigned __int8)(BYTE8(v1784) ^ v1778)) & 0x3F;
              if ( !v1778 )
              {
                LOBYTE(v1778) = 1;
              }
              --v1781;
            }
            while ( v1781 );
            v20 = v1984;
          }
          v1785 = v1775 & 0x7F;
          if ( v1785 >= 8 )
          {
            v1786 = (unsigned __int64)v1785 >> 3;
            do
            {
              v1780 = __ROL8__(*v1776++ ^ v1780, v1778);
              v1785 -= 8;
              --v1786;
            }
            while ( v1786 );
          }
          for ( ; v1785; --v1785 )
          {
            v1787 = *(unsigned __int8 *)v1776;
            v1776 = (_QWORD *)((char *)v1776 + 1);
            v1780 = __ROL8__(v1787 ^ v1780, v1778);
          }
          for ( k = v1780; ; LODWORD(v1780) = k ^ v1780 )
          {
            k >>= 31;
            if ( !k )
            {
              break;
            }
          }
          v1789 = v1780 & 0x7FFFFFFF;
          v1790 = 0;
          if ( v1789 != *((_DWORD *)v42 + 5) )
          {
            if ( !*(_DWORD *)v42 )
            {
              v1790 = *((_DWORD *)v42 + 6) != 0;
            }
            v1791 = *((_QWORD *)v42 + 1);
            if ( *((_DWORD *)v42 + 4) )
            {
              v1792 = 64LL;
              if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
              {
                v1793 = KeGetCurrentIrql();
                v1794 = v1791 & 0xFFFFFFFFFFFFF000uLL;
                v1795 = (v1791 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                v1796 = (v1791 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  __writecr8(2uLL);
                  while ( 1 )
                  {
                    v1797 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                              v1794,
                              0LL,
                              v1792,
                              v1776);
                    if ( v1797 == -1073741267 )
                    {
                      break;
                    }
                    if ( v1797 < 0 )
                    {
LABEL_2724:
                      __writecr8(v1793);
                      v42 = v1979;
                      i9 = 0;
                      goto LABEL_2725;
                    }
LABEL_2722:
                    v1794 += 4096LL;
                    v1796 += 4096LL;
                    if ( v1796 == v1795 )
                    {
                      __writecr8(v1793);
                      v42 = v1979;
                      i9 = 0;
                      goto LABEL_2738;
                    }
                  }
                  if ( v1790 )
                  {
                    goto LABEL_2724;
                  }
                  if ( v1793 > 1u )
                  {
                    goto LABEL_2722;
                  }
                  __writecr8(v1793);
                }
              }
            }
LABEL_2725:
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1789 ^ (unsigned __int64)*((unsigned int *)v42 + 5);
            }
            v1798 = *((_QWORD *)v42 + 1);
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v42;
              *(_QWORD *)(v20 + 2360) = v1798;
              *(_DWORD *)(v20 + 2328) = 1;
              v1799 = *(_DWORD *)(v20 + 2520);
              if ( (v1799 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1799 & 1) != 0 )
              {
                v1800 = *(unsigned int *)(v20 + 2676);
                v1801 = *(_QWORD *)(v20 + 2104);
                v1802 = *(_QWORD *)(v20 + 2680);
                v1803 = (_QWORD *)(v1800 + v20);
                v1804 = v1800 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1800) >> 3);
                while ( v1803 != (_QWORD *)v1804 )
                {
                  *v1803 ^= v1802;
                  v1802 = ((v1801 ^ *v1803++) + __ROR8__(v1802, v1802 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v1802 != *(_QWORD *)(v20 + 2688) )
                {
                  v1805 = *(_DWORD *)(v20 + 2052);
                  v1806 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v1806 = v20;
                  *(_DWORD *)(v1806 + 16) = v1805;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1802 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v1802, 256LL);
                }
              }
            }
          }
LABEL_2738:
          v64 = v1987;
        }
        v1807 = *(unsigned int *)(v20 + 2116);
        v1808 = *((unsigned int *)v42 + 4);
        v1989 = *((_QWORD *)v42 + 1);
        v1809 = (unsigned int *)(v1989 + 12 * v1807);
        v1986 = (unsigned __int64)v1809;
        v1810 = (int *)&v42[4 * v1807 + 48];
        v1982 = (__int64)v1810;
        v1811 = (unsigned int *)(v1989 + 12 * (v1808 / 0xC));
        v1981 = (__int64)v1811;
        if ( v1809 == v1811 )
        {
          goto LABEL_2831;
        }
LABEL_2740:
        if ( *v1810 < 0 )
        {
          goto LABEL_2811;
        }
        v1812 = v1809[1] - *v1809;
        v1813 = *((_QWORD *)v1979 + 4) + *v1809;
        if ( v64 != 43 )
        {
          *(_DWORD *)(v20 + 2120) += v1812;
          v1814 = v1813;
          v1815 = *(_DWORD *)(v20 + 2100);
          v1816 = (const char *)v1813;
          v1817 = *(_QWORD *)(v20 + 2104);
          v1818 = v1813 + v1812;
          if ( v1813 < v1818 )
          {
            do
            {
              _mm_prefetch(v1816, 0);
              v1816 += 64;
            }
            while ( (unsigned __int64)v1816 < v1818 );
          }
          v1819 = *(_QWORD *)(v20 + 2104);
          v1820 = v1812 >> 7;
          if ( v1812 >> 7 )
          {
            do
            {
              v1821 = 8LL;
              do
              {
                v1822 = *(_QWORD *)(v1814 + 8) ^ __ROL8__(*(_QWORD *)v1814 ^ v1819, v1815);
                v1814 += 16LL;
                v1819 = __ROL8__(v1822, v1815);
                --v1821;
              }
              while ( v1821 );
              v1823 = (__ROL8__(v1817 ^ (v1814 - v1813), 17) ^ v1817 ^ (v1814 - v1813))
                    * (unsigned __int128)0x7010008004002001uLL;
              v2111 = *((_QWORD *)&v1823 + 1);
              v1815 = ((unsigned __int8)(v1823 ^ BYTE8(v1823)) ^ (unsigned __int8)v1815) & 0x3F;
              if ( !v1815 )
              {
                LOBYTE(v1815) = 1;
              }
              --v1820;
            }
            while ( v1820 );
            v20 = v1984;
            v1810 = (int *)v1982;
            v1811 = (unsigned int *)v1981;
          }
          v1824 = 1LL;
          v1825 = v1812 & 0x7F;
          if ( v1825 >= 8 )
          {
            v1826 = (unsigned __int64)(v1812 & 0x7F) >> 3;
            do
            {
              v1819 = __ROL8__(*(_QWORD *)v1814 ^ v1819, v1815);
              v1814 += 8LL;
              v1825 -= 8;
              --v1826;
            }
            while ( v1826 );
          }
          if ( v1825 )
          {
            do
            {
              v1827 = *(unsigned __int8 *)v1814++;
              v1819 = __ROL8__(v1827 ^ v1819, v1815);
              --v1825;
            }
            while ( v1825 );
            v1810 = (int *)v1982;
          }
          for ( m = v1819; ; LODWORD(v1819) = m ^ v1819 )
          {
            m >>= 31;
            if ( !m )
            {
              break;
            }
          }
          v1829 = v1819 & 0x7FFFFFFF;
          goto LABEL_2799;
        }
        v1829 = sub_140BED680(v20, (__int64 *)(*((_QWORD *)v1979 + 4) + *v1809), v1812);
        *(_DWORD *)(v20 + 2120) += 8 * v1812;
        if ( (*(_DWORD *)(v20 + 2524) & 0x800) == 0 )
        {
          goto LABEL_2799;
        }
        v1830 = *(_BYTE *)(v1813 - 1);
        if ( *(_BYTE *)(v1813 - 6) == 76
          && *(_BYTE *)(v1813 - 5) == 0x87
          && !*(_BYTE *)(v1813 - 4)
          && *(_BYTE *)(v1813 - 3) == 0x98
          && *(_BYTE *)(v1813 - 2) == 0xC3
          && (v1830 == -112 || v1830 == -15) )
        {
          v1831 = *(volatile signed __int32 **)(v20 + 1240);
          while ( 1 )
          {
            _disable();
            if ( !_interlockedbittestandset(v1831, (*(_DWORD *)(v20 + 2520) >> 9) & 0x1F) )
            {
              break;
            }
            _enable();
            _mm_pause();
          }
          CurrentPrcb = *(struct _KPRCB **)(v20 + 2304);
          v1833 = 38LL;
          v1834 = 304;
          v1835 = CurrentPrcb;
          v1824 = 1LL;
          do
          {
            *(_QWORD *)&v1835->MxCsr = 0LL;
            v1834 -= 8;
            v1835 = (struct _KPRCB *)((char *)v1835 + 8);
            --v1833;
          }
          while ( v1833 );
          if ( v1834 )
          {
            v1833 = 0xFFFFFFFFLL;
            do
            {
              LOBYTE(v1835->MxCsr) = 0;
              v1835 = (struct _KPRCB *)((char *)v1835 + 1);
              --v1834;
            }
            while ( v1834 );
          }
          *(_OWORD *)&CurrentPrcb->NextThread = *(_OWORD *)(v20 + 2152);
          *(_OWORD *)&CurrentPrcb->NestingLevel = *(_OWORD *)(v20 + 2168);
          *(_OWORD *)&CurrentPrcb->ProcessorState.SpecialRegisters.KernelDr0 = *(_OWORD *)(v20 + 2184);
          v2045 = 303;
          v2046 = CurrentPrcb;
          LOWORD(CurrentPrcb->NextThread) = v20 + 2220;
          v1836 = (unsigned __int64)(v20 + 2220) >> 16;
          v2103 = v20 + 2220;
          HIWORD(CurrentPrcb->NextThread) = v1836;
          LODWORD(CurrentPrcb->IdleThread) = (unsigned __int64)(v20 + 2220) >> 32;
          __sidt(v2065);
          __lidt(&v2045);
          *(_BYTE *)(v1813 - 1) = -15;
          if ( *(_BYTE *)(v1813 - 1) != 0xF1 )
          {
            goto LABEL_2783;
          }
          if ( (*(_DWORD *)(v20 + 2524) & 0x20000) == 0 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v1836 = v20 - 0x5C5FC0A76E374B18LL;
            **(_QWORD **)(v20 + 1208) = v20 - 0x5C5FC0A76E374B18LL;
            **(_QWORD **)(v20 + 1216) = CurrentPrcb;
            **(_QWORD **)(v20 + 1224) = v1813;
            **(_QWORD **)(v20 + 1232) = 275LL;
          }
          ((void (__fastcall *)(unsigned __int64, struct _KPRCB *, __int64, __int64))(v1813 - 1))(
            v1836,
            CurrentPrcb,
            v1833,
            1LL);
          if ( (*(_DWORD *)(v20 + 2524) & 0x20000) == 0 )
          {
            **(_QWORD **)(v20 + 1208) = 0xA3A03F5891C8B4E8uLL;
            **(_QWORD **)(v20 + 1216) = 0LL;
            **(_QWORD **)(v20 + 1224) = 0LL;
            **(_QWORD **)(v20 + 1232) = 0LL;
          }
          v1824 = 1LL;
          if ( *(_BYTE *)(v1813 - 1) == 0xF1 )
          {
            *(_BYTE *)(v1813 - 1) = -112;
            v1814 = *(_BYTE *)(v1813 - 1) == 0x90;
          }
          else
          {
LABEL_2783:
            v1814 = 0LL;
          }
          __lidt(v2065);
          _InterlockedAnd(*(volatile signed __int32 **)(v20 + 1240), ~(1 << ((*(_DWORD *)(v20 + 2520) >> 9) & 0x1F)));
          _enable();
          if ( (_DWORD)v1814 )
          {
LABEL_2799:
            if ( v1829 == (*v1810 & 0x7FFFFFFF) )
            {
              goto LABEL_2810;
            }
            v1844 = v1812;
            if ( !v1812 || (*(_DWORD *)(v20 + 2524) & 0x40) == 0 )
            {
              goto LABEL_2817;
            }
            v1845 = KeGetCurrentIrql();
            v1846 = v1813 & 0xFFFFFFFFFFFFF000uLL;
            v1847 = (v1844 + v1813 - 1) | 0xFFF;
            v1848 = (v1813 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_2803:
            __writecr8(2uLL);
            while ( 1 )
            {
              v1849 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, unsigned __int64))(v20 + 1128))(
                        v1846,
                        0LL,
                        v1814,
                        v1824);
              if ( v1849 == -1073741267 )
              {
                if ( v1845 <= 1u )
                {
                  __writecr8(v1845);
                  goto LABEL_2803;
                }
              }
              else if ( v1849 < 0 )
              {
                __writecr8(v1845);
                v1809 = (unsigned int *)v1986;
                v1810 = (int *)v1982;
                v1811 = (unsigned int *)v1981;
LABEL_2817:
                v1851 = (unsigned int)*v1810;
                LODWORD(v1851) = v1851 & 0x7FFFFFFF;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1851 ^ v1829;
                }
                i9 = 0;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  v1852 = (int *)v1979;
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = (char *)v1852 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *v1852;
                  *(_QWORD *)(v20 + 2360) = v1813;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v1853 = *(_DWORD *)(v20 + 2520);
                  if ( (v1853 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1853 & 1) != 0 )
                  {
                    v1854 = *(unsigned int *)(v20 + 2676);
                    v1855 = *(_QWORD *)(v20 + 2104);
                    v1856 = *(_QWORD *)(v20 + 2680);
                    v1857 = (_QWORD *)(v1854 + v20);
                    v1858 = v1854 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1854) >> 3);
                    while ( v1857 != (_QWORD *)v1858 )
                    {
                      *v1857 ^= v1856;
                      v1856 = ((v1855 ^ *v1857++) + __ROR8__(v1856, v1856 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v1856 != *(_QWORD *)(v20 + 2688) )
                    {
                      v1859 = *(_DWORD *)(v20 + 2052);
                      v1860 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v1860 = v20;
                      *(_DWORD *)(v1860 + 16) = v1859;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1856 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v1856, 256LL);
                    }
                  }
                }
                goto LABEL_2811;
              }
              v1846 += 4096LL;
              v1848 += 4096LL;
              if ( v1848 == v1847 )
              {
                __writecr8(v1845);
                v1809 = (unsigned int *)v1986;
                v1810 = (int *)v1982;
                v1811 = (unsigned int *)v1981;
LABEL_2810:
                i9 = 0;
LABEL_2811:
                ++v1810;
                v1809 += 3;
                v1982 = (__int64)v1810;
                v1986 = (unsigned __int64)v1809;
                v1850 = v1809 == v1811;
                if ( v1809 >= v1811 )
                {
LABEL_2814:
                  if ( !v1850 )
                  {
                    v32 = (__int64)((__int64)v1809 - v1989) / 12;
                    goto LABEL_2877;
                  }
                  v42 = v1979;
LABEL_2831:
                  v1861 = *(_QWORD *)(v20 + 1336);
                  v1862 = KeGetCurrentIrql();
                  __writecr8(0xFuLL);
                  (*(void (__fastcall **)(__int64))(v20 + 352))(v1861);
                  v1863 = **(unsigned int ***)(v20 + 1568);
                  v1864 = v1863 + 4;
                  v1865 = *((_BYTE *)v1863 + 12);
                  v1866 = (unsigned __int64)&v1863[6 * *v1863 + 4];
                  do
                  {
                    v1867 = 24LL;
                    v1868 = v42 + 24;
                    v1869 = v1864;
                    do
                    {
                      v1870 = *(_QWORD *)v1869;
                      v1869 += 2;
                      v1871 = *(_QWORD *)v1868;
                      v1868 += 8;
                      if ( v1870 != v1871 )
                      {
                        goto LABEL_2839;
                      }
                      v1867 = (unsigned int)(v1867 - 8);
                    }
                    while ( (unsigned int)v1867 >= 8 );
                    if ( !(_DWORD)v1867 )
                    {
                      break;
                    }
                    while ( 1 )
                    {
                      v1872 = *(_BYTE *)v1869;
                      v1869 = (unsigned int *)((char *)v1869 + 1);
                      v1873 = *v1868++;
                      if ( v1872 != v1873 )
                      {
                        break;
                      }
                      v53 = (_DWORD)v1867 == 1;
                      v1867 = (unsigned int)(v1867 - 1);
                      if ( v53 )
                      {
                        goto LABEL_2840;
                      }
                    }
LABEL_2839:
                    v1864 += 6;
                  }
                  while ( (unsigned __int64)v1864 < v1866 );
LABEL_2840:
                  (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v20 + 416))(
                    *(_QWORD *)(v20 + 1336),
                    v1867,
                    v1868,
                    v1869);
                  __writecr8(v1862);
                  if ( !v1865 )
                  {
                    goto LABEL_3013;
                  }
                  if ( (*(_DWORD *)(v20 + 2524) & 0x10) != 0 && !*(_DWORD *)(v20 + 2328) )
                  {
                    v1874 = v42 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    if ( !v42 )
                    {
                      v1874 = 0LL;
                    }
                    *(_QWORD *)(v20 + 2344) = v1874;
                    if ( v42 )
                    {
                      v1875 = *(int *)v42;
                    }
                    else
                    {
                      v1875 = 0LL;
                    }
                    *(_QWORD *)(v20 + 2352) = v1875;
                    *(_QWORD *)(v20 + 2360) = 1LL;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v1876 = *(_DWORD *)(v20 + 2520);
                    if ( (v1876 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1876 & 1) != 0 )
                    {
                      v1877 = *(unsigned int *)(v20 + 2676);
                      v1878 = *(_QWORD *)(v20 + 2104);
                      v1879 = *(_QWORD *)(v20 + 2680);
                      v1880 = (_QWORD *)(v1877 + v20);
                      v1881 = v1877 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1877) >> 3);
                      while ( v1880 != (_QWORD *)v1881 )
                      {
                        *v1880 ^= v1879;
                        v1879 = ((v1878 ^ *v1880++) + __ROR8__(v1879, v1879 & 0x3F)) ^ 0xEFA;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v1879 != *(_QWORD *)(v20 + 2688) )
                      {
                        v1882 = *(_DWORD *)(v20 + 2052);
                        v1883 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v1883 = v20;
                        *(_DWORD *)(v1883 + 16) = v1882;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1879 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v1879, 256LL);
                      }
                    }
                  }
                  if ( *((_QWORD *)v42 + 3) != 1LL )
                  {
LABEL_3013:
                    if ( v1864 == (unsigned int *)v1866 && !*(_DWORD *)(v20 + 2328) )
                    {
                      v1884 = v42 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                      if ( !v42 )
                      {
                        v1884 = 0LL;
                      }
                      *(_QWORD *)(v20 + 2344) = v1884;
                      if ( v42 )
                      {
                        v1885 = *(int *)v42;
                      }
                      else
                      {
                        v1885 = 0LL;
                      }
                      *(_QWORD *)(v20 + 2352) = v1885;
                      *(_QWORD *)(v20 + 2360) = v1864;
                      *(_DWORD *)(v20 + 2328) = 1;
                      v1886 = *(_DWORD *)(v20 + 2520);
                      if ( (v1886 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1886 & 1) != 0 )
                      {
                        v1887 = *(unsigned int *)(v20 + 2676);
                        v1888 = *(_QWORD *)(v20 + 2104);
                        v1889 = *(_QWORD *)(v20 + 2680);
                        v1890 = (_QWORD *)(v1887 + v20);
                        v1891 = v1887
                              + v20
                              + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1887) >> 3);
                        while ( v1890 != (_QWORD *)v1891 )
                        {
                          *v1890 ^= v1889;
                          v1889 = ((v1888 ^ *v1890++) + __ROR8__(v1889, v1889 & 0x3F)) ^ 0xEFA;
                        }
                        *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                        if ( v1889 != *(_QWORD *)(v20 + 2688) )
                        {
                          v1892 = *(_DWORD *)(v20 + 2052);
                          v1893 = *(_QWORD *)(v20 + 1416);
                          *(_QWORD *)v1893 = v20;
                          *(_DWORD *)(v1893 + 16) = v1892;
                          if ( !*(_DWORD *)(v20 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1889 ^ *(_QWORD *)(v20 + 2688);
                          }
                          sub_140BED384(v20, 0LL, v1889, 256LL);
                        }
                      }
                    }
                  }
                  v32 = 0LL;
LABEL_2877:
                  *(_DWORD *)(v20 + 2116) = v32;
                  goto LABEL_237;
                }
                v64 = v1987;
                if ( *(_DWORD *)(v20 + 2120) >= *(_DWORD *)(v20 + 2124) )
                {
                  v1850 = v1809 == v1811;
                  goto LABEL_2814;
                }
                goto LABEL_2740;
              }
            }
          }
        }
        else
        {
          v1824 = 1LL;
        }
        if ( !*(_DWORD *)(v20 + 2328) )
        {
          v1837 = (int *)v1979;
          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v20 + 2344) = (char *)v1837 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v20 + 2352) = *v1837;
          *(_QWORD *)(v20 + 2360) = v1813 - 6;
          *(_DWORD *)(v20 + 2328) = 1;
          v1838 = *(_DWORD *)(v20 + 2520);
          if ( (v1838 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1838 & 1) != 0 )
          {
            v1839 = *(unsigned int *)(v20 + 2676);
            v1840 = *(_QWORD *)(v20 + 2104);
            v1814 = *(_QWORD *)(v20 + 2680);
            v1841 = (_QWORD *)(v1839 + v20);
            v1824 = v1839 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1839) >> 3);
            while ( v1841 != (_QWORD *)v1824 )
            {
              *v1841 ^= v1814;
              v1814 = ((v1840 ^ *v1841++) + __ROR8__(v1814, v1814 & 0x3F)) ^ 0xEFA;
            }
            *(_DWORD *)(v20 + 2524) &= ~0x200000u;
            if ( v1814 != *(_QWORD *)(v20 + 2688) )
            {
              v1842 = *(_DWORD *)(v20 + 2052);
              v1843 = *(_QWORD *)(v20 + 1416);
              *(_QWORD *)v1843 = v20;
              *(_DWORD *)(v1843 + 16) = v1842;
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1814 ^ *(_QWORD *)(v20 + 2688);
              }
              sub_140BED384(v20, 0LL, v1814, 256LL);
            }
          }
        }
        goto LABEL_2799;
      }
      if ( v64 != 44 )
      {
        if ( v64 == 46 )
        {
          if ( (*(_DWORD *)(v20 + 2128) & 1) == 0 )
          {
            v1693 = 0;
            v1694 = *(_QWORD *)(v20 + 1344);
            (*(void (__fastcall **)(_QWORD, unsigned __int64))(v20 + 392))((unsigned int)(v64 - 46), v32);
            if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 || (v1695 = *(_DWORD *)(v20 + 2424), v1695 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 312))(*(_QWORD *)(v20 + 2632), 0LL);
              v1696 = 0x80;
            }
            else
            {
              v1696 = 1 << v1695;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v20 + 328))(v1694, 0LL);
            if ( v1696 == (char)0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 320))(*(_QWORD *)(v20 + 2632), 0LL);
            }
            else
            {
              v1697 = *(volatile signed __int8 ***)(v20 + 1304);
              v1698 = *v1697;
              if ( *v1697 != (volatile signed __int8 *)v1697 )
              {
                v1699 = ~v1696;
                do
                {
                  _InterlockedAnd8(&v1698[*(_QWORD *)(v20 + 1736) - *(_QWORD *)(v20 + 1760)], v1699);
                  v1698 = *(volatile signed __int8 **)v1698;
                  ++v1693;
                }
                while ( v1698 != (volatile signed __int8 *)v1697 );
              }
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 336))(*(_QWORD *)(v20 + 1344), 0LL);
            (*(void (**)(void))(v20 + 400))();
            *(_DWORD *)(v20 + 2120) += v1693 << 7;
          }
          goto LABEL_238;
        }
        if ( v64 == 47 )
        {
          v2000 = *(_QWORD *)(*(_QWORD *)(v20 + 1720)
                            + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v20 + 1624))
                            + *(_QWORD *)(v20 + 1688));
          v1681 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v20 + 1168))(v2000, v32);
          if ( v1681 == 0xFFFFFFFFLL )
          {
            v2000 = 0LL;
            v1682 = *(_QWORD *)(v20 + 2512);
            if ( !v1682
              || ((*(int (__fastcall **)(__int64, __int64 *))(v20 + 1152))(v1682, &v2000) >= 0
                ? (v1683 = v2000)
                : (v1683 = 0LL, v2000 = 0LL),
                  !v1683) )
            {
              v2000 = (*(__int64 (__fastcall **)(_QWORD))(v20 + 960))(0LL);
            }
            *(_QWORD *)(v20 + 2512) = 0LL;
            v1684 = 0;
            if ( !v2000 )
            {
              goto LABEL_2532;
            }
            while ( 1 )
            {
              ++v1684;
              if ( (*(int (**)(void))(v20 + 928))() >= 0 )
              {
                (*(void (__fastcall **)(__int64, _BYTE *))(v20 + 1080))(v2000, v2150);
                v1681 = (*(__int64 (**)(void))(v20 + 1168))();
                (*(void (__fastcall **)(_BYTE *))(v20 + 1088))(v2150);
                (*(void (__fastcall **)(__int64))(v20 + 936))(v2000);
                if ( v1681 != 0xFFFFFFFFLL || v1684 > 0x100 )
                {
                  break;
                }
              }
              v2000 = (*(__int64 (__fastcall **)(__int64))(v20 + 960))(v2000);
              if ( !v2000 )
              {
                goto LABEL_2532;
              }
            }
            *(_QWORD *)(v20 + 2512) = (*(__int64 (__fastcall **)(__int64))(v20 + 1160))(v2000);
            (*(void (__fastcall **)(__int64))(v20 + 496))(v2000);
            if ( v1681 == 0xFFFFFFFFLL )
            {
LABEL_2532:
              *(_DWORD *)(v20 + 2120) += v1684 << 12;
              goto LABEL_238;
            }
          }
          if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
          {
            v1685 = *(_QWORD **)(v20 + 2760);
            LODWORD(v32) = 48;
            v1686 = 6LL;
            do
            {
              v32 = (unsigned int)(v32 - 8);
              *v1685 = *(_QWORD *)v42;
              v42 += 8;
              ++v1685;
              --v1686;
            }
            while ( v1686 );
            for ( ; (_DWORD)v32; v32 = (unsigned int)(v32 - 1) )
            {
              v1687 = *v42++;
              *(_BYTE *)v1685 = v1687;
              v1685 = (_QWORD *)((char *)v1685 + 1);
            }
            v42 = *(char **)(v20 + 2760);
          }
          *((_QWORD *)v42 + 3) = v1681;
          v1688 = v2000;
          if ( *(_DWORD *)(v20 + 2328) )
          {
            goto LABEL_238;
          }
          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v20 + 2352) = *(int *)v42;
          *(_QWORD *)(v20 + 2360) = v1688;
          *(_DWORD *)(v20 + 2328) = 1;
          v1689 = *(_DWORD *)(v20 + 2520);
          if ( (v1689 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1689 & 1) == 0 )
          {
            goto LABEL_238;
          }
          v1690 = *(unsigned int *)(v20 + 2676);
          v1691 = *(_QWORD *)(v20 + 2104);
          v337 = *(_QWORD *)(v20 + 2680);
          v32 = v1690 + v20;
          v1692 = v1690 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1690) >> 3);
          while ( v32 != v1692 )
          {
            *(_QWORD *)v32 ^= v337;
            v337 = ((v1691 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
            v32 += 8LL;
          }
LABEL_763:
          *(_DWORD *)(v20 + 2524) &= ~0x200000u;
          if ( v337 == *(_QWORD *)(v20 + 2688) )
          {
            goto LABEL_238;
          }
          v476 = *(_DWORD *)(v20 + 2052);
          v477 = *(_QWORD *)(v20 + 1416);
          *(_QWORD *)v477 = v20;
          *(_DWORD *)(v477 + 16) = v476;
          if ( !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v337 ^ *(_QWORD *)(v20 + 2688);
          }
          goto LABEL_766;
        }
        if ( v64 != 48 )
        {
          goto LABEL_2253;
        }
        if ( !*((_DWORD *)v42 + 4) )
        {
          goto LABEL_238;
        }
        if ( (*(_DWORD *)(v20 + 2524) & 0x4000) != 0 )
        {
          v1648 = *(volatile signed __int32 **)(v20 + 1240);
          while ( 1 )
          {
            _disable();
            if ( !_interlockedbittestandset(v1648, (*(_DWORD *)(v20 + 2520) >> 9) & 0x1F) )
            {
              break;
            }
            _enable();
            _mm_pause();
          }
        }
        v1649 = (_QWORD *)*((_QWORD *)v42 + 1);
        v1650 = *((unsigned int *)v42 + 4);
        v1651 = v1649;
        *(_DWORD *)(v20 + 2120) += v1650;
        v1652 = (const char *)v1649;
        v1653 = *(_DWORD *)(v20 + 2100);
        v1654 = *(_QWORD *)(v20 + 2104);
        if ( v1649 < (_QWORD *)((char *)v1649 + v1650) )
        {
          do
          {
            _mm_prefetch(v1652, 0);
            v1652 += 64;
          }
          while ( v1652 < (const char *)v1649 + v1650 );
        }
        v1655 = *(_QWORD *)(v20 + 2104);
        v1656 = (unsigned int)v1650 >> 7;
        if ( (unsigned int)v1650 >> 7 )
        {
          do
          {
            v1657 = 8LL;
            do
            {
              v1658 = v1651[1] ^ __ROL8__(*v1651 ^ v1655, v1653);
              v1651 += 2;
              v1655 = __ROL8__(v1658, v1653);
              --v1657;
            }
            while ( v1657 );
            v1659 = (__ROL8__(v1654 ^ ((char *)v1651 - (char *)v1649), 17) ^ v1654 ^ (unsigned __int64)((char *)v1651 - (char *)v1649))
                  * (unsigned __int128)0x7010008004002001uLL;
            v2100 = *((_QWORD *)&v1659 + 1);
            v1660 = v1659 ^ BYTE8(v1659) ^ v1653;
            v32 = 0xFFFFFFFFLL;
            v1653 = v1660 & 0x3F;
            if ( !v1653 )
            {
              LOBYTE(v1653) = 1;
            }
            --v1656;
          }
          while ( v1656 );
          v20 = v1984;
        }
        else
        {
          v32 = 0xFFFFFFFFLL;
        }
        v1661 = v1650 & 0x7F;
        if ( v1661 >= 8 )
        {
          v1662 = (unsigned __int64)v1661 >> 3;
          do
          {
            v1655 = __ROL8__(*v1651++ ^ v1655, v1653);
            v1661 -= 8;
            --v1662;
          }
          while ( v1662 );
        }
        for ( ; v1661; --v1661 )
        {
          v1663 = *(unsigned __int8 *)v1651;
          v1651 = (_QWORD *)((char *)v1651 + 1);
          v1655 = __ROL8__(v1663 ^ v1655, v1653);
        }
        for ( n = v1655; ; LODWORD(v1655) = n ^ v1655 )
        {
          n >>= 31;
          if ( !n )
          {
            break;
          }
        }
        v1665 = v1655 & 0x7FFFFFFF;
        v1666 = 0;
        if ( v1665 == *((_DWORD *)v42 + 5) )
        {
LABEL_2501:
          v38 = 1;
        }
        else
        {
          if ( !*(_DWORD *)v42 )
          {
            v1666 = *((_DWORD *)v42 + 6) != 0;
          }
          v32 = *((_QWORD *)v42 + 1);
          if ( *((_DWORD *)v42 + 4) )
          {
            v1667 = 64LL;
            if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
            {
              v1668 = KeGetCurrentIrql();
              v1669 = v32 & 0xFFFFFFFFFFFFF000uLL;
              v1670 = (v32 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
              v1671 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1672 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                            v1669,
                            0LL,
                            v1667,
                            v1651);
                  if ( v1672 == -1073741267 )
                  {
                    break;
                  }
                  if ( v1672 < 0 )
                  {
LABEL_2504:
                    __writecr8(v1668);
                    v42 = v1979;
                    i9 = 0;
                    goto LABEL_2505;
                  }
LABEL_2499:
                  v1669 += 4096LL;
                  v1671 += 4096LL;
                  if ( v1671 == v1670 )
                  {
                    __writecr8(v1668);
                    i9 = 0;
                    goto LABEL_2501;
                  }
                }
                if ( v1666 )
                {
                  goto LABEL_2504;
                }
                if ( v1668 > 1u )
                {
                  goto LABEL_2499;
                }
                __writecr8(v1668);
              }
            }
          }
LABEL_2505:
          if ( !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v1665;
          }
          v1673 = *((_QWORD *)v42 + 1);
          v38 = 1;
          if ( !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *(int *)v42;
            *(_QWORD *)(v20 + 2360) = v1673;
            *(_DWORD *)(v20 + 2328) = 1;
            v1674 = *(_DWORD *)(v20 + 2520);
            if ( (v1674 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1674 & 1) != 0 )
            {
              v1675 = *(unsigned int *)(v20 + 2676);
              v1676 = *(_QWORD *)(v20 + 2104);
              v1677 = *(_QWORD *)(v20 + 2680);
              v32 = v1675 + v20;
              v1678 = v1675 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1675) >> 3);
              while ( v32 != v1678 )
              {
                *(_QWORD *)v32 ^= v1677;
                v1677 = ((v1676 ^ *(_QWORD *)v32) + __ROR8__(v1677, v1677 & 0x3F)) ^ 0xEFA;
                v32 += 8LL;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v1677 != *(_QWORD *)(v20 + 2688) )
              {
                v1679 = *(_DWORD *)(v20 + 2052);
                v1680 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1680 = v20;
                *(_DWORD *)(v1680 + 16) = v1679;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1677 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1677, 256LL);
              }
            }
          }
        }
        if ( (*(_DWORD *)(v20 + 2524) & 0x4000) != 0 )
        {
          v32 = *(_QWORD *)(v20 + 1240);
          _InterlockedAnd((volatile signed __int32 *)v32, ~(1 << ((*(_DWORD *)(v20 + 2520) >> 9) & 0x1F)));
          _enable();
        }
        goto LABEL_238;
      }
      v1700 = (_QWORD *)*((_QWORD *)v42 + 1);
      v1701 = v20;
      v1702 = *((unsigned int *)v42 + 4);
      v1703 = v1700;
      *(_DWORD *)(v20 + 2120) += v1702;
      v1704 = (const char *)v1700;
      v1705 = *(_DWORD *)(v20 + 2100);
      v1706 = *(_QWORD *)(v20 + 2104);
      v1989 = v20;
      if ( v1700 < (_QWORD *)((char *)v1700 + v1702) )
      {
        do
        {
          _mm_prefetch(v1704, 0);
          v1704 += 64;
        }
        while ( v1704 < (const char *)v1700 + v1702 );
      }
      v1707 = v1706;
      v1708 = (unsigned int)v1702 >> 7;
      v32 = 1LL;
      if ( (unsigned int)v1702 >> 7 )
      {
        do
        {
          v1709 = 8LL;
          do
          {
            v1710 = v1703[1] ^ __ROL8__(*v1703 ^ v1707, v1705);
            v1703 += 2;
            v1707 = __ROL8__(v1710, v1705);
            --v1709;
          }
          while ( v1709 );
          v1711 = (__ROL8__(v1706 ^ ((char *)v1703 - (char *)v1700), 17) ^ v1706 ^ ((char *)v1703 - (char *)v1700))
                * (unsigned __int128)0x7010008004002001uLL;
          v2101 = *((_QWORD *)&v1711 + 1);
          v1712 = v1711 ^ BYTE8(v1711) ^ v1705;
          v32 = 1LL;
          v1705 = v1712 & 0x3F;
          if ( !v1705 )
          {
            LOBYTE(v1705) = 1;
          }
          --v1708;
        }
        while ( v1708 );
        v20 = v1984;
        v1701 = v1989;
      }
      v1713 = v1702 & 0x7F;
      if ( (unsigned int)v1713 >= 8 )
      {
        v1714 = (unsigned __int64)(unsigned int)v1713 >> 3;
        do
        {
          v1707 = __ROL8__(*v1703++ ^ v1707, v1705);
          v1713 = (unsigned int)(v1713 - 8);
          --v1714;
        }
        while ( v1714 );
      }
      if ( (_DWORD)v1713 )
      {
        do
        {
          v1715 = *(unsigned __int8 *)v1703;
          v1703 = (_QWORD *)((char *)v1703 + 1);
          v1707 = __ROL8__(v1715 ^ v1707, v1705);
          v1713 = (unsigned int)(v1713 - 1);
        }
        while ( (_DWORD)v1713 );
        v20 = v1984;
      }
      for ( ii = v1707; ; LODWORD(v1707) = ii ^ v1707 )
      {
        ii >>= 31;
        if ( !ii )
        {
          break;
        }
      }
      v1717 = v1707 & 0x7FFFFFFF;
      if ( v1717 == *((_DWORD *)v42 + 5) )
      {
LABEL_2591:
        i9 = 0;
      }
      else
      {
        if ( !*(_DWORD *)v42 && *((_DWORD *)v42 + 6) )
        {
          i9 = 1;
        }
        v1718 = *((unsigned int *)v42 + 4);
        v32 = *((_QWORD *)v42 + 1);
        if ( *((_DWORD *)v42 + 4) )
        {
          v1713 = 64LL;
          if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
          {
            v1719 = KeGetCurrentIrql();
            __writecr8(2uLL);
            v1720 = v32 & 0xFFFFFFFFFFFFF000uLL;
            v1989 = (v32 + v1718 - 1) | 0xFFF;
            v1721 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v1722 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                          v1720,
                          0LL,
                          v1713,
                          v1703);
                if ( v1722 == -1073741267 )
                {
                  break;
                }
                if ( v1722 < 0 )
                {
LABEL_2611:
                  __writecr8(v1719);
                  v42 = v1979;
                  goto LABEL_2612;
                }
LABEL_2589:
                v1720 += 4096LL;
                v1721 += 4096LL;
                if ( v1721 == v1989 )
                {
                  __writecr8(v1719);
                  v42 = v1979;
                  goto LABEL_2591;
                }
              }
              if ( i9 )
              {
                goto LABEL_2611;
              }
              if ( v1719 > 1u )
              {
                goto LABEL_2589;
              }
              __writecr8(v1719);
              __writecr8(2uLL);
            }
          }
        }
LABEL_2612:
        i9 = 0;
        if ( !*(_DWORD *)(v20 + 2328) )
        {
          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1717 ^ (unsigned __int64)*((unsigned int *)v42 + 5);
        }
        v1734 = *((_QWORD *)v42 + 1);
        if ( !*(_DWORD *)(v20 + 2328) )
        {
          v38 = 1;
          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v20 + 2352) = *(int *)v42;
          *(_QWORD *)(v20 + 2360) = v1734;
          *(_DWORD *)(v20 + 2328) = 1;
          v1735 = *(_DWORD *)(v20 + 2520);
          if ( (v1735 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1735 & 1) != 0 )
          {
            v1736 = *(unsigned int *)(v20 + 2676);
            v1737 = *(_QWORD *)(v20 + 2104);
            v1713 = *(_QWORD *)(v20 + 2680);
            v32 = v1736 + v20;
            v1703 = (_QWORD *)(v1736 + v20 + 8
                                           * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1736) >> 3));
            while ( (_QWORD *)v32 != v1703 )
            {
              *(_QWORD *)v32 ^= v1713;
              v1713 = ((v1737 ^ *(_QWORD *)v32) + __ROR8__(v1713, v1713 & 0x3F)) ^ 0xEFA;
              v32 += 8LL;
            }
            *(_DWORD *)(v20 + 2524) &= ~0x200000u;
            if ( v1713 != *(_QWORD *)(v20 + 2688) )
            {
              v1738 = *(_DWORD *)(v20 + 2052);
              v1739 = *(_QWORD *)(v20 + 1416);
              *(_QWORD *)v1739 = v20;
              *(_DWORD *)(v1739 + 16) = v1738;
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1713 ^ *(_QWORD *)(v20 + 2688);
              }
              sub_140BED384(v20, 0LL, v1713, 256LL);
            }
          }
          goto LABEL_2593;
        }
      }
      v38 = 1;
LABEL_2593:
      if ( (*((_DWORD *)v42 + 8) & 1) == 0 )
      {
        goto LABEL_238;
      }
      v1723 = *((_QWORD *)v42 + 3);
      v1724 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v20 + 520);
      v1981 = v1723;
      v1725 = v1724(v1723, v32, v1713, v1703);
      v1726 = v1725 + *(unsigned __int16 *)(v1725 + 20) + 24LL;
      v1982 = v1726 + 40LL * *(unsigned __int16 *)(v1725 + 6);
      if ( v1726 == v1982 )
      {
        goto LABEL_238;
      }
      v1727 = *(_DWORD *)(v20 + 2116);
      v32 = 0LL;
      if ( !v1727 )
      {
        *(_DWORD *)(v20 + 2116) = 4096;
        v1727 = 4096;
      }
      if ( v1723 == *(_QWORD *)(v20 + 1504) || (LODWORD(v1985) = 0, v1723 == *(_QWORD *)(v20 + 1512)) )
      {
        LODWORD(v1985) = 1;
      }
      v1728 = v1985;
      while ( 1 )
      {
        v1729 = *(_DWORD *)(v1726 + 16);
        v1730 = *(_DWORD *)(v1726 + 12);
        if ( v1729 <= *(_DWORD *)(v1726 + 8) )
        {
          v1729 = *(_DWORD *)(v1726 + 8);
        }
        v1731 = (v1729 + v1730 + 4095) & 0xFFFFF000;
        if ( v1727 < v1731 )
        {
          break;
        }
LABEL_2636:
        v1726 += 40LL;
        if ( v1726 == v1982 )
        {
          goto LABEL_2637;
        }
      }
      if ( (*(_DWORD *)(v1726 + 36) & 0x2000000) != 0 )
      {
        goto LABEL_2635;
      }
      v1732 = *(_DWORD *)v1726;
      if ( *(_DWORD *)v1726 == 1414090313 )
      {
        if ( *(_DWORD *)(v1726 + 4) != 1195525195 )
        {
LABEL_2607:
          if ( v1732 != 1095914053 || *(_WORD *)(v1726 + 4) != 16724 )
          {
            goto LABEL_2609;
          }
        }
        goto LABEL_2635;
      }
      if ( v1732 != 1162297680 )
      {
        goto LABEL_2607;
      }
      v1740 = *(_WORD *)(v1726 + 4);
      if ( v1740 == 30839 || v1740 == 29303 || v1740 == 30583 )
      {
        goto LABEL_2635;
      }
LABEL_2609:
      if ( v1701 )
      {
        v1733 = *(char **)(v1701 + 2384);
        *((_QWORD *)&v2053 + 1) = *(_QWORD *)(v1701 + 2392);
        v2054 = *(_OWORD *)(v1701 + 2400);
        *(_QWORD *)&v2053 = v1733;
      }
      else
      {
        v2053 = *(_OWORD *)VfExcludeSections;
        v2054 = *(_OWORD *)off_140E0A158;
        v1733 = VfExcludeSections[0];
      }
      v1741 = 7;
      v1742 = (char *)v1726;
      while ( 1 )
      {
        v1743 = *v1742++;
        v1744 = *v1733++;
        if ( v1743 != v1744 )
        {
          break;
        }
        if ( !--v1741 )
        {
          goto LABEL_2634;
        }
      }
      v1745 = (char *)*((_QWORD *)&v2053 + 1);
      v1746 = 8;
      v1747 = (char *)v1726;
      do
      {
        v1748 = *(_QWORD *)v1747;
        v1747 += 8;
        v1749 = *(_QWORD *)v1745;
        v1745 += 8;
        if ( v1748 != v1749 )
        {
          goto LABEL_2647;
        }
        v1746 -= 8;
      }
      while ( v1746 >= 8 );
      if ( !v1746 )
      {
LABEL_2634:
        v32 = 0LL;
        goto LABEL_2635;
      }
      while ( 1 )
      {
        v1750 = *v1747++;
        v1751 = *v1745++;
        if ( v1750 != v1751 )
        {
          break;
        }
        if ( !--v1746 )
        {
          goto LABEL_2634;
        }
      }
LABEL_2647:
      v1752 = (char *)v2054;
      v1753 = 4;
      v1754 = (char *)v1726;
      while ( 1 )
      {
        v1755 = *v1754++;
        v1756 = *v1752++;
        if ( v1755 != v1756 )
        {
          break;
        }
        if ( !--v1753 )
        {
          goto LABEL_2634;
        }
      }
      v1757 = (char *)*((_QWORD *)&v2054 + 1);
      v1758 = 6LL;
      v1759 = v1726;
      while ( 1 )
      {
        v1760 = *(_BYTE *)v1759++;
        v1761 = *v1757++;
        if ( v1760 != v1761 )
        {
          break;
        }
        v53 = (_DWORD)v1758 == 1;
        v1758 = (unsigned int)(v1758 - 1);
        if ( v53 )
        {
          goto LABEL_2634;
        }
      }
      v1762 = *(_DWORD *)(v1726 + 36);
      v32 = 0LL;
      if ( v1762 < 0 || (v1762 & 0x20000000) == 0 )
      {
LABEL_2635:
        v1727 = v1731;
        goto LABEL_2636;
      }
      if ( v1728 && *(_DWORD *)v1726 != 778396769 && *(_DWORD *)v1726 != 1162297680 )
      {
        v38 = 0;
      }
      if ( v1727 < v1730 )
      {
        v1727 = v1730;
      }
      while ( 2 )
      {
        v1763 = v1727 + v1723;
        if ( (*(_BYTE *)(v1701 + 2203) & 4) != 0 )
        {
          __asm { xbegin  $+6 }
          __asm { xend }
          v1759 = 1LL;
          ++*(_DWORD *)(v1701 + 2140);
          *(_DWORD *)(v1701 + 2120) += 256;
LABEL_2682:
          v1772 = *(_DWORD *)(v1701 + 2124);
          v1727 += 4096;
          if ( v1727 >= v1731 )
          {
            if ( *(_DWORD *)(v1701 + 2120) < v1772 )
            {
              v1723 = v1981;
              v38 = 1;
              goto LABEL_2636;
            }
LABEL_2637:
            v20 = v1984;
            if ( v1726 == v1982 && v1727 >= v1731 )
            {
              i9 = 0;
              *(_DWORD *)(v1701 + 2116) = 0;
              goto LABEL_237;
            }
            *(_DWORD *)(v1701 + 2116) = v1727;
LABEL_466:
            i9 = 0;
            goto LABEL_237;
          }
          if ( *(_DWORD *)(v1701 + 2120) >= v1772 )
          {
            goto LABEL_2637;
          }
          v1723 = v1981;
          continue;
        }
        break;
      }
      if ( v38 )
      {
        v1764 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, unsigned __int64))(v1701 + 1104))(
                  &v2068,
                  v1763,
                  v1759,
                  v1758);
        v32 = 0LL;
        if ( v1764 < 0 )
        {
          if ( v1764 == -1073741819 )
          {
            v1765 = (int *)v1979;
            if ( ((*((_DWORD *)v1979 + 8) & 4) == 0 || *(int *)(v1726 + 36) < 0) && !*(_DWORD *)(v1701 + 2328) )
            {
              v1759 = 1LL;
              *(_QWORD *)(v1701 + 2336) = v1701 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v1701 + 2344) = (char *)v1765 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v1701 + 2352) = *v1765;
              *(_QWORD *)(v1701 + 2360) = v1763;
              *(_DWORD *)(v1701 + 2328) = 1;
              v1766 = *(_DWORD *)(v1701 + 2520);
              if ( (v1766 & 0x20000000) == 0 && (*(_DWORD *)(v1701 + 2524) & 0x200000) != 0 && (v1766 & 1) != 0 )
              {
                v1767 = *(unsigned int *)(v1701 + 2676);
                v1768 = *(_QWORD *)(v1701 + 2104);
                v1759 = *(_QWORD *)(v1701 + 2680);
                v1769 = (_QWORD *)(v1767 + v1701);
                v1758 = v1767 + v1701 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v1701 + 2052) - v1767) >> 3);
                while ( v1769 != (_QWORD *)v1758 )
                {
                  *v1769 ^= v1759;
                  v1759 = ((v1768 ^ *v1769++) + __ROR8__(v1759, v1759 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v1701 + 2524) &= ~0x200000u;
                if ( v1759 != *(_QWORD *)(v1701 + 2688) )
                {
                  v1770 = *(_QWORD *)(v1701 + 1416);
                  v1771 = *(_DWORD *)(v1701 + 2052);
                  *(_QWORD *)v1770 = v1701;
                  *(_DWORD *)(v1770 + 16) = v1771;
                  if ( !*(_DWORD *)(v1701 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v1701 + 1416) + 24LL) = v1759 ^ *(_QWORD *)(v1701 + 2688);
                  }
                  sub_140BED384(v1701, 0LL, v1759, 256LL);
                }
                v32 = 0LL;
              }
            }
          }
          goto LABEL_2682;
        }
      }
      else
      {
        v2068 = 0LL;
        v2070 = 0;
        v2072 = 4096;
        v2069 = 8 * ((((unsigned __int64)(v1763 & 0xFFF) + 0x1FFF) >> 12) + 6);
        v2071 = v1763 & 0xFFFFFFFFFFFFF000uLL;
        v2073 = v1763 & 0xFFF;
        v2074 = (unsigned __int64)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned __int64))(v1701 + 1112))(
                                    v1763,
                                    0LL,
                                    4095LL,
                                    v1758) >> 12;
      }
      ++*(_DWORD *)(v1701 + 2144);
      *(_QWORD *)(v1701 + 2736) = v2071 + v2073;
      *(_QWORD *)(v1701 + 2728) = v1979;
      v1773 = KeGetCurrentIrql();
      __writecr8(2uLL);
      RtlInitMinimalBarrier((_DWORD *)(v1701 + 2696), **(_DWORD **)(v1701 + 1520), 0LL);
      v1701 = (*(__int64 (__fastcall **)(__int64, __int64))(v1701 + 1096))(
                v1701 + *(unsigned int *)(v1701 + 2068),
                v1701);
      __writecr8(v1773);
      v32 = 0LL;
      if ( v38 )
      {
        (*(void (__fastcall **)(__int64 *, _QWORD))(v1701 + 1120))(&v2068, 0LL);
        v32 = 0LL;
      }
      *(_DWORD *)(v1701 + 2120) += 81920;
      goto LABEL_2682;
    }
    if ( v64 != 30 )
    {
      if ( v64 <= 15 )
      {
        if ( v64 == 15 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v20 + 1384) + 32LL) )
          {
            *(_DWORD *)(v20 + 2120) += 256;
            v341 = *(_QWORD *)(v20 + 1408);
            v342 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v20 + 728))(v341, v32);
            if ( v342 )
            {
              v343 = (*(__int64 (__fastcall **)(__int64))(v20 + 736))(v342);
              v344 = *((_QWORD *)v42 + 3);
              v345 = v343;
              if ( v344 )
              {
                if ( v344 != v343 && !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *(int *)v42;
                  *(_QWORD *)(v20 + 2360) = v343;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v346 = *(_DWORD *)(v20 + 2520);
                  if ( (v346 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v346 & 1) != 0 )
                  {
                    v347 = *(unsigned int *)(v20 + 2676);
                    v348 = *(_QWORD *)(v20 + 2104);
                    v349 = *(_QWORD *)(v20 + 2680);
                    v350 = (_QWORD *)(v347 + v20);
                    v351 = v347 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v347) >> 3);
                    while ( v350 != (_QWORD *)v351 )
                    {
                      *v350 ^= v349;
                      v349 = ((v348 ^ *v350++) + __ROR8__(v349, v349 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v349 != *(_QWORD *)(v20 + 2688) )
                    {
                      v352 = *(_DWORD *)(v20 + 2052);
                      v353 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v353 = v20;
                      *(_DWORD *)(v353 + 16) = v352;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v349 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v349, 256LL);
                    }
                  }
                }
              }
              else
              {
                v354 = *(_QWORD *)(v20 + 2504);
                if ( (!*(_DWORD *)(v20 + 2496) || v343 < v354 || v343 > v354 + *(unsigned int *)(v20 + 2496) - 1LL)
                  && !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *(int *)v42;
                  *(_QWORD *)(v20 + 2360) = v343;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v355 = *(_DWORD *)(v20 + 2520);
                  if ( (v355 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v355 & 1) != 0 )
                  {
                    v356 = *(unsigned int *)(v20 + 2676);
                    v357 = *(_QWORD *)(v20 + 2104);
                    v358 = *(_QWORD *)(v20 + 2680);
                    v359 = (_QWORD *)(v356 + v20);
                    v360 = v356 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v356) >> 3);
                    while ( v359 != (_QWORD *)v360 )
                    {
                      *v359 ^= v358;
                      v358 = ((v357 ^ *v359++) + __ROR8__(v358, v358 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v358 != *(_QWORD *)(v20 + 2688) )
                    {
                      v361 = *(_DWORD *)(v20 + 2052);
                      v362 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v362 = v20;
                      *(_DWORD *)(v362 + 16) = v361;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v358 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v358, 256LL);
                    }
                  }
                }
                *((_QWORD *)v42 + 3) = v345;
              }
              (*(void (__fastcall **)(__int64, __int64))(v20 + 744))(v341, v342);
            }
          }
          goto LABEL_238;
        }
        if ( !v64 )
        {
          v309 = (_QWORD *)*((_QWORD *)v42 + 1);
          v310 = *((unsigned int *)v42 + 4);
          v311 = v309;
          *(_DWORD *)(v20 + 2120) += v310;
          v312 = (const char *)v309;
          v313 = *(_DWORD *)(v20 + 2100);
          v314 = *(_QWORD *)(v20 + 2104);
          if ( v309 < (_QWORD *)((char *)v309 + v310) )
          {
            do
            {
              _mm_prefetch(v312, 0);
              v312 += 64;
            }
            while ( v312 < (const char *)v309 + v310 );
          }
          v315 = *(_QWORD *)(v20 + 2104);
          v316 = (unsigned int)v310 >> 7;
          if ( (unsigned int)v310 >> 7 )
          {
            do
            {
              v317 = 8LL;
              do
              {
                v318 = v311[1] ^ __ROL8__(*v311 ^ v315, v313);
                v311 += 2;
                v315 = __ROL8__(v318, v313);
                --v317;
              }
              while ( v317 );
              v319 = (__ROL8__(v314 ^ ((char *)v311 - (char *)v309), 17) ^ v314 ^ (unsigned __int64)((char *)v311 - (char *)v309))
                   * (unsigned __int128)0x7010008004002001uLL;
              v2107 = *((_QWORD *)&v319 + 1);
              v320 = v319 ^ BYTE8(v319) ^ v313;
              v32 = 0xFFFFFFFFLL;
              v313 = v320 & 0x3F;
              if ( !v313 )
              {
                LOBYTE(v313) = 1;
              }
              --v316;
            }
            while ( v316 );
            v20 = v1984;
          }
          else
          {
            v32 = 0xFFFFFFFFLL;
          }
          v321 = v310 & 0x7F;
          if ( v321 >= 8 )
          {
            v322 = (unsigned __int64)v321 >> 3;
            do
            {
              v315 = __ROL8__(*v311++ ^ v315, v313);
              v321 -= 8;
              --v322;
            }
            while ( v322 );
          }
          for ( ; v321; --v321 )
          {
            v323 = *(unsigned __int8 *)v311;
            v311 = (_QWORD *)((char *)v311 + 1);
            v315 = __ROL8__(v323 ^ v315, v313);
          }
          for ( jj = v315; ; LODWORD(v315) = jj ^ v315 )
          {
            jj >>= 31;
            if ( !jj )
            {
              break;
            }
          }
          v325 = v315 & 0x7FFFFFFF;
          v326 = 0;
          if ( v325 == *((_DWORD *)v42 + 5) )
          {
            goto LABEL_237;
          }
          if ( !*(_DWORD *)v42 )
          {
            v326 = *((_DWORD *)v42 + 6) != 0;
          }
          v32 = *((_QWORD *)v42 + 1);
          if ( !*((_DWORD *)v42 + 4) || (v327 = 64LL, (*(_DWORD *)(v20 + 2524) & 0x40) == 0) )
          {
LABEL_541:
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v325;
            }
            v333 = *((_QWORD *)v42 + 1);
            v38 = 1;
            if ( *(_DWORD *)(v20 + 2328) )
            {
              goto LABEL_238;
            }
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *(int *)v42;
            *(_QWORD *)(v20 + 2360) = v333;
            *(_DWORD *)(v20 + 2328) = 1;
            v334 = *(_DWORD *)(v20 + 2520);
            if ( (v334 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v334 & 1) == 0 )
            {
              goto LABEL_238;
            }
            v335 = *(unsigned int *)(v20 + 2676);
            v336 = *(_QWORD *)(v20 + 2104);
            v337 = *(_QWORD *)(v20 + 2680);
            v32 = v335 + v20;
            v338 = v335 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v335) >> 3);
            while ( v32 != v338 )
            {
              *(_QWORD *)v32 ^= v337;
              v337 = ((v336 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
              v32 += 8LL;
            }
            goto LABEL_550;
          }
          v328 = KeGetCurrentIrql();
          v329 = v32 & 0xFFFFFFFFFFFFF000uLL;
          v330 = (v32 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
          v331 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_532:
          __writecr8(2uLL);
          while ( 1 )
          {
            v332 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                     v329,
                     0LL,
                     v327,
                     v311);
            if ( v332 == -1073741267 )
            {
              if ( v326 )
              {
                goto LABEL_540;
              }
              if ( v328 <= 1u )
              {
                __writecr8(v328);
                goto LABEL_532;
              }
            }
            else if ( v332 < 0 )
            {
LABEL_540:
              __writecr8(v328);
              v42 = v1979;
              i9 = 0;
              goto LABEL_541;
            }
            v32 = 4096LL;
            v329 += 4096LL;
            v331 += 4096LL;
            if ( v331 == v330 )
            {
              __writecr8(v328);
              goto LABEL_466;
            }
          }
        }
        if ( v64 != 1 )
        {
          if ( v64 == 4 )
          {
            if ( (*(_DWORD *)(v20 + 2128) & 1) != 0 )
            {
              goto LABEL_238;
            }
            v276 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 392);
            v277 = 0;
            v278 = *(_QWORD *)(v20 + 1344);
            v1980 = 0;
            v276((unsigned int)(v64 - 4), v32);
            if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 || (v279 = *(_DWORD *)(v20 + 2424), v279 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 312))(*(_QWORD *)(v20 + 2632), 0LL);
              LOBYTE(v38) = 0x80;
            }
            else
            {
              LOBYTE(v38) = 1 << v279;
            }
            v280 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 328);
            LODWORD(v1985) = v38;
            v280(v278, 0LL);
            v281 = *(_QWORD ***)(v20 + 1304);
            v282 = *v281;
            if ( *v281 != v281 )
            {
              do
              {
                v283 = (unsigned __int64)v282 - *(_QWORD *)(v20 + 1760);
                if ( (_BYTE)v38 != 0x80
                  && ((unsigned __int8)v38 & *(_BYTE *)(v283 + *(_QWORD *)(v20 + 1736))) != 0
                  && (*(_DWORD *)(v283 + *(_QWORD *)(v20 + 1744)) & *(_DWORD *)(v20 + 1768)) != 0
                  && !*(_DWORD *)(v20 + 2328) )
                {
                  v284 = (int *)v1979;
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = (char *)v284 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *v284;
                  *(_QWORD *)(v20 + 2360) = v283 | 1;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v285 = *(_DWORD *)(v20 + 2520);
                  if ( (v285 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v285 & 1) != 0 )
                  {
                    v286 = *(unsigned int *)(v20 + 2676);
                    v287 = *(_QWORD *)(v20 + 2104);
                    v288 = *(_QWORD *)(v20 + 2680);
                    v289 = (_QWORD *)(v286 + v20);
                    v290 = v286 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v286) >> 3);
                    while ( v289 != (_QWORD *)v290 )
                    {
                      *v289 ^= v288;
                      v288 = ((v287 ^ *v289++) + __ROR8__(v288, v288 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v288 != *(_QWORD *)(v20 + 2688) )
                    {
                      v291 = *(_DWORD *)(v20 + 2052);
                      v292 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v292 = v20;
                      *(_DWORD *)(v292 + 16) = v291;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v288 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v288, 256LL);
                    }
                  }
                }
                _InterlockedOr8((volatile signed __int8 *)(v283 + *(_QWORD *)(v20 + 1736)), v38);
                v282 = (_QWORD *)*v282;
                ++v277;
              }
              while ( v282 != v281 );
              v1980 = v277;
            }
            v293 = *(_QWORD *)(v20 + 1272);
            v1981 = KeGetCurrentIrql();
            __writecr8(0xCuLL);
            (*(void (__fastcall **)(__int64, _BYTE *))(v20 + 344))(v293, v2149);
            v294 = *(_QWORD ***)(v20 + 1264);
            v295 = *v294;
            if ( *v294 != v294 )
            {
              v296 = v38;
              v297 = (unsigned __int8)v38;
              v298 = (int *)v1979;
              v299 = ~v296;
              do
              {
                v300 = (char *)v295 - *(_QWORD *)(v20 + 1728);
                if ( (v300[*(_QWORD *)(v20 + 1736)] & v297) == 0 && !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = (char *)v298 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *v298;
                  *(_QWORD *)(v20 + 2360) = v300;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v301 = *(_DWORD *)(v20 + 2520);
                  if ( (v301 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v301 & 1) != 0 )
                  {
                    v302 = *(unsigned int *)(v20 + 2676);
                    v303 = *(_QWORD *)(v20 + 2104);
                    v304 = *(_QWORD *)(v20 + 2680);
                    v305 = (_QWORD *)(v302 + v20);
                    v306 = v302 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v302) >> 3);
                    while ( v305 != (_QWORD *)v306 )
                    {
                      *v305 ^= v304;
                      v304 = ((v303 ^ *v305++) + __ROR8__(v304, v304 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v304 != *(_QWORD *)(v20 + 2688) )
                    {
                      v307 = *(_DWORD *)(v20 + 2052);
                      v308 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v308 = v20;
                      *(_DWORD *)(v308 + 16) = v307;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v304 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v304, 256LL);
                    }
                  }
                }
                _InterlockedAnd8(&v300[*(_QWORD *)(v20 + 1736)], v299);
                v295 = (_QWORD *)*v295;
              }
              while ( v295 != v294 );
              LOBYTE(v38) = v1985;
              v277 = v1980;
            }
            (*(void (__fastcall **)(_BYTE *))(v20 + 408))(v2149);
            __writecr8((unsigned __int8)v1981);
            if ( (_BYTE)v38 == 0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 320))(*(_QWORD *)(v20 + 2632), 0LL);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 336))(*(_QWORD *)(v20 + 1344), 0LL);
            (*(void (**)(void))(v20 + 400))();
            *(_DWORD *)(v20 + 2120) += v277 << 8;
            goto LABEL_466;
          }
          if ( v64 != 5 )
          {
            if ( v64 == 7 )
            {
              (*(void (__fastcall **)(_BYTE *, _QWORD))(v20 + 432))(v2120, *((unsigned int *)v42 + 7));
              (*(void (__fastcall **)(_BYTE *, _BYTE *))(v20 + 480))(v2120, v2121);
              for ( kk = 0; kk < *((_DWORD *)v42 + 6); ++kk )
              {
                v217 = *(unsigned int *)&v42[24 * kk + 64];
                if ( (*(_BYTE *)(v20 + 2203) & 2) != 0
                  && (_DWORD)v217 == -1073741694
                  && KeGetPcr()->Prcb.Number == *(_DWORD *)(v20 + 2320) )
                {
                  v218 = *(_QWORD *)(v20 + 2312);
                }
                else
                {
                  v218 = __readmsr(v217);
                }
                v219 = *(_QWORD *)&v42[24 * kk + 48];
                v220 = *(_QWORD *)&v42[24 * kk + 56];
                v221 = v219 & v218;
                if ( v221 == v220 )
                {
                  if ( (*(_DWORD *)(v20 + 2524) & 0x200) != 0 && v219 == -1 )
                  {
                    __writemsr(v217, v221);
                  }
                }
                else
                {
                  v222 = v217 | ((unsigned __int64)*((unsigned int *)v42 + 7) << 32);
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v221 ^ v220;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v20 + 2352) = *(int *)v42;
                      *(_QWORD *)(v20 + 2360) = v222;
                      *(_DWORD *)(v20 + 2328) = 1;
                      v223 = *(_DWORD *)(v20 + 2520);
                      if ( (v223 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v223 & 1) != 0 )
                      {
                        v224 = *(unsigned int *)(v20 + 2676);
                        v225 = *(_QWORD *)(v20 + 2104);
                        v226 = *(_QWORD *)(v20 + 2680);
                        v227 = (_QWORD *)(v224 + v20);
                        v228 = v224 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v224) >> 3);
                        while ( v227 != (_QWORD *)v228 )
                        {
                          *v227 ^= v226;
                          v226 = ((v225 ^ *v227++) + __ROR8__(v226, v226 & 0x3F)) ^ 0xEFA;
                        }
                        *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                        if ( v226 != *(_QWORD *)(v20 + 2688) )
                        {
                          v229 = *(_DWORD *)(v20 + 2052);
                          v230 = *(_QWORD *)(v20 + 1416);
                          *(_QWORD *)v230 = v20;
                          *(_DWORD *)(v230 + 16) = v229;
                          if ( !*(_DWORD *)(v20 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v226 ^ *(_QWORD *)(v20 + 2688);
                          }
                          sub_140BED384(v20, 0LL, v226, 256LL);
                        }
                      }
                    }
                  }
                }
              }
              (*(void (__fastcall **)(_BYTE *))(v20 + 424))(v2121);
              v231 = *((_DWORD *)v42 + 6) << 15;
              goto LABEL_405;
            }
            if ( v64 != 8 )
            {
              if ( v64 != 10 )
              {
                if ( v64 == 13 )
                {
                  v65 = (_QWORD *)*((_QWORD *)v42 + 1);
                  v66 = *((unsigned int *)v42 + 4);
                  v67 = v65;
                  *(_DWORD *)(v20 + 2120) += v66;
                  v68 = (const char *)v65;
                  v69 = *(_DWORD *)(v20 + 2100);
                  v70 = *(_QWORD *)(v20 + 2104);
                  if ( v65 < (_QWORD *)((char *)v65 + v66) )
                  {
                    do
                    {
                      _mm_prefetch(v68, 0);
                      v68 += 64;
                    }
                    while ( v68 < (const char *)v65 + v66 );
                  }
                  v71 = *(_QWORD *)(v20 + 2104);
                  v72 = (unsigned int)v66 >> 7;
                  if ( (unsigned int)v66 >> 7 )
                  {
                    do
                    {
                      v73 = 8LL;
                      do
                      {
                        v74 = v67[1] ^ __ROL8__(*v67 ^ v71, v69);
                        v67 += 2;
                        v71 = __ROL8__(v74, v69);
                        --v73;
                      }
                      while ( v73 );
                      v75 = (__ROL8__(v70 ^ ((char *)v67 - (char *)v65), 17) ^ v70 ^ (unsigned __int64)((char *)v67 - (char *)v65))
                          * (unsigned __int128)0x7010008004002001uLL;
                      v2118 = *((_QWORD *)&v75 + 1);
                      v76 = v75 ^ BYTE8(v75) ^ v69;
                      v32 = 0xFFFFFFFFLL;
                      v69 = v76 & 0x3F;
                      if ( !v69 )
                      {
                        LOBYTE(v69) = 1;
                      }
                      --v72;
                    }
                    while ( v72 );
                    v20 = v1984;
                  }
                  else
                  {
                    v32 = 0xFFFFFFFFLL;
                  }
                  v77 = v66 & 0x7F;
                  if ( v77 >= 8 )
                  {
                    v78 = (unsigned __int64)v77 >> 3;
                    do
                    {
                      v71 = __ROL8__(*v67++ ^ v71, v69);
                      v77 -= 8;
                      --v78;
                    }
                    while ( v78 );
                  }
                  for ( ; v77; --v77 )
                  {
                    v79 = *(unsigned __int8 *)v67;
                    v67 = (_QWORD *)((char *)v67 + 1);
                    v71 = __ROL8__(v79 ^ v71, v69);
                  }
                  for ( mm = v71; ; LODWORD(v71) = mm ^ v71 )
                  {
                    mm >>= 31;
                    if ( !mm )
                    {
                      break;
                    }
                  }
                  v81 = v71 & 0x7FFFFFFF;
                  if ( v81 == *((_DWORD *)v42 + 5) )
                  {
                    goto LABEL_203;
                  }
                  _InterlockedOr(v1975, 0);
                  if ( (*((_DWORD *)v42 + 6) & 1) != 0 )
                  {
                    if ( **(_BYTE **)(v20 + 1400) )
                    {
                      goto LABEL_203;
                    }
                  }
                  v82 = *((unsigned int *)v42 + 4);
                  v32 = *((_QWORD *)v42 + 1);
                  if ( *((_DWORD *)v42 + 4) )
                  {
                    v83 = 64LL;
                    if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
                    {
                      v84 = KeGetCurrentIrql();
                      __writecr8(2uLL);
                      v85 = v32 & 0xFFFFFFFFFFFFF000uLL;
                      v86 = (v32 + v82 - 1) | 0xFFF;
                      v87 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
                      while ( 1 )
                      {
                        v88 = v84;
                        while ( 1 )
                        {
                          v89 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                                  v85,
                                  0LL,
                                  v83,
                                  v67);
                          if ( v89 != -1073741267 )
                          {
                            break;
                          }
                          if ( v84 > 1u )
                          {
                            goto LABEL_187;
                          }
                          v88 = v84;
                          __writecr8(v84);
                          __writecr8(2uLL);
                        }
                        if ( v89 < 0 )
                        {
                          break;
                        }
LABEL_187:
                        v85 += 4096LL;
                        v87 += 4096LL;
                        if ( v87 == v86 )
                        {
                          __writecr8(v88);
                          v42 = v1979;
                          i9 = 0;
LABEL_203:
                          if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) == 0 )
                          {
                            goto LABEL_237;
                          }
                          v98 = *((_DWORD *)v42 + 4);
                          if ( !v98 )
                          {
                            goto LABEL_237;
                          }
                          sub_14051A56C(v20, *((_QWORD *)v42 + 1), v98, (__int64)v2119);
                          v32 = 16LL;
                          v99 = v42 + 28;
                          v100 = v2119;
                          do
                          {
                            v101 = *(_QWORD *)v100;
                            v100 += 8;
                            v102 = *(_QWORD *)v99;
                            v99 += 8;
                            if ( v101 != v102 )
                            {
                              goto LABEL_212;
                            }
                            v32 = (unsigned int)(v32 - 8);
                          }
                          while ( (unsigned int)v32 >= 8 );
                          if ( !(_DWORD)v32 )
                          {
                            goto LABEL_236;
                          }
                          while ( 1 )
                          {
                            v103 = *v100++;
                            v104 = *v99++;
                            if ( v103 != v104 )
                            {
                              break;
                            }
                            v53 = (_DWORD)v32 == 1;
                            v32 = (unsigned int)(v32 - 1);
                            if ( v53 )
                            {
                              goto LABEL_236;
                            }
                          }
LABEL_212:
                          _InterlockedOr(v1975, 0);
                          if ( (*((_DWORD *)v42 + 6) & 1) != 0 && **(_BYTE **)(v20 + 1400) )
                          {
                            goto LABEL_236;
                          }
                          v32 = *((_QWORD *)v42 + 1);
                          if ( !*((_DWORD *)v42 + 4) )
                          {
                            goto LABEL_225;
                          }
                          v105 = 64LL;
                          if ( (*(_DWORD *)(v20 + 2524) & 0x40) == 0 )
                          {
                            goto LABEL_225;
                          }
                          v106 = KeGetCurrentIrql();
                          v107 = v32 & 0xFFFFFFFFFFFFF000uLL;
                          v108 = (v32 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                          v109 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_217:
                          __writecr8(2uLL);
                          while ( 1 )
                          {
                            v110 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, char *))(v20 + 1128))(
                                     v107,
                                     0LL,
                                     v105,
                                     v100);
                            if ( v110 == -1073741267 )
                            {
                              if ( v106 <= 1u )
                              {
                                __writecr8(v106);
                                goto LABEL_217;
                              }
                            }
                            else if ( v110 < 0 )
                            {
                              __writecr8(v106);
LABEL_225:
                              v111 = *((_QWORD *)v42 + 1);
                              if ( !*(_DWORD *)(v20 + 2328) )
                              {
                                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                                *(_QWORD *)(v20 + 2352) = *(int *)v42;
                                *(_QWORD *)(v20 + 2360) = v111;
                                *(_DWORD *)(v20 + 2328) = 1;
                                v112 = *(_DWORD *)(v20 + 2520);
                                if ( (v112 & 0x20000000) == 0
                                  && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0
                                  && (v112 & 1) != 0 )
                                {
                                  v113 = *(unsigned int *)(v20 + 2676);
                                  v114 = *(_QWORD *)(v20 + 2104);
                                  v115 = *(_QWORD *)(v20 + 2680);
                                  v32 = v113 + v20;
                                  v116 = v113
                                       + v20
                                       + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v113) >> 3);
                                  while ( v32 != v116 )
                                  {
                                    *(_QWORD *)v32 ^= v115;
                                    v115 = ((v114 ^ *(_QWORD *)v32) + __ROR8__(v115, v115 & 0x3F)) ^ 0xEFA;
                                    v32 += 8LL;
                                  }
                                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                                  if ( v115 != *(_QWORD *)(v20 + 2688) )
                                  {
                                    v117 = *(_DWORD *)(v20 + 2052);
                                    v118 = *(_QWORD *)(v20 + 1416);
                                    *(_QWORD *)v118 = v20;
                                    *(_DWORD *)(v118 + 16) = v117;
                                    if ( !*(_DWORD *)(v20 + 2328) )
                                    {
                                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v115 ^ *(_QWORD *)(v20 + 2688);
                                    }
                                    sub_140BED384(v20, 0LL, v115, 256LL);
                                  }
                                }
                              }
LABEL_236:
                              *(_DWORD *)(v20 + 2120) += 16 * *((_DWORD *)v42 + 4);
LABEL_237:
                              v38 = 1;
                              goto LABEL_238;
                            }
                            v107 += 4096LL;
                            v109 += 4096LL;
                            if ( v109 == v108 )
                            {
                              __writecr8(v106);
                              goto LABEL_236;
                            }
                          }
                        }
                      }
                      __writecr8(v88);
                      v42 = v1979;
                      i9 = 0;
                    }
                  }
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v81;
                  }
                  v90 = *((_QWORD *)v42 + 1);
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v42;
                    *(_QWORD *)(v20 + 2360) = v90;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v91 = *(_DWORD *)(v20 + 2520);
                    if ( (v91 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v91 & 1) != 0 )
                    {
                      v92 = *(unsigned int *)(v20 + 2676);
                      v93 = *(_QWORD *)(v20 + 2104);
                      v94 = *(_QWORD *)(v20 + 2680);
                      v32 = v92 + v20;
                      v95 = v92 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v92) >> 3);
                      while ( v32 != v95 )
                      {
                        *(_QWORD *)v32 ^= v94;
                        v94 = ((v93 ^ *(_QWORD *)v32) + __ROR8__(v94, v94 & 0x3F)) ^ 0xEFA;
                        v32 += 8LL;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v94 != *(_QWORD *)(v20 + 2688) )
                      {
                        v96 = *(_DWORD *)(v20 + 2052);
                        v97 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v97 = v20;
                        *(_DWORD *)(v97 + 16) = v96;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v94 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v94, 256LL);
                      }
                    }
                  }
                  goto LABEL_203;
                }
                goto LABEL_2253;
              }
              v120 = (unsigned int *)&v42[16 * *(unsigned int *)(v20 + 2116) + 48];
              v121 = (unsigned __int64)&v42[16 * *((unsigned int *)v42 + 7) + 48];
              v1982 = v121;
              while ( 1 )
              {
                if ( (*v120 & 0x80000000) == 0 )
                {
                  v122 = *((_QWORD *)v120 + 1);
                  v123 = v120[1];
                  v124 = (_QWORD *)v122;
                  *(_DWORD *)(v20 + 2120) += v123;
                  v125 = (const char *)v122;
                  v126 = *(unsigned int *)(v20 + 2100);
                  v127 = *(_QWORD *)(v20 + 2104);
                  v1981 = v122;
                  LODWORD(v1985) = v123;
                  if ( v122 < v122 + v123 )
                  {
                    do
                    {
                      _mm_prefetch(v125, 0);
                      v125 += 64;
                    }
                    while ( (unsigned __int64)v125 < v122 + v123 );
                  }
                  v128 = v127;
                  v129 = (unsigned int)v123 >> 7;
                  if ( (unsigned int)v123 >> 7 )
                  {
                    do
                    {
                      v130 = 8LL;
                      do
                      {
                        v131 = v124[1] ^ __ROL8__(*v124 ^ v128, v126);
                        v124 += 2;
                        v128 = __ROL8__(v131, v126);
                        --v130;
                      }
                      while ( v130 );
                      v132 = (__ROL8__(v127 ^ ((unsigned __int64)v124 - v122), 17) ^ v127 ^ ((unsigned __int64)v124
                                                                                           - v122))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v2110 = *((_QWORD *)&v132 + 1);
                      v126 = ((unsigned __int8)v132 ^ (unsigned __int8)(BYTE8(v132) ^ v126)) & 0x3F;
                      if ( !(_DWORD)v126 )
                      {
                        v126 = 1LL;
                      }
                      --v129;
                    }
                    while ( v129 );
                    v20 = v1984;
                    LODWORD(v123) = v1985;
                    v121 = v1982;
                  }
                  v32 = v123 & 0x7F;
                  if ( (unsigned int)v32 >= 8 )
                  {
                    v133 = (unsigned __int64)(v123 & 0x7F) >> 3;
                    do
                    {
                      v128 = __ROL8__(*v124++ ^ v128, v126);
                      v32 = (unsigned int)(v32 - 8);
                      --v133;
                    }
                    while ( v133 );
                  }
                  if ( (_DWORD)v32 )
                  {
                    do
                    {
                      v134 = *(unsigned __int8 *)v124;
                      v124 = (_QWORD *)((char *)v124 + 1);
                      v128 = __ROL8__(v134 ^ v128, v126);
                      v32 = (unsigned int)(v32 - 1);
                    }
                    while ( (_DWORD)v32 );
                    v20 = v1984;
                  }
                  for ( nn = v128; ; LODWORD(v128) = nn ^ v128 )
                  {
                    nn >>= 31;
                    if ( !nn )
                    {
                      break;
                    }
                  }
                  v136 = v128 & 0x7FFFFFFF;
                  if ( v136 == (*v120 & 0x7FFFFFFF) )
                  {
                    goto LABEL_274;
                  }
                  v137 = (unsigned int)v123;
                  if ( (_DWORD)v123 )
                  {
                    v32 = 64LL;
                    if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
                    {
                      v138 = KeGetCurrentIrql();
                      v139 = v122 & 0xFFFFFFFFFFFFF000uLL;
                      v140 = (v137 + v122 - 1) | 0xFFF;
                      v141 = (v122 & 0xFFFFFFFFFFFFF000uLL) - 1;
                      while ( 1 )
                      {
                        __writecr8(2uLL);
                        while ( 1 )
                        {
                          v142 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _QWORD *, __int64))(v20 + 1128))(
                                   v139,
                                   0LL,
                                   v124,
                                   v126);
                          if ( v142 == -1073741267 )
                          {
                            break;
                          }
                          if ( v142 < 0 )
                          {
                            __writecr8(v138);
                            v122 = v1981;
                            v121 = v1982;
                            v42 = v1979;
                            goto LABEL_281;
                          }
LABEL_272:
                          v139 += 4096LL;
                          v141 += 4096LL;
                          if ( v141 == v140 )
                          {
                            __writecr8(v138);
                            v121 = v1982;
                            goto LABEL_274;
                          }
                        }
                        if ( v138 > 1u )
                        {
                          goto LABEL_272;
                        }
                        __writecr8(v138);
                      }
                    }
                  }
LABEL_281:
                  v145 = *v120;
                  LODWORD(v145) = v145 & 0x7FFFFFFF;
                  if ( *(_DWORD *)(v20 + 2328) )
                  {
                    goto LABEL_274;
                  }
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v145 ^ v136;
                  if ( *(_DWORD *)(v20 + 2328) )
                  {
                    goto LABEL_274;
                  }
                  v32 = 1LL;
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *(int *)v42;
                  *(_QWORD *)(v20 + 2360) = v122;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v146 = *(_DWORD *)(v20 + 2520);
                  if ( (v146 & 0x20000000) != 0 )
                  {
                    goto LABEL_274;
                  }
                  if ( (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 )
                  {
                    goto LABEL_274;
                  }
                  if ( (v146 & 1) == 0 )
                  {
                    goto LABEL_274;
                  }
                  v147 = *(unsigned int *)(v20 + 2676);
                  v148 = *(_QWORD *)(v20 + 2104);
                  v149 = *(_QWORD *)(v20 + 2680);
                  v32 = v147 + v20;
                  v150 = v147 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v147) >> 3);
                  while ( v32 != v150 )
                  {
                    *(_QWORD *)v32 ^= v149;
                    v149 = ((v148 ^ *(_QWORD *)v32) + __ROR8__(v149, v149 & 0x3F)) ^ 0xEFA;
                    v32 += 8LL;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v149 == *(_QWORD *)(v20 + 2688) )
                  {
LABEL_274:
                    i9 = 0;
                  }
                  else
                  {
                    v151 = *(_DWORD *)(v20 + 2052);
                    i9 = 0;
                    v152 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v152 = v20;
                    *(_DWORD *)(v152 + 16) = v151;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v149 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v149, 256LL);
                  }
                }
                v120 += 4;
                v143 = v120 == (unsigned int *)v121;
                if ( (unsigned __int64)v120 >= v121 )
                {
                  goto LABEL_278;
                }
                v42 = v1979;
                if ( *(_DWORD *)(v20 + 2120) >= *(_DWORD *)(v20 + 2124) )
                {
                  v143 = v120 == (unsigned int *)v121;
LABEL_278:
                  if ( v143 )
                  {
                    LODWORD(v144) = 0;
                  }
                  else
                  {
                    v144 = ((char *)v120 - (v1979 + 48)) >> 4;
                  }
                  *(_DWORD *)(v20 + 2116) = v144;
LABEL_295:
                  v38 = 1;
                  goto LABEL_238;
                }
              }
            }
            v153 = *((_QWORD *)v42 + 3);
            if ( *(_WORD *)(v153 + *(_QWORD *)(v20 + 1792) + *(_QWORD *)(v20 + 1840)) != *((_WORD *)v42 + 17)
              && !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v42;
              *(_QWORD *)(v20 + 2360) = v153;
              *(_DWORD *)(v20 + 2328) = 1;
              v154 = *(_DWORD *)(v20 + 2520);
              if ( (v154 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v154 & 1) != 0 )
              {
                v155 = *(unsigned int *)(v20 + 2676);
                v156 = *(_QWORD *)(v20 + 2104);
                v157 = *(_QWORD *)(v20 + 2680);
                v158 = (_QWORD *)(v155 + v20);
                v159 = v155 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v155) >> 3);
                while ( v158 != (_QWORD *)v159 )
                {
                  *v158 ^= v157;
                  v157 = ((v156 ^ *v158++) + __ROR8__(v157, v157 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v157 != *(_QWORD *)(v20 + 2688) )
                {
                  v160 = *(_DWORD *)(v20 + 2052);
                  v161 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v161 = v20;
                  *(_DWORD *)(v161 + 16) = v160;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v157 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v157, 256LL);
                }
              }
            }
            if ( (*(_WORD *)(v20 + 1848) & *((_WORD *)v42 + 17)) == 0
              && *(_QWORD *)(v153 + *(_QWORD *)(v20 + 1800)) != v153 + *(_QWORD *)(v20 + 1800)
              && !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v42;
              *(_QWORD *)(v20 + 2360) = v153;
              *(_DWORD *)(v20 + 2328) = 1;
              v162 = *(_DWORD *)(v20 + 2520);
              if ( (v162 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v162 & 1) != 0 )
              {
                v163 = *(unsigned int *)(v20 + 2676);
                v164 = *(_QWORD *)(v20 + 2104);
                v165 = *(_QWORD *)(v20 + 2680);
                v166 = (_QWORD *)(v163 + v20);
                v167 = v163 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v163) >> 3);
                while ( v166 != (_QWORD *)v167 )
                {
                  *v166 ^= v165;
                  v165 = ((v164 ^ *v166++) + __ROR8__(v165, v165 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v165 != *(_QWORD *)(v20 + 2688) )
                {
                  v168 = *(_DWORD *)(v20 + 2052);
                  v169 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v169 = v20;
                  *(_DWORD *)(v169 + 16) = v168;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v165 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v165, 256LL);
                }
              }
            }
            v170 = (_QWORD *)*((_QWORD *)v42 + 1);
            v171 = *((unsigned int *)v42 + 4);
            v172 = v170;
            *(_DWORD *)(v20 + 2120) += v171;
            v173 = (const char *)v170;
            v174 = *(_DWORD *)(v20 + 2100);
            v175 = *(_QWORD *)(v20 + 2104);
            if ( v170 < (_QWORD *)((char *)v170 + v171) )
            {
              do
              {
                _mm_prefetch(v173, 0);
                v173 += 64;
              }
              while ( v173 < (const char *)v170 + v171 );
            }
            v176 = *(_QWORD *)(v20 + 2104);
            v177 = (unsigned int)v171 >> 7;
            if ( (unsigned int)v171 >> 7 )
            {
              do
              {
                v178 = 8LL;
                do
                {
                  v179 = v172[1] ^ __ROL8__(*v172 ^ v176, v174);
                  v172 += 2;
                  v176 = __ROL8__(v179, v174);
                  --v178;
                }
                while ( v178 );
                v180 = (__ROL8__(v175 ^ ((char *)v172 - (char *)v170), 17) ^ v175 ^ (unsigned __int64)((char *)v172 - (char *)v170))
                     * (unsigned __int128)0x7010008004002001uLL;
                v2109 = *((_QWORD *)&v180 + 1);
                v174 = ((unsigned __int8)v180 ^ (unsigned __int8)(BYTE8(v180) ^ v174)) & 0x3F;
                if ( !v174 )
                {
                  LOBYTE(v174) = 1;
                }
                --v177;
              }
              while ( v177 );
              v20 = v1984;
            }
            v181 = v171 & 0x7F;
            if ( v181 >= 8 )
            {
              v182 = (unsigned __int64)v181 >> 3;
              do
              {
                v176 = __ROL8__(*v172++ ^ v176, v174);
                v181 -= 8;
                --v182;
              }
              while ( v182 );
            }
            for ( ; v181; --v181 )
            {
              v183 = *(unsigned __int8 *)v172;
              v172 = (_QWORD *)((char *)v172 + 1);
              v176 = __ROL8__(v183 ^ v176, v174);
            }
            for ( i1 = v176; ; LODWORD(v176) = i1 ^ v176 )
            {
              i1 >>= 31;
              if ( !i1 )
              {
                break;
              }
            }
            v185 = v176 & 0x7FFFFFFF;
            v186 = 0;
            if ( v185 != *((_DWORD *)v42 + 5) )
            {
              if ( !*(_DWORD *)v42 )
              {
                v186 = *((_DWORD *)v42 + 6) != 0;
              }
              v187 = *((_QWORD *)v42 + 1);
              if ( *((_DWORD *)v42 + 4) )
              {
                v188 = 64LL;
                if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
                {
                  v189 = KeGetCurrentIrql();
                  v190 = v187 & 0xFFFFFFFFFFFFF000uLL;
                  v191 = (v187 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                  v192 = (v187 & 0xFFFFFFFFFFFFF000uLL) - 1;
                  while ( 1 )
                  {
                    __writecr8(2uLL);
                    while ( 1 )
                    {
                      v193 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                               v190,
                               0LL,
                               v188,
                               v172);
                      if ( v193 == -1073741267 )
                      {
                        break;
                      }
                      if ( v193 < 0 )
                      {
LABEL_359:
                        __writecr8(v189);
                        v42 = v1979;
                        i9 = 0;
                        goto LABEL_360;
                      }
LABEL_350:
                      v190 += 4096LL;
                      v192 += 4096LL;
                      if ( v192 == v191 )
                      {
                        __writecr8(v189);
                        v42 = v1979;
                        i9 = 0;
                        goto LABEL_352;
                      }
                    }
                    if ( v186 )
                    {
                      goto LABEL_359;
                    }
                    if ( v189 > 1u )
                    {
                      goto LABEL_350;
                    }
                    __writecr8(v189);
                  }
                }
              }
LABEL_360:
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v185;
              }
              v204 = *((_QWORD *)v42 + 1);
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *(int *)v42;
                *(_QWORD *)(v20 + 2360) = v204;
                *(_DWORD *)(v20 + 2328) = 1;
                v205 = *(_DWORD *)(v20 + 2520);
                if ( (v205 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v205 & 1) != 0 )
                {
                  v206 = *(unsigned int *)(v20 + 2676);
                  v207 = *(_QWORD *)(v20 + 2104);
                  v208 = *(_QWORD *)(v20 + 2680);
                  v209 = (_QWORD *)(v206 + v20);
                  v210 = v206 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v206) >> 3);
                  while ( v209 != (_QWORD *)v210 )
                  {
                    *v209 ^= v208;
                    v208 = ((v207 ^ *v209++) + __ROR8__(v208, v208 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v208 != *(_QWORD *)(v20 + 2688) )
                  {
                    v211 = *(_DWORD *)(v20 + 2052);
                    v212 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v212 = v20;
                    *(_DWORD *)(v212 + 16) = v211;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v208 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v208, 256LL);
                  }
                }
              }
            }
LABEL_352:
            v2061 = v42 + 48;
            v194 = *((_WORD *)v42 + 16);
            v1977 = &v2029;
            v2060[0] = v194;
            v2060[1] = v194;
            v195 = *(_QWORD *)(v20 + 1280);
            v196 = *(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))(v20 + 504);
            LOBYTE(v1976) = 0;
            if ( v196(v2060, 0LL, 0LL, 0LL, v195, v1976, 0LL, &v2029) < 0 )
            {
              goto LABEL_237;
            }
            v197 = v2029;
            if ( v2029 != *((_QWORD *)v42 + 3) && !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v42;
              *(_QWORD *)(v20 + 2360) = v197;
              *(_DWORD *)(v20 + 2328) = 1;
              v198 = *(_DWORD *)(v20 + 2520);
              if ( (v198 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v198 & 1) != 0 )
              {
                v199 = *(unsigned int *)(v20 + 2676);
                v200 = *(_QWORD *)(v20 + 2104);
                v201 = *(_QWORD *)(v20 + 2680);
                v202 = (_QWORD *)(v199 + v20);
                v203 = v199 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v199) >> 3);
                while ( v202 != (_QWORD *)v203 )
                {
                  *v202 ^= v201;
                  v201 = ((v200 ^ *v202++) + __ROR8__(v201, v201 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v201 != *(_QWORD *)(v20 + 2688) )
                {
                  v213 = *(_DWORD *)(v20 + 2052);
                  v214 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v214 = v20;
                  *(_DWORD *)(v214 + 16) = v213;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v201 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v201, 256LL);
                }
              }
            }
            v215 = *(void (**)(void))(v20 + 496);
            goto LABEL_380;
          }
          v232 = *(_DWORD *)(v20 + 2128);
          if ( (v232 & 1) == 0 )
          {
            goto LABEL_238;
          }
          if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
          {
            v234 = __rdtsc();
            v235 = (__ROR8__(v234, 3) ^ v234) * (unsigned __int128)0x7010008004002001uLL;
            v2108 = *((_QWORD *)&v235 + 1);
            v233 = v235 ^ *((_QWORD *)&v235 + 1);
            v32 = ((unsigned __int64)v235 ^ *((_QWORD *)&v235 + 1)) / 3;
            LODWORD(v1985) = v233 == 3 * v32;
          }
          else
          {
            v233 = v232 & 3;
            LODWORD(v1985) = (_BYTE)v233 == 3;
          }
          v236 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 392);
          v237 = 0;
          v238 = *(_QWORD *)(v20 + 1344);
          v1980 = 0;
          v236(v233, v32);
          if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 || (v239 = *(_DWORD *)(v20 + 2424), v239 >= 7) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 312))(*(_QWORD *)(v20 + 2632), 0LL);
            v240 = 0x80;
          }
          else
          {
            v240 = 1 << v239;
          }
          (*(void (__fastcall **)(__int64, _QWORD))(v20 + 328))(v238, 0LL);
          v241 = *(volatile signed __int8 ***)(v20 + 1304);
          v242 = *v241;
          if ( *v241 != (volatile signed __int8 *)v241 )
          {
            do
            {
              _InterlockedOr8(&v242[*(_QWORD *)(v20 + 1736) - *(_QWORD *)(v20 + 1760)], v240);
              v242 = *(volatile signed __int8 **)v242;
              ++v237;
            }
            while ( v242 != (volatile signed __int8 *)v241 );
            v1980 = v237;
          }
          v243 = 4LL;
          v244 = **(_QWORD **)(v20 + 1352);
          v245 = *(unsigned int *)(*(_QWORD *)(v20 + 1856) + v244);
          while ( 1 )
          {
            v246 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v20 + 272))(v244, v243);
            if ( v246 )
            {
              break;
            }
LABEL_462:
            v243 += 4LL;
            if ( v243 >= v245 )
            {
              if ( v240 == 0x80 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 320))(*(_QWORD *)(v20 + 2632), 0LL);
              }
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 336))(*(_QWORD *)(v20 + 1344), 0LL);
              (*(void (**)(void))(v20 + 400))();
              *(_DWORD *)(v20 + 2120) += ((unsigned int)(v245 >> 2) + v1980) << 8;
              goto LABEL_466;
            }
          }
          v247 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(v20 + 280))(v246);
          v248 = v247;
          v249 = *v247 & 0x7F;
          if ( v249 == 3 )
          {
            if ( (v240 & v247[*(_QWORD *)(v20 + 1736)]) == 0
              && (*(_DWORD *)&v247[*(_QWORD *)(v20 + 1744)] & *(_DWORD *)(v20 + 1768)) != 0
              && !*(_DWORD *)(v20 + 2328) )
            {
              v250 = (int *)v1979;
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = (char *)v250 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *v250;
              *(_QWORD *)(v20 + 2360) = v247;
              *(_DWORD *)(v20 + 2328) = 1;
              v251 = *(_DWORD *)(v20 + 2520);
              if ( (v251 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v251 & 1) != 0 )
              {
                v252 = *(unsigned int *)(v20 + 2676);
                v253 = *(_QWORD *)(v20 + 2104);
                v254 = *(_QWORD *)(v20 + 2680);
                v255 = (_QWORD *)(v252 + v20);
                v256 = v252 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v252) >> 3);
                while ( v255 != (_QWORD *)v256 )
                {
                  *v255 ^= v254;
                  v254 = ((v253 ^ *v255++) + __ROR8__(v254, v254 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v254 != *(_QWORD *)(v20 + 2688) )
                {
                  v257 = *(_DWORD *)(v20 + 2052);
                  v258 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v258 = v20;
                  *(_DWORD *)(v258 + 16) = v257;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v254 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v254, 256LL);
                }
              }
            }
            _InterlockedAnd8(&v248[*(_QWORD *)(v20 + 1736)], ~v240);
            goto LABEL_461;
          }
          if ( v249 == 6 )
          {
            if ( (_DWORD)v1985 )
            {
              if ( (v259 = *(_QWORD *)(v20 + 1680), v260 = *(_QWORD *)&v247[v259 + 32], v260 != *(_QWORD *)(v20 + 800))
                && v260 != *(_QWORD *)(v20 + 808)
                || *(_QWORD *)&v248[v259 + 48] != *(_QWORD *)(v20 + 816)
                || *(_QWORD *)&v248[v259 + 40] != *(_QWORD *)(v20 + 824) )
              {
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  v261 = (int *)v1979;
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = (char *)v261 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *v261;
                  *(_QWORD *)(v20 + 2360) = v248;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v262 = *(_DWORD *)(v20 + 2520);
                  if ( (v262 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v262 & 1) != 0 )
                  {
                    v263 = *(unsigned int *)(v20 + 2676);
                    v264 = *(_QWORD *)(v20 + 2104);
                    v265 = *(_QWORD *)(v20 + 2680);
                    v266 = (_QWORD *)(v263 + v20);
                    v267 = v263 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v263) >> 3);
                    while ( v266 != (_QWORD *)v267 )
                    {
                      *v266 ^= v265;
                      v265 = ((v264 ^ *v266++) + __ROR8__(v265, v265 & 0x3F)) ^ 0xEFA;
                    }
                    goto LABEL_457;
                  }
                }
              }
            }
          }
          else if ( v249 )
          {
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              v268 = (int *)v1979;
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = (char *)v268 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *v268;
              *(_QWORD *)(v20 + 2360) = v247;
              *(_DWORD *)(v20 + 2328) = 1;
              v269 = *(_DWORD *)(v20 + 2520);
              if ( (v269 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v269 & 1) != 0 )
              {
                v270 = *(unsigned int *)(v20 + 2676);
                v271 = *(_QWORD *)(v20 + 2104);
                v265 = *(_QWORD *)(v20 + 2680);
                v272 = (_QWORD *)(v270 + v20);
                v273 = v270 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v270) >> 3);
                while ( v272 != (_QWORD *)v273 )
                {
                  *v272 ^= v265;
                  v265 = ((v271 ^ *v272++) + __ROR8__(v265, v265 & 0x3F)) ^ 0xEFA;
                }
LABEL_457:
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v265 != *(_QWORD *)(v20 + 2688) )
                {
                  v274 = *(_DWORD *)(v20 + 2052);
                  v275 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v275 = v20;
                  *(_DWORD *)(v275 + 16) = v274;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v265 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v265, 256LL);
                }
              }
            }
          }
LABEL_461:
          (*(void (__fastcall **)(__int64, __int64))(v20 + 304))(v244, v246);
          goto LABEL_462;
        }
        goto LABEL_2692;
      }
      if ( v64 == 21 )
      {
        v1089 = *((_DWORD *)v42 + 10);
        (*(void (__fastcall **)(_BYTE *, _QWORD))(v20 + 432))(v2122, *((unsigned int *)v42 + 11));
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(v20 + 480))(v2122, v2123);
        v53 = v1089 == 0;
        v1090 = __readcr4();
        if ( v53 )
        {
          v1090 = __readcr0();
        }
        (*(void (__fastcall **)(_BYTE *))(v20 + 424))(v2123);
        v32 = *((_QWORD *)v42 + 4);
        v1091 = v1090 & *((_QWORD *)v42 + 3);
        if ( v1091 == v32 )
        {
          goto LABEL_238;
        }
        v1092 = *((_QWORD *)v42 + 5);
        if ( *(_DWORD *)(v20 + 2328) )
        {
          goto LABEL_238;
        }
        v32 ^= v1091;
        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v32;
        if ( *(_DWORD *)(v20 + 2328) )
        {
          goto LABEL_238;
        }
        *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v20 + 2352) = *(int *)v42;
        *(_QWORD *)(v20 + 2360) = v1092;
        *(_DWORD *)(v20 + 2328) = 1;
        v1093 = *(_DWORD *)(v20 + 2520);
        if ( (v1093 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1093 & 1) == 0 )
        {
          goto LABEL_238;
        }
        v1094 = *(unsigned int *)(v20 + 2676);
        v1095 = *(_QWORD *)(v20 + 2104);
        v337 = *(_QWORD *)(v20 + 2680);
        v32 = v1094 + v20;
        v1096 = v1094 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1094) >> 3);
        while ( v32 != v1096 )
        {
          *(_QWORD *)v32 ^= v337;
          v337 = ((v1095 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
          v32 += 8LL;
        }
        goto LABEL_550;
      }
      if ( v64 != 24 )
      {
        if ( v64 != 25 )
        {
          if ( v64 == 26 )
          {
            if ( (*(_DWORD *)(v20 + 2128) & 1) != 0 )
            {
              goto LABEL_238;
            }
            v564 = *(_QWORD *)(v20 + 1440);
            v565 = *(_QWORD *)(v20 + 1344);
            v1981 = *(_QWORD *)(v20 + 1448);
            v566 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 392);
            LODWORD(v1985) = 0;
            v1982 = v564;
            v566((unsigned int)(v64 - 26), v32);
            if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 || (v567 = *(_DWORD *)(v20 + 2424), v567 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 312))(*(_QWORD *)(v20 + 2632), 0LL);
              v568 = 0x80;
            }
            else
            {
              v568 = 1 << v567;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v20 + 328))(v565, 0LL);
            v569 = *(volatile signed __int8 ***)(v20 + 1304);
            v570 = *v569;
            if ( *v569 != (volatile signed __int8 *)v569 )
            {
              do
              {
                _InterlockedOr8(&v570[*(_QWORD *)(v20 + 1736) - *(_QWORD *)(v20 + 1760)], v568);
                v570 = *(volatile signed __int8 **)v570;
                ++i9;
              }
              while ( v570 != (volatile signed __int8 *)v569 );
              LODWORD(v1985) = i9;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v20 + 328))(v564, 0LL);
            v571 = *(_QWORD ***)(v20 + 1432);
            v572 = *v571;
            if ( *v571 != v571 )
            {
              v573 = v1981;
              v574 = (int *)v1979;
              do
              {
                v575 = (char *)v572 - *(_QWORD *)(v20 + 1872);
                if ( v575 != (char *)v573 )
                {
                  v576 = *(_QWORD *)&v575[*(_QWORD *)(v20 + 1864)];
                  if ( (v568 & *(_BYTE *)(v576 + *(_QWORD *)(v20 + 1736))) == 0
                    && (*(_DWORD *)(v576 + *(_QWORD *)(v20 + 1744)) & *(_DWORD *)(v20 + 1768)) != 0
                    && !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = (char *)v574 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *v574;
                    *(_QWORD *)(v20 + 2360) = v576;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v577 = *(_DWORD *)(v20 + 2520);
                    if ( (v577 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v577 & 1) != 0 )
                    {
                      v578 = *(unsigned int *)(v20 + 2676);
                      v579 = *(_QWORD *)(v20 + 2104);
                      v580 = *(_QWORD *)(v20 + 2680);
                      v581 = (_QWORD *)(v578 + v20);
                      v582 = v578 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v578) >> 3);
                      while ( v581 != (_QWORD *)v582 )
                      {
                        *v581 ^= v580;
                        v580 = ((v579 ^ *v581++) + __ROR8__(v580, v580 & 0x3F)) ^ 0xEFA;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v580 != *(_QWORD *)(v20 + 2688) )
                      {
                        v583 = *(_DWORD *)(v20 + 2052);
                        v584 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v584 = v20;
                        *(_DWORD *)(v584 + 16) = v583;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v580 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v580, 256LL);
                      }
                    }
                  }
                  _InterlockedAnd8((volatile signed __int8 *)(v576 + *(_QWORD *)(v20 + 1736)), ~v568);
                  v573 = v1981;
                }
                v572 = (_QWORD *)*v572;
              }
              while ( v572 != v571 );
              i9 = v1985;
              v564 = v1982;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v20 + 336))(v564, 0LL);
            if ( v568 == 0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 320))(*(_QWORD *)(v20 + 2632), 0LL);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 336))(*(_QWORD *)(v20 + 1344), 0LL);
            (*(void (**)(void))(v20 + 400))();
            *(_DWORD *)(v20 + 2120) += i9 << 8;
            goto LABEL_466;
          }
          if ( v64 == 27 )
          {
            if ( (*(_DWORD *)(v20 + 2128) & 1) != 0 )
            {
              v534 = *(_QWORD *)(v20 + 1440);
              v535 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 392);
              v536 = *(_QWORD *)(v20 + 1344);
              v1980 = 0;
              v537 = *(_QWORD **)(v20 + 1448);
              v1982 = (__int64)v537;
              v1986 = v534;
              v535((unsigned int)(v64 - 27), v32);
              if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 || (v538 = *(_DWORD *)(v20 + 2424), v538 >= 7) )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 312))(*(_QWORD *)(v20 + 2632), 0LL);
                LOBYTE(v35) = 0x80;
              }
              else
              {
                v35 = 1;
                LOBYTE(v35) = 1 << v538;
              }
              v539 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 328);
              v1988 = v35;
              v539(v536, 0LL);
              (*(void (__fastcall **)(unsigned __int64, _QWORD))(v20 + 328))(v534, 0LL);
              v540 = *(_QWORD ***)(v20 + 1432);
              v541 = 0LL;
              v1981 = 0LL;
              v542 = *v540;
              if ( *v540 != v540 )
              {
                do
                {
                  if ( v542 - 3 != v537 )
                  {
                    v543 = *(_QWORD *)((char *)v542 + *(_QWORD *)(v20 + 1864) - 24);
                    if ( (*(_DWORD *)(v543 + *(_QWORD *)(v20 + 1744)) & *(_DWORD *)(v20 + 1768)) == 0 )
                    {
                      v544 = *(_QWORD *)((char *)v542 + *(_QWORD *)(v20 + 1864) - 24);
                      if ( v541 )
                      {
                        v544 = 1LL;
                      }
                      v541 = v544;
                    }
                    _InterlockedOr8((volatile signed __int8 *)(v543 + *(_QWORD *)(v20 + 1736)), v35);
                  }
                  v542 = (_QWORD *)*v542;
                }
                while ( v542 != v540 );
                v1981 = v541;
              }
              v545 = *(_QWORD ***)(v20 + 1304);
              v546 = *v545;
              if ( *v545 != v545 )
              {
                v547 = v1980;
                v548 = (unsigned __int8)v35;
                v549 = ~(_BYTE)v35;
                v550 = v1982;
                LODWORD(v1985) = v548;
                do
                {
                  v551 = (char *)v546 - *(_QWORD *)(v20 + 1760);
                  if ( (v551[*(_QWORD *)(v20 + 1736)] & v548) == 0 )
                  {
                    v552 = *(_QWORD *)&v551[*(_QWORD *)(v20 + 1752)];
                    if ( v552 )
                    {
                      if ( v552 != v550 && !*(_DWORD *)(v20 + 2328) )
                      {
                        v553 = (int *)v1979;
                        *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v20 + 2344) = (char *)v553 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v20 + 2352) = *v553;
                        *(_QWORD *)(v20 + 2360) = v551;
                        *(_DWORD *)(v20 + 2328) = 1;
                        v554 = *(_DWORD *)(v20 + 2520);
                        if ( (v554 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v554 & 1) != 0 )
                        {
                          v555 = *(unsigned int *)(v20 + 2676);
                          v556 = *(_QWORD *)(v20 + 2104);
                          v557 = *(_QWORD *)(v20 + 2680);
                          v558 = (_QWORD *)(v555 + v20);
                          v559 = v555
                               + v20
                               + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v555) >> 3);
                          while ( v558 != (_QWORD *)v559 )
                          {
                            *v558 ^= v557;
                            v557 = ((v556 ^ *v558++) + __ROR8__(v557, v557 & 0x3F)) ^ 0xEFA;
                          }
                          *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                          if ( v557 != *(_QWORD *)(v20 + 2688) )
                          {
                            v560 = *(_DWORD *)(v20 + 2052);
                            v561 = *(_QWORD *)(v20 + 1416);
                            *(_QWORD *)v561 = v20;
                            *(_DWORD *)(v561 + 16) = v560;
                            if ( !*(_DWORD *)(v20 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v557 ^ *(_QWORD *)(v20 + 2688);
                            }
                            sub_140BED384(v20, 0LL, v557, 256LL);
                          }
                          v548 = v1985;
                        }
                      }
                    }
                  }
                  _InterlockedAnd8(&v551[*(_QWORD *)(v20 + 1736)], v549);
                  v546 = (_QWORD *)*v546;
                  ++v547;
                }
                while ( v546 != v545 );
                LOBYTE(v35) = v1988;
                v537 = (_QWORD *)v1982;
                v1980 = v547;
                v541 = v1981;
              }
              v38 = 1;
              if ( v541 )
              {
                if ( v541 == 1 )
                {
                  v562 = *(_QWORD ***)(v20 + 1432);
                  for ( i2 = *v562; i2 != v562; i2 = (_QWORD *)*i2 )
                  {
                    if ( i2 - 3 != v537 )
                    {
                      _InterlockedAnd8(
                        (volatile signed __int8 *)(*(_QWORD *)((char *)i2 + *(_QWORD *)(v20 + 1864) - 24)
                                                 + *(_QWORD *)(v20 + 1736)),
                        ~(_BYTE)v35);
                    }
                  }
                }
                else
                {
                  _InterlockedAnd8((volatile signed __int8 *)(*(_QWORD *)(v20 + 1736) + v541), ~(_BYTE)v35);
                }
              }
              (*(void (__fastcall **)(unsigned __int64, _QWORD))(v20 + 336))(v1986, 0LL);
              if ( (_BYTE)v35 == 0x80 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 320))(*(_QWORD *)(v20 + 2632), 0LL);
              }
              (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 336))(*(_QWORD *)(v20 + 1344), 0LL);
              (*(void (**)(void))(v20 + 400))();
              *(_DWORD *)(v20 + 2120) += v1980 << 8;
              i9 = 0;
            }
            goto LABEL_238;
          }
          if ( v64 != 28 )
          {
            if ( v64 == 29 )
            {
              v363 = (_QWORD *)*((_QWORD *)v42 + 1);
              v364 = *((unsigned int *)v42 + 4);
              v365 = v363;
              *(_DWORD *)(v20 + 2120) += v364;
              v366 = (const char *)v363;
              v367 = *(_DWORD *)(v20 + 2100);
              v368 = *(_QWORD *)(v20 + 2104);
              if ( v363 < (_QWORD *)((char *)v363 + v364) )
              {
                do
                {
                  _mm_prefetch(v366, 0);
                  v366 += 64;
                }
                while ( v366 < (const char *)v363 + v364 );
              }
              v369 = *(_QWORD *)(v20 + 2104);
              v370 = (unsigned int)v364 >> 7;
              if ( (unsigned int)v364 >> 7 )
              {
                do
                {
                  v371 = 8LL;
                  do
                  {
                    v372 = v365[1] ^ __ROL8__(*v365 ^ v369, v367);
                    v365 += 2;
                    v369 = __ROL8__(v372, v367);
                    --v371;
                  }
                  while ( v371 );
                  v373 = (__ROL8__(v368 ^ ((char *)v365 - (char *)v363), 17) ^ v368 ^ (unsigned __int64)((char *)v365 - (char *)v363))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v2106 = *((_QWORD *)&v373 + 1);
                  v374 = v373 ^ BYTE8(v373) ^ v367;
                  v32 = 0xFFFFFFFFLL;
                  v367 = v374 & 0x3F;
                  if ( !v367 )
                  {
                    LOBYTE(v367) = 1;
                  }
                  --v370;
                }
                while ( v370 );
                v20 = v1984;
              }
              else
              {
                v32 = 0xFFFFFFFFLL;
              }
              v375 = v364 & 0x7F;
              if ( (unsigned int)v375 >= 8 )
              {
                v376 = (unsigned __int64)(unsigned int)v375 >> 3;
                do
                {
                  v369 = __ROL8__(*v365++ ^ v369, v367);
                  v375 = (unsigned int)(v375 - 8);
                  --v376;
                }
                while ( v376 );
              }
              for ( ; (_DWORD)v375; v375 = (unsigned int)(v375 - 1) )
              {
                v377 = *(unsigned __int8 *)v365;
                v365 = (_QWORD *)((char *)v365 + 1);
                v369 = __ROL8__(v377 ^ v369, v367);
              }
              for ( i3 = v369; ; LODWORD(v369) = i3 ^ v369 )
              {
                i3 >>= 31;
                if ( !i3 )
                {
                  break;
                }
              }
              v379 = v369 & 0x7FFFFFFF;
              v380 = 0;
              if ( v379 != *((_DWORD *)v42 + 5) )
              {
                if ( !*(_DWORD *)v42 )
                {
                  v380 = *((_DWORD *)v42 + 6) != 0;
                }
                v32 = *((_QWORD *)v42 + 1);
                if ( *((_DWORD *)v42 + 4) )
                {
                  v375 = 64LL;
                  if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
                  {
                    v381 = KeGetCurrentIrql();
                    v382 = v32 & 0xFFFFFFFFFFFFF000uLL;
                    v383 = (v32 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                    v384 = (v32 & 0xFFFFFFFFFFFFF000uLL) - 1;
                    while ( 1 )
                    {
                      __writecr8(2uLL);
                      while ( 1 )
                      {
                        v385 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                                 v382,
                                 0LL,
                                 v375,
                                 v365);
                        if ( v385 == -1073741267 )
                        {
                          break;
                        }
                        if ( v385 < 0 )
                        {
LABEL_641:
                          __writecr8(v381);
                          v42 = v1979;
                          i9 = 0;
                          goto LABEL_642;
                        }
LABEL_623:
                        v382 += 4096LL;
                        v384 += 4096LL;
                        if ( v384 == v383 )
                        {
                          __writecr8(v381);
                          v42 = v1979;
                          i9 = 0;
                          goto LABEL_625;
                        }
                      }
                      if ( v380 )
                      {
                        goto LABEL_641;
                      }
                      if ( v381 > 1u )
                      {
                        goto LABEL_623;
                      }
                      __writecr8(v381);
                    }
                  }
                }
LABEL_642:
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v379;
                }
                v404 = *((_QWORD *)v42 + 1);
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  v32 = 1LL;
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *(int *)v42;
                  *(_QWORD *)(v20 + 2360) = v404;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v405 = *(_DWORD *)(v20 + 2520);
                  if ( (v405 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v405 & 1) != 0 )
                  {
                    v406 = *(unsigned int *)(v20 + 2676);
                    v407 = *(_QWORD *)(v20 + 2104);
                    v375 = *(_QWORD *)(v20 + 2680);
                    v32 = v406 + v20;
                    v365 = (_QWORD *)(v406
                                    + v20
                                    + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v406) >> 3));
                    while ( (_QWORD *)v32 != v365 )
                    {
                      *(_QWORD *)v32 ^= v375;
                      v375 = ((v407 ^ *(_QWORD *)v32) + __ROR8__(v375, v375 & 0x3F)) ^ 0xEFA;
                      v32 += 8LL;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v375 != *(_QWORD *)(v20 + 2688) )
                    {
                      v408 = *(_DWORD *)(v20 + 2052);
                      v409 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v409 = v20;
                      *(_DWORD *)(v409 + 16) = v408;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v375 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v375, 256LL);
                    }
                  }
                }
              }
LABEL_625:
              v386 = (__int64 **)*((_QWORD *)v42 + 1);
              v387 = *((_DWORD *)v42 + 4) >> 4;
              v1981 = (__int64)v386;
              if ( !v387 )
              {
                goto LABEL_295;
              }
              v388 = v387;
              v1982 = v387;
              do
              {
                v389 = v42;
                v390 = **v386;
                v2038 = 0LL;
                v391 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, _QWORD *))(v20 + 784))(
                         v390,
                         &v2038,
                         v375,
                         v365);
                if ( v391 )
                {
                  do
                  {
                    if ( !(*(__int64 (__fastcall **)(__int64, char *))(v20 + 536))(v391, &v2105) )
                    {
                      if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                      {
                        v392 = *(_QWORD **)(v20 + 2760);
                        v393 = 48;
                        v394 = 6LL;
                        do
                        {
                          v393 -= 8;
                          *v392 = *(_QWORD *)v389;
                          v389 += 8;
                          ++v392;
                          --v394;
                        }
                        while ( v394 );
                        if ( v393 )
                        {
                          do
                          {
                            v395 = *v389++;
                            *(_BYTE *)v392 = v395;
                            v392 = (_QWORD *)((char *)v392 + 1);
                            --v393;
                          }
                          while ( v393 );
                          v20 = v1984;
                        }
                        v389 = *(char **)(v20 + 2760);
                      }
                      *((_QWORD *)v389 + 3) = v391;
                      *((_QWORD *)v389 + 4) = v390;
                      v396 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v396 = v389;
                      *(_DWORD *)(v396 + 16) = 48;
                      v397 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)(v397 + 8) = v391;
                      *(_DWORD *)(v397 + 20) = 4096;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v20 + 2344) = v389 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v20 + 2352) = *(int *)v389;
                        *(_QWORD *)(v20 + 2360) = 6LL;
                        *(_DWORD *)(v20 + 2328) = 1;
                        v398 = *(_DWORD *)(v20 + 2520);
                        if ( (v398 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v398 & 1) != 0 )
                        {
                          v399 = *(unsigned int *)(v20 + 2676);
                          v400 = *(_QWORD *)(v20 + 2104);
                          v401 = *(_QWORD *)(v20 + 2680);
                          v402 = (_QWORD *)(v399 + v20);
                          v403 = v399
                               + v20
                               + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v399) >> 3);
                          while ( v402 != (_QWORD *)v403 )
                          {
                            *v402 ^= v401;
                            v401 = ((v400 ^ *v402++) + __ROR8__(v401, v401 & 0x3F)) ^ 0xEFA;
                          }
                          *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                          if ( v401 != *(_QWORD *)(v20 + 2688) )
                          {
                            v410 = *(_DWORD *)(v20 + 2052);
                            v411 = *(_QWORD *)(v20 + 1416);
                            *(_QWORD *)v411 = v20;
                            *(_DWORD *)(v411 + 16) = v410;
                            if ( !*(_DWORD *)(v20 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v401 ^ *(_QWORD *)(v20 + 2688);
                            }
                            sub_140BED384(v20, 0LL, v401, 256LL);
                          }
                        }
                      }
                    }
                    v391 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v20 + 784))(v390, &v2038);
                  }
                  while ( v391 );
                  v386 = (__int64 **)v1981;
                  v388 = v1982;
                  v42 = v1979;
                }
                v386 += 2;
                --v388;
                v1981 = (__int64)v386;
                v1982 = v388;
              }
              while ( v388 );
              goto LABEL_466;
            }
LABEL_2253:
            v1516 = v64 - 2;
            if ( v1516 )
            {
              v1517 = v1516 - 1;
              if ( !v1517 )
              {
                (*(void (__fastcall **)(_BYTE *, _QWORD))(v20 + 432))(v2128, *((unsigned int *)v42 + 10));
                (*(void (__fastcall **)(_BYTE *, _BYTE *))(v20 + 480))(v2128, v2129);
                KiGetGdtIdt(&v2035, &v2141);
                v1549 = v2036;
                v1550 = *((unsigned int *)v42 + 4);
                if ( (*(_BYTE *)(v20 + 2203) & 2) != 0 )
                {
                  v1551 = *(_QWORD *)(v20 + 2304);
                  v1552 = 304;
                  v1553 = (_QWORD *)v1551;
                  v1554 = 38LL;
                  do
                  {
                    *v1553 = 0LL;
                    v1552 -= 8;
                    ++v1553;
                    --v1554;
                  }
                  while ( v1554 );
                  for ( ; v1552; --v1552 )
                  {
                    *(_BYTE *)v1553 = 0;
                    v1553 = (_QWORD *)((char *)v1553 + 1);
                  }
                  *(_OWORD *)(v1551 + 16) = *(_OWORD *)(v20 + 2152);
                  *(_OWORD *)(v1551 + 32) = *(_OWORD *)(v20 + 2168);
                  *(_OWORD *)(v1551 + 288) = *(_OWORD *)(v20 + 2184);
                  v2049 = 303;
                  v2050 = v1551;
                  *(_WORD *)(v1551 + 16) = v20 + 2200;
                  v2097 = v20 + 2200;
                  *(_WORD *)(v1551 + 22) = (unsigned int)(v20 + 2200) >> 16;
                  *(_DWORD *)(v1551 + 24) = (unsigned __int64)(v20 + 2200) >> 32;
                  _disable();
                  __sidt(v2067);
                  __lidt(&v2049);
                  __writedr(7u, 0LL);
                  *(_WORD *)(v1551 + 16) = v20 + 2206;
                  *(_WORD *)(v1551 + 22) = (unsigned int)(v20 + 2206) >> 16;
                  *(_DWORD *)(v1551 + 24) = (unsigned __int64)(v20 + 2206) >> 32;
                  if ( (*(_BYTE *)(v20 + 2203) & 0x20) != 0 )
                  {
                    *(_WORD *)(v20 + 2250) = KiGetSs();
                    __writedr(0, v20 + 2250);
                    __writedr(7u, 0x70001uLL);
                    *(_QWORD *)(v20 + 2312) = KiErrataSkx55Present(v20 + 2250);
                    __writedr(7u, 0LL);
                    __writedr(0, 0LL);
                  }
                  else
                  {
                    *(_QWORD *)(v20 + 2312) = KiErrata704Present();
                  }
                  *(_DWORD *)(v20 + 2320) = KeGetPcr()->Prcb.Number;
                  __lidt(v2067);
                  _enable();
                }
                Ldtr = (unsigned __int16)KiGetLdtr();
                Tr = KiGetTr();
                *(_DWORD *)(v20 + 2120) += v1550;
                v1557 = *(_DWORD *)(v20 + 2100);
                v1558 = Tr;
                v1559 = *(_QWORD *)(v20 + 2104);
                v1560 = v1549;
                v1978 = Tr;
                v1561 = (const char *)v1549;
                if ( v1549 < (_QWORD *)((char *)v1549 + v1550) )
                {
                  do
                  {
                    _mm_prefetch(v1561, 0);
                    v1561 += 64;
                  }
                  while ( v1561 < (const char *)v1549 + v1550 );
                }
                v1562 = v1559;
                v1563 = (unsigned int)v1550 >> 7;
                if ( (unsigned int)v1550 >> 7 )
                {
                  do
                  {
                    v1564 = 8LL;
                    do
                    {
                      v1565 = v1560[1] ^ __ROL8__(*v1560 ^ v1562, v1557);
                      v1560 += 2;
                      v1562 = __ROL8__(v1565, v1557);
                      --v1564;
                    }
                    while ( v1564 );
                    v1566 = __ROL8__(v1559 ^ ((char *)v1560 - (char *)v1549), 17) ^ v1559 ^ ((char *)v1560
                                                                                           - (char *)v1549);
                    v2098 = (v1566 * (unsigned __int128)0x7010008004002001uLL) >> 64;
                    v1557 = ((unsigned __int8)(v2098 ^ v1566) ^ (unsigned __int8)v1557) & 0x3F;
                    if ( !v1557 )
                    {
                      LOBYTE(v1557) = 1;
                    }
                    --v1563;
                  }
                  while ( v1563 );
                  v20 = v1984;
                  v1558 = v1978;
                }
                v1567 = v1550 & 0x7F;
                if ( v1567 >= 8 )
                {
                  v1568 = (unsigned __int64)v1567 >> 3;
                  do
                  {
                    v1562 = __ROL8__(*v1560++ ^ v1562, v1557);
                    v1567 -= 8;
                    --v1568;
                  }
                  while ( v1568 );
                }
                if ( v1567 )
                {
                  do
                  {
                    v1569 = *(unsigned __int8 *)v1560;
                    v1560 = (_QWORD *)((char *)v1560 + 1);
                    v1562 = __ROL8__(v1569 ^ v1562, v1557);
                    --v1567;
                  }
                  while ( v1567 );
                  v20 = v1984;
                }
                for ( i4 = v1562; ; LODWORD(v1562) = i4 ^ v1562 )
                {
                  i4 >>= 31;
                  if ( !i4 )
                  {
                    break;
                  }
                }
                v1571 = v1562 & 0x7FFFFFFF;
                (*(void (__fastcall **)(_BYTE *, __int64, _QWORD *))(v20 + 424))(v2129, 1LL, v1560);
                if ( v1571 == *((_DWORD *)v42 + 5) && v2035 == *((_WORD *)v42 + 22) && !(_WORD)Ldtr && v1558 == 64 )
                {
                  i9 = 0;
                  v38 = 1;
                }
                else
                {
                  if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                  {
                    v1572 = *(_QWORD **)(v20 + 2760);
                    LODWORD(v32) = 48;
                    v1573 = 6LL;
                    do
                    {
                      v32 = (unsigned int)(v32 - 8);
                      *v1572 = *(_QWORD *)v42;
                      v42 += 8;
                      ++v1572;
                      --v1573;
                    }
                    while ( v1573 );
                    if ( (_DWORD)v32 )
                    {
                      do
                      {
                        v1574 = *v42++;
                        *(_BYTE *)v1572 = v1574;
                        v1572 = (_QWORD *)((char *)v1572 + 1);
                        v32 = (unsigned int)(v32 - 1);
                      }
                      while ( (_DWORD)v32 );
                      v20 = v1984;
                    }
                    v42 = *(char **)(v20 + 2760);
                  }
                  *((_QWORD *)v42 + 3) = v2036;
                  *((_QWORD *)v42 + 4) = v1571;
                  if ( (_WORD)Ldtr )
                  {
                    *((_QWORD *)v42 + 3) = Ldtr;
                  }
                  else if ( v1558 != 64 )
                  {
                    *((_QWORD *)v42 + 3) = v1558;
                  }
                  i9 = 0;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *((unsigned int *)v42 + 5) ^ (unsigned __int64)v1571;
                  }
                  v1575 = *((_QWORD *)v42 + 1);
                  v38 = 1;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v42;
                    *(_QWORD *)(v20 + 2360) = v1575;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v1576 = *(_DWORD *)(v20 + 2520);
                    if ( (v1576 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1576 & 1) != 0 )
                    {
                      v1577 = *(unsigned int *)(v20 + 2676);
                      v1578 = *(_QWORD *)(v20 + 2104);
                      v1579 = *(_QWORD *)(v20 + 2680);
                      v32 = v1577 + v20;
                      v1580 = v1577 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1577) >> 3);
                      while ( v32 != v1580 )
                      {
                        *(_QWORD *)v32 ^= v1579;
                        v1579 = ((v1578 ^ *(_QWORD *)v32) + __ROR8__(v1579, v1579 & 0x3F)) ^ 0xEFA;
                        v32 += 8LL;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v1579 != *(_QWORD *)(v20 + 2688) )
                      {
                        v1581 = *(_DWORD *)(v20 + 2052);
                        v1582 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v1582 = v20;
                        *(_DWORD *)(v1582 + 16) = v1581;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1579 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v1579, 256LL);
                      }
                    }
                  }
                }
                *(_DWORD *)(v20 + 2120) += 0x8000;
                goto LABEL_238;
              }
              if ( v1517 != 20 )
              {
                if ( *(_DWORD *)(v20 + 2328) )
                {
                  goto LABEL_238;
                }
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = 257LL;
                *(_QWORD *)(v20 + 2360) = 0LL;
                *(_DWORD *)(v20 + 2328) = 1;
                v1518 = *(_DWORD *)(v20 + 2520);
                if ( (v1518 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v1518 & 1) == 0 )
                {
                  goto LABEL_238;
                }
                v1519 = *(unsigned int *)(v20 + 2676);
                v1520 = *(_QWORD *)(v20 + 2104);
                v337 = *(_QWORD *)(v20 + 2680);
                v32 = v1519 + v20;
                v1521 = v1519 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1519) >> 3);
                while ( v32 != v1521 )
                {
                  *(_QWORD *)v32 ^= v337;
                  v337 = ((v1520 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
                  v32 += 8LL;
                }
                goto LABEL_763;
              }
              (*(void (__fastcall **)(_BYTE *, _QWORD))(v20 + 432))(v2126, *((unsigned int *)v42 + 10));
              (*(void (__fastcall **)(_BYTE *, _BYTE *))(v20 + 480))(v2126, v2127);
              v1522 = *(_QWORD *)(v20 + 2648);
              if ( v1522 )
              {
                v1523 = *(_DWORD *)(v1522 + 800);
              }
              else
              {
                v1524 = __readmsr(0x832u);
                v1523 = v1524;
              }
              v1525 = *(_QWORD *)(v20 + 2648);
              if ( v1525 )
              {
                v1526 = *(_DWORD *)(v1525 + 832);
              }
              else
              {
                v1527 = __readmsr(0x834u);
                v1526 = v1527;
              }
              (*(void (__fastcall **)(_BYTE *))(v20 + 424))(v2127);
              if ( (*(_BYTE *)(v20 + 2203) & 0x10) != 0 )
              {
                _disable();
                v1528 = *(_QWORD *)(v20 + 2304);
                v1529 = 304;
                v1530 = (_QWORD *)v1528;
                v1531 = 38LL;
                do
                {
                  *v1530 = 0LL;
                  v1529 -= 8;
                  ++v1530;
                  --v1531;
                }
                while ( v1531 );
                for ( ; v1529; --v1529 )
                {
                  *(_BYTE *)v1530 = 0;
                  v1530 = (_QWORD *)((char *)v1530 + 1);
                }
                *(_OWORD *)(v1528 + 16) = *(_OWORD *)(v20 + 2152);
                *(_OWORD *)(v1528 + 32) = *(_OWORD *)(v20 + 2168);
                *(_OWORD *)(v1528 + 288) = *(_OWORD *)(v20 + 2184);
                v2051 = 303;
                v2052 = v1528;
                *(_WORD *)(v1528 + 16) = v20 + 2200;
                v2096 = v20 + 2200;
                *(_WORD *)(v1528 + 22) = (unsigned int)(v20 + 2200) >> 16;
                *(_DWORD *)(v1528 + 24) = (unsigned __int64)(v20 + 2200) >> 32;
                __sidt(v2066);
                __lidt(&v2051);
                if ( (*(_DWORD *)(v20 + 2524) & 0x20000) == 0 )
                {
                  v1532 = KeGetCurrentPrcb();
                  **(_QWORD **)(v20 + 1208) = v20 - 0x5C5FC0A76E374B18LL;
                  **(_QWORD **)(v20 + 1216) = v1532;
                  **(_QWORD **)(v20 + 1224) = 0LL;
                  **(_QWORD **)(v20 + 1232) = 277LL;
                }
                KiErrata361Present();
                if ( (*(_DWORD *)(v20 + 2524) & 0x20000) == 0 )
                {
                  **(_QWORD **)(v20 + 1208) = 0xA3A03F5891C8B4E8uLL;
                  **(_QWORD **)(v20 + 1216) = 0LL;
                  **(_QWORD **)(v20 + 1224) = 0LL;
                  **(_QWORD **)(v20 + 1232) = 0LL;
                }
                __lidt(v2066);
                _enable();
              }
              v1533 = *((unsigned int *)v42 + 6);
              if ( (v1523 & *((_DWORD *)v42 + 7)) != (_DWORD)v1533
                || (v1523 & 0x10000) == 0
                && (unsigned __int8)v1523 != 209
                && (unsigned int)(unsigned __int8)v1523 - 253 >= 2 )
              {
                v32 = v1533 | ((unsigned __int64)*((unsigned int *)v42 + 10) << 48) | 0x32000000000LL;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1533 ^ v1523;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v42;
                    *(_QWORD *)(v20 + 2360) = v32;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v1534 = *(_DWORD *)(v20 + 2520);
                    if ( (v1534 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1534 & 1) != 0 )
                    {
                      v1535 = *(unsigned int *)(v20 + 2676);
                      v1536 = *(_QWORD *)(v20 + 2104);
                      v1537 = *(_QWORD *)(v20 + 2680);
                      v32 = v1535 + v20;
                      v1538 = v1535 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1535) >> 3);
                      while ( v32 != v1538 )
                      {
                        *(_QWORD *)v32 ^= v1537;
                        v1537 = ((v1536 ^ *(_QWORD *)v32) + __ROR8__(v1537, v1537 & 0x3F)) ^ 0xEFA;
                        v32 += 8LL;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v1537 != *(_QWORD *)(v20 + 2688) )
                      {
                        v1539 = *(_DWORD *)(v20 + 2052);
                        v1540 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v1540 = v20;
                        *(_DWORD *)(v1540 + 16) = v1539;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1537 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v1537, 256LL);
                      }
                    }
                  }
                }
              }
              v1541 = *((unsigned int *)v42 + 8);
              if ( (v1526 & *((_DWORD *)v42 + 9)) != (_DWORD)v1541
                || (v1526 & 0x10000) == 0
                && (unsigned __int8)v1526 != 209
                && (unsigned int)(unsigned __int8)v1526 - 253 >= 2 )
              {
                v32 = v1541 | ((unsigned __int64)*((unsigned int *)v42 + 10) << 48) | 0x34000000000LL;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1526 ^ v1541;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v42;
                    *(_QWORD *)(v20 + 2360) = v32;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v1542 = *(_DWORD *)(v20 + 2520);
                    if ( (v1542 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1542 & 1) != 0 )
                    {
                      v1543 = *(unsigned int *)(v20 + 2676);
                      v1544 = *(_QWORD *)(v20 + 2104);
                      v1545 = *(_QWORD *)(v20 + 2680);
                      v32 = v1543 + v20;
                      v1546 = v1543 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1543) >> 3);
                      while ( v32 != v1546 )
                      {
                        *(_QWORD *)v32 ^= v1545;
                        v1545 = ((v1544 ^ *(_QWORD *)v32) + __ROR8__(v1545, v1545 & 0x3F)) ^ 0xEFA;
                        v32 += 8LL;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v1545 != *(_QWORD *)(v20 + 2688) )
                      {
                        v1547 = *(_DWORD *)(v20 + 2052);
                        v1548 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v1548 = v20;
                        *(_DWORD *)(v1548 + 16) = v1547;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1545 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v1545, 256LL);
                      }
                    }
                  }
                }
              }
              v231 = 0x8000;
LABEL_405:
              *(_DWORD *)(v20 + 2120) += v231;
              goto LABEL_238;
            }
            v1583 = *((unsigned int *)v42 + 10);
            v1584 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 432);
            v1983 = 0;
            v1584(v2130, v1583);
            (*(void (__fastcall **)(_BYTE *, _BYTE *))(v20 + 480))(v2130, v2131);
            KiGetGdtIdt(&v2142, &v2047);
            v1585 = 0;
            v1989 = v2048;
            v1586 = v2048 + 4;
            v1981 = v2048 + 4;
            v1980 = 0;
            while ( 1 )
            {
              v1587 = 0LL;
              v2015 = *(_QWORD *)(v20 + 2280);
              v1588 = 0LL;
              v1589 = *(_QWORD *)(v20 + 2288);
              v1590 = *(unsigned int *)(v20 + 2252);
              v1985 = 0LL;
              v1591 = *(unsigned int *)(v20 + 2256);
              v1982 = 0LL;
              v1592 = KeGetCurrentIrql();
              __writecr8(0xFuLL);
              v1593 = *(_WORD *)v1586;
              LOWORD(v2007) = *(_WORD *)(v1586 - 4);
              WORD1(v2007) = *(_WORD *)(v1586 + 2);
              v1594 = *(_DWORD *)(v1586 + 4);
              v1595 = *(_QWORD *)(v20 + 1576);
              HIDWORD(v2007) = v1594;
              v1596 = v2007;
              v1978 = v1593;
              v1597 = v1595 + 8LL * v1585;
              if ( v2007 != v1597 )
              {
                break;
              }
              if ( (v1593 & 0x6000) != 0 )
              {
                __writecr8(v1592);
                goto LABEL_2378;
              }
              v1588 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v20 + 1136))(v1585, v1597, 0LL);
              if ( !v1588 )
              {
                v1588 = -1LL;
                v1601 = 0LL;
LABEL_2384:
                v1598 = v1985;
                goto LABEL_2385;
              }
              v1598 = *(_QWORD *)(v1590 + v1588);
              v1985 = v1598;
              if ( v1980 < 0x30 )
              {
                __writecr8(v1592);
LABEL_2377:
                v1587 = v1985;
LABEL_2378:
                v1599 = *(_QWORD *)(v20 + 1416);
                i9 = 0;
                *(_QWORD *)v1599 = v1596;
                *(_DWORD *)(v1599 + 16) = 128;
                if ( v1587 )
                {
                  v1600 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)(v1600 + 8) = v1587;
                  *(_DWORD *)(v1600 + 20) = 128;
                }
                v38 = 1;
                v1983 = 1;
                goto LABEL_2398;
              }
              v1601 = *(_QWORD *)(v1591 + v1588);
LABEL_2385:
              __writecr8(v1592);
              if ( !v1588 )
              {
                if ( v1596 < v2015 )
                {
                  goto LABEL_2377;
                }
                if ( v1596 > v1589 )
                {
                  goto LABEL_2377;
                }
                v1602 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v20 + 544))(
                          *(_QWORD *)(v20 + 2296),
                          v2015,
                          (unsigned int)(v2007 - v2015));
                if ( !v1602 || (*(_DWORD *)(v1602 + 36) & 0x2000000) != 0 )
                {
                  goto LABEL_2377;
                }
              }
              if ( *(_WORD *)(v1981 - 2) != 16 || (*(_WORD *)v1981 & 0x1F00) != 0xE00 || *(__int16 *)v1981 >= 0 )
              {
                goto LABEL_2377;
              }
              v1603 = (unsigned int *)(*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64 *, _QWORD))(v20 + 624))(
                                        v1596,
                                        &v2015,
                                        0LL);
              if ( v1603 && v2015 + *v1603 == v1596 && v2015 == *(_QWORD *)(v20 + 2280) )
              {
                if ( !v1588 )
                {
                  goto LABEL_2397;
                }
              }
              else if ( !v1588 )
              {
                goto LABEL_2377;
              }
              if ( (v1978 & 0x6000) != 0 )
              {
                goto LABEL_2377;
              }
              if ( v1588 != -1 )
              {
                v1625 = (unsigned int *)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *, _QWORD))(v20 + 624))(
                                          v1598,
                                          &v2015,
                                          0LL);
                if ( !v1625 )
                {
                  goto LABEL_2377;
                }
                if ( v2015 + *v1625 != v1598 )
                {
                  goto LABEL_2377;
                }
                if ( v2015 != *(_QWORD *)(v20 + 2280) )
                {
                  goto LABEL_2377;
                }
                v1626 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v20 + 544))(
                          *(_QWORD *)(v20 + 2296),
                          v2015,
                          (unsigned int)(v1598 - v2015));
                if ( !v1626
                  || (*(_DWORD *)(v1626 + 36) & 0x2000000) != 0
                  || v1980 == 254 && v1601 != *(_QWORD *)(v20 + 2264) )
                {
                  goto LABEL_2377;
                }
              }
LABEL_2397:
              v38 = 1;
              i9 = 0;
LABEL_2398:
              v1585 = v1980 + 1;
              v1586 = v1981 + 16;
              v1980 = v1585;
              v1981 += 16LL;
              if ( v1585 > 0xFF )
              {
                if ( (*(_BYTE *)(v20 + 2203) & 1) != 0 )
                {
                  _disable();
                  v1604 = 3221225602LL;
                  v1605 = __readmsr(0xC0000082);
                  v1606 = (unsigned __int64)(v20 + 2202) >> 32;
                  __writemsr(0xC0000082, v20 + 2202);
                  if ( !_bittest((const signed __int32 *)(v20 + 2524), 0x11u) )
                  {
                    v1607 = KeGetCurrentPrcb();
                    v1606 = v20 - 0x5C5FC0A76E374B18LL;
                    **(_QWORD **)(v20 + 1208) = v20 - 0x5C5FC0A76E374B18LL;
                    **(_QWORD **)(v20 + 1216) = v1607;
                    **(_QWORD **)(v20 + 1224) = 3221225602LL;
                    v1604 = *(_QWORD *)(v20 + 1232);
                    *(_QWORD *)v1604 = 274LL;
                  }
                  ((void (__fastcall *)(__int64, unsigned __int64))(v20 + 2204))(v1604, v1606);
                  if ( !_bittest((const signed __int32 *)(v20 + 2524), 0x11u) )
                  {
                    **(_QWORD **)(v20 + 1208) = 0xA3A03F5891C8B4E8uLL;
                    **(_QWORD **)(v20 + 1216) = 0LL;
                    **(_QWORD **)(v20 + 1224) = 0LL;
                    **(_QWORD **)(v20 + 1232) = 0LL;
                  }
                  __writemsr(0xC0000082, v1605);
                  _enable();
                }
                v1608 = (_QWORD *)v1989;
                *(_DWORD *)(v20 + 2120) += 848;
                v1609 = v1608;
                v1610 = *(_DWORD *)(v20 + 2100);
                v1611 = (const char *)v1608;
                v1612 = *(_QWORD *)(v20 + 2104);
                if ( v1608 < v1608 + 106 )
                {
                  do
                  {
                    _mm_prefetch(v1611, 0);
                    v1611 += 64;
                  }
                  while ( v1611 < (const char *)v1608 + 848 );
                }
                v1613 = 6;
                v1614 = *(_QWORD *)(v20 + 2104);
                do
                {
                  v1615 = 8LL;
                  do
                  {
                    v1616 = *v1609 ^ v1614;
                    v1617 = v1609 + 1;
                    v1618 = *v1617 ^ __ROL8__(v1616, v1610);
                    v1609 = v1617 + 1;
                    v1614 = __ROL8__(v1618, v1610);
                    --v1615;
                  }
                  while ( v1615 );
                  v1619 = (__ROL8__(v1612 ^ ((char *)v1609 - (char *)v1608), 17) ^ v1612 ^ (unsigned __int64)((char *)v1609 - (char *)v1608))
                        * (unsigned __int128)0x7010008004002001uLL;
                  v2099 = *((_QWORD *)&v1619 + 1);
                  v1610 = ((unsigned __int8)(v1619 ^ BYTE8(v1619)) ^ (unsigned __int8)v1610) & 0x3F;
                  if ( !v1610 )
                  {
                    LOBYTE(v1610) = 1;
                  }
                  --v1613;
                }
                while ( v1613 );
                v20 = v1984;
                v1620 = 80;
                v1621 = v1983;
                v1622 = 10LL;
                do
                {
                  v1614 = __ROL8__(*v1609++ ^ v1614, v1610);
                  v1620 -= 8;
                  --v1622;
                }
                while ( v1622 );
                for ( ; v1620; --v1620 )
                {
                  v1623 = *(unsigned __int8 *)v1609;
                  v1609 = (_QWORD *)((char *)v1609 + 1);
                  v1614 = __ROL8__(v1623 ^ v1614, v1610);
                }
                for ( i5 = v1614; ; LODWORD(v1614) = i5 ^ v1614 )
                {
                  i5 >>= 31;
                  if ( !i5 )
                  {
                    break;
                  }
                }
                *(_DWORD *)(v1984 + 2120) += 16;
                v1627 = v1608 + 450;
                v1628 = *(_DWORD *)(v20 + 2100);
                v1629 = (unsigned __int64)(v1608 + 452);
                v1630 = *(_QWORD *)(v20 + 2104);
                v1631 = v1614 & 0x7FFFFFFF;
                v1632 = (const char *)v1627;
                if ( (unsigned __int64)v1627 < v1629 )
                {
                  do
                  {
                    _mm_prefetch(v1632, 0);
                    v1632 += 64;
                  }
                  while ( (unsigned __int64)v1632 < v1629 );
                }
                v1633 = 2LL;
                v1634 = 16;
                do
                {
                  v1630 = __ROL8__(*v1627++ ^ v1630, v1628);
                  v1634 -= 8;
                  --v1633;
                }
                while ( v1633 );
                for ( ; v1634; --v1634 )
                {
                  v1635 = *(unsigned __int8 *)v1627;
                  v1627 = (_QWORD *)((char *)v1627 + 1);
                  v1630 = __ROL8__(v1635 ^ v1630, v1628);
                }
                for ( i6 = v1630; ; LODWORD(v1630) = i6 ^ v1630 )
                {
                  i6 >>= 31;
                  if ( !i6 )
                  {
                    break;
                  }
                }
                v1637 = v1630 & 0x7FFFFFFF;
                (*(void (__fastcall **)(_BYTE *, _QWORD *))(v20 + 424))(v2131, v1627);
                v32 = (unsigned __int64)v1979;
                v1638 = *((unsigned int *)v1979 + 5);
                if ( v1631 != (_DWORD)v1638
                  || v1637 != *((_QWORD *)v1979 + 3)
                  || v2047 != *((_WORD *)v1979 + 22)
                  || v1621 )
                {
                  if ( !v1621 )
                  {
                    if ( v1637 == *((_QWORD *)v1979 + 3) )
                    {
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        v1639 = v1631;
                        goto LABEL_2450;
                      }
                    }
                    else
                    {
                      v1639 = *((unsigned int *)v1979 + 6);
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        v1638 = v1637;
LABEL_2450:
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1639 ^ v1638;
                      }
                    }
                  }
                  v1640 = *(_QWORD *)(v32 + 8);
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v32 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v32;
                    *(_QWORD *)(v20 + 2360) = v1640;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v1641 = *(_DWORD *)(v20 + 2520);
                    if ( (v1641 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1641 & 1) != 0 )
                    {
                      v1642 = *(unsigned int *)(v20 + 2676);
                      v1643 = *(_QWORD *)(v20 + 2104);
                      v1644 = *(_QWORD *)(v20 + 2680);
                      v32 = v1642 + v20;
                      v1645 = v1642 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1642) >> 3);
                      while ( v32 != v1645 )
                      {
                        *(_QWORD *)v32 ^= v1644;
                        v1644 = ((v1643 ^ *(_QWORD *)v32) + __ROR8__(v1644, v1644 & 0x3F)) ^ 0xEFA;
                        v32 += 8LL;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v1644 != *(_QWORD *)(v20 + 2688) )
                      {
                        v1646 = *(_DWORD *)(v20 + 2052);
                        v1647 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v1647 = v20;
                        *(_DWORD *)(v1647 + 16) = v1646;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1644 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v1644, 256LL);
                      }
                    }
                  }
                }
                *(_DWORD *)(v20 + 2120) += 0x10000;
                goto LABEL_238;
              }
            }
            v1601 = v1982;
            goto LABEL_2384;
          }
          if ( !*((_DWORD *)v42 + 4) )
          {
            v2063 = v42 + 48;
            v412 = *((_WORD *)v42 + 20);
            v1977 = &v2010;
            v2062[0] = v412;
            v2062[1] = v412;
            v413 = *(_QWORD *)(v20 + 1288);
            v414 = *(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))(v20 + 504);
            LOBYTE(v1976) = 0;
            if ( v414(v2062, 0LL, 0LL, 0LL, v413, v1976, 0LL, &v2010) < 0 )
            {
              goto LABEL_238;
            }
            if ( (*(_DWORD *)(v2010 + 16) & 0x10) == 0 )
            {
              (*(void (__fastcall **)(__int64))(v20 + 496))(v2010);
              goto LABEL_238;
            }
            (*(void (__fastcall **)(_QWORD, char *))(v20 + 528))(*(_QWORD *)(v20 + 504), &v2145);
            if ( v2146 )
            {
              v415 = *(__int64 (**)(void))(v20 + 520);
              v416 = v2146;
              v2017 = (char *)v2146;
              v417 = v415();
              if ( v417 )
              {
                v418 = *(_DWORD *)(v417 + 80);
                v2008 = v418;
                goto LABEL_674;
              }
            }
            else
            {
              v416 = (unsigned __int64)v2017;
            }
            v418 = v2008;
LABEL_674:
            (*(void (__fastcall **)(_QWORD, char *))(v20 + 528))(*((_QWORD *)v42 + 3), &v2147);
            if ( v2148 )
            {
              v419 = *(__int64 (**)(void))(v20 + 520);
              v420 = v2148;
              v2016 = v2148;
              v421 = v419();
              if ( v421 )
              {
                v422 = *(_DWORD *)(v421 + 80);
                v2002 = v422;
                goto LABEL_679;
              }
            }
            else
            {
              v420 = v2016;
            }
            v422 = v2002;
LABEL_679:
            if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) == 0 )
            {
              *((_QWORD *)v42 + 1) = v2010 + 112;
              *((_DWORD *)v42 + 4) = 224;
            }
            LOBYTE(v32) = 0;
            while ( 1 )
            {
              v423 = *(_QWORD *)(v2010 + 8LL * (unsigned __int8)v32 + 112);
              if ( !v418 || v423 < v416 || v423 > v418 + v416 - 1 )
              {
                if ( !v422 )
                {
                  break;
                }
                v424 = v422 + v420 - 1;
                if ( v423 < v420 || v423 > v424 )
                {
                  break;
                }
              }
              v422 = v2002;
              LOBYTE(v32) = v32 + 1;
              if ( (unsigned __int8)v32 >= 0x1Cu )
              {
                if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                {
                  (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64, _QWORD))(v20 + 496))(
                    v2010,
                    v32,
                    v423,
                    v2002);
                  goto LABEL_466;
                }
                v425 = (_QWORD *)*((_QWORD *)v42 + 1);
                v426 = *((unsigned int *)v42 + 4);
                v427 = v425;
                *(_DWORD *)(v20 + 2120) += v426;
                v428 = (const char *)v425;
                v429 = *(_DWORD *)(v20 + 2100);
                v430 = *(_QWORD *)(v20 + 2104);
                if ( v425 < (_QWORD *)((char *)v425 + v426) )
                {
                  do
                  {
                    _mm_prefetch(v428, 0);
                    v428 += 64;
                  }
                  while ( v428 < (const char *)v425 + v426 );
                }
                v431 = *(_QWORD *)(v20 + 2104);
                v432 = (unsigned int)v426 >> 7;
                v32 = 1LL;
                if ( (unsigned int)v426 >> 7 )
                {
                  do
                  {
                    v433 = 8LL;
                    do
                    {
                      v434 = v427[1] ^ __ROL8__(*v427 ^ v431, v429);
                      v427 += 2;
                      v431 = __ROL8__(v434, v429);
                      --v433;
                    }
                    while ( v433 );
                    v435 = (__ROL8__(v430 ^ ((char *)v427 - (char *)v425), 17) ^ v430 ^ (unsigned __int64)((char *)v427 - (char *)v425))
                         * (unsigned __int128)0x7010008004002001uLL;
                    v2125 = *((_QWORD *)&v435 + 1);
                    v436 = v435 ^ BYTE8(v435) ^ v429;
                    v32 = 1LL;
                    v429 = v436 & 0x3F;
                    if ( !v429 )
                    {
                      LOBYTE(v429) = 1;
                    }
                    --v432;
                  }
                  while ( v432 );
                  v416 = (unsigned __int64)v2017;
                  v420 = v2016;
                }
                v437 = v426 & 0x7F;
                if ( v437 >= 8 )
                {
                  v438 = (unsigned __int64)v437 >> 3;
                  do
                  {
                    v431 = __ROL8__(*v427++ ^ v431, v429);
                    v437 -= 8;
                    --v438;
                  }
                  while ( v438 );
                }
                if ( v437 )
                {
                  do
                  {
                    v439 = *(unsigned __int8 *)v427;
                    v427 = (_QWORD *)((char *)v427 + 1);
                    v431 = __ROL8__(v439 ^ v431, v429);
                    --v437;
                  }
                  while ( v437 );
                  v20 = v1984;
                }
                for ( i7 = v431; ; LODWORD(v431) = i7 ^ v431 )
                {
                  i7 >>= 31;
                  if ( !i7 )
                  {
                    break;
                  }
                }
                v441 = 0;
                *((_DWORD *)v42 + 5) = v431 & 0x7FFFFFFF;
                v442 = *(const char **)(v2010 + 80);
                if ( !v442
                  || (v441 = *(_DWORD *)v442, LOBYTE(v32) = 0, (v443 = (unsigned int)(*(_DWORD *)v442 - 8) >> 3) == 0) )
                {
LABEL_719:
                  *(_DWORD *)(v20 + 2120) += v441;
                  v445 = v442;
                  v446 = *(_DWORD *)(v20 + 2100);
                  v447 = v442;
                  v448 = *(_QWORD *)(v20 + 2104);
                  v449 = &v442[v441];
                  if ( v442 < v449 )
                  {
                    do
                    {
                      _mm_prefetch(v447, 0);
                      v447 += 64;
                    }
                    while ( v447 < v449 );
                  }
                  i9 = 0;
                  v450 = v441 >> 7;
                  v451 = *(_QWORD *)(v20 + 2104);
                  v38 = 1;
                  if ( v441 >> 7 )
                  {
                    do
                    {
                      v452 = 8LL;
                      do
                      {
                        v453 = *((_QWORD *)v445 + 1) ^ __ROL8__(*(_QWORD *)v445 ^ v451, v446);
                        v445 += 16;
                        v451 = __ROL8__(v453, v446);
                        --v452;
                      }
                      while ( v452 );
                      v454 = (__ROL8__(v448 ^ (v445 - v442), 17) ^ v448 ^ (unsigned __int64)(v445 - v442))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v2115 = *((_QWORD *)&v454 + 1);
                      v455 = v454 ^ BYTE8(v454) ^ v446;
                      v32 = 0xFFFFFFFFLL;
                      v446 = v455 & 0x3F;
                      if ( !v446 )
                      {
                        LOBYTE(v446) = 1;
                      }
                      --v450;
                    }
                    while ( v450 );
                    v20 = v1984;
                  }
                  else
                  {
                    v32 = 0xFFFFFFFFLL;
                  }
                  v463 = v441 & 0x7F;
                  if ( v463 >= 8 )
                  {
                    v464 = (unsigned __int64)v463 >> 3;
                    do
                    {
                      v451 = __ROL8__(*(_QWORD *)v445 ^ v451, v446);
                      v445 += 8;
                      v463 -= 8;
                      --v464;
                    }
                    while ( v464 );
                  }
                  for ( ; v463; --v463 )
                  {
                    v465 = *(unsigned __int8 *)v445++;
                    v451 = __ROL8__(v465 ^ v451, v446);
                  }
                  for ( i8 = v451; ; LODWORD(v451) = i8 ^ v451 )
                  {
                    i8 >>= 31;
                    if ( !i8 )
                    {
                      break;
                    }
                  }
                  *((_DWORD *)v42 + 11) = v451 & 0x7FFFFFFF;
                  goto LABEL_238;
                }
                while ( 1 )
                {
                  v444 = *(_QWORD *)&v442[8 * (unsigned __int8)v32 + 8];
                  if ( v444
                    && (!v2008 || v444 < v416 || v444 > v416 + v2008 - 1LL)
                    && (!v2002 || v444 < v420 || v444 > v420 + v2002 - 1LL) )
                  {
                    break;
                  }
                  LOBYTE(v32) = v32 + 1;
                  if ( (unsigned __int8)v32 >= v443 )
                  {
                    goto LABEL_719;
                  }
                }
                *((_QWORD *)v42 + 4) = v444;
                i9 = 0;
                v456 = *(_QWORD *)(v20 + 1416);
                v38 = 1;
                *(_QWORD *)v456 = v42;
                *(_DWORD *)(v456 + 16) = 48;
                if ( *(_DWORD *)(v20 + 2328) )
                {
                  goto LABEL_238;
                }
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *(int *)v42;
                *(_QWORD *)(v20 + 2360) = v442;
                *(_DWORD *)(v20 + 2328) = 1;
                v457 = *(_DWORD *)(v20 + 2520);
                if ( (v457 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v457 & 1) == 0 )
                {
                  goto LABEL_238;
                }
                v458 = *(unsigned int *)(v20 + 2676);
                v459 = *(_QWORD *)(v20 + 2104);
                v337 = *(_QWORD *)(v20 + 2680);
                v32 = v458 + v20;
                v460 = v458 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v458) >> 3);
                while ( v32 != v460 )
                {
                  *(_QWORD *)v32 ^= v337;
                  v337 = ((v459 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
                  v32 += 8LL;
                }
LABEL_735:
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v337 == *(_QWORD *)(v20 + 2688) )
                {
                  goto LABEL_238;
                }
                v461 = *(_DWORD *)(v20 + 2052);
                v462 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v462 = v20;
                *(_DWORD *)(v462 + 16) = v461;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v337 ^ *(_QWORD *)(v20 + 2688);
                }
LABEL_766:
                sub_140BED384(v20, 0LL, v337, 256LL);
                goto LABEL_238;
              }
            }
            v38 = 1;
            if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
            {
              v467 = *(_QWORD **)(v20 + 2760);
              LODWORD(v32) = 48;
              v468 = 6LL;
              do
              {
                v32 = (unsigned int)(v32 - 8);
                *v467 = *(_QWORD *)v42;
                v42 += 8;
                ++v467;
                --v468;
              }
              while ( v468 );
              for ( i9 = 0; (_DWORD)v32; v32 = (unsigned int)(v32 - 1) )
              {
                v469 = *v42++;
                *(_BYTE *)v467 = v469;
                v467 = (_QWORD *)((char *)v467 + 1);
              }
              v42 = *(char **)(v20 + 2760);
            }
            else
            {
              i9 = 0;
            }
            *((_QWORD *)v42 + 4) = v423;
            v470 = *(_QWORD *)(v20 + 1416);
            *(_QWORD *)v470 = v42;
            *(_DWORD *)(v470 + 16) = 48;
            v471 = *((_QWORD *)v42 + 1);
            if ( *(_DWORD *)(v20 + 2328) )
            {
              goto LABEL_238;
            }
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *(int *)v42;
            *(_QWORD *)(v20 + 2360) = v471;
            *(_DWORD *)(v20 + 2328) = 1;
            v472 = *(_DWORD *)(v20 + 2520);
            if ( (v472 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v472 & 1) == 0 )
            {
              goto LABEL_238;
            }
            v473 = *(unsigned int *)(v20 + 2676);
            v474 = *(_QWORD *)(v20 + 2104);
            v337 = *(_QWORD *)(v20 + 2680);
            v32 = v473 + v20;
            v475 = v473 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v473) >> 3);
            while ( v32 != v475 )
            {
              *(_QWORD *)v32 ^= v337;
              v337 = ((v474 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
              v32 += 8LL;
            }
            goto LABEL_763;
          }
          v478 = (_QWORD *)*((_QWORD *)v42 + 1);
          v479 = *((unsigned int *)v42 + 4);
          v480 = v478;
          *(_DWORD *)(v20 + 2120) += v479;
          v481 = (const char *)v478;
          v482 = *(_DWORD *)(v20 + 2100);
          v483 = *(_QWORD *)(v20 + 2104);
          if ( v478 < (_QWORD *)((char *)v478 + v479) )
          {
            do
            {
              _mm_prefetch(v481, 0);
              v481 += 64;
            }
            while ( v481 < (const char *)v478 + v479 );
          }
          v484 = *(_QWORD *)(v20 + 2104);
          v485 = (unsigned int)v479 >> 7;
          if ( (unsigned int)v479 >> 7 )
          {
            do
            {
              v486 = 8LL;
              do
              {
                v487 = v480[1] ^ __ROL8__(*v480 ^ v484, v482);
                v480 += 2;
                v484 = __ROL8__(v487, v482);
                --v486;
              }
              while ( v486 );
              v488 = (__ROL8__(v483 ^ ((char *)v480 - (char *)v478), 17) ^ v483 ^ (unsigned __int64)((char *)v480 - (char *)v478))
                   * (unsigned __int128)0x7010008004002001uLL;
              v2116 = *((_QWORD *)&v488 + 1);
              v482 = ((unsigned __int8)v488 ^ (unsigned __int8)(BYTE8(v488) ^ v482)) & 0x3F;
              if ( !v482 )
              {
                LOBYTE(v482) = 1;
              }
              --v485;
            }
            while ( v485 );
            v20 = v1984;
          }
          v489 = v479 & 0x7F;
          if ( v489 >= 8 )
          {
            v490 = (unsigned __int64)v489 >> 3;
            do
            {
              v484 = __ROL8__(*v480++ ^ v484, v482);
              v489 -= 8;
              --v490;
            }
            while ( v490 );
          }
          for ( ; v489; --v489 )
          {
            v491 = *(unsigned __int8 *)v480;
            v480 = (_QWORD *)((char *)v480 + 1);
            v484 = __ROL8__(v491 ^ v484, v482);
          }
          for ( i10 = v484; ; LODWORD(v484) = i10 ^ v484 )
          {
            i10 >>= 31;
            if ( !i10 )
            {
              break;
            }
          }
          v493 = v484 & 0x7FFFFFFF;
          v494 = 0;
          if ( v493 == *((_DWORD *)v42 + 5) )
          {
LABEL_798:
            v38 = 1;
          }
          else
          {
            if ( !*(_DWORD *)v42 )
            {
              v494 = *((_DWORD *)v42 + 6) != 0;
            }
            v495 = *((_QWORD *)v42 + 1);
            if ( *((_DWORD *)v42 + 4) )
            {
              v496 = 64LL;
              if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
              {
                v497 = KeGetCurrentIrql();
                v498 = v495 & 0xFFFFFFFFFFFFF000uLL;
                v499 = (v495 + *((unsigned int *)v42 + 4) - 1LL) | 0xFFF;
                v500 = (v495 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  __writecr8(2uLL);
                  while ( 1 )
                  {
                    v501 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v20 + 1128))(
                             v498,
                             0LL,
                             v496,
                             v480);
                    if ( v501 == -1073741267 )
                    {
                      break;
                    }
                    if ( v501 < 0 )
                    {
LABEL_810:
                      __writecr8(v497);
                      v42 = v1979;
                      i9 = 0;
                      goto LABEL_811;
                    }
LABEL_796:
                    v498 += 4096LL;
                    v500 += 4096LL;
                    if ( v500 == v499 )
                    {
                      __writecr8(v497);
                      v42 = v1979;
                      i9 = 0;
                      goto LABEL_798;
                    }
                  }
                  if ( v494 )
                  {
                    goto LABEL_810;
                  }
                  if ( v497 > 1u )
                  {
                    goto LABEL_796;
                  }
                  __writecr8(v497);
                }
              }
            }
LABEL_811:
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v493 ^ (unsigned __int64)*((unsigned int *)v42 + 5);
            }
            v38 = 1;
            v515 = *((_QWORD *)v42 + 1);
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v42;
              *(_QWORD *)(v20 + 2360) = v515;
              *(_DWORD *)(v20 + 2328) = 1;
              v516 = *(_DWORD *)(v20 + 2520);
              if ( (v516 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v516 & 1) != 0 )
              {
                v517 = *(unsigned int *)(v20 + 2676);
                v518 = *(_QWORD *)(v20 + 2104);
                v519 = *(_QWORD *)(v20 + 2680);
                v520 = (_QWORD *)(v517 + v20);
                v521 = v517 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v517) >> 3);
                while ( v520 != (_QWORD *)v521 )
                {
                  *v520 ^= v519;
                  v519 = ((v518 ^ *v520++) + __ROR8__(v519, v519 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v519 != *(_QWORD *)(v20 + 2688) )
                {
                  v522 = *(_DWORD *)(v20 + 2052);
                  v523 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v523 = v20;
                  *(_DWORD *)(v523 + 16) = v522;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v519 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v519, 256LL);
                }
              }
            }
          }
          v502 = 0;
          v2010 = *((_QWORD *)v42 + 1) - 112LL;
          v503 = *(const char **)(v2010 + 80);
          if ( v503 )
          {
            v502 = *(_DWORD *)v503;
          }
          *(_DWORD *)(v20 + 2120) += v502;
          v504 = v503;
          v505 = *(_DWORD *)(v20 + 2100);
          v506 = v503;
          v507 = *(_QWORD *)(v20 + 2104);
          v508 = &v503[v502];
          if ( v503 < v508 )
          {
            do
            {
              _mm_prefetch(v506, 0);
              v506 += 64;
            }
            while ( v506 < v508 );
          }
          v509 = *(_QWORD *)(v20 + 2104);
          v510 = v502 >> 7;
          if ( v502 >> 7 )
          {
            do
            {
              v511 = 8LL;
              do
              {
                v512 = *((_QWORD *)v504 + 1) ^ __ROL8__(*(_QWORD *)v504 ^ v509, v505);
                v504 += 16;
                v509 = __ROL8__(v512, v505);
                --v511;
              }
              while ( v511 );
              v513 = (__ROL8__(v507 ^ (v504 - v503), 17) ^ v507 ^ (unsigned __int64)(v504 - v503))
                   * (unsigned __int128)0x7010008004002001uLL;
              v2117 = *((_QWORD *)&v513 + 1);
              v514 = v513 ^ BYTE8(v513) ^ v505;
              v32 = 0xFFFFFFFFLL;
              v505 = v514 & 0x3F;
              if ( !v505 )
              {
                LOBYTE(v505) = 1;
              }
              --v510;
            }
            while ( v510 );
            v20 = v1984;
          }
          else
          {
            v32 = 0xFFFFFFFFLL;
          }
          v524 = v502 & 0x7F;
          if ( v524 >= 8 )
          {
            v525 = (unsigned __int64)v524 >> 3;
            do
            {
              v509 = __ROL8__(*(_QWORD *)v504 ^ v509, v505);
              v504 += 8;
              v524 -= 8;
              --v525;
            }
            while ( v525 );
          }
          for ( ; v524; --v524 )
          {
            v526 = *(unsigned __int8 *)v504++;
            v509 = __ROL8__(v526 ^ v509, v505);
          }
          for ( i11 = v509; ; LODWORD(v509) = i11 ^ v509 )
          {
            i11 >>= 31;
            if ( !i11 )
            {
              break;
            }
          }
          v528 = *((_DWORD *)v42 + 11);
          v529 = v509 & 0x7FFFFFFF;
          if ( v529 == v528 )
          {
            goto LABEL_238;
          }
          if ( *(_DWORD *)(v20 + 2328) )
          {
            goto LABEL_238;
          }
          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v529 ^ (unsigned __int64)v528;
          if ( *(_DWORD *)(v20 + 2328) )
          {
            goto LABEL_238;
          }
          *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v20 + 2344) = v42 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v20 + 2352) = *(int *)v42;
          *(_QWORD *)(v20 + 2360) = v503;
          *(_DWORD *)(v20 + 2328) = 1;
          v530 = *(_DWORD *)(v20 + 2520);
          if ( (v530 & 0x20000000) != 0 || (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 || (v530 & 1) == 0 )
          {
            goto LABEL_238;
          }
          v531 = *(unsigned int *)(v20 + 2676);
          v532 = *(_QWORD *)(v20 + 2104);
          v337 = *(_QWORD *)(v20 + 2680);
          v32 = v531 + v20;
          v533 = v531 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v531) >> 3);
          while ( v32 != v533 )
          {
            *(_QWORD *)v32 ^= v337;
            v337 = ((v532 ^ *(_QWORD *)v32) + __ROR8__(v337, v337 & 0x3F)) ^ 0xEFA;
            v32 += 8LL;
          }
          goto LABEL_735;
        }
        v585 = *(_QWORD ***)(v20 + 1320);
        v586 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v20 + 888);
        v1981 = (__int64)v585;
        v1980 = 0;
        v1996 = (char *)v586((unsigned int)(v64 - 25), v32);
        _disable();
        v587 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v20 + 1624));
        _enable();
        (*(void (__fastcall **)(__int64))(v20 + 376))(v587);
        LOBYTE(v588) = 1;
        (*(void (__fastcall **)(_QWORD, __int64))(v20 + 248))(*(_QWORD *)(v20 + 1328), v588);
        v589 = **(unsigned int ***)(v20 + 1568);
        v590 = *v589;
        v1982 = (__int64)(v589 + 4);
        v1986 = (unsigned __int64)&v589[6 * v590 + 4];
        v591 = 0;
        if ( *((_BYTE *)v589 + 12) )
        {
          LODWORD(v590) = 0;
          v592 = *v585;
          while ( v592 != v585 )
          {
            v592 = (_QWORD *)*v592;
            LODWORD(v590) = v590 + 1;
          }
        }
        v593 = *(unsigned int *)(v20 + 2096);
        v594 = __rdtsc();
        v595 = __ROR8__(v594, 3);
        v2133 = ((v595 ^ v594) * (unsigned __int128)0x7010008004002001uLL) >> 64;
        v596 = ((unsigned __int16)v2133 ^ (unsigned __int16)(8193 * (v595 ^ v594))) & 0x7FF;
        v597 = __rdtsc();
        v598 = (__ROR8__(v597, 3) ^ v597) * (unsigned __int128)0x7010008004002001uLL;
        v2139 = *((_QWORD *)&v598 + 1);
        v599 = (*((_QWORD *)&v598 + 1) ^ (unsigned __int64)v598) % (unsigned int)(v596 + 1);
        v600 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v20 + 256))(
                 66LL,
                 (unsigned int)(v596 + 8 * v590),
                 v593);
        v601 = v600;
        if ( !v600 )
        {
          ++*(_DWORD *)(v20 + 2656);
LABEL_937:
          i9 = 0;
          v2030 = 0LL;
          goto LABEL_965;
        }
        v602 = v599;
        v603 = (_QWORD *)v600;
        if ( (unsigned int)v599 >= 8 )
        {
          v604 = (unsigned __int64)(unsigned int)v599 >> 3;
          do
          {
            v605 = __rdtsc();
            v602 -= 8;
            v606 = (__ROR8__(v605, 3) ^ v605) * (unsigned __int128)0x7010008004002001uLL;
            v2140 = *((_QWORD *)&v606 + 1);
            *v603++ = v606 ^ *((_QWORD *)&v606 + 1);
            --v604;
          }
          while ( v604 );
          v20 = v1984;
          v585 = (_QWORD **)v1981;
        }
        if ( v602 )
        {
          v607 = __rdtsc();
          v608 = (__ROR8__(v607, 3) ^ v607) * (unsigned __int128)0x7010008004002001uLL;
          v2076 = *((_QWORD *)&v608 + 1);
          v609 = v608 ^ *((_QWORD *)&v608 + 1);
          do
          {
            *(_BYTE *)v603 = v609;
            v603 = (_QWORD *)((char *)v603 + 1);
            v609 >>= 8;
            --v602;
          }
          while ( v602 );
        }
        v610 = v596 - v599;
        v611 = (_QWORD *)(v601 + (unsigned int)v599 + (unsigned int)(8 * v590));
        if ( v610 >= 8 )
        {
          v603 = (_QWORD *)((unsigned __int64)v610 >> 3);
          do
          {
            v612 = __rdtsc();
            v610 -= 8;
            v613 = (__ROR8__(v612, 3) ^ v612) * (unsigned __int128)0x7010008004002001uLL;
            v2077 = *((_QWORD *)&v613 + 1);
            *v611++ = v613 ^ *((_QWORD *)&v613 + 1);
            v603 = (_QWORD *)((char *)v603 - 1);
          }
          while ( v603 );
        }
        if ( v610 )
        {
          v614 = __rdtsc();
          v615 = (__ROR8__(v614, 3) ^ v614) * (unsigned __int128)0x7010008004002001uLL;
          v2078 = *((_QWORD *)&v615 + 1);
          v616 = v615 ^ *((_QWORD *)&v615 + 1);
          do
          {
            *(_BYTE *)v611 = v616;
            v611 = (_QWORD *)((char *)v611 + 1);
            v616 >>= 8;
            --v610;
          }
          while ( v610 );
        }
        v2030 = v601;
        v617 = v601 + (unsigned int)v599;
        if ( !v617 )
        {
          goto LABEL_937;
        }
        v618 = *v585;
        if ( *v585 != v585 )
        {
          v619 = v1980;
          do
          {
            v611 = (_QWORD *)((char *)v618 - *(_QWORD *)(v20 + 1880));
            if ( v591 < (unsigned int)v590 )
            {
              v620 = v591++;
              *(_QWORD *)(v617 + 8 * v620) = *(_QWORD *)((char *)v611 + *(_QWORD *)(v20 + 1888));
              v619 = v1980;
            }
            v618 = (_QWORD *)*v618;
            v1980 = ++v619;
          }
          while ( v618 != v585 );
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD *))(v20 + 920))(
          v601 + (unsigned int)v599,
          v591,
          v611,
          v603);
        v621 = v1982;
        v622 = v591 - 1;
        v623 = v1986;
        i9 = 0;
LABEL_944:
        v624 = *(_QWORD *)(v621 + 8);
        v625 = 0;
        v626 = v622;
        if ( v622 < 0 )
        {
          goto LABEL_953;
        }
        while ( 1 )
        {
          v627 = (v626 + v625) >> 1;
          if ( v624 >= *(_QWORD *)(v617 + 8LL * v627) )
          {
            if ( v624 <= *(_QWORD *)(v617 + 8LL * v627) )
            {
              if ( v626 < v625 )
              {
LABEL_953:
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  v628 = (int *)v1979;
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = (char *)v628 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *v628;
                  *(_QWORD *)(v20 + 2360) = v624;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v629 = *(_DWORD *)(v20 + 2520);
                  if ( (v629 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v629 & 1) != 0 )
                  {
                    v630 = *(unsigned int *)(v20 + 2676);
                    v631 = *(_QWORD *)(v20 + 2104);
                    v632 = *(_QWORD *)(v20 + 2680);
                    v633 = (_QWORD *)(v630 + v20);
                    v634 = v630 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v630) >> 3);
                    while ( v633 != (_QWORD *)v634 )
                    {
                      *v633 ^= v632;
                      v632 = ((*v633++ ^ v631) + __ROR8__(v632, v632 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v632 != *(_QWORD *)(v20 + 2688) )
                    {
                      v635 = *(_DWORD *)(v20 + 2052);
                      v636 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v636 = v20;
                      *(_DWORD *)(v636 + 16) = v635;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v632 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v632, 256LL);
                    }
                  }
                }
              }
              v621 += 24LL;
              if ( v621 >= v623 )
              {
LABEL_965:
                (*(void (__fastcall **)(_QWORD))(v20 + 296))(*(_QWORD *)(v20 + 1328));
                (*(void (**)(void))(v20 + 384))();
                (*(void (__fastcall **)(char *))(v20 + 896))(v1996);
                if ( !v2030 )
                {
                  goto LABEL_237;
                }
                *(_DWORD *)(v20 + 2120) += v1980 << 9;
                v215 = *(void (**)(void))(v20 + 264);
LABEL_380:
                v215();
                goto LABEL_237;
              }
              goto LABEL_944;
            }
            v625 = v627 + 1;
          }
          else
          {
            if ( !v627 )
            {
              goto LABEL_953;
            }
            v626 = v627 - 1;
          }
          if ( v626 < v625 )
          {
            goto LABEL_953;
          }
        }
      }
      if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 && (*(_DWORD *)(v20 + 2524) & 0x1000) == 0 )
      {
        v637 = __rdtsc();
        v638 = (__ROR8__(v637, 3) ^ v637) * (unsigned __int128)0x7010008004002001uLL;
        v2079 = *((_QWORD *)&v638 + 1);
        v639 = v638 ^ DWORD2(v638);
        v32 = ((unsigned __int64)v638 ^ *((_QWORD *)&v638 + 1)) / 5;
        *(_DWORD *)(v20 + 2116) = v639 - 5 * v32;
      }
LABEL_970:
      v640 = *(_DWORD *)(v20 + 2116);
      v641 = 0;
      if ( !v640 )
      {
        v2037 = 0LL;
        v1072 = v42;
        v647 = 0;
        for ( i12 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(v20 + 768))(&v2037, v32);
              i12;
              i12 = (*(__int64 (__fastcall **)(__int64 *))(v20 + 768))(&v2037) )
        {
          ++v647;
          if ( !(*(__int64 (__fastcall **)(__int64, char *))(v20 + 536))(i12, &v2091) )
          {
            if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
            {
              v1074 = *(_QWORD **)(v20 + 2760);
              v1075 = 48;
              v1076 = 6LL;
              do
              {
                v1075 -= 8;
                *v1074 = *(_QWORD *)v1072;
                v1072 += 8;
                ++v1074;
                --v1076;
              }
              while ( v1076 );
              if ( v1075 )
              {
                do
                {
                  v1077 = *v1072++;
                  *(_BYTE *)v1074 = v1077;
                  v1074 = (_QWORD *)((char *)v1074 + 1);
                  --v1075;
                }
                while ( v1075 );
                v20 = v1984;
              }
              v1072 = *(char **)(v20 + 2760);
            }
            *((_QWORD *)v1072 + 3) = i12;
            v1078 = *(_QWORD *)(v20 + 1416);
            *(_QWORD *)v1078 = v1072;
            *(_DWORD *)(v1078 + 16) = 48;
            v1079 = *(_QWORD *)(v20 + 1416);
            *(_QWORD *)(v1079 + 8) = i12;
            *(_DWORD *)(v1079 + 20) = 4096;
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = v1072 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v20 + 2352) = *(int *)v1072;
              *(_QWORD *)(v20 + 2360) = 3LL;
              *(_DWORD *)(v20 + 2328) = 1;
              v1080 = *(_DWORD *)(v20 + 2520);
              if ( (v1080 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1080 & 1) != 0 )
              {
                v1081 = *(unsigned int *)(v20 + 2676);
                v1082 = *(_QWORD *)(v20 + 2104);
                v1083 = *(_QWORD *)(v20 + 2680);
                v1084 = (_QWORD *)(v1081 + v20);
                v1085 = v1081 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1081) >> 3);
                while ( v1084 != (_QWORD *)v1085 )
                {
                  *v1084 ^= v1083;
                  v1083 = ((v1082 ^ *v1084++) + __ROR8__(v1083, v1083 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v1083 != *(_QWORD *)(v20 + 2688) )
                {
                  v1086 = *(_DWORD *)(v20 + 2052);
                  v1087 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v1087 = v20;
                  *(_DWORD *)(v1087 + 16) = v1086;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1083 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v1083, 256LL);
                }
              }
            }
          }
        }
        goto LABEL_1620;
      }
      v642 = v640 - 1;
      if ( !v642 )
      {
        v1055 = v42;
        v2044 = 0LL;
        v647 = 0;
        v1056 = KeGetCurrentIrql();
        v1989 = v1056;
        __writecr8(0xCuLL);
        v1057 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(v20 + 776))(&v2044, v32);
        if ( v1057 )
        {
          do
          {
            ++v647;
            if ( !(*(__int64 (__fastcall **)(__int64, char *))(v20 + 536))(v1057, &v2090) )
            {
              if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
              {
                v1058 = *(_QWORD **)(v20 + 2760);
                v1059 = 48;
                v1060 = 6LL;
                do
                {
                  v1059 -= 8;
                  *v1058 = *(_QWORD *)v1055;
                  v1055 += 8;
                  ++v1058;
                  --v1060;
                }
                while ( v1060 );
                if ( v1059 )
                {
                  do
                  {
                    v1061 = *v1055++;
                    *(_BYTE *)v1058 = v1061;
                    v1058 = (_QWORD *)((char *)v1058 + 1);
                    --v1059;
                  }
                  while ( v1059 );
                  v20 = v1984;
                }
                v1055 = *(char **)(v20 + 2760);
              }
              *((_QWORD *)v1055 + 3) = v1057;
              v1062 = *(_QWORD *)(v20 + 1416);
              *(_QWORD *)v1062 = v1055;
              *(_DWORD *)(v1062 + 16) = 48;
              v1063 = *(_QWORD *)(v20 + 1416);
              *(_QWORD *)(v1063 + 8) = v1057;
              *(_DWORD *)(v1063 + 20) = 4096;
              if ( !*(_DWORD *)(v20 + 2328) )
              {
                *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v20 + 2344) = v1055 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v20 + 2352) = *(int *)v1055;
                *(_QWORD *)(v20 + 2360) = 4LL;
                *(_DWORD *)(v20 + 2328) = 1;
                v1064 = *(_DWORD *)(v20 + 2520);
                if ( (v1064 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1064 & 1) != 0 )
                {
                  v1065 = *(unsigned int *)(v20 + 2676);
                  v1066 = *(_QWORD *)(v20 + 2104);
                  v1067 = *(_QWORD *)(v20 + 2680);
                  v1068 = (_QWORD *)(v1065 + v20);
                  v1069 = v1065 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1065) >> 3);
                  while ( v1068 != (_QWORD *)v1069 )
                  {
                    *v1068 ^= v1067;
                    v1067 = ((v1066 ^ *v1068++) + __ROR8__(v1067, v1067 & 0x3F)) ^ 0xEFA;
                  }
                  *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                  if ( v1067 != *(_QWORD *)(v20 + 2688) )
                  {
                    v1070 = *(_DWORD *)(v20 + 2052);
                    v1071 = *(_QWORD *)(v20 + 1416);
                    *(_QWORD *)v1071 = v20;
                    *(_DWORD *)(v1071 + 16) = v1070;
                    if ( !*(_DWORD *)(v20 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1067 ^ *(_QWORD *)(v20 + 2688);
                    }
                    sub_140BED384(v20, 0LL, v1067, 256LL);
                  }
                }
              }
            }
            v1057 = (*(__int64 (__fastcall **)(__int64 *))(v20 + 776))(&v2044);
          }
          while ( v1057 );
          LOBYTE(v1056) = v1989;
        }
        __writecr8((unsigned __int8)v1056);
        goto LABEL_1620;
      }
      v643 = v642 - 1;
      if ( !v643 )
      {
        v1039 = v42;
        v1040 = 0LL;
        v647 = 0;
        do
        {
          v2014 = 0;
          while ( 1 )
          {
            do
            {
              if ( !(*(unsigned int (__fastcall **)(_QWORD, int *, __int64 *))(v20 + 760))(v641, &v2014, &v2032) )
              {
                goto LABEL_1574;
              }
              v1041 = (*(__int64 (__fastcall **)(__int64))(v20 + 728))(v2032);
            }
            while ( !v1041 );
            ++v647;
            v1042 = (*(__int64 (__fastcall **)(__int64))(v20 + 736))(v1041);
            if ( !(*(__int64 (__fastcall **)(__int64, char *))(v20 + 536))(v1042, &v2089) )
            {
              break;
            }
            (*(void (__fastcall **)(__int64, __int64))(v20 + 744))(v2032, v1041);
          }
          if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
          {
            v1043 = *(_QWORD **)(v20 + 2760);
            LODWORD(v32) = 48;
            v1044 = 6LL;
            do
            {
              v32 = (unsigned int)(v32 - 8);
              *v1043 = *(_QWORD *)v1039;
              v1039 += 8;
              ++v1043;
              --v1044;
            }
            while ( v1044 );
            if ( (_DWORD)v32 )
            {
              do
              {
                v1045 = *v1039++;
                *(_BYTE *)v1043 = v1045;
                v1043 = (_QWORD *)((char *)v1043 + 1);
                v32 = (unsigned int)(v32 - 1);
              }
              while ( (_DWORD)v32 );
              v20 = v1984;
            }
            v1039 = *(char **)(v20 + 2760);
          }
          *((_QWORD *)v1039 + 3) = v1042;
          v1046 = *(_QWORD *)(v20 + 1416);
          *(_QWORD *)v1046 = v1039;
          *(_DWORD *)(v1046 + 16) = 48;
          v1047 = *(_QWORD *)(v20 + 1416);
          *(_QWORD *)(v1047 + 8) = v1042;
          *(_DWORD *)(v1047 + 20) = 4096;
          if ( !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = v1039 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *(int *)v1039;
            *(_QWORD *)(v20 + 2360) = v1040;
            *(_DWORD *)(v20 + 2328) = 1;
            v1048 = *(_DWORD *)(v20 + 2520);
            if ( (v1048 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1048 & 1) != 0 )
            {
              v1049 = *(unsigned int *)(v20 + 2676);
              v1050 = *(_QWORD *)(v20 + 2104);
              v1051 = *(_QWORD *)(v20 + 2680);
              v32 = v1049 + v20;
              v1052 = v1049 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1049) >> 3);
              while ( v32 != v1052 )
              {
                *(_QWORD *)v32 ^= v1051;
                v1051 = ((v1050 ^ *(_QWORD *)v32) + __ROR8__(v1051, v1051 & 0x3F)) ^ 0xEFA;
                v32 += 8LL;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v1051 != *(_QWORD *)(v20 + 2688) )
              {
                v1053 = *(_DWORD *)(v20 + 2052);
                v1054 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1054 = v20;
                *(_DWORD *)(v1054 + 16) = v1053;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1051 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1051, 256LL);
              }
            }
          }
LABEL_1574:
          ++v641;
          ++v1040;
        }
        while ( v641 < 3 );
LABEL_1620:
        i9 = 0;
        goto LABEL_1621;
      }
      v644 = v643 - 1;
      if ( v644 )
      {
        v645 = v644 - 1;
        if ( v645 )
        {
          if ( v645 != 1 )
          {
            i9 = 0;
            *(_DWORD *)(v20 + 2116) = 0;
            v38 = 1;
            goto LABEL_1624;
          }
          v646 = v42;
          v2153 = -1;
          v647 = 0;
          v648 = 0;
          v649 = 0LL;
          do
          {
            v2039 = 0LL;
            while ( (*(unsigned int (__fastcall **)(_QWORD, __int64 *, char *, __int64 *))(v20 + 1072))(
                      v648,
                      &v2039,
                      &v2153,
                      &v2022) )
            {
              ++v647;
              if ( !(*(__int64 (__fastcall **)(__int64, char *))(v20 + 536))(v2022, &v2080) )
              {
                if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                {
                  v650 = *(_QWORD **)(v20 + 2760);
                  v651 = 48;
                  v652 = 6LL;
                  do
                  {
                    v651 -= 8;
                    *v650 = *(_QWORD *)v646;
                    v646 += 8;
                    ++v650;
                    --v652;
                  }
                  while ( v652 );
                  if ( v651 )
                  {
                    do
                    {
                      v653 = *v646++;
                      *(_BYTE *)v650 = v653;
                      v650 = (_QWORD *)((char *)v650 + 1);
                      --v651;
                    }
                    while ( v651 );
                    v20 = v1984;
                  }
                  v646 = *(char **)(v20 + 2760);
                }
                *((_QWORD *)v646 + 3) = v2022;
                v654 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v654 = v646;
                *(_DWORD *)(v654 + 16) = 48;
                v655 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)(v655 + 8) = v2022;
                *(_DWORD *)(v655 + 20) = 4096;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v20 + 2344) = v646 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v20 + 2352) = *(int *)v646;
                  *(_QWORD *)(v20 + 2360) = v649;
                  *(_DWORD *)(v20 + 2328) = 1;
                  v656 = *(_DWORD *)(v20 + 2520);
                  if ( (v656 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v656 & 1) != 0 )
                  {
                    v657 = *(unsigned int *)(v20 + 2676);
                    v658 = *(_QWORD *)(v20 + 2104);
                    v659 = *(_QWORD *)(v20 + 2680);
                    v660 = (_QWORD *)(v657 + v20);
                    v661 = v657 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v657) >> 3);
                    while ( v660 != (_QWORD *)v661 )
                    {
                      *v660 ^= v659;
                      v659 = ((v658 ^ *v660++) + __ROR8__(v659, v659 & 0x3F)) ^ 0xEFA;
                    }
                    *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                    if ( v659 != *(_QWORD *)(v20 + 2688) )
                    {
                      v662 = *(_DWORD *)(v20 + 2052);
                      v663 = *(_QWORD *)(v20 + 1416);
                      *(_QWORD *)v663 = v20;
                      *(_DWORD *)(v663 + 16) = v662;
                      if ( !*(_DWORD *)(v20 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v659 ^ *(_QWORD *)(v20 + 2688);
                      }
                      sub_140BED384(v20, 0LL, v659, 256LL);
                    }
                  }
                }
              }
            }
            ++v648;
            ++v649;
          }
          while ( v648 < 3 );
        }
        else
        {
          v664 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v20 + 792);
          v647 = 0;
          v1980 = 0;
          for ( i13 = v664(0LL, v32); ; i13 = v683(v684) )
          {
            v684 = i13;
            if ( !i13 )
            {
              break;
            }
            v666 = v1979;
            v2040 = 0LL;
            v667 = 1;
            v668 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v20 + 784))(i13, &v2040);
            if ( v668 )
            {
              do
              {
                ++v667;
                if ( !(*(__int64 (__fastcall **)(__int64, char *))(v20 + 536))(v668, &v2081) )
                {
                  if ( (*(_DWORD *)(v20 + 2520) & 0x20000000) != 0 )
                  {
                    v669 = *(_QWORD **)(v20 + 2760);
                    v670 = 48;
                    v671 = 6LL;
                    do
                    {
                      v670 -= 8;
                      *v669 = *(_QWORD *)v666;
                      v666 += 8;
                      ++v669;
                      --v671;
                    }
                    while ( v671 );
                    if ( v670 )
                    {
                      do
                      {
                        v672 = *v666++;
                        *(_BYTE *)v669 = v672;
                        v669 = (_QWORD *)((char *)v669 + 1);
                        --v670;
                      }
                      while ( v670 );
                      v20 = v1984;
                    }
                    v666 = *(char **)(v20 + 2760);
                  }
                  *((_QWORD *)v666 + 3) = v668;
                  *((_QWORD *)v666 + 4) = v684;
                  v673 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v673 = v666;
                  *(_DWORD *)(v673 + 16) = 48;
                  v674 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)(v674 + 8) = v668;
                  *(_DWORD *)(v674 + 20) = 4096;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v20 + 2344) = v666 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v20 + 2352) = *(int *)v666;
                    *(_QWORD *)(v20 + 2360) = 6LL;
                    *(_DWORD *)(v20 + 2328) = 1;
                    v675 = *(_DWORD *)(v20 + 2520);
                    if ( (v675 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v675 & 1) != 0 )
                    {
                      v676 = *(unsigned int *)(v20 + 2676);
                      v677 = *(_QWORD *)(v20 + 2104);
                      v678 = *(_QWORD *)(v20 + 2680);
                      v679 = (_QWORD *)(v676 + v20);
                      v680 = v676 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v676) >> 3);
                      while ( v679 != (_QWORD *)v680 )
                      {
                        *v679 ^= v678;
                        v678 = ((v677 ^ *v679++) + __ROR8__(v678, v678 & 0x3F)) ^ 0xEFA;
                      }
                      *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                      if ( v678 != *(_QWORD *)(v20 + 2688) )
                      {
                        v681 = *(_DWORD *)(v20 + 2052);
                        v682 = *(_QWORD *)(v20 + 1416);
                        *(_QWORD *)v682 = v20;
                        *(_DWORD *)(v682 + 16) = v681;
                        if ( !*(_DWORD *)(v20 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v678 ^ *(_QWORD *)(v20 + 2688);
                        }
                        sub_140BED384(v20, 0LL, v678, 256LL);
                      }
                    }
                  }
                }
                v668 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v20 + 784))(v684, &v2040);
              }
              while ( v668 );
              v647 = v1980;
            }
            v683 = *(__int64 (__fastcall **)(_QWORD))(v20 + 792);
            v647 += v667;
            v1980 = v647;
          }
        }
        goto LABEL_1620;
      }
      v53 = (*(_DWORD *)(v20 + 2520) & 0x20000000) == 0;
      v647 = 0;
      v685 = *(ULONG_PTR **)(v20 + 1256);
      v2004 = (_BYTE *)v20;
      v686 = *v685;
      v1999 = *v685;
      if ( !v53 )
      {
        goto LABEL_1620;
      }
      v687 = (int *)v1979;
      v688 = *((_QWORD *)v1979 + 5);
      if ( v688 )
      {
        v32 = 1LL;
        v647 = 1;
        if ( v686 != v688 )
        {
          *((_QWORD *)v1979 + 3) = v686;
          v689 = *(_QWORD *)(v20 + 1416);
          *(_QWORD *)v689 = v687;
          *(_DWORD *)(v689 + 16) = 48;
          v690 = *(_QWORD *)(v20 + 1416);
          *(_QWORD *)(v690 + 8) = v686;
          *(_DWORD *)(v690 + 20) = 4096;
          i9 = 0;
          if ( !*(_DWORD *)(v20 + 2328) )
          {
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = (char *)v687 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *v687;
            *(_QWORD *)(v20 + 2360) = 5LL;
            *(_DWORD *)(v20 + 2328) = 1;
            v691 = *(_DWORD *)(v20 + 2520);
            if ( (v691 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v691 & 1) != 0 )
            {
              v692 = *(unsigned int *)(v20 + 2676);
              v693 = *(_QWORD *)(v20 + 2104);
              v694 = *(_QWORD *)(v20 + 2680);
              v32 = v692 + v20;
              v695 = v692 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v692) >> 3);
              while ( v32 != v695 )
              {
                *(_QWORD *)v32 ^= v694;
                v694 = ((v693 ^ *(_QWORD *)v32) + __ROR8__(v694, v694 & 0x3F)) ^ 0xEFA;
                v32 += 8LL;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              if ( v694 != *(_QWORD *)(v20 + 2688) )
              {
                v696 = *(_DWORD *)(v20 + 2052);
                v697 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v697 = v20;
                *(_DWORD *)(v697 + 16) = v696;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v694 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v694, 256LL);
              }
            }
          }
          goto LABEL_1621;
        }
        goto LABEL_1620;
      }
      i9 = 0;
      if ( !v686 )
      {
        goto LABEL_1621;
      }
      v698 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v20 + 528);
      v1980 = 1;
      v2003 = (_BYTE *)v20;
      v699 = (unsigned int *)v698(v686, &v2135);
      v700 = BugCheckParameter2;
      v701 = v699;
      v702 = v2137;
      v1990 = v699;
      v1995 = v2137;
      v1997 = BugCheckParameter2;
      if ( !BugCheckParameter2 )
      {
        if ( (*(_DWORD *)(v20 + 2520) & 0x100000) == 0 )
        {
          v2028[1] = -402653175;
          KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v686, 5uLL, 0LL);
        }
        v703 = -1073741701;
        goto LABEL_1545;
      }
      v2020 = 0LL;
      v704 = &v2021;
      v705 = 4;
      v706 = 0xFFFFFFFFLL;
      do
      {
        *(_BYTE *)v704 = 0;
        v704 = (unsigned int *)((char *)v704 + 1);
        --v705;
      }
      while ( v705 );
      v707 = 0;
      if ( !*(_DWORD *)(v20 + 2092) )
      {
LABEL_1082:
        v2005 = 0LL;
        goto LABEL_1083;
      }
      v708 = v2021;
      LODWORD(v706) = HIDWORD(v2020);
      v709 = v2020;
      while ( 1 )
      {
        v710 = v20;
        v711 = 0;
        if ( *(_QWORD *)(v20 + 2752) )
        {
          v710 = *(_QWORD *)(v20 + 2752);
        }
        v712 = v710 + *(unsigned int *)(v710 + 2088);
        if ( v709 && (unsigned int)v706 <= v707 )
        {
          v711 = v706;
          v712 = v710 + v708;
        }
        if ( v711 != v707 )
        {
          break;
        }
LABEL_1074:
        LODWORD(v2020) = 1;
        v708 = v712 - v710;
        v706 = v711;
        v2021 = v712 - v710;
        v709 = 1;
        HIDWORD(v2020) = v711;
        v716 = *(_DWORD *)v712;
        if ( (*(_DWORD *)v712 == 1 || v716 == 12 || v716 == 43)
          && *(unsigned int **)(v712 + 8) == v701
          && *(_DWORD *)(v712 + 16) == v702
          || (unsigned int)(v716 - 33) <= 1 && *(_QWORD *)(v712 + 32) == v700 )
        {
          v2005 = (_DWORD *)v712;
          if ( v712 )
          {
            v703 = -1073741554;
            goto LABEL_1544;
          }
LABEL_1083:
          v717 = *(char ***)(v20 + 1320);
          LODWORD(v1985) = v1995;
          _disable();
          v718 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v20 + 1624));
          _enable();
          (*(void (__fastcall **)(__int64, __int64))(v20 + 376))(v718, v706);
          LOBYTE(v719) = 1;
          (*(void (__fastcall **)(_QWORD, __int64))(v20 + 248))(*(_QWORD *)(v20 + 1328), v719);
          v720 = *v717;
          if ( *v717 != (char *)v717 )
          {
            v721 = *(_QWORD *)(v20 + 1880);
            while ( 1 )
            {
              v722 = *(_QWORD *)&v720[*(_QWORD *)(v20 + 1888) - v721];
              if ( v700 >= v722 && v700 < v722 + *(unsigned int *)&v720[*(_QWORD *)(v20 + 1896) - v721] )
              {
                break;
              }
              v720 = *(char **)v720;
              if ( v720 == (char *)v717 )
              {
                goto LABEL_1092;
              }
            }
            (*(void (__fastcall **)(char *, __int64))(v20 + 232))(&v720[-v721], 1LL);
          }
LABEL_1092:
          (*(void (__fastcall **)(_QWORD))(v20 + 296))(*(_QWORD *)(v20 + 1328));
          (*(void (**)(void))(v20 + 384))();
          if ( _bittest((const signed __int32 *)(v20 + 2520), 0x1Du) )
          {
            v703 = sub_140BF4ECC((__int64)&v2004, v700, 9);
            goto LABEL_1544;
          }
          v724 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v20 + 512);
          v2064[4] = 0LL;
          LOBYTE(v723) = 1;
          v2034[4] = 0;
          v725 = v724(v700, v723, 0LL, &v1995);
          if ( v725 )
          {
            v727 = v1995;
          }
          else
          {
            v727 = 0;
            v1995 = 0;
          }
          v2064[1] = v725;
          v728 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v20 + 512);
          v2034[1] = v727;
          LOBYTE(v726) = 1;
          v1996 = (char *)v728(v700, v726, 12LL, &v1995);
          if ( v1996 )
          {
            v730 = v1995;
          }
          else
          {
            v730 = 0;
            v1995 = 0;
          }
          v1988 = v730;
          v2064[2] = v1996;
          v2034[2] = v730;
          LOBYTE(v729) = 1;
          v731 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, __int64, unsigned int *))(v20 + 512))(
                   v700,
                   v729,
                   10LL,
                   &v1995);
          if ( v731 )
          {
            v732 = v1995;
          }
          else
          {
            v732 = 0;
            v1995 = 0;
          }
          v2064[3] = v731;
          v733 = *(__int64 (__fastcall **)(_QWORD))(v20 + 520);
          v2034[3] = v732;
          v734 = v733(v700);
          if ( !v734 )
          {
            v735 = *(_DWORD *)(v20 + 2520);
            if ( (v735 & 0x100000) == 0 )
            {
              v2028[5] = -402653175;
              KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v700, 7uLL, 0LL);
            }
            if ( *(_DWORD *)(v20 + 2328) )
            {
              goto LABEL_1117;
            }
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = 0LL;
            *(_QWORD *)(v20 + 2352) = 271LL;
            *(_QWORD *)(v20 + 2360) = v700;
            *(_DWORD *)(v20 + 2328) = 1;
            if ( (v735 & 0x20000000) != 0 )
            {
              goto LABEL_1117;
            }
            if ( (*(_DWORD *)(v20 + 2524) & 0x200000) == 0 )
            {
              goto LABEL_1117;
            }
            if ( (v735 & 1) == 0 )
            {
              goto LABEL_1117;
            }
            v736 = *(unsigned int *)(v20 + 2676);
            v737 = *(_QWORD *)(v20 + 2104);
            v738 = *(_QWORD *)(v20 + 2680);
            v739 = (_QWORD *)(v736 + v20);
            v740 = v736 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v736) >> 3);
            while ( v739 != (_QWORD *)v740 )
            {
              *v739 ^= v738;
              v738 = ((v737 ^ *v739++) + __ROR8__(v738, v738 & 0x3F)) ^ 0xEFA;
            }
            *(_DWORD *)(v20 + 2524) &= ~0x200000u;
            if ( v738 == *(_QWORD *)(v20 + 2688) )
            {
              goto LABEL_1117;
            }
            v741 = *(_DWORD *)(v20 + 2052);
            v742 = *(_QWORD *)(v20 + 1416);
            *(_QWORD *)v742 = v20;
            *(_DWORD *)(v742 + 16) = v741;
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v738 ^ *(_QWORD *)(v20 + 2688);
            }
            v743 = v20;
            goto LABEL_1116;
          }
          v744 = (*(__int64 (__fastcall **)(ULONG_PTR, int *))(v20 + 1176))(v700, &v2058);
          v745 = *(_DWORD *)(v20 + 2372);
          v2064[5] = v744;
          v2034[5] = v2058;
          LODWORD(v744) = *(_DWORD *)(v734 + 84);
          v2064[0] = v700;
          v746 = *(unsigned int *)(v20 + 2052);
          v2034[0] = v744;
          v747 = v746 + 288;
          if ( (unsigned int)(v746 + 288) <= *(_DWORD *)(v20 + 2660) )
          {
            v748 = v20;
            v1982 = v20;
            *(_DWORD *)(v20 + 2052) = v747;
          }
          else
          {
            v1982 = sub_140BECAF8((_DWORD *)v20, v747, v745);
            v748 = v1982;
            if ( !v1982 )
            {
LABEL_1120:
              v2003 = 0LL;
              goto LABEL_1162;
            }
            v749 = *(_DWORD *)(v20 + 2520);
            if ( (v749 & 2) == 0 )
            {
              v750 = *(_DWORD *)(v20 + 2052);
              v751 = *(_QWORD *)(v20 + 2024);
              v963 = (v749 & 0x10000000) != 0;
              v752 = (_QWORD *)v20;
              v753 = v963 ? *(_DWORD *)(v20 + 2372) : 0;
              if ( v750 >= 8 )
              {
                v754 = (unsigned __int64)v750 >> 3;
                do
                {
                  *v752 = 0LL;
                  v750 -= 8;
                  ++v752;
                  --v754;
                }
                while ( v754 );
              }
              for ( ; v750; --v750 )
              {
                *(_BYTE *)v752 = 0;
                v752 = (_QWORD *)((char *)v752 + 1);
              }
              v755 = *(_DWORD *)(v748 + 2372);
              *(_DWORD *)(v748 + 2372) = v753;
              if ( v753 == 3 )
              {
                (*(void (__fastcall **)(__int64))(v748 + 872))(v751);
              }
              else if ( (*(_DWORD *)(v748 + 2520) & 0x8000000) != 0 || !v753 )
              {
                (*(void (__fastcall **)(__int64))(v748 + 264))(v751);
              }
              else
              {
                (*(void (__fastcall **)(__int64, _QWORD))(v748 + 568))(v751 - 8, *(_QWORD *)(v751 - 8));
              }
              *(_DWORD *)(v748 + 2372) = v755;
            }
            *(_DWORD *)(v748 + 2520) &= ~2u;
          }
          v756 = v748 + v746;
          *(_DWORD *)(v748 + 2092) += 6;
          v757 = v2064;
          v2041 = v748 + v746;
          v758 = v2034;
          v2005 = (_DWORD *)(v748 + v746);
          v1981 = (__int64)v2064;
          v1986 = 6LL;
          do
          {
            v759 = (unsigned int)*v758;
            v760 = 6LL;
            v761 = (_QWORD *)*v757;
            v762 = 48;
            v1983 = *v758;
            v763 = (_QWORD *)v756;
            do
            {
              *v763 = 0LL;
              v762 -= 8;
              ++v763;
              --v760;
            }
            while ( v760 );
            for ( ; v762; --v762 )
            {
              *(_BYTE *)v763 = 0;
              v763 = (_QWORD *)((char *)v763 + 1);
            }
            *(_DWORD *)v756 = 0;
            *(_QWORD *)(v756 + 8) = v761;
            v764 = v761;
            *(_DWORD *)(v756 + 16) = v759;
            v765 = (const char *)v761;
            *(_DWORD *)(v748 + 2120) += v759;
            v766 = *(_DWORD *)(v748 + 2100);
            v767 = *(_QWORD *)(v748 + 2104);
            if ( v761 < (_QWORD *)((char *)v761 + v759) )
            {
              do
              {
                _mm_prefetch(v765, 0);
                v765 += 64;
              }
              while ( v765 < (const char *)v761 + v759 );
            }
            v768 = *(_QWORD *)(v748 + 2104);
            v769 = (unsigned int)v759 >> 7;
            if ( (unsigned int)v759 >> 7 )
            {
              do
              {
                v770 = 8LL;
                do
                {
                  v771 = v764[1] ^ __ROL8__(*v764 ^ v768, v766);
                  v764 += 2;
                  v768 = __ROL8__(v771, v766);
                  --v770;
                }
                while ( v770 );
                v772 = (__ROL8__(v767 ^ ((char *)v764 - (char *)v761), 17) ^ v767 ^ (unsigned __int64)((char *)v764 - (char *)v761))
                     * (unsigned __int128)0x7010008004002001uLL;
                v2082 = *((_QWORD *)&v772 + 1);
                v766 = (BYTE8(v772) ^ (unsigned __int8)(v772 ^ v766)) & 0x3F;
                if ( !v766 )
                {
                  LOBYTE(v766) = 1;
                }
                --v769;
              }
              while ( v769 );
              v748 = v1982;
              LODWORD(v759) = v1983;
              v757 = (_QWORD *)v1981;
            }
            v773 = v759 & 0x7F;
            if ( v773 >= 8 )
            {
              v774 = (unsigned __int64)(v759 & 0x7F) >> 3;
              do
              {
                v768 = __ROL8__(*v764++ ^ v768, v766);
                v773 -= 8;
                --v774;
              }
              while ( v774 );
            }
            if ( v773 )
            {
              do
              {
                v775 = *(unsigned __int8 *)v764;
                v764 = (_QWORD *)((char *)v764 + 1);
                v768 = __ROL8__(v775 ^ v768, v766);
                --v773;
              }
              while ( v773 );
              v748 = v1982;
            }
            for ( i14 = v768; ; LODWORD(v768) = i14 ^ v768 )
            {
              i14 >>= 31;
              if ( !i14 )
              {
                break;
              }
            }
            ++v757;
            *(_DWORD *)(v756 + 20) = v768 & 0x7FFFFFFF;
            *(_DWORD *)(v748 + 2120) += v759;
            v756 = v2041 + 48;
            v1981 = (__int64)v757;
            ++v758;
            v2041 += 48LL;
            --v1986;
          }
          while ( v1986 );
          v20 = v1984;
          v2003 = (_BYTE *)v748;
          if ( !v748 )
          {
            i9 = 0;
            goto LABEL_1162;
          }
          v777 = v2005;
          v778 = v1997;
          *v2005 = 44;
          *((_QWORD *)v777 + 3) = v778;
          if ( (*(_DWORD *)(v748 + 2520) & 0x8100000) == 0 )
          {
            if ( _bittest((const signed __int32 *)(v748 + 2524), 0xFu) )
            {
              v777[8] |= 1u;
              if ( (unsigned int)sub_140BEDD30(v748, v778) )
              {
                v777[8] |= 4u;
              }
            }
          }
          v2004 = (_BYTE *)v748;
          i9 = 0;
          v703 = sub_140BEB0B0((__int64)&v2003, v1990, v1985, v778, 9, (int *)&v2013, v2028);
          if ( v703 < 0 )
          {
            goto LABEL_1544;
          }
          v779 = v2003;
          v780 = v2028[0] - v2013;
          v2005 = &v2003[(_QWORD)v2005 - v748];
          v781 = (_QWORD *)(v778 + v2013);
          v782 = v2005 + 48;
          v783 = 48;
          v1981 = (__int64)(v2005 + 48);
          v784 = v2005 + 48;
          v785 = 6LL;
          do
          {
            *v784 = 0LL;
            v783 -= 8;
            ++v784;
            --v785;
          }
          while ( v785 );
          for ( i15 = 0xFFFFFFFFLL; v783; --v783 )
          {
            *(_BYTE *)v784 = 0;
            v784 = (_QWORD *)((char *)v784 + 1);
          }
          *v782 = 0;
          v787 = v781;
          *((_QWORD *)v782 + 1) = v781;
          v788 = (const char *)v781;
          v782[4] = v780;
          *((_DWORD *)v779 + 530) += v780;
          v789 = *((_DWORD *)v779 + 525);
          v790 = *((_QWORD *)v779 + 263);
          v791 = (unsigned __int64)v781 + v780;
          if ( (unsigned __int64)v781 < v791 )
          {
            do
            {
              _mm_prefetch(v788, 0);
              v788 += 64;
            }
            while ( (unsigned __int64)v788 < v791 );
          }
          v792 = *((_QWORD *)v779 + 263);
          v793 = v780 >> 7;
          if ( v780 >> 7 )
          {
            do
            {
              v794 = 8LL;
              do
              {
                v795 = v787[1] ^ __ROL8__(*v787 ^ v792, v789);
                v787 += 2;
                v792 = __ROL8__(v795, v789);
                --v794;
              }
              while ( v794 );
              v796 = (__ROL8__(v790 ^ ((char *)v787 - (char *)v781), 17) ^ v790 ^ (unsigned __int64)((char *)v787 - (char *)v781))
                   * (unsigned __int128)0x7010008004002001uLL;
              v2083 = *((_QWORD *)&v796 + 1);
              v797 = v796 ^ BYTE8(v796) ^ v789;
              i15 = 0xFFFFFFFFLL;
              v789 = v797 & 0x3F;
              if ( !v789 )
              {
                LOBYTE(v789) = 1;
              }
              --v793;
            }
            while ( v793 );
            v20 = v1984;
            v782 = (_DWORD *)v1981;
          }
          v798 = v780 & 0x7F;
          if ( (unsigned int)v798 >= 8 )
          {
            v799 = (unsigned __int64)(unsigned int)v798 >> 3;
            do
            {
              v792 = __ROL8__(*v787++ ^ v792, v789);
              v798 = (unsigned int)(v798 - 8);
              --v799;
            }
            while ( v799 );
          }
          for ( ; (_DWORD)v798; v798 = (unsigned int)(v798 - 1) )
          {
            v800 = *(unsigned __int8 *)v787;
            v787 = (_QWORD *)((char *)v787 + 1);
            v792 = __ROL8__(v800 ^ v792, v789);
          }
          for ( i16 = v792; ; v792 = (unsigned int)i16 ^ (unsigned int)v792 )
          {
            i16 >>= 31;
            if ( !i16 )
            {
              break;
            }
          }
          LODWORD(v792) = v792 & 0x7FFFFFFF;
          v2004 = v779;
          v782[5] = v792;
          i9 = 0;
          v2005[60] = 48;
          v2023 = v2005 + 24;
          if ( v2005 == (_DWORD *)-96LL )
          {
            v802 = *((unsigned int *)v779 + 513);
            v803 = v802 + 48;
            if ( (unsigned int)(v802 + 48) <= *((_DWORD *)v779 + 665) )
            {
              v804 = (__int64)v779;
              *((_DWORD *)v779 + 513) = v803;
            }
            else
            {
              v804 = sub_140BECAF8(v779, v803, *((_DWORD *)v779 + 593));
              if ( !v804 )
              {
                goto LABEL_1120;
              }
              v805 = *((_DWORD *)v779 + 630);
              if ( (v805 & 2) == 0 )
              {
                v806 = *((_DWORD *)v779 + 513);
                v807 = *((_QWORD *)v779 + 253);
                v808 = (v805 & 0x10000000) != 0 ? *((_DWORD *)v779 + 593) : 0;
                if ( v806 >= 8 )
                {
                  v809 = (unsigned __int64)v806 >> 3;
                  do
                  {
                    *(_QWORD *)v779 = 0LL;
                    v806 -= 8;
                    v779 += 8;
                    --v809;
                  }
                  while ( v809 );
                }
                for ( ; v806; --v806 )
                {
                  *v779++ = 0;
                }
                v810 = *(_DWORD *)(v804 + 2372);
                *(_DWORD *)(v804 + 2372) = v808;
                if ( v808 == 3 )
                {
                  (*(void (__fastcall **)(__int64))(v804 + 872))(v807);
                }
                else if ( (*(_DWORD *)(v804 + 2520) & 0x8000000) != 0 || !v808 )
                {
                  (*(void (__fastcall **)(__int64))(v804 + 264))(v807);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(v804 + 568))(v807 - 8, *(_QWORD *)(v807 - 8));
                }
                *(_DWORD *)(v804 + 2372) = v810;
              }
              *(_DWORD *)(v804 + 2520) &= ~2u;
            }
            ++*(_DWORD *)(v804 + 2092);
            v811 = 48;
            v812 = v804 + v802;
            v1981 = v812;
            v813 = (_QWORD *)v812;
            v2057 = (_DWORD *)v812;
            v814 = 6LL;
            do
            {
              *v813 = 0LL;
              v811 -= 8;
              ++v813;
              --v814;
            }
            while ( v814 );
            for ( ; v811; --v811 )
            {
              *(_BYTE *)v813 = 0;
              v813 = (_QWORD *)((char *)v813 + 1);
            }
            v815 = (__int64)v1996;
            v816 = v1988;
            v798 = (unsigned __int64)v1996;
            *(_DWORD *)v812 = 13;
            *(_QWORD *)(v812 + 8) = v798;
            *(_DWORD *)(v812 + 16) = v816;
            *(_DWORD *)(v804 + 2120) += v816;
            v817 = *(_DWORD *)(v804 + 2100);
            v818 = *(_QWORD *)(v804 + 2104);
            if ( v798 < v798 + v816 )
            {
              v819 = (const char *)v815;
              do
              {
                _mm_prefetch(v819, 0);
                v819 += 64;
              }
              while ( (unsigned __int64)v819 < v798 + v816 );
            }
            v792 = *(_QWORD *)(v804 + 2104);
            v820 = (unsigned int)v816 >> 7;
            if ( (unsigned int)v816 >> 7 )
            {
              do
              {
                v821 = 8LL;
                do
                {
                  v822 = *(_QWORD *)(v798 + 8) ^ __ROL8__(*(_QWORD *)v798 ^ v792, v817);
                  v798 += 16LL;
                  v792 = __ROL8__(v822, v817);
                  --v821;
                }
                while ( v821 );
                v823 = (__ROL8__(v818 ^ (v798 - v815), 17) ^ v818 ^ (v798 - v815))
                     * (unsigned __int128)0x7010008004002001uLL;
                v2084 = *((_QWORD *)&v823 + 1);
                v817 = ((unsigned __int8)v823 ^ (unsigned __int8)(BYTE8(v823) ^ v817)) & 0x3F;
                if ( !v817 )
                {
                  LOBYTE(v817) = 1;
                }
                --v820;
              }
              while ( v820 );
              v20 = v1984;
              v812 = v1981;
              LODWORD(v816) = v1988;
            }
            i15 = v816 & 0x7F;
            if ( (unsigned int)i15 >= 8 )
            {
              v824 = (unsigned __int64)(v816 & 0x7F) >> 3;
              do
              {
                v792 = __ROL8__(*(_QWORD *)v798 ^ v792, v817);
                v798 += 8LL;
                i15 = (unsigned int)(i15 - 8);
                --v824;
              }
              while ( v824 );
            }
            if ( (_DWORD)i15 )
            {
              do
              {
                v825 = *(unsigned __int8 *)v798++;
                v792 = __ROL8__(v825 ^ v792, v817);
                i15 = (unsigned int)(i15 - 1);
              }
              while ( (_DWORD)i15 );
              v20 = v1984;
            }
            for ( i17 = v792; ; v792 = (unsigned int)i17 ^ (unsigned int)v792 )
            {
              i17 >>= 31;
              if ( !i17 )
              {
                break;
              }
            }
            LODWORD(v792) = v792 & 0x7FFFFFFF;
            *(_DWORD *)(v812 + 20) = v792;
            v2023 = v2057;
            *(_DWORD *)(v804 + 2120) += v816;
          }
          else
          {
            LODWORD(v816) = v1988;
            v804 = (__int64)v779;
            v815 = (__int64)v1996;
            v2005[24] = 13;
          }
          if ( (*(_DWORD *)(v804 + 2520) & 0x20000000) != 0 && (_DWORD)v816 )
          {
            sub_14051A56C(v804, v815, v816, (__int64)(v2023 + 7));
          }
          v2003 = (_BYTE *)v804;
          v2023[6] = 0;
          v2023[6] |= 1u;
          if ( !v804 )
          {
            goto LABEL_1162;
          }
          v827 = v2005;
          v2004 = (_BYTE *)v804;
          v2005[36] = 35;
          if ( v827[40] < 0x94u )
          {
            v834 = v1997;
          }
          else
          {
            v828 = v1997;
            v829 = *((_QWORD *)v827 + 19);
            v830 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR, unsigned __int64))(v804 + 520))(
                     v1997,
                     i15,
                     v792,
                     v798);
            if ( !v830 )
            {
              goto LABEL_1120;
            }
            v792 = v828 + *(unsigned int *)(v830 + 80);
            i15 = v827[46] | 2u;
            v827[46] = i15;
            v831 = i15;
            v832 = *(_QWORD **)(v829 + 112);
            if ( (unsigned __int64)v832 >= v828 && (unsigned __int64)v832 < v792 )
            {
              v831 = i15 | 4;
              *((_QWORD *)v827 + 21) = *v832;
              v827[46] = i15 | 4;
            }
            v833 = *(_QWORD **)(v829 + 120);
            v834 = v1997;
            if ( (unsigned __int64)v833 >= v1997 && (unsigned __int64)v833 < v792 )
            {
              *((_QWORD *)v827 + 22) = *v833;
              v827[46] = v831 | 8;
            }
          }
          v963 = _bittest((const signed __int32 *)(v804 + 2520), 0x15u);
          v2004 = (_BYTE *)v804;
          if ( !v963 )
          {
            goto LABEL_1543;
          }
          v835 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR))(v804 + 520))(v834, i15, v792);
          v1981 = v835;
          if ( !v835 )
          {
            goto LABEL_1117;
          }
          v836 = *(_WORD *)(v835 + 6);
          v1978 = v836;
          v1986 = (unsigned int)v1985 / 0xCuLL;
          if ( !v836 )
          {
            v837 = *(_DWORD *)(v804 + 2520);
            if ( (v837 & 0x100000) == 0 )
            {
              v2028[6] = -402653175;
              KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v834, 0LL, 0LL);
            }
            if ( *(_DWORD *)(v804 + 2328) )
            {
              goto LABEL_1117;
            }
            *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v804 + 2344) = 0LL;
            *(_QWORD *)(v804 + 2352) = 271LL;
            *(_QWORD *)(v804 + 2360) = v834;
            *(_DWORD *)(v804 + 2328) = 1;
            if ( (v837 & 0x20000000) != 0 )
            {
              goto LABEL_1117;
            }
            if ( !_bittest((const signed __int32 *)(v804 + 2524), 0x15u) )
            {
              goto LABEL_1117;
            }
            if ( (v837 & 1) == 0 )
            {
              goto LABEL_1117;
            }
            v838 = *(unsigned int *)(v804 + 2676);
            v839 = *(_QWORD *)(v804 + 2104);
            v738 = *(_QWORD *)(v804 + 2680);
            v840 = (_QWORD *)(v838 + v804);
            v841 = v838 + v804 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v838) >> 3);
            while ( v840 != (_QWORD *)v841 )
            {
              *v840 ^= v738;
              v738 = ((v839 ^ *v840++) + __ROR8__(v738, v738 & 0x3F)) ^ 0xEFA;
            }
            *(_DWORD *)(v804 + 2524) &= ~0x200000u;
            if ( v738 == *(_QWORD *)(v804 + 2688) )
            {
              goto LABEL_1117;
            }
            v842 = *(_QWORD *)(v804 + 1416);
            v843 = *(_DWORD *)(v804 + 2052);
            *(_QWORD *)v842 = v804;
            *(_DWORD *)(v842 + 16) = v843;
            if ( !*(_DWORD *)(v804 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v804 + 1416) + 24LL) = v738 ^ *(_QWORD *)(v804 + 2688);
            }
            v743 = v804;
            goto LABEL_1116;
          }
          v844 = (_BYTE *)v804;
          v845 = v1990;
          v1982 = v835 + *(unsigned __int16 *)(v835 + 20) + 24LL;
          v846 = (_DWORD *)v1982;
          v1998 = &v1990[3 * ((unsigned int)v1985 / 0xC)];
          v847 = 0;
          v1988 = 0;
          v848 = (_DWORD *)v1982;
          v1994 = v1982;
          v849 = v1998;
          while ( 1 )
          {
            v850 = v848[4];
            v851 = v848[3];
            if ( v850 <= v848[2] )
            {
              v850 = v848[2];
            }
            v1983 = v848[3];
            v852 = v851 + v850;
            v1987 = v852;
            if ( v847 )
            {
              if ( v852 < v846[10 * v847 - 7] )
              {
                v887 = *(_DWORD *)(v804 + 2520);
                if ( (v887 & 0x100000) == 0 )
                {
                  v2028[2] = -402653175;
                  KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v834, 1uLL, 0LL);
                }
                i9 = 0;
                if ( *(_DWORD *)(v804 + 2328) )
                {
                  goto LABEL_1117;
                }
                *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v804 + 2344) = 0LL;
                *(_QWORD *)(v804 + 2352) = 271LL;
                *(_QWORD *)(v804 + 2360) = v834;
                *(_DWORD *)(v804 + 2328) = 1;
                if ( (v887 & 0x20000000) != 0 || (*(_DWORD *)(v804 + 2524) & 0x200000) == 0 || (v887 & 1) == 0 )
                {
                  goto LABEL_1117;
                }
                v888 = *(unsigned int *)(v804 + 2676);
                v889 = *(_QWORD *)(v804 + 2104);
                v738 = *(_QWORD *)(v804 + 2680);
                v890 = (_QWORD *)(v888 + v804);
                v891 = v888 + v804 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v888) >> 3);
                while ( v890 != (_QWORD *)v891 )
                {
                  *v890 ^= v738;
                  v738 = ((v889 ^ *v890++) + __ROR8__(v738, v738 & 0x3F)) ^ 0xEFA;
                }
LABEL_1323:
                *(_DWORD *)(v804 + 2524) &= ~0x200000u;
                if ( v738 == *(_QWORD *)(v804 + 2688) )
                {
LABEL_1117:
                  v703 = -1073741701;
                  goto LABEL_1544;
                }
                v892 = *(_DWORD *)(v804 + 2052);
                v893 = *(_QWORD *)(v804 + 1416);
                *(_QWORD *)v893 = v804;
                *(_DWORD *)(v893 + 16) = v892;
                v894 = *(_QWORD *)(v804 + 2688);
                if ( !*(_DWORD *)(v804 + 2328) )
                {
                  v895 = *(_QWORD *)(v804 + 1416);
                  goto LABEL_1326;
                }
LABEL_1327:
                v743 = v804;
LABEL_1116:
                sub_140BED384(v743, 0LL, v738, 256LL);
                goto LABEL_1117;
              }
              v847 = v1988;
            }
            if ( v845 != v849 )
            {
              do
              {
                v853 = v845[1];
                if ( *v845 >= v852 || v853 <= v851 )
                {
                  break;
                }
                if ( *v845 < v851 || v853 > v852 )
                {
                  v896 = *(_DWORD *)(v804 + 2520);
                  if ( (v896 & 0x100000) == 0 )
                  {
                    v2033 = -402653175;
                    KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v834, 2uLL, 0LL);
                  }
                  i9 = 0;
                  if ( !*(_DWORD *)(v804 + 2328) )
                  {
                    *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v804 + 2344) = 0LL;
                    *(_QWORD *)(v804 + 2352) = 271LL;
                    *(_QWORD *)(v804 + 2360) = v834;
                    *(_DWORD *)(v804 + 2328) = 1;
                    if ( (v896 & 0x20000000) == 0 && (*(_DWORD *)(v804 + 2524) & 0x200000) != 0 && (v896 & 1) != 0 )
                    {
                      v897 = *(unsigned int *)(v804 + 2676);
                      v898 = *(_QWORD *)(v804 + 2104);
                      v738 = *(_QWORD *)(v804 + 2680);
                      v899 = (_QWORD *)(v897 + v804);
                      v900 = v897 + v804 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v897) >> 3);
                      while ( v899 != (_QWORD *)v900 )
                      {
                        *v899 ^= v738;
                        v738 = ((v898 ^ *v899++) + __ROR8__(v738, v738 & 0x3F)) ^ 0xEFA;
                      }
                      goto LABEL_1323;
                    }
                  }
                  goto LABEL_1117;
                }
                v854 = v845[2];
                v2085 = v845;
                if ( (v854 & 1) != 0 || (*(_BYTE *)(v854 + v834) & 0x20) != 0 )
                {
                  v855 = v848[4];
                  v856 = v848[3];
                  if ( v855 <= v848[2] )
                  {
                    v855 = v848[2];
                  }
                  v857 = v856 + v855;
                  v858 = (unsigned int *)(*(__int64 (__fastcall **)(unsigned int *, ULONG_PTR))(v804 + 1048))(
                                           v845,
                                           v1997);
                  v859 = v858;
                  if ( *v858 < v856 || v858[1] > v857 )
                  {
                    v860 = v1997;
                    v861 = ((_DWORD)v858 - v1997) | 0x80000000;
                    v862 = *(_DWORD *)(v804 + 2520);
                    if ( (v862 & 0x100000) == 0 )
                    {
                      v2028[4] = -402653175;
                      KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v1997, v861, 0LL);
                    }
                    if ( !*(_DWORD *)(v804 + 2328) )
                    {
                      *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v804 + 2344) = 0LL;
                      *(_QWORD *)(v804 + 2352) = 271LL;
                      *(_QWORD *)(v804 + 2360) = v860;
                      *(_DWORD *)(v804 + 2328) = 1;
                      if ( (v862 & 0x20000000) == 0 && (*(_DWORD *)(v804 + 2524) & 0x200000) != 0 && (v862 & 1) != 0 )
                      {
                        v863 = *(unsigned int *)(v804 + 2676);
                        v864 = *(_QWORD *)(v804 + 2104);
                        v865 = *(_QWORD *)(v804 + 2680);
                        v866 = (_QWORD *)(v863 + v804);
                        v867 = v863
                             + v804
                             + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v863) >> 3);
                        while ( v866 != (_QWORD *)v867 )
                        {
                          *v866 ^= v865;
                          v865 = ((v864 ^ *v866++) + __ROR8__(v865, v865 & 0x3F)) ^ 0xEFA;
                        }
                        *(_DWORD *)(v804 + 2524) &= ~0x200000u;
                        if ( v865 != *(_QWORD *)(v804 + 2688) )
                        {
                          v868 = *(_DWORD *)(v804 + 2052);
                          v869 = *(_QWORD *)(v804 + 1416);
                          *(_QWORD *)v869 = v804;
                          *(_DWORD *)(v869 + 16) = v868;
                          if ( !*(_DWORD *)(v804 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v804 + 1416) + 24LL) = v865 ^ *(_QWORD *)(v804 + 2688);
                          }
                          sub_140BED384(v804, 0LL, v865, 256LL);
                        }
                      }
                    }
                  }
                  v870 = (unsigned int *)(*(__int64 (__fastcall **)(unsigned int *, ULONG_PTR, ULONG_PTR))(v804 + 1056))(
                                           v859,
                                           v1997,
                                           v1997 + *v859);
                  if ( *v870 >= v856 && v870[1] <= v857 )
                  {
                    v834 = v1997;
                  }
                  else
                  {
                    v834 = v1997;
                    v871 = ((_DWORD)v870 - v1997) | 0x80000000;
                    v872 = *(_DWORD *)(v804 + 2520);
                    if ( (v872 & 0x100000) == 0 )
                    {
                      v2028[3] = -402653175;
                      KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v1997, v871, 0LL);
                    }
                    if ( !*(_DWORD *)(v804 + 2328) )
                    {
                      *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v804 + 2344) = 0LL;
                      *(_QWORD *)(v804 + 2352) = 271LL;
                      *(_QWORD *)(v804 + 2360) = v834;
                      *(_DWORD *)(v804 + 2328) = 1;
                      if ( (v872 & 0x20000000) == 0 && (*(_DWORD *)(v804 + 2524) & 0x200000) != 0 && (v872 & 1) != 0 )
                      {
                        v873 = *(unsigned int *)(v804 + 2676);
                        v874 = *(_QWORD *)(v804 + 2104);
                        v875 = *(_QWORD *)(v804 + 2680);
                        v876 = (_QWORD *)(v873 + v804);
                        v877 = v873
                             + v804
                             + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v873) >> 3);
                        while ( v876 != (_QWORD *)v877 )
                        {
                          *v876 ^= v875;
                          v875 = ((v874 ^ *v876++) + __ROR8__(v875, v875 & 0x3F)) ^ 0xEFA;
                        }
                        *(_DWORD *)(v804 + 2524) &= ~0x200000u;
                        if ( v875 != *(_QWORD *)(v804 + 2688) )
                        {
                          v878 = *(_DWORD *)(v804 + 2052);
                          v879 = *(_QWORD *)(v804 + 1416);
                          *(_QWORD *)v879 = v804;
                          *(_DWORD *)(v879 + 16) = v878;
                          if ( !*(_DWORD *)(v804 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v804 + 1416) + 24LL) = v875 ^ *(_QWORD *)(v804 + 2688);
                          }
                          sub_140BED384(v804, 0LL, v875, 256LL);
                        }
                      }
                    }
                  }
                  v852 = v1987;
                  v848 = (_DWORD *)v1994;
                  v851 = v1983;
                }
                v845 += 3;
              }
              while ( v845 != v1998 );
              v847 = v1988;
              v836 = v1978;
              v846 = (_DWORD *)v1982;
              v849 = v1998;
            }
            ++v847;
            v848 += 10;
            v1988 = v847;
            v1994 = (unsigned __int64)v848;
            if ( v847 >= v836 )
            {
              v880 = v1986;
              v881 = v1981;
              if ( v845 != v1998 )
              {
                v882 = *(_DWORD *)(v804 + 2520);
                if ( (v882 & 0x100000) == 0 )
                {
                  v2031 = -402653175;
                  KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v834, 3uLL, 0LL);
                }
                i9 = 0;
                if ( *(_DWORD *)(v804 + 2328) )
                {
                  goto LABEL_1117;
                }
                *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v804 + 2344) = 0LL;
                *(_QWORD *)(v804 + 2352) = 271LL;
                *(_QWORD *)(v804 + 2360) = v834;
                *(_DWORD *)(v804 + 2328) = 1;
                if ( (v882 & 0x20000000) != 0 )
                {
                  goto LABEL_1117;
                }
                if ( (*(_DWORD *)(v804 + 2524) & 0x200000) == 0 )
                {
                  goto LABEL_1117;
                }
                if ( (v882 & 1) == 0 )
                {
                  goto LABEL_1117;
                }
                v883 = *(unsigned int *)(v804 + 2676);
                v884 = *(_QWORD *)(v804 + 2104);
                v738 = *(_QWORD *)(v804 + 2680);
                v885 = (_QWORD *)(v883 + v804);
                v886 = v883 + v804 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v883) >> 3);
                while ( v885 != (_QWORD *)v886 )
                {
                  *v885 ^= v738;
                  v738 = ((v884 ^ *v885++) + __ROR8__(v738, v738 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v804 + 2524) &= ~0x200000u;
                if ( v738 == *(_QWORD *)(v804 + 2688) )
                {
                  goto LABEL_1117;
                }
                v901 = *(_DWORD *)(v804 + 2052);
                v902 = *(_QWORD *)(v804 + 1416);
                *(_QWORD *)v902 = v804;
                *(_DWORD *)(v902 + 16) = v901;
                v894 = *(_QWORD *)(v804 + 2688);
                if ( !*(_DWORD *)(v804 + 2328) )
                {
                  v895 = *(_QWORD *)(v804 + 1416);
LABEL_1326:
                  *(_QWORD *)(v895 + 24) = v738 ^ v894;
                }
                goto LABEL_1327;
              }
              i9 = 0;
              if ( (_DWORD)v1986 )
              {
                v903 = (v1986 + 6) & 0xFFFFFFF8;
              }
              else
              {
                v903 = 0;
              }
              v904 = *(unsigned int *)(v804 + 2052);
              v905 = v904 + v903 + 24 * (v836 + 2);
              if ( v905 <= *(_DWORD *)(v804 + 2660) )
              {
                v1981 = v804;
                *(_DWORD *)(v804 + 2052) = v905;
                goto LABEL_1362;
              }
              v1981 = sub_140BECAF8((_DWORD *)v804, v905, *(_DWORD *)(v804 + 2372), v1986);
              v804 = v1981;
              if ( v1981 )
              {
                v906 = *((_DWORD *)v844 + 630);
                if ( (v906 & 2) == 0 )
                {
                  v907 = *((_DWORD *)v844 + 513);
                  v908 = *((_QWORD *)v844 + 253);
                  v909 = (v906 & 0x10000000) != 0 ? *((_DWORD *)v844 + 593) : 0;
                  if ( v907 >= 8 )
                  {
                    v910 = (unsigned __int64)v907 >> 3;
                    do
                    {
                      *(_QWORD *)v844 = 0LL;
                      v907 -= 8;
                      v844 += 8;
                      --v910;
                    }
                    while ( v910 );
                  }
                  for ( ; v907; --v907 )
                  {
                    *v844++ = 0;
                  }
                  v911 = *(_DWORD *)(v804 + 2372);
                  *(_DWORD *)(v804 + 2372) = v909;
                  if ( v909 == 3 )
                  {
                    (*(void (__fastcall **)(__int64))(v804 + 872))(v908);
                  }
                  else if ( (*(_DWORD *)(v804 + 2520) & 0x8000000) != 0 || !v909 )
                  {
                    (*(void (__fastcall **)(__int64))(v804 + 264))(v908);
                  }
                  else
                  {
                    (*(void (__fastcall **)(__int64, _QWORD))(v804 + 568))(v908 - 8, *(_QWORD *)(v908 - 8));
                  }
                  *(_DWORD *)(v804 + 2372) = v911;
                }
                *(_DWORD *)(v804 + 2520) &= ~2u;
                v880 = v1986;
                v836 = v1978;
LABEL_1362:
                v912 = v904 + v804;
                ++*(_DWORD *)(v804 + 2092);
                v2059 = v904 + v804;
                v913 = 48;
                v914 = (_QWORD *)(v904 + v804);
                v915 = 6LL;
                do
                {
                  *v914 = 0LL;
                  v913 -= 8;
                  ++v914;
                  --v915;
                }
                while ( v915 );
                for ( ; v913; --v913 )
                {
                  *(_BYTE *)v914 = 0;
                  v914 = (_QWORD *)((char *)v914 + 1);
                }
                v916 = v1990;
                *(_DWORD *)v912 = 30;
                *(_QWORD *)(v912 + 8) = v916;
                *(_DWORD *)(v912 + 16) = 0;
                v917 = *(_QWORD *)(v804 + 2104);
                for ( i18 = v917; ; LODWORD(v917) = i18 ^ v917 )
                {
                  i18 >>= 31;
                  if ( !i18 )
                  {
                    break;
                  }
                }
                v919 = v1997;
                *(_DWORD *)(v912 + 20) = v917 & 0x7FFFFFFF;
                v2024 = v2059;
                v2003 = (_BYTE *)v804;
                *(_QWORD *)(v2059 + 24) = v919;
                *(_DWORD *)(v2024 + 32) = *(_DWORD *)(v881 + 80);
                *(_DWORD *)(v2024 + 36) = v1985;
                *(_WORD *)(v2024 + 40) = v836;
                v1996 = (char *)(v2024 + 48);
                if ( v880 )
                {
                  v920 = (_DWORD *)(v2024 + 48 + (((unsigned int)(v880 - 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
                }
                else
                {
                  v920 = (_DWORD *)(v2024 + 48);
                }
                v921 = *(unsigned __int16 *)(v2024 + 40);
                v1994 = (unsigned __int64)v920;
                v922 = &v920[6 * v921];
                v1989 = (unsigned __int64)v922;
                v923 = v916 + 3;
                if ( !v880 )
                {
                  v923 = v1998;
                }
                v1986 = (unsigned __int64)v923;
                if ( v836 )
                {
                  v924 = v836;
                  v925 = v920 + 2;
                  do
                  {
                    v926 = 2LL;
                    do
                    {
                      *(v925 - 2) = 0;
                      *(v925 - 1) = 0;
                      *v925 = 0x80000000;
                      v925 += 3;
                      --v926;
                    }
                    while ( v926 );
                    --v924;
                  }
                  while ( v924 );
                  v20 = v1984;
                }
                if ( v920 != v922 )
                {
                  while ( 2 )
                  {
                    v53 = (v846[9] & 0x2000000) == 0;
                    v927 = 0;
                    v1983 = 0;
                    if ( v53 )
                    {
                      v928 = *v846;
                      v929 = (__int16 *)(v846 + 1);
                      if ( *v846 != 1414090313 || *(_DWORD *)v929 != 1195525195 )
                      {
                        if ( v928 == 1162297680 )
                        {
                          v930 = *v929;
                          if ( *v929 == 30839 || v930 == 29303 || v930 == 30583 )
                          {
                            break;
                          }
LABEL_1391:
                          v931 = *(char **)(v804 + 2392);
                          v932 = 7;
                          v933 = *(char **)(v804 + 2400);
                          v934 = (char *)v846;
                          v935 = *(char **)(v804 + 2408);
                          v936 = *(char **)(v804 + 2384);
                          while ( 1 )
                          {
                            v937 = *v934++;
                            v938 = *v936++;
                            if ( v937 != v938 )
                            {
                              break;
                            }
                            if ( !--v932 )
                            {
                              goto LABEL_1409;
                            }
                          }
                          v939 = 8;
                          v940 = (char *)v846;
                          do
                          {
                            v941 = *(_QWORD *)v940;
                            v940 += 8;
                            v942 = *(_QWORD *)v931;
                            v931 += 8;
                            if ( v941 != v942 )
                            {
                              goto LABEL_1402;
                            }
                            v939 -= 8;
                          }
                          while ( v939 >= 8 );
                          if ( v939 )
                          {
                            while ( 1 )
                            {
                              v943 = *v940++;
                              v944 = *v931++;
                              if ( v943 != v944 )
                              {
                                break;
                              }
                              if ( !--v939 )
                              {
                                goto LABEL_1409;
                              }
                            }
LABEL_1402:
                            v945 = 4;
                            v946 = (char *)v846;
                            while ( 1 )
                            {
                              v947 = *v946++;
                              v948 = *v933++;
                              if ( v947 != v948 )
                              {
                                break;
                              }
                              if ( !--v945 )
                              {
                                goto LABEL_1409;
                              }
                            }
                            v949 = 6;
                            v950 = (char *)v846;
                            while ( 1 )
                            {
                              v951 = *v950++;
                              v952 = *v935++;
                              if ( v951 != v952 )
                              {
                                break;
                              }
                              if ( !--v949 )
                              {
                                goto LABEL_1409;
                              }
                            }
                          }
                          else
                          {
LABEL_1409:
                            v927 = 1;
                            v1983 = 1;
                          }
                          v916 = v1990;
                          v920 = (_DWORD *)v1994;
LABEL_1411:
                          v953 = v846[9];
                          if ( v953 < 0 )
                          {
                            v927 = 1;
                            v1983 = 1;
                            goto LABEL_1414;
                          }
                          if ( v927 )
                          {
LABEL_1414:
                            if ( *v846 == 1414090313 && v846[1] == 1195525195 )
                            {
                              if ( (*(_DWORD *)(v804 + 2524) & 0x2000) != 0 )
                              {
                                v927 = 0;
                              }
                              v1983 = v927;
                            }
                          }
                          v954 = v1997;
                          if ( (*(_DWORD *)(v804 + 2524) & 0x4000) != 0
                            && (v953 & 0x20000000) != 0
                            && (v1997 == *(_QWORD *)(v804 + 1504) || v1997 == *(_QWORD *)(v804 + 1512)) )
                          {
                            v927 = 1;
                            v1983 = 1;
                          }
                          v955 = v846[4];
                          v956 = (unsigned int)v846[3];
                          v957 = v1998;
                          if ( v955 <= v846[2] )
                          {
                            v955 = v846[2];
                          }
                          v958 = v956 + v955;
                          v1987 = v846[3];
                          v1988 = v958;
                          if ( v916 == v1998 )
                          {
                            v962 = 0;
                            v963 = (_DWORD)v956 != 0;
                            v960 = v956;
LABEL_1454:
                            if ( v963 )
                            {
                              goto LABEL_1508;
                            }
LABEL_1457:
                            v964 = 0;
                            goto LABEL_1458;
                          }
                          v959 = *v916;
                          v960 = v956;
                          v961 = v916[1];
                          v962 = v961;
                          v963 = *v916 < (unsigned int)v956;
                          if ( *v916 <= (unsigned int)v956 )
                          {
                            goto LABEL_1454;
                          }
                          v964 = 0;
                          if ( v961 > v958 )
                          {
                            goto LABEL_1458;
                          }
                          if ( v927 )
                          {
LABEL_1460:
                            v983 = (unsigned int *)v1986;
                            if ( (unsigned int *)v1986 != v957 )
                            {
                              v984 = *(_DWORD *)(v1986 + 4);
                              while ( v984 <= v958 )
                              {
                                if ( v983 == v957 )
                                {
                                  break;
                                }
                                if ( v927 )
                                {
                                  v985 = 0x80;
                                }
                                else
                                {
                                  v986 = v916[1];
                                  v960 = *v983;
                                  if ( *v983 < (unsigned int)v986 )
                                  {
                                    v987 = *(_DWORD *)(v804 + 2520);
                                    if ( (v987 & 0x100000) == 0 )
                                    {
                                      v2028[7] = -402653175;
                                      KeBugCheckEx(__ROL4__(-402653175, 101), 0xAuLL, v1997, 6uLL, 0LL);
                                    }
                                    if ( !*(_DWORD *)(v804 + 2328) )
                                    {
                                      v988 = v1997;
                                      *(_QWORD *)(v804 + 2336) = v804 - 0x5C5FC0A76E374B18LL;
                                      *(_QWORD *)(v804 + 2344) = 0LL;
                                      *(_QWORD *)(v804 + 2352) = 271LL;
                                      *(_QWORD *)(v804 + 2360) = v988;
                                      *(_DWORD *)(v804 + 2328) = 1;
                                      if ( (v987 & 0x20000000) == 0
                                        && (*(_DWORD *)(v804 + 2524) & 0x200000) != 0
                                        && (v987 & 1) != 0 )
                                      {
                                        v989 = *(unsigned int *)(v804 + 2676);
                                        v990 = *(_QWORD *)(v804 + 2104);
                                        v991 = *(_QWORD *)(v804 + 2680);
                                        v992 = (_QWORD *)(v989 + v804);
                                        v993 = v989
                                             + v804
                                             + 8
                                             * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v804 + 2052) - v989) >> 3);
                                        while ( v992 != (_QWORD *)v993 )
                                        {
                                          *v992 ^= v991;
                                          v991 = ((v990 ^ *v992++) + __ROR8__(v991, v991 & 0x3F)) ^ 0xEFA;
                                        }
                                        *(_DWORD *)(v804 + 2524) &= ~0x200000u;
                                        if ( v991 != *(_QWORD *)(v804 + 2688) )
                                        {
                                          v994 = *(_QWORD *)(v804 + 1416);
                                          v995 = *(_DWORD *)(v804 + 2052);
                                          *(_QWORD *)v994 = v804;
                                          *(_DWORD *)(v994 + 16) = v995;
                                          if ( !*(_DWORD *)(v804 + 2328) )
                                          {
                                            *(_QWORD *)(*(_QWORD *)(v804 + 1416) + 24LL) = v991 ^ *(_QWORD *)(v804 + 2688);
                                          }
                                          sub_140BED384(v804, 0LL, v991, 256LL);
                                        }
                                        v964 = 0;
                                      }
                                    }
                                  }
                                  v996 = v2034;
                                  v997 = v960 - v986;
                                  v998 = v2064;
                                  v999 = v1997 + v986;
                                  do
                                  {
                                    if ( v999 < *v998 + (unsigned __int64)*v996
                                      && v1997 + v986 + v960 - (unsigned int)v986 > *v998 )
                                    {
                                      goto LABEL_1503;
                                    }
                                    ++v964;
                                    ++v996;
                                    ++v998;
                                  }
                                  while ( v964 < 6 );
                                  if ( v997 < 4 )
                                  {
LABEL_1503:
                                    v964 = 0;
                                    v985 = 0x80;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v804 + 2120) += v997;
                                    v1000 = (_QWORD *)v999;
                                    v1001 = *(_DWORD *)(v804 + 2100);
                                    v1002 = (const char *)v999;
                                    v1003 = *(_QWORD *)(v804 + 2104);
                                    v1004 = v999 + v997;
                                    if ( v999 < v1004 )
                                    {
                                      do
                                      {
                                        _mm_prefetch(v1002, 0);
                                        v1002 += 64;
                                      }
                                      while ( (unsigned __int64)v1002 < v1004 );
                                    }
                                    v1005 = *(_QWORD *)(v804 + 2104);
                                    v1006 = v997 >> 7;
                                    if ( v997 >> 7 )
                                    {
                                      do
                                      {
                                        v1007 = 8LL;
                                        do
                                        {
                                          v1008 = v1000[1] ^ __ROL8__(*v1000 ^ v1005, v1001);
                                          v1000 += 2;
                                          v1005 = __ROL8__(v1008, v1001);
                                          --v1007;
                                        }
                                        while ( v1007 );
                                        v1009 = (__ROL8__(v1003 ^ ((unsigned __int64)v1000 - v999), 17) ^ v1003 ^ ((unsigned __int64)v1000 - v999))
                                              * (unsigned __int128)0x7010008004002001uLL;
                                        v2087 = *((_QWORD *)&v1009 + 1);
                                        v1001 = ((unsigned __int8)(v1009 ^ BYTE8(v1009)) ^ (unsigned __int8)v1001) & 0x3F;
                                        if ( !v1001 )
                                        {
                                          LOBYTE(v1001) = 1;
                                        }
                                        --v1006;
                                      }
                                      while ( v1006 );
                                      v20 = v1984;
                                      v804 = v1981;
                                    }
                                    v1010 = v997 & 0x7F;
                                    if ( v1010 >= 8 )
                                    {
                                      v1011 = (unsigned __int64)v1010 >> 3;
                                      do
                                      {
                                        v1005 = __ROL8__(*v1000++ ^ v1005, v1001);
                                        v1010 -= 8;
                                        --v1011;
                                      }
                                      while ( v1011 );
                                    }
                                    v964 = 0;
                                    if ( v1010 )
                                    {
                                      do
                                      {
                                        v1012 = *(unsigned __int8 *)v1000;
                                        v1000 = (_QWORD *)((char *)v1000 + 1);
                                        v1005 = __ROL8__(v1012 ^ v1005, v1001);
                                        --v1010;
                                      }
                                      while ( v1010 );
                                      v20 = v1984;
                                    }
                                    for ( i19 = v1005; ; LOBYTE(v1005) = i19 ^ v1005 )
                                    {
                                      i19 >>= 7;
                                      if ( !i19 )
                                      {
                                        break;
                                      }
                                    }
                                    v927 = v1983;
                                    v985 = v1005 & 0x7F;
                                  }
                                  v916 = v1990;
                                  v958 = v1988;
                                }
                                v916 += 3;
                                v1990 = v916;
                                *v1996++ = v985;
                                v983 = (unsigned int *)(v1986 + 12);
                                v957 = v1998;
                                v1986 = (unsigned __int64)v983;
                                if ( v983 != v1998 )
                                {
                                  v984 = v983[1];
                                }
                              }
                            }
                            goto LABEL_1508;
                          }
                          *v920 = v956;
                          v965 = v954 + v956;
                          v920[1] = v959;
                          v966 = v2034;
                          LODWORD(v1985) = v961;
                          v967 = v959 - *v920;
                          v968 = v2064;
                          v960 = v959;
                          do
                          {
                            if ( v965 < *v968 + (unsigned __int64)*v966 && v965 + v967 > *v968 )
                            {
                              v957 = v1998;
                              v916 = v1990;
                              goto LABEL_1457;
                            }
                            ++v964;
                            ++v968;
                            ++v966;
                          }
                          while ( v964 < 6 );
                          *(_DWORD *)(v804 + 2120) += v967;
                          v969 = (_QWORD *)v965;
                          v970 = *(_DWORD *)(v804 + 2100);
                          v971 = (const char *)v965;
                          v972 = *(_QWORD *)(v804 + 2104);
                          v973 = v965 + v967;
                          if ( v965 < v973 )
                          {
                            do
                            {
                              _mm_prefetch(v971, 0);
                              v971 += 64;
                            }
                            while ( (unsigned __int64)v971 < v973 );
                          }
                          v974 = *(_QWORD *)(v804 + 2104);
                          v975 = v967 >> 7;
                          if ( v967 >> 7 )
                          {
                            do
                            {
                              v976 = 8LL;
                              do
                              {
                                v977 = v969[1] ^ __ROL8__(*v969 ^ v974, v970);
                                v969 += 2;
                                v974 = __ROL8__(v977, v970);
                                --v976;
                              }
                              while ( v976 );
                              v978 = (__ROL8__(v972 ^ ((unsigned __int64)v969 - v965), 17) ^ v972 ^ ((unsigned __int64)v969 - v965))
                                   * (unsigned __int128)0x7010008004002001uLL;
                              v2086 = *((_QWORD *)&v978 + 1);
                              v970 = ((unsigned __int8)v978 ^ (unsigned __int8)(BYTE8(v978) ^ v970)) & 0x3F;
                              if ( !v970 )
                              {
                                LOBYTE(v970) = 1;
                              }
                              --v975;
                            }
                            while ( v975 );
                            v20 = v1984;
                            v804 = v1981;
                            v962 = v1985;
                          }
                          v979 = v967 & 0x7F;
                          if ( v979 >= 8 )
                          {
                            v980 = (unsigned __int64)v979 >> 3;
                            do
                            {
                              v974 = __ROL8__(*v969++ ^ v974, v970);
                              v979 -= 8;
                              --v980;
                            }
                            while ( v980 );
                          }
                          if ( v979 )
                          {
                            do
                            {
                              v981 = *(unsigned __int8 *)v969;
                              v969 = (_QWORD *)((char *)v969 + 1);
                              v974 = __ROL8__(v981 ^ v974, v970);
                              --v979;
                            }
                            while ( v979 );
                            v20 = v1984;
                          }
                          v982 = v974 >> 31;
                          v964 = 0;
                          while ( v982 )
                          {
                            LODWORD(v974) = v982 ^ v974;
                            v982 >>= 31;
                          }
                          v958 = v1988;
                          v927 = v1983;
                          v916 = v1990;
                          *(_DWORD *)(v1994 + 8) = v974 & 0x7FFFFFFF;
                          v957 = v1998;
LABEL_1458:
                          if ( v962 <= v958 && v916 != v957 )
                          {
                            goto LABEL_1460;
                          }
LABEL_1508:
                          if ( v927 || v960 == v958 )
                          {
                            i9 = 0;
                            goto LABEL_1534;
                          }
                          v1014 = v1994;
                          v1015 = v2034;
                          v1016 = v2064;
                          *(_DWORD *)(v1994 + 12) = v960;
                          *(_DWORD *)(v1014 + 16) = v958;
                          v1017 = *(_DWORD *)(v1014 + 12);
                          v1018 = v958 - v1017;
                          v1019 = v1997 + v1017;
                          i9 = 0;
                          v1020 = 0;
                          while ( 2 )
                          {
                            if ( v1019 < *v1016 + (unsigned __int64)*v1015 && v1019 + v958 - v1017 > *v1016 )
                            {
                              v916 = v1990;
LABEL_1534:
                              v1035 = v1994;
                              goto LABEL_1535;
                            }
                            ++v1020;
                            ++v1016;
                            ++v1015;
                            if ( v1020 < 6 )
                            {
                              continue;
                            }
                            break;
                          }
                          *(_DWORD *)(v804 + 2120) += v1018;
                          v1021 = (_QWORD *)v1019;
                          v1022 = *(_DWORD *)(v804 + 2100);
                          v1023 = (const char *)v1019;
                          v1024 = *(_QWORD *)(v804 + 2104);
                          v1025 = v1019 + v1018;
                          if ( v1019 < v1025 )
                          {
                            do
                            {
                              _mm_prefetch(v1023, 0);
                              v1023 += 64;
                            }
                            while ( (unsigned __int64)v1023 < v1025 );
                          }
                          v1026 = *(_QWORD *)(v804 + 2104);
                          v1027 = v1018 >> 7;
                          if ( v1018 >> 7 )
                          {
                            do
                            {
                              v1028 = 8LL;
                              do
                              {
                                v1029 = v1021[1] ^ __ROL8__(*v1021 ^ v1026, v1022);
                                v1021 += 2;
                                v1026 = __ROL8__(v1029, v1022);
                                --v1028;
                              }
                              while ( v1028 );
                              v1030 = (__ROL8__(v1024 ^ ((unsigned __int64)v1021 - v1019), 17) ^ v1024 ^ ((unsigned __int64)v1021 - v1019))
                                    * (unsigned __int128)0x7010008004002001uLL;
                              v2088 = *((_QWORD *)&v1030 + 1);
                              v1022 = ((unsigned __int8)(v1030 ^ BYTE8(v1030)) ^ (unsigned __int8)v1022) & 0x3F;
                              if ( !v1022 )
                              {
                                LOBYTE(v1022) = 1;
                              }
                              --v1027;
                            }
                            while ( v1027 );
                            v20 = v1984;
                          }
                          v1031 = v1018 & 0x7F;
                          if ( v1031 >= 8 )
                          {
                            v1032 = (unsigned __int64)v1031 >> 3;
                            do
                            {
                              v1026 = __ROL8__(*v1021++ ^ v1026, v1022);
                              v1031 -= 8;
                              --v1032;
                            }
                            while ( v1032 );
                          }
                          for ( ; v1031; --v1031 )
                          {
                            v1033 = *(unsigned __int8 *)v1021;
                            v1021 = (_QWORD *)((char *)v1021 + 1);
                            v1026 = __ROL8__(v1033 ^ v1026, v1022);
                          }
                          for ( i20 = v1026; ; LODWORD(v1026) = i20 ^ v1026 )
                          {
                            i20 >>= 31;
                            if ( !i20 )
                            {
                              break;
                            }
                          }
                          v1035 = v1994;
                          v958 = v1988;
                          v916 = v1990;
                          *(_DWORD *)(v1994 + 20) = v1026 & 0x7FFFFFFF;
LABEL_1535:
                          if ( v916 != v1998 && *v916 >= v1987 && v916[1] <= v958 )
                          {
                            v1036 = v1986;
                            if ( (unsigned int *)v1986 != v1998 )
                            {
                              v1037 = v1996;
                              *v1996 = 0x80;
                              v1996 = v1037 + 1;
                              v1986 = v1036 + 12;
                            }
                            v916 += 3;
                            v1990 = v916;
                          }
                          v920 = (_DWORD *)(v1035 + 24);
                          v846 = (_DWORD *)(v1982 + 40);
                          v1994 = (unsigned __int64)v920;
                          v1982 += 40LL;
                          if ( v920 == (_DWORD *)v1989 )
                          {
                            v804 = (__int64)v2003;
                            goto LABEL_1543;
                          }
                          continue;
                        }
                        if ( v928 != 1095914053 || *v929 != 16724 )
                        {
                          goto LABEL_1391;
                        }
                      }
                    }
                    break;
                  }
                  v927 = 1;
                  v1983 = 1;
                  goto LABEL_1411;
                }
LABEL_1543:
                v2004 = (_BYTE *)v804;
                v703 = 0;
LABEL_1544:
                v686 = v1999;
LABEL_1545:
                v1038 = &v2004[-v20];
                v20 = (__int64)v2004;
                v32 = (unsigned __int64)&v1979[(_QWORD)v1038];
                v1984 = (__int64)v2004;
                v1979 = &v1979[(_QWORD)v1038];
                if ( (int)(v703 + 0x80000000) < 0 || v703 == -1073741554 )
                {
                  *(_QWORD *)(v32 + 40) = v686;
                }
                v647 = v1980;
LABEL_1621:
                v38 = 1;
                *(_DWORD *)(v20 + 2120) += v647 << 12;
                v1088 = *(_DWORD *)(v20 + 2120);
                ++*(_DWORD *)(v20 + 2116);
                if ( v1088 < *(_DWORD *)(v20 + 2124) )
                {
                  v42 = v1979;
                  goto LABEL_970;
                }
LABEL_1624:
                v1984 = v20;
                goto LABEL_238;
              }
LABEL_1162:
              v703 = -1073741670;
              goto LABEL_1544;
            }
          }
        }
        if ( ++v707 >= *(_DWORD *)(v20 + 2092) )
        {
          goto LABEL_1082;
        }
      }
      v713 = v707 - v711;
      v711 = v707;
      while ( 1 )
      {
        if ( *(_DWORD *)v712 == 1 )
        {
LABEL_1071:
          v714 = 4 * (*(_DWORD *)(v712 + 16) / 0xCu) + 48;
          goto LABEL_1072;
        }
        if ( *(_DWORD *)v712 == 7 )
        {
          v714 = (unsigned int)(24 * (*(_DWORD *)(v712 + 24) + 2));
          goto LABEL_1072;
        }
        if ( *(_DWORD *)v712 == 8 )
        {
          break;
        }
        switch ( *(_DWORD *)v712 )
        {
          case 0xA:
            v714 = (unsigned int)(16 * (*(_DWORD *)(v712 + 28) + 3));
            break;
          case 0x1C:
            v715 = *(unsigned __int16 *)(v712 + 40);
LABEL_1069:
            v714 = (v715 + 55) & 0xFFFFFFF8;
            break;
          case 0x1E:
            v714 = (((*(_DWORD *)(v712 + 36) != 0 ? *(_DWORD *)(v712 + 36) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
                 + 24 * (*(unsigned __int16 *)(v712 + 40) + 2);
            break;
          case 0x21:
            v714 = 20
                 * (unsigned int)(((*(_DWORD *)(v712 + 32) & 0xFFF)
                                 + (unsigned __int64)*(unsigned int *)(v712 + 40)
                                 + 4095) >> 12)
                 + 48;
            break;
          case 0x2B:
            goto LABEL_1071;
          default:
            v714 = 48LL;
            break;
        }
LABEL_1072:
        v712 += v714;
        if ( !--v713 )
        {
          v20 = v1984;
          v700 = v1997;
          v701 = v1990;
          goto LABEL_1074;
        }
      }
      v715 = *(unsigned __int16 *)(v712 + 32);
      goto LABEL_1069;
    }
    v1097 = *(unsigned int *)(v20 + 2116);
    v1098 = *((unsigned int *)v42 + 9);
    v1999 = *((_QWORD *)v42 + 1);
    v1099 = v1999 + 12 * v1097;
    v1100 = (_DWORD *)(v1099 + 12);
    v1981 = v1099;
    v1986 = v1099 + 12;
    v1101 = v1098 / 0xC;
    v1994 = v1098 / 0xC;
    v1989 = v1999 + 12LL * (unsigned int)(v1098 / 0xC);
    v1102 = &v42[v1097 + 48];
    v1982 = (__int64)v1102;
    v1103 = v1098 / 0xC - 1;
    if ( (unsigned int)(v1098 / 0xC) )
    {
      v32 = (unsigned __int64)&v42[((v1103 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 48];
    }
    else
    {
      v32 = (unsigned __int64)(v42 + 48);
    }
    v1104 = *((unsigned __int16 *)v42 + 20);
    v1996 = (char *)v32;
    v1998 = (unsigned int *)(v32 + 24 * v1104);
    if ( (_DWORD)v1101 )
    {
      if ( (unsigned int)v1097 < v1103 )
      {
        while ( 1 )
        {
          if ( *v1102 < 0 )
          {
            goto LABEL_1675;
          }
          v1105 = *(unsigned int *)(v1099 + 4);
          v1106 = (int *)v1979;
          LODWORD(v1985) = *v1100 - v1105;
          v1107 = v1985;
          v1108 = *((_QWORD *)v1979 + 3) + v1105;
          *(_DWORD *)(v20 + 2120) += v1985;
          v1109 = v1108 + v1107;
          v1110 = *(_DWORD *)(v20 + 2100);
          v1111 = (_QWORD *)v1108;
          v1112 = *(_QWORD *)(v20 + 2104);
          v1113 = (const char *)v1108;
          if ( v1108 < v1109 )
          {
            do
            {
              _mm_prefetch(v1113, 0);
              v1113 += 64;
            }
            while ( (unsigned __int64)v1113 < v1109 );
          }
          v1114 = *(_QWORD *)(v20 + 2104);
          v1115 = v1107 >> 7;
          if ( v1107 >> 7 )
          {
            do
            {
              v1116 = 8LL;
              do
              {
                v1117 = v1111[1] ^ __ROL8__(*v1111 ^ v1114, v1110);
                v1111 += 2;
                v1114 = __ROL8__(v1117, v1110);
                --v1116;
              }
              while ( v1116 );
              v1118 = __ROL8__(v1112 ^ ((unsigned __int64)v1111 - v1108), 17) ^ v1112 ^ ((unsigned __int64)v1111 - v1108);
              v2092 = (v1118 * (unsigned __int128)0x7010008004002001uLL) >> 64;
              v1110 = ((unsigned __int8)(v2092 ^ v1118) ^ (unsigned __int8)v1110) & 0x3F;
              if ( !v1110 )
              {
                LOBYTE(v1110) = 1;
              }
              --v1115;
            }
            while ( v1115 );
            v20 = v1984;
            v1107 = v1985;
            v1102 = (char *)v1982;
          }
          v1119 = v1107 & 0x7F;
          if ( v1119 >= 8 )
          {
            v1120 = (unsigned __int64)(v1107 & 0x7F) >> 3;
            do
            {
              v1114 = __ROL8__(*v1111++ ^ v1114, v1110);
              v1119 -= 8;
              --v1120;
            }
            while ( v1120 );
          }
          if ( v1119 )
          {
            do
            {
              v1121 = *(unsigned __int8 *)v1111;
              v1111 = (_QWORD *)((char *)v1111 + 1);
              v1114 = __ROL8__(v1121 ^ v1114, v1110);
              --v1119;
            }
            while ( v1119 );
            v20 = v1984;
          }
          for ( i21 = v1114; ; LOBYTE(v1114) = i21 ^ v1114 )
          {
            i21 >>= 7;
            if ( !i21 )
            {
              break;
            }
          }
          v1123 = v1114 & 0x7F;
          if ( v1123 == (*v1102 & 0x7F) )
          {
LABEL_1672:
            i9 = 0;
          }
          else
          {
            v1124 = v1107;
            if ( v1107 && (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
            {
              v1125 = KeGetCurrentIrql();
              v1126 = v1108 & 0xFFFFFFFFFFFFF000uLL;
              v1127 = (v1124 + v1108 - 1) | 0xFFF;
              v1128 = (v1108 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_1665:
              __writecr8(2uLL);
              while ( 1 )
              {
                v1129 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, unsigned __int64, _QWORD *))(v20 + 1128))(
                          v1126,
                          0LL,
                          v1114,
                          v1111);
                if ( v1129 == -1073741267 )
                {
                  if ( v1125 <= 1u )
                  {
                    __writecr8(v1125);
                    goto LABEL_1665;
                  }
                }
                else if ( v1129 < 0 )
                {
                  __writecr8(v1125);
                  v1102 = (char *)v1982;
                  v1106 = (int *)v1979;
                  break;
                }
                v1126 += 4096LL;
                v1128 += 4096LL;
                if ( v1128 == v1127 )
                {
                  __writecr8(v1125);
                  v1102 = (char *)v1982;
                  goto LABEL_1672;
                }
              }
            }
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = *v1102 & 0x7F ^ (unsigned __int64)v1123;
            }
            i9 = 0;
            if ( !*(_DWORD *)(v20 + 2328) )
            {
              *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v20 + 2344) = (char *)v1106 - 0x4C48B4211BBACBEBLL;
              v1132 = *v1106;
              v38 = 1;
              *(_QWORD *)(v20 + 2352) = v1132;
              *(_QWORD *)(v20 + 2360) = v1108;
              *(_DWORD *)(v20 + 2328) = 1;
              v1133 = *(_DWORD *)(v20 + 2520);
              if ( (v1133 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1133 & 1) != 0 )
              {
                v1134 = *(unsigned int *)(v20 + 2676);
                v1135 = *(_QWORD *)(v20 + 2104);
                v1136 = *(_QWORD *)(v20 + 2680);
                v1137 = (_QWORD *)(v1134 + v20);
                v1138 = v1134 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1134) >> 3);
                while ( v1137 != (_QWORD *)v1138 )
                {
                  *v1137 ^= v1136;
                  v1136 = ((v1135 ^ *v1137++) + __ROR8__(v1136, v1136 & 0x3F)) ^ 0xEFA;
                }
                *(_DWORD *)(v20 + 2524) &= ~0x200000u;
                if ( v1136 != *(_QWORD *)(v20 + 2688) )
                {
                  v1139 = *(_DWORD *)(v20 + 2052);
                  v1140 = *(_QWORD *)(v20 + 1416);
                  *(_QWORD *)v1140 = v20;
                  *(_DWORD *)(v1140 + 16) = v1139;
                  if ( !*(_DWORD *)(v20 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1136 ^ *(_QWORD *)(v20 + 2688);
                  }
                  sub_140BED384(v20, 0LL, v1136, 256LL);
                }
              }
              goto LABEL_1674;
            }
          }
          v38 = 1;
LABEL_1674:
          v1099 = v1981;
          *(_DWORD *)(v20 + 2120) += 64;
          v1100 = (_DWORD *)v1986;
LABEL_1675:
          ++v1102;
          v1099 += 12LL;
          v1982 = (__int64)v1102;
          v1100 += 3;
          v1981 = v1099;
          v1986 = (unsigned __int64)v1100;
          if ( (unsigned __int64)v1100 >= v1989 || *(_DWORD *)(v20 + 2120) >= *(_DWORD *)(v20 + 2124) )
          {
            v1130 = v1099 - v1999;
            LODWORD(v1101) = v1994;
            *(_DWORD *)(v20 + 2116) = v1130 / 12;
            LODWORD(v1097) = v1130 / 12;
            v32 = (unsigned __int64)v1996;
            break;
          }
        }
      }
      if ( (unsigned int)v1097 < (int)v1101 - 1 )
      {
        goto LABEL_238;
      }
    }
    if ( *(_DWORD *)(v20 + 2120) >= *(_DWORD *)(v20 + 2124) )
    {
      goto LABEL_238;
    }
    if ( (_DWORD)v1101 )
    {
      v1131 = 3LL * (unsigned int)(v1097 - v1101 + 1);
    }
    else
    {
      v1131 = 3LL * (unsigned int)v1097;
    }
    v1141 = (unsigned int *)(v32 + 8 * v1131);
    v1981 = (__int64)v1141;
    do
    {
      v1142 = (int *)(v1141 + 2);
      v1143 = 2LL;
      v1986 = 2LL;
      v1982 = (__int64)(v1141 + 2);
      do
      {
        if ( *v1142 >= 0 )
        {
          v1144 = (unsigned int)*(v1142 - 2);
          v1145 = (int *)v1979;
          v1146 = *(v1142 - 1) - v1144;
          v1147 = *((_QWORD *)v1979 + 3) + v1144;
          *(_DWORD *)(v20 + 2120) += v1146;
          v1148 = v1147 + v1146;
          v1149 = *(_DWORD *)(v20 + 2100);
          v1150 = (_QWORD *)v1147;
          v1151 = *(_QWORD *)(v20 + 2104);
          v1152 = (const char *)v1147;
          if ( v1147 < v1148 )
          {
            do
            {
              _mm_prefetch(v1152, 0);
              v1152 += 64;
            }
            while ( (unsigned __int64)v1152 < v1148 );
          }
          v1153 = *(_QWORD *)(v20 + 2104);
          v1154 = v1146 >> 7;
          if ( v1146 >> 7 )
          {
            do
            {
              v1155 = 8LL;
              do
              {
                v1156 = v1150[1] ^ __ROL8__(*v1150 ^ v1153, v1149);
                v1150 += 2;
                v1153 = __ROL8__(v1156, v1149);
                --v1155;
              }
              while ( v1155 );
              v1157 = __ROL8__(v1151 ^ ((unsigned __int64)v1150 - v1147), 17) ^ v1151 ^ ((unsigned __int64)v1150 - v1147);
              v2093 = (v1157 * (unsigned __int128)0x7010008004002001uLL) >> 64;
              v1149 = ((unsigned __int8)(v2093 ^ v1157) ^ (unsigned __int8)v1149) & 0x3F;
              if ( !v1149 )
              {
                LOBYTE(v1149) = 1;
              }
              --v1154;
            }
            while ( v1154 );
            v20 = v1984;
            v1142 = (int *)v1982;
            v1143 = v1986;
          }
          v32 = v1146 & 0x7F;
          if ( (unsigned int)v32 >= 8 )
          {
            v1158 = (unsigned __int64)(v1146 & 0x7F) >> 3;
            do
            {
              v1153 = __ROL8__(*v1150++ ^ v1153, v1149);
              v32 = (unsigned int)(v32 - 8);
              --v1158;
            }
            while ( v1158 );
          }
          v1159 = 0LL;
          if ( (_DWORD)v32 )
          {
            do
            {
              v1160 = *(unsigned __int8 *)v1150;
              v1150 = (_QWORD *)((char *)v1150 + 1);
              v1153 = __ROL8__(v1160 ^ v1153, v1149);
              v32 = (unsigned int)(v32 - 1);
            }
            while ( (_DWORD)v32 );
            v1142 = (int *)v1982;
          }
          for ( i22 = v1153; ; LODWORD(v1153) = i22 ^ v1153 )
          {
            i22 >>= 31;
            if ( !i22 )
            {
              break;
            }
          }
          v1162 = v1153 & 0x7FFFFFFF;
          if ( v1162 == (*v1142 & 0x7FFFFFFF) )
          {
            goto LABEL_1729;
          }
          v1163 = v1146;
          if ( v1146 )
          {
            v32 = 64LL;
            if ( (*(_DWORD *)(v20 + 2524) & 0x40) != 0 )
            {
              v1164 = KeGetCurrentIrql();
              v1165 = v1147 & 0xFFFFFFFFFFFFF000uLL;
              v1166 = (v1163 + v1147 - 1) | 0xFFF;
              v1167 = (v1147 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_1722:
              __writecr8(2uLL);
              while ( 1 )
              {
                v1168 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _QWORD *, __int64))(v20 + 1128))(
                          v1165,
                          0LL,
                          v1150,
                          v1159);
                if ( v1168 == -1073741267 )
                {
                  if ( v1164 <= 1u )
                  {
                    __writecr8(v1164);
                    goto LABEL_1722;
                  }
                }
                else
                {
                  v1159 = 0LL;
                  if ( v1168 < 0 )
                  {
                    __writecr8(v1164);
                    v1142 = (int *)v1982;
                    v1143 = v1986;
                    v1145 = (int *)v1979;
                    break;
                  }
                }
                v1165 += 4096LL;
                v1167 += 4096LL;
                if ( v1167 == v1166 )
                {
                  __writecr8(v1164);
                  v1142 = (int *)v1982;
                  v1143 = v1986;
                  goto LABEL_1729;
                }
              }
            }
          }
          v1170 = (unsigned int)*v1142;
          LODWORD(v1170) = v1170 & 0x7FFFFFFF;
          if ( *(_DWORD *)(v20 + 2328)
            || (*(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1170 ^ v1162, *(_DWORD *)(v20 + 2328)) )
          {
LABEL_1729:
            i9 = 0;
          }
          else
          {
            *(_QWORD *)(v20 + 2336) = v20 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v20 + 2344) = (char *)v1145 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v20 + 2352) = *v1145;
            *(_QWORD *)(v20 + 2360) = v1147;
            *(_DWORD *)(v20 + 2328) = 1;
            v1171 = *(_DWORD *)(v20 + 2520);
            if ( (v1171 & 0x20000000) == 0 && (*(_DWORD *)(v20 + 2524) & 0x200000) != 0 && (v1171 & 1) != 0 )
            {
              v1172 = *(unsigned int *)(v20 + 2676);
              v1173 = *(_QWORD *)(v20 + 2104);
              v1174 = *(_QWORD *)(v20 + 2680);
              v32 = v1172 + v20;
              v1175 = v1172 + v20 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v20 + 2052) - v1172) >> 3);
              while ( v32 != v1175 )
              {
                *(_QWORD *)v32 ^= v1174;
                v1174 = ((v1173 ^ *(_QWORD *)v32) + __ROR8__(v1174, v1174 & 0x3F)) ^ 0xEFA;
                v32 += 8LL;
              }
              *(_DWORD *)(v20 + 2524) &= ~0x200000u;
              i9 = 0;
              if ( v1174 != *(_QWORD *)(v20 + 2688) )
              {
                v1176 = *(_DWORD *)(v20 + 2052);
                v1177 = *(_QWORD *)(v20 + 1416);
                *(_QWORD *)v1177 = v20;
                *(_DWORD *)(v1177 + 16) = v1176;
                if ( !*(_DWORD *)(v20 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v20 + 1416) + 24LL) = v1174 ^ *(_QWORD *)(v20 + 2688);
                }
                sub_140BED384(v20, 0LL, v1174, 256LL);
              }
            }
            else
            {
              i9 = 0;
            }
          }
        }
        v1142 += 3;
        --v1143;
        v1982 = (__int64)v1142;
        v1986 = v1143;
      }
      while ( v1143 );
      v1169 = v1981;
      v38 = 1;
      ++*(_DWORD *)(v20 + 2116);
      v1141 = (unsigned int *)(v1169 + 24);
      v1981 = (__int64)v1141;
      if ( v1141 == v1998 )
      {
        *(_DWORD *)(v20 + 2116) = 0;
        break;
      }
    }
    while ( *(_DWORD *)(v20 + 2120) < *(_DWORD *)(v20 + 2124) );
LABEL_238:
    v119 = v2009;
    if ( *(_DWORD *)(v20 + 2116) )
    {
      v119 = v2009 - 1;
    }
    v36 = v119 + 1;
    if ( *(_DWORD *)(v20 + 2328) || *(_DWORD *)(v20 + 2120) >= *(_DWORD *)(v20 + 2124) )
    {
      goto LABEL_2897;
    }
    v35 = -1;
  }
  ++*(_DWORD *)(v20 + 2128);
  v36 = 0;
LABEL_2897:
  v17 = v2011;
  v18 = 0LL;
  v2 = a2;
  v16 = v2006;
LABEL_2898:
  *(_DWORD *)(v20 + 2112) = v36;
  if ( v2001 )
  {
    v1903 = *(_QWORD *)(*(_QWORD *)(v20 + 1720)
                      + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v20 + 1624))
                      + *(_QWORD *)(v20 + 1688));
    (*(void (__fastcall **)(_BYTE *))(v20 + 424))(v2132);
    (*(void (__fastcall **)(_BYTE *))(v20 + 1088))(v2151);
    (*(void (__fastcall **)(__int64))(v20 + 936))(v1903);
    (*(void (__fastcall **)(__int64))(v20 + 952))(v1903);
    v18 = 0LL;
  }
  if ( *((_DWORD *)v17 + 582) )
  {
    v1904 = *((_QWORD *)v17 + 294);
    v1905 = *((_QWORD *)v17 + 295);
    v1906 = *((_QWORD *)v17 + 293);
    v1907 = *((_QWORD *)v17 + 292);
    v1982 = v1904;
    v1986 = v1905;
    v1996 = (char *)v1906;
    v1994 = v1907;
    if ( KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v1908 = KeGetCurrentPrcb();
    v1909 = *(char **)((char *)&v1908->MxCsr + *((_QWORD *)v17 + 200));
    v1910 = *((_QWORD *)v17 + 201);
    v2006 = v1909;
    v1911 = (char *)(*((_QWORD *)v17 + 241) + *(_QWORD *)((char *)&v1908->MxCsr + v1910));
    v1912 = *(_QWORD *)((char *)&v1908->MxCsr + *((_QWORD *)v17 + 203));
    v2007 = v1912;
    if ( &v2026 > v1909 || &v2026 < &v1909[-*((unsigned int *)v17 + 383)] )
    {
      if ( *((_BYTE *)&v1908->MxCsr + *((_QWORD *)v17 + 202))
        && &v2026 <= v1911
        && &v2026 >= &v1911[-*((unsigned int *)v17 + 382)] )
      {
        v1909 = v1911;
        v2006 = v1911;
      }
      else
      {
        v1909 = *(char **)(v1912 + *((_QWORD *)v17 + 209));
        v2006 = v1909;
      }
    }
    if ( (*((_DWORD *)v17 + 630) & 0x4000000) == 0 )
    {
      v1999 = 0LL;
      if ( (*((_DWORD *)v17 + 631) & 0x400000) == 0 )
      {
        v1913 = __readcr0();
        v1999 = v1913;
        __writecr0(v1913 & 0xFFFFFFFFFFFEFFFFuLL);
      }
      v1914 = (unsigned __int64)(v17 + 2800);
      v1915 = 0;
      v1916 = (unsigned __int64)&v17[16 * *((unsigned int *)v17 + 698) + 2800];
      v2017 = v17 + 2800;
      v1917 = (_QWORD *)v1916;
      v2025 = v1916;
      if ( *((_DWORD *)v17 + 699) )
      {
        do
        {
          *(_QWORD *)*v1917 = v1917[1];
          v1918 = __readcr4();
          if ( (v1918 & 0x20080) != 0 )
          {
            __writecr4(v1918 ^ 0x80);
            __writecr4(v1918);
          }
          else
          {
            v1919 = __readcr3();
            __writecr3(v1919);
          }
          v1917 += 2;
          ++v1915;
        }
        while ( v1915 < *((_DWORD *)v17 + 699) );
        v1906 = (__int64)v1996;
      }
      if ( v1914 < v1916 )
      {
        do
        {
          v1920 = *(unsigned int *)(v1914 + 8);
          v1921 = *(_QWORD *)v1914;
          v2009 = *(_DWORD *)(v1914 + 8);
          if ( (*((_DWORD *)v17 + 631) & 0x400000) != 0 )
          {
            v1981 = (__int64)v1917;
            v1925 = v1920;
            v1926 = ((v1921 & 0xFFF) + v1920 + 4095) >> 12;
            if ( (_DWORD)v1926 )
            {
              v1927 = v2011;
              v2016 = (unsigned int)v1926;
              do
              {
                v1928 = *((_QWORD *)v1927 + 187);
                v1929 = v2143;
                v1930 = 4LL;
                LODWORD(v1931) = 4;
                v1932 = v1928 + ((v1921 >> 9) & 0x7FFFFFFFF8LL);
                do
                {
                  *v1929++ = v1932;
                  v1932 = v1928 + ((v1932 >> 9) & 0x7FFFFFFFF8LL);
                  --v1930;
                }
                while ( v1930 );
                do
                {
                  v53 = (_DWORD)v1931 == 1;
                  v1931 = (unsigned int)(v1931 - 1);
                }
                while ( !v53 && (*(_DWORD *)v2143[v1931] & 0x80) == 0 );
                v1933 = (_QWORD *)v2143[v1931];
                v1989 = (unsigned __int64)v1933;
                v1934 = *v1933 | 0x62LL;
                *v1933 = v1934;
                v1935 = __readcr4();
                if ( (v1935 & 0x20080) != 0 )
                {
                  __writecr4(v1935 ^ 0x80);
                  __writecr4(v1935);
                }
                else
                {
                  v1936 = __readcr3();
                  __writecr3(v1936);
                }
                v1937 = v1925;
                v1938 = (char *)v1921;
                if ( 4096 - (v1921 & 0xFFF) < v1925 )
                {
                  v1937 = 4096 - (v1921 & 0xFFF);
                }
                v1939 = (_QWORD *)v1981;
                v1940 = v1937;
                if ( v1937 >= 8 )
                {
                  v1941 = (unsigned __int64)v1937 >> 3;
                  do
                  {
                    v1940 -= 8;
                    *(_QWORD *)v1938 = *v1939++;
                    v1938 += 8;
                    --v1941;
                  }
                  while ( v1941 );
                  v1933 = (_QWORD *)v1989;
                }
                if ( v1940 )
                {
                  v1942 = v1938 - (char *)v1939;
                  do
                  {
                    *((_BYTE *)v1939 + v1942) = *(_BYTE *)v1939;
                    v1939 = (_QWORD *)((char *)v1939 + 1);
                    --v1940;
                  }
                  while ( v1940 );
                  v1927 = v2011;
                }
                v1981 += v1937;
                v1921 += v1937;
                v1925 -= v1937;
                *v1933 = v1934;
                v1943 = __readcr4();
                if ( (v1943 & 0x20080) != 0 )
                {
                  __writecr4(v1943 ^ 0x80);
                  __writecr4(v1943);
                }
                else
                {
                  v1944 = __readcr3();
                  __writecr3(v1944);
                }
                --v2016;
              }
              while ( v2016 );
              v1914 = (unsigned __int64)v2017;
              v18 = 0LL;
              v1916 = v2025;
              LODWORD(v1920) = v2009;
              v17 = v2011;
            }
          }
          else
          {
            v1922 = v1920;
            v1923 = v1917;
            if ( (unsigned int)v1920 >= 8 )
            {
              v18 = (unsigned __int64)(unsigned int)v1920 >> 3;
              do
              {
                v1922 -= 8;
                *(_QWORD *)v1921 = *v1923++;
                v1921 += 8LL;
                --v18;
              }
              while ( v18 );
            }
            if ( v1922 )
            {
              v1924 = v1921 - (_QWORD)v1923;
              do
              {
                *((_BYTE *)v1923 + v1924) = *(_BYTE *)v1923;
                v1923 = (_QWORD *)((char *)v1923 + 1);
                --v1922;
              }
              while ( v1922 );
            }
          }
          v1914 += 16LL;
          v1917 = (_QWORD *)((char *)v1917 + (unsigned int)v1920);
          v2017 = (char *)v1914;
        }
        while ( v1914 < v1916 );
        v1909 = v2006;
        v1906 = (__int64)v1996;
        v1907 = v1994;
      }
      if ( (*((_DWORD *)v17 + 631) & 0x400000) != 0 )
      {
        v2154 = -61;
        v1945 = &v2154;
        v1946 = *((_QWORD *)v17 + 69);
        v1947 = 4LL;
        v1948 = *((_QWORD *)v17 + 187);
        LODWORD(v1949) = 4;
        v1950 = v1948 + ((v1946 >> 9) & 0x7FFFFFFFF8LL);
        v1951 = v2144;
        do
        {
          *v1951++ = v1950;
          v1950 = v1948 + ((v1950 >> 9) & 0x7FFFFFFFF8LL);
          --v1947;
        }
        while ( v1947 );
        do
        {
          v1949 = (unsigned int)(v1949 - 1);
        }
        while ( (_DWORD)v1949 && (*(_DWORD *)v2144[v1949] & 0x80) == 0 );
        v1952 = (__int64 *)v2144[v1949];
        v1953 = *v1952 | 0x62;
        *v1952 = v1953;
        v1954 = __readcr4();
        if ( (v1954 & 0x20080) != 0 )
        {
          __writecr4(v1954 ^ 0x80);
          __writecr4(v1954);
        }
        else
        {
          v1955 = __readcr3();
          __writecr3(v1955);
        }
        v1956 = (v1946 & 0xFFF) != 4096;
        v18 = 0LL;
        if ( (v1946 & 0xFFF) != 0x1000 )
        {
          v1957 = v1946 - (_QWORD)&v2154;
          do
          {
            v1945[v1957] = *v1945;
            ++v1945;
            --v1956;
          }
          while ( v1956 );
        }
        *v1952 = v1953;
        v1965 = __readcr4();
        if ( (v1965 & 0x20080) != 0 )
        {
          __writecr4(v1965 ^ 0x80);
          __writecr4(v1965);
        }
        else
        {
          v1966 = __readcr3();
          __writecr3(v1966);
        }
      }
      else
      {
        **((_BYTE **)v17 + 69) = -61;
        __writecr0(v1999);
      }
      v1912 = v2007;
      v1904 = v1982;
      v1905 = v1986;
    }
    if ( *((_DWORD *)v17 + 594) != (_DWORD)v18 && KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v1967 = *((_DWORD *)v17 + 594);
    if ( v1967 )
    {
      v1968 = v1967 - 1;
      if ( v1968 )
      {
        v1969 = v1968 - 1;
        if ( v1969 )
        {
          v1970 = v1969 - 1;
          if ( v1970 )
          {
            v1971 = v1970 - 1;
            if ( v1971 )
            {
              if ( v1971 == 1 )
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v17 + 203)),
                  (*((_DWORD *)v17 + 630) >> 9) & 0x1F);
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(*((_QWORD *)v17 + 182) + 832LL), 1uLL);
              }
            }
            else
            {
              _interlockedbittestandset(
                *(volatile signed __int32 **)(*((_QWORD *)v17 + 215)
                                            + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v17 + 203))
                                            + *((_QWORD *)v17 + 211)),
                (*((_DWORD *)v17 + 630) >> 9) & 0x1F);
            }
            goto LABEL_3009;
          }
          v1972 = (volatile signed __int32 *)*((_QWORD *)v17 + 171);
        }
        else
        {
          v1972 = (volatile signed __int32 *)*((_QWORD *)v17 + 170);
        }
      }
      else
      {
        v1972 = (volatile signed __int32 *)*((_QWORD *)v17 + 168);
      }
      _interlockedbittestandset64(v1972, 0LL);
    }
LABEL_3009:
    *(_QWORD *)(v1912 + *((_QWORD *)v17 + 212)) = v18;
    *(_QWORD *)(v1912 + *((_QWORD *)v17 + 214)) = v18;
    KeGuardCheckICall(*((_QWORD *)v17 + 45));
    SdbpCheckDll(265LL, v1907, v1906, v1905, v1904, *((__int64 (__fastcall **)(__int64))v17 + 45), (_QWORD *)v1909 - 1);
    __debugbreak();
  }
  if ( *((_DWORD *)v17 + 529) || *((_DWORD *)v17 + 528) )
  {
    v1958 = -1073741802;
    *(_DWORD *)v2 = *((_DWORD *)v17 + 528);
    *(_DWORD *)(v2 + 4) = *((_DWORD *)v17 + 529);
  }
  else
  {
    v1958 = *(_QWORD *)(v2 + 8) == 0LL ? 0xC0000225 : 0;
  }
  if ( v2025 == 2872 )
  {
    ExFreeToNPagedLookasideList(&stru_140E0F440, v16);
  }
  else
  {
    ExFreePool(v16);
  }
  return v1958;
}
