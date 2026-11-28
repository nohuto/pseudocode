/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x1804E37D0
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804EACA4 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180118C8C (StringCchLengthW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1801AD94C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char IsPersonalizationFeatureAvailable()
{
  int v0; // r14d
  int v1; // ebx
  int v2; // edi
  HLOCAL v3; // rax
  int v4; // r15d
  void *v5; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  void *v8; // r13
  HANDLE v9; // rax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r10d
  int v13; // eax
  int v14; // r9d
  unsigned int v15; // r10d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // eax
  size_t v19; // rdx
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // esi
  HANDLE v26; // rax
  void *v27; // rax
  unsigned int v28; // r11d
  _DWORD *v29; // r9
  int v30; // r10d
  _DWORD *v31; // rax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int *v35; // r9
  unsigned int v36; // esi
  int v37; // edx
  unsigned __int64 v38; // r9
  _DWORD *v39; // r9
  size_t v40; // r10
  void *v41; // rsi
  HANDLE v42; // rax
  void *v43; // rsi
  HANDLE v44; // rax
  HANDLE v45; // rax
  HANDLE v46; // rax
  void *v47; // r12
  HANDLE v48; // rax
  _OWORD *v49; // r13
  int v50; // eax
  unsigned int v51; // r11d
  int *v52; // r9
  unsigned int v53; // esi
  int v54; // edx
  unsigned __int64 v55; // r9
  unsigned int *v56; // r9
  unsigned int v57; // r10d
  int v58; // eax
  size_t v59; // rdx
  int v60; // r11d
  int *v61; // r9
  unsigned int v62; // r10d
  int v63; // edx
  unsigned __int64 v64; // r9
  int v65; // r10d
  _DWORD *v66; // r9
  _QWORD *v67; // rax
  SIZE_T v68; // rcx
  unsigned int v69; // r11d
  int v70; // eax
  int *v71; // r9
  unsigned int v72; // esi
  int v73; // edx
  unsigned __int64 v74; // r9
  _DWORD *v75; // r9
  __int64 v76; // r10
  void *v77; // rcx
  int v78; // eax
  unsigned int v79; // r10d
  unsigned int v80; // r11d
  int *v81; // r9
  unsigned int v82; // r10d
  int v83; // edx
  unsigned __int64 v84; // r9
  int v85; // r10d
  unsigned int *v86; // r9
  _DWORD *v87; // rax
  unsigned int v88; // r10d
  int *v89; // r9
  unsigned int v90; // r10d
  int v91; // edx
  unsigned __int64 v92; // r9
  int v93; // r10d
  unsigned int *v94; // r9
  _DWORD *v95; // rax
  unsigned int v96; // ecx
  unsigned int v97; // r9d
  unsigned int v98; // r10d
  unsigned int v99; // r10d
  unsigned int v100; // r10d
  unsigned int v101; // r10d
  int *v102; // rsi
  unsigned int v103; // r9d
  int v104; // r15d
  unsigned int v105; // ecx
  unsigned int v106; // esi
  HANDLE v107; // rax
  char *v108; // rax
  char *v109; // rsi
  unsigned int v110; // r9d
  size_t v111; // rcx
  HANDLE v112; // rax
  unsigned __int8 *v113; // r15
  unsigned __int64 v114; // rcx
  char v115; // al
  char *v116; // rcx
  int v117; // r8d
  unsigned __int8 *v118; // rdx
  unsigned int v119; // r11d
  int v120; // r9d
  int v121; // r10d
  char v122; // r11
  unsigned int v123; // esi
  unsigned int v124; // eax
  int v125; // r8d
  int v126; // ecx
  unsigned int v127; // r8d
  unsigned int v128; // edi
  unsigned int v129; // ebx
  char v130; // cl
  int v131; // r15d
  int v132; // edi
  _BYTE *v133; // r12
  char *v134; // rsi
  unsigned __int8 *v135; // rcx
  int v136; // r13d
  int v137; // r10d
  int v138; // r9d
  int v139; // r8d
  int v140; // r11d
  int v141; // r8d
  int v142; // r11d
  int v143; // r8d
  unsigned int v144; // r11d
  int v145; // r8d
  int v146; // r11d
  int v147; // r8d
  int v148; // r11d
  unsigned int v149; // r8d
  int v150; // r11d
  unsigned int v151; // r8d
  unsigned int v152; // r11d
  int v153; // r8d
  int v154; // r11d
  int v155; // r8d
  int v156; // r11d
  int v157; // r8d
  int v158; // r11d
  int v159; // r8d
  int v160; // r11d
  unsigned int v161; // r8d
  int v162; // r11d
  int v163; // r8d
  int v164; // r8d
  unsigned int v165; // r8d
  unsigned int v166; // edx
  HANDLE v167; // rax
  _QWORD *v168; // rcx
  void *v169; // rax
  signed int v170; // r15d
  _QWORD *v171; // r15
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  LPVOID v175; // rax
  _QWORD *v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  int *v181; // rax
  HANDLE v182; // rax
  size_t v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  LPVOID v188; // rax
  _OWORD *v189; // rcx
  HANDLE v190; // rax
  LPVOID v191; // rax
  int *v192; // rdx
  int v193; // edx
  int v194; // r11d
  int v195; // r15d
  int v196; // r11d
  unsigned int v197; // esi
  HANDLE v198; // rax
  _DWORD *v199; // rax
  const void **v200; // rsi
  int v201; // eax
  size_t v202; // rcx
  void *v203; // rcx
  int v204; // eax
  size_t v205; // r9
  void *v206; // rcx
  int v207; // eax
  size_t v208; // r9
  HANDLE v209; // rax
  int v210; // eax
  void *v211; // r9
  void *v212; // r10
  unsigned int v213; // ecx
  int v214; // r15d
  void *v215; // r9
  void *v216; // r10
  void *v217; // r15
  unsigned int *v218; // rcx
  int v219; // r10d
  unsigned int v220; // esi
  int v221; // r10d
  void *v222; // r9
  unsigned int *v223; // rcx
  unsigned int v224; // r10d
  unsigned int v225; // esi
  int v226; // r10d
  void *v227; // r9
  void *v228; // r9
  unsigned int v229; // r11d
  int v230; // r10d
  unsigned int v231; // esi
  HANDLE v232; // rax
  LPVOID v233; // rax
  size_t v234; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v237; // eax
  unsigned int v238; // r9d
  void *v239; // rsi
  signed int v240; // r15d
  int v241; // r9d
  int v242; // r9d
  int v243; // r9d
  SIZE_T v244; // r11
  int v245; // r11d
  int v246; // r9d
  int v247; // r9d
  unsigned int v248; // r10d
  int v249; // r9d
  int v250; // r10d
  int v251; // r11d
  HANDLE v252; // rax
  _DWORD *v253; // rax
  _DWORD *v254; // rcx
  const void *v255; // rsi
  HANDLE v256; // rax
  void *v257; // rcx
  LPVOID v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  void **v263; // rax
  void **v264; // r9
  HANDLE v265; // rax
  void *v266; // rcx
  unsigned __int64 v267; // rax
  unsigned int v268; // r15d
  HANDLE v269; // rax
  void *v270; // rcx
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  char v275; // r15
  char *v276; // rax
  unsigned __int64 v277; // rdx
  DirectUI *v278; // r9
  unsigned __int8 *v279; // r10
  int v280; // r11d
  unsigned int v281; // ecx
  char v282; // r14
  unsigned int v283; // r9d
  void *v284; // rax
  void *v285; // r8
  int v286; // r15d
  int v287; // ecx
  signed int v288; // r15d
  int v289; // edi
  unsigned int v290; // r15d
  size_t v291; // rbx
  unsigned int v292; // r10d
  unsigned int v293; // r10d
  unsigned int v294; // r14d
  unsigned int v295; // ecx
  int v296; // r13d
  _BYTE *v297; // r12
  unsigned int v298; // ebx
  unsigned int v299; // r14d
  char *v300; // rsi
  int v301; // r9d
  unsigned __int8 *v302; // rcx
  unsigned int v303; // r11d
  int v304; // r15d
  int v305; // r10d
  int v306; // eax
  int v307; // r10d
  unsigned int v308; // r8d
  int v309; // r15d
  unsigned int v310; // r8d
  int v311; // r15d
  int v312; // r8d
  unsigned int v313; // r15d
  int v314; // r8d
  int v315; // r15d
  int v316; // r8d
  unsigned int v317; // r15d
  int v318; // r8d
  int v319; // r15d
  unsigned int v320; // ebx
  int v321; // r15d
  int v322; // ebx
  int v323; // r15d
  int v324; // ebx
  unsigned int v325; // r8d
  int v326; // ebx
  int v327; // r8d
  int v328; // ebx
  unsigned int v329; // r8d
  unsigned int v330; // ebx
  int v331; // eax
  int v332; // r15d
  SIZE_T i; // rax
  void *v334; // r10
  void *v335; // r9
  void *v336; // r10
  void *v337; // r9
  void *v338; // r10
  const void **v339; // r11
  void *v340; // r9
  void *v341; // r10
  __int64 v342; // r11
  unsigned __int64 v343; // r9
  void *v344; // r10
  int *v345; // r9
  SIZE_T v346; // r10
  unsigned int v347; // r11d
  int v348; // edx
  unsigned __int64 v349; // r9
  unsigned int v350; // ecx
  HANDLE v351; // rax
  void *v352; // r9
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  void *v358; // rsi
  HANDLE v359; // rax
  void *v360; // rsi
  HANDLE v361; // rax
  _QWORD *v362; // rsi
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  void *v367; // rsi
  HANDLE v368; // rax
  int v369; // r9d
  __int64 v370; // r10
  int *v371; // r15
  LPVOID v372; // rcx
  int v373; // r9d
  __int64 v374; // r11
  unsigned int v375; // r10d
  int v376; // r9d
  int v377; // r9d
  __int64 v378; // r11
  size_t *v379; // rax
  LPVOID v380; // rcx
  unsigned int v381; // r9d
  unsigned int v382; // r10d
  int v383; // r9d
  int v384; // r9d
  __int64 v385; // r11
  _DWORD *v386; // rax
  LPVOID v387; // rcx
  unsigned int v388; // r9d
  unsigned int v389; // r10d
  int v390; // r9d
  __int64 v391; // r10
  int v392; // r11d
  void *v393; // rax
  LPVOID v394; // rcx
  unsigned int v395; // r9d
  unsigned int v396; // r10d
  int v397; // r9d
  int v398; // r9d
  int v399; // r10d
  _DWORD *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r10d
  unsigned int v403; // r9d
  int v404; // r10d
  int v405; // eax
  int v406; // r10d
  size_t v407; // r11
  int *v408; // rax
  HANDLE v409; // rax
  _QWORD *v410; // rax
  int v411; // eax
  unsigned int v412; // r11d
  int v413; // eax
  int v414; // r9d
  unsigned int v415; // r11d
  int v416; // r10d
  int v417; // eax
  unsigned int v418; // r11d
  int v419; // r10d
  int v420; // eax
  int v421; // r10d
  unsigned int v422; // esi
  HANDLE v423; // rax
  void *v424; // rax
  unsigned int v425; // esi
  int v426; // r9d
  unsigned int *v427; // r10
  unsigned int v428; // r11d
  unsigned int *v429; // rax
  unsigned int v430; // r10d
  void *v431; // rsi
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  unsigned int v437; // r11d
  int *v438; // r11
  unsigned int v439; // eax
  int v440; // edx
  unsigned __int64 v441; // r11
  unsigned int v442; // r9d
  unsigned int *v443; // r11
  unsigned int v444; // r9d
  unsigned int v445; // r11d
  int *v446; // r10
  unsigned int v447; // r11d
  int v448; // edx
  unsigned __int64 v449; // r10
  int v450; // r11d
  unsigned int *v451; // r10
  unsigned int v452; // r9d
  unsigned int v453; // r11d
  int *v454; // r10
  unsigned int v455; // r11d
  int v456; // edx
  unsigned __int64 v457; // r10
  int v458; // r11d
  _DWORD *v459; // r10
  _QWORD *v460; // rax
  SIZE_T v461; // rcx
  unsigned int v462; // ecx
  unsigned int v463; // r9d
  int v464; // esi
  unsigned int v465; // r9d
  unsigned int v466; // ecx
  unsigned int v467; // esi
  HANDLE v468; // rax
  _DWORD *v469; // rax
  int v470; // eax
  unsigned int v471; // r10d
  SIZE_T v472; // rcx
  size_t v473; // rcx
  int v474; // eax
  SIZE_T v475; // r9
  HANDLE v476; // rax
  int v477; // esi
  unsigned __int8 *v478; // rsi
  unsigned __int64 v479; // rcx
  char v480; // al
  SIZE_T v481; // rcx
  int v482; // r8d
  unsigned __int8 *v483; // rdx
  unsigned int v484; // r11d
  int v485; // r9d
  int v486; // r10d
  char v487; // r8
  int v488; // eax
  int v489; // ecx
  size_t v490; // rax
  unsigned int v491; // r8d
  unsigned int v492; // edi
  unsigned int v493; // ebx
  char v494; // cl
  int v495; // esi
  int v496; // edi
  SIZE_T v497; // r14
  int v498; // r15d
  unsigned int v499; // r13d
  unsigned __int8 *v500; // rcx
  int v501; // r10d
  int v502; // r9d
  int v503; // r8d
  int v504; // r11d
  int v505; // r8d
  int v506; // r11d
  int v507; // r8d
  unsigned int v508; // r11d
  int v509; // r8d
  int v510; // r11d
  int v511; // r8d
  int v512; // r11d
  int v513; // r8d
  int v514; // r11d
  unsigned int v515; // r8d
  unsigned int v516; // r11d
  int v517; // r8d
  int v518; // r11d
  int v519; // r8d
  int v520; // r11d
  int v521; // r8d
  int v522; // r11d
  int v523; // r8d
  int v524; // r11d
  unsigned int v525; // r8d
  int v526; // r11d
  int v527; // eax
  unsigned int v528; // r8d
  _BYTE *v529; // rdi
  unsigned int v530; // edx
  HANDLE v531; // rax
  _QWORD *v532; // rax
  _QWORD *v533; // rbx
  signed int v534; // esi
  unsigned int v535; // esi
  HANDLE v536; // rax
  void *v537; // rax
  void *v538; // rsi
  HANDLE v539; // rax
  _OWORD *v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  int *v545; // rax
  int *v546; // rbx
  HANDLE v547; // rax
  _QWORD *v548; // rax
  HANDLE v549; // rax
  _QWORD *v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  void *v555; // r9
  int v556; // edx
  int v557; // esi
  int v558; // r11d
  int v559; // r11d
  unsigned int v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  const void **v563; // rbx
  int v564; // eax
  size_t v565; // rcx
  LPVOID v566; // rcx
  int v567; // eax
  size_t v568; // r9
  LPVOID v569; // rcx
  int v570; // eax
  size_t v571; // r9
  HANDLE v572; // rax
  int v573; // eax
  void *v574; // r9
  unsigned int v575; // ecx
  void *v576; // rbx
  HANDLE v577; // rax
  _QWORD *v578; // rbx
  void *v579; // rdi
  HANDLE v580; // rax
  void *v581; // rdi
  HANDLE v582; // rax
  void *v583; // rdi
  HANDLE v584; // rax
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  _QWORD *v590; // rbx
  void *v591; // rdi
  HANDLE v592; // rax
  void *v593; // rdi
  HANDLE v594; // rax
  void *v595; // rdi
  HANDLE v596; // rax
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  _DWORD *v600; // rbx
  unsigned int v601; // r9d
  __int64 v602; // r11
  int *v603; // rax
  int v604; // eax
  int v605; // r9d
  void *v606; // rbx
  void *v607; // r9
  void *v608; // r10
  void *v609; // rsi
  unsigned int *v610; // rcx
  int v611; // r10d
  unsigned int v612; // ebx
  int v613; // r10d
  void *v614; // r9
  unsigned int *v615; // rcx
  unsigned int v616; // r10d
  unsigned int v617; // ebx
  int v618; // r10d
  void *v619; // r9
  int v620; // r10d
  void *v621; // r9
  unsigned int v622; // ebx
  HANDLE v623; // rax
  LPVOID v624; // rax
  SIZE_T v625; // r10
  signed int v626; // eax
  FARPROC v627; // rax
  int v628; // eax
  unsigned int v629; // r9d
  SIZE_T v630; // rbx
  signed int v631; // esi
  int v632; // r9d
  int v633; // r9d
  int v634; // r9d
  void *v635; // r11
  int v636; // r11d
  int v637; // r9d
  int v638; // r9d
  unsigned int v639; // r10d
  int v640; // r9d
  int v641; // r10d
  int v642; // r11d
  HANDLE v643; // rax
  SIZE_T *v644; // rax
  SIZE_T *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  SIZE_T *v652; // rbx
  SIZE_T *v653; // r9
  void *v654; // rbx
  _QWORD *v655; // rax
  HANDLE v656; // rax
  void *v657; // rcx
  SIZE_T v658; // rcx
  unsigned int v659; // esi
  HANDLE v660; // rax
  void *v661; // rcx
  HANDLE v662; // rax
  HANDLE v663; // rax
  HANDLE v664; // rax
  HANDLE v665; // rax
  unsigned __int8 *v666; // rsi
  char v667; // bl
  size_t v668; // rax
  unsigned __int64 v669; // rdx
  DirectUI *v670; // r10
  char v671; // r11
  unsigned int v672; // ebx
  int v673; // r11d
  void *v674; // rax
  void *v675; // r8
  void *v676; // r9
  int v677; // ecx
  unsigned int v678; // ecx
  _BYTE *v679; // r15
  size_t v680; // rdi
  unsigned int v681; // esi
  unsigned int v682; // r10d
  int v683; // ecx
  unsigned int v684; // r14d
  unsigned int v685; // ebx
  char v686; // al
  int v687; // r9d
  int v688; // r14d
  _BYTE *v689; // r13
  SIZE_T v690; // rdx
  unsigned int v691; // r15d
  unsigned __int8 *v692; // r12
  int v693; // r11d
  int v694; // r10d
  int v695; // eax
  int v696; // r11d
  int v697; // esi
  int v698; // r10d
  int v699; // r8d
  int v700; // esi
  unsigned int v701; // r8d
  int v702; // esi
  int v703; // r8d
  unsigned int v704; // esi
  int v705; // r8d
  int v706; // esi
  int v707; // r8d
  unsigned int v708; // esi
  int v709; // r8d
  int v710; // esi
  unsigned int v711; // ebx
  int v712; // esi
  int v713; // ebx
  int v714; // esi
  int v715; // ebx
  int v716; // esi
  int v717; // ebx
  int v718; // esi
  int v719; // ebx
  unsigned int v720; // esi
  unsigned int v721; // ebx
  int v722; // ecx
  unsigned int v723; // eax
  unsigned __int64 v724; // rax
  void *v725; // r11
  void *v726; // r9
  int v727; // eax
  int v728; // esi
  void *v729; // r10
  void *v730; // r9
  void *v731; // r11
  void *v732; // r10
  void *v733; // r9
  void *v734; // r11
  int v735; // eax
  void *v736; // r9
  void *v737; // r10
  void *v738; // r11
  SIZE_T v739; // r10
  SIZE_T v740; // r9
  __int64 v741; // r11
  int *v742; // r9
  unsigned __int64 v743; // r10
  unsigned int v744; // r11d
  int v745; // edx
  unsigned __int64 v746; // r9
  HANDLE v747; // rax
  size_t v748; // rdi
  void *v749; // rcx
  int v751; // [rsp+38h] [rbp-D0h]
  unsigned int v752; // [rsp+3Ch] [rbp-CCh] BYREF
  size_t j; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v754; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T dwBytes; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v756; // [rsp+58h] [rbp-B0h]
  void *v757; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v758; // [rsp+68h] [rbp-A0h] BYREF
  void *v759; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v760; // [rsp+78h] [rbp-90h]
  LPVOID v761; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v762; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  void *v764; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v765; // [rsp+A0h] [rbp-68h]
  LPVOID v766; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-58h] BYREF
  void *v768; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  void *v770; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v771; // [rsp+D8h] [rbp-30h]
  SIZE_T Size; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v773; // [rsp+E8h] [rbp-20h] BYREF
  size_t v774[2]; // [rsp+F0h] [rbp-18h] BYREF
  int v775; // [rsp+100h] [rbp-8h]
  int v776; // [rsp+104h] [rbp-4h]
  unsigned int v777; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v778; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID v779[2]; // [rsp+110h] [rbp+8h]
  SIZE_T v780; // [rsp+120h] [rbp+18h] BYREF
  unsigned int *v781; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v782; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v783; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v784; // [rsp+138h] [rbp+30h] BYREF
  int v785; // [rsp+13Ch] [rbp+34h]
  unsigned int v786; // [rsp+140h] [rbp+38h] BYREF
  int v787; // [rsp+144h] [rbp+3Ch] BYREF
  int v788; // [rsp+148h] [rbp+40h]
  int v789; // [rsp+14Ch] [rbp+44h]
  int v790; // [rsp+150h] [rbp+48h]
  LPVOID v791[2]; // [rsp+158h] [rbp+50h]
  int *v792; // [rsp+168h] [rbp+60h] BYREF
  void *v793; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+78h] BYREF
  __int128 v796; // [rsp+188h] [rbp+80h] BYREF
  __int128 v797; // [rsp+198h] [rbp+90h]
  __int128 v798; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v799; // [rsp+1B8h] [rbp+B0h]
  LPVOID v800; // [rsp+1E0h] [rbp+D8h]
  LPVOID v801; // [rsp+1E8h] [rbp+E0h]
  LPVOID v802; // [rsp+1F0h] [rbp+E8h]
  SIZE_T v803; // [rsp+1F8h] [rbp+F0h] BYREF
  int v804; // [rsp+200h] [rbp+F8h]

  v0 = 0;
  v1 = 0;
  v804 = 0;
  v2 = 0;
  v787 = 0;
  v771 = 0;
  v792 = 0LL;
  v776 = 0;
  v788 = 0;
  v780 = 0LL;
  v789 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v780, v3);
  v793 = (void *)v780;
  if ( !v780 )
  {
    v4 = -2147024882;
    goto LABEL_902;
  }
  v752 = 0;
  v5 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v779 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v775 = -1;
  v8 = v7;
  v762 = v7;
  v773 = 56;
  v4 = -1073741801;
  if ( !v7 )
  {
    v8 = 0LL;
LABEL_49:
    v751 = v4;
    goto LABEL_50;
  }
  LODWORD(v754) = 160;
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
  v9 = GetProcessHeap();
  v765 = HeapAlloc(v9, 8u, 8uLL);
  v5 = v765;
  if ( !v765 )
  {
    v751 = -1073741801;
    v5 = 0LL;
    v765 = 0LL;
    LODWORD(v759) = 0;
    goto LABEL_50;
  }
  *v765 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v759) = 8;
  v758 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v757) = 0;
  v10 = RtlUIntAdd(4u, 4, (int *)&v757);
  v751 = v10;
  v4 = v10;
  if ( v10 < 0 )
    goto LABEL_50;
  v11 = RtlUIntAdd(0, (int)v757, (int *)&dwBytes);
  v4 = v11 | 0x10000000;
  v751 = v11 | 0x10000000;
  if ( v11 < 0 )
    goto LABEL_50;
  LODWORD(v757) = 0;
  v751 = RtlUIntAdd(v12, 160, (int *)&v757);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v13 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
  v4 = v13 | 0x10000000;
  v751 = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_50;
  LODWORD(v757) = 0;
  v751 = RtlUIntAdd(v15, v14, (int *)&v757);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v16 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
  v4 = v16 | 0x10000000;
  v751 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_50;
  LODWORD(v757) = 0;
  v751 = RtlUIntAdd(v17, v17 + 4, (int *)&v757);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v18 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
  v4 = v18 | 0x10000000;
  v751 = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_50;
  pcchLength = 0LL;
  if ( StringCchLengthW(L"Personalization-Enabled", v19, &pcchLength) < 0 )
  {
LABEL_17:
    v4 = -1073741762;
    goto LABEL_49;
  }
  LODWORD(v757) = 0;
  v751 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v757);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v20 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
  v4 = v20 | 0x10000000;
  v751 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_50;
  LODWORD(v757) = 0;
  v751 = RtlUIntAdd(v21, v21, (int *)&v757);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v22 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
  v4 = v22 | 0x10000000;
  v751 = v22 | 0x10000000;
  if ( v22 < 0 )
    goto LABEL_50;
  LODWORD(v757) = 0;
  v751 = RtlUIntAdd(v23, v23, (int *)&v757);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v24 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
  v4 = v24 | 0x10000000;
  v751 = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_50;
  HIDWORD(lpMem[0]) = dwBytes;
  v25 = dwBytes;
  v26 = GetProcessHeap();
  v27 = HeapAlloc(v26, 8u, v25);
  if ( !v27 )
  {
    v4 = -1073741801;
    goto LABEL_49;
  }
  lpMem[1] = v27;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v764) = 0;
  Src = 0LL;
  pcchLength = (size_t)lpMem[1];
  v751 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v764);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  if ( v29 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_29:
    v4 = -1073741789;
    goto LABEL_49;
  }
  v31 = v764;
  *v29 = v30;
  *v31 = 0;
  v28 = ++LODWORD(lpMem[0]);
  LODWORD(v764) = 0;
  Src = 0LL;
  if ( !v8 )
    goto LABEL_48;
  v32 = v754;
  if ( lpMem[1] )
  {
    v35 = (int *)lpMem[1];
    v36 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v36 < v28 )
    {
      v37 = *v35;
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, v37, (int *)&v754);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v751 = RtlULongLongAdd(v38, (unsigned int)v754, (__int64 *)&pcchLength);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v35 = (int *)pcchLength;
      ++v36;
    }
    v751 = RtlULongLongAdd((unsigned __int64)v35, 4LL, (__int64 *)&v764);
    v4 = v751;
    if ( v751 >= 0 )
    {
      if ( (char *)v39 + v40 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_29;
      *v39 = v40;
      memcpy_0(v764, v8, v40);
      v34 = (unsigned int)lpMem[0];
      goto LABEL_36;
    }
  }
  else
  {
    LODWORD(v754) = 0;
    v751 = RtlUIntAdd(4u, v32, (int *)&v754);
    v4 = v751;
    if ( v751 < 0 )
      goto LABEL_50;
    v33 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (int *)lpMem + 1);
    v34 = (unsigned int)lpMem[0];
    v4 = v33;
    v751 = v33;
    if ( v33 >= 0 )
    {
LABEL_36:
      LODWORD(lpMem[0]) = ++v34;
      goto LABEL_46;
    }
  }
  if ( v4 < 0 )
    goto LABEL_50;
LABEL_46:
  LODWORD(v764) = 0;
  Src = 0LL;
  if ( v5 )
  {
    if ( !(_DWORD)v759 )
      goto LABEL_48;
  }
  else if ( (_DWORD)v759 )
  {
    goto LABEL_48;
  }
  if ( lpMem[1] )
  {
    v52 = (int *)lpMem[1];
    v53 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v53 < v34 )
    {
      v54 = *v52;
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, v54, (int *)&v754);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v751 = RtlULongLongAdd(v55, (unsigned int)v754, (__int64 *)&pcchLength);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v52 = (int *)pcchLength;
      ++v53;
    }
    v751 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v764);
    v4 = v751;
    if ( v751 >= 0 )
    {
      if ( (char *)v56 + v57 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_29;
      *v56 = v57;
      if ( v5 )
        memcpy_0(v764, v5, v57);
      v51 = (unsigned int)lpMem[0];
LABEL_66:
      LODWORD(lpMem[0]) = ++v51;
      goto LABEL_78;
    }
  }
  else
  {
    LODWORD(v754) = 0;
    v751 = RtlUIntAdd(4u, (int)v759, (int *)&v754);
    v4 = v751;
    if ( v751 < 0 )
      goto LABEL_50;
    v50 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (int *)lpMem + 1);
    v51 = (unsigned int)lpMem[0];
    v4 = v50;
    v751 = v50;
    if ( v50 >= 0 )
      goto LABEL_66;
  }
  if ( v4 < 0 )
    goto LABEL_50;
LABEL_78:
  LODWORD(v764) = 0;
  Src = 0LL;
  if ( lpMem[1] )
  {
    v61 = (int *)lpMem[1];
    v62 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v62 < v51 )
    {
      v63 = *v61;
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, v63, (int *)&v754);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v751 = RtlULongLongAdd(v64, (unsigned int)v754, (__int64 *)&pcchLength);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v61 = (int *)pcchLength;
      v62 = v65 + 1;
    }
    v751 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v764);
    v4 = v751;
    if ( v751 >= 0 )
    {
      if ( v66 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_29;
      v67 = v764;
      v68 = v758;
      *v66 = 8;
      *v67 = v68;
      v60 = (int)lpMem[0];
LABEL_81:
      LODWORD(lpMem[0]) = v60 + 1;
      goto LABEL_91;
    }
  }
  else
  {
    LODWORD(v754) = 0;
    v751 = RtlUIntAdd(4u, 8, (int *)&v754);
    v4 = v751;
    if ( v751 < 0 )
      goto LABEL_50;
    v58 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (int *)lpMem + 1);
    v60 = (int)lpMem[0];
    v4 = v58;
    v751 = v58;
    if ( v58 >= 0 )
      goto LABEL_81;
  }
  if ( v4 < 0 )
    goto LABEL_50;
LABEL_91:
  j = 0LL;
  if ( StringCchLengthW(L"Personalization-Enabled", v59, &j) < 0 )
    goto LABEL_17;
  v751 = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
  v4 = v751;
  if ( v751 >= 0 )
  {
    LODWORD(v764) = 0;
    Src = 0LL;
    if ( !(2 * (_DWORD)j) )
    {
      v4 = -1073741811;
LABEL_108:
      v751 = v4;
      goto LABEL_109;
    }
    if ( !lpMem[1] )
    {
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, 2 * (int)j, (int *)&v754);
      v4 = v751;
      if ( v751 >= 0 )
      {
        v70 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (int *)lpMem + 1);
        v69 = (unsigned int)lpMem[0];
        v4 = v70;
        v751 = v70;
        if ( v70 >= 0 )
        {
          v69 = LODWORD(lpMem[0]) + 1;
          v751 = 0;
          ++LODWORD(lpMem[0]);
          v4 = 0;
        }
      }
      goto LABEL_109;
    }
    v71 = (int *)lpMem[1];
    v72 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v72 < v69 )
    {
      v73 = *v71;
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, v73, (int *)&v754);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_109;
      v751 = RtlULongLongAdd(v74, (unsigned int)v754, (__int64 *)&pcchLength);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_109;
      v71 = (int *)pcchLength;
      ++v72;
    }
    v751 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v764);
    v4 = v751;
    if ( v751 >= 0 )
    {
      if ( (char *)v75 + v76 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        v77 = v764;
        *v75 = v76;
        memcpy_0(v77, L"Personalization-Enabled", (unsigned int)v76);
        v69 = ++LODWORD(lpMem[0]);
        goto LABEL_109;
      }
      v4 = -1073741789;
      goto LABEL_108;
    }
  }
LABEL_109:
  if ( v4 < 0 )
    goto LABEL_50;
  LODWORD(v764) = 0;
  Src = 0LL;
  if ( lpMem[1] )
  {
    v81 = (int *)lpMem[1];
    v82 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v82 < v69 )
    {
      v83 = *v81;
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, v83, (int *)&v754);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v751 = RtlULongLongAdd(v84, (unsigned int)v754, (__int64 *)&pcchLength);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v81 = (int *)pcchLength;
      v82 = v85 + 1;
    }
    v751 = RtlULongLongAdd((unsigned __int64)v81, 4LL, (__int64 *)&v764);
    v4 = v751;
    if ( v751 >= 0 )
    {
      if ( v86 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_29;
      v87 = v764;
      *v86 = v79;
      *v87 = 0;
      v80 = (unsigned int)lpMem[0];
LABEL_113:
      LODWORD(lpMem[0]) = ++v80;
      goto LABEL_123;
    }
  }
  else
  {
    LODWORD(v754) = 0;
    v751 = RtlUIntAdd(4u, 4, (int *)&v754);
    v4 = v751;
    if ( v751 < 0 )
      goto LABEL_50;
    v78 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (int *)lpMem + 1);
    v80 = (unsigned int)lpMem[0];
    v4 = v78;
    v751 = v78;
    if ( v78 >= 0 )
      goto LABEL_113;
  }
  if ( v4 < 0 )
    goto LABEL_50;
LABEL_123:
  LODWORD(v764) = 0;
  Src = 0LL;
  if ( lpMem[1] )
  {
    v89 = (int *)lpMem[1];
    v90 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v90 < v80 )
    {
      v91 = *v89;
      LODWORD(v754) = 0;
      v751 = RtlUIntAdd(4u, v91, (int *)&v754);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v751 = RtlULongLongAdd(v92, (unsigned int)v754, (__int64 *)&pcchLength);
      v4 = v751;
      if ( v751 < 0 )
        goto LABEL_50;
      v89 = (int *)pcchLength;
      v90 = v93 + 1;
    }
    v751 = RtlULongLongAdd((unsigned __int64)v89, 4LL, (__int64 *)&v764);
    v4 = v751;
    if ( v751 >= 0 )
    {
      if ( v94 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_29;
      v95 = v764;
      *v94 = v88;
      *v95 = v88;
LABEL_126:
      ++LODWORD(lpMem[0]);
      goto LABEL_136;
    }
  }
  else
  {
    LODWORD(v754) = 0;
    v751 = RtlUIntAdd(v79, v79, (int *)&v754);
    v4 = v751;
    if ( v751 < 0 )
      goto LABEL_50;
    v751 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (int *)lpMem + 1);
    v4 = v751;
    if ( v751 >= 0 )
      goto LABEL_126;
  }
  if ( v4 < 0 )
    goto LABEL_50;
LABEL_136:
  LODWORD(v754) = 0;
  v751 = RtlUIntAdd(v88, v88, (int *)&v754);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  LODWORD(dwBytes) = v754;
  LODWORD(v754) = 0;
  v751 = RtlUIntAdd(v96, 8, (int *)&v754);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v751 = RtlUIntAdd(v97, v754, (int *)&dwBytes);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_148;
  LODWORD(v754) = 0;
  v751 = RtlUIntAdd(v98, v98, (int *)&v754);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v751 = RtlUIntAdd(dwBytes, v754, (int *)&dwBytes);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_148;
  LODWORD(v754) = 0;
  v751 = RtlUIntAdd(v99, v99, (int *)&v754);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v751 = RtlUIntAdd(dwBytes, v754, (int *)&dwBytes);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_148;
  LODWORD(v754) = 0;
  v751 = RtlUIntAdd(v100, v100, (int *)&v754);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v751 = RtlUIntAdd(dwBytes, v754, (int *)&dwBytes);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_148;
  LODWORD(v754) = 0;
  v751 = RtlUIntAdd(v101, v101, (int *)&v754);
  v4 = v751;
  if ( v751 < 0 )
    goto LABEL_50;
  v751 = RtlUIntAdd(dwBytes, v754, (int *)&dwBytes);
  v4 = v751;
  if ( v751 < 0 )
  {
LABEL_148:
    if ( v4 < 0 )
      goto LABEL_50;
  }
  else
  {
    v752 = dwBytes;
  }
  v801 = 0LL;
  LODWORD(v757) = 0;
  v102 = 0LL;
  v760 = 0LL;
  LODWORD(v759) = 0;
  pcchLength = 0LL;
  LODWORD(v754) = 0;
  v766 = 0LL;
  v761 = 0LL;
  Src = (void *)__rdtsc();
  v777 = 8;
  v104 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v777);
  if ( v104 >= 0 )
  {
    v105 = (v777 + 7) & 0xFFFFFFF8;
    if ( v105 < v777 )
    {
      v4 = -805306219;
      goto LABEL_49;
    }
    v777 = (v777 + 7) & 0xFFFFFFF8;
    v106 = v105;
    v107 = GetProcessHeap();
    v108 = (char *)HeapAlloc(v107, 8u, v106);
    v109 = v108;
    if ( v108 )
    {
      *(_DWORD *)v108 = lpMem[0];
      j = (size_t)v108;
      v104 = RtlULongLongAdd((unsigned __int64)v108, 4LL, (__int64 *)&j);
      if ( v104 >= 0 )
      {
        v111 = j;
        *(_DWORD *)j = HIDWORD(lpMem[0]);
        v104 = RtlULongLongAdd(v111, v110, (__int64 *)&j);
        if ( v104 >= 0 )
        {
          *(_QWORD *)&v109[v777 - 8] = Src;
          memcpy_0((void *)j, lpMem[1], HIDWORD(lpMem[0]));
          v103 = v777;
          LODWORD(v757) = v777;
          v801 = v109;
LABEL_159:
          v102 = 0LL;
          v765 = v5;
          v762 = v8;
          goto LABEL_160;
        }
      }
      v112 = GetProcessHeap();
      HeapFree(v112, 0, v109);
    }
    else
    {
      v104 = -1073741801;
    }
    v103 = 0;
    goto LABEL_159;
  }
LABEL_160:
  v4 = v104 | 0x10000000;
  v751 = v4;
  if ( v4 < 0 )
  {
    v200 = 0LL;
LABEL_428:
    if ( !v801 )
      goto LABEL_430;
    goto LABEL_429;
  }
  v113 = (unsigned __int8 *)v801;
  j = 0LL;
  if ( !v801 )
  {
    v4 = -805306355;
    goto LABEL_49;
  }
  if ( v103 )
  {
    Size = v103 + 8LL;
    Src = DirectUI::HAlloc((DirectUI *)Size);
    if ( Src )
    {
      v114 = 0LL;
      LOBYTE(v756) = 0;
      if ( (_DWORD)v757 )
      {
        v115 = 0;
        do
          v115 ^= v113[v114++];
        while ( v114 < (unsigned int)v757 );
        LOBYTE(v756) = v115;
      }
      v116 = (char *)Src;
      v800 = (LPVOID)0xC81ECB17B1B54A58LL;
      v117 = -1;
      v802 = Src;
      LODWORD(dwBytes) = 0;
      v118 = v113;
      v119 = 0;
      v120 = (unsigned __int8)v757 & 7;
      if ( ((unsigned __int8)v757 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v121 = 0;
        v122 = v773;
        v123 = 0;
        v124 = v752;
        do
        {
          v125 = *v118++;
          if ( v123 >= 4 )
          {
            v126 = (v125 << v122) | dwBytes;
            LODWORD(dwBytes) = v126;
          }
          else
          {
            v126 = dwBytes;
            v121 |= v125 << (v122 - 32);
          }
          ++v123;
          v122 -= 8;
        }
        while ( (int)v123 < v120 );
        v751 = 0;
        v119 = v121 ^ 0xB17A307A;
        v127 = v126 ^ 0x42F6B18D;
        v128 = v121 ^ 0xB17A307A;
        v129 = v126 ^ 0x42F6B18D;
        v102 = 0LL;
        do
        {
          v752 = v124;
          LODWORD(dwBytes) = v126;
          v768 = (char *)v802 + 1;
          if ( v751 >= 4 )
          {
            v129 = (v129 << 8) | HIBYTE(v129);
            v130 = v129;
          }
          else
          {
            v128 = (v128 << 8) | HIBYTE(v128);
            v130 = v128;
          }
          *(_BYTE *)v802 = v130;
          ++v751;
          v124 = v752;
          v802 = v768;
          v126 = dwBytes;
        }
        while ( v751 < v120 );
        v116 = (char *)v768;
        v802 = v768;
        v801 = v113;
        v762 = v8;
        v765 = v5;
        if ( (unsigned int)v120 > 4 )
        {
          v117 = v127 >> (8 * (8 - v120)) << (8 * (8 - v120));
          v116 = (char *)v802;
LABEL_182:
          v131 = v121;
          goto LABEL_183;
        }
        v117 = 0;
        if ( (unsigned int)v120 >= 4 )
          goto LABEL_182;
        v131 = v121;
        v119 = v119 >> (8 * (4 - v120)) << (8 * (4 - v120));
        v116 = (char *)v802;
      }
      else
      {
        v131 = 0;
      }
LABEL_183:
      v802 = (LPVOID)((unsigned __int64)(unsigned int)v757 >> 3);
      if ( v802 )
      {
        v132 = dwBytes;
        v133 = v116 + 7;
        v134 = (char *)v802;
        v135 = v118 + 2;
        v136 = WORD2(v800);
        LODWORD(v803) = 19032;
        v751 = WORD1(v800);
        LODWORD(v768) = HIWORD(v800);
        do
        {
          v137 = v135[1] | ((*v135 | ((*(v135 - 1) | (*(v135 - 2) << 8)) << 8)) << 8);
          v138 = v135[5] | ((v135[4] | ((v135[3] | (v135[2] << 8)) << 8)) << 8);
          v802 = v135 + 8;
          v139 = v138 ^ v117;
          v140 = v137 ^ HIDWORD(v800) ^ (v139 - 19032) ^ v119;
          v141 = (__ROR4__(v140, 7) + WORD1(v800) * __ROR4__(HIDWORD(v800) ^ v140, 15)) ^ v139;
          v142 = (v136 * __ROR4__(v141 - 1313519016, 9) - __ROR4__(v141, 10)) ^ v140;
          v143 = (__ROR4__(v142, 27) + HIWORD(v800) * __ROR4__(v136 ^ v142, 28)) ^ v141;
          v144 = (HIDWORD(v800) - (v143 ^ 0xB1B54A58)) ^ v142;
          v145 = (WORD1(v800) * (v144 - 19032) - (v144 >> 6)) ^ v143;
          v146 = (19032 * (v136 ^ __ROR4__(v145, 15))) ^ v144;
          v147 = (v136 * (HIWORD(v800) + __ROR4__(~v146, 3))) ^ v145;
          v148 = (v147 - HIDWORD(v800) - 19032) ^ v146;
          v149 = (v751 * ((unsigned int)v768 ^ v148)) ^ __ROR4__(v148, 10) ^ v147;
          v150 = __ROR4__(v149, 3) ^ (v136 * __ROR4__(v149 ^ 0x4A58, 26)) ^ v148;
          v151 = (19032 * (__ROR4__(v150, 15) - HIWORD(v800))) ^ v149;
          v152 = (v151 >> 15) ^ (19032 * ((8 * (v151 - v136)) | ((v151 - v136) >> 29))) ^ (v151 >> 1) ^ (19032 * (HIWORD(v800) ^ v151)) ^ v150;
          v153 = (WORD1(v800) * (v152 - v136) - (v152 >> 13)) ^ v151;
          v154 = __ROR4__(v153, 11) ^ (v136 * __ROR4__(-1313519016 - v153, 9)) ^ v152;
          v155 = (v154 - HIWORD(v800) + 1313519016) ^ v153;
          v156 = (19032 * (v751 ^ v155) - __ROR4__(v155, 7)) ^ v154;
          v157 = (WORD1(v800) * __ROR4__(HIWORD(v800) ^ v156, 28) - __ROR4__(v156, 16)) ^ v155;
          v158 = (__ROR4__(v157, 4) + v136 * __ROR4__(-1313519016 - v157, 10)) ^ v156;
          v159 = __ROR4__(v158, 9) ^ (HIWORD(v800) * __ROR4__(v158 + 1313519016, 4)) ^ v157;
          v160 = (19032 * __ROR4__(v159 ^ HIDWORD(v800), 24) - __ROR4__(v159, 30)) ^ v158;
          v161 = (WORD1(v800) * __ROR4__(HIDWORD(v800) - v160, 11) - __ROR4__(v160, 12)) ^ v159;
          v162 = (v161 >> 8) ^ (v136 * (v161 ^ WORD1(v800))) ^ v160;
          v163 = v162 ^ v161;
          v119 = v131 ^ v162;
          v164 = HIDWORD(v800) ^ v163;
          *(v133 - 4) = v119;
          v165 = v132 ^ v164 ^ 0xB1B54A58;
          *v133 = v165;
          LODWORD(v803) = v165;
          v133 += 8;
          v131 = v137;
          v132 = v138;
          *(v133 - 13) = BYTE1(v119);
          v166 = (v165 >> 8) | (v165 << 24);
          *(v133 - 9) = BYTE1(v165);
          v135 = (unsigned __int8 *)v802;
          *(v133 - 14) = (unsigned __int16)(v119 >> 8) >> 8;
          *(v133 - 10) = (unsigned __int16)(v165 >> 8) >> 8;
          *(v133 - 15) = __ROR4__((((v119 >> 8) | (v119 << 24)) >> 8) | (((v119 >> 8) | (v119 << 24)) << 24), 8);
          v117 = v803;
          *(v133 - 11) = __ROR4__((v166 >> 8) | (v166 << 24), 8);
          --v134;
        }
        while ( v134 );
        v5 = v765;
        v0 = 0;
        v8 = v762;
        v102 = 0LL;
      }
      *(_QWORD *)((char *)Src + (unsigned int)v757) = (unsigned __int8)v756;
      v167 = GetProcessHeap();
      v168 = HeapAlloc(v167, 8u, 0x30uLL);
      v765 = v168;
      v169 = 0LL;
      if ( v168 )
        v169 = v168;
      v802 = v169;
      v762 = 0LL;
      v170 = v168 == 0LL ? 0xC0000017 : 0;
      if ( v168 )
      {
        v171 = v802;
        *(_DWORD *)v802 = Size;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, (unsigned int)Size);
        if ( v173
          && (v171[1] = v173,
              memcpy_0(v173, Src, (unsigned int)Size),
              v765 = v801,
              LODWORD(v757) = v752,
              *((_DWORD *)v171 + 4) = 160,
              v174 = GetProcessHeap(),
              (v175 = HeapAlloc(v174, 8u, 0xA0uLL)) != 0LL) )
        {
          v171[3] = v175;
          v189 = (_OWORD *)v171[3];
          v801 = v765;
          v752 = (unsigned int)v757;
          *v189 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v189[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v189[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v189[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v189[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v189[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v189[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v189[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v189[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v189[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v171 + 8) = 8;
          v190 = GetProcessHeap();
          v191 = HeapAlloc(v190, 8u, 8uLL);
          if ( v191 )
          {
            v171[5] = v191;
            v192 = (int *)v802;
            v170 = 0;
            **((_QWORD **)v802 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v181 = v192;
            goto LABEL_203;
          }
          v170 = -1073741801;
          v752 = (unsigned int)v757;
          v801 = v765;
        }
        else
        {
          v170 = -1073741801;
        }
      }
      v176 = v802;
      if ( v802 )
      {
        Size = *((_QWORD *)v802 + 1);
        if ( Size )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, (LPVOID)Size);
          v176 = v802;
          *((_QWORD *)v802 + 1) = 0LL;
        }
        Size = v176[3];
        if ( Size )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)Size);
          v176 = v802;
          *((_QWORD *)v802 + 3) = 0LL;
        }
        Size = v176[5];
        if ( Size )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, (LPVOID)Size);
          *((_QWORD *)v802 + 5) = 0LL;
        }
        v180 = GetProcessHeap();
        HeapFree(v180, 0, v802);
      }
      if ( v170 < 0 )
      {
LABEL_204:
        v762 = v8;
        v765 = v5;
        v800 = v102;
        v182 = GetProcessHeap();
        HeapFree(v182, 0, Src);
        v183 = j;
        if ( j )
        {
          Src = *(void **)(j + 8);
          if ( Src )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, Src);
            v183 = j;
            *(_QWORD *)(j + 8) = 0LL;
          }
          Src = *(void **)(v183 + 24);
          if ( Src )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, Src);
            v183 = j;
            *(_QWORD *)(j + 24) = 0LL;
          }
          Src = *(void **)(v183 + 40);
          if ( Src )
          {
            v186 = GetProcessHeap();
            HeapFree(v186, 0, Src);
            *(_QWORD *)(j + 40) = 0LL;
          }
          v187 = GetProcessHeap();
          HeapFree(v187, 0, (LPVOID)j);
          v188 = v801;
          v800 = v102;
          v765 = v5;
          v762 = v8;
        }
        else
        {
          v188 = v801;
        }
        v4 = v170 | 0x10000000;
        Size = (SIZE_T)v188;
        v751 = v4;
        v802 = v102;
        if ( v4 < 0 )
          goto LABEL_288;
        v193 = *v102;
        v790 = 0;
        LODWORD(dwBytes) = 4;
        v195 = RtlUIntAdd(4u, v193, (int *)&dwBytes);
        if ( v195 >= 0 )
        {
          v195 = RtlUIntAdd(dwBytes, v194, (int *)&dwBytes);
          if ( v195 >= 0 )
          {
            v195 = RtlUIntAdd(dwBytes, v102[4], (int *)&dwBytes);
            if ( v195 >= 0 )
            {
              v195 = RtlUIntAdd(dwBytes, v196, (int *)&dwBytes);
              if ( v195 >= 0 )
              {
                v195 = RtlUIntAdd(dwBytes, v102[8], (int *)&dwBytes);
                if ( v195 >= 0 )
                {
                  v790 = dwBytes;
                  v197 = dwBytes;
                  v198 = GetProcessHeap();
                  v199 = HeapAlloc(v198, 8u, v197);
                  v200 = (const void **)v800;
                  Src = v199;
                  if ( !v199 )
                  {
                    v214 = -1073741801;
                    goto LABEL_242;
                  }
                  *v199 = *(_DWORD *)v800;
                  v768 = v199;
                  v201 = RtlULongLongAdd((unsigned __int64)v199, 4LL, (__int64 *)&v768);
                  j = v202;
                  v195 = v201;
                  if ( v201 < 0 )
                    goto LABEL_235;
                  memcpy_0(v768, v200[1], *(unsigned int *)v200);
                  v195 = RtlULongLongAdd((unsigned __int64)v768, *(unsigned int *)v200, (__int64 *)&v768);
                  v202 = (size_t)Src;
                  j = (size_t)Src;
                  if ( v195 < 0 )
                    goto LABEL_235;
                  v203 = v768;
                  *(_DWORD *)v768 = *((_DWORD *)v200 + 4);
                  v204 = RtlULongLongAdd((unsigned __int64)v203, 4LL, (__int64 *)&v768);
                  v202 = v205;
                  v195 = v204;
                  j = v205;
                  if ( v204 < 0 )
                    goto LABEL_235;
                  memcpy_0(v768, v200[3], *((unsigned int *)v200 + 4));
                  v195 = RtlULongLongAdd((unsigned __int64)v768, *((unsigned int *)v200 + 4), (__int64 *)&v768);
                  v202 = (size_t)Src;
                  j = (size_t)Src;
                  if ( v195 < 0 )
                    goto LABEL_235;
                  v206 = v768;
                  *(_DWORD *)v768 = *((_DWORD *)v200 + 8);
                  v207 = RtlULongLongAdd((unsigned __int64)v206, 4LL, (__int64 *)&v768);
                  v202 = v208;
                  v195 = v207;
                  j = v208;
                  if ( v207 < 0
                    || (memcpy_0(v768, v200[5], *((unsigned int *)v200 + 8)),
                        v195 = RtlULongLongAdd((unsigned __int64)v768, *((unsigned int *)v200 + 8), (__int64 *)&v768),
                        j = (size_t)Src,
                        v202 = (size_t)Src,
                        v195 < 0) )
                  {
LABEL_235:
                    if ( v202 )
                    {
                      v209 = GetProcessHeap();
                      HeapFree(v209, 0, (LPVOID)j);
                    }
                  }
                  else
                  {
                    v760 = Src;
                    LODWORD(v759) = v790;
                  }
                }
              }
            }
          }
        }
        v4 = v195 | 0x10000000;
        v751 = v4;
        if ( v4 < 0 )
          goto LABEL_288;
        v782 = 8;
        v210 = RtlUIntAdd(8u, v752, (int *)&v782);
        v4 = v210 | 0x10000000;
        v751 = v210 | 0x10000000;
        if ( v210 < 0 )
          goto LABEL_288;
        v213 = (v782 + 7) & 0xFFFFFFF8;
        if ( v213 < v782 )
        {
          v4 = -1073741675;
LABEL_287:
          v751 = v4;
          goto LABEL_288;
        }
        v200 = (const void **)v802;
        v784 = (v782 + 7) & 0xFFFFFFF8;
        v760 = v211;
        v801 = v212;
        v751 = RtlUIntAdd(v213, 8, (int *)&v784);
        v4 = v751;
        if ( v751 < 0 )
          goto LABEL_428;
        v217 = v216;
        v801 = v216;
        v760 = v215;
        if ( !lpMem[1] )
        {
          v4 = -1073741811;
          goto LABEL_357;
        }
        v800 = v200;
        v760 = v215;
        if ( LODWORD(lpMem[0]) <= 1 )
        {
          v4 = -1073741811;
          v801 = v216;
          goto LABEL_287;
        }
        v218 = (unsigned int *)lpMem[1];
        v219 = 0;
        j = (size_t)lpMem[1];
        v765 = v5;
        v762 = v8;
        v801 = v217;
        while ( !v219 )
        {
          v220 = *v218;
          v751 = RtlULongLongAdd((unsigned __int64)v218, 4LL, (__int64 *)&j);
          v4 = v751;
          if ( v751 < 0 )
            goto LABEL_288;
          v751 = RtlULongLongAdd(j, v220, (__int64 *)&j);
          v4 = v751;
          if ( v751 < 0 )
            goto LABEL_288;
          v218 = (unsigned int *)j;
          v219 = v221 + 1;
        }
        LODWORD(v768) = *v218;
        v751 = RtlULongLongAdd((unsigned __int64)v218, 4LL, (__int64 *)&j);
        v4 = v751;
        if ( v751 < 0 )
          goto LABEL_288;
        v760 = v222;
        if ( !lpMem[1] || (v760 = v222, LODWORD(lpMem[0]) <= 2) )
        {
          v4 = -1073741811;
          goto LABEL_287;
        }
        v223 = (unsigned int *)lpMem[1];
        v224 = 0;
        j = (size_t)lpMem[1];
        while ( v224 < 2 )
        {
          v225 = *v223;
          v751 = RtlULongLongAdd((unsigned __int64)v223, 4LL, (__int64 *)&j);
          v4 = v751;
          if ( v751 < 0 )
            goto LABEL_288;
          v751 = RtlULongLongAdd(j, v225, (__int64 *)&j);
          v4 = v751;
          if ( v751 < 0 )
            goto LABEL_288;
          v223 = (unsigned int *)j;
          v224 = v226 + 1;
        }
        v751 = RtlULongLongAdd((unsigned __int64)v223, 4LL, (__int64 *)&j);
        v4 = v751;
        if ( v751 < 0 )
          goto LABEL_288;
        v760 = v227;
        LODWORD(dwBytes) = 4;
        v751 = RtlUIntAdd(4u, v784, (int *)&dwBytes);
        v4 = v751;
        if ( v751 < 0 )
          goto LABEL_269;
        v751 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        v4 = v751;
        if ( v751 < 0
          || (v751 = RtlUIntAdd(dwBytes, (int)v768, (int *)&dwBytes), v4 = v751, v751 < 0)
          || (v751 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v4 = v751, v751 < 0)
          || (v751 = RtlUIntAdd(dwBytes, v230, (int *)&dwBytes), v4 = v751, v751 < 0) )
        {
LABEL_269:
          if ( v4 < 0 )
          {
LABEL_288:
            v200 = (const void **)v800;
            goto LABEL_428;
          }
        }
        else
        {
          v229 = dwBytes;
        }
        v760 = v228;
        if ( v229 > 0x400000 )
        {
          v4 = -2147418113;
          goto LABEL_287;
        }
        LODWORD(v754) = v229;
        v231 = v229;
        v232 = GetProcessHeap();
        v233 = HeapAlloc(v232, 8u, v231);
        v234 = 0LL;
        if ( v233 )
          v234 = (size_t)v233;
        pcchLength = v234;
        v4 = v233 != 0LL ? 0x10000000 : -805306345;
        v751 = v4;
        if ( !v233 )
          goto LABEL_288;
        phModule = 0LL;
        v798 = 0LL;
        v799 = 0LL;
        if ( !v760 || !v234 )
        {
          v4 = -2147024809;
          goto LABEL_287;
        }
        LODWORD(v799) = (_DWORD)v759;
        *(_QWORD *)((char *)&v799 + 4) = (unsigned int)v754;
        *(_QWORD *)&v798 = v760;
        *((_QWORD *)&v798 + 1) = v234;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v237 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v798);
          v4 = v237 | 0x10000000;
          v751 = v237 | 0x10000000;
          if ( v237 >= 0 )
          {
            v238 = DWORD1(v799);
            goto LABEL_294;
          }
        }
        else
        {
          LastError = GetLastError();
          v751 = LastError;
          v4 = LastError;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
            v751 = v4;
          }
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            v751 = -2147467259;
          }
        }
        if ( v4 == -805306333 )
        {
          v4 = -2147024774;
          goto LABEL_287;
        }
        if ( v4 < 0 )
          goto LABEL_288;
        v238 = v754;
LABEL_294:
        v759 = (void *)pcchLength;
        j = 0LL;
        v752 = 0;
        if ( v238 < 4 )
        {
LABEL_295:
          v4 = -805306306;
          goto LABEL_287;
        }
        v239 = (void *)*(unsigned int *)pcchLength;
        LODWORD(v768) = *(_DWORD *)pcchLength;
        v240 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v759);
        if ( v240 < 0 )
          goto LABEL_352;
        v240 = RtlUIntAdd(0, 4, (int *)&v752);
        if ( v240 < 0 )
          goto LABEL_352;
        if ( v241 - v752 < (unsigned int)v239 )
          goto LABEL_295;
        dwBytes = (SIZE_T)v759;
        Src = v239;
        v240 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)v239, (__int64 *)&v759);
        if ( v240 < 0 )
          goto LABEL_352;
        v240 = RtlUIntAdd(v752, (int)v239, (int *)&v752);
        if ( v240 < 0 )
          goto LABEL_352;
        if ( v242 - v752 < 4 )
          goto LABEL_295;
        LODWORD(v803) = *(_DWORD *)v759;
        v240 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
        if ( v240 < 0 )
          goto LABEL_352;
        v240 = RtlUIntAdd(v752, 4, (int *)&v752);
        if ( v240 < 0 )
          goto LABEL_352;
        if ( v243 - v752 < (unsigned int)v244 )
          goto LABEL_295;
        v757 = v759;
        Size = v244;
        v240 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)v244, (__int64 *)&v759);
        if ( v240 < 0 )
          goto LABEL_352;
        v240 = RtlUIntAdd(v752, v245, (int *)&v752);
        if ( v240 < 0 )
          goto LABEL_352;
        if ( v246 - v752 < 4 )
          goto LABEL_295;
        LODWORD(v754) = *(_DWORD *)v759;
        v240 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
        if ( v240 < 0 )
          goto LABEL_352;
        v240 = RtlUIntAdd(v752, 4, (int *)&v752);
        if ( v240 < 0 )
          goto LABEL_352;
        if ( v247 - v752 < v248 )
          goto LABEL_295;
        v240 = RtlUIntAdd(v752, v248, (int *)&v752);
        if ( v240 < 0 )
        {
LABEL_352:
          v200 = (const void **)v800;
          goto LABEL_353;
        }
        if ( v249 != v752 || (unsigned int)(v250 + v251 + (_DWORD)v239) + 12LL != v249 )
          goto LABEL_295;
        v252 = GetProcessHeap();
        v253 = HeapAlloc(v252, 8u, 0x30uLL);
        v254 = 0LL;
        if ( v253 )
          v254 = v253;
        v802 = v254;
        v766 = 0LL;
        v240 = v253 == 0LL ? 0xC0000017 : 0;
        if ( !v253 )
          goto LABEL_320;
        v255 = (const void *)dwBytes;
        if ( dwBytes )
        {
          *v254 = (_DWORD)v768;
          v256 = GetProcessHeap();
          v257 = HeapAlloc(v256, 8u, (SIZE_T)Src);
          if ( !v257 )
          {
            v240 = -1073741801;
LABEL_320:
            v200 = (const void **)v800;
LABEL_321:
            v258 = v802;
            if ( v802 )
            {
              Src = (void *)*((_QWORD *)v802 + 1);
              if ( Src )
              {
                v259 = GetProcessHeap();
                HeapFree(v259, 0, Src);
                v258 = v802;
                *((_QWORD *)v802 + 1) = 0LL;
              }
              Src = (void *)*((_QWORD *)v258 + 3);
              if ( Src )
              {
                v260 = GetProcessHeap();
                HeapFree(v260, 0, Src);
                v258 = v802;
                *((_QWORD *)v802 + 3) = 0LL;
              }
              Src = (void *)*((_QWORD *)v258 + 5);
              if ( Src )
              {
                v261 = GetProcessHeap();
                HeapFree(v261, 0, Src);
                *((_QWORD *)v802 + 5) = 0LL;
              }
              v262 = GetProcessHeap();
              HeapFree(v262, 0, v802);
            }
            v263 = 0LL;
            goto LABEL_330;
          }
          *((_QWORD *)v802 + 1) = v257;
          v240 = 0;
          memcpy_0(v257, v255, (size_t)Src);
          v200 = (const void **)v800;
          v254 = v802;
          v765 = v5;
          v762 = v8;
        }
        else
        {
          v200 = (const void **)v800;
          *v254 = 0;
          *((_QWORD *)v254 + 1) = 0LL;
        }
        if ( v757 )
        {
          v254[4] = v803;
          v265 = GetProcessHeap();
          v266 = HeapAlloc(v265, 8u, Size);
          if ( !v266 )
          {
LABEL_340:
            v240 = -1073741801;
            goto LABEL_321;
          }
          *((_QWORD *)v802 + 3) = v266;
          v240 = 0;
          memcpy_0(v266, v757, Size);
          v254 = v802;
          v800 = v200;
          v765 = v5;
          v762 = v8;
        }
        else
        {
          v254[4] = 0;
          *((_QWORD *)v254 + 3) = 0LL;
        }
        if ( v759 )
        {
          v267 = (unsigned int)v754;
          v254[8] = v754;
          v268 = v267;
          Src = (void *)v267;
          v269 = GetProcessHeap();
          v270 = HeapAlloc(v269, 8u, v268);
          if ( !v270 )
            goto LABEL_340;
          *((_QWORD *)v802 + 5) = v270;
          v240 = 0;
          memcpy_0(v270, v759, (size_t)Src);
          v254 = v802;
          v800 = v200;
          v765 = v5;
          v762 = v8;
        }
        else
        {
          v254[8] = 0;
          *((_QWORD *)v254 + 5) = 0LL;
        }
        v263 = (void **)v254;
        j = (size_t)v254;
LABEL_330:
        if ( v240 >= 0 )
        {
          v264 = v263;
          v766 = v263;
          goto LABEL_354;
        }
        v766 = 0LL;
        v264 = 0LL;
        if ( !v263 )
        {
LABEL_354:
          v4 = v240 | 0x10000000;
          v751 = v4;
          if ( v4 < 0 )
            goto LABEL_428;
          if ( !v264 || (v757 = v264[1]) == 0LL || !*(_DWORD *)v264 )
          {
            v4 = -805306355;
            goto LABEL_357;
          }
          v803 = *(unsigned int *)v264 - 8LL;
          v275 = v803;
          v276 = (char *)DirectUI::HAlloc((DirectUI *)v803);
          Size = (SIZE_T)v276;
          v278 = (DirectUI *)v276;
          if ( !v276 )
            goto LABEL_386;
          v279 = (unsigned __int8 *)v757;
          v802 = (LPVOID)0x7F1137FAB69605ELL;
          LOBYTE(v277) = 0;
          LOBYTE(v756) = 0;
          j = (size_t)v757;
          Src = v276;
          LODWORD(dwBytes) = 0;
          v280 = v275 & 7;
          if ( (v275 & 7) != 0 )
          {
            v281 = 0;
            LODWORD(v754) = 0;
            v282 = v773;
            v283 = 0;
            v284 = v801;
            v285 = v766;
            while ( 1 )
            {
              v286 = *v279++;
              if ( v281 >= 4 )
              {
                v287 = dwBytes;
                v283 |= v286 << v282;
              }
              else
              {
                v287 = (v286 << (v282 - 32)) | dwBytes;
                LODWORD(dwBytes) = v287;
              }
              v282 -= 8;
              v288 = v754 + 1;
              LODWORD(v754) = v288;
              if ( v288 >= v280 )
                break;
              v281 = v288;
            }
            v289 = dwBytes;
            v290 = v287 ^ 0x92F65A5;
            j = (size_t)v279;
            v277 = v283;
            v291 = (size_t)v279;
            v292 = v283;
            v278 = (DirectUI *)Size;
            v293 = v292 ^ 0x699A899C;
            LODWORD(v759) = v293;
            LODWORD(v754) = 0;
            v294 = v287 ^ 0x92F65A5;
            do
            {
              v801 = v284;
              j = (size_t)Src + 1;
              if ( (int)v754 >= 4 )
              {
                v295 = ((_DWORD)v759 << 8) | ((unsigned int)v759 >> 24);
                LODWORD(v759) = v295;
              }
              else
              {
                v294 = (v294 << 8) | HIBYTE(v294);
                LOBYTE(v295) = v294;
              }
              *(_BYTE *)Src = v295;
              LODWORD(v754) = v754 + 1;
              v284 = v801;
              Src = (void *)j;
            }
            while ( (int)v754 < v280 );
            v752 = v277;
            v276 = (char *)j;
            LOBYTE(v277) = v756;
            v0 = 0;
            LODWORD(dwBytes) = v289;
            j = v291;
            v766 = v285;
            v800 = v200;
            v762 = v8;
            v765 = v5;
            if ( (unsigned int)v280 <= 4 )
            {
              LODWORD(v754) = 0;
              if ( (unsigned int)v280 < 4 )
                v290 = v290 >> (8 * (4 - v280)) << (8 * (4 - v280));
            }
            else
            {
              LODWORD(v754) = v293 >> (8 * (8 - v280)) << (8 * (8 - v280));
            }
          }
          else
          {
            v752 = -1;
            v290 = 0;
            LODWORD(v754) = 0;
          }
          Src = (void *)(v803 >> 3);
          if ( v803 >> 3 )
          {
            v296 = HIDWORD(v802);
            v297 = v276 + 7;
            v298 = v754;
            LODWORD(v277) = dwBytes;
            v299 = v752;
            v300 = (char *)Src;
            LODWORD(v759) = 24670;
            v301 = WORD2(v802);
            v302 = (unsigned __int8 *)(j + 2);
            LODWORD(v768) = WORD2(v802);
            do
            {
              v303 = v302[1] | ((*v302 | ((*(v302 - 1) | (*(v302 - 2) << 8)) << 8)) << 8);
              v304 = v303 ^ v290;
              v305 = v302[4] | ((v302[3] | (v302[2] << 8)) << 8);
              v306 = v302[5];
              Src = v302 + 8;
              v307 = v306 | (v305 << 8);
              v308 = v304 ^ v307 ^ v298 ^ v296 ^ 0xAB69605E;
              v309 = (__ROR4__(v308, 22) + v301 * __ROR4__(v308 + 1419157410, 27)) ^ v304;
              v310 = (WORD1(v802) * __ROR4__(v309 + v296, 9) - __ROR4__(v309, 30)) ^ v308;
              v311 = ((_DWORD)v759 * (v310 - v301) - (v310 >> 13)) ^ v309;
              v312 = (HIWORD(v802) * __ROR4__(WORD1(v802) ^ v311, 26) - __ROR4__(v311, 30)) ^ v310;
              v313 = (v296 - (v312 ^ 0xAB69605E)) ^ v311;
              v314 = (WORD1(v802) * (v301 ^ v313)) ^ __ROR4__(v313, 6) ^ v312;
              v315 = (__ROR4__(v314, 30) + (_DWORD)v759 * __ROR4__(v314 + v296, 15)) ^ v313;
              v316 = (HIWORD(v802) * __ROR4__(v315 + 1419157410, 14) - __ROR4__(v315, 24)) ^ v314;
              v317 = __ROR4__(v316, 10) ^ (v301 * __ROR4__(v316 ^ 0xAB69605E, 12)) ^ v315;
              v318 = (v317 >> 10) ^ (WORD1(v802) * (v317 ^ HIWORD(v802))) ^ v316;
              v319 = (HIWORD(v802) * ((_DWORD)v759 + __ROR4__(~v318, 5))) ^ v317;
              v320 = v318 ^ (v319 - HIWORD(v802)) ^ 0xAB69605E;
              v321 = ((v320 >> 2) + v301 * __ROR4__(HIWORD(v802) ^ v320, 30)) ^ v319;
              v322 = (__ROR4__(v321, 25) + WORD1(v802) * __ROR4__(v321 - v296, 6)) ^ v320;
              v323 = ((_DWORD)v759 * (v301 ^ v322) + __ROR4__(v322, 9)) ^ v321;
              v324 = (__ROR4__(v323, 25) + HIWORD(v802) * __ROR4__(WORD1(v802) ^ v323, 27)) ^ v322;
              v325 = v296 ^ v323 ^ v324 ^ 0xAB69605E;
              v326 = (v301 * (__ROR4__(v325, 3) - WORD1(v802))) ^ v324;
              v327 = ((_DWORD)v759 * __ROR4__(v326 - v296, 1) - __ROR4__(v326, 6)) ^ v325;
              v328 = (__ROR4__(v327, 18) + HIWORD(v802) * __ROR4__(v327 - 1419157410, 29)) ^ v326;
              v329 = (v301 * __ROR4__(v328 - 1419157410, 17) - __ROR4__(v328, 14)) ^ v327;
              v330 = (v329 >> 3) ^ (WORD1(v802) * ((unsigned int)v759 ^ v329)) ^ v328;
              v331 = __ROR4__(v330, 30);
              v332 = __ROR4__(v296 ^ v330, 28);
              v298 = v299 ^ v330;
              v299 = v307;
              v290 = v277 ^ v329 ^ v331 ^ ((_DWORD)v759 * v332);
              *(v297 - 4) = v290;
              *v297 = v298;
              v297 += 8;
              v277 = v303;
              *(v297 - 13) = BYTE1(v290);
              *(v297 - 9) = BYTE1(v298);
              v302 = (unsigned __int8 *)Src;
              *(v297 - 14) = (unsigned __int16)(v290 >> 8) >> 8;
              *(v297 - 10) = (unsigned __int16)(v298 >> 8) >> 8;
              *(v297 - 15) = __ROR4__((((v290 >> 8) | (v290 << 24)) >> 8) | (((v290 >> 8) | (v290 << 24)) << 24), 8);
              v301 = (int)v768;
              *(v297 - 11) = __ROR4__((((v298 >> 8) | (v298 << 24)) >> 8) | (((v298 >> 8) | (v298 << 24)) << 24), 8);
              --v300;
            }
            while ( v300 );
            LOBYTE(v277) = v756;
            v5 = v765;
            v0 = 0;
            v8 = v762;
            v200 = (const void **)v800;
            v278 = (DirectUI *)Size;
          }
          for ( i = 0LL; i < v803; ++i )
            LOBYTE(v277) = *((_BYTE *)v278 + i) ^ v277;
          v802 = v760;
          v334 = v766;
          v762 = v801;
          if ( (unsigned __int8)v277 != *(_QWORD *)((char *)v757 + v803) )
          {
            DirectUI::HFree(v278, (void *)v277);
LABEL_386:
            v4 = -805306367;
            v761 = 0LL;
            v751 = -805306367;
            goto LABEL_428;
          }
          LODWORD(dwBytes) = 0;
          j = (size_t)v278;
          if ( (unsigned int)v803 < 4 )
          {
            v801 = v762;
            v760 = v802;
LABEL_424:
            v766 = v334;
            v761 = v278;
LABEL_425:
            v214 = -1073741762;
            goto LABEL_242;
          }
          LODWORD(v768) = *(_DWORD *)v278;
          v214 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (__int64 *)&j);
          v801 = v762;
          v761 = v335;
          v766 = v336;
          v760 = v802;
          if ( v214 < 0 )
            goto LABEL_242;
          v214 = RtlUIntAdd(0, 4, (int *)&dwBytes);
          v760 = v802;
          v761 = v278;
          v766 = v334;
          v801 = v762;
          if ( v214 < 0 )
            goto LABEL_242;
          if ( (unsigned int)(v803 - dwBytes) < 4 )
          {
            v801 = v762;
LABEL_423:
            v760 = v802;
            goto LABEL_424;
          }
          v752 = *(_DWORD *)j;
          v214 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
          v761 = v337;
          v801 = v762;
          v760 = v802;
          v766 = v338;
          if ( v214 < 0 )
            goto LABEL_242;
          v214 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
          v761 = v278;
          v801 = v762;
          v760 = v802;
          v766 = v334;
          if ( v214 < 0 )
            goto LABEL_242;
          if ( (int)v803 - (int)dwBytes < v752 )
            goto LABEL_422;
          v214 = RtlUIntAdd(dwBytes, v752, (int *)&dwBytes);
          v761 = v278;
          v200 = v339;
          v801 = v762;
          v760 = v802;
          v766 = v334;
          if ( v214 < 0 )
            goto LABEL_242;
          if ( (unsigned __int64)v278 + (unsigned int)v803 < v752 + j
            || (unsigned __int64)v278 + (unsigned int)v803 - j - v752 >= 8 )
          {
LABEL_422:
            v200 = v339;
            v801 = v762;
            goto LABEL_423;
          }
          v214 = 0;
          v801 = v762;
          v200 = v339;
          v760 = v802;
          v757 = 0LL;
          Src = 0LL;
          Size = 0LL;
          v803 = 0LL;
          LODWORD(v754) = 0;
          v761 = v278;
          v766 = v334;
          if ( !j )
            goto LABEL_411;
          v759 = (void *)j;
          v214 = RtlULongLongAdd(j, v752, (__int64 *)&Src);
          v761 = v340;
          v766 = v341;
          v801 = v762;
          v760 = v802;
          if ( v214 >= 0 )
          {
            v761 = v340;
            v342 = 4LL;
            v343 = (unsigned __int64)v759;
            v766 = v341;
            v344 = Src;
            v801 = v762;
            v760 = v802;
            while ( v343 < (unsigned __int64)v344 )
            {
              v214 = RtlULongLongAdd(v343, v342, (__int64 *)&Size);
              if ( v214 < 0 )
                goto LABEL_419;
              if ( Size > v346 )
                goto LABEL_409;
              v348 = *v345;
              LODWORD(v759) = 0;
              v214 = RtlUIntAdd(v347, v348, (int *)&v759);
              if ( v214 < 0 )
                goto LABEL_242;
              v214 = RtlULongLongAdd(v349, (unsigned int)v759, (__int64 *)&v803);
              if ( v214 < 0 )
                goto LABEL_419;
              v343 = v803;
              if ( v803 > (unsigned __int64)v344 )
                goto LABEL_409;
              LODWORD(v754) = v754 + 1;
            }
            if ( (void *)v343 != v344 )
            {
LABEL_409:
              v214 = -1073741811;
              goto LABEL_242;
            }
LABEL_411:
            v350 = v752;
            if ( v752 )
            {
              v351 = GetProcessHeap();
              v757 = HeapAlloc(v351, 8u, v752);
              v352 = v757;
              if ( !v757 )
              {
                v214 = -1073741801;
                goto LABEL_419;
              }
              v350 = v752;
              v214 = 0;
            }
            else
            {
              v352 = 0LL;
            }
            if ( j )
              memcpy_0(v352, (const void *)j, v350);
            v779[1] = v757;
            v779[0] = (LPVOID)__PAIR64__(v752, v754);
LABEL_419:
            if ( v214 < 0 || (_DWORD)v768 == LODWORD(v779[0]) )
              goto LABEL_242;
            goto LABEL_425;
          }
LABEL_242:
          v4 = v214 | 0x10000000;
LABEL_357:
          v751 = v4;
          goto LABEL_428;
        }
        Src = v263[1];
        if ( Src )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, Src);
          v263 = (void **)j;
          *(_QWORD *)(j + 8) = 0LL;
        }
        Src = v263[3];
        if ( Src )
        {
          v272 = GetProcessHeap();
          HeapFree(v272, 0, Src);
          v263 = (void **)j;
          *(_QWORD *)(j + 24) = 0LL;
        }
        Src = v263[5];
        if ( Src )
        {
          v273 = GetProcessHeap();
          HeapFree(v273, 0, Src);
          *(_QWORD *)(j + 40) = 0LL;
        }
        v274 = GetProcessHeap();
        HeapFree(v274, 0, (LPVOID)j);
        v766 = 0LL;
LABEL_353:
        v264 = 0LL;
        goto LABEL_354;
      }
      v181 = 0LL;
LABEL_203:
      v102 = v181;
      j = 0LL;
      goto LABEL_204;
    }
  }
  v4 = -805306367;
  v200 = 0LL;
  v751 = -805306367;
LABEL_429:
  v353 = GetProcessHeap();
  HeapFree(v353, 0, v801);
LABEL_430:
  if ( v200 )
  {
    Src = (void *)v200[1];
    if ( Src )
    {
      v354 = GetProcessHeap();
      HeapFree(v354, 0, Src);
      v200[1] = 0LL;
    }
    Src = (void *)v200[3];
    if ( Src )
    {
      v355 = GetProcessHeap();
      HeapFree(v355, 0, Src);
      v200[3] = 0LL;
    }
    Src = (void *)v200[5];
    if ( Src )
    {
      v356 = GetProcessHeap();
      HeapFree(v356, 0, Src);
      v200[5] = 0LL;
    }
    v357 = GetProcessHeap();
    HeapFree(v357, 0, v200);
  }
  v358 = v760;
  if ( v760 )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
  }
  v360 = (void *)pcchLength;
  if ( pcchLength )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
  }
  v362 = v766;
  if ( v766 )
  {
    pcchLength = *((_QWORD *)v766 + 1);
    if ( pcchLength )
    {
      v363 = GetProcessHeap();
      HeapFree(v363, 0, (LPVOID)pcchLength);
      v362[1] = 0LL;
    }
    pcchLength = v362[3];
    if ( pcchLength )
    {
      v364 = GetProcessHeap();
      HeapFree(v364, 0, (LPVOID)pcchLength);
      v362[3] = 0LL;
    }
    pcchLength = v362[5];
    if ( pcchLength )
    {
      v365 = GetProcessHeap();
      HeapFree(v365, 0, (LPVOID)pcchLength);
      v362[5] = 0LL;
    }
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v362);
  }
  v367 = v761;
  if ( v761 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
  }
  if ( v4 >= 0 )
  {
    if ( !LODWORD(v779[0]) )
      goto LABEL_454;
    if ( !v779[1] )
      goto LABEL_48;
    pcchLength = (size_t)v779[1];
    v751 = RtlULongLongAdd((unsigned __int64)v779[1], 4LL, (__int64 *)&pcchLength);
    v4 = v751;
    if ( v751 >= 0 )
    {
      v371 = (int *)pcchLength;
      if ( !v369 )
        v371 = 0LL;
      if ( v369 != (_DWORD)v370 )
        goto LABEL_29;
      v4 = *v371;
      v751 = v4;
      if ( v4 == -805306333 )
      {
        LODWORD(v754) = -2147024774;
      }
      else
      {
        LODWORD(v754) = v4;
        if ( v4 != -2147024774 )
        {
          LODWORD(v754) = v4;
          if ( v4 < 0 )
            goto LABEL_50;
        }
      }
      if ( LODWORD(v779[0]) != 6 )
        goto LABEL_454;
      if ( !v779[1] )
        goto LABEL_48;
      v372 = v779[1];
      v373 = 0;
      j = (size_t)v779[1];
      v374 = v370;
      while ( !v373 )
      {
        v751 = RtlULongLongAdd((unsigned __int64)v372, v374, (__int64 *)&j);
        v4 = v751;
        if ( v751 < 0 )
          goto LABEL_50;
        v751 = RtlULongLongAdd(j, v375, (__int64 *)&j);
        v4 = v751;
        if ( v751 < 0 )
          goto LABEL_50;
        v372 = (LPVOID)j;
        v373 = v376 + 1;
      }
      v751 = RtlULongLongAdd((unsigned __int64)v372, v374, (__int64 *)&j);
      v4 = v751;
      if ( v751 >= 0 )
      {
        v379 = (size_t *)j;
        if ( !v377 )
          v379 = 0LL;
        if ( v377 != 8 )
          goto LABEL_29;
        pcchLength = *v379;
        if ( v779[1] )
        {
          v380 = v779[1];
          v381 = 0;
          j = (size_t)v779[1];
          while ( v381 < 2 )
          {
            v751 = RtlULongLongAdd((unsigned __int64)v380, v378, (__int64 *)&j);
            v4 = v751;
            if ( v751 < 0 )
              goto LABEL_50;
            v751 = RtlULongLongAdd(j, v382, (__int64 *)&j);
            v4 = v751;
            if ( v751 < 0 )
              goto LABEL_50;
            v380 = (LPVOID)j;
            v381 = v383 + 1;
          }
          v751 = RtlULongLongAdd((unsigned __int64)v380, v378, (__int64 *)&j);
          v4 = v751;
          if ( v751 < 0 )
            goto LABEL_50;
          v386 = (_DWORD *)j;
          if ( !v384 )
            v386 = 0LL;
          if ( v384 != (_DWORD)v385 )
            goto LABEL_29;
          LODWORD(v768) = *v386;
          if ( v779[1] )
          {
            v387 = v779[1];
            v388 = 0;
            j = (size_t)v779[1];
            while ( v388 < 3 )
            {
              v751 = RtlULongLongAdd((unsigned __int64)v387, v385, (__int64 *)&j);
              v4 = v751;
              if ( v751 < 0 )
                goto LABEL_50;
              v751 = RtlULongLongAdd(j, v389, (__int64 *)&j);
              v4 = v751;
              if ( v751 < 0 )
                goto LABEL_50;
              v387 = (LPVOID)j;
              v388 = v390 + 1;
            }
            v751 = RtlULongLongAdd((unsigned __int64)v387, 4LL, (__int64 *)&j);
            v4 = v751;
            if ( v751 < 0 )
              goto LABEL_50;
            v393 = (void *)j;
            if ( !v392 )
              v393 = 0LL;
            Src = v393;
            if ( !v779[1] )
              goto LABEL_48;
            v394 = v779[1];
            v395 = 0;
            j = (size_t)v779[1];
            while ( v395 < (unsigned int)v391 )
            {
              v751 = RtlULongLongAdd((unsigned __int64)v394, 4LL, (__int64 *)&j);
              v4 = v751;
              if ( v751 < 0 )
                goto LABEL_50;
              v751 = RtlULongLongAdd(j, v396, (__int64 *)&j);
              v4 = v751;
              if ( v751 < 0 )
                goto LABEL_50;
              v394 = (LPVOID)j;
              v395 = v397 + 1;
              v391 = 4LL;
            }
            v751 = RtlULongLongAdd((unsigned __int64)v394, v391, (__int64 *)&j);
            v4 = v751;
            if ( v751 < 0 )
              goto LABEL_50;
            v400 = (_DWORD *)j;
            if ( !v398 )
              v400 = 0LL;
            if ( v398 != v399 )
              goto LABEL_29;
            LODWORD(v803) = *v400;
            if ( v779[1] )
            {
              v401 = v779[1];
              v402 = 0;
              j = (size_t)v779[1];
              while ( v402 < 5 )
              {
                v751 = RtlULongLongAdd((unsigned __int64)v401, 4LL, (__int64 *)&j);
                v4 = v751;
                if ( v751 < 0 )
                  goto LABEL_50;
                v751 = RtlULongLongAdd(j, v403, (__int64 *)&j);
                v4 = v751;
                if ( v751 < 0 )
                  goto LABEL_50;
                v401 = (LPVOID)j;
                v402 = v404 + 1;
              }
              v405 = RtlULongLongAdd((unsigned __int64)v401, 4LL, (__int64 *)&j);
              v751 = v405;
              v4 = v405;
              if ( v405 < 0 )
              {
                v751 = v405;
              }
              else
              {
                v408 = (int *)j;
                if ( !v406 )
                  v408 = 0LL;
                if ( v406 != 4 )
                  goto LABEL_29;
                if ( v758 != pcchLength )
                {
LABEL_454:
                  v4 = -1073425151;
                  goto LABEL_49;
                }
                v789 = *v408;
                v788 = (int)v768;
                if ( (unsigned int)v803 > 4 || (unsigned int)v407 > 4 )
                {
                  v4 = -2147024774;
                  goto LABEL_49;
                }
                memcpy_0(v793, Src, v407);
                if ( (_DWORD)v754 )
                {
                  v4 = v754;
                  v751 = v754;
                }
              }
              goto LABEL_50;
            }
          }
        }
LABEL_48:
        v4 = -1073741811;
        goto LABEL_49;
      }
    }
  }
LABEL_50:
  lpMem[0] = 0LL;
  v41 = lpMem[1];
  if ( lpMem[1] )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v41);
    lpMem[1] = 0LL;
  }
  v779[0] = 0LL;
  v43 = v779[1];
  if ( v779[1] )
  {
    v44 = GetProcessHeap();
    HeapFree(v44, 0, v43);
    v779[1] = 0LL;
  }
  if ( v8 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v8);
  }
  if ( v5 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v5);
  }
  if ( v4 >= 0 )
  {
    if ( !v789 )
    {
LABEL_545:
      v1 = v788;
      v2 = v804;
      v792 = (int *)v793;
      v780 = 0LL;
      goto LABEL_902;
    }
    *(_OWORD *)v774 = 0LL;
    v47 = 0LL;
    *(_OWORD *)v791 = 0LL;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, 0xA0uLL);
    if ( !v49 )
    {
      v49 = 0LL;
      LODWORD(v759) = 0;
      goto LABEL_537;
    }
    LODWORD(v759) = 160;
    *v49 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v49[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v49[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v49[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v49[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v49[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v49[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v49[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v49[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v49[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v409 = GetProcessHeap();
    v410 = HeapAlloc(v409, 8u, 8uLL);
    v47 = v410;
    if ( !v410 )
    {
      v47 = 0LL;
      LODWORD(v754) = 0;
      goto LABEL_537;
    }
    *v410 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v754) = 8;
    Size = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v757) = 0;
    v411 = RtlUIntAdd(4u, 4, (int *)&v757);
    if ( v411 < 0 )
      goto LABEL_537;
    if ( (int)RtlUIntAdd(0, (int)v757, (int *)&dwBytes) < 0 )
      goto LABEL_537;
    LODWORD(v757) = 0;
    if ( (int)RtlUIntAdd(v412, 160, (int *)&v757) < 0 )
      goto LABEL_537;
    v413 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
    if ( (v416 | v413) < 0 )
      goto LABEL_537;
    LODWORD(v757) = 0;
    if ( (int)RtlUIntAdd(v415, v414, (int *)&v757) < 0 )
      goto LABEL_537;
    v417 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
    if ( (v419 | v417) < 0 )
      goto LABEL_537;
    LODWORD(v757) = 0;
    if ( (int)RtlUIntAdd(v418, v418 + 4, (int *)&v757) < 0 )
      goto LABEL_537;
    v420 = RtlUIntAdd(dwBytes, (int)v757, (int *)&dwBytes);
    if ( (v421 | v420) < 0 )
      goto LABEL_537;
    HIDWORD(v774[0]) = dwBytes;
    v422 = dwBytes;
    v423 = GetProcessHeap();
    v424 = HeapAlloc(v423, 8u, v422);
    if ( !v424 )
      goto LABEL_537;
    v774[1] = (size_t)v424;
    LODWORD(v781) = 0;
    v780 = 0LL;
    LODWORD(v774[0]) = 0;
    v425 = v754;
    Src = v424;
    v762 = v47;
    v765 = v49;
    if ( (int)RtlULongLongAdd((unsigned __int64)v424, 4LL, (__int64 *)&v781) < 0 )
      goto LABEL_537;
    if ( (unsigned __int64)(v427 + 2) > v774[1] + HIDWORD(v774[0]) )
      goto LABEL_537;
    v429 = v781;
    *v427 = v428;
    *v429 = v428;
    v430 = ++LODWORD(v774[0]);
    LODWORD(v770) = 0;
    pcchLength = 0LL;
    if ( !v426 )
      goto LABEL_537;
    if ( v774[1] )
    {
      v438 = (int *)v774[1];
      v439 = 0;
      v758 = v774[1];
      while ( 1 )
      {
        LODWORD(v759) = v439;
        if ( v439 >= v430 )
          break;
        v440 = *v438;
        LODWORD(v754) = 0;
        if ( (int)RtlUIntAdd(4u, v440, (int *)&v754) < 0
          || (int)RtlULongLongAdd(v441, (unsigned int)v754, (__int64 *)&v758) < 0 )
        {
          goto LABEL_537;
        }
        v438 = (int *)v758;
        v439 = (_DWORD)v759 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v438, 4LL, (__int64 *)&v770) < 0
        || (unsigned __int64)v443 + v442 + 4 > v774[1] + HIDWORD(v774[0]) )
      {
        goto LABEL_537;
      }
      *v443 = v442;
      memcpy_0(v770, v49, v442);
      v437 = 4;
    }
    else
    {
      LODWORD(v754) = 0;
      if ( (int)RtlUIntAdd(v428, v426, (int *)&v754) < 0 || (int)RtlUIntAdd(HIDWORD(v774[0]), v754, (int *)v774 + 1) < 0 )
        goto LABEL_537;
    }
    v444 = LODWORD(v774[0]) + 1;
    LODWORD(v770) = 0;
    ++LODWORD(v774[0]);
    pcchLength = 0LL;
    if ( v47 )
    {
      if ( !v425 )
        goto LABEL_537;
    }
    else if ( v425 )
    {
      goto LABEL_537;
    }
    if ( v774[1] )
    {
      v446 = (int *)v774[1];
      v447 = 0;
      v758 = v774[1];
      while ( v447 < v444 )
      {
        v448 = *v446;
        LODWORD(v754) = 0;
        if ( (int)RtlUIntAdd(4u, v448, (int *)&v754) < 0
          || (int)RtlULongLongAdd(v449, (unsigned int)v754, (__int64 *)&v758) < 0 )
        {
          goto LABEL_537;
        }
        v446 = (int *)v758;
        v447 = v450 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v446, 4LL, (__int64 *)&v770) < 0
        || (unsigned __int64)v451 + v425 + 4 > v774[1] + HIDWORD(v774[0]) )
      {
        goto LABEL_537;
      }
      *v451 = v425;
      if ( v47 )
      {
        memcpy_0(v770, v47, v425);
        v445 = 4;
      }
    }
    else
    {
      LODWORD(v754) = 0;
      if ( (int)RtlUIntAdd(v437, v425, (int *)&v754) < 0 || (int)RtlUIntAdd(HIDWORD(v774[0]), v754, (int *)v774 + 1) < 0 )
        goto LABEL_537;
    }
    v452 = LODWORD(v774[0]) + 1;
    LODWORD(v770) = 0;
    ++LODWORD(v774[0]);
    pcchLength = 0LL;
    if ( v774[1] )
    {
      v454 = (int *)v774[1];
      v455 = 0;
      v758 = v774[1];
      while ( v455 < v452 )
      {
        v456 = *v454;
        LODWORD(v754) = 0;
        if ( (int)RtlUIntAdd(4u, v456, (int *)&v754) < 0
          || (int)RtlULongLongAdd(v457, (unsigned int)v754, (__int64 *)&v758) < 0 )
        {
          goto LABEL_537;
        }
        v454 = (int *)v758;
        v455 = v458 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&v770) < 0
        || (unsigned __int64)(v459 + 3) > v774[1] + HIDWORD(v774[0]) )
      {
        goto LABEL_537;
      }
      v460 = v770;
      v461 = Size;
      *v459 = 8;
      *v460 = v461;
    }
    else
    {
      LODWORD(v754) = 0;
      if ( (int)RtlUIntAdd(v445, 8, (int *)&v754) < 0 || (int)RtlUIntAdd(HIDWORD(v774[0]), v754, (int *)v774 + 1) < 0 )
        goto LABEL_537;
    }
    ++LODWORD(v774[0]);
    LODWORD(v754) = 0;
    if ( (int)RtlUIntAdd(v453, v453, (int *)&v754) < 0
      || (LODWORD(v759) = v754, LODWORD(v754) = 0, (int)RtlUIntAdd(v462, 8, (int *)&v754) < 0)
      || (int)RtlUIntAdd(v463, v754, (int *)&v759) < 0 )
    {
LABEL_537:
      v774[0] = 0LL;
      v431 = (void *)v774[1];
      if ( v774[1] )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v431);
        v774[1] = 0LL;
      }
      v791[0] = 0LL;
      v433 = v791[1];
      if ( v791[1] )
      {
        v434 = GetProcessHeap();
        HeapFree(v434, 0, v433);
        v791[1] = 0LL;
      }
      if ( v49 )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v49);
      }
      if ( v47 )
      {
        v436 = GetProcessHeap();
        HeapFree(v436, 0, v47);
      }
      goto LABEL_545;
    }
    v771 = (unsigned int)v759;
    LODWORD(v759) = 0;
    v800 = 0LL;
    v801 = 0LL;
    v760 = 0LL;
    LODWORD(v757) = 0;
    Size = 0LL;
    LODWORD(v754) = 0;
    v766 = 0LL;
    v802 = 0LL;
    pcchLength = __rdtsc();
    v778 = 8;
    v464 = RtlUIntAdd(8u, SHIDWORD(v774[0]), (int *)&v778);
    if ( v464 < 0 )
    {
LABEL_601:
      v477 = v464 | 0x10000000;
      if ( v477 < 0 )
      {
LABEL_682:
        v576 = v800;
        goto LABEL_683;
      }
      v478 = (unsigned __int8 *)v800;
      v761 = 0LL;
      if ( v800 )
      {
        if ( !v465 || (v780 = v465 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v780)) == 0LL) )
        {
          v576 = v800;
          v477 = -805306367;
          goto LABEL_684;
        }
        v479 = 0LL;
        LOBYTE(v756) = 0;
        if ( (_DWORD)v759 )
        {
          v480 = 0;
          do
            v480 ^= v478[v479++];
          while ( v479 < (unsigned int)v759 );
          LOBYTE(v756) = v480;
        }
        v481 = (SIZE_T)Src;
        v801 = (LPVOID)0xC81ECB17B1B54A58LL;
        v482 = -1;
        j = (size_t)Src;
        LODWORD(dwBytes) = 0;
        v483 = v478;
        v484 = 0;
        v485 = (unsigned __int8)v759 & 7;
        if ( ((unsigned __int8)v759 & 7) != 0 )
        {
          LODWORD(dwBytes) = 0;
          v486 = 0;
          v487 = v773;
          do
          {
            v488 = *v483++;
            if ( v484 >= 4 )
            {
              v489 = (v488 << v487) | dwBytes;
              LODWORD(dwBytes) = v489;
            }
            else
            {
              v489 = dwBytes;
              v486 |= v488 << (v487 - 32);
            }
            ++v484;
            v487 -= 8;
          }
          while ( (int)v484 < v485 );
          v490 = j;
          v484 = v486 ^ 0xB17A307A;
          v491 = v489 ^ 0x42F6B18D;
          v492 = v486 ^ 0xB17A307A;
          v493 = v489 ^ 0x42F6B18D;
          do
          {
            LODWORD(dwBytes) = v489;
            v758 = v490 + 1;
            if ( v0 >= 4 )
            {
              v493 = (v493 << 8) | HIBYTE(v493);
              v494 = v493;
            }
            else
            {
              v492 = (v492 << 8) | HIBYTE(v492);
              v494 = v492;
            }
            ++v0;
            *(_BYTE *)j = v494;
            v490 = v758;
            v489 = dwBytes;
            j = v758;
          }
          while ( v0 < v485 );
          v800 = v478;
          v481 = v758;
          v765 = v49;
          v762 = v47;
          j = v758;
          v0 = 0;
          if ( (unsigned int)v485 > 4 )
          {
            v482 = v491 >> (8 * (8 - v485)) << (8 * (8 - v485));
            v481 = v758;
LABEL_622:
            v495 = v486;
            goto LABEL_623;
          }
          v482 = 0;
          if ( (unsigned int)v485 >= 4 )
            goto LABEL_622;
          v495 = v486;
          v484 = v484 >> (8 * (4 - v485)) << (8 * (4 - v485));
          v481 = j;
        }
        else
        {
          v495 = 0;
        }
LABEL_623:
        v758 = (unsigned __int64)(unsigned int)v759 >> 3;
        if ( v758 )
        {
          v496 = dwBytes;
          v497 = v758;
          v498 = WORD2(v801);
          LODWORD(v803) = 19032;
          v752 = WORD1(v801);
          v499 = HIDWORD(v801) ^ 0xB1B54A58;
          pcchLength = v481 + 7;
          v500 = v483 + 2;
          do
          {
            v501 = v500[1] | ((*v500 | ((*(v500 - 1) | (*(v500 - 2) << 8)) << 8)) << 8);
            v502 = v500[5] | ((v500[4] | ((v500[3] | (v500[2] << 8)) << 8)) << 8);
            v758 = (SIZE_T)(v500 + 8);
            v503 = v502 ^ v482;
            v504 = v501 ^ HIDWORD(v801) ^ (v503 - 19032) ^ v484;
            v505 = (__ROR4__(v504, 7) + WORD1(v801) * __ROR4__(v504 ^ HIDWORD(v801), 15)) ^ v503;
            v506 = (v498 * __ROR4__(v505 - 1313519016, 9) - __ROR4__(v505, 10)) ^ v504;
            v507 = (__ROR4__(v506, 27) + HIWORD(v801) * __ROR4__(v506 ^ v498, 28)) ^ v505;
            v508 = (HIDWORD(v801) - (v507 ^ 0xB1B54A58)) ^ v506;
            v509 = (WORD1(v801) * (v508 - 19032) - (v508 >> 6)) ^ v507;
            v510 = (19032 * (v498 ^ __ROR4__(v509, 15))) ^ v508;
            v511 = (v498 * (HIWORD(v801) + __ROR4__(~v510, 3))) ^ v509;
            v512 = (v511 - HIDWORD(v801) - 19032) ^ v510;
            v513 = (v752 * (v512 ^ HIWORD(v801))) ^ __ROR4__(v512, 10) ^ v511;
            v514 = __ROR4__(v513, 3) ^ (v498 * __ROR4__(v513 ^ 0x4A58, 26)) ^ v512;
            v515 = (19032 * (__ROR4__(v514, 15) - HIWORD(v801))) ^ v513;
            v516 = (v515 >> 15) ^ (19032 * ((8 * (v515 - v498)) | ((v515 - v498) >> 29))) ^ (v515 >> 1) ^ (19032 * (v515 ^ HIWORD(v801))) ^ v514;
            v517 = (WORD1(v801) * (v516 - v498) - (v516 >> 13)) ^ v515;
            v518 = __ROR4__(v517, 11) ^ (v498 * __ROR4__(-1313519016 - v517, 9)) ^ v516;
            v519 = (v518 - HIWORD(v801) + 1313519016) ^ v517;
            v520 = (19032 * (v519 ^ WORD1(v801)) - __ROR4__(v519, 7)) ^ v518;
            v521 = (WORD1(v801) * __ROR4__(v520 ^ HIWORD(v801), 28) - __ROR4__(v520, 16)) ^ v519;
            v522 = (__ROR4__(v521, 4) + v498 * __ROR4__(-1313519016 - v521, 10)) ^ v520;
            v523 = __ROR4__(v522, 9) ^ (HIWORD(v801) * __ROR4__(v522 + 1313519016, 4)) ^ v521;
            v524 = (19032 * __ROR4__(v523 ^ HIDWORD(v801), 24) - __ROR4__(v523, 30)) ^ v522;
            v525 = (WORD1(v801) * __ROR4__(HIDWORD(v801) - v524, 11) - __ROR4__(v524, 12)) ^ v523;
            v526 = (v525 >> 8) ^ (v498 * (v525 ^ WORD1(v801))) ^ v524;
            v527 = v526 ^ v499;
            v484 = v495 ^ v526;
            v528 = v496 ^ v527 ^ v525;
            v529 = (_BYTE *)pcchLength;
            pcchLength += 8LL;
            v495 = v501;
            LODWORD(v768) = v528;
            *(v529 - 4) = v484;
            *v529 = v528;
            *(v529 - 5) = BYTE1(v484);
            v530 = (v528 >> 8) | (v528 << 24);
            *(v529 - 1) = BYTE1(v528);
            v500 = (unsigned __int8 *)v758;
            *(v529 - 6) = (unsigned __int16)(v484 >> 8) >> 8;
            *(v529 - 2) = (unsigned __int16)(v528 >> 8) >> 8;
            *(v529 - 7) = __ROR4__((((v484 >> 8) | (v484 << 24)) >> 8) | (((v484 >> 8) | (v484 << 24)) << 24), 8);
            v482 = (int)v768;
            *(v529 - 3) = __ROR4__((v530 >> 8) | (v530 << 24), 8);
            v496 = v502;
            --v497;
          }
          while ( v497 );
          v4 = v751;
          v47 = v762;
          v0 = 0;
          v49 = v765;
        }
        *(_QWORD *)((char *)Src + (unsigned int)v759) = (unsigned __int8)v756;
        v531 = GetProcessHeap();
        v532 = HeapAlloc(v531, 8u, 0x30uLL);
        pcchLength = (size_t)v532;
        v533 = 0LL;
        if ( v532 )
          v533 = v532;
        j = (size_t)v533;
        v758 = 0LL;
        v534 = v532 == 0LL ? 0xC0000017 : 0;
        if ( pcchLength )
        {
          v535 = v780;
          *(_DWORD *)v533 = v780;
          v536 = GetProcessHeap();
          v537 = HeapAlloc(v536, 8u, v535);
          if ( !v537 )
            goto LABEL_632;
          v533[1] = v537;
          memcpy_0(v537, Src, v535);
          v538 = v800;
          v780 = (SIZE_T)v800;
          v533 = (_QWORD *)j;
          *(_DWORD *)(j + 16) = 160;
          v539 = GetProcessHeap();
          v540 = HeapAlloc(v539, 8u, 0xA0uLL);
          if ( v540 )
          {
            v533[3] = v540;
            v800 = v538;
            *v540 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v540[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v540[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v540[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v540[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v540[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v540[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v540[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v540[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v540[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            *((_DWORD *)v533 + 8) = 8;
            v547 = GetProcessHeap();
            v548 = HeapAlloc(v547, 8u, 8uLL);
            if ( v548 )
            {
              v533[5] = v548;
              v534 = 0;
              *v548 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v545 = (int *)v533;
              goto LABEL_643;
            }
            v534 = -1073741801;
            v800 = (LPVOID)v780;
          }
          else
          {
LABEL_632:
            v534 = -1073741801;
          }
        }
        if ( v533 )
        {
          v758 = v533[1];
          if ( v758 )
          {
            v541 = GetProcessHeap();
            HeapFree(v541, 0, (LPVOID)v758);
            v533[1] = 0LL;
          }
          v758 = v533[3];
          if ( v758 )
          {
            v542 = GetProcessHeap();
            HeapFree(v542, 0, (LPVOID)v758);
            v533[3] = 0LL;
          }
          v758 = v533[5];
          if ( v758 )
          {
            v543 = GetProcessHeap();
            HeapFree(v543, 0, (LPVOID)v758);
            v533[5] = 0LL;
          }
          v544 = GetProcessHeap();
          HeapFree(v544, 0, v533);
        }
        if ( v534 < 0 )
        {
          v546 = 0LL;
LABEL_651:
          v765 = v49;
          v762 = v47;
          v801 = v546;
          v549 = GetProcessHeap();
          HeapFree(v549, 0, Src);
          v550 = v761;
          if ( v761 )
          {
            v758 = *((_QWORD *)v761 + 1);
            if ( v758 )
            {
              v551 = GetProcessHeap();
              HeapFree(v551, 0, (LPVOID)v758);
              v550 = v761;
              *((_QWORD *)v761 + 1) = 0LL;
            }
            v758 = v550[3];
            if ( v758 )
            {
              v552 = GetProcessHeap();
              HeapFree(v552, 0, (LPVOID)v758);
              v550 = v761;
              *((_QWORD *)v761 + 3) = 0LL;
            }
            v758 = v550[5];
            if ( v758 )
            {
              v553 = GetProcessHeap();
              HeapFree(v553, 0, (LPVOID)v758);
              *((_QWORD *)v761 + 5) = 0LL;
            }
            v554 = GetProcessHeap();
            HeapFree(v554, 0, v761);
            v555 = v800;
            v801 = v546;
            v762 = v47;
            v765 = v49;
          }
          else
          {
            v555 = v800;
          }
          v477 = v534 | 0x10000000;
          Src = v555;
          v768 = v546;
          if ( v477 < 0 )
            goto LABEL_682;
          v556 = *v546;
          v785 = 0;
          LODWORD(dwBytes) = 4;
          v557 = RtlUIntAdd(4u, v556, (int *)&dwBytes);
          if ( v557 >= 0 )
          {
            v557 = RtlUIntAdd(dwBytes, v558, (int *)&dwBytes);
            if ( v557 >= 0 )
            {
              v557 = RtlUIntAdd(dwBytes, v546[4], (int *)&dwBytes);
              if ( v557 >= 0 )
              {
                v557 = RtlUIntAdd(dwBytes, v559, (int *)&dwBytes);
                if ( v557 >= 0 )
                {
                  v557 = RtlUIntAdd(dwBytes, v546[8], (int *)&dwBytes);
                  if ( v557 >= 0 )
                  {
                    v785 = dwBytes;
                    v560 = dwBytes;
                    v561 = GetProcessHeap();
                    v562 = HeapAlloc(v561, 8u, v560);
                    pcchLength = (size_t)v562;
                    if ( !v562 )
                    {
                      v477 = -805306345;
                      goto LABEL_682;
                    }
                    v563 = (const void **)v801;
                    v761 = v562;
                    *v562 = *(_DWORD *)v801;
                    v564 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&v761);
                    j = v565;
                    v557 = v564;
                    if ( v564 < 0 )
                      goto LABEL_676;
                    memcpy_0(v761, v563[1], *(unsigned int *)v563);
                    v557 = RtlULongLongAdd((unsigned __int64)v761, *(unsigned int *)v563, (__int64 *)&v761);
                    v565 = pcchLength;
                    j = pcchLength;
                    if ( v557 < 0 )
                      goto LABEL_676;
                    v566 = v761;
                    *(_DWORD *)v761 = *((_DWORD *)v563 + 4);
                    v567 = RtlULongLongAdd((unsigned __int64)v566, 4LL, (__int64 *)&v761);
                    v565 = v568;
                    v557 = v567;
                    j = v568;
                    if ( v567 < 0 )
                      goto LABEL_676;
                    memcpy_0(v761, v563[3], *((unsigned int *)v563 + 4));
                    v557 = RtlULongLongAdd((unsigned __int64)v761, *((unsigned int *)v563 + 4), (__int64 *)&v761);
                    v565 = pcchLength;
                    j = pcchLength;
                    if ( v557 < 0 )
                      goto LABEL_676;
                    v569 = v761;
                    *(_DWORD *)v761 = *((_DWORD *)v563 + 8);
                    v570 = RtlULongLongAdd((unsigned __int64)v569, 4LL, (__int64 *)&v761);
                    v565 = v571;
                    v557 = v570;
                    j = v571;
                    if ( v570 < 0
                      || (memcpy_0(v761, v563[5], *((unsigned int *)v563 + 8)),
                          v557 = RtlULongLongAdd((unsigned __int64)v761, *((unsigned int *)v563 + 8), (__int64 *)&v761),
                          j = pcchLength,
                          v565 = pcchLength,
                          v557 < 0) )
                    {
LABEL_676:
                      if ( v565 )
                      {
                        v572 = GetProcessHeap();
                        HeapFree(v572, 0, (LPVOID)j);
                      }
                    }
                    else
                    {
                      v760 = (LPVOID)pcchLength;
                      LODWORD(v757) = v785;
                    }
                  }
                }
              }
            }
          }
          v477 = v557 | 0x10000000;
          if ( v477 < 0 )
            goto LABEL_682;
          v783 = 8;
          v573 = RtlUIntAdd(8u, v771, (int *)&v783);
          v477 = v573 | 0x10000000;
          if ( v573 < 0 )
            goto LABEL_682;
          v575 = (v783 + 7) & 0xFFFFFFF8;
          if ( v575 < v783 )
          {
            v477 = -1073741675;
            goto LABEL_682;
          }
          v606 = v768;
          v801 = v768;
          v786 = (v783 + 7) & 0xFFFFFFF8;
          v760 = v574;
          v477 = RtlUIntAdd(v575, 8, (int *)&v786);
          if ( v477 < 0 )
            goto LABEL_727;
          v609 = v608;
          v801 = v606;
          v760 = v607;
          if ( !v774[1] || (v801 = v606, v760 = v607, LODWORD(v774[0]) <= 1) )
          {
            v477 = -1073741811;
LABEL_727:
            v576 = v608;
            goto LABEL_683;
          }
          v610 = (unsigned int *)v774[1];
          v611 = 0;
          j = v774[1];
          v762 = v47;
          v765 = v49;
          v800 = v609;
          while ( !v611 )
          {
            v612 = *v610;
            v477 = RtlULongLongAdd((unsigned __int64)v610, 4LL, (__int64 *)&j);
            if ( v477 < 0 )
              goto LABEL_682;
            v477 = RtlULongLongAdd(j, v612, (__int64 *)&j);
            if ( v477 < 0 )
              goto LABEL_682;
            v610 = (unsigned int *)j;
            v611 = v613 + 1;
          }
          v771 = *v610;
          v477 = RtlULongLongAdd((unsigned __int64)v610, 4LL, (__int64 *)&j);
          if ( v477 < 0 )
            goto LABEL_682;
          v760 = v614;
          if ( !v774[1] || (v760 = v614, LODWORD(v774[0]) <= 2) )
          {
            v477 = -1073741811;
            goto LABEL_682;
          }
          v615 = (unsigned int *)v774[1];
          v616 = 0;
          j = v774[1];
          while ( v616 < 2 )
          {
            v617 = *v615;
            v477 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&j);
            if ( v477 < 0 )
              goto LABEL_682;
            v477 = RtlULongLongAdd(j, v617, (__int64 *)&j);
            if ( v477 < 0 )
              goto LABEL_682;
            v615 = (unsigned int *)j;
            v616 = v618 + 1;
          }
          v477 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&j);
          if ( v477 < 0 )
            goto LABEL_682;
          v760 = v619;
          LODWORD(dwBytes) = 4;
          v477 = RtlUIntAdd(4u, v786, (int *)&dwBytes);
          if ( v477 < 0 )
            goto LABEL_682;
          v477 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
          if ( v477 < 0 )
            goto LABEL_682;
          v477 = RtlUIntAdd(dwBytes, v771, (int *)&dwBytes);
          if ( v477 < 0 )
            goto LABEL_682;
          v477 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
          if ( v477 < 0 )
            goto LABEL_682;
          v477 = RtlUIntAdd(dwBytes, v620, (int *)&dwBytes);
          if ( v477 < 0 )
            goto LABEL_682;
          v760 = v621;
          if ( (unsigned int)dwBytes > 0x400000 )
          {
            v477 = -2147418113;
            goto LABEL_682;
          }
          LODWORD(v754) = dwBytes;
          v622 = dwBytes;
          v623 = GetProcessHeap();
          v624 = HeapAlloc(v623, 8u, v622);
          v625 = 0LL;
          if ( v624 )
            v625 = (SIZE_T)v624;
          Size = v625;
          v477 = v624 != 0LL ? 0x10000000 : -805306345;
          if ( !v624 )
            goto LABEL_682;
          hModule = 0LL;
          v796 = 0LL;
          v797 = 0LL;
          if ( !v760 || !v625 )
          {
            v477 = -2147024809;
            goto LABEL_682;
          }
          LODWORD(v797) = (_DWORD)v757;
          *(_QWORD *)((char *)&v797 + 4) = (unsigned int)v754;
          *(_QWORD *)&v796 = v760;
          *((_QWORD *)&v796 + 1) = v625;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v627 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v628 = ((__int64 (__fastcall *)(__int64, __int128 *))v627)(134LL, &v796);
            v477 = v628 | 0x10000000;
            if ( v628 >= 0 )
            {
              v629 = DWORD1(v797);
              goto LABEL_771;
            }
          }
          else
          {
            v626 = GetLastError();
            v477 = v626;
            if ( v626 > 0 )
              v477 = (unsigned __int16)v626 | 0x80070000;
            if ( v477 >= 0 )
              v477 = -2147467259;
          }
          if ( v477 == -805306333 )
          {
            v477 = -2147024774;
            goto LABEL_682;
          }
          if ( v477 < 0 )
            goto LABEL_682;
          v629 = v754;
LABEL_771:
          v761 = (LPVOID)Size;
          v752 = 0;
          if ( v629 < 4 )
          {
LABEL_772:
            v477 = -805306306;
            goto LABEL_682;
          }
          v630 = *(unsigned int *)Size;
          v771 = *(_DWORD *)Size;
          v631 = RtlULongLongAdd(Size, 4LL, (__int64 *)&v761);
          if ( v631 < 0 )
            goto LABEL_828;
          v631 = RtlUIntAdd(0, 4, (int *)&v752);
          if ( v631 < 0 )
            goto LABEL_828;
          if ( v632 - v752 < (unsigned int)v630 )
            goto LABEL_772;
          pcchLength = (size_t)v761;
          v758 = v630;
          v631 = RtlULongLongAdd((unsigned __int64)v761, (unsigned int)v630, (__int64 *)&v761);
          if ( v631 < 0 )
            goto LABEL_828;
          v631 = RtlUIntAdd(v752, v630, (int *)&v752);
          if ( v631 < 0 )
            goto LABEL_828;
          if ( v633 - v752 < 4 )
            goto LABEL_772;
          LODWORD(v768) = *(_DWORD *)v761;
          v631 = RtlULongLongAdd((unsigned __int64)v761, 4LL, (__int64 *)&v761);
          if ( v631 < 0 )
            goto LABEL_828;
          v631 = RtlUIntAdd(v752, 4, (int *)&v752);
          if ( v631 < 0 )
            goto LABEL_828;
          if ( v634 - v752 < (unsigned int)v635 )
            goto LABEL_772;
          v780 = (SIZE_T)v761;
          Src = v635;
          v631 = RtlULongLongAdd((unsigned __int64)v761, (unsigned int)v635, (__int64 *)&v761);
          if ( v631 < 0 )
            goto LABEL_828;
          v631 = RtlUIntAdd(v752, v636, (int *)&v752);
          if ( v631 < 0 )
            goto LABEL_828;
          if ( v637 - v752 < 4 )
            goto LABEL_772;
          LODWORD(v803) = *(_DWORD *)v761;
          v631 = RtlULongLongAdd((unsigned __int64)v761, 4LL, (__int64 *)&v761);
          if ( v631 < 0 )
            goto LABEL_828;
          v631 = RtlUIntAdd(v752, 4, (int *)&v752);
          if ( v631 < 0 )
            goto LABEL_828;
          if ( v638 - v752 < v639 )
            goto LABEL_772;
          v631 = RtlUIntAdd(v752, v639, (int *)&v752);
          if ( v631 < 0 )
            goto LABEL_828;
          if ( v640 != v752 || (unsigned int)(v641 + v642 + v630) + 12LL != v640 )
            goto LABEL_772;
          v643 = GetProcessHeap();
          v644 = (SIZE_T *)HeapAlloc(v643, 8u, 0x30uLL);
          v754 = (SIZE_T)v644;
          v645 = 0LL;
          if ( v644 )
            v645 = v644;
          v766 = v645;
          j = 0LL;
          v631 = v644 == 0LL ? 0xC0000017 : 0;
          if ( !v754 )
            goto LABEL_797;
          if ( pcchLength )
          {
            *(_DWORD *)v645 = v771;
            v646 = GetProcessHeap();
            v647 = HeapAlloc(v646, 8u, v758);
            if ( !v647 )
            {
              v631 = -1073741801;
LABEL_797:
              if ( v645 )
              {
                v758 = v645[1];
                if ( v758 )
                {
                  v648 = GetProcessHeap();
                  HeapFree(v648, 0, (LPVOID)v758);
                  v645[1] = 0LL;
                }
                v758 = v645[3];
                if ( v758 )
                {
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, (LPVOID)v758);
                  v645[3] = 0LL;
                }
                v758 = v645[5];
                if ( v758 )
                {
                  v650 = GetProcessHeap();
                  HeapFree(v650, 0, (LPVOID)v758);
                  v645[5] = 0LL;
                }
                v651 = GetProcessHeap();
                HeapFree(v651, 0, v645);
              }
              v652 = 0LL;
              goto LABEL_806;
            }
            v645[1] = (SIZE_T)v647;
            v631 = 0;
            memcpy_0(v647, (const void *)pcchLength, v758);
            v654 = v801;
            v762 = v47;
            v765 = v49;
          }
          else
          {
            *(_DWORD *)v645 = 0;
            v645[1] = 0LL;
            v654 = v801;
          }
          v655 = v766;
          if ( v780 )
          {
            *((_DWORD *)v766 + 4) = (_DWORD)v768;
            v656 = GetProcessHeap();
            v657 = HeapAlloc(v656, 8u, (SIZE_T)Src);
            if ( !v657 )
            {
LABEL_816:
              v645 = (SIZE_T *)v766;
              v631 = -1073741801;
              goto LABEL_797;
            }
            *((_QWORD *)v766 + 3) = v657;
            v631 = 0;
            memcpy_0(v657, (const void *)v780, (size_t)Src);
            v655 = v766;
            v801 = v654;
            v762 = v47;
            v765 = v49;
          }
          else
          {
            *((_DWORD *)v766 + 4) = 0;
            v655[3] = 0LL;
          }
          if ( v761 )
          {
            v658 = (unsigned int)v803;
            *((_DWORD *)v655 + 8) = v803;
            v659 = v658;
            v758 = v658;
            v660 = GetProcessHeap();
            v661 = HeapAlloc(v660, 8u, v659);
            if ( !v661 )
              goto LABEL_816;
            *((_QWORD *)v766 + 5) = v661;
            v631 = 0;
            memcpy_0(v661, v761, v758);
            v655 = v766;
            v801 = v654;
            v762 = v47;
            v765 = v49;
          }
          else
          {
            *((_DWORD *)v655 + 8) = 0;
            v655[5] = 0LL;
          }
          v652 = v655;
LABEL_806:
          if ( v631 >= 0 )
          {
            v653 = v652;
            v766 = v652;
            goto LABEL_829;
          }
          v766 = 0LL;
          v653 = 0LL;
          if ( !v652 )
          {
LABEL_829:
            v477 = v631 | 0x10000000;
            if ( v477 < 0 )
              goto LABEL_682;
            if ( !v653 || (v666 = (unsigned __int8 *)v653[1], (Src = v666) == 0LL) || !*(_DWORD *)v653 )
            {
              v477 = -805306355;
              goto LABEL_682;
            }
            v757 = (void *)(*(unsigned int *)v653 - 8LL);
            v667 = (char)v757;
            v668 = (size_t)DirectUI::HAlloc((DirectUI *)v757);
            pcchLength = v668;
            v670 = (DirectUI *)v668;
            if ( !v668 )
            {
LABEL_857:
              v477 = -805306367;
              v802 = 0LL;
              goto LABEL_682;
            }
            v671 = v667;
            v803 = 0x7F1137FAB69605ELL;
            j = (size_t)v666;
            LOBYTE(v669) = 0;
            LOBYTE(v756) = 0;
            v672 = 0;
            v758 = v668;
            v673 = v671 & 7;
            if ( v673 )
            {
              v775 = 0;
              v674 = v801;
              v675 = v800;
              v676 = v766;
              do
              {
                v677 = *v666++;
                LODWORD(v759) = v677;
                if ( (unsigned int)v0 >= 4 )
                {
                  LODWORD(v759) = (_DWORD)v759 << v773;
                  v678 = (unsigned int)v759 | v775;
                  v775 |= (unsigned int)v759;
                }
                else
                {
                  LODWORD(v759) = (_DWORD)v759 << (v773 - 32);
                  v672 |= (unsigned int)v759;
                  v678 = v775;
                }
                v773 -= 8;
                ++v0;
              }
              while ( v0 < v673 );
              v679 = (_BYTE *)v758;
              j = (size_t)v666;
              v680 = (size_t)v666;
              v681 = v672 ^ 0x92F65A5;
              LODWORD(dwBytes) = v672;
              v669 = v672 ^ 0x92F65A5;
              v682 = v672;
              v771 = v678 ^ 0x699A899C;
              LODWORD(v768) = v678 ^ 0x699A899C;
              v683 = 0;
              v684 = (unsigned int)v768;
              v685 = v771;
              LODWORD(v754) = 0;
              do
              {
                v801 = v674;
                v758 = (SIZE_T)(v679 + 1);
                if ( v683 >= 4 )
                {
                  v684 = (v684 << 8) | HIBYTE(v684);
                  v686 = v684;
                }
                else
                {
                  v669 = ((_DWORD)v669 << 8) | BYTE3(v669);
                  v686 = v669;
                }
                *v679 = v686;
                v679 = (_BYTE *)v758;
                v683 = v754 + 1;
                v674 = v801;
                LODWORD(v754) = v683;
              }
              while ( v683 < v673 );
              LOBYTE(v669) = v756;
              v668 = v758;
              v4 = v751;
              LOBYTE(v0) = 0;
              LODWORD(dwBytes) = v682;
              v670 = (DirectUI *)pcchLength;
              j = v680;
              v766 = v676;
              v800 = v675;
              v765 = v49;
              v762 = v47;
              if ( (unsigned int)v673 <= 4 )
              {
                v672 = 0;
                if ( (unsigned int)v673 < 4 )
                  v681 = v681 >> (8 * (4 - v673)) << (8 * (4 - v673));
              }
              else
              {
                v672 = v685 >> (8 * (8 - v673)) << (8 * (8 - v673));
              }
              v687 = dwBytes;
            }
            else
            {
              v687 = 0;
              v681 = 0;
            }
            v758 = (unsigned __int64)v757 >> 3;
            if ( (unsigned __int64)v757 >> 3 )
            {
              v688 = HIDWORD(v803);
              v689 = (_BYTE *)(v668 + 7);
              v690 = v758;
              v691 = HIDWORD(v803) ^ 0xAB69605E;
              v692 = (unsigned __int8 *)(j + 2);
              LODWORD(v754) = WORD2(v803);
              v771 = WORD1(v803);
              LODWORD(v759) = 24670;
              do
              {
                v693 = *(v692 - 1) | (*(v692 - 2) << 8);
                v694 = v692[2] << 8;
                v695 = *v692;
                v692 += 8;
                v696 = *(v692 - 7) | ((v695 | (v693 << 8)) << 8);
                v697 = v696 ^ v681;
                v698 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v694) << 8)) << 8);
                v699 = v697 ^ v698 ^ v672 ^ v691;
                v700 = (__ROR4__(v699, 22) + v754 * __ROR4__(v699 + 1419157410, 27)) ^ v697;
                v701 = (WORD1(v803) * __ROR4__(v688 + v700, 9) - __ROR4__(v700, 30)) ^ v699;
                v702 = ((_DWORD)v759 * (v701 - v754) - (v701 >> 13)) ^ v700;
                v703 = (HIWORD(v803) * __ROR4__(WORD1(v803) ^ v702, 26) - __ROR4__(v702, 30)) ^ v701;
                v704 = (v688 - (v703 ^ 0xAB69605E)) ^ v702;
                v705 = (v771 * (v754 ^ v704)) ^ __ROR4__(v704, 6) ^ v703;
                v706 = (__ROR4__(v705, 30) + (_DWORD)v759 * __ROR4__(v688 + v705, 15)) ^ v704;
                v707 = (HIWORD(v803) * __ROR4__(v706 + 1419157410, 14) - __ROR4__(v706, 24)) ^ v705;
                v708 = __ROR4__(v707, 10) ^ (v754 * __ROR4__(v707 ^ 0xAB69605E, 12)) ^ v706;
                v709 = (v708 >> 10) ^ (WORD1(v803) * (HIWORD(v803) ^ v708)) ^ v707;
                v710 = (HIWORD(v803) * ((_DWORD)v759 + __ROR4__(~v709, 5))) ^ v708;
                v711 = v709 ^ (v710 - HIWORD(v803)) ^ 0xAB69605E;
                v712 = ((v711 >> 2) + v754 * __ROR4__(HIWORD(v803) ^ v711, 30)) ^ v710;
                v713 = (__ROR4__(v712, 25) + WORD1(v803) * __ROR4__(v712 - v688, 6)) ^ v711;
                v714 = ((_DWORD)v759 * (v754 ^ v713) + __ROR4__(v713, 9)) ^ v712;
                v715 = (__ROR4__(v714, 25) + HIWORD(v803) * __ROR4__(WORD1(v803) ^ v714, 27)) ^ v713;
                v716 = v715 ^ v691 ^ v714;
                v717 = (v754 * (__ROR4__(v716, 3) - WORD1(v803))) ^ v715;
                v718 = ((_DWORD)v759 * __ROR4__(v717 - v688, 1) - __ROR4__(v717, 6)) ^ v716;
                v719 = (__ROR4__(v718, 18) + HIWORD(v803) * __ROR4__(v718 - 1419157410, 29)) ^ v717;
                v720 = (v754 * __ROR4__(v719 - 1419157410, 17) - __ROR4__(v719, 14)) ^ v718;
                v721 = (v720 >> 3) ^ (WORD1(v803) * (v720 ^ (unsigned int)v759)) ^ v719;
                v722 = v721 ^ v688;
                v723 = v721;
                v672 = v775 ^ v721;
                v775 = v698;
                v681 = v687 ^ __ROR4__(v723, 30) ^ ((_DWORD)v759 * __ROR4__(v722, 28)) ^ v720;
                *(v689 - 4) = v681;
                *v689 = v672;
                v689 += 8;
                *(v689 - 13) = BYTE1(v681);
                *(v689 - 9) = BYTE1(v672);
                *(v689 - 14) = (unsigned __int16)(v681 >> 8) >> 8;
                *(v689 - 10) = (unsigned __int16)(v672 >> 8) >> 8;
                *(v689 - 15) = __ROR4__((((v681 >> 8) | (v681 << 24)) >> 8) | (((v681 >> 8) | (v681 << 24)) << 24), 8);
                v687 = v696;
                *(v689 - 11) = __ROR4__((((v672 >> 8) | (v672 << 24)) >> 8) | (((v672 >> 8) | (v672 << 24)) << 24), 8);
                --v690;
              }
              while ( v690 );
              v669 = (unsigned __int8)v756;
              LOBYTE(v0) = 0;
              v4 = v751;
              v47 = v762;
              v49 = v765;
              v670 = (DirectUI *)pcchLength;
            }
            v724 = 0LL;
            if ( v757 )
            {
              do
                LOBYTE(v669) = *((_BYTE *)v670 + v724++) ^ v669;
              while ( v724 < (unsigned __int64)v757 );
            }
            v725 = v801;
            v761 = v760;
            v726 = v766;
            v762 = v800;
            if ( (unsigned __int8)v669 != *(_QWORD *)((char *)Src + (_QWORD)v757) )
            {
              DirectUI::HFree(v670, (void *)v669);
              goto LABEL_857;
            }
            v773 = 0;
            j = (size_t)v670;
            if ( (unsigned int)v757 >= 4 )
            {
              v771 = *(_DWORD *)v670;
              v727 = RtlULongLongAdd((unsigned __int64)v670, 4LL, (__int64 *)&j);
              v576 = v762;
              v728 = v727;
              v760 = v761;
              v802 = v729;
              v766 = v730;
              v801 = v731;
              if ( v727 < 0 )
                goto LABEL_899;
              v728 = RtlUIntAdd(0, 4, (int *)&v773);
              v760 = v761;
              v802 = v670;
              v766 = v726;
              v801 = v725;
              if ( v728 < 0 )
                goto LABEL_899;
              if ( (unsigned int)v757 - v773 < 4 )
              {
                v760 = v761;
LABEL_897:
                v801 = v725;
                v766 = v726;
                v802 = v670;
LABEL_898:
                v728 = -1073741762;
                goto LABEL_899;
              }
              LODWORD(v754) = *(_DWORD *)j;
              v728 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
              v802 = v732;
              v760 = v761;
              v766 = v733;
              v801 = v734;
              if ( v728 < 0 )
                goto LABEL_899;
              v728 = RtlUIntAdd(v773, 4, (int *)&v773);
              v802 = v670;
              v760 = v761;
              v766 = v726;
              v801 = v725;
              if ( v728 < 0 )
                goto LABEL_899;
              if ( (unsigned int)v757 - v773 < (unsigned int)v754 )
              {
LABEL_896:
                v760 = v761;
                goto LABEL_897;
              }
              v735 = RtlUIntAdd(v773, v754, (int *)&v773);
              v576 = v762;
              v728 = v735;
              v760 = v761;
              v802 = v670;
              v766 = v726;
              v801 = v725;
              if ( v735 < 0 )
                goto LABEL_899;
              pcchLength = (unsigned int)v754;
              if ( (unsigned __int64)v670 + (unsigned int)v757 >= (unsigned int)v754 + j
                && (unsigned __int64)v670 + (unsigned int)v757 - j - (unsigned int)v754 < 8 )
              {
                v728 = 0;
                v576 = v762;
                v760 = v761;
                v768 = 0LL;
                v758 = 0LL;
                Src = 0LL;
                v780 = 0LL;
                LODWORD(v759) = 0;
                v802 = v670;
                v766 = v726;
                v801 = v725;
                if ( !j )
                  goto LABEL_884;
                v803 = j;
                v728 = RtlULongLongAdd(j, pcchLength, (__int64 *)&v758);
                v802 = v737;
                v760 = v761;
                v766 = v736;
                v801 = v738;
                if ( v728 >= 0 )
                {
                  v802 = v737;
                  v739 = v758;
                  v766 = v736;
                  v740 = v803;
                  v801 = v738;
                  v741 = 4LL;
                  v760 = v761;
                  while ( v740 < v739 )
                  {
                    v728 = RtlULongLongAdd(v740, v741, (__int64 *)&Src);
                    if ( v728 < 0 )
                      goto LABEL_892;
                    if ( (unsigned __int64)Src > v743 )
                      goto LABEL_882;
                    v745 = *v742;
                    LODWORD(v757) = 0;
                    v728 = RtlUIntAdd(v744, v745, (int *)&v757);
                    if ( v728 < 0 )
                      goto LABEL_899;
                    v728 = RtlULongLongAdd(v746, (unsigned int)v757, (__int64 *)&v780);
                    if ( v728 < 0 )
                      goto LABEL_892;
                    v740 = v780;
                    if ( v780 > v739 )
                      goto LABEL_882;
                    LODWORD(v759) = (_DWORD)v759 + 1;
                  }
                  if ( v740 != v739 )
                  {
LABEL_882:
                    v728 = -1073741811;
                    goto LABEL_899;
                  }
LABEL_884:
                  if ( (_DWORD)v754 )
                  {
                    v747 = GetProcessHeap();
                    v748 = pcchLength;
                    v768 = HeapAlloc(v747, 8u, pcchLength);
                    v749 = v768;
                    if ( !v768 )
                    {
                      v728 = -1073741801;
                      goto LABEL_892;
                    }
                    v728 = 0;
                  }
                  else
                  {
                    v748 = pcchLength;
                    v749 = 0LL;
                  }
                  if ( j )
                    memcpy_0(v749, (const void *)j, v748);
                  v791[1] = v768;
                  v791[0] = (LPVOID)__PAIR64__(v754, (unsigned int)v759);
LABEL_892:
                  if ( v728 < 0 || v771 == LODWORD(v791[0]) )
                    goto LABEL_899;
                  goto LABEL_898;
                }
LABEL_899:
                v477 = v728 | 0x10000000;
LABEL_683:
                if ( !v576 )
                {
LABEL_685:
                  v578 = v801;
                  if ( v801 )
                  {
                    v579 = (void *)*((_QWORD *)v801 + 1);
                    if ( v579 )
                    {
                      v580 = GetProcessHeap();
                      HeapFree(v580, 0, v579);
                      v578[1] = 0LL;
                    }
                    v581 = (void *)v578[3];
                    if ( v581 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v581);
                      v578[3] = 0LL;
                    }
                    v583 = (void *)v578[5];
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      v578[5] = 0LL;
                    }
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v578);
                  }
                  v586 = v760;
                  if ( v760 )
                  {
                    v587 = GetProcessHeap();
                    HeapFree(v587, 0, v586);
                  }
                  v588 = (void *)Size;
                  if ( Size )
                  {
                    v589 = GetProcessHeap();
                    HeapFree(v589, 0, v588);
                  }
                  v590 = v766;
                  if ( v766 )
                  {
                    v591 = (void *)*((_QWORD *)v766 + 1);
                    if ( v591 )
                    {
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, v591);
                      v590[1] = 0LL;
                    }
                    v593 = (void *)v590[3];
                    if ( v593 )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v593);
                      v590[3] = 0LL;
                    }
                    v595 = (void *)v590[5];
                    if ( v595 )
                    {
                      v596 = GetProcessHeap();
                      HeapFree(v596, 0, v595);
                      v590[5] = 0LL;
                    }
                    v597 = GetProcessHeap();
                    HeapFree(v597, 0, v590);
                  }
                  v598 = v802;
                  if ( v802 )
                  {
                    v599 = GetProcessHeap();
                    HeapFree(v599, 0, v598);
                  }
                  if ( v477 >= 0 )
                  {
                    if ( LODWORD(v791[0]) )
                    {
                      v600 = v791[1];
                      if ( v791[1] )
                      {
                        v758 = (SIZE_T)v791[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v791[1], 4LL, (__int64 *)&v758) >= 0 )
                        {
                          v603 = (int *)v758;
                          if ( !*v600 )
                            v603 = 0LL;
                          if ( *v600 == (_DWORD)v602 && *v603 >= 0 && v600 && v601 > 1 )
                          {
                            for ( j = (size_t)v600; ; v600 = (_DWORD *)j )
                            {
                              v604 = RtlULongLongAdd((unsigned __int64)v600, v602, (__int64 *)&j);
                              if ( v605 || v604 < 0 || (int)RtlULongLongAdd(j, (unsigned int)*v600, (__int64 *)&j) < 0 )
                                break;
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_537;
                }
LABEL_684:
                v577 = GetProcessHeap();
                HeapFree(v577, 0, v576);
                goto LABEL_685;
              }
            }
            v576 = v762;
            goto LABEL_896;
          }
          v758 = v652[1];
          if ( v758 )
          {
            v662 = GetProcessHeap();
            HeapFree(v662, 0, (LPVOID)v758);
            v652[1] = 0LL;
          }
          v758 = v652[3];
          if ( v758 )
          {
            v663 = GetProcessHeap();
            HeapFree(v663, 0, (LPVOID)v758);
            v652[3] = 0LL;
          }
          v758 = v652[5];
          if ( v758 )
          {
            v664 = GetProcessHeap();
            HeapFree(v664, 0, (LPVOID)v758);
            v652[5] = 0LL;
          }
          v665 = GetProcessHeap();
          HeapFree(v665, 0, v652);
          v766 = 0LL;
LABEL_828:
          v653 = 0LL;
          goto LABEL_829;
        }
        v545 = 0LL;
LABEL_643:
        v546 = v545;
        v761 = 0LL;
        goto LABEL_651;
      }
      goto LABEL_537;
    }
    v466 = (v778 + 7) & 0xFFFFFFF8;
    if ( v466 < v778 )
      goto LABEL_537;
    v778 = (v778 + 7) & 0xFFFFFFF8;
    v467 = v466;
    v468 = GetProcessHeap();
    v469 = HeapAlloc(v468, 8u, v467);
    Src = v469;
    if ( v469 )
    {
      *v469 = v774[0];
      j = (size_t)v469;
      v470 = RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&j);
      v758 = v472;
      v464 = v470;
      if ( v470 >= 0 )
      {
        v473 = j;
        *(_DWORD *)j = HIDWORD(v774[0]);
        v474 = RtlULongLongAdd(v473, v471, (__int64 *)&j);
        v758 = v475;
        v464 = v474;
        if ( v474 >= 0 )
        {
          *(_QWORD *)(v778 + v475 - 8) = pcchLength;
          memcpy_0((void *)j, (const void *)v774[1], HIDWORD(v774[0]));
          v465 = v778;
          v800 = Src;
          LODWORD(v759) = v778;
LABEL_600:
          v762 = v47;
          v765 = v49;
          goto LABEL_601;
        }
      }
      v476 = GetProcessHeap();
      HeapFree(v476, 0, (LPVOID)v758);
    }
    else
    {
      v464 = -1073741801;
    }
    v465 = 0;
    goto LABEL_600;
  }
  v1 = v771;
  v2 = v771;
LABEL_902:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v780);
  if ( v4 >= 0 )
  {
    if ( v1 == 4 )
    {
      v2 = *v792;
      goto LABEL_914;
    }
    goto LABEL_910;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v776 = -1073418201;
      goto LABEL_914;
    }
    if ( v4 == -805306306 )
    {
      v776 = -1073418200;
      goto LABEL_914;
    }
    v776 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_914;
LABEL_910:
    v776 = -1073418210;
    goto LABEL_914;
  }
  v776 = -1073418222;
LABEL_914:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v792);
  if ( v776 >= 0
    && v2
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v787) >= 0
     && v787) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
