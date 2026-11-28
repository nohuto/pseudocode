/*
 * XREFs of ?ShouldShowStoreVerbs@@YA_NXZ @ 0x18020554C
 * Callers:
 *     ?IsStoreAvailable@@YA_NXZ @ 0x1802A7418 (-IsStoreAvailable@@YA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180118C8C (StringCchLengthW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1801AD94C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool ShouldShowStoreVerbs(void)
{
  int *v0; // rbx
  int v1; // esi
  unsigned int v2; // edi
  HLOCAL v3; // rax
  int v4; // r14d
  void *v5; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  unsigned int *v8; // r11
  void *v9; // r12
  HANDLE v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // eax
  int v16; // r9d
  unsigned int v17; // r10d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // r9d
  int v28; // eax
  int v29; // r9d
  unsigned int v30; // r14d
  HANDLE v31; // rax
  void *v32; // rax
  int v33; // eax
  unsigned int v34; // r11d
  _DWORD *v35; // r9
  int v36; // r10d
  _DWORD *v37; // rax
  unsigned int v38; // r11d
  int *v39; // r9
  unsigned int v40; // eax
  unsigned __int64 v41; // r9
  _DWORD *v42; // r9
  size_t v43; // r10
  unsigned int v44; // eax
  HANDLE v45; // rax
  HANDLE v46; // rax
  HANDLE v47; // rax
  HANDLE v48; // rax
  unsigned int *v49; // r15
  HANDLE v50; // rax
  _OWORD *v51; // rax
  void *v52; // r12
  HANDLE v53; // rax
  unsigned int *v54; // rax
  int v55; // eax
  int v56; // r9d
  int v57; // r10d
  int v58; // eax
  int v59; // r9d
  int v60; // r10d
  int v61; // eax
  int v62; // r10d
  unsigned int v63; // ebx
  HANDLE v64; // rax
  LPVOID v65; // rax
  int v66; // eax
  unsigned int v67; // r11d
  int *v68; // r9
  unsigned __int64 v69; // r9
  unsigned int *v70; // r9
  unsigned int v71; // r10d
  int v72; // eax
  size_t v73; // rdx
  int v74; // r11d
  int *v75; // r9
  unsigned int v76; // r10d
  int v77; // edx
  unsigned __int64 v78; // r9
  int v79; // r10d
  _DWORD *v80; // r9
  SIZE_T *v81; // rax
  SIZE_T v82; // rcx
  unsigned int v83; // r11d
  unsigned int v84; // eax
  int v85; // eax
  int *v86; // r9
  int v87; // edx
  unsigned __int64 v88; // r9
  _DWORD *v89; // r9
  __int64 v90; // r10
  void *v91; // rcx
  int v92; // eax
  unsigned int v93; // r10d
  unsigned int v94; // r11d
  unsigned int v95; // r10d
  int *v96; // r9
  unsigned int v97; // r10d
  int v98; // edx
  unsigned __int64 v99; // r9
  int v100; // r10d
  unsigned int *v101; // r9
  _DWORD *v102; // rax
  int *v103; // r9
  unsigned int v104; // r10d
  unsigned __int64 v105; // r9
  int v106; // r10d
  int v107; // eax
  unsigned int *v108; // r9
  unsigned int *v109; // rax
  unsigned int v110; // ecx
  unsigned int v111; // r9d
  unsigned int v112; // r10d
  unsigned int v113; // r10d
  unsigned int v114; // r10d
  unsigned int v115; // r10d
  unsigned int *v116; // r13
  unsigned int v117; // r9d
  int v118; // r14d
  unsigned int v119; // ecx
  unsigned int v120; // r14d
  HANDLE v121; // rax
  _DWORD *v122; // rax
  int v123; // eax
  unsigned int v124; // r10d
  size_t v125; // rcx
  void *v126; // rcx
  int v127; // eax
  size_t v128; // r9
  HANDLE v129; // rax
  unsigned __int8 *v130; // r14
  unsigned __int64 v131; // rcx
  char v132; // al
  unsigned int v133; // ecx
  int v134; // r8d
  size_t v135; // rax
  unsigned __int8 *v136; // r9
  unsigned int v137; // edx
  int v138; // r10d
  int v139; // r8d
  char v140; // r13
  int v141; // eax
  int v142; // edx
  int v143; // ecx
  signed int v144; // edx
  unsigned int v145; // r8d
  unsigned int v146; // edi
  unsigned int v147; // ebx
  int v148; // esi
  char v149; // cl
  size_t v150; // r14
  _BYTE *v151; // r15
  int v152; // r12d
  int v153; // esi
  int v154; // ebx
  SIZE_T v155; // r13
  unsigned __int8 *v156; // rcx
  int v157; // r10d
  int v158; // r9d
  int v159; // r8d
  int v160; // edx
  int v161; // r8d
  int v162; // edx
  int v163; // r8d
  unsigned int v164; // edx
  int v165; // r8d
  int v166; // edx
  int v167; // r8d
  int v168; // edx
  int v169; // r8d
  int v170; // edx
  unsigned int v171; // r8d
  unsigned int v172; // edx
  int v173; // r8d
  int v174; // edx
  int v175; // r8d
  int v176; // edx
  int v177; // r8d
  int v178; // edx
  int v179; // r8d
  int v180; // edx
  unsigned int v181; // r8d
  int v182; // edx
  int v183; // r8d
  unsigned int v184; // edx
  unsigned int v185; // r8d
  unsigned int v186; // ecx
  unsigned int v187; // edx
  int v188; // r8d
  int v189; // eax
  HANDLE v190; // rax
  LPVOID v191; // rcx
  size_t v192; // rax
  signed int v193; // r14d
  size_t v194; // r14
  HANDLE v195; // rax
  void *v196; // rax
  HANDLE v197; // rax
  LPVOID v198; // rax
  size_t v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  unsigned int *v204; // rax
  HANDLE v205; // rax
  _QWORD *v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  LPVOID v211; // rax
  _OWORD *v212; // rcx
  HANDLE v213; // rax
  LPVOID v214; // rax
  size_t v215; // rdx
  int v216; // edx
  int v217; // ecx
  int v218; // r14d
  unsigned int v219; // r14d
  HANDLE v220; // rax
  _DWORD *v221; // rax
  int v222; // eax
  void *v223; // rcx
  void *v224; // rcx
  int v225; // eax
  void *v226; // r9
  void *v227; // rcx
  int v228; // eax
  void *v229; // r9
  HANDLE v230; // rax
  int v231; // eax
  void *v232; // r10
  void *v233; // r11
  int v234; // r9d
  unsigned int v235; // ecx
  void *v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  HANDLE v240; // rax
  HANDLE v241; // rax
  void *v242; // r13
  HANDLE v243; // rax
  void *v244; // r13
  HANDLE v245; // rax
  _QWORD *v246; // r13
  HANDLE v247; // rax
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  void *v251; // r13
  HANDLE v252; // rax
  void *v253; // r10
  void *v254; // r11
  void *v255; // r14
  unsigned int v256; // r9d
  _DWORD *v257; // rcx
  int v258; // r11d
  int v259; // eax
  void *v260; // r10
  _DWORD *v261; // rcx
  int v262; // r9d
  int v263; // r11d
  int v264; // eax
  void *v265; // r10
  int v266; // ecx
  void *v267; // r10
  int v268; // r9d
  unsigned int v269; // eax
  unsigned int v270; // r14d
  HANDLE v271; // rax
  LPVOID v272; // rax
  void *v273; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v276; // eax
  unsigned int v277; // r9d
  int v278; // eax
  signed int v279; // r14d
  int v280; // r9d
  SIZE_T v281; // r10
  int v282; // r10d
  int v283; // r9d
  int v284; // r9d
  SIZE_T v285; // r11
  int v286; // r11d
  int v287; // r9d
  int v288; // r9d
  unsigned int v289; // r10d
  int v290; // r9d
  int v291; // r10d
  int v292; // r11d
  HANDLE v293; // rax
  void *v294; // rax
  _DWORD *v295; // rcx
  HANDLE v296; // rax
  void *v297; // rcx
  HANDLE v298; // rax
  void *v299; // rcx
  size_t v300; // rax
  unsigned int v301; // r14d
  HANDLE v302; // rax
  void *v303; // rcx
  _QWORD *v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  HANDLE v307; // rax
  HANDLE v308; // rax
  unsigned int *v309; // rax
  unsigned int *v310; // r9
  HANDLE v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  char v315; // r14
  DirectUI *v316; // rax
  unsigned __int64 v317; // rdx
  DirectUI *v318; // r10
  char *v319; // rcx
  size_t v320; // r8
  char v321; // cl
  void *v322; // rax
  void *v323; // r9
  unsigned __int8 *v324; // rsi
  int v325; // r14d
  int v326; // ecx
  int v327; // edi
  unsigned int v328; // r14d
  int v329; // ebx
  unsigned int v330; // r11d
  int v331; // ecx
  int v332; // r9d
  int v333; // r13d
  _BYTE *v334; // r12
  unsigned int v335; // edi
  unsigned __int8 *v336; // r15
  int v337; // ebx
  size_t v338; // rdx
  int v339; // r11d
  int v340; // r10d
  int v341; // eax
  int v342; // r11d
  int v343; // r14d
  int v344; // r10d
  unsigned int v345; // r8d
  int v346; // r14d
  unsigned int v347; // r8d
  int v348; // r14d
  int v349; // r8d
  unsigned int v350; // r14d
  int v351; // r8d
  int v352; // r14d
  int v353; // r8d
  unsigned int v354; // r14d
  int v355; // r8d
  int v356; // r14d
  unsigned int v357; // edi
  int v358; // r14d
  int v359; // edi
  int v360; // r14d
  int v361; // edi
  unsigned int v362; // r8d
  int v363; // edi
  int v364; // r8d
  int v365; // edi
  unsigned int v366; // r8d
  int v367; // edi
  int v368; // eax
  int v369; // r14d
  unsigned __int64 v370; // rax
  void *v371; // r9
  int v372; // r14d
  void *v373; // r10
  void *v374; // r9
  void *v375; // r10
  void *v376; // r9
  void *v377; // r9
  void *v378; // r10
  size_t v379; // r10
  size_t v380; // r9
  int *v381; // r9
  SIZE_T v382; // r10
  int v383; // edx
  unsigned __int64 v384; // r9
  unsigned int v385; // ecx
  HANDLE v386; // rax
  void *v387; // r9
  int v388; // r9d
  int v389; // r10d
  int *v390; // r14
  size_t v391; // rcx
  int v392; // r9d
  unsigned int v393; // r10d
  int v394; // r9d
  int v395; // r9d
  size_t *v396; // rax
  size_t v397; // rcx
  unsigned int v398; // r9d
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r9d
  int v402; // r10d
  _DWORD *v403; // rax
  _DWORD *v404; // rcx
  unsigned int v405; // r9d
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  __int64 v409; // r10
  size_t v410; // rax
  size_t v411; // rcx
  unsigned int v412; // r9d
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  int v416; // r10d
  _DWORD *v417; // rax
  size_t v418; // rcx
  unsigned int v419; // r9d
  int v420; // r11d
  int v421; // eax
  int v422; // r11d
  int *v423; // rax
  unsigned int v424; // ebx
  int v425; // eax
  int v426; // r9d
  _DWORD *v427; // r10
  _DWORD *v428; // rax
  unsigned int v429; // r10d
  unsigned int v430; // eax
  int *v431; // r11
  int v432; // edx
  unsigned __int64 v433; // r11
  int v434; // eax
  unsigned int v435; // r9d
  unsigned int *v436; // r11
  unsigned int v437; // r9d
  int *v438; // r10
  int v439; // edx
  unsigned __int64 v440; // r10
  int v441; // r11d
  int v442; // eax
  unsigned int *v443; // r10
  unsigned int v444; // r9d
  int *v445; // r10
  int v446; // edx
  unsigned __int64 v447; // r10
  int v448; // r11d
  int v449; // eax
  _DWORD *v450; // r10
  _QWORD *v451; // rax
  size_t v452; // rcx
  unsigned int v453; // ecx
  unsigned int v454; // r9d
  unsigned int *v455; // r13
  int v456; // ebx
  unsigned int v457; // r9d
  unsigned int v458; // ecx
  unsigned int v459; // ebx
  HANDLE v460; // rax
  _DWORD *v461; // rax
  int v462; // eax
  unsigned int v463; // r10d
  SIZE_T v464; // rcx
  LPVOID v465; // rcx
  int v466; // eax
  SIZE_T v467; // r9
  HANDLE v468; // rax
  int v469; // ebx
  unsigned __int8 *v470; // rbx
  unsigned __int64 v471; // rcx
  char v472; // al
  int v473; // r8d
  size_t v474; // rax
  unsigned __int8 *v475; // r9
  unsigned int v476; // edx
  int v477; // r10d
  int v478; // r8d
  char v479; // dl
  unsigned int v480; // r14d
  int v481; // eax
  int v482; // ecx
  int v483; // esi
  unsigned int v484; // r8d
  unsigned int v485; // edi
  unsigned int v486; // r13d
  char v487; // cl
  SIZE_T v488; // rbx
  _BYTE *v489; // r14
  int v490; // r15d
  int v491; // esi
  int v492; // r13d
  size_t v493; // rbx
  unsigned __int8 *v494; // rcx
  int v495; // r10d
  int v496; // r9d
  int v497; // r8d
  int v498; // edx
  int v499; // r8d
  int v500; // edx
  int v501; // r8d
  unsigned int v502; // edx
  int v503; // r8d
  int v504; // edx
  int v505; // r8d
  int v506; // edx
  int v507; // r8d
  int v508; // edx
  unsigned int v509; // r8d
  unsigned int v510; // edx
  int v511; // r8d
  int v512; // edx
  int v513; // r8d
  int v514; // edx
  int v515; // r8d
  int v516; // edx
  int v517; // r8d
  int v518; // edx
  unsigned int v519; // r8d
  int v520; // edx
  int v521; // eax
  unsigned int v522; // edx
  unsigned int v523; // r8d
  unsigned int v524; // ecx
  unsigned int v525; // edx
  int v526; // r8d
  int v527; // eax
  HANDLE v528; // rax
  LPVOID v529; // rdi
  size_t v530; // rax
  signed int v531; // ebx
  size_t v532; // rbx
  size_t v533; // rdi
  HANDLE v534; // rax
  void *v535; // rax
  void *v536; // rdi
  size_t v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  unsigned int *v542; // rax
  HANDLE v543; // rax
  _QWORD *v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  int v549; // edx
  int v550; // ecx
  int v551; // ebx
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  LPVOID v555; // rax
  size_t v556; // rdx
  unsigned int v557; // ebx
  HANDLE v558; // rax
  _DWORD *v559; // rax
  int v560; // eax
  void *v561; // rcx
  LPVOID v562; // rcx
  int v563; // eax
  void *v564; // r9
  LPVOID v565; // rcx
  int v566; // eax
  void *v567; // r9
  HANDLE v568; // rax
  int v569; // eax
  void *v570; // r9
  void *v571; // r10
  void *v572; // r11
  unsigned int v573; // ecx
  HANDLE v574; // rax
  void *v575; // rdi
  HANDLE v576; // rax
  void *v577; // rdi
  HANDLE v578; // rax
  void *v579; // rdi
  HANDLE v580; // rax
  HANDLE v581; // rax
  void *v582; // rdi
  HANDLE v583; // rax
  void *v584; // rdi
  HANDLE v585; // rax
  _QWORD *v586; // rdi
  void *v587; // rsi
  HANDLE v588; // rax
  void *v589; // rsi
  HANDLE v590; // rax
  void *v591; // rsi
  HANDLE v592; // rax
  HANDLE v593; // rax
  void *v594; // rdi
  HANDLE v595; // rax
  _DWORD *v596; // rbx
  unsigned int v597; // r9d
  unsigned int v598; // r10d
  _DWORD *v599; // rax
  int v600; // eax
  unsigned int v601; // r9d
  unsigned int v602; // r10d
  int v603; // ebx
  int v604; // eax
  void *v605; // r9
  unsigned int v606; // r10d
  int *v607; // rcx
  int v608; // r11d
  int v609; // eax
  void *v610; // r9
  int *v611; // rcx
  int v612; // r10d
  int v613; // r11d
  int v614; // eax
  void *v615; // r9
  int v616; // ecx
  int v617; // r10d
  void *v618; // r9
  unsigned int v619; // ebx
  HANDLE v620; // rax
  LPVOID v621; // rax
  void *v622; // r11
  signed int v623; // eax
  FARPROC v624; // rax
  int v625; // eax
  unsigned int v626; // r9d
  int v627; // eax
  signed int v628; // ebx
  int v629; // r9d
  SIZE_T v630; // r10
  int v631; // r10d
  int v632; // r9d
  int v633; // r9d
  size_t v634; // r11
  int v635; // r11d
  int v636; // r9d
  int v637; // r9d
  unsigned int v638; // r10d
  int v639; // r9d
  int v640; // r10d
  int v641; // r11d
  HANDLE v642; // rax
  void *v643; // rax
  _DWORD *v644; // rcx
  HANDLE v645; // rax
  void *v646; // rcx
  HANDLE v647; // rax
  void *v648; // rcx
  size_t v649; // rax
  unsigned int v650; // ebx
  HANDLE v651; // rax
  void *v652; // rcx
  _QWORD *v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  unsigned int *v658; // rax
  unsigned int *v659; // r9
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  char v664; // bl
  DirectUI *v665; // rax
  void *v666; // rdx
  DirectUI *v667; // r10
  SIZE_T v668; // rcx
  int v669; // eax
  unsigned __int8 *v670; // r11
  unsigned int v671; // ecx
  void *v672; // r9
  int v673; // ebx
  int v674; // ecx
  signed int v675; // ebx
  _BYTE *v676; // r14
  unsigned int v677; // ebx
  void *v678; // rsi
  unsigned int v679; // r11d
  unsigned int v680; // r10d
  char v681; // al
  bool v682; // cc
  int v683; // r9d
  int v684; // edi
  _BYTE *v685; // r12
  size_t v686; // r13
  unsigned __int8 *v687; // r15
  unsigned int v688; // r14d
  int v689; // r11d
  int v690; // r10d
  int v691; // eax
  int v692; // r11d
  int v693; // ebx
  int v694; // r10d
  unsigned int v695; // r8d
  int v696; // ebx
  unsigned int v697; // r8d
  int v698; // ebx
  int v699; // r8d
  unsigned int v700; // ebx
  int v701; // r8d
  int v702; // ebx
  int v703; // r8d
  unsigned int v704; // ebx
  int v705; // r8d
  int v706; // ebx
  unsigned int v707; // edx
  int v708; // ebx
  int v709; // edx
  int v710; // ebx
  int v711; // edx
  int v712; // r8d
  int v713; // edx
  int v714; // r8d
  int v715; // edx
  unsigned int v716; // r8d
  int v717; // edx
  int v718; // ebx
  int v719; // eax
  size_t i; // rax
  void *v721; // r9
  void *v722; // r10
  void *v723; // r9
  void *v724; // r9
  void *v725; // r10
  void *v726; // r10
  void *v727; // r9
  void *v728; // r8
  void *v729; // rdi
  void *v730; // rcx
  void *v731; // r9
  void *v732; // r10
  SIZE_T v733; // r10
  LPVOID v734; // r9
  int *v735; // r9
  SIZE_T v736; // r10
  int v737; // edx
  unsigned __int64 v738; // r9
  HANDLE v739; // rax
  size_t v740; // rsi
  void *v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  HANDLE v746; // rax
  HANDLE v747; // rax
  int v748; // edi
  bool result; // al
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  char *v751; // [rsp+40h] [rbp-C8h]
  size_t v752; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v753; // [rsp+50h] [rbp-B8h] BYREF
  size_t j; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v755; // [rsp+60h] [rbp-A8h]
  void *lpMem; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v757; // [rsp+70h] [rbp-98h]
  LPVOID v758; // [rsp+78h] [rbp-90h] BYREF
  size_t pcchLength; // [rsp+80h] [rbp-88h] BYREF
  size_t v760; // [rsp+88h] [rbp-80h]
  _DWORD *v761; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v762; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v763; // [rsp+A0h] [rbp-68h]
  size_t v764; // [rsp+A8h] [rbp-60h] BYREF
  void *v765; // [rsp+B0h] [rbp-58h]
  unsigned int v766; // [rsp+B8h] [rbp-50h] BYREF
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  void *v768; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v769; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v770; // [rsp+E0h] [rbp-28h] BYREF
  void *v771; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v772; // [rsp+F0h] [rbp-18h]
  LPVOID v773; // [rsp+F8h] [rbp-10h] BYREF
  size_t v774[2]; // [rsp+100h] [rbp-8h] BYREF
  void *v775; // [rsp+110h] [rbp+8h]
  SIZE_T Size; // [rsp+118h] [rbp+10h] BYREF
  _DWORD *v777; // [rsp+120h] [rbp+18h] BYREF
  int v778; // [rsp+128h] [rbp+20h]
  unsigned int v779; // [rsp+12Ch] [rbp+24h] BYREF
  int v780; // [rsp+130h] [rbp+28h]
  unsigned int v781; // [rsp+134h] [rbp+2Ch] BYREF
  __int128 v782; // [rsp+138h] [rbp+30h]
  LPVOID v783; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v784; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v785; // [rsp+154h] [rbp+4Ch] BYREF
  int v786; // [rsp+158h] [rbp+50h]
  unsigned int v787; // [rsp+15Ch] [rbp+54h] BYREF
  int v788; // [rsp+160h] [rbp+58h]
  int v789; // [rsp+164h] [rbp+5Ch]
  unsigned int v790; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v791; // [rsp+16Ch] [rbp+64h]
  LPVOID v792[2]; // [rsp+170h] [rbp+68h]
  int *v793; // [rsp+180h] [rbp+78h]
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  void *v795; // [rsp+190h] [rbp+88h]
  HMODULE phModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v797; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v798; // [rsp+1B0h] [rbp+A8h]
  __int128 v799; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v800; // [rsp+1D0h] [rbp+C8h]
  LPVOID v801; // [rsp+1F8h] [rbp+F0h] BYREF
  void *v802; // [rsp+200h] [rbp+F8h] BYREF
  SIZE_T v803; // [rsp+208h] [rbp+100h]
  int v804; // [rsp+210h] [rbp+108h]

  v0 = 0LL;
  v804 = 1;
  v1 = 1;
  v772 = 0;
  v2 = 0;
  v793 = 0LL;
  v780 = 0;
  v791 = 0;
  v783 = 0LL;
  v788 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v783, v3);
  v795 = v783;
  if ( !v783 )
  {
    v4 = -2147024882;
    goto LABEL_912;
  }
  LODWORD(v753) = 0;
  v5 = 0LL;
  *(_OWORD *)Src = 0LL;
  v782 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v778 = -1;
  v8 = 0LL;
  v9 = v7;
  v765 = v7;
  v766 = 56;
  v4 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v751) = -1073741801;
    v9 = 0LL;
    goto LABEL_52;
  }
  LODWORD(v764) = 160;
  *v7 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v7[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v7[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v7[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v7[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v7[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v7[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v7[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v7[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v7[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v8 = 0LL;
  v768 = v11;
  v5 = v11;
  if ( !v11 )
  {
    LODWORD(v751) = -1073741801;
    v5 = 0LL;
    v768 = 0LL;
    LODWORD(v762) = 0;
    goto LABEL_52;
  }
  *v11 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v762) = 8;
  v769 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v752) = 0;
  v12 = RtlUIntAdd(4u, 4, (int *)&v752);
  LODWORD(v751) = v12;
  v4 = v12;
  if ( v12 < 0 )
    goto LABEL_52;
  v13 = RtlUIntAdd(0, v752, (int *)&dwBytes);
  v4 = v13 | 0x10000000;
  LODWORD(v751) = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_52;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v14, v764, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v15 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = v15 | 0x10000000;
  LODWORD(v751) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_52;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v17, v16, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v18 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = v18 | 0x10000000;
  LODWORD(v751) = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_52;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v19, v19 + 4, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v20 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = v22 | v20;
  LODWORD(v751) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_51;
  pcchLength = 0LL;
  if ( StringCchLengthW(L"WindowsStore-Verbs-Available", v21, &pcchLength) < 0 )
  {
LABEL_17:
    v4 = -1073741762;
LABEL_50:
    LODWORD(v751) = v4;
    goto LABEL_51;
  }
  LODWORD(v752) = 0;
  LODWORD(v751) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_51;
  v23 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = v23 | 0x10000000;
  LODWORD(v751) = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_51;
  LODWORD(v752) = 0;
  LODWORD(v751) = RtlUIntAdd(v24, v24, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v25 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = v27 | v25;
  LODWORD(v751) = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_52;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v26, v26, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v28 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = v29 | v28;
  LODWORD(v751) = v29 | v28;
  if ( (v29 | v28) < 0 )
    goto LABEL_52;
  HIDWORD(Src[0]) = dwBytes;
  v30 = dwBytes;
  v31 = GetProcessHeap();
  v32 = HeapAlloc(v31, 8u, v30);
  v8 = 0LL;
  if ( !v32 )
  {
    v4 = -1073741801;
LABEL_27:
    LODWORD(v751) = v4;
    goto LABEL_52;
  }
  Src[1] = v32;
  LODWORD(v761) = 0;
  v760 = 0LL;
  LODWORD(Src[0]) = 0;
  pcchLength = (size_t)v32;
  LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v32, 4LL, (__int64 *)&v761);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_51;
  if ( v35 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    goto LABEL_519;
  v37 = v761;
  *v35 = v36;
  *v37 = 0;
  v38 = ++LODWORD(Src[0]);
  LODWORD(v761) = 0;
  v760 = 0LL;
  if ( !v9 )
    goto LABEL_49;
  if ( Src[1] )
  {
    v39 = (int *)Src[1];
    v40 = 0;
    pcchLength = (size_t)Src[1];
    while ( 1 )
    {
      LODWORD(v764) = v40;
      if ( v40 >= v38 )
        break;
      LODWORD(v752) = 0;
      LODWORD(v751) = RtlUIntAdd(4u, *v39, (int *)&v752);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      LODWORD(v751) = RtlULongLongAdd(v41, (unsigned int)v752, (__int64 *)&pcchLength);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      v39 = (int *)pcchLength;
      v40 = v764 + 1;
    }
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v39, 4LL, (__int64 *)&v761);
    v4 = (int)v751;
    if ( (int)v751 >= 0 )
    {
      if ( (char *)v42 + v43 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
        goto LABEL_44;
      *v42 = v43;
      memcpy_0(v761, v9, v43);
      v34 = (unsigned int)Src[0];
      goto LABEL_33;
    }
  }
  else
  {
    LODWORD(v752) = 0;
    LODWORD(v751) = RtlUIntAdd(4u, v764, (int *)&v752);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    v33 = RtlUIntAdd(HIDWORD(Src[0]), v752, (int *)Src + 1);
    v34 = (unsigned int)Src[0];
    v4 = v33;
    LODWORD(v751) = v33;
    if ( v33 >= 0 )
    {
LABEL_33:
      LODWORD(Src[0]) = ++v34;
      goto LABEL_47;
    }
  }
  if ( v4 < 0 )
  {
LABEL_51:
    v8 = 0LL;
    goto LABEL_52;
  }
LABEL_47:
  v44 = 0;
  LODWORD(v761) = 0;
  v760 = 0LL;
  if ( v5 )
  {
    if ( !(_DWORD)v762 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v762 )
  {
LABEL_49:
    v4 = -1073741811;
    goto LABEL_50;
  }
  if ( Src[1] )
  {
    v68 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    while ( 1 )
    {
      LODWORD(v762) = v44;
      if ( v44 >= v34 )
        break;
      LODWORD(v752) = 0;
      LODWORD(v751) = RtlUIntAdd(4u, *v68, (int *)&v752);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      LODWORD(v751) = RtlULongLongAdd(v69, (unsigned int)v752, (__int64 *)&pcchLength);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      v68 = (int *)pcchLength;
      v44 = v762 + 1;
    }
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v761);
    v4 = (int)v751;
    if ( (int)v751 >= 0 )
    {
      if ( (char *)v70 + v71 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
        goto LABEL_44;
      *v70 = v71;
      if ( v5 )
        memcpy_0(v761, v5, v71);
      v67 = (unsigned int)Src[0];
      goto LABEL_78;
    }
  }
  else
  {
    LODWORD(v752) = 0;
    LODWORD(v751) = RtlUIntAdd(4u, v762, (int *)&v752);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    v66 = RtlUIntAdd(HIDWORD(Src[0]), v752, (int *)Src + 1);
    v67 = (unsigned int)Src[0];
    v4 = v66;
    LODWORD(v751) = v66;
    if ( v66 >= 0 )
    {
LABEL_78:
      LODWORD(Src[0]) = ++v67;
      goto LABEL_90;
    }
  }
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_90:
  LODWORD(v761) = 0;
  v760 = 0LL;
  if ( Src[1] )
  {
    v75 = (int *)Src[1];
    v76 = 0;
    pcchLength = (size_t)Src[1];
    while ( v76 < v67 )
    {
      v77 = *v75;
      LODWORD(v752) = 0;
      LODWORD(v751) = RtlUIntAdd(4u, v77, (int *)&v752);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      v4 = RtlULongLongAdd(v78, (unsigned int)v752, (__int64 *)&pcchLength);
      LODWORD(v751) = v4;
      if ( v4 < 0 )
        goto LABEL_51;
      v75 = (int *)pcchLength;
      v76 = v79 + 1;
    }
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v761);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_51;
    if ( v80 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_44;
    v81 = (SIZE_T *)v761;
    v82 = v769;
    *v80 = 8;
    *v81 = v82;
    v74 = (int)Src[0];
  }
  else
  {
    LODWORD(v752) = 0;
    LODWORD(v751) = RtlUIntAdd(4u, 8, (int *)&v752);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    v72 = RtlUIntAdd(HIDWORD(Src[0]), v752, (int *)Src + 1);
    v74 = (int)Src[0];
    v4 = v72;
    LODWORD(v751) = v72;
    if ( v72 < 0 )
      goto LABEL_51;
  }
  LODWORD(Src[0]) = v74 + 1;
  j = 0LL;
  if ( StringCchLengthW(L"WindowsStore-Verbs-Available", v73, &j) < 0 )
    goto LABEL_17;
  LODWORD(v751) = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
  v4 = (int)v751;
  if ( (int)v751 >= 0 )
  {
    v84 = 0;
    LODWORD(v761) = 0;
    v760 = 0LL;
    if ( !(2 * (_DWORD)j) )
    {
      v4 = -1073741811;
LABEL_120:
      LODWORD(v751) = v4;
      goto LABEL_121;
    }
    if ( !Src[1] )
    {
      LODWORD(v752) = 0;
      LODWORD(v751) = RtlUIntAdd(4u, 2 * (int)j, (int *)&v752);
      v4 = (int)v751;
      if ( (int)v751 >= 0 )
      {
        v85 = RtlUIntAdd(HIDWORD(Src[0]), v752, (int *)Src + 1);
        v83 = (unsigned int)Src[0];
        LODWORD(v751) = v85;
        v4 = v85;
        if ( v85 >= 0 )
        {
          v83 = LODWORD(Src[0]) + 1;
          LODWORD(v751) = 0;
          ++LODWORD(Src[0]);
          v4 = 0;
        }
      }
      goto LABEL_121;
    }
    v86 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    while ( 1 )
    {
      LODWORD(v762) = v84;
      if ( v84 >= v83 )
        break;
      v87 = *v86;
      LODWORD(v752) = 0;
      LODWORD(v751) = RtlUIntAdd(4u, v87, (int *)&v752);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_121;
      LODWORD(v751) = RtlULongLongAdd(v88, (unsigned int)v752, (__int64 *)&pcchLength);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_121;
      v86 = (int *)pcchLength;
      v84 = v762 + 1;
    }
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v761);
    v4 = (int)v751;
    if ( (int)v751 >= 0 )
    {
      if ( (char *)v89 + v90 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
      {
        v91 = v761;
        *v89 = v90;
        memcpy_0(v91, L"WindowsStore-Verbs-Available", (unsigned int)v90);
        v83 = ++LODWORD(Src[0]);
        goto LABEL_121;
      }
      v4 = -1073741789;
      goto LABEL_120;
    }
  }
LABEL_121:
  if ( v4 < 0 )
    goto LABEL_51;
  LODWORD(v761) = 0;
  v760 = 0LL;
  if ( !Src[1] )
  {
    LODWORD(v752) = 0;
    LODWORD(v751) = RtlUIntAdd(4u, 4, (int *)&v752);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    v92 = RtlUIntAdd(HIDWORD(Src[0]), v752, (int *)Src + 1);
    v94 = (unsigned int)Src[0];
    v4 = v92;
    LODWORD(v751) = v92;
    if ( v92 >= 0 )
    {
      v94 = ++LODWORD(Src[0]);
      goto LABEL_127;
    }
    goto LABEL_126;
  }
  v96 = (int *)Src[1];
  v97 = 0;
  pcchLength = (size_t)Src[1];
  while ( v97 < v83 )
  {
    v98 = *v96;
    LODWORD(v752) = 0;
    LODWORD(v751) = RtlUIntAdd(4u, v98, (int *)&v752);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_51;
    LODWORD(v751) = RtlULongLongAdd(v99, (unsigned int)v752, (__int64 *)&pcchLength);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_51;
    v96 = (int *)pcchLength;
    v97 = v100 + 1;
  }
  LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v96, 4LL, (__int64 *)&v761);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
  {
LABEL_126:
    if ( v4 < 0 )
      goto LABEL_51;
    goto LABEL_127;
  }
  if ( v101 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
    goto LABEL_44;
  v102 = v761;
  *v101 = v93;
  *v102 = 0;
  v94 = ++LODWORD(Src[0]);
LABEL_127:
  LODWORD(v761) = 0;
  v760 = 0LL;
  if ( Src[1] )
  {
    v103 = (int *)Src[1];
    v104 = 0;
    pcchLength = (size_t)Src[1];
    while ( v104 < v94 )
    {
      LODWORD(v752) = 0;
      LODWORD(v751) = RtlUIntAdd(4u, *v103, (int *)&v752);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      LODWORD(v751) = RtlULongLongAdd(v105, (unsigned int)v752, (__int64 *)&pcchLength);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_51;
      v103 = (int *)pcchLength;
      v104 = v106 + 1;
    }
    v107 = RtlULongLongAdd((unsigned __int64)v103, 4LL, (__int64 *)&v761);
    v8 = 0LL;
    LODWORD(v751) = v107;
    v4 = v107;
    if ( v107 < 0 )
      goto LABEL_147;
    if ( v108 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v109 = v761;
      *v108 = v95;
      *v109 = v95;
LABEL_130:
      ++LODWORD(Src[0]);
      goto LABEL_148;
    }
LABEL_519:
    v4 = -1073741789;
    goto LABEL_27;
  }
  LODWORD(v752) = 0;
  LODWORD(v751) = RtlUIntAdd(v93, v93, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(v751) = RtlUIntAdd(HIDWORD(Src[0]), v752, (int *)Src + 1);
  v4 = (int)v751;
  if ( (int)v751 >= 0 )
    goto LABEL_130;
LABEL_147:
  if ( v4 < 0 )
    goto LABEL_52;
LABEL_148:
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v95, v95, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = v752;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v110, 8, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(v751) = RtlUIntAdd(v111, v752, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_160;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v112, v112, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(v751) = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_160;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v113, v113, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(v751) = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_160;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v114, v114, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(v751) = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_160;
  LODWORD(v752) = (_DWORD)v8;
  LODWORD(v751) = RtlUIntAdd(v115, v115, (int *)&v752);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  LODWORD(v751) = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
  {
LABEL_160:
    if ( v4 < 0 )
      goto LABEL_52;
  }
  else
  {
    LODWORD(v753) = dwBytes;
  }
  v801 = v8;
  LODWORD(v764) = (_DWORD)v8;
  v116 = v8;
  j = (size_t)v8;
  v757 = v8;
  LODWORD(v775) = (_DWORD)v8;
  v773 = v8;
  LODWORD(v762) = (_DWORD)v8;
  v763 = v8;
  v758 = v8;
  v770 = __rdtsc();
  v781 = 8;
  v118 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v781);
  if ( v118 >= 0 )
  {
    v119 = (v781 + 7) & 0xFFFFFFF8;
    if ( v119 < v781 )
    {
      v4 = -805306219;
LABEL_164:
      LODWORD(v751) = v4;
      goto LABEL_52;
    }
    v781 = (v781 + 7) & 0xFFFFFFF8;
    v120 = v119;
    v121 = GetProcessHeap();
    v122 = HeapAlloc(v121, 8u, v120);
    v8 = 0LL;
    Size = (SIZE_T)v122;
    if ( v122 )
    {
      *v122 = Src[0];
      lpMem = v122;
      v123 = RtlULongLongAdd((unsigned __int64)v122, 4LL, (__int64 *)&lpMem);
      pcchLength = v125;
      v118 = v123;
      if ( v123 >= 0 )
      {
        v126 = lpMem;
        *(_DWORD *)lpMem = HIDWORD(Src[0]);
        v127 = RtlULongLongAdd((unsigned __int64)v126, v124, (__int64 *)&lpMem);
        pcchLength = v128;
        v118 = v127;
        if ( v127 >= 0 )
        {
          *(_QWORD *)(v781 + v128 - 8) = v770;
          memcpy_0(lpMem, Src[1], HIDWORD(Src[0]));
          v8 = 0LL;
          v117 = v781;
          v801 = (LPVOID)Size;
          LODWORD(v764) = v781;
LABEL_172:
          v768 = v5;
          v765 = v9;
          goto LABEL_173;
        }
      }
      v129 = GetProcessHeap();
      HeapFree(v129, 0, (LPVOID)pcchLength);
      v8 = 0LL;
    }
    else
    {
      v118 = -1073741801;
    }
    v117 = (unsigned int)v116;
    goto LABEL_172;
  }
LABEL_173:
  v4 = v118 | 0x10000000;
  LODWORD(v751) = v4;
  if ( v4 < 0 )
  {
LABEL_255:
    v236 = v801;
    goto LABEL_256;
  }
  v130 = (unsigned __int8 *)v801;
  lpMem = v8;
  if ( !v801 )
  {
    v4 = -805306355;
    goto LABEL_164;
  }
  v760 = v117;
  if ( !v117 || (Size = v117 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
  {
    v4 = -805306367;
    LODWORD(v751) = -805306367;
    goto LABEL_257;
  }
  v131 = 0LL;
  LOBYTE(v755) = 0;
  if ( (_DWORD)v764 )
  {
    v132 = 0;
    do
      v132 ^= v130[v131++];
    while ( v131 < (unsigned int)v764 );
    LOBYTE(v755) = v132;
  }
  v133 = 0;
  v802 = (void *)pcchLength;
  v134 = -1;
  v803 = 0xC81ECB17B1B54A58uLL;
  LODWORD(v751) = 0;
  v135 = pcchLength;
  LODWORD(dwBytes) = 0;
  v136 = v130;
  v137 = 0;
  v138 = v764 & 7;
  if ( (v764 & 7) != 0 )
  {
    LODWORD(dwBytes) = 0;
    v139 = 0;
    LODWORD(v751) = 0;
    v140 = v766;
    v141 = v753;
    while ( 1 )
    {
      v142 = *v136++;
      if ( v133 >= 4 )
      {
        v143 = dwBytes;
        v139 |= v142 << v140;
      }
      else
      {
        v143 = (v142 << (v140 - 32)) | dwBytes;
        LODWORD(dwBytes) = v143;
      }
      v140 -= 8;
      v144 = (_DWORD)v751 + 1;
      LODWORD(v751) = v144;
      if ( v144 >= v138 )
        break;
      v133 = v144;
    }
    v116 = (unsigned int *)j;
    LODWORD(v751) = v139;
    v137 = v143 ^ 0xB17A307A;
    v145 = v139 ^ 0x42F6B18D;
    v146 = v143 ^ 0xB17A307A;
    v147 = v145;
    LODWORD(v752) = 0;
    v148 = (int)v751;
    do
    {
      LODWORD(v753) = v141;
      LODWORD(dwBytes) = v143;
      v770 = (SIZE_T)v802 + 1;
      if ( (int)v752 >= 4 )
      {
        v147 = (v147 << 8) | HIBYTE(v147);
        v149 = v147;
      }
      else
      {
        v146 = (v146 << 8) | HIBYTE(v146);
        v149 = v146;
      }
      *(_BYTE *)v802 = v149;
      LODWORD(v752) = v752 + 1;
      v141 = v753;
      v802 = (void *)v770;
      v143 = dwBytes;
    }
    while ( (int)v752 < v138 );
    v135 = v770;
    v0 = v793;
    LODWORD(v751) = v148;
    v801 = v130;
    v765 = v9;
    v768 = v5;
    if ( (unsigned int)v138 <= 4 )
    {
      v134 = 0;
      if ( (unsigned int)v138 < 4 )
        v137 = v137 >> (8 * (4 - v138)) << (8 * (4 - v138));
    }
    else
    {
      v134 = v145 >> (8 * (8 - v138)) << (8 * (8 - v138));
    }
  }
  v150 = (unsigned int)v764;
  v770 = (unsigned __int64)(unsigned int)v764 >> 3;
  if ( v770 )
  {
    v151 = (_BYTE *)(v135 + 7);
    v152 = WORD2(v803);
    v153 = dwBytes;
    v154 = (int)v751;
    v155 = v770;
    LODWORD(v752) = WORD1(v803);
    LODWORD(v764) = HIWORD(v803);
    v156 = v136 + 2;
    do
    {
      v157 = v156[1] | ((*v156 | ((*(v156 - 1) | (*(v156 - 2) << 8)) << 8)) << 8);
      v158 = v156[5] | ((v156[4] | ((v156[3] | (v156[2] << 8)) << 8)) << 8);
      v770 = (SIZE_T)(v156 + 8);
      v159 = v158 ^ v134;
      v160 = v157 ^ HIDWORD(v803) ^ (v159 - 19032) ^ v137;
      v161 = (__ROR4__(v160, 7) + WORD1(v803) * __ROR4__(HIDWORD(v803) ^ v160, 15)) ^ v159;
      v162 = (v152 * __ROR4__(v161 - 1313519016, 9) - __ROR4__(v161, 10)) ^ v160;
      v163 = (__ROR4__(v162, 27) + HIWORD(v803) * __ROR4__(v152 ^ v162, 28)) ^ v161;
      v164 = (HIDWORD(v803) - (v163 ^ 0xB1B54A58)) ^ v162;
      v165 = (WORD1(v803) * (v164 - 19032) - (v164 >> 6)) ^ v163;
      v166 = (19032 * (v152 ^ __ROR4__(v165, 15))) ^ v164;
      v167 = (v152 * (HIWORD(v803) + __ROR4__(~v166, 3))) ^ v165;
      v168 = (v167 - HIDWORD(v803) - 19032) ^ v166;
      v169 = (v752 * (v764 ^ v168)) ^ __ROR4__(v168, 10) ^ v167;
      v170 = __ROR4__(v169, 3) ^ (v152 * __ROR4__(v169 ^ 0x4A58, 26)) ^ v168;
      v171 = (19032 * (__ROR4__(v170, 15) - HIWORD(v803))) ^ v169;
      v172 = (v171 >> 15) ^ (19032 * ((8 * (v171 - v152)) | ((v171 - v152) >> 29))) ^ (v171 >> 1) ^ (19032 * (HIWORD(v803) ^ v171)) ^ v170;
      v173 = (WORD1(v803) * (v172 - v152) - (v172 >> 13)) ^ v171;
      v174 = __ROR4__(v173, 11) ^ (v152 * __ROR4__(-1313519016 - v173, 9)) ^ v172;
      v175 = (v174 - HIWORD(v803) + 1313519016) ^ v173;
      v176 = (19032 * (v752 ^ v175) - __ROR4__(v175, 7)) ^ v174;
      v177 = (WORD1(v803) * __ROR4__(HIWORD(v803) ^ v176, 28) - __ROR4__(v176, 16)) ^ v175;
      v178 = (__ROR4__(v177, 4) + v152 * __ROR4__(-1313519016 - v177, 10)) ^ v176;
      v179 = __ROR4__(v178, 9) ^ (HIWORD(v803) * __ROR4__(v178 + 1313519016, 4)) ^ v177;
      v180 = (19032 * __ROR4__(v179 ^ HIDWORD(v803), 24) - __ROR4__(v179, 30)) ^ v178;
      v181 = (WORD1(v803) * __ROR4__(HIDWORD(v803) - v180, 11) - __ROR4__(v180, 12)) ^ v179;
      v182 = (v181 >> 8) ^ (v152 * (v181 ^ WORD1(v803))) ^ v180;
      v183 = v182 ^ v181;
      v184 = v153 ^ v182;
      *(v151 - 4) = v184;
      v185 = v154 ^ HIDWORD(v803) ^ v183 ^ 0xB1B54A58;
      LODWORD(dwBytes) = v184;
      *v151 = v185;
      v151 += 8;
      LODWORD(v751) = v185;
      v153 = v157;
      v186 = (v184 >> 8) | (v184 << 24);
      *(v151 - 13) = BYTE1(v184);
      v187 = (v185 >> 8) | (v185 << 24);
      *(v151 - 9) = BYTE1(v185);
      v154 = v158;
      v188 = (v186 >> 8) | (v186 << 24);
      v156 = (unsigned __int8 *)v770;
      *(v151 - 14) = v188;
      v189 = (v187 >> 8) | (v187 << 24);
      v137 = dwBytes;
      *(v151 - 10) = v189;
      *(v151 - 15) = __ROR4__(v188, 8);
      v134 = (int)v751;
      *(v151 - 11) = __ROR4__(v189, 8);
      --v155;
    }
    while ( v155 );
    v0 = v793;
    v5 = v768;
    v9 = v765;
    v116 = (unsigned int *)j;
    v150 = v760;
  }
  *(_QWORD *)(pcchLength + v150) = (unsigned __int8)v755;
  v190 = GetProcessHeap();
  v191 = HeapAlloc(v190, 8u, 0x30uLL);
  v770 = (SIZE_T)v191;
  v192 = 0LL;
  if ( v191 )
    v192 = (size_t)v191;
  j = v192;
  v760 = 0LL;
  v193 = v191 == 0LL ? 0xC0000017 : 0;
  if ( v191 )
  {
    v194 = j;
    *(_DWORD *)j = Size;
    v195 = GetProcessHeap();
    v196 = HeapAlloc(v195, 8u, (unsigned int)Size);
    if ( v196
      && (*(_QWORD *)(v194 + 8) = v196,
          memcpy_0(v196, (const void *)pcchLength, (unsigned int)Size),
          v765 = v801,
          LODWORD(v752) = v753,
          *(_DWORD *)(v194 + 16) = 160,
          v197 = GetProcessHeap(),
          (v198 = HeapAlloc(v197, 8u, 0xA0uLL)) != 0LL) )
    {
      *(_QWORD *)(v194 + 24) = v198;
      v212 = *(_OWORD **)(v194 + 24);
      v801 = v765;
      LODWORD(v753) = v752;
      *v212 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
      v212[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
      v212[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
      v212[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
      v212[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
      v212[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
      v212[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
      v212[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
      v212[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
      v212[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
      *(_DWORD *)(v194 + 32) = 8;
      v213 = GetProcessHeap();
      v214 = HeapAlloc(v213, 8u, 8uLL);
      if ( v214 )
      {
        *(_QWORD *)(v194 + 40) = v214;
        v215 = j;
        v193 = 0;
        **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v204 = (unsigned int *)v215;
        goto LABEL_218;
      }
      v193 = -1073741801;
      LODWORD(v753) = v752;
      v801 = v765;
    }
    else
    {
      v193 = -1073741801;
    }
  }
  v199 = j;
  if ( j )
  {
    v760 = *(_QWORD *)(j + 8);
    if ( v760 )
    {
      v200 = GetProcessHeap();
      HeapFree(v200, 0, (LPVOID)v760);
      v199 = j;
      *(_QWORD *)(j + 8) = 0LL;
    }
    v760 = *(_QWORD *)(v199 + 24);
    if ( v760 )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, (LPVOID)v760);
      v199 = j;
      *(_QWORD *)(j + 24) = 0LL;
    }
    v760 = *(_QWORD *)(v199 + 40);
    if ( v760 )
    {
      v202 = GetProcessHeap();
      HeapFree(v202, 0, (LPVOID)v760);
      *(_QWORD *)(j + 40) = 0LL;
    }
    v203 = GetProcessHeap();
    HeapFree(v203, 0, (LPVOID)j);
  }
  if ( v193 >= 0 )
  {
    v204 = (unsigned int *)lpMem;
LABEL_218:
    v116 = v204;
    lpMem = 0LL;
  }
  v765 = v9;
  v768 = v5;
  j = (size_t)v116;
  v205 = GetProcessHeap();
  HeapFree(v205, 0, (LPVOID)pcchLength);
  v206 = lpMem;
  if ( lpMem )
  {
    v760 = *((_QWORD *)lpMem + 1);
    if ( v760 )
    {
      v207 = GetProcessHeap();
      HeapFree(v207, 0, (LPVOID)v760);
      v206 = lpMem;
      *((_QWORD *)lpMem + 1) = 0LL;
    }
    v760 = v206[3];
    if ( v760 )
    {
      v208 = GetProcessHeap();
      HeapFree(v208, 0, (LPVOID)v760);
      v206 = lpMem;
      *((_QWORD *)lpMem + 3) = 0LL;
    }
    v760 = v206[5];
    if ( v760 )
    {
      v209 = GetProcessHeap();
      HeapFree(v209, 0, (LPVOID)v760);
      *((_QWORD *)lpMem + 5) = 0LL;
    }
    v210 = GetProcessHeap();
    HeapFree(v210, 0, lpMem);
    v211 = v801;
    j = (size_t)v116;
    v768 = v5;
    v765 = v9;
  }
  else
  {
    v211 = v801;
  }
  v4 = v193 | 0x10000000;
  Size = (SIZE_T)v211;
  LODWORD(v751) = v4;
  if ( v4 < 0 )
    goto LABEL_254;
  v216 = *v116;
  v786 = 0;
  LODWORD(dwBytes) = 4;
  v218 = RtlUIntAdd(4u, v216, (int *)&dwBytes);
  if ( v218 >= 0 )
  {
    v218 = RtlUIntAdd(dwBytes, v217, (int *)&dwBytes);
    if ( v218 >= 0 )
    {
      v218 = RtlUIntAdd(dwBytes, v116[4], (int *)&dwBytes);
      if ( v218 >= 0 )
      {
        v218 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v218 >= 0 )
        {
          v218 = RtlUIntAdd(dwBytes, v116[8], (int *)&dwBytes);
          if ( v218 >= 0 )
          {
            v786 = dwBytes;
            v219 = dwBytes;
            v220 = GetProcessHeap();
            v221 = HeapAlloc(v220, 8u, v219);
            v8 = 0LL;
            pcchLength = (size_t)v221;
            if ( !v221 )
            {
              v4 = -805306345;
LABEL_284:
              LODWORD(v751) = v4;
              goto LABEL_255;
            }
            *v221 = *v116;
            v802 = v221;
            v222 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&v802);
            lpMem = v223;
            v218 = v222;
            if ( v222 < 0 )
              goto LABEL_247;
            memcpy_0(v802, *((const void **)v116 + 1), *v116);
            v218 = RtlULongLongAdd((unsigned __int64)v802, *v116, (__int64 *)&v802);
            v223 = (void *)pcchLength;
            lpMem = (void *)pcchLength;
            if ( v218 < 0 )
              goto LABEL_247;
            v224 = v802;
            *(_DWORD *)v802 = v116[4];
            v225 = RtlULongLongAdd((unsigned __int64)v224, 4LL, (__int64 *)&v802);
            v223 = v226;
            v218 = v225;
            lpMem = v226;
            if ( v225 < 0 )
              goto LABEL_247;
            memcpy_0(v802, *((const void **)v116 + 3), v116[4]);
            v218 = RtlULongLongAdd((unsigned __int64)v802, v116[4], (__int64 *)&v802);
            v223 = (void *)pcchLength;
            lpMem = (void *)pcchLength;
            if ( v218 < 0 )
              goto LABEL_247;
            v227 = v802;
            *(_DWORD *)v802 = v116[8];
            v228 = RtlULongLongAdd((unsigned __int64)v227, 4LL, (__int64 *)&v802);
            v223 = v229;
            v218 = v228;
            lpMem = v229;
            if ( v228 < 0
              || (memcpy_0(v802, *((const void **)v116 + 5), v116[8]),
                  v218 = RtlULongLongAdd((unsigned __int64)v802, v116[8], (__int64 *)&v802),
                  lpMem = (void *)pcchLength,
                  v223 = (void *)pcchLength,
                  v218 < 0) )
            {
LABEL_247:
              if ( v223 )
              {
                v230 = GetProcessHeap();
                HeapFree(v230, 0, lpMem);
              }
            }
            else
            {
              v757 = (LPVOID)pcchLength;
              LODWORD(v775) = v786;
            }
          }
        }
      }
    }
  }
  v4 = v218 | 0x10000000;
  LODWORD(v751) = v4;
  if ( v4 < 0 )
  {
LABEL_254:
    v8 = 0LL;
    goto LABEL_255;
  }
  v784 = 8;
  v231 = RtlUIntAdd(8u, v753, (int *)&v784);
  v4 = v234 | v231;
  LODWORD(v751) = v234 | v231;
  if ( (v234 | v231) < 0 )
  {
    v8 = 0LL;
    goto LABEL_255;
  }
  v235 = (v784 + 7) & 0xFFFFFFF8;
  if ( v235 < v784 )
  {
    v4 = -1073741675;
LABEL_253:
    LODWORD(v751) = v4;
    goto LABEL_254;
  }
  v787 = (v784 + 7) & 0xFFFFFFF8;
  v757 = v232;
  v801 = v233;
  LODWORD(v751) = RtlUIntAdd(v235, 8, (int *)&v787);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
  {
    v236 = v254;
    v8 = 0LL;
    goto LABEL_256;
  }
  v255 = v254;
  v801 = v254;
  v8 = 0LL;
  v757 = v253;
  if ( !Src[1] )
  {
LABEL_287:
    v4 = -1073741811;
    goto LABEL_284;
  }
  v256 = 1;
  v757 = v253;
  if ( LODWORD(Src[0]) <= 1 )
  {
    v236 = v801;
    v4 = -1073741811;
    LODWORD(v751) = -1073741811;
    goto LABEL_256;
  }
  v257 = Src[1];
  lpMem = Src[1];
  j = (size_t)v116;
  v768 = v5;
  v765 = v9;
  v801 = v255;
  while ( (unsigned int)v8 < v256 )
  {
    LODWORD(v752) = *v257;
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v257, 4LL, (__int64 *)&lpMem);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_254;
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v752, (__int64 *)&lpMem);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_254;
    v257 = lpMem;
    LODWORD(v8) = v256 + v258;
  }
  LODWORD(v764) = *v257;
  v259 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (__int64 *)&lpMem);
  v8 = 0LL;
  LODWORD(v751) = v259;
  v4 = v259;
  if ( v259 < 0 )
    goto LABEL_255;
  v757 = v260;
  if ( !Src[1] )
    goto LABEL_287;
  v757 = v260;
  if ( LODWORD(Src[0]) <= 2 )
    goto LABEL_287;
  v261 = Src[1];
  lpMem = Src[1];
  while ( (unsigned int)v8 < 2 )
  {
    LODWORD(v752) = *v261;
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&lpMem);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_254;
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v752, (__int64 *)&lpMem);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_254;
    v261 = lpMem;
    LODWORD(v8) = v262 + v263;
  }
  v264 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&lpMem);
  v8 = 0LL;
  LODWORD(v751) = v264;
  v4 = v264;
  if ( v264 < 0 )
    goto LABEL_255;
  v757 = v265;
  LODWORD(dwBytes) = 4;
  LODWORD(v751) = RtlUIntAdd(4u, v787, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_310;
  LODWORD(v751) = RtlUIntAdd(dwBytes, v266, (int *)&dwBytes);
  v4 = (int)v751;
  if ( (int)v751 < 0
    || (LODWORD(v751) = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes), v4 = (int)v751, (int)v751 < 0)
    || (LODWORD(v751) = RtlUIntAdd(dwBytes, (int)v8 + 4, (int *)&dwBytes), v4 = (int)v751, (int)v751 < 0)
    || (LODWORD(v751) = RtlUIntAdd(dwBytes, v268, (int *)&dwBytes), v4 = (int)v751, (int)v751 < 0) )
  {
LABEL_310:
    if ( v4 < 0 )
      goto LABEL_255;
    v269 = (unsigned int)v8;
  }
  else
  {
    v269 = dwBytes;
  }
  v757 = v267;
  if ( v269 > 0x400000 )
  {
    v4 = -2147418113;
    goto LABEL_284;
  }
  LODWORD(v762) = v269;
  v270 = v269;
  v271 = GetProcessHeap();
  v272 = HeapAlloc(v271, 8u, v270);
  v273 = v773;
  if ( v272 )
    v273 = v272;
  v773 = v273;
  v4 = v272 != 0LL ? 0x10000000 : -805306345;
  LODWORD(v751) = v4;
  if ( !v272 )
    goto LABEL_254;
  phModule = 0LL;
  v799 = 0LL;
  v800 = 0LL;
  if ( !v757 || !v273 )
  {
    v4 = -2147024809;
    goto LABEL_253;
  }
  LODWORD(v800) = (_DWORD)v775;
  *(_QWORD *)((char *)&v800 + 4) = (unsigned int)v762;
  *(_QWORD *)&v799 = v757;
  *((_QWORD *)&v799 + 1) = v273;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    || (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) == 0LL )
  {
    LastError = GetLastError();
    v8 = 0LL;
    LODWORD(v751) = LastError;
    v4 = LastError;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      LODWORD(v751) = v4;
    }
    if ( v4 >= 0 )
    {
      v4 = -2147467259;
      LODWORD(v751) = -2147467259;
    }
    goto LABEL_332;
  }
  v276 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v799);
  v4 = v276 | 0x10000000;
  LODWORD(v751) = v276 | 0x10000000;
  if ( v276 < 0 )
  {
    v8 = 0LL;
LABEL_332:
    if ( v4 == -805306333 )
    {
      v4 = -2147024774;
      goto LABEL_284;
    }
    if ( v4 < 0 )
      goto LABEL_255;
    v277 = v762;
    goto LABEL_336;
  }
  v277 = DWORD1(v800);
LABEL_336:
  v764 = 0LL;
  LODWORD(v753) = 0;
  v802 = v773;
  if ( v277 < 4 )
  {
LABEL_337:
    v4 = -805306306;
    goto LABEL_253;
  }
  LODWORD(v752) = *(_DWORD *)v773;
  v278 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v802);
  v8 = 0LL;
  v279 = v278;
  if ( v278 >= 0 )
  {
    v279 = RtlUIntAdd(0, 4, (int *)&v753);
    if ( v279 >= 0 )
    {
      if ( v280 - (int)v753 < (unsigned int)v281 )
      {
LABEL_341:
        v4 = -805306306;
        goto LABEL_284;
      }
      pcchLength = (size_t)v802;
      v770 = v281;
      v279 = RtlULongLongAdd((unsigned __int64)v802, v281, (__int64 *)&v802);
      if ( v279 >= 0 )
      {
        v279 = RtlUIntAdd(v753, v282, (int *)&v753);
        if ( v279 >= 0 )
        {
          if ( (unsigned int)(v283 - v753) < 4 )
            goto LABEL_341;
          LODWORD(v803) = *(_DWORD *)v802;
          v279 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
          if ( v279 >= 0 )
          {
            v279 = RtlUIntAdd(v753, 4, (int *)&v753);
            if ( v279 >= 0 )
            {
              if ( v284 - (int)v753 < (unsigned int)v285 )
                goto LABEL_337;
              v775 = v802;
              Size = v285;
              v279 = RtlULongLongAdd((unsigned __int64)v802, (unsigned int)v285, (__int64 *)&v802);
              if ( v279 >= 0 )
              {
                v279 = RtlUIntAdd(v753, v286, (int *)&v753);
                if ( v279 >= 0 )
                {
                  if ( (unsigned int)(v287 - v753) < 4 )
                    goto LABEL_337;
                  LODWORD(v762) = *(_DWORD *)v802;
                  v279 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
                  if ( v279 >= 0 )
                  {
                    v279 = RtlUIntAdd(v753, 4, (int *)&v753);
                    if ( v279 >= 0 )
                    {
                      if ( v288 - (int)v753 < v289 )
                        goto LABEL_337;
                      v279 = RtlUIntAdd(v753, v289, (int *)&v753);
                      if ( v279 >= 0 )
                      {
                        if ( v290 != (_DWORD)v753 || (unsigned int)(v291 + v292 + v752) + 12LL != v290 )
                          goto LABEL_337;
                        v293 = GetProcessHeap();
                        v294 = HeapAlloc(v293, 8u, 0x30uLL);
                        v763 = v294;
                        v295 = 0LL;
                        if ( v294 )
                          v295 = v294;
                        lpMem = v295;
                        v760 = 0LL;
                        v279 = v294 == 0LL ? 0xC0000017 : 0;
                        if ( !v763 )
                          goto LABEL_371;
                        if ( pcchLength )
                        {
                          *v295 = v752;
                          v296 = GetProcessHeap();
                          v297 = HeapAlloc(v296, 8u, v770);
                          if ( !v297 )
                            goto LABEL_370;
                          *((_QWORD *)lpMem + 1) = v297;
                          v279 = 0;
                          memcpy_0(v297, (const void *)pcchLength, v770);
                          v295 = lpMem;
                          j = (size_t)v116;
                          v768 = v5;
                          v765 = v9;
                        }
                        else
                        {
                          *v295 = 0;
                          *((_QWORD *)v295 + 1) = 0LL;
                        }
                        if ( !v775 )
                        {
                          v295[4] = 0;
                          *((_QWORD *)v295 + 3) = 0LL;
LABEL_368:
                          if ( v802 )
                          {
                            v300 = (unsigned int)v762;
                            v295[8] = v762;
                            v301 = v300;
                            v760 = v300;
                            v302 = GetProcessHeap();
                            v303 = HeapAlloc(v302, 8u, v301);
                            if ( !v303 )
                              goto LABEL_370;
                            *((_QWORD *)lpMem + 5) = v303;
                            v279 = 0;
                            memcpy_0(v303, v802, v760);
                            v295 = lpMem;
                            j = (size_t)v116;
                            v768 = v5;
                            v765 = v9;
                          }
                          else
                          {
                            v295[8] = 0;
                            *((_QWORD *)v295 + 5) = 0LL;
                          }
                          v309 = v295;
                          v764 = (size_t)v295;
LABEL_380:
                          v8 = 0LL;
                          if ( v279 < 0 )
                          {
                            v763 = 0LL;
                            v310 = 0LL;
                            if ( v309 )
                            {
                              v760 = *((_QWORD *)v309 + 1);
                              if ( v760 )
                              {
                                v311 = GetProcessHeap();
                                HeapFree(v311, 0, (LPVOID)v760);
                                v309 = (unsigned int *)v764;
                                *(_QWORD *)(v764 + 8) = 0LL;
                              }
                              v760 = *((_QWORD *)v309 + 3);
                              if ( v760 )
                              {
                                v312 = GetProcessHeap();
                                HeapFree(v312, 0, (LPVOID)v760);
                                v309 = (unsigned int *)v764;
                                *(_QWORD *)(v764 + 24) = 0LL;
                              }
                              v760 = *((_QWORD *)v309 + 5);
                              if ( v760 )
                              {
                                v313 = GetProcessHeap();
                                HeapFree(v313, 0, (LPVOID)v760);
                                *(_QWORD *)(v764 + 40) = 0LL;
                              }
                              v314 = GetProcessHeap();
                              HeapFree(v314, 0, (LPVOID)v764);
                              v8 = 0LL;
                              v310 = 0LL;
                              v763 = 0LL;
                            }
                          }
                          else
                          {
                            v310 = v309;
                            v763 = v309;
                          }
                          goto LABEL_395;
                        }
                        v295[4] = v803;
                        v298 = GetProcessHeap();
                        v299 = HeapAlloc(v298, 8u, Size);
                        if ( v299 )
                        {
                          *((_QWORD *)lpMem + 3) = v299;
                          v279 = 0;
                          memcpy_0(v299, v775, Size);
                          v295 = lpMem;
                          j = (size_t)v116;
                          v768 = v5;
                          v765 = v9;
                          goto LABEL_368;
                        }
LABEL_370:
                        v279 = -1073741801;
LABEL_371:
                        v304 = lpMem;
                        if ( lpMem )
                        {
                          v760 = *((_QWORD *)lpMem + 1);
                          if ( v760 )
                          {
                            v305 = GetProcessHeap();
                            HeapFree(v305, 0, (LPVOID)v760);
                            v304 = lpMem;
                            *((_QWORD *)lpMem + 1) = 0LL;
                          }
                          v760 = v304[3];
                          if ( v760 )
                          {
                            v306 = GetProcessHeap();
                            HeapFree(v306, 0, (LPVOID)v760);
                            v304 = lpMem;
                            *((_QWORD *)lpMem + 3) = 0LL;
                          }
                          v760 = v304[5];
                          if ( v760 )
                          {
                            v307 = GetProcessHeap();
                            HeapFree(v307, 0, (LPVOID)v760);
                            *((_QWORD *)lpMem + 5) = 0LL;
                          }
                          v308 = GetProcessHeap();
                          HeapFree(v308, 0, lpMem);
                        }
                        v309 = (unsigned int *)v764;
                        goto LABEL_380;
                      }
                    }
                  }
                }
              }
            }
          }
          v8 = 0LL;
        }
      }
    }
  }
  v310 = (unsigned int *)v763;
LABEL_395:
  v4 = v279 | 0x10000000;
  LODWORD(v751) = v4;
  if ( v4 < 0 )
    goto LABEL_255;
  if ( !v310 || (v751 = (char *)*((_QWORD *)v310 + 1)) == 0LL || *v310 == (_DWORD)v8 )
  {
    v4 = -805306355;
    goto LABEL_284;
  }
  v775 = (void *)(*v310 - 8LL);
  v315 = (char)v775;
  v316 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v775);
  v8 = 0LL;
  v770 = (SIZE_T)v316;
  v318 = v316;
  if ( !v316 )
  {
LABEL_424:
    v4 = -805306367;
    v758 = 0LL;
    LODWORD(v751) = -805306367;
    goto LABEL_255;
  }
  v319 = v751;
  v320 = (size_t)v316;
  pcchLength = (size_t)v316;
  LOBYTE(v317) = 0;
  LOBYTE(v755) = 0;
  v802 = (void *)0x7F1137FAB69605ELL;
  Size = v315 & 7;
  lpMem = v751;
  if ( (v315 & 7) != 0 )
  {
    LODWORD(v753) = 0;
    LODWORD(dwBytes) = 0;
    LODWORD(v752) = 0;
    v321 = v766;
    v322 = v801;
    v323 = v763;
    v324 = (unsigned __int8 *)lpMem;
    LODWORD(v762) = v766;
    while ( 1 )
    {
      v325 = *v324++;
      if ( (unsigned int)v752 >= 4 )
      {
        LODWORD(v753) = (v325 << v321) | v753;
        v326 = dwBytes;
      }
      else
      {
        v326 = (v325 << (v321 - 32)) | dwBytes;
        LODWORD(dwBytes) = v326;
      }
      LODWORD(v762) = v762 - 8;
      LODWORD(v752) = v752 + 1;
      if ( (int)v752 >= (int)Size )
        break;
      v321 = v762;
    }
    v317 = (unsigned int)v753;
    v327 = Size;
    v328 = v326 ^ 0x92F65A5;
    v329 = dwBytes;
    v330 = v753 ^ 0x699A899C;
    lpMem = v324;
    LODWORD(v752) = 0;
    LODWORD(v762) = v326 ^ 0x92F65A5;
    LODWORD(v764) = v753 ^ 0x699A899C;
    do
    {
      v801 = v322;
      v760 = pcchLength + 1;
      if ( (int)v752 >= 4 )
      {
        v331 = ((_DWORD)v764 << 8) | ((unsigned __int64)(unsigned int)v764 >> 24);
        LODWORD(v764) = v331;
      }
      else
      {
        v331 = ((_DWORD)v762 << 8) | ((unsigned __int64)(unsigned int)v762 >> 24);
        LODWORD(v762) = v331;
      }
      *(_BYTE *)pcchLength = v331;
      LODWORD(v752) = v752 + 1;
      v322 = v801;
      pcchLength = v760;
    }
    while ( (int)v752 < v327 );
    v320 = v760;
    LODWORD(v753) = v317;
    LOBYTE(v317) = v755;
    LODWORD(dwBytes) = v329;
    v0 = v793;
    lpMem = v324;
    v318 = (DirectUI *)v770;
    v763 = v323;
    j = (size_t)v116;
    v765 = v9;
    v768 = v5;
    if ( (unsigned int)Size <= 4 )
    {
      LODWORD(v762) = 0;
      if ( (unsigned int)Size < 4 )
        v328 = v328 >> (8 * (4 - Size)) << (8 * (4 - Size));
    }
    else
    {
      LODWORD(v762) = v330 >> (8 * (8 - Size)) << (8 * (8 - Size));
    }
    v319 = (char *)lpMem;
    v332 = dwBytes;
  }
  else
  {
    LODWORD(v753) = -1;
    v332 = 0;
    LODWORD(v762) = 0;
    v328 = 0;
  }
  v760 = (unsigned __int64)v775 >> 3;
  if ( (unsigned __int64)v775 >> 3 )
  {
    v333 = HIDWORD(v802);
    v334 = (_BYTE *)(v320 + 7);
    v335 = v762;
    v336 = (unsigned __int8 *)(v319 + 2);
    v337 = v753;
    v338 = v760;
    LODWORD(v752) = WORD2(v802);
    LODWORD(v803) = WORD1(v802);
    LODWORD(dwBytes) = 24670;
    do
    {
      v339 = *(v336 - 1) | (*(v336 - 2) << 8);
      v340 = v336[2] << 8;
      v341 = *v336;
      v336 += 8;
      v342 = *(v336 - 7) | ((v341 | (v339 << 8)) << 8);
      v343 = v342 ^ v328;
      v344 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v340) << 8)) << 8);
      v345 = v343 ^ v344 ^ v335 ^ v333 ^ 0xAB69605E;
      v346 = (__ROR4__(v345, 22) + v752 * __ROR4__(v345 + 1419157410, 27)) ^ v343;
      v347 = (WORD1(v802) * __ROR4__(v346 + v333, 9) - __ROR4__(v346, 30)) ^ v345;
      v348 = (dwBytes * (v347 - v752) - (v347 >> 13)) ^ v346;
      v349 = (HIWORD(v802) * __ROR4__(WORD1(v802) ^ v348, 26) - __ROR4__(v348, 30)) ^ v347;
      v350 = (v333 - (v349 ^ 0xAB69605E)) ^ v348;
      v351 = (v803 * (v752 ^ v350)) ^ __ROR4__(v350, 6) ^ v349;
      v352 = (__ROR4__(v351, 30) + dwBytes * __ROR4__(v351 + v333, 15)) ^ v350;
      v353 = (HIWORD(v802) * __ROR4__(v352 + 1419157410, 14) - __ROR4__(v352, 24)) ^ v351;
      v354 = __ROR4__(v353, 10) ^ (v752 * __ROR4__(v353 ^ 0xAB69605E, 12)) ^ v352;
      v355 = (v354 >> 10) ^ (WORD1(v802) * (v354 ^ HIWORD(v802))) ^ v353;
      v356 = (HIWORD(v802) * (dwBytes + __ROR4__(~v355, 5))) ^ v354;
      v357 = v355 ^ (v356 - HIWORD(v802)) ^ 0xAB69605E;
      v358 = ((v357 >> 2) + v752 * __ROR4__(v357 ^ HIWORD(v802), 30)) ^ v356;
      v359 = (__ROR4__(v358, 25) + WORD1(v802) * __ROR4__(v358 - v333, 6)) ^ v357;
      v360 = (dwBytes * (v752 ^ v359) + __ROR4__(v359, 9)) ^ v358;
      v361 = (__ROR4__(v360, 25) + HIWORD(v802) * __ROR4__(WORD1(v802) ^ v360, 27)) ^ v359;
      v362 = v333 ^ v360 ^ v361 ^ 0xAB69605E;
      v363 = (v752 * (__ROR4__(v362, 3) - WORD1(v802))) ^ v361;
      v364 = (dwBytes * __ROR4__(v363 - v333, 1) - __ROR4__(v363, 6)) ^ v362;
      v365 = (__ROR4__(v364, 18) + HIWORD(v802) * __ROR4__(v364 - 1419157410, 29)) ^ v363;
      v366 = (v752 * __ROR4__(v365 - 1419157410, 17) - __ROR4__(v365, 14)) ^ v364;
      v367 = (v366 >> 3) ^ (WORD1(v802) * (dwBytes ^ v366)) ^ v365;
      v368 = __ROR4__(v367, 30);
      v369 = __ROR4__(v333 ^ v367, 28);
      v335 = v337 ^ v367;
      v337 = v344;
      v328 = v332 ^ v366 ^ v368 ^ (dwBytes * v369);
      *(v334 - 4) = v328;
      *v334 = v335;
      v334 += 8;
      *(v334 - 13) = (unsigned __int64)v328 >> 8;
      *(v334 - 9) = BYTE1(v335);
      *(v334 - 14) = (unsigned __int16)((unsigned __int64)v328 >> 8) >> 8;
      *(v334 - 10) = (unsigned __int16)(v335 >> 8) >> 8;
      *(v334 - 15) = __ROR4__(
                       ((((unsigned __int64)v328 >> 8) | (v328 << 24)) >> 8) | ((((unsigned __int64)v328 >> 8) | (v328 << 24)) << 24),
                       8);
      v332 = v342;
      *(v334 - 11) = __ROR4__((((v335 >> 8) | (v335 << 24)) >> 8) | (((v335 >> 8) | (v335 << 24)) << 24), 8);
      --v338;
    }
    while ( v338 );
    v317 = (unsigned __int8)v755;
    v0 = v793;
    v5 = v768;
    v9 = v765;
    v116 = (unsigned int *)j;
    v318 = (DirectUI *)v770;
  }
  v370 = 0LL;
  if ( v775 )
  {
    do
      LOBYTE(v317) = *((_BYTE *)v318 + v370++) ^ v317;
    while ( v370 < (unsigned __int64)v775 );
  }
  lpMem = v757;
  v371 = v763;
  j = (size_t)v801;
  if ( (unsigned __int8)v317 != *(_QWORD *)&v751[(_QWORD)v775] )
  {
    DirectUI::HFree(v318, (void *)v317);
    v8 = 0LL;
    goto LABEL_424;
  }
  v802 = v318;
  LODWORD(dwBytes) = 0;
  if ( (unsigned int)v775 >= 4 )
  {
    LODWORD(v803) = *(_DWORD *)v318;
    v372 = RtlULongLongAdd((unsigned __int64)v318, 4LL, (__int64 *)&v802);
    v236 = (void *)j;
    v757 = lpMem;
    v758 = v373;
    v763 = v374;
    v801 = (LPVOID)j;
    if ( v372 < 0 )
      goto LABEL_431;
    v372 = RtlUIntAdd(0, 4, (int *)&dwBytes);
    v757 = lpMem;
    v236 = (void *)j;
    v801 = (LPVOID)j;
    v758 = v318;
    v763 = v371;
    if ( v372 < 0 )
      goto LABEL_431;
    if ( (unsigned int)((_DWORD)v775 - dwBytes) < 4 )
    {
      v236 = (void *)j;
      goto LABEL_430;
    }
    LODWORD(v753) = *(_DWORD *)v802;
    v372 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
    v236 = (void *)j;
    v801 = (LPVOID)j;
    v758 = v375;
    v763 = v376;
    v757 = lpMem;
    if ( v372 < 0 )
      goto LABEL_431;
    v372 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
    v236 = (void *)j;
    v801 = (LPVOID)j;
    v758 = v318;
    v763 = v371;
    v757 = lpMem;
    if ( v372 < 0 )
      goto LABEL_431;
    if ( (int)v775 - (int)dwBytes >= (unsigned int)v753 )
    {
      v372 = RtlUIntAdd(dwBytes, v753, (int *)&dwBytes);
      v236 = (void *)j;
      v801 = (LPVOID)j;
      v758 = v318;
      v763 = v371;
      v757 = lpMem;
      if ( v372 < 0 )
        goto LABEL_431;
      if ( (char *)v318 + (unsigned int)v775 >= (char *)v802 + (unsigned int)v753
        && (unsigned __int64)(unsigned int)v775 + (DirectUI *)((char *)v318 - (unsigned int)v753) - (DirectUI *)v802 < 8 )
      {
        v801 = (LPVOID)j;
        v372 = 0;
        v757 = lpMem;
        pcchLength = 0LL;
        v770 = 0LL;
        Size = 0LL;
        v764 = 0LL;
        LODWORD(v752) = 0;
        v758 = v318;
        v763 = v371;
        if ( v802 )
        {
          v760 = (size_t)v802;
          v372 = RtlULongLongAdd((unsigned __int64)v802, (unsigned int)v753, (__int64 *)&v770);
          v758 = v378;
          v763 = v377;
          v801 = (LPVOID)j;
          v757 = lpMem;
          if ( v372 < 0 )
            goto LABEL_464;
          v758 = v378;
          v379 = v770;
          v8 = 0LL;
          v763 = v377;
          v380 = v760;
          v757 = lpMem;
          v801 = (LPVOID)j;
          while ( v380 < v379 )
          {
            v372 = RtlULongLongAdd(v380, 4LL, (__int64 *)&Size);
            if ( v372 < 0 )
              goto LABEL_464;
            if ( Size > v382 )
              goto LABEL_453;
            v383 = *v381;
            LODWORD(v762) = (_DWORD)v8;
            v372 = RtlUIntAdd(4u, v383, (int *)&v762);
            if ( v372 < 0 )
              goto LABEL_454;
            v372 = RtlULongLongAdd(v384, (unsigned int)v762, (__int64 *)&v764);
            if ( v372 < 0 )
              goto LABEL_464;
            v380 = v764;
            if ( v764 > v379 )
              goto LABEL_453;
            LODWORD(v752) = v752 + 1;
          }
          if ( v380 != v379 )
          {
LABEL_453:
            v372 = -1073741811;
            goto LABEL_454;
          }
        }
        v385 = v753;
        if ( (_DWORD)v753 )
        {
          v386 = GetProcessHeap();
          v387 = HeapAlloc(v386, 8u, (unsigned int)v753);
          pcchLength = (size_t)v387;
          if ( !v387 )
          {
            v372 = -1073741801;
            goto LABEL_464;
          }
          v385 = v753;
          v372 = 0;
        }
        else
        {
          v387 = (void *)pcchLength;
        }
        if ( v802 )
          memcpy_0(v387, v802, v385);
        *((_QWORD *)&v782 + 1) = pcchLength;
        *(_QWORD *)&v782 = __PAIR64__(v753, v752);
LABEL_464:
        v8 = 0LL;
        if ( v372 < 0 )
        {
LABEL_454:
          v236 = v801;
        }
        else
        {
          v236 = v801;
          if ( (_DWORD)v803 != (_DWORD)v782 )
            v372 = -1073741762;
        }
        goto LABEL_432;
      }
    }
  }
  v236 = (void *)j;
LABEL_430:
  v372 = -1073741762;
  v757 = lpMem;
  v763 = v371;
  v758 = v318;
  v801 = v236;
LABEL_431:
  v8 = 0LL;
LABEL_432:
  v4 = v372 | 0x10000000;
  LODWORD(v751) = v4;
LABEL_256:
  if ( v236 )
  {
LABEL_257:
    v237 = GetProcessHeap();
    HeapFree(v237, 0, v801);
    v8 = 0LL;
  }
  if ( v116 )
  {
    v760 = *((_QWORD *)v116 + 1);
    if ( v760 )
    {
      v238 = GetProcessHeap();
      HeapFree(v238, 0, (LPVOID)v760);
      *((_QWORD *)v116 + 1) = 0LL;
    }
    v760 = *((_QWORD *)v116 + 3);
    if ( v760 )
    {
      v239 = GetProcessHeap();
      HeapFree(v239, 0, (LPVOID)v760);
      *((_QWORD *)v116 + 3) = 0LL;
    }
    v760 = *((_QWORD *)v116 + 5);
    if ( v760 )
    {
      v240 = GetProcessHeap();
      HeapFree(v240, 0, (LPVOID)v760);
      *((_QWORD *)v116 + 5) = 0LL;
    }
    v241 = GetProcessHeap();
    HeapFree(v241, 0, v116);
    v8 = 0LL;
  }
  v242 = v757;
  if ( v757 )
  {
    v243 = GetProcessHeap();
    HeapFree(v243, 0, v242);
    v8 = 0LL;
  }
  v244 = v773;
  if ( v773 )
  {
    v245 = GetProcessHeap();
    HeapFree(v245, 0, v244);
    v8 = 0LL;
  }
  v246 = v763;
  if ( v763 )
  {
    v760 = *((_QWORD *)v763 + 1);
    if ( v760 )
    {
      v247 = GetProcessHeap();
      HeapFree(v247, 0, (LPVOID)v760);
      v246[1] = 0LL;
    }
    v760 = v246[3];
    if ( v760 )
    {
      v248 = GetProcessHeap();
      HeapFree(v248, 0, (LPVOID)v760);
      v246[3] = 0LL;
    }
    v760 = v246[5];
    if ( v760 )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, (LPVOID)v760);
      v246[5] = 0LL;
    }
    v250 = GetProcessHeap();
    HeapFree(v250, 0, v246);
    v8 = 0LL;
  }
  v251 = v758;
  if ( v758 )
  {
    v252 = GetProcessHeap();
    HeapFree(v252, 0, v251);
    v8 = 0LL;
  }
  if ( v4 < 0 )
    goto LABEL_52;
  if ( !(_DWORD)v782 )
  {
LABEL_282:
    v4 = -1073425151;
    goto LABEL_27;
  }
  if ( *((unsigned int **)&v782 + 1) == v8 || (unsigned int)v782 <= (unsigned int)v8 )
    goto LABEL_500;
  v770 = *((_QWORD *)&v782 + 1);
  LODWORD(v751) = RtlULongLongAdd(*((unsigned __int64 *)&v782 + 1), 4LL, (__int64 *)&v770);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v390 = (int *)v770;
  if ( !v388 )
    v390 = (int *)v8;
  if ( v388 != v389 )
    goto LABEL_519;
  v4 = *v390;
  LODWORD(v751) = v4;
  if ( v4 == -805306333 )
  {
    LODWORD(v752) = -2147024774;
  }
  else
  {
    LODWORD(v752) = v4;
    if ( v4 != -2147024774 )
    {
      LODWORD(v752) = v4;
      if ( v4 < 0 )
        goto LABEL_52;
    }
  }
  if ( (_DWORD)v782 != 6 )
    goto LABEL_282;
  if ( *((unsigned int **)&v782 + 1) == v8 )
    goto LABEL_500;
  v391 = *((_QWORD *)&v782 + 1);
  v392 = (int)v8;
  j = *((_QWORD *)&v782 + 1);
  while ( !v392 )
  {
    LODWORD(v751) = RtlULongLongAdd(v391, 4LL, (__int64 *)&j);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    LODWORD(v751) = RtlULongLongAdd(j, v393, (__int64 *)&j);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    v391 = j;
    v392 = v394 + 1;
  }
  LODWORD(v751) = RtlULongLongAdd(v391, 4LL, (__int64 *)&j);
  v4 = (int)v751;
  if ( (int)v751 < 0 )
    goto LABEL_52;
  v396 = (size_t *)j;
  if ( !v395 )
    v396 = (size_t *)v8;
  if ( v395 != 8 )
    goto LABEL_519;
  v760 = *v396;
  if ( *((unsigned int **)&v782 + 1) == v8 )
  {
LABEL_500:
    v4 = -1073741811;
    goto LABEL_27;
  }
  v397 = *((_QWORD *)&v782 + 1);
  v398 = (unsigned int)v8;
  j = *((_QWORD *)&v782 + 1);
  while ( v398 < 2 )
  {
    LODWORD(v751) = RtlULongLongAdd(v397, 4LL, (__int64 *)&j);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    LODWORD(v751) = RtlULongLongAdd(j, v399, (__int64 *)&j);
    v4 = (int)v751;
    if ( (int)v751 < 0 )
      goto LABEL_52;
    v397 = j;
    v398 = v400 + 1;
  }
  LODWORD(v751) = RtlULongLongAdd(v397, 4LL, (__int64 *)&j);
  v4 = (int)v751;
  if ( (int)v751 >= 0 )
  {
    v403 = (_DWORD *)j;
    if ( !v401 )
      v403 = v8;
    if ( v401 != v402 )
      goto LABEL_519;
    LODWORD(v803) = *v403;
    if ( *((unsigned int **)&v782 + 1) == v8 )
      goto LABEL_500;
    v404 = (_DWORD *)*((_QWORD *)&v782 + 1);
    v405 = (unsigned int)v8;
    j = *((_QWORD *)&v782 + 1);
    while ( v405 < 3 )
    {
      LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&j);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_52;
      LODWORD(v751) = RtlULongLongAdd(j, v406, (__int64 *)&j);
      v4 = (int)v751;
      if ( (int)v751 < 0 )
        goto LABEL_52;
      v404 = (_DWORD *)j;
      v405 = v407 + 1;
    }
    LODWORD(v764) = *v404;
    LODWORD(v751) = RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&j);
    v4 = (int)v751;
    if ( (int)v751 >= 0 )
    {
      v410 = j;
      if ( !v408 )
        v410 = (size_t)v8;
      v770 = v410;
      if ( *((unsigned int **)&v782 + 1) == v8 )
        goto LABEL_500;
      v411 = *((_QWORD *)&v782 + 1);
      v412 = (unsigned int)v8;
      j = *((_QWORD *)&v782 + 1);
      while ( v412 < (unsigned int)v409 )
      {
        LODWORD(v751) = RtlULongLongAdd(v411, 4LL, (__int64 *)&j);
        v4 = (int)v751;
        if ( (int)v751 < 0 )
          goto LABEL_52;
        LODWORD(v751) = RtlULongLongAdd(j, v413, (__int64 *)&j);
        v4 = (int)v751;
        if ( (int)v751 < 0 )
          goto LABEL_52;
        v411 = j;
        v412 = v414 + 1;
        v409 = 4LL;
      }
      LODWORD(v751) = RtlULongLongAdd(v411, v409, (__int64 *)&j);
      v4 = (int)v751;
      if ( (int)v751 >= 0 )
      {
        v417 = (_DWORD *)j;
        if ( !v415 )
          v417 = v8;
        if ( v415 != v416 )
          goto LABEL_519;
        LODWORD(v762) = *v417;
        if ( *((unsigned int **)&v782 + 1) == v8 )
          goto LABEL_500;
        v418 = *((_QWORD *)&v782 + 1);
        j = *((_QWORD *)&v782 + 1);
        while ( (unsigned int)v8 < 5 )
        {
          LODWORD(v751) = RtlULongLongAdd(v418, 4LL, (__int64 *)&j);
          v4 = (int)v751;
          if ( (int)v751 < 0 )
            goto LABEL_51;
          LODWORD(v751) = RtlULongLongAdd(j, v419, (__int64 *)&j);
          v4 = (int)v751;
          if ( (int)v751 < 0 )
            goto LABEL_51;
          v418 = j;
          LODWORD(v8) = v420 + 1;
        }
        v421 = RtlULongLongAdd(v418, 4LL, (__int64 *)&j);
        LODWORD(v751) = v421;
        v4 = v421;
        if ( v421 < 0 )
        {
          LODWORD(v751) = v421;
          goto LABEL_51;
        }
        v423 = (int *)j;
        if ( !v422 )
          v423 = 0LL;
        if ( v422 == 4 )
        {
          if ( v769 != v760 )
          {
            v4 = -1073425151;
            goto LABEL_50;
          }
          v788 = *v423;
          v791 = v803;
          if ( (unsigned int)v762 > 4 || (unsigned int)v764 > 4 )
          {
            v4 = -2147024774;
            goto LABEL_50;
          }
          memcpy_0(v795, (const void *)v770, (unsigned int)v764);
          v8 = 0LL;
          if ( (_DWORD)v752 )
          {
            v4 = v752;
            LODWORD(v751) = v752;
          }
          goto LABEL_52;
        }
LABEL_44:
        v4 = -1073741789;
        goto LABEL_50;
      }
    }
  }
LABEL_52:
  Src[0] = 0LL;
  v760 = (size_t)Src[1];
  if ( Src[1] )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, (LPVOID)v760);
    v8 = 0LL;
    Src[1] = 0LL;
  }
  *(_QWORD *)&v782 = 0LL;
  v760 = *((_QWORD *)&v782 + 1);
  if ( *((_QWORD *)&v782 + 1) )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, (LPVOID)v760);
    v8 = 0LL;
    *((_QWORD *)&v782 + 1) = 0LL;
  }
  if ( v9 )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v9);
    v8 = 0LL;
  }
  if ( v5 )
  {
    v48 = GetProcessHeap();
    HeapFree(v48, 0, v5);
    v8 = 0LL;
  }
  if ( v4 < 0 )
  {
    v2 = v772;
    goto LABEL_911;
  }
  if ( v788 != (_DWORD)v8 )
  {
    *(_OWORD *)v774 = 0LL;
    v49 = v8;
    *(_OWORD *)v792 = 0LL;
    v50 = GetProcessHeap();
    v51 = HeapAlloc(v50, 8u, 0xA0uLL);
    v8 = 0LL;
    v52 = v51;
    if ( !v51 )
    {
      v52 = 0LL;
      goto LABEL_901;
    }
    LODWORD(v762) = 160;
    *v51 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v51[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v51[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v51[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v51[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v51[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v51[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v51[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v51[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v51[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v53 = GetProcessHeap();
    v54 = (unsigned int *)HeapAlloc(v53, 8u, 8uLL);
    v8 = 0LL;
    v49 = v54;
    if ( !v54 )
    {
      v49 = 0LL;
      goto LABEL_901;
    }
    *(_QWORD *)v54 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v752) = 8;
    v760 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v764) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v764) < 0 )
      goto LABEL_901;
    if ( (int)RtlUIntAdd(0, v764, (int *)&dwBytes) < 0 )
      goto LABEL_901;
    LODWORD(v764) = (_DWORD)v8;
    if ( (int)RtlUIntAdd((int)v8 + 4, 160, (int *)&v764) < 0 )
      goto LABEL_901;
    v55 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
    if ( (v57 | v55) < 0 )
      goto LABEL_901;
    LODWORD(v764) = (_DWORD)v8;
    if ( (int)RtlUIntAdd((int)v8 + 4, v56, (int *)&v764) < 0 )
      goto LABEL_901;
    v58 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
    if ( (v60 | v58) < 0 )
      goto LABEL_901;
    LODWORD(v764) = (_DWORD)v8;
    if ( (int)RtlUIntAdd((int)v8 + 4, v59, (int *)&v764) < 0 )
      goto LABEL_901;
    v61 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
    if ( (v62 | v61) < 0 )
      goto LABEL_901;
    HIDWORD(v774[0]) = dwBytes;
    v63 = dwBytes;
    v64 = GetProcessHeap();
    v65 = HeapAlloc(v64, 8u, v63);
    v8 = 0LL;
    if ( !v65 )
      goto LABEL_901;
    v774[1] = (size_t)v65;
    LODWORD(v777) = 0;
    Size = 0LL;
    LODWORD(v774[0]) = 0;
    v424 = v752;
    pcchLength = (size_t)v65;
    v765 = v49;
    v768 = v52;
    v425 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (__int64 *)&v777);
    v8 = 0LL;
    if ( v425 < 0 || (unsigned __int64)(v427 + 2) > v774[1] + HIDWORD(v774[0]) )
      goto LABEL_901;
    v428 = v777;
    *v427 = 4;
    *v428 = 4;
    v429 = ++LODWORD(v774[0]);
    v430 = 0;
    LODWORD(v771) = 0;
    v770 = 0LL;
    if ( v52 )
    {
      if ( !v426 )
        goto LABEL_901;
    }
    else if ( v426 )
    {
      goto LABEL_901;
    }
    if ( v774[1] )
    {
      v431 = (int *)v774[1];
      v769 = v774[1];
      while ( 1 )
      {
        LODWORD(v762) = v430;
        if ( v430 >= v429 )
          break;
        v432 = *v431;
        LODWORD(v752) = 0;
        if ( (int)RtlUIntAdd(4u, v432, (int *)&v752) < 0 )
          goto LABEL_900;
        v434 = RtlULongLongAdd(v433, (unsigned int)v752, (__int64 *)&v769);
        v8 = 0LL;
        if ( v434 < 0 )
          goto LABEL_901;
        v431 = (int *)v769;
        v430 = v762 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v431, 4LL, (__int64 *)&v771) < 0
        || (unsigned __int64)v436 + v435 + 4 > v774[1] + HIDWORD(v774[0]) )
      {
LABEL_900:
        v8 = 0LL;
        goto LABEL_901;
      }
      *v436 = v435;
      v8 = 0LL;
      if ( v52 )
      {
        memcpy_0(v771, v52, v435);
        v8 = 0LL;
      }
    }
    else
    {
      LODWORD(v752) = 0;
      if ( (int)RtlUIntAdd(4u, v426, (int *)&v752) < 0 || (int)RtlUIntAdd(HIDWORD(v774[0]), v752, (int *)v774 + 1) < 0 )
        goto LABEL_901;
    }
    v437 = LODWORD(v774[0]) + 1;
    LODWORD(v771) = 0;
    ++LODWORD(v774[0]);
    v770 = 0LL;
    if ( v49 )
    {
      if ( !v424 )
        goto LABEL_901;
    }
    else if ( v424 )
    {
      goto LABEL_901;
    }
    if ( (unsigned int *)v774[1] == v8 )
    {
      LODWORD(v752) = (_DWORD)v8;
      if ( (int)RtlUIntAdd(4u, v424, (int *)&v752) < 0 || (int)RtlUIntAdd(HIDWORD(v774[0]), v752, (int *)v774 + 1) < 0 )
        goto LABEL_901;
    }
    else
    {
      v438 = (int *)v774[1];
      v769 = v774[1];
      while ( (unsigned int)v8 < v437 )
      {
        v439 = *v438;
        LODWORD(v752) = 0;
        if ( (int)RtlUIntAdd(4u, v439, (int *)&v752) < 0
          || (int)RtlULongLongAdd(v440, (unsigned int)v752, (__int64 *)&v769) < 0 )
        {
          goto LABEL_900;
        }
        v438 = (int *)v769;
        LODWORD(v8) = v441 + 1;
      }
      v442 = RtlULongLongAdd((unsigned __int64)v438, 4LL, (__int64 *)&v771);
      v8 = 0LL;
      if ( v442 < 0 || (unsigned __int64)v443 + v424 + 4 > v774[1] + HIDWORD(v774[0]) )
        goto LABEL_901;
      *v443 = v424;
      if ( v49 )
      {
        memcpy_0(v771, v49, v424);
        v8 = 0LL;
      }
    }
    v444 = LODWORD(v774[0]) + 1;
    LODWORD(v771) = 0;
    ++LODWORD(v774[0]);
    v770 = 0LL;
    if ( (unsigned int *)v774[1] == v8 )
    {
      LODWORD(v752) = (_DWORD)v8;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v752) < 0 || (int)RtlUIntAdd(HIDWORD(v774[0]), v752, (int *)v774 + 1) < 0 )
        goto LABEL_901;
    }
    else
    {
      v445 = (int *)v774[1];
      v769 = v774[1];
      while ( (unsigned int)v8 < v444 )
      {
        v446 = *v445;
        LODWORD(v752) = 0;
        if ( (int)RtlUIntAdd(4u, v446, (int *)&v752) < 0
          || (int)RtlULongLongAdd(v447, (unsigned int)v752, (__int64 *)&v769) < 0 )
        {
          goto LABEL_900;
        }
        v445 = (int *)v769;
        LODWORD(v8) = v448 + 1;
      }
      v449 = RtlULongLongAdd((unsigned __int64)v445, 4LL, (__int64 *)&v771);
      v8 = 0LL;
      if ( v449 < 0 || (unsigned __int64)(v450 + 3) > v774[1] + HIDWORD(v774[0]) )
        goto LABEL_901;
      v451 = v771;
      v452 = v760;
      *v450 = 8;
      *v451 = v452;
    }
    ++LODWORD(v774[0]);
    LODWORD(v752) = (_DWORD)v8;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v752) < 0
      || (LODWORD(v762) = v752, LODWORD(v752) = (_DWORD)v8, (int)RtlUIntAdd(v453, v453 + 4, (int *)&v752) < 0)
      || (int)RtlUIntAdd(v454, v752, (int *)&v762) < 0 )
    {
LABEL_901:
      v774[0] = 0LL;
      v742 = (void *)v774[1];
      if ( v774[1] )
      {
        v743 = GetProcessHeap();
        HeapFree(v743, 0, v742);
        v8 = 0LL;
        v774[1] = 0LL;
      }
      v792[0] = 0LL;
      v744 = v792[1];
      if ( v792[1] )
      {
        v745 = GetProcessHeap();
        HeapFree(v745, 0, v744);
        v8 = 0LL;
        v792[1] = 0LL;
      }
      if ( v52 )
      {
        v746 = GetProcessHeap();
        HeapFree(v746, 0, v52);
        v8 = 0LL;
      }
      if ( v49 )
      {
        v747 = GetProcessHeap();
        HeapFree(v747, 0, v49);
        v8 = 0LL;
      }
      goto LABEL_909;
    }
    v772 = v762;
    v455 = v8;
    LODWORD(v762) = (_DWORD)v8;
    v802 = v8;
    LODWORD(v764) = (_DWORD)v8;
    j = (size_t)v8;
    v757 = v8;
    LODWORD(v753) = (_DWORD)v8;
    v783 = v8;
    v763 = v8;
    lpMem = v8;
    v760 = __rdtsc();
    v779 = 8;
    v456 = RtlUIntAdd(8u, SHIDWORD(v774[0]), (int *)&v779);
    if ( v456 < 0 )
    {
LABEL_601:
      v469 = v456 | 0x10000000;
      if ( v469 < 0 )
      {
        v536 = v802;
        goto LABEL_680;
      }
      v470 = (unsigned __int8 *)v802;
      v758 = v8;
      if ( v802 )
      {
        v770 = v457;
        if ( !v457 || (Size = v457 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
        {
          v536 = v802;
          v469 = -805306367;
          goto LABEL_681;
        }
        v471 = 0LL;
        LOBYTE(v755) = 0;
        if ( (_DWORD)v764 )
        {
          v472 = 0;
          do
            v472 ^= v470[v471++];
          while ( v471 < (unsigned int)v764 );
          LOBYTE(v755) = v472;
        }
        v773 = (LPVOID)pcchLength;
        v473 = -1;
        v801 = (LPVOID)0xC81ECB17B1B54A58LL;
        LODWORD(v775) = 0;
        v474 = pcchLength;
        LODWORD(dwBytes) = 0;
        v475 = v470;
        v476 = 0;
        v477 = v764 & 7;
        if ( (v764 & 7) != 0 )
        {
          LODWORD(dwBytes) = 0;
          v478 = 0;
          v479 = v766;
          v480 = 0;
          do
          {
            v481 = *v475++;
            if ( v480 >= 4 )
            {
              v482 = dwBytes;
              v478 |= v481 << v479;
            }
            else
            {
              v482 = (v481 << (v479 - 32)) | dwBytes;
              LODWORD(dwBytes) = v482;
            }
            ++v480;
            v479 -= 8;
          }
          while ( (int)v480 < v477 );
          v4 = (int)v751;
          LODWORD(v775) = v478;
          v476 = v482 ^ 0xB17A307A;
          v483 = v478;
          v484 = v478 ^ 0x42F6B18D;
          v485 = v482 ^ 0xB17A307A;
          LODWORD(v752) = 0;
          v486 = v484;
          v474 = (size_t)v773;
          do
          {
            LODWORD(dwBytes) = v482;
            v769 = v474 + 1;
            if ( (int)v752 >= 4 )
            {
              v486 = (v486 << 8) | HIBYTE(v486);
              v487 = v486;
            }
            else
            {
              v485 = (v485 << 8) | HIBYTE(v485);
              v487 = v485;
            }
            *(_BYTE *)v773 = v487;
            v474 = v769;
            LODWORD(v752) = v752 + 1;
            v482 = dwBytes;
            v773 = (LPVOID)v769;
          }
          while ( (int)v752 < v477 );
          v455 = (unsigned int *)j;
          LODWORD(v775) = v483;
          v802 = v470;
          v768 = v52;
          v765 = v49;
          if ( (unsigned int)v477 <= 4 )
          {
            v473 = 0;
            if ( (unsigned int)v477 < 4 )
              v476 = v476 >> (8 * (4 - v477)) << (8 * (4 - v477));
          }
          else
          {
            v473 = v484 >> (8 * (8 - v477)) << (8 * (8 - v477));
          }
        }
        v488 = (unsigned int)v764;
        v760 = (unsigned __int64)(unsigned int)v764 >> 3;
        if ( v760 )
        {
          v489 = (_BYTE *)(v474 + 7);
          v490 = WORD2(v801);
          v491 = dwBytes;
          v492 = (int)v775;
          v493 = v760;
          LODWORD(v803) = WORD1(v801);
          v494 = v475 + 2;
          do
          {
            v495 = v494[1] | ((*v494 | ((*(v494 - 1) | (*(v494 - 2) << 8)) << 8)) << 8);
            v496 = v494[5] | ((v494[4] | ((v494[3] | (v494[2] << 8)) << 8)) << 8);
            v760 = (size_t)(v494 + 8);
            v497 = v496 ^ v473;
            v498 = v495 ^ HIDWORD(v801) ^ (v497 - 19032) ^ v476;
            v499 = (__ROR4__(v498, 7) + WORD1(v801) * __ROR4__(v498 ^ HIDWORD(v801), 15)) ^ v497;
            v500 = (v490 * __ROR4__(v499 - 1313519016, 9) - __ROR4__(v499, 10)) ^ v498;
            v501 = (__ROR4__(v500, 27) + HIWORD(v801) * __ROR4__(v500 ^ v490, 28)) ^ v499;
            v502 = (HIDWORD(v801) - (v501 ^ 0xB1B54A58)) ^ v500;
            v503 = (WORD1(v801) * (v502 - 19032) - (v502 >> 6)) ^ v501;
            v504 = (19032 * (v490 ^ __ROR4__(v503, 15))) ^ v502;
            v505 = (v490 * (HIWORD(v801) + __ROR4__(~v504, 3))) ^ v503;
            v506 = (v505 - HIDWORD(v801) - 19032) ^ v504;
            v507 = (v803 * (v506 ^ HIWORD(v801))) ^ __ROR4__(v506, 10) ^ v505;
            v508 = __ROR4__(v507, 3) ^ (v490 * __ROR4__(v507 ^ 0x4A58, 26)) ^ v506;
            v509 = (19032 * (__ROR4__(v508, 15) - HIWORD(v801))) ^ v507;
            v510 = (v509 >> 15) ^ (19032 * ((8 * (v509 - v490)) | ((v509 - v490) >> 29))) ^ (v509 >> 1) ^ (19032 * (v509 ^ HIWORD(v801))) ^ v508;
            v511 = (WORD1(v801) * (v510 - v490) - (v510 >> 13)) ^ v509;
            v512 = __ROR4__(v511, 11) ^ (v490 * __ROR4__(-1313519016 - v511, 9)) ^ v510;
            v513 = (v512 - HIWORD(v801) + 1313519016) ^ v511;
            v514 = (19032 * (v513 ^ WORD1(v801)) - __ROR4__(v513, 7)) ^ v512;
            v515 = (WORD1(v801) * __ROR4__(v514 ^ HIWORD(v801), 28) - __ROR4__(v514, 16)) ^ v513;
            v516 = (__ROR4__(v515, 4) + v490 * __ROR4__(-1313519016 - v515, 10)) ^ v514;
            v517 = __ROR4__(v516, 9) ^ (HIWORD(v801) * __ROR4__(v516 + 1313519016, 4)) ^ v515;
            v518 = (19032 * __ROR4__(v517 ^ HIDWORD(v801), 24) - __ROR4__(v517, 30)) ^ v516;
            v519 = (WORD1(v801) * __ROR4__(HIDWORD(v801) - v518, 11) - __ROR4__(v518, 12)) ^ v517;
            v520 = (v519 >> 8) ^ (v490 * (v519 ^ WORD1(v801))) ^ v518;
            v521 = v520 ^ HIDWORD(v801);
            v522 = v491 ^ v520;
            *(v489 - 4) = v522;
            LODWORD(v752) = v522;
            v523 = v492 ^ v521 ^ v519 ^ 0xB1B54A58;
            *v489 = v523;
            v489 += 8;
            v524 = (v522 >> 8) | (v522 << 24);
            LODWORD(v764) = v523;
            *(v489 - 13) = BYTE1(v522);
            v491 = v495;
            v525 = (v523 >> 8) | (v523 << 24);
            *(v489 - 9) = BYTE1(v523);
            v492 = v496;
            v526 = (v524 >> 8) | (v524 << 24);
            v494 = (unsigned __int8 *)v760;
            *(v489 - 14) = v526;
            v527 = (v525 >> 8) | (v525 << 24);
            v476 = v752;
            *(v489 - 10) = v527;
            *(v489 - 15) = __ROR4__(v526, 8);
            v473 = v764;
            *(v489 - 11) = __ROR4__(v527, 8);
            --v493;
          }
          while ( v493 );
          v4 = (int)v751;
          v49 = (unsigned int *)v765;
          v52 = v768;
          v455 = (unsigned int *)j;
          v488 = v770;
        }
        *(_QWORD *)(pcchLength + v488) = (unsigned __int8)v755;
        v528 = GetProcessHeap();
        v529 = HeapAlloc(v528, 8u, 0x30uLL);
        v530 = 0LL;
        if ( v529 )
          v530 = (size_t)v529;
        j = v530;
        v760 = 0LL;
        v531 = v529 == 0LL ? 0xC0000017 : 0;
        if ( v529 )
        {
          v532 = j;
          v533 = (unsigned int)Size;
          *(_DWORD *)j = Size;
          v534 = GetProcessHeap();
          v535 = HeapAlloc(v534, 8u, (unsigned int)v533);
          if ( v535 )
          {
            *(_QWORD *)(v532 + 8) = v535;
            memcpy_0(v535, (const void *)pcchLength, v533);
            v536 = v802;
            *(_DWORD *)(v532 + 16) = 160;
            v552 = GetProcessHeap();
            v553 = HeapAlloc(v552, 8u, 0xA0uLL);
            if ( v553 )
            {
              *(_QWORD *)(v532 + 24) = v553;
              *v553 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v553[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v553[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v553[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v553[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v553[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v553[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v553[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v553[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v553[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v532 + 32) = 8;
              v554 = GetProcessHeap();
              v555 = HeapAlloc(v554, 8u, 8uLL);
              if ( v555 )
              {
                *(_QWORD *)(v532 + 40) = v555;
                v556 = j;
                v531 = 0;
                **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v542 = (unsigned int *)v556;
                goto LABEL_644;
              }
            }
            v531 = -1073741801;
LABEL_634:
            v537 = j;
            if ( j )
            {
              v760 = *(_QWORD *)(j + 8);
              if ( v760 )
              {
                v538 = GetProcessHeap();
                HeapFree(v538, 0, (LPVOID)v760);
                v537 = j;
                *(_QWORD *)(j + 8) = 0LL;
              }
              v760 = *(_QWORD *)(v537 + 24);
              if ( v760 )
              {
                v539 = GetProcessHeap();
                HeapFree(v539, 0, (LPVOID)v760);
                v537 = j;
                *(_QWORD *)(j + 24) = 0LL;
              }
              v760 = *(_QWORD *)(v537 + 40);
              if ( v760 )
              {
                v540 = GetProcessHeap();
                HeapFree(v540, 0, (LPVOID)v760);
                *(_QWORD *)(j + 40) = 0LL;
              }
              v541 = GetProcessHeap();
              HeapFree(v541, 0, (LPVOID)j);
            }
            if ( v531 < 0 )
            {
LABEL_645:
              v802 = v536;
              v768 = v52;
              v765 = v49;
              j = (size_t)v455;
              v543 = GetProcessHeap();
              HeapFree(v543, 0, (LPVOID)pcchLength);
              v544 = v758;
              if ( v758 )
              {
                v760 = *((_QWORD *)v758 + 1);
                if ( v760 )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, (LPVOID)v760);
                  v544 = v758;
                  *((_QWORD *)v758 + 1) = 0LL;
                }
                v760 = v544[3];
                if ( v760 )
                {
                  v546 = GetProcessHeap();
                  HeapFree(v546, 0, (LPVOID)v760);
                  v544 = v758;
                  *((_QWORD *)v758 + 3) = 0LL;
                }
                v760 = v544[5];
                if ( v760 )
                {
                  v547 = GetProcessHeap();
                  HeapFree(v547, 0, (LPVOID)v760);
                  *((_QWORD *)v758 + 5) = 0LL;
                }
                v548 = GetProcessHeap();
                HeapFree(v548, 0, v758);
                j = (size_t)v455;
                v765 = v49;
                v768 = v52;
                v802 = v536;
              }
              v469 = v531 | 0x10000000;
              if ( v469 < 0 )
                goto LABEL_679;
              v789 = 0;
              v549 = *v455;
              LODWORD(dwBytes) = 4;
              v551 = RtlUIntAdd(4u, v549, (int *)&dwBytes);
              if ( v551 >= 0 )
              {
                v551 = RtlUIntAdd(dwBytes, v550, (int *)&dwBytes);
                if ( v551 >= 0 )
                {
                  v551 = RtlUIntAdd(dwBytes, v455[4], (int *)&dwBytes);
                  if ( v551 >= 0 )
                  {
                    v551 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    if ( v551 >= 0 )
                    {
                      v551 = RtlUIntAdd(dwBytes, v455[8], (int *)&dwBytes);
                      if ( v551 >= 0 )
                      {
                        v789 = dwBytes;
                        v557 = dwBytes;
                        v558 = GetProcessHeap();
                        v559 = HeapAlloc(v558, 8u, v557);
                        v8 = 0LL;
                        pcchLength = (size_t)v559;
                        if ( !v559 )
                        {
                          v603 = -1073741801;
LABEL_720:
                          v469 = v603 | 0x10000000;
                          goto LABEL_680;
                        }
                        *v559 = *v455;
                        v758 = v559;
                        v560 = RtlULongLongAdd((unsigned __int64)v559, 4LL, (__int64 *)&v758);
                        v801 = v561;
                        v551 = v560;
                        if ( v560 < 0 )
                          goto LABEL_673;
                        memcpy_0(v758, *((const void **)v455 + 1), *v455);
                        v551 = RtlULongLongAdd((unsigned __int64)v758, *v455, (__int64 *)&v758);
                        v561 = (void *)pcchLength;
                        v801 = (LPVOID)pcchLength;
                        if ( v551 < 0 )
                          goto LABEL_673;
                        v562 = v758;
                        *(_DWORD *)v758 = v455[4];
                        v563 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&v758);
                        v561 = v564;
                        v551 = v563;
                        v801 = v564;
                        if ( v563 < 0 )
                          goto LABEL_673;
                        memcpy_0(v758, *((const void **)v455 + 3), v455[4]);
                        v551 = RtlULongLongAdd((unsigned __int64)v758, v455[4], (__int64 *)&v758);
                        v561 = (void *)pcchLength;
                        v801 = (LPVOID)pcchLength;
                        if ( v551 < 0 )
                          goto LABEL_673;
                        v565 = v758;
                        *(_DWORD *)v758 = v455[8];
                        v566 = RtlULongLongAdd((unsigned __int64)v565, 4LL, (__int64 *)&v758);
                        v561 = v567;
                        v551 = v566;
                        v801 = v567;
                        if ( v566 < 0
                          || (memcpy_0(v758, *((const void **)v455 + 5), v455[8]),
                              v551 = RtlULongLongAdd((unsigned __int64)v758, v455[8], (__int64 *)&v758),
                              v801 = (LPVOID)pcchLength,
                              v561 = (void *)pcchLength,
                              v551 < 0) )
                        {
LABEL_673:
                          if ( v561 )
                          {
                            v568 = GetProcessHeap();
                            HeapFree(v568, 0, v801);
                          }
                        }
                        else
                        {
                          v757 = (LPVOID)pcchLength;
                          LODWORD(v753) = v789;
                        }
                      }
                    }
                  }
                }
              }
              v469 = v551 | 0x10000000;
              if ( v469 < 0 )
              {
LABEL_679:
                v8 = 0LL;
                goto LABEL_680;
              }
              v785 = 8;
              v569 = RtlUIntAdd(8u, v772, (int *)&v785);
              v469 = v569 | 0x10000000;
              if ( v569 < 0 )
              {
                v8 = 0LL;
                goto LABEL_680;
              }
              v573 = (v785 + 7) & 0xFFFFFFF8;
              if ( v573 < v785 )
              {
                v469 = -1073741675;
                goto LABEL_679;
              }
              v790 = (v785 + 7) & 0xFFFFFFF8;
              v757 = v570;
              v536 = v571;
              v52 = v572;
              v604 = RtlUIntAdd(v573, 8, (int *)&v790);
              v8 = 0LL;
              v469 = v604;
              if ( v604 < 0 )
                goto LABEL_680;
              v757 = v605;
              if ( !v774[1] )
                goto LABEL_724;
              v606 = 1;
              v757 = v605;
              if ( LODWORD(v774[0]) <= 1 )
                goto LABEL_724;
              v607 = (int *)v774[1];
              v758 = (LPVOID)v774[1];
              j = (size_t)v455;
              v765 = v49;
              v768 = v52;
              v802 = v536;
              while ( (unsigned int)v8 < v606 )
              {
                v772 = *v607;
                v469 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v758);
                if ( v469 < 0 )
                  goto LABEL_679;
                v469 = RtlULongLongAdd((unsigned __int64)v758, v772, (__int64 *)&v758);
                if ( v469 < 0 )
                  goto LABEL_679;
                v607 = (int *)v758;
                LODWORD(v8) = v606 + v608;
              }
              LODWORD(v803) = *v607;
              v609 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v758);
              v8 = 0LL;
              v469 = v609;
              if ( v609 < 0 )
                goto LABEL_680;
              v757 = v610;
              if ( !v774[1] || (v757 = v610, LODWORD(v774[0]) <= 2) )
              {
LABEL_724:
                v469 = -1073741811;
                goto LABEL_680;
              }
              v611 = (int *)v774[1];
              v758 = (LPVOID)v774[1];
              while ( (unsigned int)v8 < 2 )
              {
                v772 = *v611;
                v469 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v758);
                if ( v469 < 0 )
                  goto LABEL_679;
                v469 = RtlULongLongAdd((unsigned __int64)v758, v772, (__int64 *)&v758);
                if ( v469 < 0 )
                  goto LABEL_679;
                v611 = (int *)v758;
                LODWORD(v8) = v612 + v613;
              }
              v614 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v758);
              v8 = 0LL;
              v469 = v614;
              if ( v614 < 0 )
                goto LABEL_680;
              v757 = v615;
              LODWORD(dwBytes) = 4;
              v469 = RtlUIntAdd(4u, v790, (int *)&dwBytes);
              if ( v469 < 0 )
                goto LABEL_680;
              v469 = RtlUIntAdd(dwBytes, v616, (int *)&dwBytes);
              if ( v469 < 0 )
                goto LABEL_680;
              v469 = RtlUIntAdd(dwBytes, v803, (int *)&dwBytes);
              if ( v469 < 0 )
                goto LABEL_680;
              v469 = RtlUIntAdd(dwBytes, (int)v8 + 4, (int *)&dwBytes);
              if ( v469 < 0 )
                goto LABEL_680;
              v469 = RtlUIntAdd(dwBytes, v617, (int *)&dwBytes);
              if ( v469 < 0 )
                goto LABEL_680;
              v757 = v618;
              if ( (unsigned int)dwBytes > 0x400000 )
              {
                v469 = -2147418113;
                goto LABEL_680;
              }
              LODWORD(v762) = dwBytes;
              v619 = dwBytes;
              v620 = GetProcessHeap();
              v621 = HeapAlloc(v620, 8u, v619);
              v622 = v783;
              if ( v621 )
                v622 = v621;
              v783 = v622;
              v469 = v621 != 0LL ? 0x10000000 : -805306345;
              if ( !v621 )
                goto LABEL_679;
              hModule = 0LL;
              v797 = 0LL;
              v798 = 0LL;
              if ( !v757 || !v622 )
              {
                v469 = -2147024809;
                goto LABEL_679;
              }
              LODWORD(v798) = v753;
              *(_QWORD *)((char *)&v798 + 4) = (unsigned int)v762;
              *(_QWORD *)&v797 = v757;
              *((_QWORD *)&v797 + 1) = v622;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v624 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v625 = ((__int64 (__fastcall *)(__int64, __int128 *))v624)(134LL, &v797);
                v469 = v625 | 0x10000000;
                if ( v625 >= 0 )
                {
                  v626 = DWORD1(v798);
LABEL_768:
                  v762 = 0LL;
                  LODWORD(v753) = 0;
                  v801 = v783;
                  if ( v626 < 4 )
                  {
LABEL_769:
                    v469 = -805306306;
                    goto LABEL_679;
                  }
                  LODWORD(v752) = *(_DWORD *)v783;
                  v627 = RtlULongLongAdd((unsigned __int64)v783, 4LL, (__int64 *)&v801);
                  v8 = 0LL;
                  v628 = v627;
                  if ( v627 >= 0 )
                  {
                    v628 = RtlUIntAdd(0, 4, (int *)&v753);
                    if ( v628 >= 0 )
                    {
                      if ( v629 - (int)v753 < (unsigned int)v630 )
                      {
LABEL_773:
                        v469 = -805306306;
                        goto LABEL_680;
                      }
                      v770 = (SIZE_T)v801;
                      v769 = v630;
                      v628 = RtlULongLongAdd((unsigned __int64)v801, v630, (__int64 *)&v801);
                      if ( v628 >= 0 )
                      {
                        v628 = RtlUIntAdd(v753, v631, (int *)&v753);
                        if ( v628 >= 0 )
                        {
                          if ( (unsigned int)(v632 - v753) < 4 )
                            goto LABEL_773;
                          v772 = *(_DWORD *)v801;
                          v628 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
                          if ( v628 >= 0 )
                          {
                            v628 = RtlUIntAdd(v753, 4, (int *)&v753);
                            if ( v628 >= 0 )
                            {
                              if ( v633 - (int)v753 < (unsigned int)v634 )
                                goto LABEL_769;
                              Size = (SIZE_T)v801;
                              pcchLength = v634;
                              v628 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v634, (__int64 *)&v801);
                              if ( v628 >= 0 )
                              {
                                v628 = RtlUIntAdd(v753, v635, (int *)&v753);
                                if ( v628 >= 0 )
                                {
                                  if ( (unsigned int)(v636 - v753) < 4 )
                                    goto LABEL_769;
                                  LODWORD(v803) = *(_DWORD *)v801;
                                  v628 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
                                  if ( v628 >= 0 )
                                  {
                                    v628 = RtlUIntAdd(v753, 4, (int *)&v753);
                                    if ( v628 >= 0 )
                                    {
                                      if ( v637 - (int)v753 < v638 )
                                        goto LABEL_769;
                                      v628 = RtlUIntAdd(v753, v638, (int *)&v753);
                                      if ( v628 >= 0 )
                                      {
                                        if ( v639 != (_DWORD)v753 || (unsigned int)(v640 + v641 + v752) + 12LL != v639 )
                                          goto LABEL_769;
                                        v642 = GetProcessHeap();
                                        v643 = HeapAlloc(v642, 8u, 0x30uLL);
                                        v773 = v643;
                                        v644 = 0LL;
                                        if ( v643 )
                                          v644 = v643;
                                        v758 = v644;
                                        v760 = 0LL;
                                        v628 = v643 == 0LL ? 0xC0000017 : 0;
                                        if ( !v773 )
                                          goto LABEL_803;
                                        if ( v770 )
                                        {
                                          *v644 = v752;
                                          v645 = GetProcessHeap();
                                          v646 = HeapAlloc(v645, 8u, v769);
                                          if ( !v646 )
                                            goto LABEL_802;
                                          *((_QWORD *)v758 + 1) = v646;
                                          v628 = 0;
                                          memcpy_0(v646, (const void *)v770, v769);
                                          v644 = v758;
                                          j = (size_t)v455;
                                          v765 = v49;
                                          v768 = v52;
                                          v802 = v536;
                                        }
                                        else
                                        {
                                          *v644 = 0;
                                          *((_QWORD *)v644 + 1) = 0LL;
                                        }
                                        if ( !Size )
                                        {
                                          v644[4] = 0;
                                          *((_QWORD *)v644 + 3) = 0LL;
LABEL_800:
                                          if ( v801 )
                                          {
                                            v649 = (unsigned int)v803;
                                            v644[8] = v803;
                                            v650 = v649;
                                            v760 = v649;
                                            v651 = GetProcessHeap();
                                            v652 = HeapAlloc(v651, 8u, v650);
                                            if ( !v652 )
                                              goto LABEL_802;
                                            *((_QWORD *)v758 + 5) = v652;
                                            v628 = 0;
                                            memcpy_0(v652, v801, v760);
                                            v644 = v758;
                                            j = (size_t)v455;
                                            v765 = v49;
                                            v768 = v52;
                                            v802 = v536;
                                          }
                                          else
                                          {
                                            v644[8] = 0;
                                            *((_QWORD *)v644 + 5) = 0LL;
                                          }
                                          v658 = v644;
                                          v762 = (SIZE_T)v644;
LABEL_812:
                                          v8 = 0LL;
                                          if ( v628 < 0 )
                                          {
                                            v763 = 0LL;
                                            v659 = 0LL;
                                            if ( v658 )
                                            {
                                              v760 = *((_QWORD *)v658 + 1);
                                              if ( v760 )
                                              {
                                                v660 = GetProcessHeap();
                                                HeapFree(v660, 0, (LPVOID)v760);
                                                v658 = (unsigned int *)v762;
                                                *(_QWORD *)(v762 + 8) = 0LL;
                                              }
                                              v760 = *((_QWORD *)v658 + 3);
                                              if ( v760 )
                                              {
                                                v661 = GetProcessHeap();
                                                HeapFree(v661, 0, (LPVOID)v760);
                                                v658 = (unsigned int *)v762;
                                                *(_QWORD *)(v762 + 24) = 0LL;
                                              }
                                              v760 = *((_QWORD *)v658 + 5);
                                              if ( v760 )
                                              {
                                                v662 = GetProcessHeap();
                                                HeapFree(v662, 0, (LPVOID)v760);
                                                *(_QWORD *)(v762 + 40) = 0LL;
                                              }
                                              v663 = GetProcessHeap();
                                              HeapFree(v663, 0, (LPVOID)v762);
                                              v8 = 0LL;
                                              v659 = 0LL;
                                              v763 = 0LL;
                                            }
                                          }
                                          else
                                          {
                                            v659 = v658;
                                            v763 = v658;
                                          }
LABEL_827:
                                          v469 = v628 | 0x10000000;
                                          if ( v469 < 0 )
                                            goto LABEL_680;
                                          if ( !v659 || (pcchLength = *((_QWORD *)v659 + 1)) == 0 || *v659 == (_DWORD)v8 )
                                          {
                                            v469 = -805306355;
                                            goto LABEL_680;
                                          }
                                          v764 = *v659 - 8LL;
                                          v664 = v764;
                                          v665 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v764);
                                          v8 = 0LL;
                                          v770 = (SIZE_T)v665;
                                          v667 = v665;
                                          if ( !v665 )
                                            goto LABEL_856;
                                          v668 = (SIZE_T)v665;
                                          v773 = v665;
                                          v801 = (LPVOID)0x7F1137FAB69605ELL;
                                          LOBYTE(v666) = 0;
                                          v669 = v664 & 7;
                                          v670 = (unsigned __int8 *)pcchLength;
                                          v760 = v664 & 7;
                                          LOBYTE(v755) = 0;
                                          lpMem = (void *)pcchLength;
                                          if ( (v664 & 7) == 0 )
                                          {
                                            v683 = 0;
                                            LODWORD(v762) = 0;
                                            v677 = 0;
                                            goto LABEL_848;
                                          }
                                          v778 = 0;
                                          v671 = 0;
                                          LODWORD(v752) = 0;
                                          LODWORD(dwBytes) = 0;
                                          v672 = v763;
                                          while ( 1 )
                                          {
                                            v673 = *v670++;
                                            if ( v671 >= 4 )
                                            {
                                              v778 |= v673 << v766;
                                              v674 = dwBytes;
                                            }
                                            else
                                            {
                                              v674 = (v673 << (v766 - 32)) | dwBytes;
                                              LODWORD(dwBytes) = v674;
                                            }
                                            v766 -= 8;
                                            v675 = v752 + 1;
                                            LODWORD(v752) = v675;
                                            if ( v675 >= v669 )
                                              break;
                                            v671 = v675;
                                          }
                                          v676 = v773;
                                          lpMem = v670;
                                          v677 = v674 ^ 0x92F65A5;
                                          v666 = (void *)(v674 ^ 0x92F65A5u);
                                          v678 = v670;
                                          v679 = v778 ^ 0x699A899C;
                                          v680 = v778 ^ 0x699A899C;
                                          LODWORD(v752) = 0;
                                          do
                                          {
                                            v769 = (SIZE_T)(v676 + 1);
                                            LODWORD(dwBytes) = v674;
                                            if ( (int)v752 >= 4 )
                                            {
                                              v680 = (v680 << 8) | HIBYTE(v680);
                                              v681 = v680;
                                            }
                                            else
                                            {
                                              v666 = (void *)(((_DWORD)v666 << 8) | ((unsigned int)v666 >> 24));
                                              v681 = (char)v666;
                                            }
                                            *v676 = v681;
                                            v676 = (_BYTE *)v769;
                                            v682 = (int)v752 + 1 < (int)v760;
                                            LODWORD(v752) = v752 + 1;
                                            v674 = dwBytes;
                                          }
                                          while ( v682 );
                                          LOBYTE(v666) = v755;
                                          v668 = v769;
                                          v4 = (int)v751;
                                          v667 = (DirectUI *)v770;
                                          lpMem = v678;
                                          v773 = (LPVOID)v769;
                                          v763 = v672;
                                          v802 = v536;
                                          j = (size_t)v455;
                                          v768 = v52;
                                          v765 = v49;
                                          if ( (unsigned int)v760 <= 4 )
                                          {
                                            LODWORD(v762) = 0;
                                            if ( (unsigned int)v760 < 4 )
                                            {
                                              v683 = dwBytes;
                                              v677 = v677 >> (8 * (4 - v760)) << (8 * (4 - v760));
                                              v668 = (SIZE_T)v773;
                                              goto LABEL_848;
                                            }
                                          }
                                          else
                                          {
                                            v668 = (SIZE_T)v773;
                                            LODWORD(v762) = v679 >> (8 * (8 - v760)) << (8 * (8 - v760));
                                          }
                                          v683 = dwBytes;
LABEL_848:
                                          v760 = v764 >> 3;
                                          if ( v764 >> 3 )
                                          {
                                            v684 = HIDWORD(v801);
                                            v685 = (_BYTE *)(v668 + 7);
                                            LODWORD(v666) = v762;
                                            v686 = v760;
                                            LODWORD(v752) = WORD2(v801);
                                            LODWORD(v803) = WORD1(v801);
                                            v766 = 24670;
                                            v687 = (unsigned __int8 *)lpMem + 2;
                                            v688 = HIDWORD(v801) ^ 0xAB69605E;
                                            do
                                            {
                                              v689 = *(v687 - 1) | (*(v687 - 2) << 8);
                                              v690 = v687[2] << 8;
                                              v691 = *v687;
                                              v687 += 8;
                                              v692 = *(v687 - 7) | ((v691 | (v689 << 8)) << 8);
                                              v693 = v692 ^ v677;
                                              v694 = *(v687 - 3) | ((*(v687 - 4) | ((*(v687 - 5) | v690) << 8)) << 8);
                                              v695 = v693 ^ v694 ^ (unsigned int)v666 ^ v684 ^ 0xAB69605E;
                                              v696 = (__ROR4__(v695, 22) + v752 * __ROR4__(v695 + 1419157410, 27)) ^ v693;
                                              v697 = (WORD1(v801) * __ROR4__(v684 + v696, 9) - __ROR4__(v696, 30)) ^ v695;
                                              v698 = (v766 * (v697 - v752) - (v697 >> 13)) ^ v696;
                                              v699 = (HIWORD(v801) * __ROR4__(WORD1(v801) ^ v698, 26)
                                                    - __ROR4__(v698, 30)) ^ v697;
                                              v700 = (v684 - (v699 ^ 0xAB69605E)) ^ v698;
                                              v701 = (v803 * (v752 ^ v700)) ^ __ROR4__(v700, 6) ^ v699;
                                              v702 = (__ROR4__(v701, 30) + v766 * __ROR4__(v684 + v701, 15)) ^ v700;
                                              v703 = (HIWORD(v801) * __ROR4__(v702 + 1419157410, 14) - __ROR4__(v702, 24)) ^ v701;
                                              v704 = __ROR4__(v703, 10) ^ (v752 * __ROR4__(v703 ^ 0xAB69605E, 12)) ^ v702;
                                              v705 = (v704 >> 10) ^ (WORD1(v801) * (HIWORD(v801) ^ v704)) ^ v703;
                                              v706 = (HIWORD(v801) * (v766 + __ROR4__(~v705, 5))) ^ v704;
                                              v707 = v705 ^ (v706 - HIWORD(v801)) ^ 0xAB69605E;
                                              v708 = ((v707 >> 2) + v752 * __ROR4__(HIWORD(v801) ^ v707, 30)) ^ v706;
                                              v709 = (__ROR4__(v708, 25) + WORD1(v801) * __ROR4__(v708 - v684, 6)) ^ v707;
                                              v710 = (v766 * (v752 ^ v709) + __ROR4__(v709, 9)) ^ v708;
                                              v711 = (__ROR4__(v710, 25)
                                                    + HIWORD(v801) * __ROR4__(WORD1(v801) ^ v710, 27)) ^ v709;
                                              v712 = v688 ^ v710 ^ v711;
                                              v713 = (v752 * (__ROR4__(v712, 3) - WORD1(v801))) ^ v711;
                                              v714 = (v766 * __ROR4__(v713 - v684, 1) - __ROR4__(v713, 6)) ^ v712;
                                              v715 = (__ROR4__(v714, 18) + HIWORD(v801)
                                                                         * __ROR4__(v714 - 1419157410, 29)) ^ v713;
                                              v716 = (v752 * __ROR4__(v715 - 1419157410, 17) - __ROR4__(v715, 14)) ^ v714;
                                              v717 = (v716 >> 3) ^ (WORD1(v801) * (v716 ^ v766)) ^ v715;
                                              v718 = v717 ^ v684;
                                              v719 = v717;
                                              v666 = (void *)(v778 ^ (unsigned int)v717);
                                              v778 = v694;
                                              v677 = v683 ^ v716 ^ __ROR4__(v719, 30) ^ (v766 * __ROR4__(v718, 28));
                                              *(v685 - 4) = v677;
                                              *v685 = (_BYTE)v666;
                                              v685 += 8;
                                              *(v685 - 13) = (unsigned __int64)v677 >> 8;
                                              *(v685 - 9) = BYTE1(v666);
                                              *(v685 - 14) = (unsigned __int16)((unsigned __int64)v677 >> 8) >> 8;
                                              *(v685 - 10) = (unsigned __int16)((unsigned int)v666 >> 8) >> 8;
                                              *(v685 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v677 >> 8) | (v677 << 24)) >> 8) | ((((unsigned __int64)v677 >> 8) | (v677 << 24)) << 24),
                                                               8);
                                              v683 = v692;
                                              *(v685 - 11) = __ROR4__(
                                                               ((((unsigned int)v666 >> 8) | ((_DWORD)v666 << 24)) >> 8) | ((((unsigned int)v666 >> 8) | ((_DWORD)v666 << 24)) << 24),
                                                               8);
                                              --v686;
                                            }
                                            while ( v686 );
                                            LOBYTE(v666) = v755;
                                            v4 = (int)v751;
                                            v49 = (unsigned int *)v765;
                                            v52 = v768;
                                            v455 = (unsigned int *)j;
                                            v536 = v802;
                                            v667 = (DirectUI *)v770;
                                          }
                                          for ( i = 0LL; i < v764; ++i )
                                            LOBYTE(v666) = *((_BYTE *)v667 + i) ^ (unsigned __int8)v666;
                                          v721 = v763;
                                          j = (size_t)v757;
                                          v758 = v536;
                                          if ( (unsigned __int8)v666 != *(_QWORD *)(v764 + pcchLength) )
                                          {
                                            DirectUI::HFree(v667, v666);
                                            v8 = 0LL;
LABEL_856:
                                            v469 = -805306367;
                                            lpMem = 0LL;
                                            goto LABEL_680;
                                          }
                                          v768 = v667;
                                          v766 = 0;
                                          if ( (unsigned int)v764 >= 4 )
                                          {
                                            v772 = *(_DWORD *)v667;
                                            v603 = RtlULongLongAdd((unsigned __int64)v667, 4LL, (__int64 *)&v768);
                                            lpMem = v722;
                                            v757 = (LPVOID)j;
                                            v763 = v723;
                                            if ( v603 < 0 )
                                              goto LABEL_862;
                                            v603 = RtlUIntAdd(0, 4, (int *)&v766);
                                            v757 = (LPVOID)j;
                                            lpMem = v725;
                                            v763 = v724;
                                            if ( v603 < 0 )
                                              goto LABEL_862;
                                            if ( (unsigned int)v764 - v766 < 4 )
                                            {
                                              v603 = -1073741762;
                                              lpMem = v725;
                                              v763 = v724;
                                              v757 = (LPVOID)j;
                                              goto LABEL_862;
                                            }
                                            LODWORD(v762) = *(_DWORD *)v768;
                                            v603 = RtlULongLongAdd((unsigned __int64)v768, 4LL, (__int64 *)&v768);
                                            lpMem = v726;
                                            v757 = (LPVOID)j;
                                            v763 = v727;
                                            if ( v603 < 0 )
                                              goto LABEL_862;
                                            v603 = RtlUIntAdd(v766, 4, (int *)&v766);
                                            lpMem = v667;
                                            v757 = (LPVOID)j;
                                            v763 = v721;
                                            if ( v603 < 0 )
                                              goto LABEL_862;
                                            if ( (unsigned int)v764 - v766 >= (unsigned int)v762 )
                                            {
                                              v603 = RtlUIntAdd(v766, v762, (int *)&v766);
                                              lpMem = v667;
                                              v757 = (LPVOID)j;
                                              v728 = v536;
                                              v763 = v721;
                                              if ( v603 < 0 )
                                                goto LABEL_862;
                                              v729 = v768;
                                              pcchLength = (unsigned int)v762;
                                              if ( (char *)v667 + (unsigned int)v764 >= (char *)v768
                                                                                      + (unsigned int)v762
                                                && (unsigned __int64)(unsigned int)v764
                                                 + (DirectUI *)((char *)v667 - (unsigned int)v762)
                                                 - (DirectUI *)v768 < 8 )
                                              {
                                                Size = 0LL;
                                                v603 = 0;
                                                v769 = 0LL;
                                                v770 = 0LL;
                                                v773 = 0LL;
                                                LODWORD(v752) = 0;
                                                lpMem = v667;
                                                v763 = v721;
                                                v802 = v728;
                                                v757 = (LPVOID)j;
                                                if ( v768 )
                                                {
                                                  v760 = (size_t)v768;
                                                  v603 = RtlULongLongAdd(
                                                           (unsigned __int64)v768,
                                                           pcchLength,
                                                           (__int64 *)&v769);
                                                  v757 = (LPVOID)j;
                                                  lpMem = v732;
                                                  v763 = v731;
                                                  v802 = v758;
                                                  if ( v603 < 0 )
                                                    goto LABEL_894;
                                                  v8 = 0LL;
                                                  lpMem = v732;
                                                  v733 = v769;
                                                  v536 = v758;
                                                  v763 = v731;
                                                  v734 = v730;
                                                  v802 = v758;
                                                  v757 = (LPVOID)j;
                                                  while ( (unsigned __int64)v734 < v733 )
                                                  {
                                                    v603 = RtlULongLongAdd(
                                                             (unsigned __int64)v734,
                                                             4LL,
                                                             (__int64 *)&v770);
                                                    if ( v603 < 0 )
                                                      goto LABEL_894;
                                                    if ( v770 > v736 )
                                                      goto LABEL_883;
                                                    v737 = *v735;
                                                    LODWORD(v764) = (_DWORD)v8;
                                                    v603 = RtlUIntAdd(4u, v737, (int *)&v764);
                                                    if ( v603 < 0 )
                                                      goto LABEL_720;
                                                    v603 = RtlULongLongAdd(v738, (unsigned int)v764, (__int64 *)&v773);
                                                    if ( v603 < 0 )
                                                      goto LABEL_894;
                                                    v734 = v773;
                                                    if ( (unsigned __int64)v773 > v733 )
                                                      goto LABEL_883;
                                                    LODWORD(v752) = v752 + 1;
                                                  }
                                                  if ( v734 != (LPVOID)v733 )
                                                  {
LABEL_883:
                                                    v603 = -1073741811;
                                                    goto LABEL_720;
                                                  }
                                                  v729 = v768;
                                                }
                                                if ( !(_DWORD)v762 )
                                                {
                                                  v740 = pcchLength;
                                                  v741 = (void *)Size;
                                                  goto LABEL_891;
                                                }
                                                v739 = GetProcessHeap();
                                                v740 = pcchLength;
                                                v741 = HeapAlloc(v739, 8u, pcchLength);
                                                Size = (SIZE_T)v741;
                                                if ( v741 )
                                                {
                                                  v603 = 0;
LABEL_891:
                                                  if ( v729 )
                                                    memcpy_0(v741, v729, v740);
                                                  v792[1] = (LPVOID)Size;
                                                  v792[0] = (LPVOID)__PAIR64__(v762, v752);
                                                  goto LABEL_894;
                                                }
                                                v603 = -1073741801;
LABEL_894:
                                                v536 = v802;
                                                v8 = 0LL;
                                                if ( v603 >= 0 && v772 != LODWORD(v792[0]) )
                                                  v603 = -1073741762;
                                                goto LABEL_720;
                                              }
                                              v536 = v728;
                                            }
                                          }
                                          v603 = -1073741762;
                                          v757 = (LPVOID)j;
                                          v763 = v721;
                                          lpMem = v667;
LABEL_862:
                                          v8 = 0LL;
                                          goto LABEL_720;
                                        }
                                        v644[4] = v772;
                                        v647 = GetProcessHeap();
                                        v648 = HeapAlloc(v647, 8u, pcchLength);
                                        if ( v648 )
                                        {
                                          *((_QWORD *)v758 + 3) = v648;
                                          v628 = 0;
                                          memcpy_0(v648, (const void *)Size, pcchLength);
                                          v644 = v758;
                                          j = (size_t)v455;
                                          v765 = v49;
                                          v768 = v52;
                                          v802 = v536;
                                          goto LABEL_800;
                                        }
LABEL_802:
                                        v628 = -1073741801;
LABEL_803:
                                        v653 = v758;
                                        if ( v758 )
                                        {
                                          v760 = *((_QWORD *)v758 + 1);
                                          if ( v760 )
                                          {
                                            v654 = GetProcessHeap();
                                            HeapFree(v654, 0, (LPVOID)v760);
                                            v653 = v758;
                                            *((_QWORD *)v758 + 1) = 0LL;
                                          }
                                          v760 = v653[3];
                                          if ( v760 )
                                          {
                                            v655 = GetProcessHeap();
                                            HeapFree(v655, 0, (LPVOID)v760);
                                            v653 = v758;
                                            *((_QWORD *)v758 + 3) = 0LL;
                                          }
                                          v760 = v653[5];
                                          if ( v760 )
                                          {
                                            v656 = GetProcessHeap();
                                            HeapFree(v656, 0, (LPVOID)v760);
                                            *((_QWORD *)v758 + 5) = 0LL;
                                          }
                                          v657 = GetProcessHeap();
                                          HeapFree(v657, 0, v758);
                                        }
                                        v658 = (unsigned int *)v762;
                                        goto LABEL_812;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v8 = 0LL;
                        }
                      }
                    }
                  }
                  v659 = (unsigned int *)v763;
                  goto LABEL_827;
                }
                v8 = 0LL;
              }
              else
              {
                v623 = GetLastError();
                v8 = 0LL;
                v469 = v623;
                if ( v623 > 0 )
                  v469 = (unsigned __int16)v623 | 0x80070000;
                if ( v469 >= 0 )
                  v469 = -2147467259;
              }
              if ( v469 == -805306333 )
              {
                v469 = -2147024774;
                goto LABEL_680;
              }
              if ( v469 < 0 )
              {
LABEL_680:
                if ( !v536 )
                {
LABEL_682:
                  if ( v455 )
                  {
                    v575 = (void *)*((_QWORD *)v455 + 1);
                    if ( v575 )
                    {
                      v576 = GetProcessHeap();
                      HeapFree(v576, 0, v575);
                      *((_QWORD *)v455 + 1) = 0LL;
                    }
                    v577 = (void *)*((_QWORD *)v455 + 3);
                    if ( v577 )
                    {
                      v578 = GetProcessHeap();
                      HeapFree(v578, 0, v577);
                      *((_QWORD *)v455 + 3) = 0LL;
                    }
                    v579 = (void *)*((_QWORD *)v455 + 5);
                    if ( v579 )
                    {
                      v580 = GetProcessHeap();
                      HeapFree(v580, 0, v579);
                      *((_QWORD *)v455 + 5) = 0LL;
                    }
                    v581 = GetProcessHeap();
                    HeapFree(v581, 0, v455);
                    v8 = 0LL;
                  }
                  v582 = v757;
                  if ( v757 )
                  {
                    v583 = GetProcessHeap();
                    HeapFree(v583, 0, v582);
                    v8 = 0LL;
                  }
                  v584 = v783;
                  if ( v783 )
                  {
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v584);
                    v8 = 0LL;
                  }
                  v586 = v763;
                  if ( v763 )
                  {
                    v587 = (void *)*((_QWORD *)v763 + 1);
                    if ( v587 )
                    {
                      v588 = GetProcessHeap();
                      HeapFree(v588, 0, v587);
                      v586[1] = 0LL;
                    }
                    v589 = (void *)v586[3];
                    if ( v589 )
                    {
                      v590 = GetProcessHeap();
                      HeapFree(v590, 0, v589);
                      v586[3] = 0LL;
                    }
                    v591 = (void *)v586[5];
                    if ( v591 )
                    {
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, v591);
                      v586[5] = 0LL;
                    }
                    v593 = GetProcessHeap();
                    HeapFree(v593, 0, v586);
                    v8 = 0LL;
                  }
                  v594 = lpMem;
                  if ( lpMem )
                  {
                    v595 = GetProcessHeap();
                    HeapFree(v595, 0, v594);
                    v8 = 0LL;
                  }
                  if ( v469 >= 0 )
                  {
                    if ( LODWORD(v792[0]) )
                    {
                      v596 = v792[1];
                      if ( v792[1] )
                      {
                        v769 = (SIZE_T)v792[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v792[1], 4LL, (__int64 *)&v769) >= 0 )
                        {
                          v599 = (_DWORD *)v769;
                          if ( *v596 == (_DWORD)v8 )
                            v599 = v8;
                          if ( *v596 == 4 && *v599 >= (int)v8 && v596 && v598 > v597 )
                          {
                            for ( j = (size_t)v596; ; v596 = (_DWORD *)j )
                            {
                              v600 = RtlULongLongAdd((unsigned __int64)v596, 4LL, (__int64 *)&j);
                              if ( v602 >= v601
                                || v600 < 0
                                || (int)RtlULongLongAdd(j, (unsigned int)*v596, (__int64 *)&j) < 0 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_901;
                }
LABEL_681:
                v574 = GetProcessHeap();
                HeapFree(v574, 0, v536);
                v8 = 0LL;
                goto LABEL_682;
              }
              v626 = v762;
              goto LABEL_768;
            }
            v542 = (unsigned int *)v758;
LABEL_644:
            v455 = v542;
            v758 = 0LL;
            goto LABEL_645;
          }
          v531 = -1073741801;
        }
        v536 = v802;
        goto LABEL_634;
      }
      goto LABEL_901;
    }
    v458 = (v779 + 7) & 0xFFFFFFF8;
    if ( v458 < v779 )
      goto LABEL_901;
    v779 = (v779 + 7) & 0xFFFFFFF8;
    v459 = v458;
    v460 = GetProcessHeap();
    v461 = HeapAlloc(v460, 8u, v459);
    v8 = 0LL;
    v770 = (SIZE_T)v461;
    if ( v461 )
    {
      *v461 = v774[0];
      v773 = v461;
      v462 = RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v773);
      v769 = v464;
      v456 = v462;
      if ( v462 >= 0 )
      {
        v465 = v773;
        *(_DWORD *)v773 = HIDWORD(v774[0]);
        v466 = RtlULongLongAdd((unsigned __int64)v465, v463, (__int64 *)&v773);
        v769 = v467;
        v456 = v466;
        if ( v466 >= 0 )
        {
          *(_QWORD *)(v779 + v467 - 8) = v760;
          memcpy_0(v773, (const void *)v774[1], HIDWORD(v774[0]));
          v8 = 0LL;
          v457 = v779;
          v802 = (void *)v770;
          LODWORD(v764) = v779;
LABEL_600:
          v765 = v49;
          v768 = v52;
          goto LABEL_601;
        }
      }
      v468 = GetProcessHeap();
      HeapFree(v468, 0, (LPVOID)v769);
      v8 = 0LL;
    }
    else
    {
      v456 = -1073741801;
    }
    v457 = (unsigned int)v455;
    goto LABEL_600;
  }
LABEL_909:
  v2 = v791;
  v0 = (int *)v795;
  v783 = v8;
LABEL_911:
  v1 = v804;
LABEL_912:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v783);
  if ( v4 >= 0 )
  {
    if ( v2 == 4 )
    {
      v1 = *v0;
      goto LABEL_924;
    }
    goto LABEL_920;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v780 = -1073418201;
      goto LABEL_924;
    }
    if ( v4 == -805306306 )
    {
      v780 = -1073418200;
      goto LABEL_924;
    }
    v780 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_924;
LABEL_920:
    v748 = -1073418210;
    goto LABEL_925;
  }
  v780 = -1073418222;
LABEL_924:
  v748 = v780;
LABEL_925:
  if ( v0 )
    LocalFree(v0);
  if ( v748 < 0 )
    return 0;
  result = 1;
  if ( v1 != 1 )
    return 0;
  return result;
}
