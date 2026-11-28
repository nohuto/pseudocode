/*
 * XREFs of ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800FD170 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x180368174 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180369700 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18036B1F0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringLengthWorkerW @ 0x1800F4B10 (StringLengthWorkerW.c)
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800FCC88 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1801D4D30 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 ShouldNavPaneContextMenuShowLibrariesOption()
{
  int v0; // esi
  unsigned int v1; // r13d
  _DWORD *v3; // rbx
  void *v4; // r15
  int v5; // edi
  HLOCAL v6; // rax
  HLOCAL v7; // rax
  void *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // r15
  __int128 v11; // xmm1
  HANDLE v12; // rax
  _QWORD *v13; // rax
  void *v14; // rcx
  size_t v15; // rdx
  int v16; // r14d
  int v17; // r11d
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  unsigned int v25; // r14d
  HANDLE v26; // rax
  _DWORD *v27; // rax
  int v28; // r9d
  unsigned int v29; // edx
  void *v30; // r13
  HANDLE v31; // rax
  void *v32; // r13
  HANDLE v33; // rax
  HANDLE v34; // rax
  HANDLE v35; // rax
  int v36; // edi
  unsigned int v37; // ecx
  unsigned int *v38; // r8
  unsigned int i; // r10d
  unsigned int v40; // eax
  unsigned int v41; // r9d
  unsigned int v42; // ecx
  unsigned int *v43; // rdx
  unsigned int j; // r8d
  unsigned int v45; // eax
  unsigned int v46; // ecx
  char *v47; // rdx
  unsigned int k; // r8d
  unsigned int v49; // eax
  SIZE_T v50; // rax
  int v51; // r9d
  __int64 v52; // r9
  _DWORD *v53; // rdx
  unsigned int m; // ecx
  unsigned int v55; // eax
  _DWORD *v56; // rdx
  unsigned int n; // ecx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  _DWORD *v60; // rdx
  unsigned int ii; // r8d
  unsigned int v62; // eax
  unsigned int v63; // edx
  __int64 v64; // r14
  HANDLE v65; // rax
  unsigned __int8 *v66; // r13
  _DWORD *v67; // rcx
  HANDLE v68; // rax
  void *v69; // r8
  char v70; // al
  unsigned __int64 v71; // rcx
  SIZE_T v72; // rax
  unsigned int v73; // r14d
  unsigned __int64 v74; // rcx
  int v75; // r8d
  unsigned __int8 *v76; // rdx
  int v77; // r9d
  int v78; // r12d
  int v79; // esi
  int v80; // ebx
  SIZE_T v81; // r13
  unsigned __int8 *v82; // rcx
  int v83; // r10d
  int v84; // r9d
  int v85; // r8d
  int v86; // r14d
  int v87; // r8d
  int v88; // r14d
  int v89; // r8d
  unsigned int v90; // r14d
  int v91; // r8d
  int v92; // r14d
  int v93; // r8d
  int v94; // r14d
  int v95; // r8d
  int v96; // r14d
  unsigned int v97; // r8d
  unsigned int v98; // r14d
  int v99; // r8d
  int v100; // r14d
  int v101; // r8d
  int v102; // r14d
  int v103; // r8d
  int v104; // r14d
  int v105; // r8d
  int v106; // r14d
  unsigned int v107; // r8d
  int v108; // r14d
  unsigned int v109; // r8d
  unsigned int v110; // r8d
  _BYTE *v111; // rbx
  unsigned int v112; // edx
  HANDLE v113; // rax
  LPVOID v114; // rcx
  void *v115; // rax
  signed int v116; // r14d
  _QWORD *v117; // r14
  HANDLE v118; // rax
  void *v119; // rax
  HANDLE v120; // rax
  _OWORD *v121; // rax
  HANDLE v122; // rax
  LPVOID v123; // rax
  LPVOID v124; // rdx
  void *v125; // rax
  HANDLE v126; // rax
  _QWORD *v127; // rax
  const void **v128; // rcx
  const void **v129; // r14
  unsigned int v130; // eax
  HANDLE v131; // rax
  _QWORD *v132; // r13
  HANDLE v133; // rax
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  void *v137; // r13
  HANDLE v138; // rax
  void *v139; // r13
  HANDLE v140; // rax
  _QWORD *v141; // r13
  HANDLE v142; // rax
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  void *v146; // r13
  HANDLE v147; // rax
  int *v148; // r14
  int v149; // eax
  unsigned int *v150; // rcx
  int nn; // r9d
  __int64 v152; // r8
  unsigned int *v153; // rdx
  unsigned int *v154; // rcx
  __int64 v155; // rcx
  _DWORD *v156; // rdx
  unsigned int i1; // r9d
  _DWORD *v158; // r8
  unsigned int v159; // r14d
  int *v160; // r10
  int v161; // r10d
  unsigned int *v162; // r8
  unsigned int i2; // r9d
  size_t v164; // rdx
  unsigned int *v165; // r11
  const void *v166; // r9
  _DWORD *v167; // r8
  _DWORD *v168; // r11
  _DWORD *v169; // r8
  unsigned int v170; // r14d
  _DWORD *v171; // r8
  _DWORD *v172; // r11
  int *v173; // rax
  unsigned __int64 v174; // rdx
  int v175; // r14d
  unsigned int v176; // r8d
  unsigned int v177; // edx
  unsigned int v178; // eax
  HANDLE v179; // rax
  _DWORD *v180; // rax
  _DWORD *v181; // rdx
  HANDLE v182; // rax
  unsigned int *v183; // rax
  int jj; // r11d
  __int64 v185; // r10
  unsigned int *v186; // r9
  void *v187; // rcx
  _DWORD *v188; // rax
  unsigned int kk; // r11d
  _DWORD *v190; // r9
  unsigned int v191; // r8d
  unsigned int v192; // r14d
  HANDLE v193; // rax
  LPVOID v194; // rax
  void *v195; // r11
  unsigned int v196; // r15d
  FARPROC ProcAddress; // rax
  int v198; // eax
  unsigned int v199; // r8d
  unsigned __int8 *v200; // r10
  void *v201; // r9
  _OWORD *v202; // r11
  LPVOID v203; // rax
  void *v204; // rcx
  SIZE_T v205; // r14
  void *v206; // rdx
  unsigned int v207; // r14d
  SIZE_T v208; // r9
  SIZE_T v209; // r10
  unsigned int v210; // r11d
  unsigned int *v211; // r14
  unsigned int v212; // r9d
  unsigned int v213; // r14d
  unsigned int v214; // r9d
  unsigned int v215; // eax
  HANDLE v216; // rax
  void *v217; // rax
  SIZE_T *v218; // rcx
  signed int v219; // r14d
  unsigned __int64 v220; // rdx
  void *v221; // rax
  void *v222; // r8
  char *v223; // r15
  HANDLE v224; // rax
  size_t v225; // r12
  void *v226; // rcx
  SIZE_T v227; // rdx
  HANDLE v228; // rax
  void *v229; // rax
  SIZE_T v230; // rax
  unsigned int v231; // r14d
  HANDLE v232; // rax
  void *v233; // rax
  void *v234; // r14
  unsigned int *v235; // r10
  unsigned __int8 v236; // al
  unsigned __int8 *v237; // r11
  SIZE_T v238; // r8
  int v239; // r9d
  SIZE_T v240; // r11
  _BYTE *v241; // r12
  int v242; // r13d
  SIZE_T v243; // r14
  unsigned int v244; // edi
  unsigned __int8 *v245; // r15
  unsigned int v246; // ebx
  unsigned int v247; // edx
  int v248; // eax
  int v249; // r11d
  int v250; // r10d
  int v251; // ecx
  int v252; // r11d
  int v253; // edi
  int v254; // r10d
  unsigned int v255; // r8d
  int v256; // edi
  unsigned int v257; // r8d
  int v258; // edi
  int v259; // r8d
  unsigned int v260; // edi
  int v261; // r8d
  int v262; // edi
  int v263; // r8d
  unsigned int v264; // edi
  int v265; // r8d
  int v266; // edi
  unsigned int v267; // ebx
  int v268; // edi
  int v269; // ebx
  int v270; // edi
  int v271; // ebx
  unsigned int v272; // r8d
  int v273; // ebx
  int v274; // r8d
  int v275; // ebx
  unsigned int v276; // r8d
  int v277; // ebx
  int v278; // ecx
  int v279; // edi
  SIZE_T mm; // rcx
  void *v281; // r8
  void *v282; // rdx
  unsigned int *v283; // rcx
  _DWORD *v284; // rcx
  unsigned int *v285; // rdx
  void *v286; // rdx
  void *v287; // r8
  int v288; // ebx
  int v289; // eax
  int v290; // ecx
  unsigned int v291; // ecx
  void *v292; // rsi
  unsigned int v293; // r11d
  int v294; // edi
  int v295; // r10d
  unsigned int v296; // edx
  bool v297; // cc
  signed int LastError; // eax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // rcx
  _DWORD *v304; // r11
  _DWORD *v305; // rax
  void *v306; // rax
  HANDLE v307; // rax
  char *v308; // r9
  _QWORD *v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  SIZE_T v314; // r14
  HANDLE v315; // rax
  _QWORD *v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  unsigned int v320; // r11d
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  int v325; // eax
  unsigned int v326; // r11d
  int v327; // r10d
  int v328; // eax
  unsigned int v329; // r11d
  int v330; // r10d
  int v331; // eax
  int v332; // r10d
  unsigned int v333; // ebx
  HANDLE v334; // rax
  LPVOID v335; // rax
  _DWORD *v336; // rbx
  unsigned int v337; // r9d
  unsigned int v338; // r10d
  __int64 v339; // r11
  int *v340; // rax
  int v341; // eax
  unsigned int v342; // r9d
  unsigned int v343; // r10d
  int v344; // r9d
  int v345; // r10d
  char v346; // r8
  int v347; // eax
  int v348; // ecx
  unsigned int v349; // r8d
  unsigned int v350; // esi
  unsigned int v351; // edi
  char v352; // cl
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  _OWORD *v358; // r12
  HANDLE v359; // rax
  _QWORD *v360; // rax
  int v361; // eax
  unsigned int *v362; // r9
  unsigned int v363; // r11d
  unsigned int *v364; // rax
  unsigned int v365; // r9d
  int *v366; // r13
  unsigned int v367; // r11d
  int *v368; // r10
  unsigned int v369; // r11d
  int v370; // edx
  unsigned __int64 v371; // r10
  int v372; // r11d
  _DWORD *v373; // r10
  unsigned int v374; // r9d
  unsigned int v375; // r11d
  int *v376; // r11
  int v377; // edx
  unsigned __int64 v378; // r11
  unsigned int v379; // r10d
  unsigned int *v380; // r11
  unsigned int v381; // r9d
  unsigned int v382; // r11d
  int *v383; // r10
  unsigned int v384; // r11d
  int v385; // edx
  unsigned __int64 v386; // r10
  int v387; // r11d
  _DWORD *v388; // r10
  _QWORD *v389; // rax
  SIZE_T v390; // rcx
  unsigned int v391; // ecx
  unsigned int v392; // r9d
  unsigned int v393; // eax
  unsigned __int64 v394; // rdx
  int v395; // ebx
  unsigned int v396; // r9d
  unsigned int v397; // ecx
  unsigned int v398; // ebx
  HANDLE v399; // rax
  _DWORD *v400; // rax
  int v401; // eax
  unsigned int v402; // r10d
  SIZE_T v403; // rcx
  LPVOID v404; // rcx
  int v405; // eax
  SIZE_T v406; // r9
  HANDLE v407; // rax
  int v408; // ebx
  unsigned __int8 *v409; // rbx
  unsigned __int64 v410; // rcx
  char v411; // al
  int v412; // r8d
  SIZE_T v413; // rax
  unsigned __int8 *v414; // r9
  unsigned int v415; // edx
  int v416; // r10d
  int v417; // r8d
  char v418; // dl
  unsigned int v419; // r14d
  int v420; // eax
  int v421; // ecx
  int v422; // esi
  unsigned int v423; // r8d
  unsigned int v424; // edi
  unsigned int v425; // r13d
  char v426; // cl
  SIZE_T v427; // rbx
  int v428; // r15d
  int v429; // esi
  int v430; // r13d
  SIZE_T v431; // r14
  unsigned int v432; // ebx
  unsigned __int8 *v433; // rcx
  int v434; // r10d
  int v435; // r9d
  int v436; // r8d
  int v437; // edx
  int v438; // r8d
  int v439; // edx
  int v440; // r8d
  unsigned int v441; // edx
  int v442; // r8d
  int v443; // edx
  int v444; // r8d
  int v445; // edx
  int v446; // r8d
  int v447; // edx
  unsigned int v448; // r8d
  unsigned int v449; // edx
  int v450; // r8d
  int v451; // edx
  int v452; // r8d
  int v453; // edx
  int v454; // r8d
  int v455; // edx
  int v456; // r8d
  int v457; // edx
  unsigned int v458; // r8d
  int v459; // edx
  int v460; // eax
  unsigned int v461; // edx
  _BYTE *v462; // rsi
  unsigned int v463; // r8d
  unsigned int v464; // ecx
  unsigned int v465; // edx
  int v466; // r8d
  int v467; // eax
  HANDLE v468; // rax
  LPVOID v469; // rdi
  void *v470; // rax
  signed int v471; // ebx
  _QWORD *v472; // rbx
  size_t v473; // rdi
  HANDLE v474; // rax
  void *v475; // rax
  void *v476; // rdi
  _QWORD *v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  HANDLE v480; // rax
  HANDLE v481; // rax
  int *v482; // rax
  HANDLE v483; // rax
  _QWORD *v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  int v489; // edx
  int v490; // ecx
  int v491; // ebx
  unsigned int v492; // ebx
  HANDLE v493; // rax
  _DWORD *v494; // rax
  int v495; // eax
  void *v496; // rcx
  SIZE_T v497; // rcx
  int v498; // eax
  void *v499; // r9
  SIZE_T v500; // rcx
  int v501; // eax
  void *v502; // r9
  HANDLE v503; // rax
  _OWORD *v504; // rax
  HANDLE v505; // rax
  LPVOID v506; // rax
  int *v507; // rdx
  HANDLE v508; // rax
  int v509; // eax
  void *v510; // r9
  void *v511; // r10
  _OWORD *v512; // r11
  unsigned int v513; // ecx
  int v514; // ebx
  void *v515; // r9
  unsigned int v516; // r10d
  int *v517; // rcx
  unsigned int v518; // r11d
  int v519; // r11d
  void *v520; // r9
  unsigned int v521; // eax
  int *v522; // rcx
  unsigned int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  void *v526; // r9
  unsigned int v527; // r11d
  int v528; // r11d
  int v529; // r11d
  int v530; // r10d
  void *v531; // r9
  unsigned int v532; // ebx
  HANDLE v533; // rax
  LPVOID v534; // rax
  void *v535; // r11
  FARPROC v536; // rax
  int v537; // eax
  unsigned int v538; // r9d
  signed int v539; // eax
  unsigned __int64 v540; // rdx
  signed int v541; // ebx
  unsigned int *v542; // rcx
  int v543; // r9d
  SIZE_T v544; // r10
  int v545; // r10d
  int v546; // r9d
  unsigned int v547; // r11d
  int v548; // r10d
  int v549; // r9d
  SIZE_T v550; // r11
  int v551; // r11d
  int v552; // r9d
  unsigned int v553; // r10d
  int v554; // r9d
  unsigned int v555; // r10d
  int v556; // r9d
  int v557; // r10d
  int v558; // r11d
  HANDLE v559; // rax
  void *v560; // rax
  _QWORD *v561; // rcx
  HANDLE v562; // rax
  void *v563; // rcx
  HANDLE v564; // rax
  void *v565; // rcx
  SIZE_T v566; // rax
  unsigned int v567; // ebx
  HANDLE v568; // rax
  void *v569; // rcx
  SIZE_T v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  SIZE_T *v575; // rax
  unsigned int *v576; // r9
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  char v581; // bl
  DirectUI *v582; // rax
  void *v583; // rdx
  DirectUI *v584; // r10
  unsigned __int8 *v585; // r11
  SIZE_T v586; // rcx
  int v587; // eax
  unsigned int v588; // ecx
  void *v589; // r9
  int v590; // ebx
  int v591; // ecx
  signed int v592; // ebx
  _BYTE *v593; // r14
  unsigned int v594; // ebx
  void *v595; // rsi
  unsigned int v596; // r11d
  unsigned int v597; // r10d
  char v598; // al
  int v599; // r9d
  int v600; // r13d
  _BYTE *v601; // r12
  unsigned int v602; // edi
  SIZE_T v603; // r14
  unsigned __int8 *v604; // r15
  int v605; // r11d
  int v606; // r10d
  int v607; // eax
  int v608; // r11d
  int v609; // ebx
  int v610; // r10d
  unsigned int v611; // r8d
  int v612; // ebx
  unsigned int v613; // r8d
  int v614; // ebx
  int v615; // r8d
  unsigned int v616; // ebx
  int v617; // r8d
  int v618; // ebx
  int v619; // r8d
  unsigned int v620; // ebx
  int v621; // r8d
  int v622; // ebx
  unsigned int v623; // edx
  int v624; // ebx
  int v625; // edx
  int v626; // ebx
  int v627; // edx
  int v628; // r8d
  int v629; // edx
  int v630; // r8d
  int v631; // edx
  unsigned int v632; // r8d
  int v633; // edx
  int v634; // ebx
  int v635; // eax
  unsigned __int64 v636; // rax
  void *v637; // r9
  void *v638; // r10
  void *v639; // r9
  void *v640; // r9
  void *v641; // r10
  void *v642; // r10
  void *v643; // r9
  void *v644; // r8
  void *v645; // rdi
  unsigned __int64 v646; // rcx
  void *v647; // r9
  void *v648; // r10
  SIZE_T v649; // r10
  unsigned __int64 v650; // r9
  int *v651; // r9
  SIZE_T v652; // r10
  unsigned int v653; // r11d
  int v654; // edx
  unsigned __int64 v655; // r9
  HANDLE v656; // rax
  size_t v657; // rsi
  void *v658; // rax
  HANDLE v659; // rax
  void *v660; // rdi
  HANDLE v661; // rax
  void *v662; // rdi
  HANDLE v663; // rax
  void *v664; // rdi
  HANDLE v665; // rax
  HANDLE v666; // rax
  void *v667; // rdi
  HANDLE v668; // rax
  void *v669; // rdi
  HANDLE v670; // rax
  _QWORD *v671; // rdi
  void *v672; // rsi
  HANDLE v673; // rax
  void *v674; // rsi
  HANDLE v675; // rax
  void *v676; // rsi
  HANDLE v677; // rax
  HANDLE v678; // rax
  void *v679; // rdi
  HANDLE v680; // rax
  HANDLE v681; // rax
  HANDLE v682; // rax
  __int64 v683; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v684; // [rsp+40h] [rbp-C8h]
  LPVOID v685; // [rsp+48h] [rbp-C0h]
  SIZE_T v686; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v687; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v688; // [rsp+60h] [rbp-A8h]
  SIZE_T v689; // [rsp+68h] [rbp-A0h]
  LPVOID v690; // [rsp+70h] [rbp-98h]
  LPVOID v691; // [rsp+78h] [rbp-90h]
  LPVOID v692; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v693; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v694; // [rsp+90h] [rbp-78h]
  SIZE_T v695; // [rsp+98h] [rbp-70h]
  void *v696; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID i3; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID Src; // [rsp+B0h] [rbp-58h]
  void *v699; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v700; // [rsp+C0h] [rbp-48h] BYREF
  size_t Size; // [rsp+C8h] [rbp-40h]
  LPVOID v702; // [rsp+D0h] [rbp-38h]
  LPVOID lpMem[2]; // [rsp+D8h] [rbp-30h] BYREF
  void *v704; // [rsp+E8h] [rbp-20h] BYREF
  size_t v705; // [rsp+F0h] [rbp-18h]
  SIZE_T v706; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v707; // [rsp+100h] [rbp-8h] BYREF
  unsigned int *v708; // [rsp+108h] [rbp+0h] BYREF
  int v709; // [rsp+110h] [rbp+8h]
  unsigned int v710; // [rsp+114h] [rbp+Ch]
  size_t v711[2]; // [rsp+118h] [rbp+10h] BYREF
  int v712; // [rsp+128h] [rbp+20h]
  unsigned int v713; // [rsp+12Ch] [rbp+24h]
  int v714; // [rsp+130h] [rbp+28h]
  unsigned int v715; // [rsp+134h] [rbp+2Ch] BYREF
  LPVOID v716[2]; // [rsp+138h] [rbp+30h]
  unsigned int v717; // [rsp+148h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+150h] [rbp+48h] BYREF
  size_t v719; // [rsp+158h] [rbp+50h] BYREF
  int v720; // [rsp+160h] [rbp+58h]
  int v721; // [rsp+164h] [rbp+5Ch]
  unsigned int v722; // [rsp+168h] [rbp+60h] BYREF
  int v723; // [rsp+16Ch] [rbp+64h]
  LPVOID v724[2]; // [rsp+170h] [rbp+68h]
  size_t pcchLength; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v726; // [rsp+188h] [rbp+80h]
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v729; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v730; // [rsp+1B0h] [rbp+A8h]
  __int128 v731; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v732; // [rsp+1D0h] [rbp+C8h]
  void *v733; // [rsp+210h] [rbp+108h]
  SIZE_T dwBytes; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v735; // [rsp+220h] [rbp+118h]
  int v736; // [rsp+228h] [rbp+120h]

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuShowLibraries;
  v1 = 1;
  if ( g_tbNavPaneContextMenuShowLibraries )
    goto LABEL_2;
  v736 = 0;
  v3 = 0LL;
  v720 = 0;
  LODWORD(v4) = 0;
  v726 = 0LL;
  v5 = 0;
  hMem = 0LL;
  v723 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&hMem, v6);
  v7 = hMem;
  v0 = 2;
  v713 = 2;
  if ( hMem )
  {
    v709 = 0;
    v8 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v716 = 0LL;
    ProcessHeap = GetProcessHeap();
    v700 = 56;
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v712 = -1;
    if ( !v10 )
    {
      v16 = -1073741801;
      LODWORD(v733) = -1073741801;
      v10 = 0LL;
      goto LABEL_28;
    }
    *v10 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v10[1] = *((_OWORD *)&_ImageBase + 475794);
    v10[2] = *((_OWORD *)&_ImageBase + 475795);
    v10[3] = *((_OWORD *)&_ImageBase + 475796);
    v10[4] = *((_OWORD *)&_ImageBase + 475797);
    v10[5] = *((_OWORD *)&_ImageBase + 475798);
    v10[6] = *((_OWORD *)&_ImageBase + 475799);
    v10[7] = *((_OWORD *)&_ImageBase + 475800);
    v10[8] = *((_OWORD *)&_ImageBase + 475801);
    v11 = *((_OWORD *)&_ImageBase + 475802);
    LODWORD(v683) = 160;
    v10[9] = v11;
    LODWORD(Size) = 160;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = v13;
    if ( !v13 )
    {
      v16 = -1073741801;
      goto LABEL_27;
    }
    *v13 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v705) = 8;
    v706 = __rdtsc();
    v15 = (unsigned int)(v683 + 12);
    Src = v14;
    LODWORD(v683) = 12;
    LODWORD(v686) = v15 + 24;
    LODWORD(v733) = (int)v15 + 24 < (unsigned int)(v15 + 12) ? -805306219 : 0x10000000;
    v16 = 0;
    pcchLength = 0LL;
    v8 = v14;
    if ( StringLengthWorkerW(L"FileExplorer-DisableLibraries", v15, &pcchLength) < 0 )
    {
      pcchLength = 0LL;
    }
    else
    {
      v18 = 2 * ++pcchLength + 4;
      if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
      {
        v16 = -1073741675;
        v18 = v683;
        LODWORD(v705) = v17;
      }
      LODWORD(v733) = v16;
      if ( v16 < 0 )
        goto LABEL_28;
      v19 = v686 + v18;
      v20 = -1;
      if ( v19 >= (unsigned int)v686 )
        v20 = v19;
      v16 = v19 < (unsigned int)v686 ? -805306219 : 0x10000000;
      LODWORD(v733) = v16;
      if ( v19 < (unsigned int)v686 )
        goto LABEL_415;
      v21 = v20 + 8;
      v22 = -1;
      if ( v20 + 8 >= v20 )
        v22 = v20 + 8;
      v16 = v21 < v20 ? -805306219 : 0x10000000;
      LODWORD(v733) = v16;
      if ( v21 < v20 )
        goto LABEL_415;
      v23 = v22 + 8;
      v24 = -1;
      if ( v22 + 8 >= v22 )
        v24 = v22 + 8;
      v16 = v23 < v22 ? -805306219 : 0x10000000;
      LODWORD(v733) = v16;
      if ( v23 < v22 )
      {
LABEL_415:
        if ( v16 < 0 )
          goto LABEL_28;
LABEL_226:
        if ( v709 )
          v16 = v709;
        goto LABEL_27;
      }
      HIDWORD(lpMem[0]) = v24;
      v25 = v24;
      v26 = GetProcessHeap();
      v27 = HeapAlloc(v26, 8u, v25);
      v16 = 0;
      if ( !v27 )
      {
        v16 = -1073741801;
        goto LABEL_27;
      }
      lpMem[1] = v27;
      LODWORD(lpMem[0]) = 0;
      v28 = v705;
      v29 = Size;
      if ( v27 + 1 < v27 )
        goto LABEL_26;
      if ( v27 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_351;
      *v27 = 4;
      v27[1] = 0;
      v37 = ++LODWORD(lpMem[0]);
      if ( !v29 )
        goto LABEL_235;
      if ( lpMem[1] )
      {
        v38 = (unsigned int *)lpMem[1];
        for ( i = 0; ; ++i )
        {
          LODWORD(v705) = v28;
          if ( i >= v37 )
            break;
          v40 = *v38 + 4;
          if ( *v38 >= 0xFFFFFFFC || (unsigned int *)((char *)v38 + v40) < v38 )
            goto LABEL_26;
          v38 = (unsigned int *)((char *)v38 + v40);
        }
        if ( v38 + 1 < v38 )
          goto LABEL_26;
        if ( (char *)v38 + v29 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_351;
        *v38 = v29;
        memcpy_0(v38 + 1, v10, v29);
        v41 = v705;
        v42 = LODWORD(lpMem[0]) + 1;
      }
      else
      {
        LODWORD(v683) = 0;
        LODWORD(v733) = RtlUIntAdd(4u, v29, (int *)&v683);
        v16 = (int)v733;
        if ( (int)v733 < 0 )
          goto LABEL_28;
        LODWORD(v733) = RtlUIntAdd(HIDWORD(lpMem[0]), v683, (int *)lpMem + 1);
        v16 = (int)v733;
        if ( (int)v733 < 0 )
          goto LABEL_28;
        v42 = LODWORD(lpMem[0]) + 1;
        v16 = 0;
      }
      LODWORD(lpMem[0]) = v42;
      if ( v8 )
      {
        if ( !v41 )
          goto LABEL_235;
      }
      else if ( v41 )
      {
        goto LABEL_235;
      }
      if ( lpMem[1] )
      {
        v43 = (unsigned int *)lpMem[1];
        for ( j = 0; j < v42; ++j )
        {
          v45 = *v43 + 4;
          if ( *v43 >= 0xFFFFFFFC || (unsigned int *)((char *)v43 + v45) < v43 )
            goto LABEL_26;
          v43 = (unsigned int *)((char *)v43 + v45);
        }
        if ( v43 + 1 < v43 )
          goto LABEL_26;
        if ( (char *)v43 + v41 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_351;
        *v43 = v41;
        if ( v8 )
          memcpy_0(v43 + 1, v8, v41);
        v46 = LODWORD(lpMem[0]) + 1;
      }
      else
      {
        LODWORD(v683) = 0;
        LODWORD(v733) = RtlUIntAdd(4u, v41, (int *)&v683);
        v16 = (int)v733;
        if ( (int)v733 < 0 )
          goto LABEL_28;
        LODWORD(v733) = RtlUIntAdd(HIDWORD(lpMem[0]), v683, (int *)lpMem + 1);
        v16 = (int)v733;
        if ( (int)v733 < 0 )
          goto LABEL_28;
        v46 = LODWORD(lpMem[0]) + 1;
        v16 = 0;
      }
      LODWORD(lpMem[0]) = v46;
      if ( lpMem[1] )
      {
        v47 = (char *)lpMem[1];
        for ( k = 0; k < v46; ++k )
        {
          v49 = *(_DWORD *)v47 + 4;
          if ( *(_DWORD *)v47 >= 0xFFFFFFFC || &v47[v49] < v47 )
            goto LABEL_26;
          v47 += v49;
        }
        if ( v47 + 4 < v47 )
          goto LABEL_26;
        if ( v47 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_351;
        v50 = v706;
        *(_DWORD *)v47 = 8;
        *(_QWORD *)(v47 + 4) = v50;
        ++LODWORD(lpMem[0]);
      }
      else
      {
        LODWORD(v683) = 0;
        LODWORD(v733) = RtlUIntAdd(4u, 8, (int *)&v683);
        v16 = (int)v733;
        if ( (int)v733 < 0 )
          goto LABEL_28;
        LODWORD(v733) = RtlUIntAdd(HIDWORD(lpMem[0]), v683, (int *)lpMem + 1);
        v16 = (int)v733;
        if ( (int)v733 < 0 )
          goto LABEL_28;
        ++LODWORD(lpMem[0]);
        v16 = 0;
      }
      v719 = 0LL;
      if ( StringLengthWorkerW(L"FileExplorer-DisableLibraries", (size_t)v47, &v719) >= 0 )
      {
        v51 = v719 + 1;
        if ( v719 + 1 < v719 )
        {
          v719 = -1LL;
          goto LABEL_26;
        }
        ++v719;
        v52 = (unsigned int)(2 * v51);
        if ( (_DWORD)v52 )
        {
          if ( !lpMem[1] )
          {
            LODWORD(v683) = 0;
            LODWORD(v733) = RtlUIntAdd(4u, v52, (int *)&v683);
            v16 = (int)v733;
            if ( (int)v733 >= 0 )
            {
              LODWORD(v733) = RtlUIntAdd(HIDWORD(lpMem[0]), v683, (int *)lpMem + 1);
              v16 = (int)v733;
              if ( (int)v733 >= 0 )
              {
                ++LODWORD(lpMem[0]);
                v16 = v344;
                LODWORD(v733) = v344;
              }
            }
            goto LABEL_94;
          }
          v53 = lpMem[1];
          for ( m = 0; m < LODWORD(lpMem[0]); ++m )
          {
            v55 = *v53 + 4;
            if ( *v53 >= 0xFFFFFFFC || (_DWORD *)((char *)v53 + v55) < v53 )
              goto LABEL_87;
            v53 = (_DWORD *)((char *)v53 + v55);
          }
          if ( v53 + 1 < v53 )
          {
LABEL_87:
            v16 = -1073741675;
            goto LABEL_88;
          }
          LODWORD(v733) = 0;
          if ( (char *)v53 + v52 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          {
            *v53 = v52;
            memcpy_0(v53 + 1, L"FileExplorer-DisableLibraries", (unsigned int)v52);
            ++LODWORD(lpMem[0]);
            goto LABEL_94;
          }
          v16 = -1073741789;
        }
        else
        {
          v16 = -1073741811;
        }
LABEL_88:
        LODWORD(v733) = v16;
LABEL_94:
        if ( v16 < 0 )
          goto LABEL_28;
        if ( lpMem[1] )
        {
          v56 = lpMem[1];
          for ( n = 0; n < LODWORD(lpMem[0]); ++n )
          {
            v58 = *v56 + 4;
            if ( *v56 >= 0xFFFFFFFC || (_DWORD *)((char *)v56 + v58) < v56 )
              goto LABEL_26;
            v56 = (_DWORD *)((char *)v56 + v58);
          }
          if ( v56 + 1 < v56 )
            goto LABEL_26;
          if ( v56 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            goto LABEL_351;
          *v56 = 4;
          v56[1] = 0;
          v59 = LODWORD(lpMem[0]) + 1;
        }
        else
        {
          LODWORD(v683) = 0;
          LODWORD(v733) = RtlUIntAdd(4u, 4, (int *)&v683);
          v16 = (int)v733;
          if ( (int)v733 < 0 )
            goto LABEL_28;
          LODWORD(v733) = RtlUIntAdd(HIDWORD(lpMem[0]), v683, (int *)lpMem + 1);
          v16 = (int)v733;
          if ( (int)v733 < 0 )
            goto LABEL_28;
          v59 = LODWORD(lpMem[0]) + 1;
        }
        LODWORD(lpMem[0]) = v59;
        if ( lpMem[1] )
        {
          v60 = lpMem[1];
          for ( ii = 0; ii < v59; ++ii )
          {
            v62 = *v60 + 4;
            if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v62) < v60 )
              goto LABEL_26;
            v60 = (_DWORD *)((char *)v60 + v62);
          }
          if ( v60 + 1 >= v60 )
          {
            if ( v60 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_351;
            *v60 = 4;
            v60[1] = 4;
            ++LODWORD(lpMem[0]);
LABEL_113:
            LODWORD(v705) = 0;
            v684 = 0LL;
            v685 = 0LL;
            LODWORD(Size) = 0;
            i3 = 0LL;
            v735 = 0LL;
            v702 = 0LL;
            v695 = __rdtsc();
            if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
              || (v699 = v10, v63 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8, v704 = v8, v63 < HIDWORD(lpMem[0]) + 8) )
            {
              v16 = -805306219;
              goto LABEL_27;
            }
            v64 = v63;
            v65 = GetProcessHeap();
            v692 = HeapAlloc(v65, 8u, (unsigned int)v64);
            v66 = (unsigned __int8 *)v692;
            if ( !v692 )
            {
              v16 = -805306345;
              LODWORD(v733) = -805306345;
              goto LABEL_168;
            }
            v67 = (char *)v692 + 4;
            *(_DWORD *)v692 = lpMem[0];
            if ( v66 + 4 < v66 || (*v67 = HIDWORD(lpMem[0]), v66 + 8 < v66 + 4) )
            {
              v695 = (SIZE_T)v66;
              v66 = 0LL;
              v692 = 0LL;
              v699 = v10;
              v704 = v8;
              v68 = GetProcessHeap();
              HeapFree(v68, 0, (LPVOID)v695);
              v16 = -805306219;
              LODWORD(v733) = -805306219;
              goto LABEL_144;
            }
            *(_QWORD *)&v66[v64 - 8] = v695;
            memcpy_0(v67 + 1, lpMem[1], HIDWORD(lpMem[0]));
            LODWORD(v705) = v64;
            v691 = 0LL;
            if ( !v66 )
            {
              v16 = -805306355;
              goto LABEL_27;
            }
            if ( !(_DWORD)v64
              || (dwBytes = (unsigned int)v64 + 8LL,
                  v69 = DirectUI::HAlloc((DirectUI *)dwBytes, v174),
                  v707 = (SIZE_T)v69,
                  v70 = 0,
                  !v69) )
            {
              v16 = -805306367;
              LODWORD(v733) = -805306367;
              goto LABEL_145;
            }
            LOBYTE(v688) = 0;
            v71 = 0LL;
            do
              v70 ^= v66[v71++];
            while ( v71 < (unsigned int)v64 );
            LOBYTE(v688) = v70;
            v733 = (void *)0xC81ECB17B1B54A58LL;
            v72 = (SIZE_T)v69;
            LODWORD(v687) = 0;
            v73 = 0;
            LODWORD(v686) = 0;
            v74 = (unsigned int)v705;
            v75 = -1;
            v690 = (LPVOID)v72;
            v76 = v66;
            v77 = v705 & 7;
            if ( (v705 & 7) != 0 )
            {
              LODWORD(v687) = 0;
              v345 = 0;
              v346 = v700;
              do
              {
                v347 = *v76++;
                if ( v73 >= 4 )
                {
                  v348 = (v347 << v346) | v687;
                  LODWORD(v687) = v348;
                }
                else
                {
                  v348 = v687;
                  v345 |= v347 << (v346 - 32);
                }
                ++v73;
                v346 -= 8;
              }
              while ( (int)v73 < v77 );
              v73 = v345 ^ 0xB17A307A;
              v349 = v348 ^ 0x42F6B18D;
              v350 = v345 ^ 0xB17A307A;
              v72 = (SIZE_T)v690;
              v351 = v348 ^ 0x42F6B18D;
              do
              {
                LODWORD(v687) = v348;
                v695 = v72 + 1;
                if ( (int)v3 >= 4 )
                {
                  v351 = (v351 << 8) | HIBYTE(v351);
                  v352 = v351;
                }
                else
                {
                  v350 = (v350 << 8) | HIBYTE(v350);
                  v352 = v350;
                }
                LODWORD(v3) = (_DWORD)v3 + 1;
                *(_BYTE *)v690 = v352;
                v72 = v695;
                v348 = v687;
                v690 = (LPVOID)v695;
              }
              while ( (int)v3 < v77 );
              v3 = v726;
              LODWORD(v686) = v345;
              v692 = v66;
              v704 = v8;
              v699 = v10;
              if ( (unsigned int)v77 <= 4 )
              {
                v75 = 0;
                if ( (unsigned int)v77 < 4 )
                  v73 = v73 >> (8 * (4 - v77)) << (8 * (4 - v77));
              }
              else
              {
                v75 = v349 >> (8 * (8 - v77)) << (8 * (8 - v77));
              }
              v74 = (unsigned int)v705;
            }
            v695 = v74 >> 3;
            if ( v74 >> 3 )
            {
              v78 = WORD2(v733);
              v79 = v686;
              v80 = v687;
              v81 = v695;
              LODWORD(v683) = WORD1(v733);
              v693 = HIWORD(v733);
              v82 = v76 + 2;
              Src = (LPVOID)(v72 + 7);
              do
              {
                v83 = v82[1] | ((*v82 | ((*(v82 - 1) | (*(v82 - 2) << 8)) << 8)) << 8);
                v84 = v82[5] | ((v82[4] | ((v82[3] | (v82[2] << 8)) << 8)) << 8);
                v695 = (SIZE_T)(v82 + 8);
                v85 = v84 ^ v75;
                v86 = v83 ^ HIDWORD(v733) ^ (v85 - 19032) ^ v73;
                v87 = (__ROR4__(v86, 7) + WORD1(v733) * __ROR4__(v86 ^ HIDWORD(v733), 15)) ^ v85;
                v88 = (v78 * __ROR4__(v87 - 1313519016, 9) - __ROR4__(v87, 10)) ^ v86;
                v89 = (__ROR4__(v88, 27) + HIWORD(v733) * __ROR4__(v78 ^ v88, 28)) ^ v87;
                v90 = (HIDWORD(v733) - (v89 ^ 0xB1B54A58)) ^ v88;
                v91 = (WORD1(v733) * (v90 - 19032) - (v90 >> 6)) ^ v89;
                v92 = (19032 * (v78 ^ __ROR4__(v91, 15))) ^ v90;
                v93 = (v78 * (HIWORD(v733) + __ROR4__(~v92, 3))) ^ v91;
                v94 = (v93 - HIDWORD(v733) - 19032) ^ v92;
                v95 = (v683 * (v693 ^ v94)) ^ __ROR4__(v94, 10) ^ v93;
                v96 = __ROR4__(v95, 3) ^ (v78 * __ROR4__(v95 ^ 0x4A58, 26)) ^ v94;
                v97 = (19032 * (__ROR4__(v96, 15) - HIWORD(v733))) ^ v95;
                v98 = (v97 >> 15) ^ (19032 * ((8 * (v97 - v78)) | ((v97 - v78) >> 29))) ^ (v97 >> 1) ^ (19032 * (HIWORD(v733) ^ v97)) ^ v96;
                v99 = (WORD1(v733) * (v98 - v78) - (v98 >> 13)) ^ v97;
                v100 = __ROR4__(v99, 11) ^ (v78 * __ROR4__(-1313519016 - v99, 9)) ^ v98;
                v101 = (v100 - HIWORD(v733) + 1313519016) ^ v99;
                v102 = (19032 * (v683 ^ v101) - __ROR4__(v101, 7)) ^ v100;
                v103 = (WORD1(v733) * __ROR4__(HIWORD(v733) ^ v102, 28) - __ROR4__(v102, 16)) ^ v101;
                v104 = (__ROR4__(v103, 4) + v78 * __ROR4__(-1313519016 - v103, 10)) ^ v102;
                v105 = __ROR4__(v104, 9) ^ (HIWORD(v733) * __ROR4__(v104 + 1313519016, 4)) ^ v103;
                v106 = (19032 * __ROR4__(v105 ^ HIDWORD(v733), 24) - __ROR4__(v105, 30)) ^ v104;
                v107 = (WORD1(v733) * __ROR4__(HIDWORD(v733) - v106, 11) - __ROR4__(v106, 12)) ^ v105;
                v108 = (v107 >> 8) ^ (v78 * (v107 ^ WORD1(v733))) ^ v106;
                v109 = v108 ^ HIDWORD(v733) ^ v107 ^ 0xB1B54A58;
                v73 = v79 ^ v108;
                v110 = v80 ^ v109;
                v111 = Src;
                Src = (char *)Src + 8;
                v79 = v83;
                LODWORD(v686) = v110;
                *(v111 - 4) = v73;
                *v111 = v110;
                *(v111 - 5) = BYTE1(v73);
                v112 = (v110 >> 8) | (v110 << 24);
                *(v111 - 1) = BYTE1(v110);
                v82 = (unsigned __int8 *)v695;
                *(v111 - 6) = (unsigned __int16)(v73 >> 8) >> 8;
                *(v111 - 2) = (unsigned __int16)(v110 >> 8) >> 8;
                *(v111 - 7) = __ROR4__((((v73 >> 8) | (v73 << 24)) >> 8) | (((v73 >> 8) | (v73 << 24)) << 24), 8);
                v75 = v686;
                *(v111 - 3) = __ROR4__((v112 >> 8) | (v112 << 24), 8);
                --v81;
                v80 = v84;
              }
              while ( v81 );
              v3 = v726;
              v10 = v699;
              v8 = v704;
              v66 = (unsigned __int8 *)v692;
            }
            *(_QWORD *)(v707 + (unsigned int)v705) = (unsigned __int8)v688;
            v113 = GetProcessHeap();
            v114 = HeapAlloc(v113, 8u, 0x30uLL);
            v694 = (SIZE_T)v114;
            v115 = 0LL;
            if ( v114 )
              v115 = v114;
            v690 = v115;
            v695 = 0LL;
            v116 = v114 == 0LL ? 0xC0000017 : 0;
            if ( v114 )
            {
              v117 = v690;
              *(_DWORD *)v690 = dwBytes;
              v118 = GetProcessHeap();
              v119 = HeapAlloc(v118, 8u, (unsigned int)dwBytes);
              if ( v119 )
              {
                v117[1] = v119;
                memcpy_0(v119, (const void *)v707, (unsigned int)dwBytes);
                *((_DWORD *)v117 + 4) = 160;
                v120 = GetProcessHeap();
                v121 = HeapAlloc(v120, 8u, 0xA0uLL);
                if ( v121 )
                {
                  v117[3] = v121;
                  *v121 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v121[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v121[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v121[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v121[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v121[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v121[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v121[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v121[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v121[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v117 + 8) = 8;
                  v122 = GetProcessHeap();
                  v123 = HeapAlloc(v122, 8u, 8uLL);
                  if ( v123 )
                  {
                    v117[5] = v123;
                    v124 = v690;
                    v116 = 0;
                    **((_QWORD **)v690 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v125 = v124;
                    goto LABEL_135;
                  }
                }
              }
              v116 = -1073741801;
            }
            v316 = v690;
            if ( v690 )
            {
              v695 = *((_QWORD *)v690 + 1);
              if ( v695 )
              {
                v315 = GetProcessHeap();
                HeapFree(v315, 0, (LPVOID)v695);
                v316 = v690;
                *((_QWORD *)v690 + 1) = 0LL;
              }
              v695 = v316[3];
              if ( v695 )
              {
                v317 = GetProcessHeap();
                HeapFree(v317, 0, (LPVOID)v695);
                v316 = v690;
                *((_QWORD *)v690 + 3) = 0LL;
              }
              v695 = v316[5];
              if ( v695 )
              {
                v318 = GetProcessHeap();
                HeapFree(v318, 0, (LPVOID)v695);
                *((_QWORD *)v690 + 5) = 0LL;
              }
              v319 = GetProcessHeap();
              HeapFree(v319, 0, v690);
            }
            if ( v116 < 0 )
            {
              v125 = v684;
LABEL_136:
              v684 = v125;
              v126 = GetProcessHeap();
              HeapFree(v126, 0, (LPVOID)v707);
              v127 = v691;
              if ( v691 )
              {
                v695 = *((_QWORD *)v691 + 1);
                if ( v695 )
                {
                  v353 = GetProcessHeap();
                  HeapFree(v353, 0, (LPVOID)v695);
                  v127 = v691;
                  *((_QWORD *)v691 + 1) = 0LL;
                }
                v695 = v127[3];
                if ( v695 )
                {
                  v354 = GetProcessHeap();
                  HeapFree(v354, 0, (LPVOID)v695);
                  v127 = v691;
                  *((_QWORD *)v691 + 3) = 0LL;
                }
                v695 = v127[5];
                if ( v695 )
                {
                  v355 = GetProcessHeap();
                  HeapFree(v355, 0, (LPVOID)v695);
                  *((_QWORD *)v691 + 5) = 0LL;
                }
                v356 = GetProcessHeap();
                HeapFree(v356, 0, v691);
                v128 = (const void **)v684;
              }
              else
              {
                v128 = (const void **)v684;
              }
              v16 = v116 | 0x10000000;
              LODWORD(v733) = v16;
              if ( v16 < 0 )
                goto LABEL_144;
              v129 = v128;
              v694 = (SIZE_T)(v128 + 4);
              LODWORD(v686) = *((_DWORD *)v128 + 8);
              v695 = (SIZE_T)(v128 + 2);
              LODWORD(v683) = *((_DWORD *)v128 + 4);
              v130 = *(_DWORD *)v128 + 4;
              if ( *(_DWORD *)v128 >= 0xFFFFFFFC )
              {
LABEL_140:
                v16 = -805306219;
LABEL_245:
                LODWORD(v733) = v16;
                goto LABEL_144;
              }
              v176 = *(_DWORD *)v128 + 8;
              v684 = v128;
              if ( v130 + 4 < v130
                || (v177 = v176 + v683, v176 + (unsigned int)v683 < v176)
                || (v178 = v177 + 4, v177 + 4 < v177)
                || v178 + (unsigned int)v686 < v178 )
              {
                v16 = -805306219;
                v684 = v128;
                LODWORD(v733) = -805306219;
                goto LABEL_144;
              }
              v707 = v178 + (unsigned int)v686;
              v179 = GetProcessHeap();
              v180 = HeapAlloc(v179, 8u, v707);
              v691 = v180;
              if ( !v180 )
              {
                v685 = 0LL;
                goto LABEL_380;
              }
              *v180 = *(_DWORD *)v129;
              Src = v180 + 1;
              if ( v180 + 1 < v180 )
              {
                v691 = v180;
              }
              else
              {
                memcpy_0(v180 + 1, v129[1], *(unsigned int *)v129);
                v181 = (char *)Src + *(unsigned int *)v129;
                if ( v181 >= Src )
                {
                  v283 = (unsigned int *)v695;
                  *v181 = *(_DWORD *)v695;
                  Src = v181 + 1;
                  if ( v181 + 1 >= v181 )
                  {
                    memcpy_0(v181 + 1, v129[3], *v283);
                    v284 = (char *)Src + *(unsigned int *)v695;
                    v695 = (SIZE_T)v284;
                    if ( v284 >= Src )
                    {
                      v285 = (unsigned int *)v694;
                      *v284 = *(_DWORD *)v694;
                      if ( v284 + 1 >= v284 )
                      {
                        memcpy_0(v284 + 1, v129[5], *v285);
                        if ( v695 + 4 + *(unsigned int *)v694 >= v695 + 4 )
                        {
                          v206 = v691;
                          v204 = v129;
                          v685 = v691;
                          LODWORD(Size) = v707;
                          if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                            goto LABEL_369;
                          v183 = (unsigned int *)lpMem[1];
                          for ( jj = 0; ; ++jj )
                          {
                            v185 = *v183;
                            v186 = v183 + 1;
                            if ( jj )
                              break;
                            v684 = v129;
                            if ( v186 < v183 )
                            {
LABEL_262:
                              v187 = v685;
                              v16 = -1073741675;
                              goto LABEL_263;
                            }
                            v183 = (unsigned int *)((char *)v186 + v185);
                            v685 = v691;
                            if ( (unsigned int *)((char *)v186 + v185) < v186 )
                              goto LABEL_141;
                          }
                          if ( v186 < v183 )
                            goto LABEL_272;
                          v684 = v129;
                          v685 = v691;
                          if ( LODWORD(lpMem[0]) <= v713 )
                          {
LABEL_369:
                            v16 = -1073741811;
                            goto LABEL_245;
                          }
                          v188 = lpMem[1];
                          for ( kk = 0; ; ++kk )
                          {
                            LODWORD(v686) = *v188;
                            v190 = v188 + 1;
                            if ( kk >= v713 )
                              break;
                            v684 = v129;
                            if ( v190 < v188 )
                              goto LABEL_262;
                            v188 = (_DWORD *)((char *)v190 + (unsigned int)v686);
                            v685 = v691;
                            if ( v188 < v190 )
                              goto LABEL_141;
                          }
                          if ( v190 < v188 )
                          {
LABEL_272:
                            v16 = -1073741675;
                            goto LABEL_245;
                          }
                          v685 = v691;
                          v684 = v129;
                          LODWORD(v683) = v185 + 80;
                          if ( (unsigned int)v185 >= 0xFFFFFFB0
                            || (v191 = v185 + 84, (int)v185 + 84 < (unsigned int)(v185 + 80))
                            || v191 + (unsigned int)v686 < v191 )
                          {
LABEL_141:
                            v16 = -1073741675;
LABEL_142:
                            v684 = v204;
LABEL_143:
                            LODWORD(v733) = v16;
                            v685 = v206;
                            goto LABEL_144;
                          }
                          if ( v191 + (unsigned int)v686 > 0x400000 )
                          {
                            v16 = -2147418113;
                            goto LABEL_245;
                          }
                          v192 = v191 + v686;
                          v692 = v204;
                          v691 = v8;
                          v690 = v10;
                          v704 = v206;
                          v193 = GetProcessHeap();
                          v194 = HeapAlloc(v193, 8u, v192);
                          v195 = i3;
                          v684 = v692;
                          if ( v194 )
                            v195 = v194;
                          i3 = v195;
                          v187 = v704;
                          v685 = v704;
                          v16 = v194 != 0LL ? 0x10000000 : -805306345;
                          LODWORD(v733) = v16;
                          if ( !v194 )
                            goto LABEL_144;
                          phModule = 0LL;
                          v731 = 0LL;
                          v732 = 0LL;
                          if ( !v704 || !v195 )
                          {
                            v16 = -2147024809;
                            v684 = v692;
LABEL_263:
                            LODWORD(v733) = v16;
                            v685 = v187;
                            goto LABEL_144;
                          }
                          *(_QWORD *)&v731 = v704;
                          v196 = v686 + v683 + 4;
                          *(_QWORD *)((char *)&v732 + 4) = v196;
                          LODWORD(v732) = Size;
                          *((_QWORD *)&v731 + 1) = v195;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v198 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))ProcAddress)(
                                     134LL,
                                     &v731,
                                     32LL,
                                     0LL);
                            v199 = v196;
                            v16 = v198 | 0x10000000;
                            LODWORD(v733) = v198 | 0x10000000;
                            if ( v198 >= 0 )
                            {
                              v199 = DWORD1(v732);
                              v200 = v66;
                              v201 = v704;
                              v202 = v690;
                              v203 = v691;
                              v204 = v692;
LABEL_290:
                              v690 = 0LL;
                              v8 = v203;
                              v684 = v204;
                              v66 = v200;
                              if ( v199 < 4 )
                              {
                                v16 = -805306306;
                                v10 = v202;
                                goto LABEL_296;
                              }
                              v205 = *(unsigned int *)i3;
                              LODWORD(v686) = *(_DWORD *)i3;
                              v10 = v202;
                              if ( (char *)i3 + 4 < i3 )
                              {
                                v16 = -805306219;
                                goto LABEL_296;
                              }
                              v206 = v201;
                              v685 = v201;
                              if ( v199 - 4 < (unsigned int)v205 )
                              {
                                v16 = -805306306;
                                goto LABEL_295;
                              }
                              v689 = v205;
                              v695 = (SIZE_T)i3 + (unsigned int)v205 + 4;
                              if ( v695 < (unsigned __int64)i3 + 4 )
                              {
                                v16 = -805306219;
LABEL_295:
                                v8 = v691;
                                v684 = v692;
LABEL_296:
                                LODWORD(v733) = v16;
                                v685 = v201;
                                goto LABEL_144;
                              }
                              v207 = v205 + 4;
                              if ( v207 < 4 )
                                goto LABEL_298;
                              if ( v199 - v207 >= 4 )
                              {
                                v685 = v201;
                                v684 = v204;
                                v208 = *(unsigned int *)v695;
                                v209 = v695 + 4;
                                v693 = *(_DWORD *)v695;
                                if ( v695 + 4 < v695 )
                                  goto LABEL_140;
                                v10 = v202;
                                v210 = v207 + 4;
                                if ( v207 + 4 < v207 )
                                  goto LABEL_298;
                                if ( v199 - v210 >= (unsigned int)v208 )
                                {
                                  v211 = (unsigned int *)(v208 + v209);
                                  v694 = v208;
                                  v685 = v206;
                                  v684 = v204;
                                  if ( v208 + v209 < v209 )
                                    goto LABEL_140;
                                  v212 = v210 + v208;
                                  LODWORD(v683) = v212;
                                  if ( v212 < v210 )
                                  {
                                    v16 = -805306219;
                                    v684 = v204;
                                    LODWORD(v733) = -805306219;
                                    v685 = v206;
                                    goto LABEL_144;
                                  }
                                  if ( v199 - v212 >= 4 )
                                  {
                                    v213 = *v211;
                                    LODWORD(Size) = v213;
                                    v685 = v206;
                                    v684 = v204;
                                    dwBytes = v209 + v694 + 4;
                                    if ( dwBytes < v209 + v694 )
                                      goto LABEL_140;
                                    v214 = v683;
                                    LODWORD(v683) = v683 + 4;
                                    if ( (unsigned int)v683 < v214 )
                                      goto LABEL_298;
                                    v733 = v206;
                                    Src = v66;
                                    v707 = (SIZE_T)v10;
                                    v687 = (SIZE_T)v203;
                                    v705 = (size_t)v204;
                                    if ( v199 - (unsigned int)v683 >= v213 )
                                    {
                                      v215 = v683;
                                      LODWORD(v683) = v213 + v683;
                                      if ( (unsigned int)v683 >= v215 )
                                      {
                                        if ( v199 != (_DWORD)v683 )
                                        {
                                          v16 = -805306306;
                                          goto LABEL_142;
                                        }
                                        if ( (unsigned int)v686 + v213 + v693 + 12LL != v199 )
                                        {
                                          v16 = -805306306;
                                          v684 = (LPVOID)v705;
                                          goto LABEL_143;
                                        }
                                        v216 = GetProcessHeap();
                                        v217 = HeapAlloc(v216, 8u, 0x30uLL);
                                        v735 = v217;
                                        v218 = 0LL;
                                        if ( v217 )
                                          v218 = (SIZE_T *)v217;
                                        v691 = v218;
                                        v219 = v217 == 0LL ? 0xC0000017 : 0;
                                        v220 = 0LL;
                                        v221 = (void *)v705;
                                        v10 = (_OWORD *)v707;
                                        v222 = v733;
                                        v684 = (LPVOID)v705;
                                        v704 = v8;
                                        v699 = (void *)v707;
                                        v692 = v66;
                                        v685 = v733;
                                        if ( !v735 )
                                          goto LABEL_417;
                                        v223 = (char *)i3 + 4;
                                        if ( i3 == (LPVOID)-4LL )
                                        {
                                          v227 = dwBytes;
                                          v10 = (_OWORD *)v707;
                                          *(_DWORD *)v218 = 0;
                                          v218[1] = 0LL;
                                          dwBytes = v227;
                                          v684 = v221;
                                          v685 = v222;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v218 = v686;
                                          v224 = GetProcessHeap();
                                          v225 = v689;
                                          v226 = HeapAlloc(v224, 8u, v689);
                                          if ( !v226 )
                                          {
                                            v219 = -1073741801;
                                            v8 = (void *)v687;
                                            v220 = 0LL;
                                            v10 = (_OWORD *)v707;
                                            v66 = (unsigned __int8 *)Src;
                                            v684 = (LPVOID)v705;
                                            v685 = v733;
                                            v704 = (void *)v687;
                                            v699 = (void *)v707;
                                            v692 = Src;
LABEL_417:
                                            v309 = v691;
                                            if ( v691 )
                                            {
                                              v689 = *((_QWORD *)v691 + 1);
                                              if ( v689 )
                                              {
                                                v310 = GetProcessHeap();
                                                HeapFree(v310, 0, (LPVOID)v689);
                                                v309 = v691;
                                                *((_QWORD *)v691 + 1) = 0LL;
                                              }
                                              v689 = v309[3];
                                              if ( v689 )
                                              {
                                                v311 = GetProcessHeap();
                                                HeapFree(v311, 0, (LPVOID)v689);
                                                v309 = v691;
                                                *((_QWORD *)v691 + 3) = 0LL;
                                              }
                                              v689 = v309[5];
                                              if ( v689 )
                                              {
                                                v312 = GetProcessHeap();
                                                HeapFree(v312, 0, (LPVOID)v689);
                                                *((_QWORD *)v691 + 5) = 0LL;
                                              }
                                              v313 = GetProcessHeap();
                                              HeapFree(v313, 0, v691);
                                              v220 = 0LL;
                                            }
                                            v218 = (SIZE_T *)v690;
LABEL_325:
                                            if ( v219 < 0 )
                                            {
                                              v735 = 0LL;
                                              if ( v218 )
                                              {
                                                v689 = v218[1];
                                                if ( v689 )
                                                {
                                                  v299 = GetProcessHeap();
                                                  HeapFree(v299, 0, (LPVOID)v689);
                                                  v218 = (SIZE_T *)v690;
                                                  *((_QWORD *)v690 + 1) = 0LL;
                                                }
                                                v689 = v218[3];
                                                if ( v689 )
                                                {
                                                  v300 = GetProcessHeap();
                                                  HeapFree(v300, 0, (LPVOID)v689);
                                                  v218 = (SIZE_T *)v690;
                                                  *((_QWORD *)v690 + 3) = 0LL;
                                                }
                                                v689 = v218[5];
                                                if ( v689 )
                                                {
                                                  v301 = GetProcessHeap();
                                                  HeapFree(v301, 0, (LPVOID)v689);
                                                  *((_QWORD *)v690 + 5) = 0LL;
                                                }
                                                v302 = GetProcessHeap();
                                                HeapFree(v302, 0, v690);
                                                v735 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v735 = v218;
                                            }
                                            v16 = v219 | 0x10000000;
                                            LODWORD(v733) = v16;
                                            if ( v16 >= 0 )
                                            {
                                              v234 = v735;
                                              if ( !v735
                                                || (Src = (LPVOID)*((_QWORD *)v735 + 1)) == 0LL
                                                || !*(_DWORD *)v735 )
                                              {
                                                v16 = -805306355;
                                                goto LABEL_245;
                                              }
                                              v694 = *(unsigned int *)v735 - 8LL;
                                              v702 = DirectUI::HAlloc((DirectUI *)v694, v220);
                                              v235 = (unsigned int *)v702;
                                              if ( !v702 )
                                                goto LABEL_342;
                                              v236 = 0;
                                              v237 = (unsigned __int8 *)Src;
                                              v690 = (LPVOID)(v694 & 7);
                                              v238 = (SIZE_T)v702;
                                              LOBYTE(v688) = 0;
                                              dwBytes = 0x7F1137FAB69605ELL;
                                              v691 = Src;
                                              v695 = (SIZE_T)v702;
                                              if ( (v694 & 7) != 0 )
                                              {
                                                LODWORD(v705) = 0;
                                                LODWORD(v687) = 0;
                                                LODWORD(v733) = 0;
                                                v286 = v684;
                                                v287 = v685;
                                                v288 = 0;
                                                v693 = v700;
                                                v289 = 0;
                                                do
                                                {
                                                  v290 = *v237++;
                                                  LODWORD(Size) = v290;
                                                  v291 = v693;
                                                  if ( (unsigned int)v733 >= 4 )
                                                  {
                                                    LODWORD(Size) = (_DWORD)Size << v693;
                                                    v289 |= Size;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(Size) = (_DWORD)Size << (v693 - 32);
                                                    v288 |= Size;
                                                    v291 = v693;
                                                  }
                                                  LODWORD(v733) = (_DWORD)v733 + 1;
                                                  v693 = v291 - 8;
                                                }
                                                while ( (int)v733 < (int)v690 );
                                                v691 = v237;
                                                v292 = v237;
                                                v293 = v288 ^ 0x92F65A5;
                                                LODWORD(v687) = v288;
                                                v3 = v726;
                                                v294 = v289 ^ 0x699A899C;
                                                v295 = v687;
                                                LODWORD(v705) = v289;
                                                v236 = 0;
                                                LODWORD(v686) = 0;
                                                LODWORD(v683) = v293;
                                                v693 = v294;
                                                do
                                                {
                                                  v684 = v286;
                                                  v707 = v695 + 1;
                                                  if ( (int)v686 >= 4 )
                                                  {
                                                    v296 = (v693 << 8) | ((unsigned __int64)v693 >> 24);
                                                    v693 = v296;
                                                  }
                                                  else
                                                  {
                                                    v296 = ((_DWORD)v683 << 8) | ((unsigned __int64)(unsigned int)v683 >> 24);
                                                    LODWORD(v683) = v296;
                                                  }
                                                  *(_BYTE *)v695 = v296;
                                                  v695 = v707;
                                                  v297 = (int)v686 + 1 < (int)v690;
                                                  LODWORD(v686) = v686 + 1;
                                                  v286 = v684;
                                                }
                                                while ( v297 );
                                                LODWORD(v687) = v295;
                                                v235 = (unsigned int *)v702;
                                                v691 = v292;
                                                LODWORD(Size) = v294;
                                                v685 = v287;
                                                v238 = v707;
                                                LODWORD(v686) = v293;
                                                v735 = v234;
                                                v692 = v66;
                                                v704 = v8;
                                                v699 = v10;
                                                if ( (unsigned int)v690 > 4 )
                                                {
                                                  LODWORD(Size) = (unsigned int)Size >> (8 * (8 - (_BYTE)v690)) << (8 * (8 - (_BYTE)v690));
                                                }
                                                else
                                                {
                                                  LODWORD(Size) = 0;
                                                  if ( (unsigned int)v690 < 4 )
                                                    LODWORD(v686) = v293 >> (8 * (4 - (_BYTE)v690)) << (8 * (4 - (_BYTE)v690));
                                                }
                                                v239 = v687;
                                              }
                                              else
                                              {
                                                LODWORD(v705) = -1;
                                                v239 = 0;
                                                LODWORD(Size) = 0;
                                                LODWORD(v686) = 0;
                                              }
                                              v240 = v694;
                                              if ( v694 >> 3 )
                                              {
                                                v241 = (_BYTE *)(v238 + 7);
                                                v242 = HIDWORD(dwBytes);
                                                v243 = v694 >> 3;
                                                v244 = v686;
                                                v245 = (unsigned __int8 *)v691 + 2;
                                                v246 = Size;
                                                LODWORD(v683) = WORD1(dwBytes);
                                                v247 = WORD2(dwBytes);
                                                LODWORD(v687) = 24670;
                                                v248 = v705;
                                                v693 = WORD2(dwBytes);
                                                do
                                                {
                                                  v249 = *(v245 - 1) | (*(v245 - 2) << 8);
                                                  v250 = v245[2] << 8;
                                                  v251 = *v245;
                                                  v245 += 8;
                                                  v252 = *(v245 - 7) | ((v251 | (v249 << 8)) << 8);
                                                  v253 = v252 ^ v244;
                                                  v254 = *(v245 - 3) | ((*(v245 - 4) | ((*(v245 - 5) | v250) << 8)) << 8);
                                                  v255 = v242 ^ v253 ^ v254 ^ v246 ^ 0xAB69605E;
                                                  v256 = (__ROR4__(v255, 22) + v247 * __ROR4__(v255 + 1419157410, 27)) ^ v253;
                                                  v257 = (WORD1(dwBytes) * __ROR4__(v256 + v242, 9) - __ROR4__(v256, 30)) ^ v255;
                                                  v258 = (v687 * (v257 - v693) - (v257 >> 13)) ^ v256;
                                                  v259 = (HIWORD(dwBytes) * __ROR4__(WORD1(dwBytes) ^ v258, 26)
                                                        - __ROR4__(v258, 30)) ^ v257;
                                                  v260 = (v242 - (v259 ^ 0xAB69605E)) ^ v258;
                                                  v261 = (v683 * (v693 ^ v260)) ^ __ROR4__(v260, 6) ^ v259;
                                                  v262 = (__ROR4__(v261, 30) + v687 * __ROR4__(v261 + v242, 15)) ^ v260;
                                                  v263 = (HIWORD(dwBytes) * __ROR4__(v262 + 1419157410, 14)
                                                        - __ROR4__(v262, 24)) ^ v261;
                                                  v264 = __ROR4__(v263, 10) ^ (v693 * __ROR4__(v263 ^ 0xAB69605E, 12)) ^ v262;
                                                  v265 = (v264 >> 10) ^ (WORD1(dwBytes) * (v264 ^ HIWORD(dwBytes))) ^ v263;
                                                  v266 = (HIWORD(dwBytes) * (v687 + __ROR4__(~v265, 5))) ^ v264;
                                                  v267 = v265 ^ (v266 - HIWORD(dwBytes)) ^ 0xAB69605E;
                                                  v268 = ((v267 >> 2) + v693 * __ROR4__(HIWORD(dwBytes) ^ v267, 30)) ^ v266;
                                                  v269 = (__ROR4__(v268, 25) + WORD1(dwBytes) * __ROR4__(v268 - v242, 6)) ^ v267;
                                                  v270 = (v687 * (v693 ^ v269) + __ROR4__(v269, 9)) ^ v268;
                                                  v271 = (__ROR4__(v270, 25)
                                                        + HIWORD(dwBytes) * __ROR4__(WORD1(dwBytes) ^ v270, 27)) ^ v269;
                                                  v272 = v242 ^ v270 ^ v271 ^ 0xAB69605E;
                                                  v273 = (v693 * (__ROR4__(v272, 3) - WORD1(dwBytes))) ^ v271;
                                                  v274 = (v687 * __ROR4__(v273 - v242, 1) - __ROR4__(v273, 6)) ^ v272;
                                                  v275 = (__ROR4__(v274, 18)
                                                        + HIWORD(dwBytes) * __ROR4__(v274 - 1419157410, 29)) ^ v273;
                                                  v276 = (v693 * __ROR4__(v275 - 1419157410, 17) - __ROR4__(v275, 14)) ^ v274;
                                                  v277 = (v276 >> 3) ^ (WORD1(dwBytes) * (v687 ^ v276)) ^ v275;
                                                  v278 = __ROR4__(v277, 30);
                                                  v279 = __ROR4__(v242 ^ v277, 28);
                                                  v246 = v248 ^ v277;
                                                  v248 = v254;
                                                  v244 = v239 ^ v276 ^ v278 ^ (v687 * v279);
                                                  *(v241 - 4) = v244;
                                                  *v241 = v246;
                                                  v241 += 8;
                                                  *(v241 - 13) = (unsigned __int64)v244 >> 8;
                                                  *(v241 - 9) = BYTE1(v246);
                                                  v247 = v693;
                                                  *(v241 - 14) = (unsigned __int16)((unsigned __int64)v244 >> 8) >> 8;
                                                  *(v241 - 10) = (unsigned __int16)(v246 >> 8) >> 8;
                                                  *(v241 - 15) = __ROR4__(
                                                                   ((((unsigned __int64)v244 >> 8) | (v244 << 24)) >> 8) | ((((unsigned __int64)v244 >> 8) | (v244 << 24)) << 24),
                                                                   8);
                                                  v239 = v252;
                                                  *(v241 - 11) = __ROR4__(
                                                                   (((v246 >> 8) | (v246 << 24)) >> 8) | (((v246 >> 8) | (v246 << 24)) << 24),
                                                                   8);
                                                  --v243;
                                                }
                                                while ( v243 );
                                                v236 = v688;
                                                v3 = v726;
                                                v10 = v699;
                                                v8 = v704;
                                                v66 = (unsigned __int8 *)v692;
                                                v234 = v735;
                                                v235 = (unsigned int *)v702;
                                                v240 = v694;
                                              }
                                              for ( mm = 0LL; mm < v240; ++mm )
                                                v236 ^= *((_BYTE *)v235 + mm);
                                              v281 = v234;
                                              v282 = v685;
                                              v689 = (SIZE_T)v684;
                                              v735 = v234;
                                              if ( v236 != *(_QWORD *)((char *)Src + v240) )
                                              {
                                                DirectUI::HFree((DirectUI *)v235, v685);
LABEL_342:
                                                v702 = 0LL;
                                                v16 = -805306367;
                                                LODWORD(v733) = -805306367;
                                                goto LABEL_144;
                                              }
                                              v303 = (void *)v689;
                                              v684 = (LPVOID)v689;
                                              v735 = v234;
                                              if ( (unsigned int)v240 >= 4 )
                                              {
                                                v693 = *v235;
                                                v689 = (SIZE_T)(v235 + 1);
                                                v684 = v303;
                                                v735 = v234;
                                                v702 = v235;
                                                if ( v235 + 1 < v235 )
                                                  goto LABEL_243;
                                                if ( (unsigned int)(v240 - 4) < 4 )
                                                {
                                                  v175 = -1073741762;
LABEL_411:
                                                  v702 = v235;
                                                  v735 = v281;
                                                  v684 = v303;
LABEL_409:
                                                  v685 = v282;
                                                  goto LABEL_244;
                                                }
                                                v314 = v235[1];
                                                v308 = (char *)(v235 + 2);
                                                LODWORD(v683) = v235[1];
                                                Size = (size_t)(v235 + 2);
                                                if ( (unsigned __int64)(v235 + 2) < v689 )
                                                {
                                                  v175 = -1073741675;
LABEL_439:
                                                  v684 = v303;
                                                  v735 = v281;
                                                  v702 = v235;
                                                  goto LABEL_244;
                                                }
                                                dwBytes = (SIZE_T)v685;
                                                v692 = v303;
                                                v690 = v281;
                                                if ( (int)v240 - 8 >= (unsigned int)v314 )
                                                {
                                                  if ( (unsigned int)v314 < 0xFFFFFFF8 )
                                                  {
                                                    v687 = v314;
                                                    v695 = (SIZE_T)&v308[v314];
                                                    if ( (char *)v235 + (unsigned int)v240 < &v308[v314]
                                                      || (unsigned int)v240 + -8LL - v314 >= 8 )
                                                    {
                                                      v175 = -1073741762;
                                                      v735 = v690;
                                                      v684 = v692;
                                                      v685 = (LPVOID)dwBytes;
                                                      v702 = v235;
                                                      goto LABEL_244;
                                                    }
                                                    v281 = v690;
                                                    v705 = 0LL;
                                                    v306 = 0LL;
                                                    LODWORD(v686) = 0;
                                                    v175 = 0;
                                                    v282 = (void *)dwBytes;
                                                    v702 = v235;
                                                    v303 = v692;
                                                    v685 = (LPVOID)dwBytes;
                                                    v735 = v690;
                                                    v684 = v692;
                                                    if ( v235 != (unsigned int *)-8LL )
                                                    {
                                                      v305 = (_DWORD *)v695;
                                                      v304 = v235 + 2;
                                                      v702 = v235;
                                                      v735 = v690;
                                                      v685 = (LPVOID)dwBytes;
                                                      if ( v695 >= (unsigned __int64)v308 )
                                                      {
                                                        Size = (size_t)(v235 + 2);
                                                        v303 = v692;
                                                        v684 = v692;
                                                        while ( 1 )
                                                        {
                                                          Src = v692;
                                                          v699 = v305;
                                                          if ( v304 >= v305 )
                                                            break;
                                                          if ( v304 + 1 < v304 )
                                                            goto LABEL_243;
                                                          v695 = (SIZE_T)v699;
                                                          v685 = (LPVOID)dwBytes;
                                                          v684 = v692;
                                                          v735 = v690;
                                                          v702 = v235;
                                                          Size = (size_t)(v235 + 2);
                                                          if ( v304 + 1 > v699 )
                                                          {
                                                            v303 = Src;
                                                            v175 = -1073741811;
                                                            v685 = (LPVOID)dwBytes;
                                                            goto LABEL_439;
                                                          }
                                                          if ( *v304 >= 0xFFFFFFFC
                                                            || (_DWORD *)((char *)v304 + (unsigned int)(*v304 + 4)) < v304 )
                                                          {
                                                            goto LABEL_242;
                                                          }
                                                          v304 = (_DWORD *)((char *)v304 + (unsigned int)(*v304 + 4));
                                                          v175 = 0;
                                                          v305 = (_DWORD *)v695;
                                                          if ( (unsigned __int64)v304 > v695 )
                                                          {
                                                            v175 = -1073741811;
                                                            goto LABEL_411;
                                                          }
                                                          LODWORD(v686) = v686 + 1;
                                                        }
                                                        if ( v304 == v305 )
                                                        {
                                                          v306 = (void *)v705;
                                                          goto LABEL_402;
                                                        }
                                                        v175 = -1073741811;
                                                        goto LABEL_244;
                                                      }
                                                      v684 = v692;
                                                      goto LABEL_243;
                                                    }
LABEL_402:
                                                    v689 = (SIZE_T)v303;
                                                    v692 = (LPVOID)dwBytes;
                                                    v694 = (SIZE_T)v690;
                                                    v695 = (SIZE_T)v235;
                                                    if ( !(_DWORD)v683 )
                                                      goto LABEL_405;
                                                    v307 = GetProcessHeap();
                                                    v306 = HeapAlloc(v307, 8u, v687);
                                                    v175 = 0;
                                                    v705 = (size_t)v306;
                                                    if ( v306 )
                                                    {
                                                      v308 = (char *)Size;
LABEL_405:
                                                      if ( v308 )
                                                      {
                                                        memcpy_0(v306, v308, v687);
                                                        v306 = (void *)v705;
                                                      }
                                                      v716[1] = v306;
                                                      v716[0] = (LPVOID)__PAIR64__(v683, v686);
                                                      v282 = v692;
                                                      v702 = (LPVOID)v695;
                                                      v735 = (LPVOID)v694;
                                                      v684 = (LPVOID)v689;
                                                      v685 = v692;
                                                      if ( v693 == (_DWORD)v686 )
                                                        goto LABEL_244;
                                                      v175 = -1073741762;
                                                      v702 = (LPVOID)v695;
                                                      v735 = (LPVOID)v694;
                                                      v684 = (LPVOID)v689;
                                                      goto LABEL_409;
                                                    }
LABEL_380:
                                                    v175 = -1073741801;
                                                    goto LABEL_244;
                                                  }
LABEL_242:
                                                  v702 = v235;
                                                  v735 = v281;
                                                  v684 = v303;
                                                  v685 = v282;
LABEL_243:
                                                  v175 = -1073741675;
LABEL_244:
                                                  v16 = v175 | 0x10000000;
                                                  goto LABEL_245;
                                                }
                                              }
                                              v175 = -1073741762;
                                              goto LABEL_244;
                                            }
LABEL_144:
                                            if ( !v66 )
                                            {
LABEL_146:
                                              v132 = v684;
                                              if ( v684 )
                                              {
                                                v689 = *((_QWORD *)v684 + 1);
                                                if ( v689 )
                                                {
                                                  v133 = GetProcessHeap();
                                                  HeapFree(v133, 0, (LPVOID)v689);
                                                  v132[1] = 0LL;
                                                }
                                                v689 = v132[3];
                                                if ( v689 )
                                                {
                                                  v134 = GetProcessHeap();
                                                  HeapFree(v134, 0, (LPVOID)v689);
                                                  v132[3] = 0LL;
                                                }
                                                v689 = v132[5];
                                                if ( v689 )
                                                {
                                                  v135 = GetProcessHeap();
                                                  HeapFree(v135, 0, (LPVOID)v689);
                                                  v132[5] = 0LL;
                                                }
                                                v136 = GetProcessHeap();
                                                HeapFree(v136, 0, v132);
                                              }
                                              v137 = v685;
                                              if ( v685 )
                                              {
                                                v138 = GetProcessHeap();
                                                HeapFree(v138, 0, v137);
                                              }
                                              v139 = i3;
                                              if ( i3 )
                                              {
                                                v140 = GetProcessHeap();
                                                HeapFree(v140, 0, v139);
                                              }
                                              v141 = v735;
                                              if ( v735 )
                                              {
                                                v689 = *((_QWORD *)v735 + 1);
                                                if ( v689 )
                                                {
                                                  v142 = GetProcessHeap();
                                                  HeapFree(v142, 0, (LPVOID)v689);
                                                  v141[1] = 0LL;
                                                }
                                                v689 = v141[3];
                                                if ( v689 )
                                                {
                                                  v143 = GetProcessHeap();
                                                  HeapFree(v143, 0, (LPVOID)v689);
                                                  v141[3] = 0LL;
                                                }
                                                v689 = v141[5];
                                                if ( v689 )
                                                {
                                                  v144 = GetProcessHeap();
                                                  HeapFree(v144, 0, (LPVOID)v689);
                                                  v141[5] = 0LL;
                                                }
                                                v145 = GetProcessHeap();
                                                HeapFree(v145, 0, v141);
                                              }
                                              v146 = v702;
                                              if ( v702 )
                                              {
                                                v147 = GetProcessHeap();
                                                HeapFree(v147, 0, v146);
                                              }
LABEL_168:
                                              if ( v16 < 0 )
                                                goto LABEL_28;
                                              if ( !LODWORD(v716[0]) )
                                                goto LABEL_544;
                                              v148 = 0LL;
                                              if ( v716[1] )
                                              {
                                                if ( (char *)v716[1] + 4 >= v716[1] )
                                                {
                                                  if ( *(_DWORD *)v716[1] )
                                                    v148 = (int *)((char *)v716[1] + 4);
                                                  if ( *(_DWORD *)v716[1] != 4 )
                                                    goto LABEL_351;
                                                  v16 = *v148;
                                                  LODWORD(v733) = v16;
                                                  if ( v16 == -805306333 )
                                                  {
                                                    v149 = -2147024774;
                                                    v709 = -2147024774;
                                                  }
                                                  else
                                                  {
                                                    v149 = v16;
                                                    v709 = v16;
                                                    if ( v16 != -2147024774 )
                                                    {
                                                      v709 = v16;
                                                      if ( v16 < 0 )
                                                        goto LABEL_28;
                                                    }
                                                  }
                                                  if ( LODWORD(v716[0]) != 6 )
                                                    goto LABEL_544;
                                                  v150 = (unsigned int *)v716[1];
                                                  for ( nn = 0; ; nn = 1 )
                                                  {
                                                    v152 = *v150;
                                                    v153 = v150 + 1;
                                                    if ( nn )
                                                      break;
                                                    if ( v153 < v150 )
                                                      goto LABEL_26;
                                                    v150 = (unsigned int *)((char *)v153 + v152);
                                                    v709 = v149;
                                                    if ( (unsigned int *)((char *)v153 + v152) < v153 )
                                                      goto LABEL_26;
                                                  }
                                                  if ( v153 >= v150 )
                                                  {
                                                    v154 = 0LL;
                                                    if ( (_DWORD)v152 )
                                                      v154 = v153;
                                                    if ( (_DWORD)v152 != 8 )
                                                      goto LABEL_351;
                                                    v155 = *(_QWORD *)v154;
                                                    v156 = v716[1];
                                                    for ( i1 = 0; ; ++i1 )
                                                    {
                                                      v158 = v156 + 1;
                                                      if ( i1 >= v713 )
                                                        break;
                                                      if ( v158 < v156 )
                                                        goto LABEL_26;
                                                      v156 = (_DWORD *)((char *)v158 + (unsigned int)*v156);
                                                      v709 = v149;
                                                      if ( v156 < v158 )
                                                        goto LABEL_26;
                                                    }
                                                    if ( v158 >= v156 )
                                                    {
                                                      v159 = 0;
                                                      v160 = 0LL;
                                                      if ( *v156 )
                                                        v160 = v156 + 1;
                                                      if ( *v156 != 4 )
                                                        goto LABEL_351;
                                                      v161 = *v160;
                                                      v162 = (unsigned int *)v716[1];
                                                      for ( i2 = 0; ; ++i2 )
                                                      {
                                                        v164 = *v162;
                                                        v165 = v162 + 1;
                                                        if ( i2 >= 3 )
                                                          break;
                                                        if ( v165 < v162 )
                                                          goto LABEL_26;
                                                        v162 = (unsigned int *)((char *)v165 + v164);
                                                        v709 = v149;
                                                        if ( (unsigned int *)((char *)v165 + v164) < v165 )
                                                          goto LABEL_26;
                                                      }
                                                      if ( v165 >= v162 )
                                                      {
                                                        v166 = 0LL;
                                                        if ( (_DWORD)v164 )
                                                          v166 = v162 + 1;
                                                        v167 = v716[1];
                                                        while ( 1 )
                                                        {
                                                          LODWORD(v683) = *v167;
                                                          v168 = v167 + 1;
                                                          if ( v159 >= 4 )
                                                            break;
                                                          if ( v168 < v167 )
                                                            goto LABEL_26;
                                                          v167 = (_DWORD *)((char *)v168 + (unsigned int)*v167);
                                                          v709 = v149;
                                                          if ( v167 < v168 )
                                                            goto LABEL_26;
                                                          ++v159;
                                                        }
                                                        if ( v168 >= v167 )
                                                        {
                                                          v169 = 0LL;
                                                          if ( (_DWORD)v683 )
                                                            v169 = v168;
                                                          if ( (_DWORD)v683 != 4 )
                                                            goto LABEL_351;
                                                          v170 = 0;
                                                          LODWORD(v686) = *v169;
                                                          v171 = v716[1];
                                                          while ( 1 )
                                                          {
                                                            v172 = v171 + 1;
                                                            if ( v170 >= 5 )
                                                              break;
                                                            if ( v172 < v171 )
                                                              goto LABEL_26;
                                                            v171 = (_DWORD *)((char *)v172 + (unsigned int)*v171);
                                                            v709 = v149;
                                                            if ( v171 < v172 )
                                                              goto LABEL_26;
                                                            v149 = v709;
                                                            ++v170;
                                                          }
                                                          if ( v172 >= v171 )
                                                          {
                                                            v16 = 0;
                                                            v173 = 0LL;
                                                            if ( *v171 )
                                                              v173 = v171 + 1;
                                                            if ( *v171 == 4 )
                                                            {
                                                              if ( v706 == v155 )
                                                              {
                                                                v723 = *v173;
                                                                v720 = v161;
                                                                if ( (unsigned int)v686 > 4 || (unsigned int)v164 > 4 )
                                                                {
                                                                  v16 = -2147024774;
                                                                  goto LABEL_27;
                                                                }
                                                                memcpy_0(hMem, v166, v164);
                                                                goto LABEL_226;
                                                              }
LABEL_544:
                                                              v16 = -1073425151;
                                                              goto LABEL_27;
                                                            }
LABEL_351:
                                                            v16 = -1073741789;
                                                            goto LABEL_27;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_26;
                                              }
LABEL_235:
                                              v16 = -1073741811;
                                              goto LABEL_27;
                                            }
LABEL_145:
                                            v131 = GetProcessHeap();
                                            HeapFree(v131, 0, v66);
                                            goto LABEL_146;
                                          }
                                          *((_QWORD *)v691 + 1) = v226;
                                          v219 = 0;
                                          memcpy_0(v226, v223, v225);
                                          v8 = (void *)v687;
                                          v10 = (_OWORD *)v707;
                                          v66 = (unsigned __int8 *)Src;
                                          v218 = (SIZE_T *)v691;
                                          v227 = dwBytes;
                                          v684 = (LPVOID)v705;
                                          v685 = v733;
                                        }
                                        v692 = v66;
                                        v699 = v10;
                                        v704 = v8;
                                        if ( v695 == -4LL )
                                        {
                                          *((_DWORD *)v218 + 4) = 0;
                                          v218[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v218 + 4) = v693;
                                          v228 = GetProcessHeap();
                                          v229 = HeapAlloc(v228, 8u, v694);
                                          v220 = 0LL;
                                          if ( !v229 )
                                          {
LABEL_536:
                                            v219 = -1073741801;
                                            goto LABEL_417;
                                          }
                                          *((_QWORD *)v691 + 3) = v229;
                                          v219 = 0;
                                          memcpy_0(v229, (const void *)(v695 + 4), v694);
                                          v227 = dwBytes;
                                          v218 = (SIZE_T *)v691;
                                          v704 = v8;
                                          v699 = v10;
                                          v692 = v66;
                                        }
                                        if ( !v227 )
                                        {
                                          *((_DWORD *)v218 + 8) = 0;
                                          v218[5] = 0LL;
                                          goto LABEL_324;
                                        }
                                        v230 = (unsigned int)Size;
                                        *((_DWORD *)v218 + 8) = Size;
                                        v231 = v230;
                                        v689 = v230;
                                        v232 = GetProcessHeap();
                                        v233 = HeapAlloc(v232, 8u, v231);
                                        v220 = 0LL;
                                        if ( v233 )
                                        {
                                          *((_QWORD *)v691 + 5) = v233;
                                          v219 = 0;
                                          memcpy_0(v233, (const void *)dwBytes, v689);
                                          v218 = (SIZE_T *)v691;
                                          v704 = v8;
                                          v699 = v10;
                                          v692 = v66;
LABEL_324:
                                          v690 = v218;
                                          v220 = 0LL;
                                          goto LABEL_325;
                                        }
                                        goto LABEL_536;
                                      }
LABEL_298:
                                      v16 = -805306219;
                                      goto LABEL_142;
                                    }
                                  }
                                }
                              }
                              v16 = -805306306;
                              goto LABEL_245;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            LODWORD(v733) = LastError;
                            v16 = LastError;
                            if ( LastError > 0 )
                            {
                              v16 = (unsigned __int16)LastError | 0x80070000;
                              LODWORD(v733) = v16;
                            }
                            v199 = v196;
                            if ( v16 >= 0 )
                            {
                              v16 = -2147467259;
                              LODWORD(v733) = -2147467259;
                            }
                          }
                          v204 = v692;
                          v684 = v692;
                          if ( v16 == -805306333 )
                          {
                            v8 = v691;
                            v16 = -2147024774;
                            v10 = v690;
                            v206 = v704;
                            goto LABEL_143;
                          }
                          v203 = v691;
                          v200 = v66;
                          v202 = v690;
                          v8 = v691;
                          v201 = v704;
                          v10 = v690;
                          v685 = v704;
                          if ( v16 < 0 )
                            goto LABEL_144;
                          goto LABEL_290;
                        }
                      }
                    }
                  }
                }
              }
              v182 = GetProcessHeap();
              HeapFree(v182, 0, v691);
              v16 = -805306219;
              LODWORD(v733) = -805306219;
              goto LABEL_144;
            }
            v125 = v691;
LABEL_135:
            v691 = 0LL;
            goto LABEL_136;
          }
LABEL_26:
          v16 = -1073741675;
LABEL_27:
          LODWORD(v733) = v16;
          goto LABEL_28;
        }
        LODWORD(v683) = 0;
        LODWORD(v733) = RtlUIntAdd(4u, 4, (int *)&v683);
        v16 = (int)v733;
        if ( (int)v733 >= 0 )
        {
          LODWORD(v733) = RtlUIntAdd(HIDWORD(lpMem[0]), v683, (int *)lpMem + 1);
          v16 = (int)v733;
          if ( (int)v733 >= 0 )
          {
            ++LODWORD(lpMem[0]);
            goto LABEL_113;
          }
        }
LABEL_28:
        lpMem[0] = 0LL;
        v30 = lpMem[1];
        if ( lpMem[1] )
        {
          v31 = GetProcessHeap();
          HeapFree(v31, 0, v30);
          lpMem[1] = 0LL;
        }
        v716[0] = 0LL;
        v32 = v716[1];
        if ( v716[1] )
        {
          v33 = GetProcessHeap();
          HeapFree(v33, 0, v32);
          v716[1] = 0LL;
        }
        if ( v10 )
        {
          v34 = GetProcessHeap();
          HeapFree(v34, 0, v10);
        }
        v4 = 0LL;
        if ( v8 )
        {
          v35 = GetProcessHeap();
          HeapFree(v35, 0, v8);
        }
        if ( v16 < 0 )
        {
          v7 = hMem;
          v5 = 0;
LABEL_38:
          v0 = v713;
          v1 = 1;
          goto LABEL_39;
        }
        if ( !v723 )
        {
LABEL_241:
          v5 = v720;
          v7 = 0LL;
          LODWORD(v4) = v736;
          v3 = hMem;
          goto LABEL_38;
        }
        *(_OWORD *)v711 = 0LL;
        *(_OWORD *)v724 = 0LL;
        v357 = GetProcessHeap();
        v358 = HeapAlloc(v357, 8u, 0xA0uLL);
        if ( !v358 )
        {
          v358 = 0LL;
          goto LABEL_453;
        }
        *v358 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
        v358[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
        v358[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
        v358[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
        v358[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
        v358[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
        v358[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
        v358[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
        v358[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
        v358[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
        v359 = GetProcessHeap();
        v360 = HeapAlloc(v359, 8u, 8uLL);
        v4 = v360;
        if ( !v360 )
        {
          v4 = 0LL;
          goto LABEL_453;
        }
        *v360 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        v706 = (SIZE_T)v360;
        v689 = __rdtsc();
        LODWORD(v687) = 0;
        LODWORD(v683) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v683) < 0 )
          goto LABEL_453;
        if ( (int)RtlUIntAdd(0, v683, (int *)&v687) < 0 )
          goto LABEL_453;
        LODWORD(v683) = 0;
        if ( (int)RtlUIntAdd(v320, 160, (int *)&v683) < 0 )
          goto LABEL_453;
        v325 = RtlUIntAdd(v687, v683, (int *)&v687);
        if ( (v327 | v325) < 0 )
          goto LABEL_453;
        LODWORD(v683) = 0;
        if ( (int)RtlUIntAdd(v326, 8, (int *)&v683) < 0 )
          goto LABEL_453;
        v328 = RtlUIntAdd(v687, v683, (int *)&v687);
        if ( (v330 | v328) < 0 )
          goto LABEL_453;
        LODWORD(v683) = 0;
        if ( (int)RtlUIntAdd(v329, 8, (int *)&v683) < 0 )
          goto LABEL_453;
        v331 = RtlUIntAdd(v687, v683, (int *)&v687);
        if ( (v332 | v331) < 0 )
          goto LABEL_453;
        HIDWORD(v711[0]) = v687;
        v333 = v687;
        v334 = GetProcessHeap();
        v335 = HeapAlloc(v334, 8u, v333);
        if ( !v335 )
          goto LABEL_453;
        v711[1] = (size_t)v335;
        LODWORD(v711[0]) = 0;
        LODWORD(v708) = 0;
        v707 = 0LL;
        v4 = (void *)v706;
        v694 = (SIZE_T)v335;
        v704 = (void *)v706;
        v699 = v358;
        v361 = RtlULongLongAdd((unsigned __int64)v335, 4LL, (__int64 *)&v708);
        if ( v361 < 0 || (unsigned __int64)(v362 + 2) > v711[1] + HIDWORD(v711[0]) )
          goto LABEL_453;
        v364 = v708;
        *v362 = v363;
        *v364 = v363;
        v365 = ++LODWORD(v711[0]);
        LODWORD(v696) = 0;
        v695 = 0LL;
        if ( v711[1] )
        {
          v368 = (int *)v711[1];
          v369 = 0;
          v706 = v711[1];
          while ( v369 < v365 )
          {
            v370 = *v368;
            LODWORD(v683) = 0;
            if ( (int)RtlUIntAdd(4u, v370, (int *)&v683) < 0
              || (int)RtlULongLongAdd(v371, (unsigned int)v683, (__int64 *)&v706) < 0 )
            {
              goto LABEL_453;
            }
            v368 = (int *)v706;
            v369 = v372 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v368, 4LL, (__int64 *)&v696) < 0
            || (unsigned __int64)(v373 + 41) > v711[1] + HIDWORD(v711[0]) )
          {
            goto LABEL_453;
          }
          *v373 = 160;
          v366 = 0LL;
          memcpy_0(v696, v358, 0xA0uLL);
          v367 = 4;
        }
        else
        {
          LODWORD(v683) = 0;
          v366 = 0LL;
          if ( (int)RtlUIntAdd(v363, 160, (int *)&v683) < 0
            || (int)RtlUIntAdd(HIDWORD(v711[0]), v683, (int *)v711 + 1) < 0 )
          {
            goto LABEL_453;
          }
        }
        v374 = LODWORD(v711[0]) + 1;
        LODWORD(v696) = 0;
        ++LODWORD(v711[0]);
        v695 = 0LL;
        if ( v4 )
        {
          if ( !(_DWORD)Size )
            goto LABEL_453;
        }
        else if ( (_DWORD)Size )
        {
          goto LABEL_453;
        }
        if ( v711[1] )
        {
          v376 = (int *)v711[1];
          v706 = v711[1];
          while ( (unsigned int)v366 < v374 )
          {
            v377 = *v376;
            LODWORD(v683) = 0;
            if ( (int)RtlUIntAdd(4u, v377, (int *)&v683) < 0
              || (int)RtlULongLongAdd(v378, (unsigned int)v683, (__int64 *)&v706) < 0 )
            {
              goto LABEL_453;
            }
            v376 = (int *)v706;
            LODWORD(v366) = (_DWORD)v366 + 1;
          }
          v366 = 0LL;
          if ( (int)RtlULongLongAdd((unsigned __int64)v376, 4LL, (__int64 *)&v696) < 0
            || (unsigned __int64)v380 + v379 + 4 > v711[1] + HIDWORD(v711[0]) )
          {
            goto LABEL_453;
          }
          *v380 = v379;
          if ( v4 )
            memcpy_0(v696, v4, v379);
          v375 = 4;
        }
        else
        {
          LODWORD(v683) = 0;
          if ( (int)RtlUIntAdd(v367, Size, (int *)&v683) < 0
            || (int)RtlUIntAdd(HIDWORD(v711[0]), v683, (int *)v711 + 1) < 0 )
          {
            goto LABEL_453;
          }
        }
        v381 = LODWORD(v711[0]) + 1;
        LODWORD(v696) = 0;
        ++LODWORD(v711[0]);
        v695 = 0LL;
        if ( v711[1] )
        {
          v383 = (int *)v711[1];
          v384 = 0;
          v706 = v711[1];
          while ( v384 < v381 )
          {
            v385 = *v383;
            LODWORD(v683) = 0;
            if ( (int)RtlUIntAdd(4u, v385, (int *)&v683) < 0
              || (int)RtlULongLongAdd(v386, (unsigned int)v683, (__int64 *)&v706) < 0 )
            {
              goto LABEL_453;
            }
            v383 = (int *)v706;
            v384 = v387 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v383, 4LL, (__int64 *)&v696) < 0
            || (unsigned __int64)(v388 + 3) > v711[1] + HIDWORD(v711[0]) )
          {
            goto LABEL_453;
          }
          v389 = v696;
          v390 = v689;
          *v388 = 8;
          *v389 = v390;
        }
        else
        {
          LODWORD(v683) = 0;
          if ( (int)RtlUIntAdd(v375, 8, (int *)&v683) < 0
            || (int)RtlUIntAdd(HIDWORD(v711[0]), v683, (int *)v711 + 1) < 0 )
          {
            goto LABEL_453;
          }
        }
        ++LODWORD(v711[0]);
        LODWORD(v683) = 0;
        if ( (int)RtlUIntAdd(v382, v382, (int *)&v683) < 0
          || (LODWORD(v686) = v683, LODWORD(v683) = 0, (int)RtlUIntAdd(v391, 8, (int *)&v683) < 0)
          || (int)RtlUIntAdd(v392, v683, (int *)&v686) < 0 )
        {
LABEL_453:
          v321 = (void *)v711[1];
          v711[0] = 0LL;
          if ( v711[1] )
          {
            v322 = GetProcessHeap();
            HeapFree(v322, 0, v321);
            v711[1] = 0LL;
          }
          v323 = v724[1];
          v724[0] = 0LL;
          if ( v724[1] )
          {
            v324 = GetProcessHeap();
            HeapFree(v324, 0, v323);
            v724[1] = 0LL;
          }
          if ( v358 )
          {
            v681 = GetProcessHeap();
            HeapFree(v681, 0, v358);
          }
          if ( v4 )
          {
            v682 = GetProcessHeap();
            HeapFree(v682, 0, v4);
          }
          goto LABEL_241;
        }
        v393 = v686;
        v685 = 0LL;
        LODWORD(v705) = 0;
        Src = 0LL;
        LODWORD(v686) = 0;
        v684 = 0LL;
        v691 = 0LL;
        v710 = v393;
        v702 = 0LL;
        v693 = 0;
        v690 = 0LL;
        v689 = __rdtsc();
        v715 = 8;
        v395 = RtlUIntAdd(8u, SHIDWORD(v711[0]), (int *)&v715);
        if ( v395 < 0 )
        {
LABEL_610:
          v408 = v395 | 0x10000000;
          if ( v408 < 0 )
          {
            v476 = v702;
            goto LABEL_868;
          }
          v692 = 0LL;
          v409 = (unsigned __int8 *)v702;
          if ( v702 )
          {
            v707 = v396;
            if ( !v396 || (dwBytes = v396 + 8LL, (v694 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes, v394)) == 0) )
            {
              v476 = v702;
              v408 = -805306367;
              goto LABEL_869;
            }
            LOBYTE(v688) = 0;
            v410 = 0LL;
            if ( v693 )
            {
              v411 = 0;
              do
                v411 ^= v409[v410++];
              while ( v410 < v693 );
              LOBYTE(v688) = v411;
            }
            i3 = (LPVOID)v694;
            v412 = -1;
            v735 = (LPVOID)0xC81ECB17B1B54A58LL;
            LODWORD(Size) = 0;
            v413 = v694;
            LODWORD(v687) = 0;
            v414 = v409;
            v415 = 0;
            v416 = v693 & 7;
            if ( (v693 & 7) != 0 )
            {
              LODWORD(v687) = 0;
              v417 = 0;
              v418 = v700;
              v419 = 0;
              do
              {
                v420 = *v414++;
                if ( v419 >= 4 )
                {
                  v421 = v687;
                  v417 |= v420 << v418;
                }
                else
                {
                  v421 = (v420 << (v418 - 32)) | v687;
                  LODWORD(v687) = v421;
                }
                ++v419;
                v418 -= 8;
              }
              while ( (int)v419 < v416 );
              v16 = (int)v733;
              LODWORD(Size) = v417;
              v415 = v421 ^ 0xB17A307A;
              v422 = v417;
              v423 = v417 ^ 0x42F6B18D;
              v424 = v421 ^ 0xB17A307A;
              LODWORD(v683) = 0;
              v425 = v423;
              v413 = (SIZE_T)i3;
              do
              {
                LODWORD(v687) = v421;
                v706 = v413 + 1;
                if ( (int)v683 >= 4 )
                {
                  v425 = (v425 << 8) | HIBYTE(v425);
                  v426 = v425;
                }
                else
                {
                  v424 = (v424 << 8) | HIBYTE(v424);
                  v426 = v424;
                }
                *(_BYTE *)i3 = v426;
                v413 = v706;
                LODWORD(v683) = v683 + 1;
                v421 = v687;
                i3 = (LPVOID)v706;
              }
              while ( (int)v683 < v416 );
              v366 = (int *)v690;
              LODWORD(Size) = v422;
              v702 = v409;
              v699 = v358;
              v704 = v4;
              if ( (unsigned int)v416 <= 4 )
              {
                v412 = 0;
                if ( (unsigned int)v416 < 4 )
                  v415 = v415 >> (8 * (4 - v416)) << (8 * (4 - v416));
              }
              else
              {
                v412 = v423 >> (8 * (8 - v416)) << (8 * (8 - v416));
              }
            }
            v427 = v693;
            v689 = (unsigned __int64)v693 >> 3;
            if ( v689 )
            {
              v428 = WORD2(v735);
              v429 = v687;
              v430 = Size;
              v431 = v689;
              v693 = WORD1(v735);
              LODWORD(v683) = HIDWORD(v735) ^ 0xB1B54A58;
              v432 = HIDWORD(v735) ^ 0xB1B54A58;
              v433 = v414 + 2;
              v695 = v413 + 7;
              do
              {
                v434 = v433[1] | ((*v433 | ((*(v433 - 1) | (*(v433 - 2) << 8)) << 8)) << 8);
                v435 = v433[5] | ((v433[4] | ((v433[3] | (v433[2] << 8)) << 8)) << 8);
                v689 = (SIZE_T)(v433 + 8);
                v436 = v435 ^ v412;
                v437 = v434 ^ HIDWORD(v735) ^ (v436 - 19032) ^ v415;
                v438 = (__ROR4__(v437, 7) + WORD1(v735) * __ROR4__(HIDWORD(v735) ^ v437, 15)) ^ v436;
                v439 = (v428 * __ROR4__(v438 - 1313519016, 9) - __ROR4__(v438, 10)) ^ v437;
                v440 = (__ROR4__(v439, 27) + HIWORD(v735) * __ROR4__(v439 ^ v428, 28)) ^ v438;
                v441 = (HIDWORD(v735) - (v440 ^ 0xB1B54A58)) ^ v439;
                v442 = (WORD1(v735) * (v441 - 19032) - (v441 >> 6)) ^ v440;
                v443 = (19032 * (v428 ^ __ROR4__(v442, 15))) ^ v441;
                v444 = (v428 * (HIWORD(v735) + __ROR4__(~v443, 3))) ^ v442;
                v445 = (v444 - 19032 - HIDWORD(v735)) ^ v443;
                v446 = (v693 * (v445 ^ HIWORD(v735))) ^ __ROR4__(v445, 10) ^ v444;
                v447 = __ROR4__(v446, 3) ^ (v428 * __ROR4__(v446 ^ 0x4A58, 26)) ^ v445;
                v448 = (19032 * (__ROR4__(v447, 15) - HIWORD(v735))) ^ v446;
                v449 = (v448 >> 15) ^ (19032 * ((8 * (v448 - v428)) | ((v448 - v428) >> 29))) ^ (v448 >> 1) ^ (19032 * (v448 ^ HIWORD(v735))) ^ v447;
                v450 = (WORD1(v735) * (v449 - v428) - (v449 >> 13)) ^ v448;
                v451 = __ROR4__(v450, 11) ^ (v428 * __ROR4__(-1313519016 - v450, 9)) ^ v449;
                v452 = (v451 - HIWORD(v735) + 1313519016) ^ v450;
                v453 = (19032 * (v452 ^ WORD1(v735)) - __ROR4__(v452, 7)) ^ v451;
                v454 = (WORD1(v735) * __ROR4__(v453 ^ HIWORD(v735), 28) - __ROR4__(v453, 16)) ^ v452;
                v455 = (__ROR4__(v454, 4) + v428 * __ROR4__(-1313519016 - v454, 10)) ^ v453;
                v456 = __ROR4__(v455, 9) ^ (HIWORD(v735) * __ROR4__(v455 + 1313519016, 4)) ^ v454;
                v457 = (19032 * __ROR4__(v456 ^ HIDWORD(v735), 24) - __ROR4__(v456, 30)) ^ v455;
                v458 = (WORD1(v735) * __ROR4__(HIDWORD(v735) - v457, 11) - __ROR4__(v457, 12)) ^ v456;
                v459 = (v458 >> 8) ^ (v428 * (v458 ^ WORD1(v735))) ^ v457;
                v460 = v459 ^ v432;
                v461 = v429 ^ v459;
                v462 = (_BYTE *)v695;
                v695 += 8LL;
                v463 = v430 ^ v460 ^ v458;
                LODWORD(v683) = v461;
                LODWORD(Size) = v463;
                *(v462 - 4) = v461;
                v430 = v435;
                *v462 = v463;
                v464 = (v461 >> 8) | (v461 << 24);
                *(v462 - 5) = BYTE1(v461);
                v465 = (v463 >> 8) | (v463 << 24);
                *(v462 - 1) = BYTE1(v463);
                v466 = (v464 >> 8) | (v464 << 24);
                v433 = (unsigned __int8 *)v689;
                *(v462 - 6) = v466;
                v467 = (v465 >> 8) | (v465 << 24);
                v415 = v683;
                *(v462 - 2) = v467;
                *(v462 - 7) = __ROR4__(v466, 8);
                v412 = Size;
                *(v462 - 3) = __ROR4__(v467, 8);
                v429 = v434;
                --v431;
              }
              while ( v431 );
              v16 = (int)v733;
              v4 = v704;
              v358 = v699;
              v366 = (int *)v690;
              v427 = v707;
            }
            *(_QWORD *)(v694 + v427) = (unsigned __int8)v688;
            v468 = GetProcessHeap();
            v469 = HeapAlloc(v468, 8u, 0x30uLL);
            v470 = 0LL;
            if ( v469 )
              v470 = v469;
            v690 = v470;
            v689 = 0LL;
            v471 = v469 == 0LL ? 0xC0000017 : 0;
            if ( v469 )
            {
              v472 = v690;
              v473 = (unsigned int)dwBytes;
              *(_DWORD *)v690 = dwBytes;
              v474 = GetProcessHeap();
              v475 = HeapAlloc(v474, 8u, (unsigned int)v473);
              if ( v475 )
              {
                v472[1] = v475;
                memcpy_0(v475, (const void *)v694, v473);
                v476 = v702;
                *((_DWORD *)v472 + 4) = 160;
                v503 = GetProcessHeap();
                v504 = HeapAlloc(v503, 8u, 0xA0uLL);
                if ( v504 )
                {
                  v472[3] = v504;
                  *v504 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v504[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v504[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v504[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v504[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v504[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v504[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v504[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v504[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v504[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v472 + 8) = 8;
                  v505 = GetProcessHeap();
                  v506 = HeapAlloc(v505, 8u, 8uLL);
                  if ( v506 )
                  {
                    v472[5] = v506;
                    v507 = (int *)v690;
                    v471 = 0;
                    **((_QWORD **)v690 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v482 = v507;
                    goto LABEL_653;
                  }
                }
                v471 = -1073741801;
LABEL_643:
                v477 = v690;
                if ( v690 )
                {
                  v689 = *((_QWORD *)v690 + 1);
                  if ( v689 )
                  {
                    v478 = GetProcessHeap();
                    HeapFree(v478, 0, (LPVOID)v689);
                    v477 = v690;
                    *((_QWORD *)v690 + 1) = 0LL;
                  }
                  v689 = v477[3];
                  if ( v689 )
                  {
                    v479 = GetProcessHeap();
                    HeapFree(v479, 0, (LPVOID)v689);
                    v477 = v690;
                    *((_QWORD *)v690 + 3) = 0LL;
                  }
                  v689 = v477[5];
                  if ( v689 )
                  {
                    v480 = GetProcessHeap();
                    HeapFree(v480, 0, (LPVOID)v689);
                    *((_QWORD *)v690 + 5) = 0LL;
                  }
                  v481 = GetProcessHeap();
                  HeapFree(v481, 0, v690);
                }
                if ( v471 < 0 )
                  goto LABEL_654;
                v482 = (int *)v692;
LABEL_653:
                v366 = v482;
                v692 = 0LL;
LABEL_654:
                v702 = v476;
                v699 = v358;
                v704 = v4;
                v690 = v366;
                v483 = GetProcessHeap();
                HeapFree(v483, 0, (LPVOID)v694);
                v484 = v692;
                if ( v692 )
                {
                  v689 = *((_QWORD *)v692 + 1);
                  if ( v689 )
                  {
                    v485 = GetProcessHeap();
                    HeapFree(v485, 0, (LPVOID)v689);
                    v484 = v692;
                    *((_QWORD *)v692 + 1) = 0LL;
                  }
                  v689 = v484[3];
                  if ( v689 )
                  {
                    v486 = GetProcessHeap();
                    HeapFree(v486, 0, (LPVOID)v689);
                    v484 = v692;
                    *((_QWORD *)v692 + 3) = 0LL;
                  }
                  v689 = v484[5];
                  if ( v689 )
                  {
                    v487 = GetProcessHeap();
                    HeapFree(v487, 0, (LPVOID)v689);
                    *((_QWORD *)v692 + 5) = 0LL;
                  }
                  v488 = GetProcessHeap();
                  HeapFree(v488, 0, v692);
                  v690 = v366;
                  v704 = v4;
                  v699 = v358;
                  v702 = v476;
                }
                v408 = v471 | 0x10000000;
                if ( v408 >= 0 )
                {
                  v721 = 0;
                  v489 = *v366;
                  LODWORD(v687) = 4;
                  v491 = RtlUIntAdd(4u, v489, (int *)&v687);
                  if ( v491 >= 0 )
                  {
                    v491 = RtlUIntAdd(v687, v490, (int *)&v687);
                    if ( v491 >= 0 )
                    {
                      v491 = RtlUIntAdd(v687, v366[4], (int *)&v687);
                      if ( v491 >= 0 )
                      {
                        v491 = RtlUIntAdd(v687, 4, (int *)&v687);
                        if ( v491 >= 0 )
                        {
                          v491 = RtlUIntAdd(v687, v366[8], (int *)&v687);
                          if ( v491 >= 0 )
                          {
                            v721 = v687;
                            v492 = v687;
                            v493 = GetProcessHeap();
                            v494 = HeapAlloc(v493, 8u, v492);
                            v695 = (SIZE_T)v494;
                            if ( !v494 )
                            {
                              v514 = -1073741801;
LABEL_689:
                              v408 = v514 | 0x10000000;
                              goto LABEL_868;
                            }
                            *v494 = *v366;
                            dwBytes = (SIZE_T)v494;
                            v495 = RtlULongLongAdd((unsigned __int64)v494, 4LL, (__int64 *)&dwBytes);
                            i3 = v496;
                            v491 = v495;
                            if ( v495 < 0 )
                              goto LABEL_681;
                            memcpy_0((void *)dwBytes, *((const void **)v366 + 1), (unsigned int)*v366);
                            v491 = RtlULongLongAdd(dwBytes, (unsigned int)*v366, (__int64 *)&dwBytes);
                            v496 = (void *)v695;
                            i3 = (LPVOID)v695;
                            if ( v491 < 0 )
                              goto LABEL_681;
                            v497 = dwBytes;
                            *(_DWORD *)dwBytes = v366[4];
                            v498 = RtlULongLongAdd(v497, 4LL, (__int64 *)&dwBytes);
                            v496 = v499;
                            v491 = v498;
                            i3 = v499;
                            if ( v498 < 0 )
                              goto LABEL_681;
                            memcpy_0((void *)dwBytes, *((const void **)v366 + 3), (unsigned int)v366[4]);
                            v491 = RtlULongLongAdd(dwBytes, (unsigned int)v366[4], (__int64 *)&dwBytes);
                            v496 = (void *)v695;
                            i3 = (LPVOID)v695;
                            if ( v491 < 0 )
                              goto LABEL_681;
                            v500 = dwBytes;
                            *(_DWORD *)dwBytes = v366[8];
                            v501 = RtlULongLongAdd(v500, 4LL, (__int64 *)&dwBytes);
                            v496 = v502;
                            v491 = v501;
                            i3 = v502;
                            if ( v501 < 0
                              || (memcpy_0((void *)dwBytes, *((const void **)v366 + 5), (unsigned int)v366[8]),
                                  v491 = RtlULongLongAdd(dwBytes, (unsigned int)v366[8], (__int64 *)&dwBytes),
                                  i3 = (LPVOID)v695,
                                  v496 = (void *)v695,
                                  v491 < 0) )
                            {
LABEL_681:
                              if ( v496 )
                              {
                                v508 = GetProcessHeap();
                                HeapFree(v508, 0, i3);
                              }
                            }
                            else
                            {
                              v685 = (LPVOID)v695;
                              LODWORD(v705) = v721;
                            }
                          }
                        }
                      }
                    }
                  }
                  v408 = v491 | 0x10000000;
                  if ( v408 >= 0 )
                  {
                    v693 = 0;
                    v717 = 8;
                    v509 = RtlUIntAdd(8u, v710, (int *)&v717);
                    v408 = v509 | 0x10000000;
                    if ( v509 >= 0 )
                    {
                      v513 = (v717 + 7) & 0xFFFFFFF8;
                      if ( v513 < v717 )
                      {
                        v408 = -1073741675;
                        goto LABEL_868;
                      }
                      v722 = (v717 + 7) & 0xFFFFFFF8;
                      v685 = v510;
                      v476 = v511;
                      v358 = v512;
                      v408 = RtlUIntAdd(v513, 8, (int *)&v722);
                      if ( v408 >= 0 )
                      {
                        v685 = v515;
                        if ( !v711[1] )
                          goto LABEL_698;
                        v516 = 1;
                        v685 = v515;
                        if ( LODWORD(v711[0]) <= 1 )
                          goto LABEL_698;
                        v517 = (int *)v711[1];
                        v518 = 0;
                        i3 = (LPVOID)v711[1];
                        v690 = v366;
                        v704 = v4;
                        v699 = v358;
                        v702 = v476;
                        while ( v518 < v516 )
                        {
                          v710 = *v517;
                          v408 = RtlULongLongAdd((unsigned __int64)v517, 4LL, (__int64 *)&i3);
                          if ( v408 < 0 )
                            goto LABEL_868;
                          v408 = RtlULongLongAdd((unsigned __int64)i3, v710, (__int64 *)&i3);
                          if ( v408 < 0 )
                            goto LABEL_868;
                          v517 = (int *)i3;
                          v518 = v516 + v519;
                        }
                        LODWORD(v683) = *v517;
                        v408 = RtlULongLongAdd((unsigned __int64)v517, 4LL, (__int64 *)&i3);
                        if ( v408 < 0 )
                          goto LABEL_868;
                        v685 = v520;
                        if ( !v711[1] || (v521 = v713, v685 = v520, LODWORD(v711[0]) <= v713) )
                        {
LABEL_698:
                          v408 = -1073741811;
                          goto LABEL_868;
                        }
                        v522 = (int *)v711[1];
                        v523 = 0;
                        i3 = (LPVOID)v711[1];
                        while ( v523 < v521 )
                        {
                          v710 = *v522;
                          v408 = RtlULongLongAdd((unsigned __int64)v522, 4LL, (__int64 *)&i3);
                          if ( v408 < 0 )
                            goto LABEL_868;
                          v408 = RtlULongLongAdd((unsigned __int64)i3, v710, (__int64 *)&i3);
                          if ( v408 < 0 )
                            goto LABEL_868;
                          v522 = (int *)i3;
                          v523 = v524 + v525;
                          v521 = v713;
                        }
                        v408 = RtlULongLongAdd((unsigned __int64)v522, 4LL, (__int64 *)&i3);
                        if ( v408 >= 0 )
                        {
                          v685 = v526;
                          LODWORD(v687) = v527;
                          v408 = RtlUIntAdd(v527, v722, (int *)&v687);
                          if ( v408 >= 0 )
                          {
                            v408 = RtlUIntAdd(v687, v528, (int *)&v687);
                            if ( v408 >= 0 )
                            {
                              v408 = RtlUIntAdd(v687, v683, (int *)&v687);
                              if ( v408 >= 0 )
                              {
                                v408 = RtlUIntAdd(v687, v529, (int *)&v687);
                                if ( v408 >= 0 )
                                {
                                  v408 = RtlUIntAdd(v687, v530, (int *)&v687);
                                  if ( v408 >= 0 )
                                  {
                                    v685 = v531;
                                    if ( (unsigned int)v687 > 0x400000 )
                                    {
                                      v408 = -2147418113;
                                      goto LABEL_868;
                                    }
                                    LODWORD(v686) = v687;
                                    v532 = v687;
                                    v533 = GetProcessHeap();
                                    v534 = HeapAlloc(v533, 8u, v532);
                                    v535 = Src;
                                    if ( v534 )
                                      v535 = v534;
                                    Src = v535;
                                    v408 = v534 != 0LL ? 0x10000000 : -805306345;
                                    if ( v534 )
                                    {
                                      hModule = 0LL;
                                      v729 = 0LL;
                                      v730 = 0LL;
                                      if ( !v685 || !v535 )
                                      {
                                        v408 = -2147024809;
                                        goto LABEL_868;
                                      }
                                      LODWORD(v730) = v705;
                                      *(_QWORD *)((char *)&v730 + 4) = (unsigned int)v686;
                                      *(_QWORD *)&v729 = v685;
                                      *((_QWORD *)&v729 + 1) = v535;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v536 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v537 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))v536)(
                                                 134LL,
                                                 &v729,
                                                 32LL,
                                                 0LL);
                                        v408 = v537 | 0x10000000;
                                        if ( v537 >= 0 )
                                        {
                                          v538 = DWORD1(v730);
                                          goto LABEL_736;
                                        }
                                      }
                                      else
                                      {
                                        v539 = GetLastError();
                                        v408 = v539;
                                        if ( v539 > 0 )
                                          v408 = (unsigned __int16)v539 | 0x80070000;
                                        if ( v408 >= 0 )
                                          v408 = -2147467259;
                                      }
                                      if ( v408 == -805306333 )
                                      {
                                        v408 = -2147024774;
                                        goto LABEL_868;
                                      }
                                      if ( v408 >= 0 )
                                      {
                                        v538 = v686;
LABEL_736:
                                        v735 = 0LL;
                                        LODWORD(v687) = 0;
                                        v692 = Src;
                                        if ( v538 < 4 )
                                          goto LABEL_763;
                                        LODWORD(v683) = *(_DWORD *)Src;
                                        v541 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&v692);
                                        if ( v541 >= 0 )
                                        {
                                          v541 = RtlUIntAdd(0, 4, (int *)&v687);
                                          if ( v541 < 0 )
                                          {
                                            v576 = v542;
                                            goto LABEL_796;
                                          }
                                          if ( v543 - (int)v687 < (unsigned int)v544 )
                                            goto LABEL_763;
                                          v695 = (SIZE_T)v692;
                                          v706 = v544;
                                          v541 = RtlULongLongAdd(
                                                   (unsigned __int64)v692,
                                                   (unsigned int)v544,
                                                   (__int64 *)&v692);
                                          if ( v541 >= 0 )
                                          {
                                            v541 = RtlUIntAdd(v687, v545, (int *)&v687);
                                            if ( v541 >= 0 )
                                            {
                                              if ( v546 - (int)v687 < v547 )
                                                goto LABEL_763;
                                              v710 = *(_DWORD *)v692;
                                              v541 = RtlULongLongAdd((unsigned __int64)v692, 4LL, (__int64 *)&v692);
                                              if ( v541 >= 0 )
                                              {
                                                v541 = RtlUIntAdd(v687, v548, (int *)&v687);
                                                if ( v541 >= 0 )
                                                {
                                                  if ( v549 - (int)v687 < (unsigned int)v550 )
                                                    goto LABEL_763;
                                                  v707 = (SIZE_T)v692;
                                                  v694 = v550;
                                                  v541 = RtlULongLongAdd(
                                                           (unsigned __int64)v692,
                                                           (unsigned int)v550,
                                                           (__int64 *)&v692);
                                                  if ( v541 >= 0 )
                                                  {
                                                    v541 = RtlUIntAdd(v687, v551, (int *)&v687);
                                                    if ( v541 >= 0 )
                                                    {
                                                      if ( v552 - (int)v687 < v553 )
                                                        goto LABEL_763;
                                                      LODWORD(v686) = *(_DWORD *)v692;
                                                      v541 = RtlULongLongAdd(
                                                               (unsigned __int64)v692,
                                                               4LL,
                                                               (__int64 *)&v692);
                                                      if ( v541 >= 0 )
                                                      {
                                                        v541 = RtlUIntAdd(v687, 4, (int *)&v687);
                                                        if ( v541 >= 0 )
                                                        {
                                                          if ( v554 - (int)v687 < v555 )
                                                            goto LABEL_763;
                                                          v541 = RtlUIntAdd(v687, v555, (int *)&v687);
                                                          if ( v541 >= 0 )
                                                          {
                                                            if ( v556 == (_DWORD)v687
                                                              && (unsigned int)(v683 + v557 + v558) + 12LL == v556 )
                                                            {
                                                              v559 = GetProcessHeap();
                                                              v560 = HeapAlloc(v559, 8u, 0x30uLL);
                                                              i3 = v560;
                                                              v561 = 0LL;
                                                              if ( v560 )
                                                                v561 = v560;
                                                              dwBytes = (SIZE_T)v561;
                                                              v540 = 0LL;
                                                              if ( !v560 )
                                                                v540 = 0LL;
                                                              v689 = 0LL;
                                                              v541 = v560 == 0LL ? 0xC0000017 : 0;
                                                              if ( !i3 )
                                                                goto LABEL_773;
                                                              if ( v695 )
                                                              {
                                                                *(_DWORD *)v561 = v683;
                                                                v562 = GetProcessHeap();
                                                                v563 = HeapAlloc(v562, 8u, v706);
                                                                if ( !v563 )
                                                                  goto LABEL_772;
                                                                *(_QWORD *)(dwBytes + 8) = v563;
                                                                v541 = 0;
                                                                memcpy_0(v563, (const void *)v695, v706);
                                                                v561 = (_QWORD *)dwBytes;
                                                                v690 = v366;
                                                                v704 = v4;
                                                                v699 = v358;
                                                                v702 = v476;
                                                              }
                                                              else
                                                              {
                                                                *(_DWORD *)v561 = 0;
                                                                v561[1] = 0LL;
                                                              }
                                                              if ( !v707 )
                                                              {
                                                                *((_DWORD *)v561 + 4) = 0;
                                                                v561[3] = 0LL;
                                                                goto LABEL_769;
                                                              }
                                                              *((_DWORD *)v561 + 4) = v710;
                                                              v564 = GetProcessHeap();
                                                              v565 = HeapAlloc(v564, 8u, v694);
                                                              if ( v565 )
                                                              {
                                                                *(_QWORD *)(dwBytes + 24) = v565;
                                                                v541 = 0;
                                                                memcpy_0(v565, (const void *)v707, v694);
                                                                v561 = (_QWORD *)dwBytes;
                                                                v690 = v366;
                                                                v704 = v4;
                                                                v699 = v358;
                                                                v702 = v476;
LABEL_769:
                                                                if ( !v692 )
                                                                {
                                                                  *((_DWORD *)v561 + 8) = 0;
                                                                  v561[5] = 0LL;
                                                                  goto LABEL_785;
                                                                }
                                                                v566 = (unsigned int)v686;
                                                                *((_DWORD *)v561 + 8) = v686;
                                                                v567 = v566;
                                                                v689 = v566;
                                                                v568 = GetProcessHeap();
                                                                v569 = HeapAlloc(v568, 8u, v567);
                                                                if ( v569 )
                                                                {
                                                                  *(_QWORD *)(dwBytes + 40) = v569;
                                                                  v541 = 0;
                                                                  memcpy_0(v569, v692, v689);
                                                                  v561 = (_QWORD *)dwBytes;
                                                                  v690 = v366;
                                                                  v704 = v4;
                                                                  v699 = v358;
                                                                  v702 = v476;
LABEL_785:
                                                                  v575 = v561;
                                                                  v735 = v561;
LABEL_782:
                                                                  v576 = 0LL;
                                                                  if ( v541 < 0 )
                                                                  {
                                                                    v684 = 0LL;
                                                                    if ( v575 )
                                                                    {
                                                                      v689 = v575[1];
                                                                      if ( v689 )
                                                                      {
                                                                        v577 = GetProcessHeap();
                                                                        HeapFree(v577, 0, (LPVOID)v689);
                                                                        v575 = (SIZE_T *)v735;
                                                                        *((_QWORD *)v735 + 1) = 0LL;
                                                                      }
                                                                      v689 = v575[3];
                                                                      if ( v689 )
                                                                      {
                                                                        v578 = GetProcessHeap();
                                                                        HeapFree(v578, 0, (LPVOID)v689);
                                                                        v575 = (SIZE_T *)v735;
                                                                        *((_QWORD *)v735 + 3) = 0LL;
                                                                      }
                                                                      v689 = v575[5];
                                                                      if ( v689 )
                                                                      {
                                                                        v579 = GetProcessHeap();
                                                                        HeapFree(v579, 0, (LPVOID)v689);
                                                                        *((_QWORD *)v735 + 5) = 0LL;
                                                                      }
                                                                      v580 = GetProcessHeap();
                                                                      HeapFree(v580, 0, v735);
                                                                      v576 = 0LL;
                                                                      v684 = 0LL;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v576 = (unsigned int *)v575;
                                                                    v684 = v575;
                                                                  }
LABEL_796:
                                                                  v408 = v541 | 0x10000000;
                                                                  if ( v408 < 0 )
                                                                    goto LABEL_868;
                                                                  if ( !v576
                                                                    || (v694 = *((_QWORD *)v576 + 1)) == 0
                                                                    || !*v576 )
                                                                  {
                                                                    v408 = -805306355;
                                                                    goto LABEL_868;
                                                                  }
                                                                  v735 = (LPVOID)(*v576 - 8LL);
                                                                  v581 = (char)v735;
                                                                  v582 = (DirectUI *)DirectUI::HAlloc(
                                                                                       (DirectUI *)v735,
                                                                                       v540);
                                                                  v695 = (SIZE_T)v582;
                                                                  v584 = v582;
                                                                  if ( !v582 )
                                                                    goto LABEL_825;
                                                                  v585 = (unsigned __int8 *)v694;
                                                                  v586 = (SIZE_T)v582;
                                                                  i3 = v582;
                                                                  LOBYTE(v583) = 0;
                                                                  LOBYTE(v688) = 0;
                                                                  v587 = v581 & 7;
                                                                  dwBytes = 0x7F1137FAB69605ELL;
                                                                  v689 = v581 & 7;
                                                                  v692 = (LPVOID)v694;
                                                                  if ( (v581 & 7) == 0 )
                                                                  {
                                                                    v599 = 0;
                                                                    LODWORD(v686) = 0;
                                                                    v594 = 0;
                                                                    goto LABEL_817;
                                                                  }
                                                                  v712 = 0;
                                                                  v588 = 0;
                                                                  LODWORD(v687) = 0;
                                                                  LODWORD(v683) = 0;
                                                                  v589 = v684;
                                                                  while ( 1 )
                                                                  {
                                                                    v590 = *v585++;
                                                                    if ( v588 >= 4 )
                                                                    {
                                                                      v712 |= v590 << v700;
                                                                      v591 = v687;
                                                                    }
                                                                    else
                                                                    {
                                                                      v591 = (v590 << (v700 - 32)) | v687;
                                                                      LODWORD(v687) = v591;
                                                                    }
                                                                    v700 -= 8;
                                                                    v592 = v683 + 1;
                                                                    LODWORD(v683) = v592;
                                                                    if ( v592 >= v587 )
                                                                      break;
                                                                    v588 = v592;
                                                                  }
                                                                  v593 = i3;
                                                                  v692 = v585;
                                                                  v594 = v591 ^ 0x92F65A5;
                                                                  v583 = (void *)(v591 ^ 0x92F65A5u);
                                                                  v595 = v585;
                                                                  v596 = v712 ^ 0x699A899C;
                                                                  v597 = v712 ^ 0x699A899C;
                                                                  LODWORD(v683) = 0;
                                                                  do
                                                                  {
                                                                    v706 = (SIZE_T)(v593 + 1);
                                                                    LODWORD(v687) = v591;
                                                                    if ( (int)v683 >= 4 )
                                                                    {
                                                                      v597 = (v597 << 8) | HIBYTE(v597);
                                                                      v598 = v597;
                                                                    }
                                                                    else
                                                                    {
                                                                      v583 = (void *)(((_DWORD)v583 << 8) | ((unsigned int)v583 >> 24));
                                                                      v598 = (char)v583;
                                                                    }
                                                                    *v593 = v598;
                                                                    v593 = (_BYTE *)v706;
                                                                    v297 = (int)v683 + 1 < (int)v689;
                                                                    LODWORD(v683) = v683 + 1;
                                                                    v591 = v687;
                                                                  }
                                                                  while ( v297 );
                                                                  LOBYTE(v583) = v688;
                                                                  v586 = v706;
                                                                  v16 = (int)v733;
                                                                  v584 = (DirectUI *)v695;
                                                                  v692 = v595;
                                                                  i3 = (LPVOID)v706;
                                                                  v684 = v589;
                                                                  v702 = v476;
                                                                  v690 = v366;
                                                                  v699 = v358;
                                                                  v704 = v4;
                                                                  if ( (unsigned int)v689 <= 4 )
                                                                  {
                                                                    LODWORD(v686) = 0;
                                                                    if ( (unsigned int)v689 < 4 )
                                                                    {
                                                                      v599 = v687;
                                                                      v594 = v594 >> (8 * (4 - v689)) << (8 * (4 - v689));
                                                                      v586 = (SIZE_T)i3;
                                                                      goto LABEL_817;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v586 = (SIZE_T)i3;
                                                                    LODWORD(v686) = v596 >> (8 * (8 - v689)) << (8 * (8 - v689));
                                                                  }
                                                                  v599 = v687;
LABEL_817:
                                                                  v689 = (unsigned __int64)v735 >> 3;
                                                                  if ( (unsigned __int64)v735 >> 3 )
                                                                  {
                                                                    v600 = HIDWORD(dwBytes);
                                                                    v601 = (_BYTE *)(v586 + 7);
                                                                    LODWORD(v583) = v686;
                                                                    v602 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                                                    v603 = v689;
                                                                    v604 = (unsigned __int8 *)v692 + 2;
                                                                    v693 = WORD2(dwBytes);
                                                                    v710 = WORD1(dwBytes);
                                                                    v700 = 24670;
                                                                    do
                                                                    {
                                                                      v605 = *(v604 - 1) | (*(v604 - 2) << 8);
                                                                      v606 = v604[2] << 8;
                                                                      v607 = *v604;
                                                                      v604 += 8;
                                                                      v608 = *(v604 - 7) | ((v607 | (v605 << 8)) << 8);
                                                                      v609 = v608 ^ v594;
                                                                      v610 = *(v604 - 3) | ((*(v604 - 4) | ((*(v604 - 5) | v606) << 8)) << 8);
                                                                      v611 = v602 ^ v609 ^ v610 ^ (unsigned int)v583;
                                                                      v612 = (__ROR4__(v611, 22)
                                                                            + v693 * __ROR4__(v611 + 1419157410, 27)) ^ v609;
                                                                      v613 = (WORD1(dwBytes) * __ROR4__(v612 + v600, 9)
                                                                            - __ROR4__(v612, 30)) ^ v611;
                                                                      v614 = (v700 * (v613 - v693) - (v613 >> 13)) ^ v612;
                                                                      v615 = (HIWORD(dwBytes)
                                                                            * __ROR4__(v614 ^ WORD1(dwBytes), 26)
                                                                            - __ROR4__(v614, 30)) ^ v613;
                                                                      v616 = (v600 - (v615 ^ 0xAB69605E)) ^ v614;
                                                                      v617 = (v710 * (v616 ^ v693)) ^ __ROR4__(v616, 6) ^ v615;
                                                                      v618 = (__ROR4__(v617, 30)
                                                                            + v700 * __ROR4__(v617 + v600, 15)) ^ v616;
                                                                      v619 = (HIWORD(dwBytes)
                                                                            * __ROR4__(v618 + 1419157410, 14)
                                                                            - __ROR4__(v618, 24)) ^ v617;
                                                                      v620 = __ROR4__(v619, 10) ^ (v693
                                                                                                 * __ROR4__(
                                                                                                     v619 ^ 0xAB69605E,
                                                                                                     12)) ^ v618;
                                                                      v621 = (v620 >> 10) ^ (WORD1(dwBytes)
                                                                                           * (v620 ^ HIWORD(dwBytes))) ^ v619;
                                                                      v622 = (HIWORD(dwBytes)
                                                                            * (v700 + __ROR4__(~v621, 5))) ^ v620;
                                                                      v623 = v621 ^ (v622 - HIWORD(dwBytes)) ^ 0xAB69605E;
                                                                      v624 = ((v623 >> 2)
                                                                            + v693
                                                                            * __ROR4__(v623 ^ HIWORD(dwBytes), 30)) ^ v622;
                                                                      v625 = (__ROR4__(v624, 25)
                                                                            + WORD1(dwBytes) * __ROR4__(v624 - v600, 6)) ^ v623;
                                                                      v626 = (v700 * (v625 ^ v693) + __ROR4__(v625, 9)) ^ v624;
                                                                      v627 = (__ROR4__(v626, 25)
                                                                            + HIWORD(dwBytes)
                                                                            * __ROR4__(v626 ^ WORD1(dwBytes), 27)) ^ v625;
                                                                      v628 = v602 ^ v626 ^ v627;
                                                                      v629 = (v693 * (__ROR4__(v628, 3) - WORD1(dwBytes))) ^ v627;
                                                                      v630 = (v700 * __ROR4__(v629 - v600, 1)
                                                                            - __ROR4__(v629, 6)) ^ v628;
                                                                      v631 = (__ROR4__(v630, 18)
                                                                            + HIWORD(dwBytes)
                                                                            * __ROR4__(v630 - 1419157410, 29)) ^ v629;
                                                                      v632 = (v693 * __ROR4__(v631 - 1419157410, 17)
                                                                            - __ROR4__(v631, 14)) ^ v630;
                                                                      v633 = (v632 >> 3) ^ (WORD1(dwBytes)
                                                                                          * (v632 ^ v700)) ^ v631;
                                                                      v634 = v633 ^ v600;
                                                                      v635 = v633;
                                                                      v583 = (void *)(v712 ^ (unsigned int)v633);
                                                                      v712 = v610;
                                                                      v594 = v599 ^ v632 ^ __ROR4__(v635, 30) ^ (v700 * __ROR4__(v634, 28));
                                                                      *(v601 - 4) = v594;
                                                                      *v601 = (_BYTE)v583;
                                                                      v601 += 8;
                                                                      *(v601 - 13) = (unsigned __int64)v594 >> 8;
                                                                      *(v601 - 9) = BYTE1(v583);
                                                                      *(v601 - 14) = (unsigned __int16)((unsigned __int64)v594 >> 8) >> 8;
                                                                      *(v601 - 10) = (unsigned __int16)((unsigned int)v583 >> 8) >> 8;
                                                                      *(v601 - 15) = __ROR4__(
                                                                                       ((((unsigned __int64)v594 >> 8) | (v594 << 24)) >> 8) | ((((unsigned __int64)v594 >> 8) | (v594 << 24)) << 24),
                                                                                       8);
                                                                      v599 = v608;
                                                                      *(v601 - 11) = __ROR4__(
                                                                                       ((((unsigned int)v583 >> 8) | ((_DWORD)v583 << 24)) >> 8) | ((((unsigned int)v583 >> 8) | ((_DWORD)v583 << 24)) << 24),
                                                                                       8);
                                                                      --v603;
                                                                    }
                                                                    while ( v603 );
                                                                    LOBYTE(v583) = v688;
                                                                    v16 = (int)v733;
                                                                    v4 = v704;
                                                                    v358 = v699;
                                                                    v366 = (int *)v690;
                                                                    v476 = v702;
                                                                    v584 = (DirectUI *)v695;
                                                                  }
                                                                  v636 = 0LL;
                                                                  if ( v735 )
                                                                  {
                                                                    do
                                                                      LOBYTE(v583) = *((_BYTE *)v584 + v636++) ^ (unsigned __int8)v583;
                                                                    while ( v636 < (unsigned __int64)v735 );
                                                                  }
                                                                  v637 = v684;
                                                                  v690 = v685;
                                                                  v692 = v476;
                                                                  if ( (unsigned __int8)v583 != *(_QWORD *)((char *)v735 + v694) )
                                                                  {
                                                                    DirectUI::HFree(v584, v583);
LABEL_825:
                                                                    v691 = 0LL;
                                                                    v408 = -805306367;
                                                                    goto LABEL_868;
                                                                  }
                                                                  v699 = v584;
                                                                  v700 = 0;
                                                                  if ( (unsigned int)v735 >= 4 )
                                                                  {
                                                                    v710 = *(_DWORD *)v584;
                                                                    v514 = RtlULongLongAdd(
                                                                             (unsigned __int64)v584,
                                                                             4LL,
                                                                             (__int64 *)&v699);
                                                                    v691 = v638;
                                                                    v685 = v690;
                                                                    v684 = v639;
                                                                    if ( v514 < 0 )
                                                                      goto LABEL_689;
                                                                    v514 = RtlUIntAdd(0, 4, (int *)&v700);
                                                                    v685 = v690;
                                                                    v691 = v641;
                                                                    v684 = v640;
                                                                    if ( v514 < 0 )
                                                                      goto LABEL_689;
                                                                    if ( (unsigned int)v735 - v700 < 4 )
                                                                    {
                                                                      v514 = -1073741762;
                                                                      v691 = v641;
                                                                      v684 = v640;
                                                                      v685 = v690;
                                                                      goto LABEL_689;
                                                                    }
                                                                    LODWORD(v686) = *(_DWORD *)v699;
                                                                    v514 = RtlULongLongAdd(
                                                                             (unsigned __int64)v699,
                                                                             4LL,
                                                                             (__int64 *)&v699);
                                                                    v691 = v642;
                                                                    v685 = v690;
                                                                    v684 = v643;
                                                                    if ( v514 < 0 )
                                                                      goto LABEL_689;
                                                                    v514 = RtlUIntAdd(v700, 4, (int *)&v700);
                                                                    v691 = v584;
                                                                    v685 = v690;
                                                                    v684 = v637;
                                                                    if ( v514 < 0 )
                                                                      goto LABEL_689;
                                                                    if ( (unsigned int)v735 - v700 >= (unsigned int)v686 )
                                                                    {
                                                                      v514 = RtlUIntAdd(v700, v686, (int *)&v700);
                                                                      v691 = v584;
                                                                      v685 = v690;
                                                                      v644 = v476;
                                                                      v684 = v637;
                                                                      if ( v514 < 0 )
                                                                        goto LABEL_689;
                                                                      v645 = v699;
                                                                      v695 = (unsigned int)v686;
                                                                      if ( (char *)v584 + (unsigned int)v735 >= (char *)v699 + (unsigned int)v686
                                                                        && (unsigned __int64)(unsigned int)v735
                                                                         + (DirectUI *)((char *)v584 - (unsigned int)v686)
                                                                         - (DirectUI *)v699 < 8 )
                                                                      {
                                                                        v694 = 0LL;
                                                                        v514 = 0;
                                                                        v706 = 0LL;
                                                                        v707 = 0LL;
                                                                        v704 = 0LL;
                                                                        LODWORD(v683) = 0;
                                                                        v691 = v584;
                                                                        v684 = v637;
                                                                        v702 = v644;
                                                                        v685 = v690;
                                                                        if ( v699 )
                                                                        {
                                                                          v689 = (SIZE_T)v699;
                                                                          v514 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v699,
                                                                                   v695,
                                                                                   (__int64 *)&v706);
                                                                          v685 = v690;
                                                                          v691 = v648;
                                                                          v684 = v647;
                                                                          v702 = v692;
                                                                          if ( v514 < 0 )
                                                                          {
LABEL_688:
                                                                            v476 = v702;
                                                                            goto LABEL_689;
                                                                          }
                                                                          v691 = v648;
                                                                          v649 = v706;
                                                                          v476 = v692;
                                                                          v684 = v647;
                                                                          v650 = v646;
                                                                          v702 = v692;
                                                                          v685 = v690;
                                                                          while ( v650 < v649 )
                                                                          {
                                                                            v514 = RtlULongLongAdd(
                                                                                     v650,
                                                                                     4LL,
                                                                                     (__int64 *)&v707);
                                                                            if ( v514 < 0 )
                                                                              goto LABEL_863;
                                                                            if ( v707 > v652 )
                                                                              goto LABEL_852;
                                                                            v654 = *v651;
                                                                            v693 = v653;
                                                                            v514 = RtlUIntAdd(4u, v654, (int *)&v693);
                                                                            if ( v514 < 0 )
                                                                              goto LABEL_689;
                                                                            v514 = RtlULongLongAdd(
                                                                                     v655,
                                                                                     v693,
                                                                                     (__int64 *)&v704);
                                                                            if ( v514 < 0 )
                                                                              goto LABEL_863;
                                                                            v650 = (unsigned __int64)v704;
                                                                            if ( (unsigned __int64)v704 > v649 )
                                                                              goto LABEL_852;
                                                                            LODWORD(v683) = v683 + 1;
                                                                          }
                                                                          if ( v650 != v649 )
                                                                          {
LABEL_852:
                                                                            v514 = -1073741811;
                                                                            goto LABEL_689;
                                                                          }
                                                                          v645 = v699;
                                                                        }
                                                                        if ( (_DWORD)v686 )
                                                                        {
                                                                          v656 = GetProcessHeap();
                                                                          v657 = v695;
                                                                          v658 = HeapAlloc(v656, 8u, v695);
                                                                          v694 = (SIZE_T)v658;
                                                                          if ( !v658 )
                                                                          {
                                                                            v514 = -1073741801;
                                                                            goto LABEL_863;
                                                                          }
                                                                          v514 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v657 = v695;
                                                                          v658 = (void *)v694;
                                                                        }
                                                                        if ( v645 )
                                                                          memcpy_0(v658, v645, v657);
                                                                        v724[1] = (LPVOID)v694;
                                                                        v724[0] = (LPVOID)__PAIR64__(v686, v683);
LABEL_863:
                                                                        if ( v514 >= 0 )
                                                                        {
                                                                          v476 = v702;
                                                                          if ( v710 != LODWORD(v724[0]) )
                                                                            v514 = -1073741762;
                                                                          goto LABEL_689;
                                                                        }
                                                                        goto LABEL_688;
                                                                      }
                                                                      v476 = v644;
                                                                    }
                                                                  }
                                                                  v514 = -1073741762;
                                                                  v685 = v690;
                                                                  v684 = v637;
                                                                  v691 = v584;
                                                                  goto LABEL_689;
                                                                }
                                                              }
LABEL_772:
                                                              v541 = -1073741801;
LABEL_773:
                                                              v570 = dwBytes;
                                                              if ( dwBytes )
                                                              {
                                                                v689 = *(_QWORD *)(dwBytes + 8);
                                                                if ( v689 )
                                                                {
                                                                  v571 = GetProcessHeap();
                                                                  HeapFree(v571, 0, (LPVOID)v689);
                                                                  v570 = dwBytes;
                                                                  *(_QWORD *)(dwBytes + 8) = 0LL;
                                                                }
                                                                v689 = *(_QWORD *)(v570 + 24);
                                                                if ( v689 )
                                                                {
                                                                  v572 = GetProcessHeap();
                                                                  HeapFree(v572, 0, (LPVOID)v689);
                                                                  v570 = dwBytes;
                                                                  *(_QWORD *)(dwBytes + 24) = 0LL;
                                                                }
                                                                v689 = *(_QWORD *)(v570 + 40);
                                                                if ( v689 )
                                                                {
                                                                  v573 = GetProcessHeap();
                                                                  HeapFree(v573, 0, (LPVOID)v689);
                                                                  *(_QWORD *)(dwBytes + 40) = 0LL;
                                                                }
                                                                v574 = GetProcessHeap();
                                                                HeapFree(v574, 0, (LPVOID)dwBytes);
                                                              }
                                                              v575 = (SIZE_T *)v735;
                                                              goto LABEL_782;
                                                            }
LABEL_763:
                                                            v408 = -805306306;
                                                            goto LABEL_868;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v576 = (unsigned int *)v684;
                                        goto LABEL_796;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_868:
                if ( !v476 )
                {
LABEL_870:
                  if ( v366 )
                  {
                    v660 = (void *)*((_QWORD *)v366 + 1);
                    if ( v660 )
                    {
                      v661 = GetProcessHeap();
                      HeapFree(v661, 0, v660);
                      *((_QWORD *)v366 + 1) = 0LL;
                    }
                    v662 = (void *)*((_QWORD *)v366 + 3);
                    if ( v662 )
                    {
                      v663 = GetProcessHeap();
                      HeapFree(v663, 0, v662);
                      *((_QWORD *)v366 + 3) = 0LL;
                    }
                    v664 = (void *)*((_QWORD *)v366 + 5);
                    if ( v664 )
                    {
                      v665 = GetProcessHeap();
                      HeapFree(v665, 0, v664);
                      *((_QWORD *)v366 + 5) = 0LL;
                    }
                    v666 = GetProcessHeap();
                    HeapFree(v666, 0, v366);
                  }
                  v667 = v685;
                  if ( v685 )
                  {
                    v668 = GetProcessHeap();
                    HeapFree(v668, 0, v667);
                  }
                  v669 = Src;
                  if ( Src )
                  {
                    v670 = GetProcessHeap();
                    HeapFree(v670, 0, v669);
                  }
                  v671 = v684;
                  if ( v684 )
                  {
                    v672 = (void *)*((_QWORD *)v684 + 1);
                    if ( v672 )
                    {
                      v673 = GetProcessHeap();
                      HeapFree(v673, 0, v672);
                      v671[1] = 0LL;
                    }
                    v674 = (void *)v671[3];
                    if ( v674 )
                    {
                      v675 = GetProcessHeap();
                      HeapFree(v675, 0, v674);
                      v671[3] = 0LL;
                    }
                    v676 = (void *)v671[5];
                    if ( v676 )
                    {
                      v677 = GetProcessHeap();
                      HeapFree(v677, 0, v676);
                      v671[5] = 0LL;
                    }
                    v678 = GetProcessHeap();
                    HeapFree(v678, 0, v671);
                  }
                  v679 = v691;
                  if ( v691 )
                  {
                    v680 = GetProcessHeap();
                    HeapFree(v680, 0, v679);
                  }
                  if ( v408 >= 0 )
                  {
                    if ( LODWORD(v724[0]) )
                    {
                      v336 = v724[1];
                      if ( v724[1] )
                      {
                        v706 = (SIZE_T)v724[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v724[1], 4LL, (__int64 *)&v706) >= 0 )
                        {
                          v340 = (int *)v706;
                          if ( !*v336 )
                            v340 = 0LL;
                          if ( *v336 == (_DWORD)v339 && *v340 >= 0 && v336 && v338 > v337 )
                          {
                            for ( i3 = v336; ; v336 = i3 )
                            {
                              v341 = RtlULongLongAdd((unsigned __int64)v336, v339, (__int64 *)&i3);
                              if ( v343 >= v342
                                || v341 < 0
                                || (int)RtlULongLongAdd((unsigned __int64)i3, (unsigned int)*v336, (__int64 *)&i3) < 0 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_453;
                }
LABEL_869:
                v659 = GetProcessHeap();
                HeapFree(v659, 0, v476);
                goto LABEL_870;
              }
              v471 = -1073741801;
            }
            v476 = v702;
            goto LABEL_643;
          }
          goto LABEL_453;
        }
        v397 = (v715 + 7) & 0xFFFFFFF8;
        if ( v397 < v715 )
          goto LABEL_453;
        v715 = (v715 + 7) & 0xFFFFFFF8;
        v398 = v397;
        v399 = GetProcessHeap();
        v400 = HeapAlloc(v399, 8u, v398);
        v695 = (SIZE_T)v400;
        if ( v400 )
        {
          *v400 = v711[0];
          i3 = v400;
          v401 = RtlULongLongAdd((unsigned __int64)v400, 4LL, (__int64 *)&i3);
          v706 = v403;
          v395 = v401;
          if ( v401 >= 0 )
          {
            v404 = i3;
            *(_DWORD *)i3 = HIDWORD(v711[0]);
            v405 = RtlULongLongAdd((unsigned __int64)v404, v402, (__int64 *)&i3);
            v706 = v406;
            v395 = v405;
            if ( v405 >= 0 )
            {
              *(_QWORD *)(v715 + v406 - 8) = v689;
              memcpy_0(i3, (const void *)v711[1], HIDWORD(v711[0]));
              v396 = v715;
              v702 = (LPVOID)v695;
              v693 = v715;
LABEL_609:
              v704 = v4;
              v699 = v358;
              goto LABEL_610;
            }
          }
          v407 = GetProcessHeap();
          HeapFree(v407, 0, (LPVOID)v706);
        }
        else
        {
          v395 = -1073741801;
        }
        v396 = 0;
        goto LABEL_609;
      }
      v719 = 0LL;
    }
    v16 = -1073741762;
    goto LABEL_27;
  }
  v16 = -2147024882;
LABEL_39:
  if ( v7 )
    LocalFree(v7);
  if ( v16 < 0 )
  {
    switch ( v16 )
    {
      case -805306316:
        v714 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v714 = -1073418201;
        break;
      case -805306306:
        v714 = -1073418200;
        break;
      default:
        v714 = v16;
        if ( v16 == -2147024774 )
          goto LABEL_414;
        break;
    }
    v36 = v714;
    goto LABEL_44;
  }
  if ( v5 != 4 )
  {
LABEL_414:
    v36 = -1073418210;
    goto LABEL_44;
  }
  LODWORD(v4) = *v3;
  v36 = 0;
LABEL_44:
  if ( v3 )
    LocalFree(v3);
  if ( v36 >= 0 && (_DWORD)v4 )
  {
    g_tbNavPaneContextMenuShowLibraries = v0;
    return 0;
  }
  if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    g_tbNavPaneContextMenuShowLibraries = 1;
    return v1;
  }
  g_tbNavPaneContextMenuShowLibraries = v0;
LABEL_2:
  if ( v0 != 1 )
    return 0;
  return v1;
}
