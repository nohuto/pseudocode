/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180139F8C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180140880 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x1800A7878 (StringCchLengthW.c)
 *     RtlULongLongAdd @ 0x1800B00D0 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C3CA4 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800C4114 (RtlUIntAdd.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180102D58 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010AFD4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool IsAppExecutionRestrictedToStore(void)
{
  int v0; // r14d
  int v1; // ebx
  HLOCAL v2; // rax
  int v3; // r15d
  void *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  void *v7; // r13
  HANDLE v8; // rax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r10d
  int v12; // eax
  int v13; // r9d
  unsigned int v14; // r10d
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  size_t v18; // rdx
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // esi
  HANDLE v25; // rax
  void *v26; // rax
  unsigned int v27; // r11d
  _DWORD *v28; // r9
  int v29; // r10d
  _DWORD *v30; // rax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int *v34; // r9
  unsigned int v35; // esi
  int v36; // edx
  unsigned __int64 v37; // r9
  _DWORD *v38; // r9
  size_t v39; // r10
  void *v40; // rsi
  HANDLE v41; // rax
  void *v42; // rsi
  HANDLE v43; // rax
  HANDLE v44; // rax
  HANDLE v45; // rax
  void *v46; // r12
  HANDLE v47; // rax
  _OWORD *v48; // r13
  int v49; // eax
  unsigned int v50; // r11d
  int *v51; // r9
  unsigned int v52; // esi
  int v53; // edx
  unsigned __int64 v54; // r9
  unsigned int *v55; // r9
  unsigned int v56; // r10d
  int v57; // eax
  size_t v58; // rdx
  int v59; // r11d
  int *v60; // r9
  unsigned int v61; // r10d
  int v62; // edx
  unsigned __int64 v63; // r9
  int v64; // r10d
  _DWORD *v65; // r9
  _QWORD *v66; // rax
  SIZE_T v67; // rcx
  unsigned int v68; // r11d
  int v69; // eax
  int *v70; // r9
  unsigned int v71; // esi
  int v72; // edx
  unsigned __int64 v73; // r9
  _DWORD *v74; // r9
  __int64 v75; // r10
  void *v76; // rcx
  int v77; // eax
  unsigned int v78; // r10d
  unsigned int v79; // r11d
  int *v80; // r9
  unsigned int v81; // r10d
  int v82; // edx
  unsigned __int64 v83; // r9
  int v84; // r10d
  unsigned int *v85; // r9
  _DWORD *v86; // rax
  unsigned int v87; // r10d
  int *v88; // r9
  unsigned int v89; // r10d
  int v90; // edx
  unsigned __int64 v91; // r9
  int v92; // r10d
  unsigned int *v93; // r9
  _DWORD *v94; // rax
  unsigned int v95; // ecx
  unsigned int v96; // r9d
  unsigned int v97; // r10d
  unsigned int v98; // r10d
  unsigned int v99; // r10d
  unsigned int v100; // r10d
  int *v101; // rsi
  unsigned int v102; // r9d
  int v103; // r15d
  unsigned int v104; // ecx
  unsigned int v105; // esi
  HANDLE v106; // rax
  char *v107; // rax
  char *v108; // rsi
  unsigned int v109; // r9d
  size_t v110; // rcx
  HANDLE v111; // rax
  unsigned __int8 *v112; // r15
  unsigned __int64 v113; // rcx
  char v114; // al
  char *v115; // rcx
  int v116; // r8d
  unsigned __int8 *v117; // rdx
  unsigned int v118; // r11d
  int v119; // r9d
  int v120; // r10d
  char v121; // r11
  unsigned int v122; // esi
  unsigned int v123; // eax
  int v124; // r8d
  int v125; // ecx
  unsigned int v126; // r8d
  unsigned int v127; // edi
  unsigned int v128; // ebx
  char v129; // cl
  int v130; // r15d
  int v131; // edi
  _BYTE *v132; // r12
  char *v133; // rsi
  unsigned __int8 *v134; // rcx
  int v135; // r13d
  int v136; // r10d
  int v137; // r9d
  int v138; // r8d
  int v139; // r11d
  int v140; // r8d
  int v141; // r11d
  int v142; // r8d
  unsigned int v143; // r11d
  int v144; // r8d
  int v145; // r11d
  int v146; // r8d
  int v147; // r11d
  unsigned int v148; // r8d
  int v149; // r11d
  unsigned int v150; // r8d
  unsigned int v151; // r11d
  int v152; // r8d
  int v153; // r11d
  int v154; // r8d
  int v155; // r11d
  int v156; // r8d
  int v157; // r11d
  int v158; // r8d
  int v159; // r11d
  unsigned int v160; // r8d
  int v161; // r11d
  int v162; // r8d
  int v163; // r8d
  unsigned int v164; // r8d
  unsigned int v165; // edx
  HANDLE v166; // rax
  _QWORD *v167; // rcx
  void *v168; // rax
  signed int v169; // r15d
  _QWORD *v170; // r15
  HANDLE v171; // rax
  void *v172; // rax
  HANDLE v173; // rax
  LPVOID v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  int *v180; // rax
  HANDLE v181; // rax
  size_t v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  LPVOID v187; // rax
  _OWORD *v188; // rcx
  HANDLE v189; // rax
  LPVOID v190; // rax
  int *v191; // rdx
  int v192; // edx
  int v193; // r11d
  int v194; // r15d
  int v195; // r11d
  unsigned int v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  unsigned int *v199; // rsi
  int v200; // eax
  size_t v201; // rcx
  void *v202; // rcx
  int v203; // eax
  size_t v204; // r9
  void *v205; // rcx
  int v206; // eax
  size_t v207; // r9
  HANDLE v208; // rax
  int v209; // eax
  void *v210; // r9
  void *v211; // r10
  unsigned int v212; // ecx
  int v213; // r15d
  void *v214; // r9
  void *v215; // r10
  void *v216; // r15
  unsigned int *v217; // rcx
  int v218; // r10d
  unsigned int v219; // esi
  int v220; // r10d
  void *v221; // r9
  unsigned int *v222; // rcx
  unsigned int v223; // r10d
  unsigned int v224; // esi
  int v225; // r10d
  void *v226; // r9
  void *v227; // r9
  unsigned int v228; // r11d
  int v229; // r10d
  unsigned int v230; // esi
  HANDLE v231; // rax
  LPVOID v232; // rax
  size_t v233; // r10
  signed int v234; // eax
  FARPROC v235; // rax
  int v236; // eax
  unsigned int v237; // r9d
  void *v238; // rsi
  signed int v239; // r15d
  int v240; // r9d
  int v241; // r9d
  int v242; // r9d
  SIZE_T v243; // r11
  int v244; // r11d
  int v245; // r9d
  int v246; // r9d
  unsigned int v247; // r10d
  int v248; // r9d
  int v249; // r10d
  int v250; // r11d
  HANDLE v251; // rax
  _DWORD *v252; // rax
  _DWORD *v253; // rcx
  const void *v254; // rsi
  HANDLE v255; // rax
  void *v256; // rcx
  LPVOID v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void **v262; // rax
  void **v263; // r9
  HANDLE v264; // rax
  void *v265; // rcx
  unsigned __int64 v266; // rax
  unsigned int v267; // r15d
  HANDLE v268; // rax
  void *v269; // rcx
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  char v274; // r15
  char *v275; // rax
  unsigned __int64 v276; // rdx
  DirectUI *v277; // r9
  unsigned __int8 *v278; // r10
  int v279; // r11d
  unsigned int v280; // ecx
  char v281; // r14
  unsigned int v282; // r9d
  void *v283; // rax
  void *v284; // r8
  int v285; // r15d
  int v286; // ecx
  signed int v287; // r15d
  int v288; // edi
  unsigned int v289; // r15d
  size_t v290; // rbx
  unsigned int v291; // r10d
  unsigned int v292; // r10d
  unsigned int v293; // r14d
  unsigned int v294; // ecx
  int v295; // r13d
  _BYTE *v296; // r12
  unsigned int v297; // ebx
  unsigned int v298; // r14d
  char *v299; // rsi
  int v300; // r9d
  unsigned __int8 *v301; // rcx
  unsigned int v302; // r11d
  int v303; // r15d
  int v304; // r10d
  int v305; // eax
  int v306; // r10d
  unsigned int v307; // r8d
  int v308; // r15d
  unsigned int v309; // r8d
  int v310; // r15d
  int v311; // r8d
  unsigned int v312; // r15d
  int v313; // r8d
  int v314; // r15d
  int v315; // r8d
  unsigned int v316; // r15d
  int v317; // r8d
  int v318; // r15d
  unsigned int v319; // ebx
  int v320; // r15d
  int v321; // ebx
  int v322; // r15d
  int v323; // ebx
  unsigned int v324; // r8d
  int v325; // ebx
  int v326; // r8d
  int v327; // ebx
  unsigned int v328; // r8d
  unsigned int v329; // ebx
  int v330; // eax
  int v331; // r15d
  SIZE_T j; // rax
  void *v333; // r10
  void *v334; // r9
  void *v335; // r10
  void *v336; // r9
  void *v337; // r10
  unsigned int *v338; // r11
  void *v339; // r9
  void *v340; // r10
  __int64 v341; // r11
  unsigned __int64 v342; // r9
  void *v343; // r10
  int *v344; // r9
  SIZE_T v345; // r10
  unsigned int v346; // r11d
  int v347; // edx
  unsigned __int64 v348; // r9
  unsigned int v349; // ecx
  HANDLE v350; // rax
  void *v351; // r9
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  void *v357; // rsi
  HANDLE v358; // rax
  void *v359; // rsi
  HANDLE v360; // rax
  _QWORD *v361; // rsi
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  void *v366; // rsi
  HANDLE v367; // rax
  int v368; // r9d
  __int64 v369; // r10
  int *v370; // r15
  LPVOID v371; // rcx
  int v372; // r9d
  __int64 v373; // r11
  unsigned int v374; // r10d
  int v375; // r9d
  int v376; // r9d
  __int64 v377; // r11
  size_t *v378; // rax
  LPVOID v379; // rcx
  unsigned int v380; // r9d
  unsigned int v381; // r10d
  int v382; // r9d
  int v383; // r9d
  __int64 v384; // r11
  _DWORD *v385; // rax
  LPVOID v386; // rcx
  unsigned int v387; // r9d
  unsigned int v388; // r10d
  int v389; // r9d
  __int64 v390; // r10
  int v391; // r11d
  void *v392; // rax
  LPVOID v393; // rcx
  unsigned int v394; // r9d
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  int v398; // r10d
  _DWORD *v399; // rax
  LPVOID v400; // rcx
  unsigned int v401; // r10d
  unsigned int v402; // r9d
  int v403; // r10d
  int v404; // eax
  int v405; // r10d
  size_t v406; // r11
  int *v407; // rax
  HANDLE v408; // rax
  _QWORD *v409; // rax
  int v410; // eax
  unsigned int v411; // r11d
  int v412; // eax
  int v413; // r9d
  unsigned int v414; // r11d
  int v415; // r10d
  int v416; // eax
  unsigned int v417; // r11d
  int v418; // r10d
  int v419; // eax
  int v420; // r10d
  unsigned int v421; // esi
  HANDLE v422; // rax
  void *v423; // rax
  unsigned int v424; // esi
  int v425; // r9d
  unsigned int *v426; // r10
  unsigned int v427; // r11d
  unsigned int *v428; // rax
  unsigned int v429; // r10d
  void *v430; // rsi
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  HANDLE v434; // rax
  HANDLE v435; // rax
  unsigned int v436; // r11d
  int *v437; // r11
  unsigned int v438; // eax
  int v439; // edx
  unsigned __int64 v440; // r11
  unsigned int v441; // r9d
  unsigned int *v442; // r11
  unsigned int v443; // r9d
  unsigned int v444; // r11d
  int *v445; // r10
  unsigned int v446; // r11d
  int v447; // edx
  unsigned __int64 v448; // r10
  int v449; // r11d
  unsigned int *v450; // r10
  unsigned int v451; // r9d
  unsigned int v452; // r11d
  int *v453; // r10
  unsigned int v454; // r11d
  int v455; // edx
  unsigned __int64 v456; // r10
  int v457; // r11d
  _DWORD *v458; // r10
  _QWORD *v459; // rax
  SIZE_T v460; // rcx
  unsigned int v461; // ecx
  unsigned int v462; // r9d
  int v463; // esi
  unsigned int v464; // r9d
  unsigned int v465; // ecx
  unsigned int v466; // esi
  HANDLE v467; // rax
  _DWORD *v468; // rax
  int v469; // eax
  unsigned int v470; // r10d
  SIZE_T v471; // rcx
  size_t v472; // rcx
  int v473; // eax
  SIZE_T v474; // r9
  HANDLE v475; // rax
  int v476; // esi
  unsigned __int8 *v477; // rsi
  unsigned __int64 v478; // rcx
  char v479; // al
  size_t v480; // rcx
  int v481; // r8d
  unsigned __int8 *v482; // rdx
  unsigned int v483; // r11d
  int v484; // r9d
  int v485; // r10d
  char v486; // r8
  int v487; // eax
  int v488; // ecx
  size_t v489; // rax
  unsigned int v490; // r8d
  unsigned int v491; // edi
  unsigned int v492; // ebx
  char v493; // cl
  int v494; // esi
  int v495; // edi
  _BYTE *v496; // r15
  SIZE_T v497; // r14
  unsigned __int8 *v498; // rcx
  int v499; // r12d
  int v500; // r10d
  int v501; // r9d
  int v502; // r8d
  int v503; // r11d
  int v504; // r8d
  int v505; // r11d
  int v506; // r8d
  unsigned int v507; // r11d
  int v508; // r8d
  int v509; // r11d
  int v510; // r8d
  int v511; // r11d
  int v512; // r8d
  int v513; // r11d
  unsigned int v514; // r8d
  unsigned int v515; // r11d
  int v516; // r8d
  int v517; // r11d
  int v518; // r8d
  int v519; // r11d
  int v520; // r8d
  int v521; // r11d
  int v522; // r8d
  int v523; // r11d
  unsigned int v524; // r8d
  int v525; // r11d
  int v526; // eax
  unsigned int v527; // r8d
  unsigned int v528; // edx
  HANDLE v529; // rax
  void *v530; // rax
  _QWORD *v531; // rbx
  signed int v532; // esi
  unsigned int v533; // esi
  HANDLE v534; // rax
  void *v535; // rax
  void *v536; // rsi
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  int *v543; // rax
  int *v544; // rbx
  HANDLE v545; // rax
  _QWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  void *v553; // r9
  int v554; // edx
  int v555; // esi
  int v556; // r11d
  int v557; // r11d
  unsigned int v558; // ebx
  HANDLE v559; // rax
  _DWORD *v560; // rax
  const void **v561; // rbx
  int v562; // eax
  size_t v563; // rcx
  LPVOID v564; // rcx
  int v565; // eax
  size_t v566; // r9
  LPVOID v567; // rcx
  int v568; // eax
  size_t v569; // r9
  HANDLE v570; // rax
  int v571; // eax
  void *v572; // r9
  unsigned int v573; // ecx
  void *v574; // rbx
  HANDLE v575; // rax
  _QWORD *v576; // rbx
  void *v577; // rdi
  HANDLE v578; // rax
  void *v579; // rdi
  HANDLE v580; // rax
  void *v581; // rdi
  HANDLE v582; // rax
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  _QWORD *v588; // rbx
  void *v589; // rdi
  HANDLE v590; // rax
  void *v591; // rdi
  HANDLE v592; // rax
  void *v593; // rdi
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  _DWORD *v598; // rbx
  unsigned int v599; // r9d
  __int64 v600; // r11
  int *v601; // rax
  int v602; // eax
  int v603; // r9d
  void *v604; // rbx
  void *v605; // r9
  void *v606; // r10
  void *v607; // rsi
  unsigned int *v608; // rcx
  int v609; // r10d
  unsigned int v610; // ebx
  int v611; // r10d
  void *v612; // r9
  unsigned int *v613; // rcx
  unsigned int v614; // r10d
  unsigned int v615; // ebx
  int v616; // r10d
  void *v617; // r9
  int v618; // r10d
  void *v619; // r9
  unsigned int v620; // ebx
  HANDLE v621; // rax
  LPVOID v622; // rax
  SIZE_T v623; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v626; // eax
  unsigned int v627; // r9d
  SIZE_T v628; // rbx
  signed int v629; // esi
  int v630; // r9d
  int v631; // r9d
  int v632; // r9d
  void *v633; // r11
  int v634; // r11d
  int v635; // r9d
  int v636; // r9d
  unsigned int v637; // r10d
  int v638; // r9d
  int v639; // r10d
  int v640; // r11d
  HANDLE v641; // rax
  SIZE_T *v642; // rax
  SIZE_T *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  SIZE_T *v650; // rbx
  SIZE_T *v651; // r9
  void *v652; // rbx
  _QWORD *v653; // rax
  HANDLE v654; // rax
  void *v655; // rcx
  SIZE_T v656; // rcx
  unsigned int v657; // esi
  HANDLE v658; // rax
  void *v659; // rcx
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  unsigned __int8 *v664; // rsi
  char v665; // bl
  size_t v666; // rax
  unsigned __int64 v667; // rdx
  DirectUI *v668; // r10
  char v669; // r11
  unsigned int v670; // ebx
  int v671; // r11d
  void *v672; // rax
  void *v673; // r8
  void *v674; // r9
  int v675; // ecx
  unsigned int v676; // ecx
  _BYTE *v677; // r15
  size_t v678; // rdi
  unsigned int v679; // esi
  unsigned int v680; // r10d
  int v681; // ecx
  unsigned int v682; // r14d
  unsigned int v683; // ebx
  char v684; // al
  int v685; // r9d
  int v686; // r14d
  _BYTE *v687; // r13
  SIZE_T v688; // rdx
  unsigned int v689; // r15d
  unsigned __int8 *v690; // r12
  int v691; // r11d
  int v692; // r10d
  int v693; // eax
  int v694; // r11d
  int v695; // esi
  int v696; // r10d
  int v697; // r8d
  int v698; // esi
  unsigned int v699; // r8d
  int v700; // esi
  int v701; // r8d
  unsigned int v702; // esi
  int v703; // r8d
  int v704; // esi
  int v705; // r8d
  unsigned int v706; // esi
  int v707; // r8d
  int v708; // esi
  unsigned int v709; // ebx
  int v710; // esi
  int v711; // ebx
  int v712; // esi
  int v713; // ebx
  int v714; // esi
  int v715; // ebx
  int v716; // esi
  int v717; // ebx
  unsigned int v718; // esi
  unsigned int v719; // ebx
  int v720; // ecx
  unsigned int v721; // eax
  unsigned __int64 v722; // rax
  void *v723; // r11
  void *v724; // r9
  int v725; // eax
  int v726; // esi
  void *v727; // r10
  void *v728; // r9
  void *v729; // r11
  void *v730; // r10
  void *v731; // r9
  void *v732; // r11
  int v733; // eax
  void *v734; // r9
  void *v735; // r10
  void *v736; // r11
  SIZE_T v737; // r10
  SIZE_T v738; // r9
  __int64 v739; // r11
  int *v740; // r9
  unsigned __int64 v741; // r10
  unsigned int v742; // r11d
  int v743; // edx
  unsigned __int64 v744; // r9
  HANDLE v745; // rax
  size_t v746; // rdi
  void *v747; // rcx
  int v749; // [rsp+38h] [rbp-D0h]
  unsigned int v750; // [rsp+3Ch] [rbp-CCh] BYREF
  size_t i; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v752; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T dwBytes; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v754; // [rsp+58h] [rbp-B0h]
  void *v755; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v756; // [rsp+68h] [rbp-A0h] BYREF
  void *v757; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v758; // [rsp+78h] [rbp-90h]
  LPVOID v759; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v760; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  void *v762; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v763; // [rsp+A0h] [rbp-68h]
  LPVOID v764; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-58h] BYREF
  void *v766; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  void *v768; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T Size; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v770; // [rsp+E0h] [rbp-28h]
  unsigned int v771; // [rsp+E4h] [rbp-24h] BYREF
  size_t v772[2]; // [rsp+E8h] [rbp-20h] BYREF
  int v773; // [rsp+F8h] [rbp-10h]
  unsigned int v774; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v775; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v776[2]; // [rsp+108h] [rbp+0h]
  SIZE_T v777; // [rsp+118h] [rbp+10h] BYREF
  unsigned int *v778; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v779; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v780; // [rsp+12Ch] [rbp+24h] BYREF
  int v781; // [rsp+130h] [rbp+28h]
  unsigned int v782; // [rsp+134h] [rbp+2Ch] BYREF
  int v783; // [rsp+138h] [rbp+30h]
  int v784; // [rsp+13Ch] [rbp+34h]
  unsigned int v785; // [rsp+140h] [rbp+38h] BYREF
  int v786; // [rsp+144h] [rbp+3Ch]
  LPVOID v787[2]; // [rsp+148h] [rbp+40h]
  int *v788; // [rsp+158h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+160h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+168h] [rbp+60h] BYREF
  void *v791; // [rsp+170h] [rbp+68h]
  __int128 v792; // [rsp+178h] [rbp+70h] BYREF
  __int128 v793; // [rsp+188h] [rbp+80h]
  __int128 v794; // [rsp+198h] [rbp+90h] BYREF
  __int128 v795; // [rsp+1A8h] [rbp+A0h]
  LPVOID v796; // [rsp+1D8h] [rbp+D0h]
  LPVOID v797; // [rsp+1E0h] [rbp+D8h]
  LPVOID v798; // [rsp+1E8h] [rbp+E0h]
  SIZE_T v799; // [rsp+1F0h] [rbp+E8h] BYREF

  v0 = 0;
  v1 = 0;
  v788 = 0LL;
  v770 = 0;
  v781 = 0;
  v777 = 0LL;
  v784 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v777, v2);
  v791 = (void *)v777;
  if ( v777 )
  {
    v750 = 0;
    v4 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v776 = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v773 = -1;
    v7 = v6;
    v760 = v6;
    v771 = 56;
    v3 = -1073741801;
    if ( !v6 )
    {
      v7 = 0LL;
LABEL_49:
      v749 = v3;
      goto LABEL_50;
    }
    LODWORD(v752) = 160;
    *v6 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v6[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v6[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v6[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v6[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v6[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v6[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v6[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v6[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v6[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v8 = GetProcessHeap();
    v763 = HeapAlloc(v8, 8u, 8uLL);
    v4 = v763;
    if ( !v763 )
    {
      v749 = -1073741801;
      v4 = 0LL;
      v763 = 0LL;
      LODWORD(v757) = 0;
      goto LABEL_50;
    }
    *v763 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v757) = 8;
    v756 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v755) = 0;
    v9 = RtlUIntAdd(4u, 4, (int *)&v755);
    v749 = v9;
    v3 = v9;
    if ( v9 < 0 )
      goto LABEL_50;
    v10 = RtlUIntAdd(0, (int)v755, (int *)&dwBytes);
    v3 = v10 | 0x10000000;
    v749 = v10 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_50;
    LODWORD(v755) = 0;
    v749 = RtlUIntAdd(v11, 160, (int *)&v755);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v12 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
    v3 = v12 | 0x10000000;
    v749 = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_50;
    LODWORD(v755) = 0;
    v749 = RtlUIntAdd(v14, v13, (int *)&v755);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v15 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
    v3 = v15 | 0x10000000;
    v749 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_50;
    LODWORD(v755) = 0;
    v749 = RtlUIntAdd(v16, v16 + 4, (int *)&v755);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v17 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
    v3 = v17 | 0x10000000;
    v749 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_50;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v18, &pcchLength) < 0 )
    {
LABEL_17:
      v3 = -1073741762;
      goto LABEL_49;
    }
    LODWORD(v755) = 0;
    v749 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v755);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v19 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
    v3 = v19 | 0x10000000;
    v749 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_50;
    LODWORD(v755) = 0;
    v749 = RtlUIntAdd(v20, v20, (int *)&v755);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v21 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
    v3 = v21 | 0x10000000;
    v749 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_50;
    LODWORD(v755) = 0;
    v749 = RtlUIntAdd(v22, v22, (int *)&v755);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v23 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
    v3 = v23 | 0x10000000;
    v749 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_50;
    HIDWORD(lpMem[0]) = dwBytes;
    v24 = dwBytes;
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, v24);
    if ( !v26 )
    {
      v3 = -1073741801;
      goto LABEL_49;
    }
    lpMem[1] = v26;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v762) = 0;
    Src = 0LL;
    pcchLength = (size_t)lpMem[1];
    v749 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v762);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    if ( v28 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
LABEL_29:
      v3 = -1073741789;
      goto LABEL_49;
    }
    v30 = v762;
    *v28 = v29;
    *v30 = 0;
    v27 = ++LODWORD(lpMem[0]);
    LODWORD(v762) = 0;
    Src = 0LL;
    if ( !v7 )
      goto LABEL_48;
    v31 = v752;
    if ( lpMem[1] )
    {
      v34 = (int *)lpMem[1];
      v35 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v35 < v27 )
      {
        v36 = *v34;
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, v36, (int *)&v752);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v749 = RtlULongLongAdd(v37, (unsigned int)v752, (__int64 *)&pcchLength);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v34 = (int *)pcchLength;
        ++v35;
      }
      v749 = RtlULongLongAdd((unsigned __int64)v34, 4LL, (__int64 *)&v762);
      v3 = v749;
      if ( v749 >= 0 )
      {
        if ( (char *)v38 + v39 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_29;
        *v38 = v39;
        memcpy_0(v762, v7, v39);
        v33 = (unsigned int)lpMem[0];
        goto LABEL_36;
      }
    }
    else
    {
      LODWORD(v752) = 0;
      v749 = RtlUIntAdd(4u, v31, (int *)&v752);
      v3 = v749;
      if ( v749 < 0 )
        goto LABEL_50;
      v32 = RtlUIntAdd(HIDWORD(lpMem[0]), v752, (int *)lpMem + 1);
      v33 = (unsigned int)lpMem[0];
      v3 = v32;
      v749 = v32;
      if ( v32 >= 0 )
      {
LABEL_36:
        LODWORD(lpMem[0]) = ++v33;
        goto LABEL_46;
      }
    }
    if ( v3 < 0 )
      goto LABEL_50;
LABEL_46:
    LODWORD(v762) = 0;
    Src = 0LL;
    if ( v4 )
    {
      if ( !(_DWORD)v757 )
        goto LABEL_48;
    }
    else if ( (_DWORD)v757 )
    {
      goto LABEL_48;
    }
    if ( lpMem[1] )
    {
      v51 = (int *)lpMem[1];
      v52 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v52 < v33 )
      {
        v53 = *v51;
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, v53, (int *)&v752);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v749 = RtlULongLongAdd(v54, (unsigned int)v752, (__int64 *)&pcchLength);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v51 = (int *)pcchLength;
        ++v52;
      }
      v749 = RtlULongLongAdd((unsigned __int64)v51, 4LL, (__int64 *)&v762);
      v3 = v749;
      if ( v749 >= 0 )
      {
        if ( (char *)v55 + v56 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_29;
        *v55 = v56;
        if ( v4 )
          memcpy_0(v762, v4, v56);
        v50 = (unsigned int)lpMem[0];
LABEL_66:
        LODWORD(lpMem[0]) = ++v50;
        goto LABEL_78;
      }
    }
    else
    {
      LODWORD(v752) = 0;
      v749 = RtlUIntAdd(4u, (int)v757, (int *)&v752);
      v3 = v749;
      if ( v749 < 0 )
        goto LABEL_50;
      v49 = RtlUIntAdd(HIDWORD(lpMem[0]), v752, (int *)lpMem + 1);
      v50 = (unsigned int)lpMem[0];
      v3 = v49;
      v749 = v49;
      if ( v49 >= 0 )
        goto LABEL_66;
    }
    if ( v3 < 0 )
      goto LABEL_50;
LABEL_78:
    LODWORD(v762) = 0;
    Src = 0LL;
    if ( lpMem[1] )
    {
      v60 = (int *)lpMem[1];
      v61 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v61 < v50 )
      {
        v62 = *v60;
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, v62, (int *)&v752);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v749 = RtlULongLongAdd(v63, (unsigned int)v752, (__int64 *)&pcchLength);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v60 = (int *)pcchLength;
        v61 = v64 + 1;
      }
      v749 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (__int64 *)&v762);
      v3 = v749;
      if ( v749 >= 0 )
      {
        if ( v65 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_29;
        v66 = v762;
        v67 = v756;
        *v65 = 8;
        *v66 = v67;
        v59 = (int)lpMem[0];
LABEL_81:
        LODWORD(lpMem[0]) = v59 + 1;
        goto LABEL_91;
      }
    }
    else
    {
      LODWORD(v752) = 0;
      v749 = RtlUIntAdd(4u, 8, (int *)&v752);
      v3 = v749;
      if ( v749 < 0 )
        goto LABEL_50;
      v57 = RtlUIntAdd(HIDWORD(lpMem[0]), v752, (int *)lpMem + 1);
      v59 = (int)lpMem[0];
      v3 = v57;
      v749 = v57;
      if ( v57 >= 0 )
        goto LABEL_81;
    }
    if ( v3 < 0 )
      goto LABEL_50;
LABEL_91:
    i = 0LL;
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v58, &i) < 0 )
      goto LABEL_17;
    v749 = RtlULongLongAdd(i, 1LL, (__int64 *)&i);
    v3 = v749;
    if ( v749 >= 0 )
    {
      LODWORD(v762) = 0;
      Src = 0LL;
      if ( !(2 * (_DWORD)i) )
      {
        v3 = -1073741811;
LABEL_108:
        v749 = v3;
        goto LABEL_109;
      }
      if ( !lpMem[1] )
      {
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, 2 * (int)i, (int *)&v752);
        v3 = v749;
        if ( v749 >= 0 )
        {
          v69 = RtlUIntAdd(HIDWORD(lpMem[0]), v752, (int *)lpMem + 1);
          v68 = (unsigned int)lpMem[0];
          v3 = v69;
          v749 = v69;
          if ( v69 >= 0 )
          {
            v68 = LODWORD(lpMem[0]) + 1;
            v749 = 0;
            ++LODWORD(lpMem[0]);
            v3 = 0;
          }
        }
        goto LABEL_109;
      }
      v70 = (int *)lpMem[1];
      v71 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v71 < v68 )
      {
        v72 = *v70;
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, v72, (int *)&v752);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_109;
        v749 = RtlULongLongAdd(v73, (unsigned int)v752, (__int64 *)&pcchLength);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_109;
        v70 = (int *)pcchLength;
        ++v71;
      }
      v749 = RtlULongLongAdd((unsigned __int64)v70, 4LL, (__int64 *)&v762);
      v3 = v749;
      if ( v749 >= 0 )
      {
        if ( (char *)v74 + v75 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          v76 = v762;
          *v74 = v75;
          memcpy_0(v76, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v75);
          v68 = ++LODWORD(lpMem[0]);
          goto LABEL_109;
        }
        v3 = -1073741789;
        goto LABEL_108;
      }
    }
LABEL_109:
    if ( v3 < 0 )
      goto LABEL_50;
    LODWORD(v762) = 0;
    Src = 0LL;
    if ( lpMem[1] )
    {
      v80 = (int *)lpMem[1];
      v81 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v81 < v68 )
      {
        v82 = *v80;
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, v82, (int *)&v752);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v749 = RtlULongLongAdd(v83, (unsigned int)v752, (__int64 *)&pcchLength);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v80 = (int *)pcchLength;
        v81 = v84 + 1;
      }
      v749 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (__int64 *)&v762);
      v3 = v749;
      if ( v749 >= 0 )
      {
        if ( v85 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_29;
        v86 = v762;
        *v85 = v78;
        *v86 = 0;
        v79 = (unsigned int)lpMem[0];
LABEL_113:
        LODWORD(lpMem[0]) = ++v79;
        goto LABEL_123;
      }
    }
    else
    {
      LODWORD(v752) = 0;
      v749 = RtlUIntAdd(4u, 4, (int *)&v752);
      v3 = v749;
      if ( v749 < 0 )
        goto LABEL_50;
      v77 = RtlUIntAdd(HIDWORD(lpMem[0]), v752, (int *)lpMem + 1);
      v79 = (unsigned int)lpMem[0];
      v3 = v77;
      v749 = v77;
      if ( v77 >= 0 )
        goto LABEL_113;
    }
    if ( v3 < 0 )
      goto LABEL_50;
LABEL_123:
    LODWORD(v762) = 0;
    Src = 0LL;
    if ( lpMem[1] )
    {
      v88 = (int *)lpMem[1];
      v89 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v89 < v79 )
      {
        v90 = *v88;
        LODWORD(v752) = 0;
        v749 = RtlUIntAdd(4u, v90, (int *)&v752);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v749 = RtlULongLongAdd(v91, (unsigned int)v752, (__int64 *)&pcchLength);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_50;
        v88 = (int *)pcchLength;
        v89 = v92 + 1;
      }
      v749 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (__int64 *)&v762);
      v3 = v749;
      if ( v749 >= 0 )
      {
        if ( v93 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_29;
        v94 = v762;
        *v93 = v87;
        *v94 = v87;
LABEL_126:
        ++LODWORD(lpMem[0]);
        goto LABEL_136;
      }
    }
    else
    {
      LODWORD(v752) = 0;
      v749 = RtlUIntAdd(v78, v78, (int *)&v752);
      v3 = v749;
      if ( v749 < 0 )
        goto LABEL_50;
      v749 = RtlUIntAdd(HIDWORD(lpMem[0]), v752, (int *)lpMem + 1);
      v3 = v749;
      if ( v749 >= 0 )
        goto LABEL_126;
    }
    if ( v3 < 0 )
      goto LABEL_50;
LABEL_136:
    LODWORD(v752) = 0;
    v749 = RtlUIntAdd(v87, v87, (int *)&v752);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    LODWORD(dwBytes) = v752;
    LODWORD(v752) = 0;
    v749 = RtlUIntAdd(v95, 8, (int *)&v752);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v749 = RtlUIntAdd(v96, v752, (int *)&dwBytes);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_148;
    LODWORD(v752) = 0;
    v749 = RtlUIntAdd(v97, v97, (int *)&v752);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v749 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_148;
    LODWORD(v752) = 0;
    v749 = RtlUIntAdd(v98, v98, (int *)&v752);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v749 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_148;
    LODWORD(v752) = 0;
    v749 = RtlUIntAdd(v99, v99, (int *)&v752);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v749 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_148;
    LODWORD(v752) = 0;
    v749 = RtlUIntAdd(v100, v100, (int *)&v752);
    v3 = v749;
    if ( v749 < 0 )
      goto LABEL_50;
    v749 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
    v3 = v749;
    if ( v749 < 0 )
    {
LABEL_148:
      if ( v3 < 0 )
        goto LABEL_50;
    }
    else
    {
      v750 = dwBytes;
    }
    v797 = 0LL;
    LODWORD(v755) = 0;
    v101 = 0LL;
    v758 = 0LL;
    LODWORD(v757) = 0;
    pcchLength = 0LL;
    LODWORD(v752) = 0;
    v764 = 0LL;
    v759 = 0LL;
    Src = (void *)__rdtsc();
    v775 = 8;
    v103 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v775);
    if ( v103 < 0 )
    {
LABEL_160:
      v3 = v103 | 0x10000000;
      v749 = v3;
      if ( v3 < 0 )
      {
        v199 = 0LL;
LABEL_428:
        if ( !v797 )
        {
LABEL_430:
          if ( v199 )
          {
            Src = (void *)*((_QWORD *)v199 + 1);
            if ( Src )
            {
              v353 = GetProcessHeap();
              HeapFree(v353, 0, Src);
              *((_QWORD *)v199 + 1) = 0LL;
            }
            Src = (void *)*((_QWORD *)v199 + 3);
            if ( Src )
            {
              v354 = GetProcessHeap();
              HeapFree(v354, 0, Src);
              *((_QWORD *)v199 + 3) = 0LL;
            }
            Src = (void *)*((_QWORD *)v199 + 5);
            if ( Src )
            {
              v355 = GetProcessHeap();
              HeapFree(v355, 0, Src);
              *((_QWORD *)v199 + 5) = 0LL;
            }
            v356 = GetProcessHeap();
            HeapFree(v356, 0, v199);
          }
          v357 = v758;
          if ( v758 )
          {
            v358 = GetProcessHeap();
            HeapFree(v358, 0, v357);
          }
          v359 = (void *)pcchLength;
          if ( pcchLength )
          {
            v360 = GetProcessHeap();
            HeapFree(v360, 0, v359);
          }
          v361 = v764;
          if ( v764 )
          {
            pcchLength = *((_QWORD *)v764 + 1);
            if ( pcchLength )
            {
              v362 = GetProcessHeap();
              HeapFree(v362, 0, (LPVOID)pcchLength);
              v361[1] = 0LL;
            }
            pcchLength = v361[3];
            if ( pcchLength )
            {
              v363 = GetProcessHeap();
              HeapFree(v363, 0, (LPVOID)pcchLength);
              v361[3] = 0LL;
            }
            pcchLength = v361[5];
            if ( pcchLength )
            {
              v364 = GetProcessHeap();
              HeapFree(v364, 0, (LPVOID)pcchLength);
              v361[5] = 0LL;
            }
            v365 = GetProcessHeap();
            HeapFree(v365, 0, v361);
          }
          v366 = v759;
          if ( v759 )
          {
            v367 = GetProcessHeap();
            HeapFree(v367, 0, v366);
          }
          if ( v3 < 0 )
            goto LABEL_50;
          if ( !LODWORD(v776[0]) )
            goto LABEL_454;
          if ( !v776[1] )
            goto LABEL_48;
          pcchLength = (size_t)v776[1];
          v749 = RtlULongLongAdd((unsigned __int64)v776[1], 4LL, (__int64 *)&pcchLength);
          v3 = v749;
          if ( v749 < 0 )
            goto LABEL_50;
          v370 = (int *)pcchLength;
          if ( !v368 )
            v370 = 0LL;
          if ( v368 != (_DWORD)v369 )
            goto LABEL_29;
          v3 = *v370;
          v749 = v3;
          if ( v3 == -805306333 )
          {
            LODWORD(v752) = -2147024774;
          }
          else
          {
            LODWORD(v752) = v3;
            if ( v3 != -2147024774 )
            {
              LODWORD(v752) = v3;
              if ( v3 < 0 )
                goto LABEL_50;
            }
          }
          if ( LODWORD(v776[0]) != 6 )
            goto LABEL_454;
          if ( !v776[1] )
            goto LABEL_48;
          v371 = v776[1];
          v372 = 0;
          i = (size_t)v776[1];
          v373 = v369;
          while ( !v372 )
          {
            v749 = RtlULongLongAdd((unsigned __int64)v371, v373, (__int64 *)&i);
            v3 = v749;
            if ( v749 < 0 )
              goto LABEL_50;
            v749 = RtlULongLongAdd(i, v374, (__int64 *)&i);
            v3 = v749;
            if ( v749 < 0 )
              goto LABEL_50;
            v371 = (LPVOID)i;
            v372 = v375 + 1;
          }
          v749 = RtlULongLongAdd((unsigned __int64)v371, v373, (__int64 *)&i);
          v3 = v749;
          if ( v749 < 0 )
          {
LABEL_50:
            lpMem[0] = 0LL;
            v40 = lpMem[1];
            if ( lpMem[1] )
            {
              v41 = GetProcessHeap();
              HeapFree(v41, 0, v40);
              lpMem[1] = 0LL;
            }
            v776[0] = 0LL;
            v42 = v776[1];
            if ( v776[1] )
            {
              v43 = GetProcessHeap();
              HeapFree(v43, 0, v42);
              v776[1] = 0LL;
            }
            if ( v7 )
            {
              v44 = GetProcessHeap();
              HeapFree(v44, 0, v7);
            }
            if ( v4 )
            {
              v45 = GetProcessHeap();
              HeapFree(v45, 0, v4);
            }
            if ( v3 < 0 )
            {
              v1 = v770;
              goto LABEL_902;
            }
            if ( !v784 )
              goto LABEL_545;
            *(_OWORD *)v772 = 0LL;
            v46 = 0LL;
            *(_OWORD *)v787 = 0LL;
            v47 = GetProcessHeap();
            v48 = HeapAlloc(v47, 8u, 0xA0uLL);
            if ( !v48 )
            {
              v48 = 0LL;
              LODWORD(v757) = 0;
              goto LABEL_537;
            }
            LODWORD(v757) = 160;
            *v48 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
            v48[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
            v48[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
            v48[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
            v48[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
            v48[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
            v48[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
            v48[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
            v48[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
            v48[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
            v408 = GetProcessHeap();
            v409 = HeapAlloc(v408, 8u, 8uLL);
            v46 = v409;
            if ( !v409 )
            {
              v46 = 0LL;
              LODWORD(v752) = 0;
              goto LABEL_537;
            }
            *v409 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
            LODWORD(v752) = 8;
            Size = __rdtsc();
            LODWORD(dwBytes) = 0;
            LODWORD(v755) = 0;
            v410 = RtlUIntAdd(4u, 4, (int *)&v755);
            if ( v410 < 0 )
              goto LABEL_537;
            if ( (int)RtlUIntAdd(0, (int)v755, (int *)&dwBytes) < 0 )
              goto LABEL_537;
            LODWORD(v755) = 0;
            if ( (int)RtlUIntAdd(v411, 160, (int *)&v755) < 0 )
              goto LABEL_537;
            v412 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
            if ( (v415 | v412) < 0 )
              goto LABEL_537;
            LODWORD(v755) = 0;
            if ( (int)RtlUIntAdd(v414, v413, (int *)&v755) < 0 )
              goto LABEL_537;
            v416 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
            if ( (v418 | v416) < 0 )
              goto LABEL_537;
            LODWORD(v755) = 0;
            if ( (int)RtlUIntAdd(v417, v417 + 4, (int *)&v755) < 0 )
              goto LABEL_537;
            v419 = RtlUIntAdd(dwBytes, (int)v755, (int *)&dwBytes);
            if ( (v420 | v419) < 0 )
              goto LABEL_537;
            HIDWORD(v772[0]) = dwBytes;
            v421 = dwBytes;
            v422 = GetProcessHeap();
            v423 = HeapAlloc(v422, 8u, v421);
            if ( !v423 )
              goto LABEL_537;
            v772[1] = (size_t)v423;
            LODWORD(v778) = 0;
            v777 = 0LL;
            LODWORD(v772[0]) = 0;
            v424 = v752;
            Src = v423;
            v760 = v46;
            v763 = v48;
            if ( (int)RtlULongLongAdd((unsigned __int64)v423, 4LL, (__int64 *)&v778) < 0 )
              goto LABEL_537;
            if ( (unsigned __int64)(v426 + 2) > v772[1] + HIDWORD(v772[0]) )
              goto LABEL_537;
            v428 = v778;
            *v426 = v427;
            *v428 = v427;
            v429 = ++LODWORD(v772[0]);
            LODWORD(v768) = 0;
            pcchLength = 0LL;
            if ( !v425 )
              goto LABEL_537;
            if ( v772[1] )
            {
              v437 = (int *)v772[1];
              v438 = 0;
              v756 = v772[1];
              while ( 1 )
              {
                LODWORD(v757) = v438;
                if ( v438 >= v429 )
                  break;
                v439 = *v437;
                LODWORD(v752) = 0;
                if ( (int)RtlUIntAdd(4u, v439, (int *)&v752) < 0
                  || (int)RtlULongLongAdd(v440, (unsigned int)v752, (__int64 *)&v756) < 0 )
                {
                  goto LABEL_537;
                }
                v437 = (int *)v756;
                v438 = (_DWORD)v757 + 1;
              }
              if ( (int)RtlULongLongAdd((unsigned __int64)v437, 4LL, (__int64 *)&v768) < 0
                || (unsigned __int64)v442 + v441 + 4 > v772[1] + HIDWORD(v772[0]) )
              {
                goto LABEL_537;
              }
              *v442 = v441;
              memcpy_0(v768, v48, v441);
              v436 = 4;
            }
            else
            {
              LODWORD(v752) = 0;
              if ( (int)RtlUIntAdd(v427, v425, (int *)&v752) < 0
                || (int)RtlUIntAdd(HIDWORD(v772[0]), v752, (int *)v772 + 1) < 0 )
              {
                goto LABEL_537;
              }
            }
            v443 = LODWORD(v772[0]) + 1;
            LODWORD(v768) = 0;
            ++LODWORD(v772[0]);
            pcchLength = 0LL;
            if ( v46 )
            {
              if ( !v424 )
                goto LABEL_537;
            }
            else if ( v424 )
            {
              goto LABEL_537;
            }
            if ( v772[1] )
            {
              v445 = (int *)v772[1];
              v446 = 0;
              v756 = v772[1];
              while ( v446 < v443 )
              {
                v447 = *v445;
                LODWORD(v752) = 0;
                if ( (int)RtlUIntAdd(4u, v447, (int *)&v752) < 0
                  || (int)RtlULongLongAdd(v448, (unsigned int)v752, (__int64 *)&v756) < 0 )
                {
                  goto LABEL_537;
                }
                v445 = (int *)v756;
                v446 = v449 + 1;
              }
              if ( (int)RtlULongLongAdd((unsigned __int64)v445, 4LL, (__int64 *)&v768) < 0
                || (unsigned __int64)v450 + v424 + 4 > v772[1] + HIDWORD(v772[0]) )
              {
                goto LABEL_537;
              }
              *v450 = v424;
              if ( v46 )
              {
                memcpy_0(v768, v46, v424);
                v444 = 4;
              }
            }
            else
            {
              LODWORD(v752) = 0;
              if ( (int)RtlUIntAdd(v436, v424, (int *)&v752) < 0
                || (int)RtlUIntAdd(HIDWORD(v772[0]), v752, (int *)v772 + 1) < 0 )
              {
                goto LABEL_537;
              }
            }
            v451 = LODWORD(v772[0]) + 1;
            LODWORD(v768) = 0;
            ++LODWORD(v772[0]);
            pcchLength = 0LL;
            if ( v772[1] )
            {
              v453 = (int *)v772[1];
              v454 = 0;
              v756 = v772[1];
              while ( v454 < v451 )
              {
                v455 = *v453;
                LODWORD(v752) = 0;
                if ( (int)RtlUIntAdd(4u, v455, (int *)&v752) < 0
                  || (int)RtlULongLongAdd(v456, (unsigned int)v752, (__int64 *)&v756) < 0 )
                {
                  goto LABEL_537;
                }
                v453 = (int *)v756;
                v454 = v457 + 1;
              }
              if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&v768) < 0
                || (unsigned __int64)(v458 + 3) > v772[1] + HIDWORD(v772[0]) )
              {
                goto LABEL_537;
              }
              v459 = v768;
              v460 = Size;
              *v458 = 8;
              *v459 = v460;
            }
            else
            {
              LODWORD(v752) = 0;
              if ( (int)RtlUIntAdd(v444, 8, (int *)&v752) < 0
                || (int)RtlUIntAdd(HIDWORD(v772[0]), v752, (int *)v772 + 1) < 0 )
              {
                goto LABEL_537;
              }
            }
            ++LODWORD(v772[0]);
            LODWORD(v752) = 0;
            if ( (int)RtlUIntAdd(v452, v452, (int *)&v752) < 0
              || (LODWORD(v757) = v752, LODWORD(v752) = 0, (int)RtlUIntAdd(v461, 8, (int *)&v752) < 0)
              || (int)RtlUIntAdd(v462, v752, (int *)&v757) < 0 )
            {
LABEL_537:
              v772[0] = 0LL;
              v430 = (void *)v772[1];
              if ( v772[1] )
              {
                v431 = GetProcessHeap();
                HeapFree(v431, 0, v430);
                v772[1] = 0LL;
              }
              v787[0] = 0LL;
              v432 = v787[1];
              if ( v787[1] )
              {
                v433 = GetProcessHeap();
                HeapFree(v433, 0, v432);
                v787[1] = 0LL;
              }
              if ( v48 )
              {
                v434 = GetProcessHeap();
                HeapFree(v434, 0, v48);
              }
              if ( v46 )
              {
                v435 = GetProcessHeap();
                HeapFree(v435, 0, v46);
              }
LABEL_545:
              v1 = v781;
              v788 = (int *)v791;
              v777 = 0LL;
              goto LABEL_902;
            }
            v770 = (unsigned int)v757;
            LODWORD(v757) = 0;
            v796 = 0LL;
            v797 = 0LL;
            v758 = 0LL;
            LODWORD(v755) = 0;
            Size = 0LL;
            LODWORD(v752) = 0;
            v764 = 0LL;
            v798 = 0LL;
            pcchLength = __rdtsc();
            v774 = 8;
            v463 = RtlUIntAdd(8u, SHIDWORD(v772[0]), (int *)&v774);
            if ( v463 < 0 )
            {
LABEL_601:
              v476 = v463 | 0x10000000;
              if ( v476 < 0 )
              {
LABEL_682:
                v574 = v796;
                goto LABEL_683;
              }
              v477 = (unsigned __int8 *)v796;
              v759 = 0LL;
              if ( v796 )
              {
                if ( !v464 || (v777 = v464 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v777)) == 0) )
                {
                  v574 = v796;
                  v476 = -805306367;
                  goto LABEL_684;
                }
                v478 = 0LL;
                LOBYTE(v754) = 0;
                if ( (_DWORD)v757 )
                {
                  v479 = 0;
                  do
                    v479 ^= v477[v478++];
                  while ( v478 < (unsigned int)v757 );
                  LOBYTE(v754) = v479;
                }
                v480 = pcchLength;
                v797 = (LPVOID)0xC81ECB17B1B54A58LL;
                v481 = -1;
                i = pcchLength;
                LODWORD(dwBytes) = 0;
                v482 = v477;
                v483 = 0;
                v484 = (unsigned __int8)v757 & 7;
                if ( ((unsigned __int8)v757 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  v485 = 0;
                  v486 = v771;
                  do
                  {
                    v487 = *v482++;
                    if ( v483 >= 4 )
                    {
                      v488 = (v487 << v486) | dwBytes;
                      LODWORD(dwBytes) = v488;
                    }
                    else
                    {
                      v488 = dwBytes;
                      v485 |= v487 << (v486 - 32);
                    }
                    ++v483;
                    v486 -= 8;
                  }
                  while ( (int)v483 < v484 );
                  v489 = i;
                  v483 = v485 ^ 0xB17A307A;
                  v490 = v488 ^ 0x42F6B18D;
                  v491 = v485 ^ 0xB17A307A;
                  v492 = v488 ^ 0x42F6B18D;
                  do
                  {
                    LODWORD(dwBytes) = v488;
                    v756 = v489 + 1;
                    if ( v0 >= 4 )
                    {
                      v492 = (v492 << 8) | HIBYTE(v492);
                      v493 = v492;
                    }
                    else
                    {
                      v491 = (v491 << 8) | HIBYTE(v491);
                      v493 = v491;
                    }
                    ++v0;
                    *(_BYTE *)i = v493;
                    v489 = v756;
                    v488 = dwBytes;
                    i = v756;
                  }
                  while ( v0 < v484 );
                  v796 = v477;
                  v480 = v756;
                  v763 = v48;
                  v760 = v46;
                  i = v756;
                  v0 = 0;
                  if ( (unsigned int)v484 > 4 )
                  {
                    v481 = v490 >> (8 * (8 - v484)) << (8 * (8 - v484));
                    v480 = v756;
LABEL_622:
                    v494 = v485;
                    goto LABEL_623;
                  }
                  v481 = 0;
                  if ( (unsigned int)v484 >= 4 )
                    goto LABEL_622;
                  v494 = v485;
                  v483 = v483 >> (8 * (4 - v484)) << (8 * (4 - v484));
                  v480 = i;
                }
                else
                {
                  v494 = 0;
                }
LABEL_623:
                v756 = (unsigned __int64)(unsigned int)v757 >> 3;
                if ( v756 )
                {
                  v495 = dwBytes;
                  v496 = (_BYTE *)(v480 + 7);
                  v497 = v756;
                  v498 = v482 + 2;
                  v499 = WORD2(v797);
                  LODWORD(v766) = 19032;
                  LODWORD(v799) = WORD1(v797);
                  do
                  {
                    v500 = v498[1] | ((*v498 | ((*(v498 - 1) | (*(v498 - 2) << 8)) << 8)) << 8);
                    v501 = v498[5] | ((v498[4] | ((v498[3] | (v498[2] << 8)) << 8)) << 8);
                    v756 = (SIZE_T)(v498 + 8);
                    v502 = v501 ^ v481;
                    v503 = v500 ^ HIDWORD(v797) ^ (v502 - 19032) ^ v483;
                    v504 = (__ROR4__(v503, 7) + WORD1(v797) * __ROR4__(v503 ^ HIDWORD(v797), 15)) ^ v502;
                    v505 = (v499 * __ROR4__(v504 - 1313519016, 9) - __ROR4__(v504, 10)) ^ v503;
                    v506 = (__ROR4__(v505, 27) + HIWORD(v797) * __ROR4__(v505 ^ v499, 28)) ^ v504;
                    v507 = (HIDWORD(v797) - (v506 ^ 0xB1B54A58)) ^ v505;
                    v508 = (WORD1(v797) * (v507 - 19032) - (v507 >> 6)) ^ v506;
                    v509 = (19032 * (v499 ^ __ROR4__(v508, 15))) ^ v507;
                    v510 = (v499 * (HIWORD(v797) + __ROR4__(~v509, 3))) ^ v508;
                    v511 = (v510 - HIDWORD(v797) - 19032) ^ v509;
                    v512 = (v799 * (v511 ^ HIWORD(v797))) ^ __ROR4__(v511, 10) ^ v510;
                    v513 = __ROR4__(v512, 3) ^ (v499 * __ROR4__(v512 ^ 0x4A58, 26)) ^ v511;
                    v514 = (19032 * (__ROR4__(v513, 15) - HIWORD(v797))) ^ v512;
                    v515 = (v514 >> 15) ^ (19032 * ((8 * (v514 - v499)) | ((v514 - v499) >> 29))) ^ (v514 >> 1) ^ (19032 * (v514 ^ HIWORD(v797))) ^ v513;
                    v516 = (WORD1(v797) * (v515 - v499) - (v515 >> 13)) ^ v514;
                    v517 = __ROR4__(v516, 11) ^ (v499 * __ROR4__(-1313519016 - v516, 9)) ^ v515;
                    v518 = (v517 - HIWORD(v797) + 1313519016) ^ v516;
                    v519 = (19032 * (v518 ^ WORD1(v797)) - __ROR4__(v518, 7)) ^ v517;
                    v520 = (WORD1(v797) * __ROR4__(v519 ^ HIWORD(v797), 28) - __ROR4__(v519, 16)) ^ v518;
                    v521 = (__ROR4__(v520, 4) + v499 * __ROR4__(-1313519016 - v520, 10)) ^ v519;
                    v522 = __ROR4__(v521, 9) ^ (HIWORD(v797) * __ROR4__(v521 + 1313519016, 4)) ^ v520;
                    v523 = (19032 * __ROR4__(v522 ^ HIDWORD(v797), 24) - __ROR4__(v522, 30)) ^ v521;
                    v524 = (WORD1(v797) * __ROR4__(HIDWORD(v797) - v523, 11) - __ROR4__(v523, 12)) ^ v522;
                    v525 = (v524 >> 8) ^ (v499 * (v524 ^ WORD1(v797))) ^ v523;
                    v526 = v525 ^ HIDWORD(v797);
                    v483 = v494 ^ v525;
                    *(v496 - 4) = v483;
                    v527 = v495 ^ v526 ^ v524 ^ 0xB1B54A58;
                    *v496 = v527;
                    LODWORD(v766) = v527;
                    v496 += 8;
                    v494 = v500;
                    v495 = v501;
                    *(v496 - 13) = BYTE1(v483);
                    v528 = (v527 >> 8) | (v527 << 24);
                    *(v496 - 9) = BYTE1(v527);
                    v498 = (unsigned __int8 *)v756;
                    *(v496 - 14) = (unsigned __int16)(v483 >> 8) >> 8;
                    *(v496 - 10) = (unsigned __int16)(v527 >> 8) >> 8;
                    *(v496 - 15) = __ROR4__(
                                     (((v483 >> 8) | (v483 << 24)) >> 8) | (((v483 >> 8) | (v483 << 24)) << 24),
                                     8);
                    v481 = (int)v766;
                    *(v496 - 11) = __ROR4__((v528 >> 8) | (v528 << 24), 8);
                    --v497;
                  }
                  while ( v497 );
                  v3 = v749;
                  v46 = v760;
                  v0 = 0;
                  v48 = v763;
                }
                *(_QWORD *)(pcchLength + (unsigned int)v757) = (unsigned __int8)v754;
                v529 = GetProcessHeap();
                v530 = HeapAlloc(v529, 8u, 0x30uLL);
                Src = v530;
                v531 = 0LL;
                if ( v530 )
                  v531 = v530;
                i = (size_t)v531;
                v756 = 0LL;
                v532 = v530 == 0LL ? 0xC0000017 : 0;
                if ( Src )
                {
                  v533 = v777;
                  *(_DWORD *)v531 = v777;
                  v534 = GetProcessHeap();
                  v535 = HeapAlloc(v534, 8u, v533);
                  if ( !v535 )
                    goto LABEL_632;
                  v531[1] = v535;
                  memcpy_0(v535, (const void *)pcchLength, v533);
                  v536 = v796;
                  v777 = (SIZE_T)v796;
                  v531 = (_QWORD *)i;
                  *(_DWORD *)(i + 16) = 160;
                  v537 = GetProcessHeap();
                  v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                  if ( v538 )
                  {
                    v531[3] = v538;
                    v796 = v536;
                    *v538 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v538[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v538[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v538[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v538[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v538[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v538[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v538[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v538[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v538[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v531 + 8) = 8;
                    v545 = GetProcessHeap();
                    v546 = HeapAlloc(v545, 8u, 8uLL);
                    if ( v546 )
                    {
                      v531[5] = v546;
                      v532 = 0;
                      *v546 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v543 = (int *)v531;
                      goto LABEL_643;
                    }
                    v532 = -1073741801;
                    v796 = (LPVOID)v777;
                  }
                  else
                  {
LABEL_632:
                    v532 = -1073741801;
                  }
                }
                if ( v531 )
                {
                  v756 = v531[1];
                  if ( v756 )
                  {
                    v539 = GetProcessHeap();
                    HeapFree(v539, 0, (LPVOID)v756);
                    v531[1] = 0LL;
                  }
                  v756 = v531[3];
                  if ( v756 )
                  {
                    v540 = GetProcessHeap();
                    HeapFree(v540, 0, (LPVOID)v756);
                    v531[3] = 0LL;
                  }
                  v756 = v531[5];
                  if ( v756 )
                  {
                    v541 = GetProcessHeap();
                    HeapFree(v541, 0, (LPVOID)v756);
                    v531[5] = 0LL;
                  }
                  v542 = GetProcessHeap();
                  HeapFree(v542, 0, v531);
                }
                if ( v532 < 0 )
                {
                  v544 = 0LL;
LABEL_651:
                  v763 = v48;
                  v760 = v46;
                  v797 = v544;
                  v547 = GetProcessHeap();
                  HeapFree(v547, 0, (LPVOID)pcchLength);
                  v548 = v759;
                  if ( v759 )
                  {
                    v756 = *((_QWORD *)v759 + 1);
                    if ( v756 )
                    {
                      v549 = GetProcessHeap();
                      HeapFree(v549, 0, (LPVOID)v756);
                      v548 = v759;
                      *((_QWORD *)v759 + 1) = 0LL;
                    }
                    v756 = v548[3];
                    if ( v756 )
                    {
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, (LPVOID)v756);
                      v548 = v759;
                      *((_QWORD *)v759 + 3) = 0LL;
                    }
                    v756 = v548[5];
                    if ( v756 )
                    {
                      v551 = GetProcessHeap();
                      HeapFree(v551, 0, (LPVOID)v756);
                      *((_QWORD *)v759 + 5) = 0LL;
                    }
                    v552 = GetProcessHeap();
                    HeapFree(v552, 0, v759);
                    v553 = v796;
                    v797 = v544;
                    v760 = v46;
                    v763 = v48;
                  }
                  else
                  {
                    v553 = v796;
                  }
                  v476 = v532 | 0x10000000;
                  Src = v553;
                  v766 = v544;
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v554 = *v544;
                  v783 = 0;
                  LODWORD(dwBytes) = 4;
                  v555 = RtlUIntAdd(4u, v554, (int *)&dwBytes);
                  if ( v555 >= 0 )
                  {
                    v555 = RtlUIntAdd(dwBytes, v556, (int *)&dwBytes);
                    if ( v555 >= 0 )
                    {
                      v555 = RtlUIntAdd(dwBytes, v544[4], (int *)&dwBytes);
                      if ( v555 >= 0 )
                      {
                        v555 = RtlUIntAdd(dwBytes, v557, (int *)&dwBytes);
                        if ( v555 >= 0 )
                        {
                          v555 = RtlUIntAdd(dwBytes, v544[8], (int *)&dwBytes);
                          if ( v555 >= 0 )
                          {
                            v783 = dwBytes;
                            v558 = dwBytes;
                            v559 = GetProcessHeap();
                            v560 = HeapAlloc(v559, 8u, v558);
                            pcchLength = (size_t)v560;
                            if ( !v560 )
                            {
                              v476 = -805306345;
                              goto LABEL_682;
                            }
                            v561 = (const void **)v797;
                            v759 = v560;
                            *v560 = *(_DWORD *)v797;
                            v562 = RtlULongLongAdd((unsigned __int64)v560, 4LL, (__int64 *)&v759);
                            i = v563;
                            v555 = v562;
                            if ( v562 < 0 )
                              goto LABEL_676;
                            memcpy_0(v759, v561[1], *(unsigned int *)v561);
                            v555 = RtlULongLongAdd((unsigned __int64)v759, *(unsigned int *)v561, (__int64 *)&v759);
                            v563 = pcchLength;
                            i = pcchLength;
                            if ( v555 < 0 )
                              goto LABEL_676;
                            v564 = v759;
                            *(_DWORD *)v759 = *((_DWORD *)v561 + 4);
                            v565 = RtlULongLongAdd((unsigned __int64)v564, 4LL, (__int64 *)&v759);
                            v563 = v566;
                            v555 = v565;
                            i = v566;
                            if ( v565 < 0 )
                              goto LABEL_676;
                            memcpy_0(v759, v561[3], *((unsigned int *)v561 + 4));
                            v555 = RtlULongLongAdd(
                                     (unsigned __int64)v759,
                                     *((unsigned int *)v561 + 4),
                                     (__int64 *)&v759);
                            v563 = pcchLength;
                            i = pcchLength;
                            if ( v555 < 0 )
                              goto LABEL_676;
                            v567 = v759;
                            *(_DWORD *)v759 = *((_DWORD *)v561 + 8);
                            v568 = RtlULongLongAdd((unsigned __int64)v567, 4LL, (__int64 *)&v759);
                            v563 = v569;
                            v555 = v568;
                            i = v569;
                            if ( v568 < 0
                              || (memcpy_0(v759, v561[5], *((unsigned int *)v561 + 8)),
                                  v555 = RtlULongLongAdd(
                                           (unsigned __int64)v759,
                                           *((unsigned int *)v561 + 8),
                                           (__int64 *)&v759),
                                  i = pcchLength,
                                  v563 = pcchLength,
                                  v555 < 0) )
                            {
LABEL_676:
                              if ( v563 )
                              {
                                v570 = GetProcessHeap();
                                HeapFree(v570, 0, (LPVOID)i);
                              }
                            }
                            else
                            {
                              v758 = (LPVOID)pcchLength;
                              LODWORD(v755) = v783;
                            }
                          }
                        }
                      }
                    }
                  }
                  v476 = v555 | 0x10000000;
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v780 = 8;
                  v571 = RtlUIntAdd(8u, v770, (int *)&v780);
                  v476 = v571 | 0x10000000;
                  if ( v571 < 0 )
                    goto LABEL_682;
                  v573 = (v780 + 7) & 0xFFFFFFF8;
                  if ( v573 < v780 )
                  {
                    v476 = -1073741675;
                    goto LABEL_682;
                  }
                  v604 = v766;
                  v797 = v766;
                  v782 = (v780 + 7) & 0xFFFFFFF8;
                  v758 = v572;
                  v476 = RtlUIntAdd(v573, 8, (int *)&v782);
                  if ( v476 < 0 )
                    goto LABEL_727;
                  v607 = v606;
                  v797 = v604;
                  v758 = v605;
                  if ( !v772[1] || (v797 = v604, v758 = v605, LODWORD(v772[0]) <= 1) )
                  {
                    v476 = -1073741811;
LABEL_727:
                    v574 = v606;
                    goto LABEL_683;
                  }
                  v608 = (unsigned int *)v772[1];
                  v609 = 0;
                  i = v772[1];
                  v760 = v46;
                  v763 = v48;
                  v796 = v607;
                  while ( !v609 )
                  {
                    v610 = *v608;
                    v476 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&i);
                    if ( v476 < 0 )
                      goto LABEL_682;
                    v476 = RtlULongLongAdd(i, v610, (__int64 *)&i);
                    if ( v476 < 0 )
                      goto LABEL_682;
                    v608 = (unsigned int *)i;
                    v609 = v611 + 1;
                  }
                  v770 = *v608;
                  v476 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&i);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v758 = v612;
                  if ( !v772[1] || (v758 = v612, LODWORD(v772[0]) <= 2) )
                  {
                    v476 = -1073741811;
                    goto LABEL_682;
                  }
                  v613 = (unsigned int *)v772[1];
                  v614 = 0;
                  i = v772[1];
                  while ( v614 < 2 )
                  {
                    v615 = *v613;
                    v476 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&i);
                    if ( v476 < 0 )
                      goto LABEL_682;
                    v476 = RtlULongLongAdd(i, v615, (__int64 *)&i);
                    if ( v476 < 0 )
                      goto LABEL_682;
                    v613 = (unsigned int *)i;
                    v614 = v616 + 1;
                  }
                  v476 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&i);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v758 = v617;
                  LODWORD(dwBytes) = 4;
                  v476 = RtlUIntAdd(4u, v782, (int *)&dwBytes);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v476 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v476 = RtlUIntAdd(dwBytes, v770, (int *)&dwBytes);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v476 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v476 = RtlUIntAdd(dwBytes, v618, (int *)&dwBytes);
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v758 = v619;
                  if ( (unsigned int)dwBytes > 0x400000 )
                  {
                    v476 = -2147418113;
                    goto LABEL_682;
                  }
                  LODWORD(v752) = dwBytes;
                  v620 = dwBytes;
                  v621 = GetProcessHeap();
                  v622 = HeapAlloc(v621, 8u, v620);
                  v623 = 0LL;
                  if ( v622 )
                    v623 = (SIZE_T)v622;
                  Size = v623;
                  v476 = v622 != 0LL ? 0x10000000 : -805306345;
                  if ( !v622 )
                    goto LABEL_682;
                  hModule = 0LL;
                  v792 = 0LL;
                  v793 = 0LL;
                  if ( !v758 || !v623 )
                  {
                    v476 = -2147024809;
                    goto LABEL_682;
                  }
                  LODWORD(v793) = (_DWORD)v755;
                  *(_QWORD *)((char *)&v793 + 4) = (unsigned int)v752;
                  *(_QWORD *)&v792 = v758;
                  *((_QWORD *)&v792 + 1) = v623;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v626 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v792);
                    v476 = v626 | 0x10000000;
                    if ( v626 >= 0 )
                    {
                      v627 = DWORD1(v793);
                      goto LABEL_771;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v476 = LastError;
                    if ( LastError > 0 )
                      v476 = (unsigned __int16)LastError | 0x80070000;
                    if ( v476 >= 0 )
                      v476 = -2147467259;
                  }
                  if ( v476 == -805306333 )
                  {
                    v476 = -2147024774;
                    goto LABEL_682;
                  }
                  if ( v476 < 0 )
                    goto LABEL_682;
                  v627 = v752;
LABEL_771:
                  v759 = (LPVOID)Size;
                  v750 = 0;
                  if ( v627 < 4 )
                  {
LABEL_772:
                    v476 = -805306306;
                    goto LABEL_682;
                  }
                  v628 = *(unsigned int *)Size;
                  v770 = *(_DWORD *)Size;
                  v629 = RtlULongLongAdd(Size, 4LL, (__int64 *)&v759);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  v629 = RtlUIntAdd(0, 4, (int *)&v750);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  if ( v630 - v750 < (unsigned int)v628 )
                    goto LABEL_772;
                  pcchLength = (size_t)v759;
                  v756 = v628;
                  v629 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)v628, (__int64 *)&v759);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  v629 = RtlUIntAdd(v750, v628, (int *)&v750);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  if ( v631 - v750 < 4 )
                    goto LABEL_772;
                  LODWORD(v766) = *(_DWORD *)v759;
                  v629 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  v629 = RtlUIntAdd(v750, 4, (int *)&v750);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  if ( v632 - v750 < (unsigned int)v633 )
                    goto LABEL_772;
                  v777 = (SIZE_T)v759;
                  Src = v633;
                  v629 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)v633, (__int64 *)&v759);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  v629 = RtlUIntAdd(v750, v634, (int *)&v750);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  if ( v635 - v750 < 4 )
                    goto LABEL_772;
                  LODWORD(v799) = *(_DWORD *)v759;
                  v629 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  v629 = RtlUIntAdd(v750, 4, (int *)&v750);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  if ( v636 - v750 < v637 )
                    goto LABEL_772;
                  v629 = RtlUIntAdd(v750, v637, (int *)&v750);
                  if ( v629 < 0 )
                    goto LABEL_828;
                  if ( v638 != v750 || (unsigned int)(v639 + v640 + v628) + 12LL != v638 )
                    goto LABEL_772;
                  v641 = GetProcessHeap();
                  v642 = (SIZE_T *)HeapAlloc(v641, 8u, 0x30uLL);
                  v752 = (SIZE_T)v642;
                  v643 = 0LL;
                  if ( v642 )
                    v643 = v642;
                  v764 = v643;
                  i = 0LL;
                  v629 = v642 == 0LL ? 0xC0000017 : 0;
                  if ( !v752 )
                    goto LABEL_797;
                  if ( pcchLength )
                  {
                    *(_DWORD *)v643 = v770;
                    v644 = GetProcessHeap();
                    v645 = HeapAlloc(v644, 8u, v756);
                    if ( !v645 )
                    {
                      v629 = -1073741801;
LABEL_797:
                      if ( v643 )
                      {
                        v756 = v643[1];
                        if ( v756 )
                        {
                          v646 = GetProcessHeap();
                          HeapFree(v646, 0, (LPVOID)v756);
                          v643[1] = 0LL;
                        }
                        v756 = v643[3];
                        if ( v756 )
                        {
                          v647 = GetProcessHeap();
                          HeapFree(v647, 0, (LPVOID)v756);
                          v643[3] = 0LL;
                        }
                        v756 = v643[5];
                        if ( v756 )
                        {
                          v648 = GetProcessHeap();
                          HeapFree(v648, 0, (LPVOID)v756);
                          v643[5] = 0LL;
                        }
                        v649 = GetProcessHeap();
                        HeapFree(v649, 0, v643);
                      }
                      v650 = 0LL;
                      goto LABEL_806;
                    }
                    v643[1] = (SIZE_T)v645;
                    v629 = 0;
                    memcpy_0(v645, (const void *)pcchLength, v756);
                    v652 = v797;
                    v760 = v46;
                    v763 = v48;
                  }
                  else
                  {
                    *(_DWORD *)v643 = 0;
                    v643[1] = 0LL;
                    v652 = v797;
                  }
                  v653 = v764;
                  if ( v777 )
                  {
                    *((_DWORD *)v764 + 4) = (_DWORD)v766;
                    v654 = GetProcessHeap();
                    v655 = HeapAlloc(v654, 8u, (SIZE_T)Src);
                    if ( !v655 )
                    {
LABEL_816:
                      v643 = (SIZE_T *)v764;
                      v629 = -1073741801;
                      goto LABEL_797;
                    }
                    *((_QWORD *)v764 + 3) = v655;
                    v629 = 0;
                    memcpy_0(v655, (const void *)v777, (size_t)Src);
                    v653 = v764;
                    v797 = v652;
                    v760 = v46;
                    v763 = v48;
                  }
                  else
                  {
                    *((_DWORD *)v764 + 4) = 0;
                    v653[3] = 0LL;
                  }
                  if ( v759 )
                  {
                    v656 = (unsigned int)v799;
                    *((_DWORD *)v653 + 8) = v799;
                    v657 = v656;
                    v756 = v656;
                    v658 = GetProcessHeap();
                    v659 = HeapAlloc(v658, 8u, v657);
                    if ( !v659 )
                      goto LABEL_816;
                    *((_QWORD *)v764 + 5) = v659;
                    v629 = 0;
                    memcpy_0(v659, v759, v756);
                    v653 = v764;
                    v797 = v652;
                    v760 = v46;
                    v763 = v48;
                  }
                  else
                  {
                    *((_DWORD *)v653 + 8) = 0;
                    v653[5] = 0LL;
                  }
                  v650 = v653;
LABEL_806:
                  if ( v629 >= 0 )
                  {
                    v651 = v650;
                    v764 = v650;
                    goto LABEL_829;
                  }
                  v764 = 0LL;
                  v651 = 0LL;
                  if ( !v650 )
                  {
LABEL_829:
                    v476 = v629 | 0x10000000;
                    if ( v476 < 0 )
                      goto LABEL_682;
                    if ( !v651 || (v664 = (unsigned __int8 *)v651[1], (Src = v664) == 0LL) || !*(_DWORD *)v651 )
                    {
                      v476 = -805306355;
                      goto LABEL_682;
                    }
                    v755 = (void *)(*(unsigned int *)v651 - 8LL);
                    v665 = (char)v755;
                    v666 = (size_t)DirectUI::HAlloc((DirectUI *)v755);
                    pcchLength = v666;
                    v668 = (DirectUI *)v666;
                    if ( !v666 )
                    {
LABEL_857:
                      v476 = -805306367;
                      v798 = 0LL;
                      goto LABEL_682;
                    }
                    v669 = v665;
                    v799 = 0x7F1137FAB69605ELL;
                    i = (size_t)v664;
                    LOBYTE(v667) = 0;
                    LOBYTE(v754) = 0;
                    v670 = 0;
                    v756 = v666;
                    v671 = v669 & 7;
                    if ( v671 )
                    {
                      v773 = 0;
                      v672 = v797;
                      v673 = v796;
                      v674 = v764;
                      do
                      {
                        v675 = *v664++;
                        LODWORD(v757) = v675;
                        if ( (unsigned int)v0 >= 4 )
                        {
                          LODWORD(v757) = (_DWORD)v757 << v771;
                          v676 = (unsigned int)v757 | v773;
                          v773 |= (unsigned int)v757;
                        }
                        else
                        {
                          LODWORD(v757) = (_DWORD)v757 << (v771 - 32);
                          v670 |= (unsigned int)v757;
                          v676 = v773;
                        }
                        v771 -= 8;
                        ++v0;
                      }
                      while ( v0 < v671 );
                      v677 = (_BYTE *)v756;
                      i = (size_t)v664;
                      v678 = (size_t)v664;
                      v679 = v670 ^ 0x92F65A5;
                      LODWORD(dwBytes) = v670;
                      v667 = v670 ^ 0x92F65A5;
                      v680 = v670;
                      v770 = v676 ^ 0x699A899C;
                      LODWORD(v766) = v676 ^ 0x699A899C;
                      v681 = 0;
                      v682 = (unsigned int)v766;
                      v683 = v770;
                      LODWORD(v752) = 0;
                      do
                      {
                        v797 = v672;
                        v756 = (SIZE_T)(v677 + 1);
                        if ( v681 >= 4 )
                        {
                          v682 = (v682 << 8) | HIBYTE(v682);
                          v684 = v682;
                        }
                        else
                        {
                          v667 = ((_DWORD)v667 << 8) | BYTE3(v667);
                          v684 = v667;
                        }
                        *v677 = v684;
                        v677 = (_BYTE *)v756;
                        v681 = v752 + 1;
                        v672 = v797;
                        LODWORD(v752) = v681;
                      }
                      while ( v681 < v671 );
                      LOBYTE(v667) = v754;
                      v666 = v756;
                      v3 = v749;
                      v0 = 0;
                      LODWORD(dwBytes) = v680;
                      v668 = (DirectUI *)pcchLength;
                      i = v678;
                      v764 = v674;
                      v796 = v673;
                      v763 = v48;
                      v760 = v46;
                      if ( (unsigned int)v671 <= 4 )
                      {
                        v670 = 0;
                        if ( (unsigned int)v671 < 4 )
                          v679 = v679 >> (8 * (4 - v671)) << (8 * (4 - v671));
                      }
                      else
                      {
                        v670 = v683 >> (8 * (8 - v671)) << (8 * (8 - v671));
                      }
                      v685 = dwBytes;
                    }
                    else
                    {
                      v685 = 0;
                      v679 = 0;
                    }
                    v756 = (unsigned __int64)v755 >> 3;
                    if ( (unsigned __int64)v755 >> 3 )
                    {
                      v686 = HIDWORD(v799);
                      v687 = (_BYTE *)(v666 + 7);
                      v688 = v756;
                      v689 = HIDWORD(v799) ^ 0xAB69605E;
                      v690 = (unsigned __int8 *)(i + 2);
                      LODWORD(v752) = WORD2(v799);
                      v770 = WORD1(v799);
                      LODWORD(v757) = 24670;
                      do
                      {
                        v691 = *(v690 - 1) | (*(v690 - 2) << 8);
                        v692 = v690[2] << 8;
                        v693 = *v690;
                        v690 += 8;
                        v694 = *(v690 - 7) | ((v693 | (v691 << 8)) << 8);
                        v695 = v694 ^ v679;
                        v696 = *(v690 - 3) | ((*(v690 - 4) | ((*(v690 - 5) | v692) << 8)) << 8);
                        v697 = v695 ^ v696 ^ v670 ^ v689;
                        v698 = (__ROR4__(v697, 22) + v752 * __ROR4__(v697 + 1419157410, 27)) ^ v695;
                        v699 = (WORD1(v799) * __ROR4__(v686 + v698, 9) - __ROR4__(v698, 30)) ^ v697;
                        v700 = ((_DWORD)v757 * (v699 - v752) - (v699 >> 13)) ^ v698;
                        v701 = (HIWORD(v799) * __ROR4__(WORD1(v799) ^ v700, 26) - __ROR4__(v700, 30)) ^ v699;
                        v702 = (v686 - (v701 ^ 0xAB69605E)) ^ v700;
                        v703 = (v770 * (v752 ^ v702)) ^ __ROR4__(v702, 6) ^ v701;
                        v704 = (__ROR4__(v703, 30) + (_DWORD)v757 * __ROR4__(v686 + v703, 15)) ^ v702;
                        v705 = (HIWORD(v799) * __ROR4__(v704 + 1419157410, 14) - __ROR4__(v704, 24)) ^ v703;
                        v706 = __ROR4__(v705, 10) ^ (v752 * __ROR4__(v705 ^ 0xAB69605E, 12)) ^ v704;
                        v707 = (v706 >> 10) ^ (WORD1(v799) * (HIWORD(v799) ^ v706)) ^ v705;
                        v708 = (HIWORD(v799) * ((_DWORD)v757 + __ROR4__(~v707, 5))) ^ v706;
                        v709 = v707 ^ (v708 - HIWORD(v799)) ^ 0xAB69605E;
                        v710 = ((v709 >> 2) + v752 * __ROR4__(HIWORD(v799) ^ v709, 30)) ^ v708;
                        v711 = (__ROR4__(v710, 25) + WORD1(v799) * __ROR4__(v710 - v686, 6)) ^ v709;
                        v712 = ((_DWORD)v757 * (v752 ^ v711) + __ROR4__(v711, 9)) ^ v710;
                        v713 = (__ROR4__(v712, 25) + HIWORD(v799) * __ROR4__(WORD1(v799) ^ v712, 27)) ^ v711;
                        v714 = v713 ^ v689 ^ v712;
                        v715 = (v752 * (__ROR4__(v714, 3) - WORD1(v799))) ^ v713;
                        v716 = ((_DWORD)v757 * __ROR4__(v715 - v686, 1) - __ROR4__(v715, 6)) ^ v714;
                        v717 = (__ROR4__(v716, 18) + HIWORD(v799) * __ROR4__(v716 - 1419157410, 29)) ^ v715;
                        v718 = (v752 * __ROR4__(v717 - 1419157410, 17) - __ROR4__(v717, 14)) ^ v716;
                        v719 = (v718 >> 3) ^ (WORD1(v799) * (v718 ^ (unsigned int)v757)) ^ v717;
                        v720 = v719 ^ v686;
                        v721 = v719;
                        v670 = v773 ^ v719;
                        v773 = v696;
                        v679 = v685 ^ __ROR4__(v721, 30) ^ ((_DWORD)v757 * __ROR4__(v720, 28)) ^ v718;
                        *(v687 - 4) = v679;
                        *v687 = v670;
                        v687 += 8;
                        *(v687 - 13) = BYTE1(v679);
                        *(v687 - 9) = BYTE1(v670);
                        *(v687 - 14) = (unsigned __int16)(v679 >> 8) >> 8;
                        *(v687 - 10) = (unsigned __int16)(v670 >> 8) >> 8;
                        *(v687 - 15) = __ROR4__(
                                         (((v679 >> 8) | (v679 << 24)) >> 8) | (((v679 >> 8) | (v679 << 24)) << 24),
                                         8);
                        v685 = v694;
                        *(v687 - 11) = __ROR4__(
                                         (((v670 >> 8) | (v670 << 24)) >> 8) | (((v670 >> 8) | (v670 << 24)) << 24),
                                         8);
                        --v688;
                      }
                      while ( v688 );
                      v667 = (unsigned __int8)v754;
                      v0 = 0;
                      v3 = v749;
                      v46 = v760;
                      v48 = v763;
                      v668 = (DirectUI *)pcchLength;
                    }
                    v722 = 0LL;
                    if ( v755 )
                    {
                      do
                        LOBYTE(v667) = *((_BYTE *)v668 + v722++) ^ v667;
                      while ( v722 < (unsigned __int64)v755 );
                    }
                    v723 = v797;
                    v759 = v758;
                    v724 = v764;
                    v760 = v796;
                    if ( (unsigned __int8)v667 != *(_QWORD *)((char *)Src + (_QWORD)v755) )
                    {
                      DirectUI::HFree(v668, (void *)v667);
                      goto LABEL_857;
                    }
                    v771 = 0;
                    i = (size_t)v668;
                    if ( (unsigned int)v755 >= 4 )
                    {
                      v770 = *(_DWORD *)v668;
                      v725 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&i);
                      v574 = v760;
                      v726 = v725;
                      v758 = v759;
                      v798 = v727;
                      v764 = v728;
                      v797 = v729;
                      if ( v725 < 0 )
                        goto LABEL_899;
                      v726 = RtlUIntAdd(0, 4, (int *)&v771);
                      v758 = v759;
                      v798 = v668;
                      v764 = v724;
                      v797 = v723;
                      if ( v726 < 0 )
                        goto LABEL_899;
                      if ( (unsigned int)v755 - v771 < 4 )
                      {
                        v758 = v759;
LABEL_897:
                        v797 = v723;
                        v764 = v724;
                        v798 = v668;
LABEL_898:
                        v726 = -1073741762;
                        goto LABEL_899;
                      }
                      LODWORD(v752) = *(_DWORD *)i;
                      v726 = RtlULongLongAdd(i, 4LL, (__int64 *)&i);
                      v798 = v730;
                      v758 = v759;
                      v764 = v731;
                      v797 = v732;
                      if ( v726 < 0 )
                        goto LABEL_899;
                      v726 = RtlUIntAdd(v771, 4, (int *)&v771);
                      v798 = v668;
                      v758 = v759;
                      v764 = v724;
                      v797 = v723;
                      if ( v726 < 0 )
                        goto LABEL_899;
                      if ( (unsigned int)v755 - v771 < (unsigned int)v752 )
                      {
LABEL_896:
                        v758 = v759;
                        goto LABEL_897;
                      }
                      v733 = RtlUIntAdd(v771, v752, (int *)&v771);
                      v574 = v760;
                      v726 = v733;
                      v758 = v759;
                      v798 = v668;
                      v764 = v724;
                      v797 = v723;
                      if ( v733 < 0 )
                        goto LABEL_899;
                      pcchLength = (unsigned int)v752;
                      if ( (unsigned __int64)v668 + (unsigned int)v755 >= (unsigned int)v752 + i
                        && (unsigned __int64)v668 + (unsigned int)v755 - i - (unsigned int)v752 < 8 )
                      {
                        v726 = 0;
                        v574 = v760;
                        v758 = v759;
                        v766 = 0LL;
                        v756 = 0LL;
                        Src = 0LL;
                        v777 = 0LL;
                        LODWORD(v757) = 0;
                        v798 = v668;
                        v764 = v724;
                        v797 = v723;
                        if ( !i )
                          goto LABEL_884;
                        v799 = i;
                        v726 = RtlULongLongAdd(i, pcchLength, (__int64 *)&v756);
                        v798 = v735;
                        v758 = v759;
                        v764 = v734;
                        v797 = v736;
                        if ( v726 >= 0 )
                        {
                          v798 = v735;
                          v737 = v756;
                          v764 = v734;
                          v738 = v799;
                          v797 = v736;
                          v739 = 4LL;
                          v758 = v759;
                          while ( v738 < v737 )
                          {
                            v726 = RtlULongLongAdd(v738, v739, (__int64 *)&Src);
                            if ( v726 < 0 )
                              goto LABEL_892;
                            if ( (unsigned __int64)Src > v741 )
                              goto LABEL_882;
                            v743 = *v740;
                            LODWORD(v755) = 0;
                            v726 = RtlUIntAdd(v742, v743, (int *)&v755);
                            if ( v726 < 0 )
                              goto LABEL_899;
                            v726 = RtlULongLongAdd(v744, (unsigned int)v755, (__int64 *)&v777);
                            if ( v726 < 0 )
                              goto LABEL_892;
                            v738 = v777;
                            if ( v777 > v737 )
                              goto LABEL_882;
                            LODWORD(v757) = (_DWORD)v757 + 1;
                          }
                          if ( v738 != v737 )
                          {
LABEL_882:
                            v726 = -1073741811;
                            goto LABEL_899;
                          }
LABEL_884:
                          if ( (_DWORD)v752 )
                          {
                            v745 = GetProcessHeap();
                            v746 = pcchLength;
                            v766 = HeapAlloc(v745, 8u, pcchLength);
                            v747 = v766;
                            if ( !v766 )
                            {
                              v726 = -1073741801;
                              goto LABEL_892;
                            }
                            v726 = 0;
                          }
                          else
                          {
                            v746 = pcchLength;
                            v747 = 0LL;
                          }
                          if ( i )
                            memcpy_0(v747, (const void *)i, v746);
                          v787[1] = v766;
                          v787[0] = (LPVOID)__PAIR64__(v752, (unsigned int)v757);
LABEL_892:
                          if ( v726 < 0 || v770 == LODWORD(v787[0]) )
                            goto LABEL_899;
                          goto LABEL_898;
                        }
LABEL_899:
                        v476 = v726 | 0x10000000;
LABEL_683:
                        if ( !v574 )
                        {
LABEL_685:
                          v576 = v797;
                          if ( v797 )
                          {
                            v577 = (void *)*((_QWORD *)v797 + 1);
                            if ( v577 )
                            {
                              v578 = GetProcessHeap();
                              HeapFree(v578, 0, v577);
                              v576[1] = 0LL;
                            }
                            v579 = (void *)v576[3];
                            if ( v579 )
                            {
                              v580 = GetProcessHeap();
                              HeapFree(v580, 0, v579);
                              v576[3] = 0LL;
                            }
                            v581 = (void *)v576[5];
                            if ( v581 )
                            {
                              v582 = GetProcessHeap();
                              HeapFree(v582, 0, v581);
                              v576[5] = 0LL;
                            }
                            v583 = GetProcessHeap();
                            HeapFree(v583, 0, v576);
                          }
                          v584 = v758;
                          if ( v758 )
                          {
                            v585 = GetProcessHeap();
                            HeapFree(v585, 0, v584);
                          }
                          v586 = (void *)Size;
                          if ( Size )
                          {
                            v587 = GetProcessHeap();
                            HeapFree(v587, 0, v586);
                          }
                          v588 = v764;
                          if ( v764 )
                          {
                            v589 = (void *)*((_QWORD *)v764 + 1);
                            if ( v589 )
                            {
                              v590 = GetProcessHeap();
                              HeapFree(v590, 0, v589);
                              v588[1] = 0LL;
                            }
                            v591 = (void *)v588[3];
                            if ( v591 )
                            {
                              v592 = GetProcessHeap();
                              HeapFree(v592, 0, v591);
                              v588[3] = 0LL;
                            }
                            v593 = (void *)v588[5];
                            if ( v593 )
                            {
                              v594 = GetProcessHeap();
                              HeapFree(v594, 0, v593);
                              v588[5] = 0LL;
                            }
                            v595 = GetProcessHeap();
                            HeapFree(v595, 0, v588);
                          }
                          v596 = v798;
                          if ( v798 )
                          {
                            v597 = GetProcessHeap();
                            HeapFree(v597, 0, v596);
                          }
                          if ( v476 >= 0 )
                          {
                            if ( LODWORD(v787[0]) )
                            {
                              v598 = v787[1];
                              if ( v787[1] )
                              {
                                v756 = (SIZE_T)v787[1];
                                if ( (int)RtlULongLongAdd((unsigned __int64)v787[1], 4LL, (__int64 *)&v756) >= 0 )
                                {
                                  v601 = (int *)v756;
                                  if ( !*v598 )
                                    v601 = 0LL;
                                  if ( *v598 == (_DWORD)v600 && *v601 >= 0 && v598 && v599 > 1 )
                                  {
                                    for ( i = (size_t)v598; ; v598 = (_DWORD *)i )
                                    {
                                      v602 = RtlULongLongAdd((unsigned __int64)v598, v600, (__int64 *)&i);
                                      if ( v603
                                        || v602 < 0
                                        || (int)RtlULongLongAdd(i, (unsigned int)*v598, (__int64 *)&i) < 0 )
                                      {
                                        break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_537;
                        }
LABEL_684:
                        v575 = GetProcessHeap();
                        HeapFree(v575, 0, v574);
                        goto LABEL_685;
                      }
                    }
                    v574 = v760;
                    goto LABEL_896;
                  }
                  v756 = v650[1];
                  if ( v756 )
                  {
                    v660 = GetProcessHeap();
                    HeapFree(v660, 0, (LPVOID)v756);
                    v650[1] = 0LL;
                  }
                  v756 = v650[3];
                  if ( v756 )
                  {
                    v661 = GetProcessHeap();
                    HeapFree(v661, 0, (LPVOID)v756);
                    v650[3] = 0LL;
                  }
                  v756 = v650[5];
                  if ( v756 )
                  {
                    v662 = GetProcessHeap();
                    HeapFree(v662, 0, (LPVOID)v756);
                    v650[5] = 0LL;
                  }
                  v663 = GetProcessHeap();
                  HeapFree(v663, 0, v650);
                  v764 = 0LL;
LABEL_828:
                  v651 = 0LL;
                  goto LABEL_829;
                }
                v543 = 0LL;
LABEL_643:
                v544 = v543;
                v759 = 0LL;
                goto LABEL_651;
              }
              goto LABEL_537;
            }
            v465 = (v774 + 7) & 0xFFFFFFF8;
            if ( v465 < v774 )
              goto LABEL_537;
            v774 = (v774 + 7) & 0xFFFFFFF8;
            v466 = v465;
            v467 = GetProcessHeap();
            v468 = HeapAlloc(v467, 8u, v466);
            Src = v468;
            if ( v468 )
            {
              *v468 = v772[0];
              i = (size_t)v468;
              v469 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&i);
              v756 = v471;
              v463 = v469;
              if ( v469 >= 0 )
              {
                v472 = i;
                *(_DWORD *)i = HIDWORD(v772[0]);
                v473 = RtlULongLongAdd(v472, v470, (__int64 *)&i);
                v756 = v474;
                v463 = v473;
                if ( v473 >= 0 )
                {
                  *(_QWORD *)(v774 + v474 - 8) = pcchLength;
                  memcpy_0((void *)i, (const void *)v772[1], HIDWORD(v772[0]));
                  v464 = v774;
                  v796 = Src;
                  LODWORD(v757) = v774;
LABEL_600:
                  v760 = v46;
                  v763 = v48;
                  goto LABEL_601;
                }
              }
              v475 = GetProcessHeap();
              HeapFree(v475, 0, (LPVOID)v756);
            }
            else
            {
              v463 = -1073741801;
            }
            v464 = 0;
            goto LABEL_600;
          }
          v378 = (size_t *)i;
          if ( !v376 )
            v378 = 0LL;
          if ( v376 != 8 )
            goto LABEL_29;
          pcchLength = *v378;
          if ( v776[1] )
          {
            v379 = v776[1];
            v380 = 0;
            i = (size_t)v776[1];
            while ( v380 < 2 )
            {
              v749 = RtlULongLongAdd((unsigned __int64)v379, v377, (__int64 *)&i);
              v3 = v749;
              if ( v749 < 0 )
                goto LABEL_50;
              v749 = RtlULongLongAdd(i, v381, (__int64 *)&i);
              v3 = v749;
              if ( v749 < 0 )
                goto LABEL_50;
              v379 = (LPVOID)i;
              v380 = v382 + 1;
            }
            v749 = RtlULongLongAdd((unsigned __int64)v379, v377, (__int64 *)&i);
            v3 = v749;
            if ( v749 < 0 )
              goto LABEL_50;
            v385 = (_DWORD *)i;
            if ( !v383 )
              v385 = 0LL;
            if ( v383 != (_DWORD)v384 )
              goto LABEL_29;
            LODWORD(v766) = *v385;
            if ( v776[1] )
            {
              v386 = v776[1];
              v387 = 0;
              i = (size_t)v776[1];
              while ( v387 < 3 )
              {
                v749 = RtlULongLongAdd((unsigned __int64)v386, v384, (__int64 *)&i);
                v3 = v749;
                if ( v749 < 0 )
                  goto LABEL_50;
                v749 = RtlULongLongAdd(i, v388, (__int64 *)&i);
                v3 = v749;
                if ( v749 < 0 )
                  goto LABEL_50;
                v386 = (LPVOID)i;
                v387 = v389 + 1;
              }
              v749 = RtlULongLongAdd((unsigned __int64)v386, 4LL, (__int64 *)&i);
              v3 = v749;
              if ( v749 < 0 )
                goto LABEL_50;
              v392 = (void *)i;
              if ( !v391 )
                v392 = 0LL;
              Src = v392;
              if ( !v776[1] )
                goto LABEL_48;
              v393 = v776[1];
              v394 = 0;
              i = (size_t)v776[1];
              while ( v394 < (unsigned int)v390 )
              {
                v749 = RtlULongLongAdd((unsigned __int64)v393, 4LL, (__int64 *)&i);
                v3 = v749;
                if ( v749 < 0 )
                  goto LABEL_50;
                v749 = RtlULongLongAdd(i, v395, (__int64 *)&i);
                v3 = v749;
                if ( v749 < 0 )
                  goto LABEL_50;
                v393 = (LPVOID)i;
                v394 = v396 + 1;
                v390 = 4LL;
              }
              v749 = RtlULongLongAdd((unsigned __int64)v393, v390, (__int64 *)&i);
              v3 = v749;
              if ( v749 < 0 )
                goto LABEL_50;
              v399 = (_DWORD *)i;
              if ( !v397 )
                v399 = 0LL;
              if ( v397 != v398 )
                goto LABEL_29;
              LODWORD(v799) = *v399;
              if ( v776[1] )
              {
                v400 = v776[1];
                v401 = 0;
                i = (size_t)v776[1];
                while ( v401 < 5 )
                {
                  v749 = RtlULongLongAdd((unsigned __int64)v400, 4LL, (__int64 *)&i);
                  v3 = v749;
                  if ( v749 < 0 )
                    goto LABEL_50;
                  v749 = RtlULongLongAdd(i, v402, (__int64 *)&i);
                  v3 = v749;
                  if ( v749 < 0 )
                    goto LABEL_50;
                  v400 = (LPVOID)i;
                  v401 = v403 + 1;
                }
                v404 = RtlULongLongAdd((unsigned __int64)v400, 4LL, (__int64 *)&i);
                v749 = v404;
                v3 = v404;
                if ( v404 < 0 )
                {
                  v749 = v404;
                }
                else
                {
                  v407 = (int *)i;
                  if ( !v405 )
                    v407 = 0LL;
                  if ( v405 != 4 )
                    goto LABEL_29;
                  if ( v756 != pcchLength )
                  {
LABEL_454:
                    v3 = -1073425151;
                    goto LABEL_49;
                  }
                  v784 = *v407;
                  v781 = (int)v766;
                  if ( (unsigned int)v799 > 4 || (unsigned int)v406 > 4 )
                  {
                    v3 = -2147024774;
                    goto LABEL_49;
                  }
                  memcpy_0(v791, Src, v406);
                  if ( (_DWORD)v752 )
                  {
                    v3 = v752;
                    v749 = v752;
                  }
                }
                goto LABEL_50;
              }
            }
          }
LABEL_48:
          v3 = -1073741811;
          goto LABEL_49;
        }
LABEL_429:
        v352 = GetProcessHeap();
        HeapFree(v352, 0, v797);
        goto LABEL_430;
      }
      v112 = (unsigned __int8 *)v797;
      i = 0LL;
      if ( !v797 )
      {
        v3 = -805306355;
        goto LABEL_49;
      }
      if ( !v102 || (Size = v102 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
      {
        v3 = -805306367;
        v199 = 0LL;
        v749 = -805306367;
        goto LABEL_429;
      }
      v113 = 0LL;
      LOBYTE(v754) = 0;
      if ( (_DWORD)v755 )
      {
        v114 = 0;
        do
          v114 ^= v112[v113++];
        while ( v113 < (unsigned int)v755 );
        LOBYTE(v754) = v114;
      }
      v115 = (char *)Src;
      v796 = (LPVOID)0xC81ECB17B1B54A58LL;
      v116 = -1;
      v798 = Src;
      LODWORD(dwBytes) = 0;
      v117 = v112;
      v118 = 0;
      v119 = (unsigned __int8)v755 & 7;
      if ( ((unsigned __int8)v755 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v120 = 0;
        v121 = v771;
        v122 = 0;
        v123 = v750;
        do
        {
          v124 = *v117++;
          if ( v122 >= 4 )
          {
            v125 = (v124 << v121) | dwBytes;
            LODWORD(dwBytes) = v125;
          }
          else
          {
            v125 = dwBytes;
            v120 |= v124 << (v121 - 32);
          }
          ++v122;
          v121 -= 8;
        }
        while ( (int)v122 < v119 );
        v749 = 0;
        v118 = v120 ^ 0xB17A307A;
        v126 = v125 ^ 0x42F6B18D;
        v127 = v120 ^ 0xB17A307A;
        v128 = v125 ^ 0x42F6B18D;
        v101 = 0LL;
        do
        {
          v750 = v123;
          LODWORD(dwBytes) = v125;
          v766 = (char *)v798 + 1;
          if ( v749 >= 4 )
          {
            v128 = (v128 << 8) | HIBYTE(v128);
            v129 = v128;
          }
          else
          {
            v127 = (v127 << 8) | HIBYTE(v127);
            v129 = v127;
          }
          *(_BYTE *)v798 = v129;
          ++v749;
          v123 = v750;
          v798 = v766;
          v125 = dwBytes;
        }
        while ( v749 < v119 );
        v115 = (char *)v766;
        v798 = v766;
        v797 = v112;
        v760 = v7;
        v763 = v4;
        if ( (unsigned int)v119 > 4 )
        {
          v116 = v126 >> (8 * (8 - v119)) << (8 * (8 - v119));
          v115 = (char *)v798;
LABEL_182:
          v130 = v120;
          goto LABEL_183;
        }
        v116 = 0;
        if ( (unsigned int)v119 >= 4 )
          goto LABEL_182;
        v130 = v120;
        v118 = v118 >> (8 * (4 - v119)) << (8 * (4 - v119));
        v115 = (char *)v798;
      }
      else
      {
        v130 = 0;
      }
LABEL_183:
      v798 = (LPVOID)((unsigned __int64)(unsigned int)v755 >> 3);
      if ( v798 )
      {
        v131 = dwBytes;
        v132 = v115 + 7;
        v133 = (char *)v798;
        v134 = v117 + 2;
        v135 = WORD2(v796);
        LODWORD(v799) = 19032;
        v749 = WORD1(v796);
        LODWORD(v766) = HIWORD(v796);
        do
        {
          v136 = v134[1] | ((*v134 | ((*(v134 - 1) | (*(v134 - 2) << 8)) << 8)) << 8);
          v137 = v134[5] | ((v134[4] | ((v134[3] | (v134[2] << 8)) << 8)) << 8);
          v798 = v134 + 8;
          v138 = v137 ^ v116;
          v139 = v136 ^ HIDWORD(v796) ^ (v138 - 19032) ^ v118;
          v140 = (__ROR4__(v139, 7) + WORD1(v796) * __ROR4__(HIDWORD(v796) ^ v139, 15)) ^ v138;
          v141 = (v135 * __ROR4__(v140 - 1313519016, 9) - __ROR4__(v140, 10)) ^ v139;
          v142 = (__ROR4__(v141, 27) + HIWORD(v796) * __ROR4__(v135 ^ v141, 28)) ^ v140;
          v143 = (HIDWORD(v796) - (v142 ^ 0xB1B54A58)) ^ v141;
          v144 = (WORD1(v796) * (v143 - 19032) - (v143 >> 6)) ^ v142;
          v145 = (19032 * (v135 ^ __ROR4__(v144, 15))) ^ v143;
          v146 = (v135 * (HIWORD(v796) + __ROR4__(~v145, 3))) ^ v144;
          v147 = (v146 - HIDWORD(v796) - 19032) ^ v145;
          v148 = (v749 * ((unsigned int)v766 ^ v147)) ^ __ROR4__(v147, 10) ^ v146;
          v149 = __ROR4__(v148, 3) ^ (v135 * __ROR4__(v148 ^ 0x4A58, 26)) ^ v147;
          v150 = (19032 * (__ROR4__(v149, 15) - HIWORD(v796))) ^ v148;
          v151 = (v150 >> 15) ^ (19032 * ((8 * (v150 - v135)) | ((v150 - v135) >> 29))) ^ (v150 >> 1) ^ (19032 * (HIWORD(v796) ^ v150)) ^ v149;
          v152 = (WORD1(v796) * (v151 - v135) - (v151 >> 13)) ^ v150;
          v153 = __ROR4__(v152, 11) ^ (v135 * __ROR4__(-1313519016 - v152, 9)) ^ v151;
          v154 = (v153 - HIWORD(v796) + 1313519016) ^ v152;
          v155 = (19032 * (v749 ^ v154) - __ROR4__(v154, 7)) ^ v153;
          v156 = (WORD1(v796) * __ROR4__(HIWORD(v796) ^ v155, 28) - __ROR4__(v155, 16)) ^ v154;
          v157 = (__ROR4__(v156, 4) + v135 * __ROR4__(-1313519016 - v156, 10)) ^ v155;
          v158 = __ROR4__(v157, 9) ^ (HIWORD(v796) * __ROR4__(v157 + 1313519016, 4)) ^ v156;
          v159 = (19032 * __ROR4__(v158 ^ HIDWORD(v796), 24) - __ROR4__(v158, 30)) ^ v157;
          v160 = (WORD1(v796) * __ROR4__(HIDWORD(v796) - v159, 11) - __ROR4__(v159, 12)) ^ v158;
          v161 = (v160 >> 8) ^ (v135 * (v160 ^ WORD1(v796))) ^ v159;
          v162 = v161 ^ v160;
          v118 = v130 ^ v161;
          v163 = HIDWORD(v796) ^ v162;
          *(v132 - 4) = v118;
          v164 = v131 ^ v163 ^ 0xB1B54A58;
          *v132 = v164;
          LODWORD(v799) = v164;
          v132 += 8;
          v130 = v136;
          v131 = v137;
          *(v132 - 13) = BYTE1(v118);
          v165 = (v164 >> 8) | (v164 << 24);
          *(v132 - 9) = BYTE1(v164);
          v134 = (unsigned __int8 *)v798;
          *(v132 - 14) = (unsigned __int16)(v118 >> 8) >> 8;
          *(v132 - 10) = (unsigned __int16)(v164 >> 8) >> 8;
          *(v132 - 15) = __ROR4__((((v118 >> 8) | (v118 << 24)) >> 8) | (((v118 >> 8) | (v118 << 24)) << 24), 8);
          v116 = v799;
          *(v132 - 11) = __ROR4__((v165 >> 8) | (v165 << 24), 8);
          --v133;
        }
        while ( v133 );
        v4 = v763;
        v0 = 0;
        v7 = v760;
        v101 = 0LL;
      }
      *(_QWORD *)((char *)Src + (unsigned int)v755) = (unsigned __int8)v754;
      v166 = GetProcessHeap();
      v167 = HeapAlloc(v166, 8u, 0x30uLL);
      v763 = v167;
      v168 = 0LL;
      if ( v167 )
        v168 = v167;
      v798 = v168;
      v760 = 0LL;
      v169 = v167 == 0LL ? 0xC0000017 : 0;
      if ( v167 )
      {
        v170 = v798;
        *(_DWORD *)v798 = Size;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, (unsigned int)Size);
        if ( v172
          && (v170[1] = v172,
              memcpy_0(v172, Src, (unsigned int)Size),
              v763 = v797,
              LODWORD(v755) = v750,
              *((_DWORD *)v170 + 4) = 160,
              v173 = GetProcessHeap(),
              (v174 = HeapAlloc(v173, 8u, 0xA0uLL)) != 0LL) )
        {
          v170[3] = v174;
          v188 = (_OWORD *)v170[3];
          v797 = v763;
          v750 = (unsigned int)v755;
          *v188 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v188[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v188[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v188[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v188[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v188[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v188[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v188[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v188[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v188[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v170 + 8) = 8;
          v189 = GetProcessHeap();
          v190 = HeapAlloc(v189, 8u, 8uLL);
          if ( v190 )
          {
            v170[5] = v190;
            v191 = (int *)v798;
            v169 = 0;
            **((_QWORD **)v798 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v180 = v191;
            goto LABEL_203;
          }
          v169 = -1073741801;
          v750 = (unsigned int)v755;
          v797 = v763;
        }
        else
        {
          v169 = -1073741801;
        }
      }
      v175 = v798;
      if ( v798 )
      {
        Size = *((_QWORD *)v798 + 1);
        if ( Size )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, (LPVOID)Size);
          v175 = v798;
          *((_QWORD *)v798 + 1) = 0LL;
        }
        Size = v175[3];
        if ( Size )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, (LPVOID)Size);
          v175 = v798;
          *((_QWORD *)v798 + 3) = 0LL;
        }
        Size = v175[5];
        if ( Size )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)Size);
          *((_QWORD *)v798 + 5) = 0LL;
        }
        v179 = GetProcessHeap();
        HeapFree(v179, 0, v798);
      }
      if ( v169 < 0 )
      {
LABEL_204:
        v760 = v7;
        v763 = v4;
        v796 = v101;
        v181 = GetProcessHeap();
        HeapFree(v181, 0, Src);
        v182 = i;
        if ( i )
        {
          Src = *(void **)(i + 8);
          if ( Src )
          {
            v183 = GetProcessHeap();
            HeapFree(v183, 0, Src);
            v182 = i;
            *(_QWORD *)(i + 8) = 0LL;
          }
          Src = *(void **)(v182 + 24);
          if ( Src )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, Src);
            v182 = i;
            *(_QWORD *)(i + 24) = 0LL;
          }
          Src = *(void **)(v182 + 40);
          if ( Src )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, Src);
            *(_QWORD *)(i + 40) = 0LL;
          }
          v186 = GetProcessHeap();
          HeapFree(v186, 0, (LPVOID)i);
          v187 = v797;
          v796 = v101;
          v763 = v4;
          v760 = v7;
        }
        else
        {
          v187 = v797;
        }
        v3 = v169 | 0x10000000;
        Size = (SIZE_T)v187;
        v749 = v3;
        v798 = v101;
        if ( v3 < 0 )
          goto LABEL_288;
        v192 = *v101;
        v786 = 0;
        LODWORD(dwBytes) = 4;
        v194 = RtlUIntAdd(4u, v192, (int *)&dwBytes);
        if ( v194 >= 0 )
        {
          v194 = RtlUIntAdd(dwBytes, v193, (int *)&dwBytes);
          if ( v194 >= 0 )
          {
            v194 = RtlUIntAdd(dwBytes, v101[4], (int *)&dwBytes);
            if ( v194 >= 0 )
            {
              v194 = RtlUIntAdd(dwBytes, v195, (int *)&dwBytes);
              if ( v194 >= 0 )
              {
                v194 = RtlUIntAdd(dwBytes, v101[8], (int *)&dwBytes);
                if ( v194 >= 0 )
                {
                  v786 = dwBytes;
                  v196 = dwBytes;
                  v197 = GetProcessHeap();
                  v198 = HeapAlloc(v197, 8u, v196);
                  v199 = (unsigned int *)v796;
                  Src = v198;
                  if ( !v198 )
                  {
                    v213 = -1073741801;
                    goto LABEL_242;
                  }
                  *v198 = *(_DWORD *)v796;
                  v766 = v198;
                  v200 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v766);
                  i = v201;
                  v194 = v200;
                  if ( v200 < 0 )
                    goto LABEL_235;
                  memcpy_0(v766, *((const void **)v199 + 1), *v199);
                  v194 = RtlULongLongAdd((unsigned __int64)v766, *v199, (__int64 *)&v766);
                  v201 = (size_t)Src;
                  i = (size_t)Src;
                  if ( v194 < 0 )
                    goto LABEL_235;
                  v202 = v766;
                  *(_DWORD *)v766 = v199[4];
                  v203 = RtlULongLongAdd((unsigned __int64)v202, 4LL, (__int64 *)&v766);
                  v201 = v204;
                  v194 = v203;
                  i = v204;
                  if ( v203 < 0 )
                    goto LABEL_235;
                  memcpy_0(v766, *((const void **)v199 + 3), v199[4]);
                  v194 = RtlULongLongAdd((unsigned __int64)v766, v199[4], (__int64 *)&v766);
                  v201 = (size_t)Src;
                  i = (size_t)Src;
                  if ( v194 < 0 )
                    goto LABEL_235;
                  v205 = v766;
                  *(_DWORD *)v766 = v199[8];
                  v206 = RtlULongLongAdd((unsigned __int64)v205, 4LL, (__int64 *)&v766);
                  v201 = v207;
                  v194 = v206;
                  i = v207;
                  if ( v206 < 0
                    || (memcpy_0(v766, *((const void **)v199 + 5), v199[8]),
                        v194 = RtlULongLongAdd((unsigned __int64)v766, v199[8], (__int64 *)&v766),
                        i = (size_t)Src,
                        v201 = (size_t)Src,
                        v194 < 0) )
                  {
LABEL_235:
                    if ( v201 )
                    {
                      v208 = GetProcessHeap();
                      HeapFree(v208, 0, (LPVOID)i);
                    }
                  }
                  else
                  {
                    v758 = Src;
                    LODWORD(v757) = v786;
                  }
                }
              }
            }
          }
        }
        v3 = v194 | 0x10000000;
        v749 = v3;
        if ( v3 < 0 )
          goto LABEL_288;
        v779 = 8;
        v209 = RtlUIntAdd(8u, v750, (int *)&v779);
        v3 = v209 | 0x10000000;
        v749 = v209 | 0x10000000;
        if ( v209 < 0 )
          goto LABEL_288;
        v212 = (v779 + 7) & 0xFFFFFFF8;
        if ( v212 < v779 )
        {
          v3 = -1073741675;
LABEL_287:
          v749 = v3;
          goto LABEL_288;
        }
        v199 = (unsigned int *)v798;
        v785 = (v779 + 7) & 0xFFFFFFF8;
        v758 = v210;
        v797 = v211;
        v749 = RtlUIntAdd(v212, 8, (int *)&v785);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_428;
        v216 = v215;
        v797 = v215;
        v758 = v214;
        if ( !lpMem[1] )
        {
          v3 = -1073741811;
          goto LABEL_357;
        }
        v796 = v199;
        v758 = v214;
        if ( LODWORD(lpMem[0]) <= 1 )
        {
          v3 = -1073741811;
          v797 = v215;
          goto LABEL_287;
        }
        v217 = (unsigned int *)lpMem[1];
        v218 = 0;
        i = (size_t)lpMem[1];
        v763 = v4;
        v760 = v7;
        v797 = v216;
        while ( !v218 )
        {
          v219 = *v217;
          v749 = RtlULongLongAdd((unsigned __int64)v217, 4LL, (__int64 *)&i);
          v3 = v749;
          if ( v749 < 0 )
            goto LABEL_288;
          v749 = RtlULongLongAdd(i, v219, (__int64 *)&i);
          v3 = v749;
          if ( v749 < 0 )
            goto LABEL_288;
          v217 = (unsigned int *)i;
          v218 = v220 + 1;
        }
        LODWORD(v766) = *v217;
        v749 = RtlULongLongAdd((unsigned __int64)v217, 4LL, (__int64 *)&i);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_288;
        v758 = v221;
        if ( !lpMem[1] || (v758 = v221, LODWORD(lpMem[0]) <= 2) )
        {
          v3 = -1073741811;
          goto LABEL_287;
        }
        v222 = (unsigned int *)lpMem[1];
        v223 = 0;
        i = (size_t)lpMem[1];
        while ( v223 < 2 )
        {
          v224 = *v222;
          v749 = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&i);
          v3 = v749;
          if ( v749 < 0 )
            goto LABEL_288;
          v749 = RtlULongLongAdd(i, v224, (__int64 *)&i);
          v3 = v749;
          if ( v749 < 0 )
            goto LABEL_288;
          v222 = (unsigned int *)i;
          v223 = v225 + 1;
        }
        v749 = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&i);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_288;
        v758 = v226;
        LODWORD(dwBytes) = 4;
        v749 = RtlUIntAdd(4u, v785, (int *)&dwBytes);
        v3 = v749;
        if ( v749 < 0 )
          goto LABEL_269;
        v749 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        v3 = v749;
        if ( v749 < 0
          || (v749 = RtlUIntAdd(dwBytes, (int)v766, (int *)&dwBytes), v3 = v749, v749 < 0)
          || (v749 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v749, v749 < 0)
          || (v749 = RtlUIntAdd(dwBytes, v229, (int *)&dwBytes), v3 = v749, v749 < 0) )
        {
LABEL_269:
          if ( v3 < 0 )
          {
LABEL_288:
            v199 = (unsigned int *)v796;
            goto LABEL_428;
          }
        }
        else
        {
          v228 = dwBytes;
        }
        v758 = v227;
        if ( v228 > 0x400000 )
        {
          v3 = -2147418113;
          goto LABEL_287;
        }
        LODWORD(v752) = v228;
        v230 = v228;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, v230);
        v233 = 0LL;
        if ( v232 )
          v233 = (size_t)v232;
        pcchLength = v233;
        v3 = v232 != 0LL ? 0x10000000 : -805306345;
        v749 = v3;
        if ( !v232 )
          goto LABEL_288;
        phModule = 0LL;
        v794 = 0LL;
        v795 = 0LL;
        if ( !v758 || !v233 )
        {
          v3 = -2147024809;
          goto LABEL_287;
        }
        LODWORD(v795) = (_DWORD)v757;
        *(_QWORD *)((char *)&v795 + 4) = (unsigned int)v752;
        *(_QWORD *)&v794 = v758;
        *((_QWORD *)&v794 + 1) = v233;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (v235 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v236 = ((__int64 (__fastcall *)(__int64, __int128 *))v235)(134LL, &v794);
          v3 = v236 | 0x10000000;
          v749 = v236 | 0x10000000;
          if ( v236 >= 0 )
          {
            v237 = DWORD1(v795);
            goto LABEL_294;
          }
        }
        else
        {
          v234 = GetLastError();
          v749 = v234;
          v3 = v234;
          if ( v234 > 0 )
          {
            v3 = (unsigned __int16)v234 | 0x80070000;
            v749 = v3;
          }
          if ( v3 >= 0 )
          {
            v3 = -2147467259;
            v749 = -2147467259;
          }
        }
        if ( v3 == -805306333 )
        {
          v3 = -2147024774;
          goto LABEL_287;
        }
        if ( v3 < 0 )
          goto LABEL_288;
        v237 = v752;
LABEL_294:
        v757 = (void *)pcchLength;
        i = 0LL;
        v750 = 0;
        if ( v237 < 4 )
        {
LABEL_295:
          v3 = -805306306;
          goto LABEL_287;
        }
        v238 = (void *)*(unsigned int *)pcchLength;
        LODWORD(v766) = *(_DWORD *)pcchLength;
        v239 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v757);
        if ( v239 < 0 )
          goto LABEL_352;
        v239 = RtlUIntAdd(0, 4, (int *)&v750);
        if ( v239 < 0 )
          goto LABEL_352;
        if ( v240 - v750 < (unsigned int)v238 )
          goto LABEL_295;
        dwBytes = (SIZE_T)v757;
        Src = v238;
        v239 = RtlULongLongAdd((unsigned __int64)v757, (unsigned int)v238, (__int64 *)&v757);
        if ( v239 < 0 )
          goto LABEL_352;
        v239 = RtlUIntAdd(v750, (int)v238, (int *)&v750);
        if ( v239 < 0 )
          goto LABEL_352;
        if ( v241 - v750 < 4 )
          goto LABEL_295;
        LODWORD(v799) = *(_DWORD *)v757;
        v239 = RtlULongLongAdd((unsigned __int64)v757, 4LL, (__int64 *)&v757);
        if ( v239 < 0 )
          goto LABEL_352;
        v239 = RtlUIntAdd(v750, 4, (int *)&v750);
        if ( v239 < 0 )
          goto LABEL_352;
        if ( v242 - v750 < (unsigned int)v243 )
          goto LABEL_295;
        v755 = v757;
        Size = v243;
        v239 = RtlULongLongAdd((unsigned __int64)v757, (unsigned int)v243, (__int64 *)&v757);
        if ( v239 < 0 )
          goto LABEL_352;
        v239 = RtlUIntAdd(v750, v244, (int *)&v750);
        if ( v239 < 0 )
          goto LABEL_352;
        if ( v245 - v750 < 4 )
          goto LABEL_295;
        LODWORD(v752) = *(_DWORD *)v757;
        v239 = RtlULongLongAdd((unsigned __int64)v757, 4LL, (__int64 *)&v757);
        if ( v239 < 0 )
          goto LABEL_352;
        v239 = RtlUIntAdd(v750, 4, (int *)&v750);
        if ( v239 < 0 )
          goto LABEL_352;
        if ( v246 - v750 < v247 )
          goto LABEL_295;
        v239 = RtlUIntAdd(v750, v247, (int *)&v750);
        if ( v239 < 0 )
        {
LABEL_352:
          v199 = (unsigned int *)v796;
          goto LABEL_353;
        }
        if ( v248 != v750 || (unsigned int)(v249 + v250 + (_DWORD)v238) + 12LL != v248 )
          goto LABEL_295;
        v251 = GetProcessHeap();
        v252 = HeapAlloc(v251, 8u, 0x30uLL);
        v253 = 0LL;
        if ( v252 )
          v253 = v252;
        v798 = v253;
        v764 = 0LL;
        v239 = v252 == 0LL ? 0xC0000017 : 0;
        if ( !v252 )
          goto LABEL_320;
        v254 = (const void *)dwBytes;
        if ( dwBytes )
        {
          *v253 = (_DWORD)v766;
          v255 = GetProcessHeap();
          v256 = HeapAlloc(v255, 8u, (SIZE_T)Src);
          if ( !v256 )
          {
            v239 = -1073741801;
LABEL_320:
            v199 = (unsigned int *)v796;
LABEL_321:
            v257 = v798;
            if ( v798 )
            {
              Src = (void *)*((_QWORD *)v798 + 1);
              if ( Src )
              {
                v258 = GetProcessHeap();
                HeapFree(v258, 0, Src);
                v257 = v798;
                *((_QWORD *)v798 + 1) = 0LL;
              }
              Src = (void *)*((_QWORD *)v257 + 3);
              if ( Src )
              {
                v259 = GetProcessHeap();
                HeapFree(v259, 0, Src);
                v257 = v798;
                *((_QWORD *)v798 + 3) = 0LL;
              }
              Src = (void *)*((_QWORD *)v257 + 5);
              if ( Src )
              {
                v260 = GetProcessHeap();
                HeapFree(v260, 0, Src);
                *((_QWORD *)v798 + 5) = 0LL;
              }
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v798);
            }
            v262 = 0LL;
            goto LABEL_330;
          }
          *((_QWORD *)v798 + 1) = v256;
          v239 = 0;
          memcpy_0(v256, v254, (size_t)Src);
          v199 = (unsigned int *)v796;
          v253 = v798;
          v763 = v4;
          v760 = v7;
        }
        else
        {
          v199 = (unsigned int *)v796;
          *v253 = 0;
          *((_QWORD *)v253 + 1) = 0LL;
        }
        if ( v755 )
        {
          v253[4] = v799;
          v264 = GetProcessHeap();
          v265 = HeapAlloc(v264, 8u, Size);
          if ( !v265 )
          {
LABEL_340:
            v239 = -1073741801;
            goto LABEL_321;
          }
          *((_QWORD *)v798 + 3) = v265;
          v239 = 0;
          memcpy_0(v265, v755, Size);
          v253 = v798;
          v796 = v199;
          v763 = v4;
          v760 = v7;
        }
        else
        {
          v253[4] = 0;
          *((_QWORD *)v253 + 3) = 0LL;
        }
        if ( v757 )
        {
          v266 = (unsigned int)v752;
          v253[8] = v752;
          v267 = v266;
          Src = (void *)v266;
          v268 = GetProcessHeap();
          v269 = HeapAlloc(v268, 8u, v267);
          if ( !v269 )
            goto LABEL_340;
          *((_QWORD *)v798 + 5) = v269;
          v239 = 0;
          memcpy_0(v269, v757, (size_t)Src);
          v253 = v798;
          v796 = v199;
          v763 = v4;
          v760 = v7;
        }
        else
        {
          v253[8] = 0;
          *((_QWORD *)v253 + 5) = 0LL;
        }
        v262 = (void **)v253;
        i = (size_t)v253;
LABEL_330:
        if ( v239 >= 0 )
        {
          v263 = v262;
          v764 = v262;
          goto LABEL_354;
        }
        v764 = 0LL;
        v263 = 0LL;
        if ( !v262 )
        {
LABEL_354:
          v3 = v239 | 0x10000000;
          v749 = v3;
          if ( v3 < 0 )
            goto LABEL_428;
          if ( !v263 || (v755 = v263[1]) == 0LL || !*(_DWORD *)v263 )
          {
            v3 = -805306355;
            goto LABEL_357;
          }
          v799 = *(unsigned int *)v263 - 8LL;
          v274 = v799;
          v275 = (char *)DirectUI::HAlloc((DirectUI *)v799);
          Size = (SIZE_T)v275;
          v277 = (DirectUI *)v275;
          if ( !v275 )
            goto LABEL_386;
          v278 = (unsigned __int8 *)v755;
          v798 = (LPVOID)0x7F1137FAB69605ELL;
          LOBYTE(v276) = 0;
          LOBYTE(v754) = 0;
          i = (size_t)v755;
          Src = v275;
          LODWORD(dwBytes) = 0;
          v279 = v274 & 7;
          if ( (v274 & 7) != 0 )
          {
            v280 = 0;
            LODWORD(v752) = 0;
            v281 = v771;
            v282 = 0;
            v283 = v797;
            v284 = v764;
            while ( 1 )
            {
              v285 = *v278++;
              if ( v280 >= 4 )
              {
                v286 = dwBytes;
                v282 |= v285 << v281;
              }
              else
              {
                v286 = (v285 << (v281 - 32)) | dwBytes;
                LODWORD(dwBytes) = v286;
              }
              v281 -= 8;
              v287 = v752 + 1;
              LODWORD(v752) = v287;
              if ( v287 >= v279 )
                break;
              v280 = v287;
            }
            v288 = dwBytes;
            v289 = v286 ^ 0x92F65A5;
            i = (size_t)v278;
            v276 = v282;
            v290 = (size_t)v278;
            v291 = v282;
            v277 = (DirectUI *)Size;
            v292 = v291 ^ 0x699A899C;
            LODWORD(v757) = v292;
            LODWORD(v752) = 0;
            v293 = v286 ^ 0x92F65A5;
            do
            {
              v797 = v283;
              i = (size_t)Src + 1;
              if ( (int)v752 >= 4 )
              {
                v294 = ((_DWORD)v757 << 8) | ((unsigned int)v757 >> 24);
                LODWORD(v757) = v294;
              }
              else
              {
                v293 = (v293 << 8) | HIBYTE(v293);
                LOBYTE(v294) = v293;
              }
              *(_BYTE *)Src = v294;
              LODWORD(v752) = v752 + 1;
              v283 = v797;
              Src = (void *)i;
            }
            while ( (int)v752 < v279 );
            v750 = v276;
            v275 = (char *)i;
            LOBYTE(v276) = v754;
            v0 = 0;
            LODWORD(dwBytes) = v288;
            i = v290;
            v764 = v284;
            v796 = v199;
            v760 = v7;
            v763 = v4;
            if ( (unsigned int)v279 <= 4 )
            {
              LODWORD(v752) = 0;
              if ( (unsigned int)v279 < 4 )
                v289 = v289 >> (8 * (4 - v279)) << (8 * (4 - v279));
            }
            else
            {
              LODWORD(v752) = v292 >> (8 * (8 - v279)) << (8 * (8 - v279));
            }
          }
          else
          {
            v750 = -1;
            v289 = 0;
            LODWORD(v752) = 0;
          }
          Src = (void *)(v799 >> 3);
          if ( v799 >> 3 )
          {
            v295 = HIDWORD(v798);
            v296 = v275 + 7;
            v297 = v752;
            LODWORD(v276) = dwBytes;
            v298 = v750;
            v299 = (char *)Src;
            LODWORD(v757) = 24670;
            v300 = WORD2(v798);
            v301 = (unsigned __int8 *)(i + 2);
            LODWORD(v766) = WORD2(v798);
            do
            {
              v302 = v301[1] | ((*v301 | ((*(v301 - 1) | (*(v301 - 2) << 8)) << 8)) << 8);
              v303 = v302 ^ v289;
              v304 = v301[4] | ((v301[3] | (v301[2] << 8)) << 8);
              v305 = v301[5];
              Src = v301 + 8;
              v306 = v305 | (v304 << 8);
              v307 = v303 ^ v306 ^ v297 ^ v295 ^ 0xAB69605E;
              v308 = (__ROR4__(v307, 22) + v300 * __ROR4__(v307 + 1419157410, 27)) ^ v303;
              v309 = (WORD1(v798) * __ROR4__(v308 + v295, 9) - __ROR4__(v308, 30)) ^ v307;
              v310 = ((_DWORD)v757 * (v309 - v300) - (v309 >> 13)) ^ v308;
              v311 = (HIWORD(v798) * __ROR4__(WORD1(v798) ^ v310, 26) - __ROR4__(v310, 30)) ^ v309;
              v312 = (v295 - (v311 ^ 0xAB69605E)) ^ v310;
              v313 = (WORD1(v798) * (v300 ^ v312)) ^ __ROR4__(v312, 6) ^ v311;
              v314 = (__ROR4__(v313, 30) + (_DWORD)v757 * __ROR4__(v313 + v295, 15)) ^ v312;
              v315 = (HIWORD(v798) * __ROR4__(v314 + 1419157410, 14) - __ROR4__(v314, 24)) ^ v313;
              v316 = __ROR4__(v315, 10) ^ (v300 * __ROR4__(v315 ^ 0xAB69605E, 12)) ^ v314;
              v317 = (v316 >> 10) ^ (WORD1(v798) * (v316 ^ HIWORD(v798))) ^ v315;
              v318 = (HIWORD(v798) * ((_DWORD)v757 + __ROR4__(~v317, 5))) ^ v316;
              v319 = v317 ^ (v318 - HIWORD(v798)) ^ 0xAB69605E;
              v320 = ((v319 >> 2) + v300 * __ROR4__(v319 ^ HIWORD(v798), 30)) ^ v318;
              v321 = (__ROR4__(v320, 25) + WORD1(v798) * __ROR4__(v320 - v295, 6)) ^ v319;
              v322 = ((_DWORD)v757 * (v300 ^ v321) + __ROR4__(v321, 9)) ^ v320;
              v323 = (__ROR4__(v322, 25) + HIWORD(v798) * __ROR4__(WORD1(v798) ^ v322, 27)) ^ v321;
              v324 = v295 ^ v322 ^ v323 ^ 0xAB69605E;
              v325 = (v300 * (__ROR4__(v324, 3) - WORD1(v798))) ^ v323;
              v326 = ((_DWORD)v757 * __ROR4__(v325 - v295, 1) - __ROR4__(v325, 6)) ^ v324;
              v327 = (__ROR4__(v326, 18) + HIWORD(v798) * __ROR4__(v326 - 1419157410, 29)) ^ v325;
              v328 = (v300 * __ROR4__(v327 - 1419157410, 17) - __ROR4__(v327, 14)) ^ v326;
              v329 = (v328 >> 3) ^ (WORD1(v798) * ((unsigned int)v757 ^ v328)) ^ v327;
              v330 = __ROR4__(v329, 30);
              v331 = __ROR4__(v295 ^ v329, 28);
              v297 = v298 ^ v329;
              v298 = v306;
              v289 = v276 ^ v328 ^ v330 ^ ((_DWORD)v757 * v331);
              *(v296 - 4) = v289;
              *v296 = v297;
              v296 += 8;
              v276 = v302;
              *(v296 - 13) = BYTE1(v289);
              *(v296 - 9) = BYTE1(v297);
              v301 = (unsigned __int8 *)Src;
              *(v296 - 14) = (unsigned __int16)(v289 >> 8) >> 8;
              *(v296 - 10) = (unsigned __int16)(v297 >> 8) >> 8;
              *(v296 - 15) = __ROR4__((((v289 >> 8) | (v289 << 24)) >> 8) | (((v289 >> 8) | (v289 << 24)) << 24), 8);
              v300 = (int)v766;
              *(v296 - 11) = __ROR4__((((v297 >> 8) | (v297 << 24)) >> 8) | (((v297 >> 8) | (v297 << 24)) << 24), 8);
              --v299;
            }
            while ( v299 );
            LOBYTE(v276) = v754;
            v4 = v763;
            v0 = 0;
            v7 = v760;
            v199 = (unsigned int *)v796;
            v277 = (DirectUI *)Size;
          }
          for ( j = 0LL; j < v799; ++j )
            LOBYTE(v276) = *((_BYTE *)v277 + j) ^ v276;
          v798 = v758;
          v333 = v764;
          v760 = v797;
          if ( (unsigned __int8)v276 != *(_QWORD *)((char *)v755 + v799) )
          {
            DirectUI::HFree(v277, (void *)v276);
LABEL_386:
            v3 = -805306367;
            v759 = 0LL;
            v749 = -805306367;
            goto LABEL_428;
          }
          LODWORD(dwBytes) = 0;
          i = (size_t)v277;
          if ( (unsigned int)v799 < 4 )
          {
            v797 = v760;
            v758 = v798;
LABEL_424:
            v764 = v333;
            v759 = v277;
LABEL_425:
            v213 = -1073741762;
            goto LABEL_242;
          }
          LODWORD(v766) = *(_DWORD *)v277;
          v213 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (__int64 *)&i);
          v797 = v760;
          v759 = v334;
          v764 = v335;
          v758 = v798;
          if ( v213 < 0 )
            goto LABEL_242;
          v213 = RtlUIntAdd(0, 4, (int *)&dwBytes);
          v758 = v798;
          v759 = v277;
          v764 = v333;
          v797 = v760;
          if ( v213 < 0 )
            goto LABEL_242;
          if ( (unsigned int)(v799 - dwBytes) < 4 )
          {
            v797 = v760;
LABEL_423:
            v758 = v798;
            goto LABEL_424;
          }
          v750 = *(_DWORD *)i;
          v213 = RtlULongLongAdd(i, 4LL, (__int64 *)&i);
          v759 = v336;
          v797 = v760;
          v758 = v798;
          v764 = v337;
          if ( v213 < 0 )
            goto LABEL_242;
          v213 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
          v759 = v277;
          v797 = v760;
          v758 = v798;
          v764 = v333;
          if ( v213 < 0 )
            goto LABEL_242;
          if ( (int)v799 - (int)dwBytes < v750 )
            goto LABEL_422;
          v213 = RtlUIntAdd(dwBytes, v750, (int *)&dwBytes);
          v759 = v277;
          v199 = v338;
          v797 = v760;
          v758 = v798;
          v764 = v333;
          if ( v213 < 0 )
            goto LABEL_242;
          if ( (unsigned __int64)v277 + (unsigned int)v799 < v750 + i
            || (unsigned __int64)v277 + (unsigned int)v799 - i - v750 >= 8 )
          {
LABEL_422:
            v199 = v338;
            v797 = v760;
            goto LABEL_423;
          }
          v213 = 0;
          v797 = v760;
          v199 = v338;
          v758 = v798;
          v755 = 0LL;
          Src = 0LL;
          Size = 0LL;
          v799 = 0LL;
          LODWORD(v752) = 0;
          v759 = v277;
          v764 = v333;
          if ( !i )
            goto LABEL_411;
          v757 = (void *)i;
          v213 = RtlULongLongAdd(i, v750, (__int64 *)&Src);
          v759 = v339;
          v764 = v340;
          v797 = v760;
          v758 = v798;
          if ( v213 >= 0 )
          {
            v759 = v339;
            v341 = 4LL;
            v342 = (unsigned __int64)v757;
            v764 = v340;
            v343 = Src;
            v797 = v760;
            v758 = v798;
            while ( v342 < (unsigned __int64)v343 )
            {
              v213 = RtlULongLongAdd(v342, v341, (__int64 *)&Size);
              if ( v213 < 0 )
                goto LABEL_419;
              if ( Size > v345 )
                goto LABEL_409;
              v347 = *v344;
              LODWORD(v757) = 0;
              v213 = RtlUIntAdd(v346, v347, (int *)&v757);
              if ( v213 < 0 )
                goto LABEL_242;
              v213 = RtlULongLongAdd(v348, (unsigned int)v757, (__int64 *)&v799);
              if ( v213 < 0 )
                goto LABEL_419;
              v342 = v799;
              if ( v799 > (unsigned __int64)v343 )
                goto LABEL_409;
              LODWORD(v752) = v752 + 1;
            }
            if ( (void *)v342 != v343 )
            {
LABEL_409:
              v213 = -1073741811;
              goto LABEL_242;
            }
LABEL_411:
            v349 = v750;
            if ( v750 )
            {
              v350 = GetProcessHeap();
              v755 = HeapAlloc(v350, 8u, v750);
              v351 = v755;
              if ( !v755 )
              {
                v213 = -1073741801;
                goto LABEL_419;
              }
              v349 = v750;
              v213 = 0;
            }
            else
            {
              v351 = 0LL;
            }
            if ( i )
              memcpy_0(v351, (const void *)i, v349);
            v776[1] = v755;
            v776[0] = (LPVOID)__PAIR64__(v750, v752);
LABEL_419:
            if ( v213 < 0 || (_DWORD)v766 == LODWORD(v776[0]) )
              goto LABEL_242;
            goto LABEL_425;
          }
LABEL_242:
          v3 = v213 | 0x10000000;
LABEL_357:
          v749 = v3;
          goto LABEL_428;
        }
        Src = v262[1];
        if ( Src )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, Src);
          v262 = (void **)i;
          *(_QWORD *)(i + 8) = 0LL;
        }
        Src = v262[3];
        if ( Src )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, Src);
          v262 = (void **)i;
          *(_QWORD *)(i + 24) = 0LL;
        }
        Src = v262[5];
        if ( Src )
        {
          v272 = GetProcessHeap();
          HeapFree(v272, 0, Src);
          *(_QWORD *)(i + 40) = 0LL;
        }
        v273 = GetProcessHeap();
        HeapFree(v273, 0, (LPVOID)i);
        v764 = 0LL;
LABEL_353:
        v263 = 0LL;
        goto LABEL_354;
      }
      v180 = 0LL;
LABEL_203:
      v101 = v180;
      i = 0LL;
      goto LABEL_204;
    }
    v104 = (v775 + 7) & 0xFFFFFFF8;
    if ( v104 < v775 )
    {
      v3 = -805306219;
      goto LABEL_49;
    }
    v775 = (v775 + 7) & 0xFFFFFFF8;
    v105 = v104;
    v106 = GetProcessHeap();
    v107 = (char *)HeapAlloc(v106, 8u, v105);
    v108 = v107;
    if ( v107 )
    {
      *(_DWORD *)v107 = lpMem[0];
      i = (size_t)v107;
      v103 = RtlULongLongAdd((unsigned __int64)v107, 4LL, (__int64 *)&i);
      if ( v103 >= 0 )
      {
        v110 = i;
        *(_DWORD *)i = HIDWORD(lpMem[0]);
        v103 = RtlULongLongAdd(v110, v109, (__int64 *)&i);
        if ( v103 >= 0 )
        {
          *(_QWORD *)&v108[v775 - 8] = Src;
          memcpy_0((void *)i, lpMem[1], HIDWORD(lpMem[0]));
          v102 = v775;
          LODWORD(v755) = v775;
          v797 = v108;
LABEL_159:
          v101 = 0LL;
          v763 = v4;
          v760 = v7;
          goto LABEL_160;
        }
      }
      v111 = GetProcessHeap();
      HeapFree(v111, 0, v108);
    }
    else
    {
      v103 = -1073741801;
    }
    v102 = 0;
    goto LABEL_159;
  }
  v3 = -2147024882;
LABEL_902:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v777);
  if ( v3 >= 0 && v1 == 4 )
    v0 = *v788;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v788);
  return v0 == 1;
}
