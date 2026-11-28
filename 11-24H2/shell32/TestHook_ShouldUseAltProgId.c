/*
 * XREFs of TestHook_ShouldUseAltProgId @ 0x1805CE30C
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1805CA490 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1805CDDBC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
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

bool TestHook_ShouldUseAltProgId()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  void *v7; // r12
  unsigned int *v8; // r11
  HANDLE v9; // rax
  _QWORD *v10; // rax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // r10d
  int v14; // eax
  int v15; // r9d
  unsigned int v16; // r10d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  size_t v20; // rdx
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // r9d
  int v27; // eax
  int v28; // r9d
  unsigned int v29; // esi
  HANDLE v30; // rax
  void *v31; // rax
  unsigned int v32; // esi
  unsigned int v33; // r11d
  _DWORD *v34; // r9
  int v35; // r10d
  _DWORD *v36; // rax
  int v37; // eax
  unsigned int v38; // r11d
  int *v39; // r9
  int v40; // edx
  unsigned __int64 v41; // r9
  _DWORD *v42; // r9
  size_t v43; // r10
  void *v44; // rsi
  HANDLE v45; // rax
  void *v46; // rsi
  HANDLE v47; // rax
  HANDLE v48; // rax
  HANDLE v49; // rax
  void *v50; // r15
  HANDLE v51; // rax
  _OWORD *v52; // rax
  _QWORD *v53; // r12
  HANDLE v54; // rax
  _QWORD *v55; // rax
  int v56; // eax
  int v57; // r9d
  int v58; // r10d
  int v59; // eax
  int v60; // r9d
  int v61; // r10d
  int v62; // eax
  int v63; // r10d
  unsigned int v64; // esi
  HANDLE v65; // rax
  LPVOID v66; // rax
  int v67; // eax
  unsigned int v68; // r11d
  unsigned int v69; // esi
  size_t v70; // rdx
  int *v71; // r9
  unsigned int v72; // esi
  int v73; // edx
  unsigned __int64 v74; // r9
  unsigned int *v75; // r9
  unsigned int v76; // r10d
  unsigned int v77; // r11d
  int v78; // eax
  int *v79; // r9
  unsigned int v80; // r10d
  int v81; // edx
  unsigned __int64 v82; // r9
  int v83; // r10d
  _DWORD *v84; // r9
  SIZE_T *v85; // rax
  SIZE_T v86; // rcx
  int *v87; // r9
  int v88; // edx
  unsigned __int64 v89; // r9
  _DWORD *v90; // r9
  __int64 v91; // r10
  void *v92; // rcx
  int v93; // eax
  unsigned int v94; // r10d
  unsigned int v95; // r11d
  unsigned int v96; // r10d
  int *v97; // r9
  unsigned int v98; // r10d
  int v99; // edx
  unsigned __int64 v100; // r9
  int v101; // r10d
  unsigned int *v102; // r9
  _DWORD *v103; // rax
  int *v104; // r9
  unsigned int v105; // r10d
  int v106; // edx
  unsigned __int64 v107; // r9
  int v108; // r10d
  int v109; // eax
  unsigned int *v110; // r9
  unsigned int *v111; // rax
  unsigned int v112; // ecx
  unsigned int v113; // r9d
  unsigned int v114; // r10d
  unsigned int v115; // r10d
  unsigned int v116; // r10d
  unsigned int v117; // r10d
  char *v118; // rsi
  const void **v119; // r13
  unsigned int v120; // r9d
  int v121; // r14d
  unsigned int v122; // ecx
  unsigned int v123; // esi
  HANDLE v124; // rax
  char *v125; // rax
  int v126; // eax
  unsigned int v127; // r9d
  size_t v128; // rcx
  void *v129; // rcx
  int v130; // eax
  HANDLE v131; // rax
  unsigned __int64 v132; // r14
  unsigned __int64 v133; // rcx
  unsigned __int8 v134; // al
  size_t v135; // rax
  unsigned int v136; // r14d
  unsigned __int64 v137; // rcx
  int v138; // r8d
  unsigned __int8 *v139; // rdx
  unsigned int v140; // r9d
  int v141; // r10d
  int v142; // eax
  char v143; // r14
  unsigned int v144; // r13d
  int v145; // r8d
  int v146; // ecx
  unsigned int v147; // r8d
  unsigned int v148; // edi
  unsigned int v149; // ebx
  char v150; // cl
  int v151; // r15d
  int v152; // edi
  int v153; // r13d
  char *v154; // rsi
  unsigned __int8 *v155; // rcx
  int v156; // r10d
  int v157; // r9d
  int v158; // r8d
  int v159; // r14d
  int v160; // r8d
  int v161; // r14d
  int v162; // r8d
  unsigned int v163; // r14d
  int v164; // r8d
  int v165; // r14d
  int v166; // r8d
  int v167; // r14d
  int v168; // r8d
  int v169; // r14d
  unsigned int v170; // r8d
  unsigned int v171; // r14d
  int v172; // r8d
  int v173; // r14d
  int v174; // r8d
  int v175; // r14d
  int v176; // r8d
  int v177; // r14d
  int v178; // r8d
  int v179; // r14d
  unsigned int v180; // r8d
  int v181; // r14d
  int v182; // r8d
  _BYTE *v183; // rdi
  unsigned int v184; // r8d
  unsigned int v185; // edx
  HANDLE v186; // rax
  void *v187; // rcx
  size_t v188; // rax
  signed int v189; // r14d
  size_t v190; // r14
  HANDLE v191; // rax
  void *v192; // rax
  HANDLE v193; // rax
  LPVOID v194; // rax
  size_t v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  const void **v200; // rax
  HANDLE v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  int v207; // edx
  int v208; // ecx
  int v209; // r14d
  _OWORD *v210; // rcx
  HANDLE v211; // rax
  LPVOID v212; // rax
  size_t v213; // rdx
  unsigned int v214; // esi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  void *v217; // rsi
  void *v218; // rcx
  void *v219; // rax
  void *v220; // rcx
  void *v221; // rcx
  HANDLE v222; // rax
  int v223; // eax
  void *v224; // r10
  char *v225; // r11
  int v226; // r9d
  unsigned int v227; // ecx
  int v228; // eax
  void *v229; // r10
  unsigned int v230; // r9d
  _DWORD *v231; // rcx
  int v232; // r11d
  int v233; // eax
  void *v234; // r10
  _DWORD *v235; // rcx
  int v236; // r9d
  int v237; // r11d
  int v238; // eax
  void *v239; // r10
  int v240; // ecx
  void *v241; // r10
  int v242; // r9d
  unsigned int v243; // eax
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  _QWORD *v256; // rsi
  void *v257; // r13
  HANDLE v258; // rax
  void *v259; // r13
  HANDLE v260; // rax
  void *v261; // r13
  HANDLE v262; // rax
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  unsigned int v266; // esi
  HANDLE v267; // rax
  LPVOID v268; // rax
  void *v269; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v272; // eax
  unsigned int v273; // r9d
  size_t v274; // rsi
  int v275; // eax
  signed int v276; // r14d
  int v277; // r9d
  int v278; // r9d
  int v279; // r9d
  SIZE_T v280; // r11
  int v281; // r11d
  int v282; // r9d
  int v283; // r9d
  unsigned int v284; // r10d
  int v285; // r9d
  int v286; // r10d
  int v287; // r11d
  HANDLE v288; // rax
  _DWORD *v289; // rax
  _DWORD *v290; // rcx
  const void *v291; // rsi
  HANDLE v292; // rax
  void *v293; // rcx
  void *v294; // rsi
  _QWORD *v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned int *v300; // rax
  unsigned int *v301; // r9
  HANDLE v302; // rax
  void *v303; // rcx
  unsigned __int8 *v304; // rax
  unsigned int v305; // r14d
  HANDLE v306; // rax
  void *v307; // rcx
  HANDLE v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  char v312; // r14
  DirectUI *v313; // rax
  void *v314; // rdx
  DirectUI *v315; // r10
  size_t v316; // rcx
  int v317; // eax
  unsigned __int8 *v318; // r11
  void *v319; // r9
  char v320; // cl
  int v321; // r14d
  int v322; // ecx
  int v323; // r14d
  void *v324; // rbx
  unsigned int v325; // r11d
  unsigned int v326; // r14d
  int v327; // edi
  unsigned int v328; // r10d
  int v329; // ecx
  bool v330; // cc
  unsigned int v331; // esi
  int v332; // r9d
  int v333; // r13d
  _BYTE *v334; // r12
  unsigned __int8 *v335; // r15
  char *v336; // rbx
  int v337; // r11d
  int v338; // r10d
  int v339; // eax
  int v340; // r11d
  int v341; // r14d
  unsigned int v342; // r10d
  unsigned int v343; // r8d
  int v344; // r14d
  unsigned int v345; // r8d
  int v346; // r14d
  int v347; // r8d
  unsigned int v348; // r14d
  int v349; // r8d
  int v350; // r14d
  int v351; // r8d
  unsigned int v352; // r14d
  int v353; // r8d
  int v354; // r14d
  unsigned int v355; // esi
  int v356; // r14d
  int v357; // esi
  int v358; // r14d
  int v359; // esi
  unsigned int v360; // r8d
  int v361; // esi
  int v362; // r8d
  int v363; // esi
  unsigned int v364; // r8d
  int v365; // esi
  int v366; // eax
  int v367; // r14d
  unsigned __int64 i; // rax
  int v369; // r14d
  void *v370; // r10
  void *v371; // r9
  void *v372; // r9
  char *v373; // r10
  void *v374; // r10
  void *v375; // r9
  void *v376; // rsi
  void *v377; // r9
  void *v378; // r10
  SIZE_T v379; // r10
  LPVOID v380; // r9
  int *v381; // r9
  unsigned __int64 v382; // r10
  int v383; // edx
  unsigned __int64 v384; // r9
  unsigned int v385; // ecx
  HANDLE v386; // rax
  void *v387; // r9
  int v388; // r9d
  __int64 v389; // r10
  int *v390; // r14
  LPVOID v391; // rcx
  int v392; // r9d
  __int64 v393; // rsi
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  LPVOID *v397; // rax
  LPVOID v398; // rcx
  unsigned int v399; // r9d
  unsigned int v400; // r10d
  int v401; // r9d
  int v402; // r9d
  _DWORD *v403; // rax
  LPVOID v404; // rcx
  unsigned int v405; // r9d
  unsigned int v406; // r10d
  int v407; // r9d
  __int64 v408; // r10
  int v409; // r11d
  size_t v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r9d
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  int v416; // r10d
  _DWORD *v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r10d
  unsigned int v420; // r9d
  int v421; // r10d
  int v422; // eax
  int v423; // r10d
  size_t v424; // r11
  int *v425; // rax
  unsigned int v426; // esi
  int v427; // eax
  int v428; // r9d
  _DWORD *v429; // r10
  _DWORD *v430; // rax
  unsigned int v431; // r10d
  unsigned int v432; // eax
  int *v433; // r11
  int v434; // edx
  unsigned __int64 v435; // r11
  int v436; // eax
  unsigned int v437; // r9d
  unsigned int *v438; // r11
  unsigned int v439; // r9d
  int *v440; // r10
  int v441; // edx
  unsigned __int64 v442; // r10
  int v443; // r11d
  int v444; // eax
  unsigned int *v445; // r10
  unsigned int v446; // r9d
  int *v447; // r10
  int v448; // edx
  unsigned __int64 v449; // r10
  int v450; // r11d
  int v451; // eax
  _DWORD *v452; // r10
  _QWORD *v453; // rax
  unsigned __int8 *v454; // rcx
  unsigned int v455; // ecx
  unsigned int v456; // r9d
  unsigned int *v457; // r13
  int v458; // esi
  unsigned int v459; // r9d
  unsigned int v460; // ecx
  unsigned int v461; // esi
  HANDLE v462; // rax
  _DWORD *v463; // rax
  int v464; // eax
  unsigned int v465; // r10d
  SIZE_T v466; // rcx
  LPVOID v467; // rcx
  int v468; // eax
  SIZE_T v469; // r9
  HANDLE v470; // rax
  int v471; // esi
  unsigned __int8 *v472; // rsi
  unsigned __int64 v473; // rcx
  unsigned __int8 v474; // al
  int v475; // r8d
  size_t v476; // rax
  unsigned __int8 *v477; // r9
  unsigned int v478; // edx
  int v479; // r10d
  int v480; // r8d
  char v481; // dl
  unsigned int v482; // r14d
  int v483; // eax
  int v484; // ecx
  int v485; // edi
  unsigned int v486; // r8d
  unsigned int v487; // ebx
  unsigned int v488; // r13d
  char v489; // cl
  SIZE_T v490; // rsi
  _BYTE *v491; // r14
  int v492; // r15d
  int v493; // edi
  int v494; // r13d
  char *v495; // rsi
  unsigned __int8 *v496; // rcx
  int v497; // r10d
  int v498; // r9d
  int v499; // r8d
  int v500; // edx
  int v501; // r8d
  int v502; // edx
  int v503; // r8d
  unsigned int v504; // edx
  int v505; // r8d
  int v506; // edx
  int v507; // r8d
  int v508; // edx
  int v509; // r8d
  int v510; // edx
  unsigned int v511; // r8d
  unsigned int v512; // edx
  int v513; // r8d
  int v514; // edx
  int v515; // r8d
  int v516; // edx
  int v517; // r8d
  int v518; // edx
  int v519; // r8d
  int v520; // edx
  unsigned int v521; // r8d
  int v522; // edx
  int v523; // eax
  unsigned int v524; // edx
  unsigned int v525; // r8d
  unsigned int v526; // ecx
  unsigned int v527; // edx
  int v528; // r8d
  int v529; // eax
  HANDLE v530; // rax
  LPVOID v531; // rbx
  size_t v532; // rax
  signed int v533; // esi
  size_t v534; // rsi
  size_t v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  void *v538; // rbx
  size_t v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  unsigned int *v544; // rax
  HANDLE v545; // rax
  _QWORD *v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  int v551; // edx
  int v552; // ecx
  int v553; // esi
  HANDLE v554; // rax
  _OWORD *v555; // rax
  HANDLE v556; // rax
  LPVOID v557; // rax
  size_t v558; // rdx
  unsigned int v559; // ebx
  HANDLE v560; // rax
  _DWORD *v561; // rax
  void *v562; // rbx
  void *v563; // rcx
  void *v564; // rax
  LPVOID v565; // rcx
  LPVOID v566; // rcx
  HANDLE v567; // rax
  int v568; // eax
  void *v569; // r9
  _QWORD *v570; // r11
  unsigned int v571; // ecx
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  _QWORD *v585; // rbx
  void *v586; // rdi
  HANDLE v587; // rax
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  _DWORD *v595; // rbx
  unsigned int v596; // r9d
  unsigned int v597; // r10d
  _DWORD *v598; // rax
  int v599; // eax
  unsigned int v600; // r9d
  unsigned int v601; // r10d
  int v602; // eax
  void *v603; // r9
  void *v604; // r10
  void *v605; // rsi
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
  void *v622; // r10
  signed int v623; // eax
  FARPROC v624; // rax
  int v625; // eax
  unsigned int v626; // r9d
  SIZE_T v627; // rbx
  signed int v628; // esi
  int v629; // r9d
  int v630; // r9d
  int v631; // r9d
  SIZE_T v632; // r11
  int v633; // r11d
  int v634; // r9d
  int v635; // r9d
  unsigned int v636; // r10d
  int v637; // r9d
  int v638; // r10d
  int v639; // r11d
  HANDLE v640; // rax
  void *v641; // rax
  _QWORD *v642; // rbx
  HANDLE v643; // rax
  void *v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  _QWORD *v649; // rbx
  unsigned int *v650; // r9
  void *v651; // rbx
  _QWORD *v652; // rax
  HANDLE v653; // rax
  void *v654; // rcx
  unsigned __int64 v655; // rcx
  unsigned int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  SIZE_T v663; // rsi
  char v664; // bl
  char *v665; // rax
  void *v666; // rdx
  DirectUI *v667; // r9
  unsigned __int8 *v668; // r11
  int v669; // r10d
  unsigned int v670; // ecx
  unsigned int v671; // ebx
  void *v672; // rax
  void *v673; // r8
  int v674; // esi
  _BYTE *v675; // r14
  unsigned int v676; // esi
  unsigned int v677; // r9d
  unsigned int v678; // edi
  int v679; // ecx
  unsigned int v680; // ebx
  char v681; // al
  int v682; // r14d
  _BYTE *v683; // r15
  char *v684; // r13
  unsigned int v685; // r12d
  unsigned int v686; // r9d
  unsigned __int8 *v687; // rcx
  unsigned int v688; // r11d
  int v689; // esi
  int v690; // r10d
  int v691; // eax
  int v692; // r10d
  unsigned int v693; // r8d
  int v694; // esi
  unsigned int v695; // r8d
  int v696; // esi
  int v697; // r8d
  unsigned int v698; // esi
  int v699; // r8d
  int v700; // esi
  int v701; // r8d
  unsigned int v702; // esi
  int v703; // r8d
  int v704; // esi
  unsigned int v705; // ebx
  int v706; // esi
  int v707; // ebx
  int v708; // esi
  int v709; // ebx
  int v710; // r8d
  int v711; // ebx
  int v712; // r8d
  int v713; // ebx
  unsigned int v714; // r8d
  int v715; // ebx
  int v716; // esi
  int v717; // eax
  unsigned __int64 v718; // rax
  void *v719; // r10
  int v720; // eax
  int v721; // esi
  void *v722; // r9
  void *v723; // r10
  void *v724; // r9
  void *v725; // r10
  int v726; // eax
  void *v727; // r9
  void *v728; // r10
  LPVOID v729; // r9
  SIZE_T v730; // r10
  int *v731; // r9
  unsigned __int64 v732; // r10
  int v733; // edx
  unsigned __int64 v734; // r9
  HANDLE v735; // rax
  size_t v736; // rdi
  void *v737; // rcx
  void *v738; // rsi
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  HANDLE v743; // rax
  int v745; // [rsp+38h] [rbp-D0h]
  int v746; // [rsp+38h] [rbp-D0h]
  int v747; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  LPVOID v749; // [rsp+48h] [rbp-C0h]
  size_t j; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v751; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int8 v752; // [rsp+5Ch] [rbp-ACh]
  LPVOID v753; // [rsp+60h] [rbp-A8h]
  LPVOID v754; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v755; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v756; // [rsp+78h] [rbp-90h]
  unsigned __int64 v757; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int8 *v758; // [rsp+88h] [rbp-80h]
  _DWORD *v759; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem[2]; // [rsp+98h] [rbp-70h] BYREF
  void *v761; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v762; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  void *v764; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T Size; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD *v766; // [rsp+D0h] [rbp-38h]
  SIZE_T v767; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v768; // [rsp+E0h] [rbp-28h]
  size_t v769; // [rsp+E8h] [rbp-20h]
  size_t v770[2]; // [rsp+F0h] [rbp-18h] BYREF
  void *Src; // [rsp+100h] [rbp-8h] BYREF
  _DWORD *v772; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v773; // [rsp+110h] [rbp+8h] BYREF
  int v774; // [rsp+118h] [rbp+10h]
  unsigned int v775; // [rsp+11Ch] [rbp+14h]
  int v776; // [rsp+120h] [rbp+18h]
  unsigned int v777; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v778; // [rsp+128h] [rbp+20h] BYREF
  LPVOID v779[2]; // [rsp+130h] [rbp+28h]
  LPVOID v780; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v781; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v782; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v783; // [rsp+150h] [rbp+48h] BYREF
  int v784; // [rsp+154h] [rbp+4Ch]
  unsigned int v785; // [rsp+158h] [rbp+50h]
  int v786; // [rsp+15Ch] [rbp+54h]
  unsigned int v787; // [rsp+160h] [rbp+58h] BYREF
  int v788; // [rsp+164h] [rbp+5Ch]
  LPVOID v789[2]; // [rsp+168h] [rbp+60h]
  unsigned int *v790; // [rsp+178h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  void *v793; // [rsp+190h] [rbp+88h]
  __int128 v794; // [rsp+198h] [rbp+90h] BYREF
  __int128 v795; // [rsp+1A8h] [rbp+A0h]
  __int128 v796; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v797; // [rsp+1C8h] [rbp+C0h]
  void *v798; // [rsp+1F0h] [rbp+E8h] BYREF
  void *v799; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v800; // [rsp+200h] [rbp+F8h]

  v0 = 0;
  v800 = 0;
  v1 = 0;
  v768 = 0;
  v790 = 0LL;
  v776 = 0;
  v785 = 0;
  v780 = 0LL;
  v786 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v780, v2);
  v793 = v780;
  if ( !v780 )
  {
    v3 = -2147024882;
    goto LABEL_923;
  }
  LODWORD(v757) = 0;
  v4 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v779 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v774 = -1;
  v7 = v6;
  v761 = v6;
  v8 = 0LL;
  v775 = 56;
  v3 = -1073741801;
  if ( !v6 )
  {
    v745 = -1073741801;
    v7 = 0LL;
    goto LABEL_52;
  }
  v751 = 160;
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
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v8 = 0LL;
  v766 = v10;
  v4 = v10;
  if ( !v10 )
  {
    v745 = -1073741801;
    v4 = 0LL;
    v766 = 0LL;
    LODWORD(v762) = 0;
    goto LABEL_52;
  }
  *v10 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v762) = 8;
  v767 = __rdtsc();
  dwBytes = 0LL;
  v11 = RtlUIntAdd(4u, 4, (int *)&dwBytes);
  v745 = v11;
  v3 = v11;
  if ( v11 < 0 )
    goto LABEL_52;
  v12 = RtlUIntAdd(0, dwBytes, (int *)&dwBytes + 1);
  v3 = v12 | 0x10000000;
  v745 = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v13, 160, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v14 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v14 | 0x10000000;
  v745 = v14 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v16, v15, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v17 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v17 | 0x10000000;
  v745 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v18, v18 + 4, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v19 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v21 | v19;
  v745 = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_51;
  pcchLength = 0LL;
  if ( StringCchLengthW(L"AppDefaults-UseAlternateProgIds", v20, &pcchLength) < 0 )
  {
LABEL_17:
    v3 = -1073741762;
LABEL_50:
    v745 = v3;
    goto LABEL_51;
  }
  LODWORD(dwBytes) = 0;
  v745 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_51;
  v22 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v22 | 0x10000000;
  v745 = v22 | 0x10000000;
  if ( v22 < 0 )
    goto LABEL_51;
  LODWORD(dwBytes) = 0;
  v745 = RtlUIntAdd(v23, v23, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v24 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v26 | v24;
  v745 = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v25, v25, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v27 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v28 | v27;
  v745 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_52;
  HIDWORD(lpMem[0]) = HIDWORD(dwBytes);
  v29 = HIDWORD(dwBytes);
  v30 = GetProcessHeap();
  v31 = HeapAlloc(v30, 8u, v29);
  v8 = 0LL;
  if ( !v31 )
  {
    v3 = -1073741801;
LABEL_27:
    v745 = v3;
    goto LABEL_52;
  }
  lpMem[1] = v31;
  v32 = 0;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v759) = 0;
  v758 = 0LL;
  pcchLength = (size_t)v31;
  v745 = RtlULongLongAdd((unsigned __int64)v31, 4LL, (__int64 *)&v759);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_51;
  if ( v34 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_506;
  v36 = v759;
  *v34 = v35;
  *v36 = 0;
  v33 = ++LODWORD(lpMem[0]);
  LODWORD(v759) = 0;
  v758 = 0LL;
  if ( !v7 )
    goto LABEL_49;
  if ( lpMem[1] )
  {
    v39 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( v32 < v33 )
    {
      v40 = *v39;
      LODWORD(dwBytes) = 0;
      v745 = RtlUIntAdd(4u, v40, (int *)&dwBytes);
      v3 = v745;
      if ( v745 < 0 )
        goto LABEL_51;
      v3 = RtlULongLongAdd(v41, (unsigned int)dwBytes, (__int64 *)&pcchLength);
      v745 = v3;
      if ( v3 < 0 )
        goto LABEL_51;
      v39 = (int *)pcchLength;
      ++v32;
    }
    v745 = RtlULongLongAdd((unsigned __int64)v39, 4LL, (__int64 *)&v759);
    v3 = v745;
    if ( v745 >= 0 )
    {
      if ( (char *)v42 + v43 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_44;
      *v42 = v43;
      memcpy_0(v759, v7, v43);
      v38 = (unsigned int)lpMem[0];
      goto LABEL_36;
    }
  }
  else
  {
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, v751, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_52;
    v37 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
    v38 = (unsigned int)lpMem[0];
    v3 = v37;
    v745 = v37;
    if ( v37 >= 0 )
    {
LABEL_36:
      LODWORD(lpMem[0]) = ++v38;
      goto LABEL_47;
    }
  }
  if ( v3 < 0 )
  {
LABEL_51:
    v8 = 0LL;
    goto LABEL_52;
  }
LABEL_47:
  LODWORD(v759) = 0;
  v758 = 0LL;
  if ( v4 )
  {
    if ( !(_DWORD)v762 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v762 )
  {
LABEL_49:
    v3 = -1073741811;
    goto LABEL_50;
  }
  if ( !lpMem[1] )
  {
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, (int)v762, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_52;
    v67 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
    v68 = (unsigned int)lpMem[0];
    v3 = v67;
    v745 = v67;
    if ( v67 >= 0 )
    {
      v68 = ++LODWORD(lpMem[0]);
      v69 = 0;
      goto LABEL_81;
    }
    v69 = 0;
    goto LABEL_80;
  }
  v71 = (int *)lpMem[1];
  v72 = 0;
  pcchLength = (size_t)lpMem[1];
  while ( v72 < v38 )
  {
    v73 = *v71;
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, v73, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_51;
    v3 = RtlULongLongAdd(v74, (unsigned int)dwBytes, (__int64 *)&pcchLength);
    v745 = v3;
    if ( v3 < 0 )
      goto LABEL_51;
    v71 = (int *)pcchLength;
    ++v72;
  }
  v69 = 0;
  v745 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v759);
  v3 = v745;
  if ( v745 < 0 )
  {
LABEL_80:
    if ( v3 < 0 )
      goto LABEL_51;
    goto LABEL_81;
  }
  if ( (char *)v75 + v76 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    goto LABEL_44;
  *v75 = v76;
  if ( v4 )
    memcpy_0(v759, v4, v76);
  v68 = ++LODWORD(lpMem[0]);
LABEL_81:
  LODWORD(v759) = 0;
  v758 = 0LL;
  if ( !lpMem[1] )
  {
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, 8, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_52;
    v3 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
    v745 = v3;
    if ( v3 >= 0 )
    {
      ++LODWORD(lpMem[0]);
      v69 = 0;
      goto LABEL_97;
    }
    v69 = 0;
    goto LABEL_96;
  }
  v79 = (int *)lpMem[1];
  v80 = 0;
  pcchLength = (size_t)lpMem[1];
  while ( v80 < v68 )
  {
    v81 = *v79;
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, v81, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_51;
    v745 = RtlULongLongAdd(v82, (unsigned int)dwBytes, (__int64 *)&pcchLength);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_51;
    v79 = (int *)pcchLength;
    v80 = v83 + 1;
  }
  v745 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (__int64 *)&v759);
  v3 = v745;
  if ( v745 < 0 )
  {
LABEL_96:
    if ( v3 < 0 )
      goto LABEL_51;
    goto LABEL_97;
  }
  if ( v84 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_44;
  v85 = (SIZE_T *)v759;
  v86 = v767;
  *v84 = 8;
  *v85 = v86;
  ++LODWORD(lpMem[0]);
LABEL_97:
  j = 0LL;
  if ( StringCchLengthW(L"AppDefaults-UseAlternateProgIds", v70, &j) < 0 )
    goto LABEL_17;
  v745 = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
  v3 = v745;
  if ( v745 >= 0 )
  {
    LODWORD(v759) = 0;
    v758 = 0LL;
    if ( !(2 * (_DWORD)j) )
    {
      v3 = -1073741811;
LABEL_123:
      v745 = v3;
      goto LABEL_124;
    }
    if ( !lpMem[1] )
    {
      LODWORD(dwBytes) = 0;
      v745 = RtlUIntAdd(4u, 2 * (int)j, (int *)&dwBytes);
      v3 = v745;
      if ( v745 >= 0 )
      {
        v78 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
        v77 = (unsigned int)lpMem[0];
        v3 = v78;
        v745 = v78;
        if ( v78 >= 0 )
        {
          v77 = LODWORD(lpMem[0]) + 1;
          v745 = 0;
          ++LODWORD(lpMem[0]);
          v3 = 0;
        }
      }
      goto LABEL_124;
    }
    v87 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( v69 < v77 )
    {
      v88 = *v87;
      LODWORD(dwBytes) = 0;
      v745 = RtlUIntAdd(4u, v88, (int *)&dwBytes);
      v3 = v745;
      if ( v745 < 0 )
        goto LABEL_124;
      v3 = RtlULongLongAdd(v89, (unsigned int)dwBytes, (__int64 *)&pcchLength);
      v745 = v3;
      if ( v3 < 0 )
        goto LABEL_124;
      v87 = (int *)pcchLength;
      ++v69;
    }
    v745 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (__int64 *)&v759);
    v3 = v745;
    if ( v745 >= 0 )
    {
      if ( (char *)v90 + v91 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        v92 = v759;
        *v90 = v91;
        memcpy_0(v92, L"AppDefaults-UseAlternateProgIds", (unsigned int)v91);
        v77 = ++LODWORD(lpMem[0]);
        goto LABEL_124;
      }
      v3 = -1073741789;
      goto LABEL_123;
    }
  }
LABEL_124:
  if ( v3 < 0 )
    goto LABEL_51;
  LODWORD(v759) = 0;
  v758 = 0LL;
  if ( !lpMem[1] )
  {
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, 4, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_52;
    v93 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
    v95 = (unsigned int)lpMem[0];
    v3 = v93;
    v745 = v93;
    if ( v93 >= 0 )
    {
      v95 = ++LODWORD(lpMem[0]);
      goto LABEL_130;
    }
    goto LABEL_129;
  }
  v97 = (int *)lpMem[1];
  v98 = 0;
  pcchLength = (size_t)lpMem[1];
  while ( v98 < v77 )
  {
    v99 = *v97;
    LODWORD(dwBytes) = 0;
    v745 = RtlUIntAdd(4u, v99, (int *)&dwBytes);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_51;
    v745 = RtlULongLongAdd(v100, (unsigned int)dwBytes, (__int64 *)&pcchLength);
    v3 = v745;
    if ( v745 < 0 )
      goto LABEL_51;
    v97 = (int *)pcchLength;
    v98 = v101 + 1;
  }
  v745 = RtlULongLongAdd((unsigned __int64)v97, 4LL, (__int64 *)&v759);
  v3 = v745;
  if ( v745 < 0 )
  {
LABEL_129:
    if ( v3 < 0 )
      goto LABEL_51;
    goto LABEL_130;
  }
  if ( v102 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_44;
  v103 = v759;
  *v102 = v94;
  *v103 = 0;
  v95 = ++LODWORD(lpMem[0]);
LABEL_130:
  LODWORD(v759) = 0;
  v758 = 0LL;
  if ( lpMem[1] )
  {
    v104 = (int *)lpMem[1];
    v105 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v105 < v95 )
    {
      v106 = *v104;
      LODWORD(dwBytes) = 0;
      v745 = RtlUIntAdd(4u, v106, (int *)&dwBytes);
      v3 = v745;
      if ( v745 < 0 )
        goto LABEL_51;
      v745 = RtlULongLongAdd(v107, (unsigned int)dwBytes, (__int64 *)&pcchLength);
      v3 = v745;
      if ( v745 < 0 )
        goto LABEL_51;
      v104 = (int *)pcchLength;
      v105 = v108 + 1;
    }
    v109 = RtlULongLongAdd((unsigned __int64)v104, 4LL, (__int64 *)&v759);
    v8 = 0LL;
    v745 = v109;
    v3 = v109;
    if ( v109 < 0 )
      goto LABEL_150;
    if ( v110 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      v111 = v759;
      *v110 = v96;
      *v111 = v96;
LABEL_133:
      ++LODWORD(lpMem[0]);
      goto LABEL_151;
    }
LABEL_506:
    v3 = -1073741789;
    goto LABEL_27;
  }
  LODWORD(dwBytes) = 0;
  v745 = RtlUIntAdd(v94, v94, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v745 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
  v3 = v745;
  if ( v745 >= 0 )
    goto LABEL_133;
LABEL_150:
  if ( v3 < 0 )
    goto LABEL_52;
LABEL_151:
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v96, v96, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  dwBytes = __PAIR64__(dwBytes, (unsigned int)v8);
  v745 = RtlUIntAdd(v112, 8, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v745 = RtlUIntAdd(v113, dwBytes, (int *)&dwBytes + 1);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_163;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v114, v114, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v745 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_163;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v115, v115, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v745 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_163;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v116, v116, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v745 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_163;
  LODWORD(dwBytes) = (_DWORD)v8;
  v745 = RtlUIntAdd(v117, v117, (int *)&dwBytes);
  v3 = v745;
  if ( v745 < 0 )
    goto LABEL_52;
  v745 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
  v3 = v745;
  if ( v745 < 0 )
  {
LABEL_163:
    if ( v3 < 0 )
      goto LABEL_52;
  }
  else
  {
    LODWORD(v757) = HIDWORD(dwBytes);
  }
  v118 = (char *)v8;
  v749 = v8;
  LODWORD(v755) = (_DWORD)v8;
  v119 = (const void **)v8;
  j = (size_t)v8;
  v753 = v8;
  LODWORD(v762) = (_DWORD)v8;
  v773 = v8;
  v751 = (unsigned int)v8;
  v756 = v8;
  v754 = v8;
  Size = __rdtsc();
  v778 = 8;
  v121 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v778);
  if ( v121 >= 0 )
  {
    v122 = (v778 + 7) & 0xFFFFFFF8;
    if ( v122 < v778 )
    {
      v3 = -805306219;
LABEL_167:
      v745 = v3;
      goto LABEL_52;
    }
    v778 = (v778 + 7) & 0xFFFFFFF8;
    v123 = v122;
    v124 = GetProcessHeap();
    v125 = (char *)HeapAlloc(v124, 8u, v123);
    v8 = 0LL;
    v118 = v125;
    if ( v125 )
    {
      *(_DWORD *)v125 = lpMem[0];
      v799 = v125;
      v126 = RtlULongLongAdd((unsigned __int64)v125, 4LL, (__int64 *)&v799);
      pcchLength = v128;
      v121 = v126;
      if ( v126 >= 0 )
      {
        v129 = v799;
        *(_DWORD *)v799 = HIDWORD(lpMem[0]);
        v130 = RtlULongLongAdd((unsigned __int64)v129, v127, (__int64 *)&v799);
        pcchLength = (size_t)v118;
        v121 = v130;
        if ( v130 >= 0 )
        {
          *(_QWORD *)&v118[v778 - 8] = Size;
          memcpy_0(v799, lpMem[1], HIDWORD(lpMem[0]));
          v120 = v778;
          v8 = 0LL;
          LODWORD(v755) = v778;
          v749 = v118;
LABEL_175:
          v766 = v4;
          v761 = v7;
          goto LABEL_176;
        }
      }
      v131 = GetProcessHeap();
      HeapFree(v131, 0, (LPVOID)pcchLength);
      v8 = 0LL;
    }
    else
    {
      v121 = -1073741801;
    }
    v120 = v755;
    v118 = (char *)v119;
    goto LABEL_175;
  }
LABEL_176:
  v3 = v121 | 0x10000000;
  v745 = v3;
  if ( v3 < 0 )
    goto LABEL_286;
  v799 = v8;
  if ( !v118 )
  {
    v3 = -805306355;
    goto LABEL_167;
  }
  v132 = v120;
  if ( v120 )
  {
    Size = v120 + 8LL;
    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size);
    if ( pcchLength )
    {
      v752 = 0;
      v133 = 0LL;
      if ( v132 )
      {
        v134 = 0;
        do
          v134 ^= v118[v133++];
        while ( v133 < v132 );
        v752 = v134;
      }
      v798 = (void *)0xC81ECB17B1B54A58LL;
      v135 = pcchLength;
      HIDWORD(dwBytes) = 0;
      v136 = 0;
      v746 = 0;
      v137 = (unsigned int)v755;
      v138 = -1;
      v769 = pcchLength;
      v139 = (unsigned __int8 *)v118;
      v140 = v755 & 7;
      if ( (v755 & 7) != 0 )
      {
        HIDWORD(dwBytes) = 0;
        v141 = 0;
        v142 = v757;
        v143 = 56;
        v144 = 0;
        do
        {
          v145 = *v139++;
          if ( v144 >= 4 )
          {
            v146 = (v145 << v143) | HIDWORD(dwBytes);
            HIDWORD(dwBytes) = v146;
          }
          else
          {
            v146 = HIDWORD(dwBytes);
            v141 |= v145 << (v143 - 32);
          }
          ++v144;
          v143 -= 8;
        }
        while ( (int)v144 < (int)v140 );
        v119 = (const void **)j;
        v136 = v141 ^ 0xB17A307A;
        v147 = v146 ^ 0x42F6B18D;
        v148 = v141 ^ 0xB17A307A;
        v747 = 0;
        v149 = v146 ^ 0x42F6B18D;
        do
        {
          LODWORD(v757) = v142;
          HIDWORD(dwBytes) = v146;
          Src = (void *)(v769 + 1);
          if ( v747 >= 4 )
          {
            v149 = (v149 << 8) | HIBYTE(v149);
            v150 = v149;
          }
          else
          {
            v148 = (v148 << 8) | HIBYTE(v148);
            v150 = v148;
          }
          *(_BYTE *)v769 = v150;
          ++v747;
          v142 = v757;
          v769 = (size_t)Src;
          v146 = HIDWORD(dwBytes);
        }
        while ( v747 < (int)v140 );
        v135 = (size_t)Src;
        v746 = v141;
        v749 = v118;
        v761 = v7;
        v766 = v4;
        if ( v140 <= 4 )
        {
          v138 = 0;
          if ( v140 < 4 )
            v136 = v136 >> (8 * (4 - v140)) << (8 * (4 - v140));
        }
        else
        {
          v138 = v147 >> (8 * (8 - v140)) << (8 * (8 - v140));
        }
        v137 = (unsigned int)v755;
      }
      v758 = (unsigned __int8 *)(v137 >> 3);
      if ( v137 >> 3 )
      {
        v151 = WORD2(v798);
        v152 = v746;
        v153 = HIDWORD(dwBytes);
        v154 = (char *)v758;
        LODWORD(dwBytes) = WORD1(v798);
        LODWORD(v769) = HIWORD(v798);
        v155 = v139 + 2;
        Src = (void *)(v135 + 7);
        do
        {
          v156 = v155[1] | ((*v155 | ((*(v155 - 1) | (*(v155 - 2) << 8)) << 8)) << 8);
          v157 = v155[5] | ((v155[4] | ((v155[3] | (v155[2] << 8)) << 8)) << 8);
          v758 = v155 + 8;
          v158 = v157 ^ v138;
          v159 = v156 ^ HIDWORD(v798) ^ (v158 - 19032) ^ v136;
          v160 = (__ROR4__(v159, 7) + WORD1(v798) * __ROR4__(HIDWORD(v798) ^ v159, 15)) ^ v158;
          v161 = (v151 * __ROR4__(v160 - 1313519016, 9) - __ROR4__(v160, 10)) ^ v159;
          v162 = (__ROR4__(v161, 27) + HIWORD(v798) * __ROR4__(v151 ^ v161, 28)) ^ v160;
          v163 = (HIDWORD(v798) - (v162 ^ 0xB1B54A58)) ^ v161;
          v164 = (WORD1(v798) * (v163 - 19032) - (v163 >> 6)) ^ v162;
          v165 = (19032 * (v151 ^ __ROR4__(v164, 15))) ^ v163;
          v166 = (v151 * (HIWORD(v798) + __ROR4__(~v165, 3))) ^ v164;
          v167 = (v166 - HIDWORD(v798) - 19032) ^ v165;
          v168 = (dwBytes * (v769 ^ v167)) ^ __ROR4__(v167, 10) ^ v166;
          v169 = __ROR4__(v168, 3) ^ (v151 * __ROR4__(v168 ^ 0x4A58, 26)) ^ v167;
          v170 = (19032 * (__ROR4__(v169, 15) - HIWORD(v798))) ^ v168;
          v171 = (v170 >> 15) ^ (19032 * ((8 * (v170 - v151)) | ((v170 - v151) >> 29))) ^ (v170 >> 1) ^ (19032 * (HIWORD(v798) ^ v170)) ^ v169;
          v172 = (WORD1(v798) * (v171 - v151) - (v171 >> 13)) ^ v170;
          v173 = __ROR4__(v172, 11) ^ (v151 * __ROR4__(-1313519016 - v172, 9)) ^ v171;
          v174 = (v173 - HIWORD(v798) + 1313519016) ^ v172;
          v175 = (19032 * (dwBytes ^ v174) - __ROR4__(v174, 7)) ^ v173;
          v176 = (WORD1(v798) * __ROR4__(HIWORD(v798) ^ v175, 28) - __ROR4__(v175, 16)) ^ v174;
          v177 = (__ROR4__(v176, 4) + v151 * __ROR4__(-1313519016 - v176, 10)) ^ v175;
          v178 = __ROR4__(v177, 9) ^ (HIWORD(v798) * __ROR4__(v177 + 1313519016, 4)) ^ v176;
          v179 = (19032 * __ROR4__(v178 ^ HIDWORD(v798), 24) - __ROR4__(v178, 30)) ^ v177;
          v180 = (WORD1(v798) * __ROR4__(HIDWORD(v798) - v179, 11) - __ROR4__(v179, 12)) ^ v178;
          v181 = (v180 >> 8) ^ (v151 * (v180 ^ WORD1(v798))) ^ v179;
          v182 = v181 ^ v180;
          v136 = v152 ^ v181;
          v183 = Src;
          Src = (char *)Src + 8;
          v184 = v153 ^ HIDWORD(v798) ^ v182 ^ 0xB1B54A58;
          HIDWORD(dwBytes) = v184;
          *(v183 - 4) = v136;
          *v183 = v184;
          v153 = v157;
          *(v183 - 5) = (unsigned __int64)v136 >> 8;
          v185 = (v184 >> 8) | (v184 << 24);
          *(v183 - 1) = BYTE1(v184);
          v155 = v758;
          *(v183 - 6) = (unsigned __int16)((unsigned __int64)v136 >> 8) >> 8;
          *(v183 - 2) = (unsigned __int16)(v184 >> 8) >> 8;
          *(v183 - 7) = __ROR4__(
                          ((((unsigned __int64)v136 >> 8) | (v136 << 24)) >> 8) | ((((unsigned __int64)v136 >> 8) | (v136 << 24)) << 24),
                          8);
          v138 = HIDWORD(dwBytes);
          *(v183 - 3) = __ROR4__((v185 >> 8) | (v185 << 24), 8);
          --v154;
          v152 = v156;
        }
        while ( v154 );
        v4 = v766;
        v7 = v761;
        v119 = (const void **)j;
        v118 = (char *)v749;
      }
      *(_QWORD *)(pcchLength + (unsigned int)v755) = v752;
      v186 = GetProcessHeap();
      v187 = HeapAlloc(v186, 8u, 0x30uLL);
      Src = v187;
      v188 = 0LL;
      if ( v187 )
        v188 = (size_t)v187;
      j = v188;
      v758 = 0LL;
      v189 = v187 == 0LL ? 0xC0000017 : 0;
      if ( v187 )
      {
        v190 = j;
        *(_DWORD *)j = Size;
        v191 = GetProcessHeap();
        v192 = HeapAlloc(v191, 8u, (unsigned int)Size);
        if ( v192
          && (*(_QWORD *)(v190 + 8) = v192,
              memcpy_0(v192, (const void *)pcchLength, (unsigned int)Size),
              LODWORD(dwBytes) = v757,
              *(_DWORD *)(v190 + 16) = 160,
              v193 = GetProcessHeap(),
              (v194 = HeapAlloc(v193, 8u, 0xA0uLL)) != 0LL) )
        {
          *(_QWORD *)(v190 + 24) = v194;
          v210 = *(_OWORD **)(v190 + 24);
          LODWORD(v757) = dwBytes;
          *v210 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v210[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v210[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v210[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v210[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v210[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v210[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v210[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v210[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v210[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *(_DWORD *)(v190 + 32) = 8;
          v211 = GetProcessHeap();
          v212 = HeapAlloc(v211, 8u, 8uLL);
          if ( v212 )
          {
            *(_QWORD *)(v190 + 40) = v212;
            v213 = j;
            v189 = 0;
            **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v200 = (const void **)v213;
            goto LABEL_221;
          }
          v189 = -1073741801;
          LODWORD(v757) = dwBytes;
        }
        else
        {
          v189 = -1073741801;
        }
      }
      v195 = j;
      if ( j )
      {
        v758 = *(unsigned __int8 **)(j + 8);
        if ( v758 )
        {
          v196 = GetProcessHeap();
          HeapFree(v196, 0, v758);
          v195 = j;
          *(_QWORD *)(j + 8) = 0LL;
        }
        v758 = *(unsigned __int8 **)(v195 + 24);
        if ( v758 )
        {
          v197 = GetProcessHeap();
          HeapFree(v197, 0, v758);
          v195 = j;
          *(_QWORD *)(j + 24) = 0LL;
        }
        v758 = *(unsigned __int8 **)(v195 + 40);
        if ( v758 )
        {
          v198 = GetProcessHeap();
          HeapFree(v198, 0, v758);
          *(_QWORD *)(j + 40) = 0LL;
        }
        v199 = GetProcessHeap();
        HeapFree(v199, 0, (LPVOID)j);
      }
      if ( v189 < 0 )
      {
LABEL_222:
        v749 = v118;
        v761 = v7;
        v766 = v4;
        j = (size_t)v119;
        v201 = GetProcessHeap();
        HeapFree(v201, 0, (LPVOID)pcchLength);
        v202 = v799;
        if ( v799 )
        {
          v758 = (unsigned __int8 *)*((_QWORD *)v799 + 1);
          if ( v758 )
          {
            v203 = GetProcessHeap();
            HeapFree(v203, 0, v758);
            v202 = v799;
            *((_QWORD *)v799 + 1) = 0LL;
          }
          v758 = (unsigned __int8 *)v202[3];
          if ( v758 )
          {
            v204 = GetProcessHeap();
            HeapFree(v204, 0, v758);
            v202 = v799;
            *((_QWORD *)v799 + 3) = 0LL;
          }
          v758 = (unsigned __int8 *)v202[5];
          if ( v758 )
          {
            v205 = GetProcessHeap();
            HeapFree(v205, 0, v758);
            *((_QWORD *)v799 + 5) = 0LL;
          }
          v206 = GetProcessHeap();
          HeapFree(v206, 0, v799);
          j = (size_t)v119;
          v766 = v4;
          v761 = v7;
          v749 = v118;
        }
        v3 = v189 | 0x10000000;
        pcchLength = (size_t)v118;
        v745 = v3;
        if ( v3 < 0 )
          goto LABEL_340;
        v207 = *(_DWORD *)v119;
        v788 = 0;
        HIDWORD(dwBytes) = 4;
        v209 = RtlUIntAdd(4u, v207, (int *)&dwBytes + 1);
        if ( v209 >= 0 )
        {
          v209 = RtlUIntAdd(HIDWORD(dwBytes), v208, (int *)&dwBytes + 1);
          if ( v209 >= 0 )
          {
            v209 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v119 + 4), (int *)&dwBytes + 1);
            if ( v209 >= 0 )
            {
              v209 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
              if ( v209 >= 0 )
              {
                v209 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v119 + 8), (int *)&dwBytes + 1);
                if ( v209 >= 0 )
                {
                  v788 = HIDWORD(dwBytes);
                  v214 = HIDWORD(dwBytes);
                  v215 = GetProcessHeap();
                  v216 = HeapAlloc(v215, 8u, v214);
                  v8 = 0LL;
                  v217 = v216;
                  if ( !v216 )
                  {
                    v3 = -805306345;
                    goto LABEL_332;
                  }
                  *v216 = *(_DWORD *)v119;
                  v798 = v216;
                  v209 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&v798);
                  v219 = v218;
                  if ( v209 < 0 )
                    goto LABEL_249;
                  memcpy_0(v798, v119[1], *(unsigned int *)v119);
                  v209 = RtlULongLongAdd((unsigned __int64)v798, *(unsigned int *)v119, (__int64 *)&v798);
                  v219 = v217;
                  if ( v209 < 0 )
                    goto LABEL_249;
                  v220 = v798;
                  *(_DWORD *)v798 = *((_DWORD *)v119 + 4);
                  v209 = RtlULongLongAdd((unsigned __int64)v220, 4LL, (__int64 *)&v798);
                  v219 = v217;
                  if ( v209 < 0 )
                    goto LABEL_249;
                  memcpy_0(v798, v119[3], *((unsigned int *)v119 + 4));
                  v209 = RtlULongLongAdd((unsigned __int64)v798, *((unsigned int *)v119 + 4), (__int64 *)&v798);
                  v219 = v217;
                  if ( v209 < 0
                    || (v221 = v798,
                        *(_DWORD *)v798 = *((_DWORD *)v119 + 8),
                        v209 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&v798),
                        v219 = v217,
                        v209 < 0)
                    || (memcpy_0(v798, v119[5], *((unsigned int *)v119 + 8)),
                        v209 = RtlULongLongAdd((unsigned __int64)v798, *((unsigned int *)v119 + 8), (__int64 *)&v798),
                        v219 = v217,
                        v209 < 0) )
                  {
LABEL_249:
                    if ( v219 )
                    {
                      v222 = GetProcessHeap();
                      HeapFree(v222, 0, v217);
                    }
                    v118 = (char *)v749;
                  }
                  else
                  {
                    v753 = v217;
                    v118 = (char *)v749;
                    LODWORD(v762) = v788;
                  }
                }
              }
            }
          }
        }
        v3 = v209 | 0x10000000;
        v745 = v3;
        if ( v3 < 0 )
        {
LABEL_340:
          v8 = 0LL;
          goto LABEL_286;
        }
        v782 = 8;
        v223 = RtlUIntAdd(8u, v757, (int *)&v782);
        v3 = v226 | v223;
        v745 = v226 | v223;
        if ( (v226 | v223) < 0 )
        {
          v8 = 0LL;
          goto LABEL_286;
        }
        v227 = (v782 + 7) & 0xFFFFFFF8;
        if ( v227 < v782 )
        {
          v3 = -1073741675;
LABEL_339:
          v745 = v3;
          goto LABEL_340;
        }
        v787 = (v782 + 7) & 0xFFFFFFF8;
        v753 = v224;
        v118 = v225;
        v228 = RtlUIntAdd(v227, 8, (int *)&v787);
        v8 = 0LL;
        v745 = v228;
        v3 = v228;
        if ( v228 < 0 )
          goto LABEL_286;
        v753 = v229;
        if ( !lpMem[1] )
          goto LABEL_260;
        v230 = 1;
        v753 = v229;
        if ( LODWORD(lpMem[0]) <= 1 )
          goto LABEL_260;
        v231 = lpMem[1];
        v799 = lpMem[1];
        j = (size_t)v119;
        v766 = v4;
        v761 = v7;
        v749 = v118;
        while ( (unsigned int)v8 < v230 )
        {
          LODWORD(v769) = *v231;
          v745 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (__int64 *)&v799);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_340;
          v745 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v769, (__int64 *)&v799);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_340;
          v231 = v799;
          LODWORD(v8) = v230 + v232;
        }
        LODWORD(dwBytes) = *v231;
        v233 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (__int64 *)&v799);
        v8 = 0LL;
        v745 = v233;
        v3 = v233;
        if ( v233 < 0 )
          goto LABEL_286;
        v753 = v234;
        if ( !lpMem[1] || (v753 = v234, LODWORD(lpMem[0]) <= 2) )
        {
LABEL_260:
          v3 = -1073741811;
LABEL_285:
          v745 = v3;
          goto LABEL_286;
        }
        v235 = lpMem[1];
        v799 = lpMem[1];
        while ( (unsigned int)v8 < 2 )
        {
          LODWORD(v769) = *v235;
          v745 = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&v799);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_340;
          v745 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v769, (__int64 *)&v799);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_340;
          v235 = v799;
          LODWORD(v8) = v236 + v237;
        }
        v238 = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&v799);
        v8 = 0LL;
        v745 = v238;
        v3 = v238;
        if ( v238 < 0 )
        {
LABEL_286:
          if ( !v118 )
            goto LABEL_288;
          goto LABEL_287;
        }
        v753 = v239;
        HIDWORD(dwBytes) = 4;
        v745 = RtlUIntAdd(4u, v787, (int *)&dwBytes + 1);
        v3 = v745;
        if ( v745 < 0 )
          goto LABEL_281;
        v745 = RtlUIntAdd(HIDWORD(dwBytes), v240, (int *)&dwBytes + 1);
        v3 = v745;
        if ( v745 < 0
          || (v745 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1), v3 = v745, v745 < 0)
          || (v745 = RtlUIntAdd(HIDWORD(dwBytes), (int)v8 + 4, (int *)&dwBytes + 1), v3 = v745, v745 < 0)
          || (v745 = RtlUIntAdd(HIDWORD(dwBytes), v242, (int *)&dwBytes + 1), v3 = v745, v745 < 0) )
        {
LABEL_281:
          if ( v3 < 0 )
            goto LABEL_286;
          v243 = (unsigned int)v8;
        }
        else
        {
          v243 = HIDWORD(dwBytes);
        }
        v753 = v241;
        if ( v243 > 0x400000 )
        {
          v3 = -2147418113;
          goto LABEL_285;
        }
        v751 = v243;
        v266 = v243;
        v267 = GetProcessHeap();
        v268 = HeapAlloc(v267, 8u, v266);
        v269 = v773;
        if ( v268 )
          v269 = v268;
        v773 = v269;
        v3 = v268 != 0LL ? 0x10000000 : -805306345;
        v745 = v3;
        if ( !v268 )
        {
          v8 = 0LL;
          goto LABEL_333;
        }
        phModule = 0LL;
        v796 = 0LL;
        v797 = 0LL;
        if ( !v753 || !v269 )
        {
          v3 = -2147024809;
LABEL_338:
          v118 = (char *)v749;
          goto LABEL_339;
        }
        LODWORD(v797) = (_DWORD)v762;
        *(_QWORD *)((char *)&v797 + 4) = v751;
        *(_QWORD *)&v796 = v753;
        *((_QWORD *)&v796 + 1) = v269;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v272 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v796);
          v3 = v272 | 0x10000000;
          v745 = v272 | 0x10000000;
          if ( v272 >= 0 )
          {
            v273 = DWORD1(v797);
LABEL_336:
            v762 = 0LL;
            LODWORD(v757) = 0;
            v798 = v773;
            if ( v273 < 4 )
            {
LABEL_337:
              v3 = -805306306;
              goto LABEL_338;
            }
            v274 = *(unsigned int *)v773;
            LODWORD(v769) = *(_DWORD *)v773;
            v275 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v798);
            v8 = 0LL;
            v276 = v275;
            if ( v275 >= 0 )
            {
              v276 = RtlUIntAdd(0, 4, (int *)&v757);
              if ( v276 >= 0 )
              {
                if ( v277 - (int)v757 < (unsigned int)v274 )
                {
LABEL_344:
                  v3 = -805306306;
                  goto LABEL_332;
                }
                v755 = (SIZE_T)v798;
                pcchLength = v274;
                v276 = RtlULongLongAdd((unsigned __int64)v798, v274, (__int64 *)&v798);
                if ( v276 >= 0 )
                {
                  v276 = RtlUIntAdd(v757, v274, (int *)&v757);
                  if ( v276 >= 0 )
                  {
                    if ( (unsigned int)(v278 - v757) < 4 )
                      goto LABEL_344;
                    LODWORD(dwBytes) = *(_DWORD *)v798;
                    v276 = RtlULongLongAdd((unsigned __int64)v798, 4LL, (__int64 *)&v798);
                    if ( v276 >= 0 )
                    {
                      v276 = RtlUIntAdd(v757, 4, (int *)&v757);
                      if ( v276 >= 0 )
                      {
                        if ( v279 - (int)v757 < (unsigned int)v280 )
                          goto LABEL_337;
                        Src = v798;
                        Size = v280;
                        v276 = RtlULongLongAdd((unsigned __int64)v798, (unsigned int)v280, (__int64 *)&v798);
                        if ( v276 >= 0 )
                        {
                          v276 = RtlUIntAdd(v757, v281, (int *)&v757);
                          if ( v276 >= 0 )
                          {
                            if ( (unsigned int)(v282 - v757) < 4 )
                              goto LABEL_337;
                            v751 = *(_DWORD *)v798;
                            v276 = RtlULongLongAdd((unsigned __int64)v798, 4LL, (__int64 *)&v798);
                            if ( v276 >= 0 )
                            {
                              v276 = RtlUIntAdd(v757, 4, (int *)&v757);
                              if ( v276 >= 0 )
                              {
                                if ( v283 - (int)v757 < v284 )
                                  goto LABEL_337;
                                v276 = RtlUIntAdd(v757, v284, (int *)&v757);
                                if ( v276 >= 0 )
                                {
                                  if ( v285 != (_DWORD)v757 || (unsigned int)(v286 + v287 + v274) + 12LL != v285 )
                                    goto LABEL_337;
                                  v288 = GetProcessHeap();
                                  v289 = HeapAlloc(v288, 8u, 0x30uLL);
                                  v290 = 0LL;
                                  if ( v289 )
                                    v290 = v289;
                                  v799 = v290;
                                  v758 = 0LL;
                                  v276 = v289 == 0LL ? 0xC0000017 : 0;
                                  if ( !v289 )
                                    goto LABEL_366;
                                  v291 = (const void *)v755;
                                  if ( v755 )
                                  {
                                    *v290 = v769;
                                    v292 = GetProcessHeap();
                                    v293 = HeapAlloc(v292, 8u, pcchLength);
                                    if ( !v293 )
                                    {
                                      v276 = -1073741801;
LABEL_366:
                                      v294 = v749;
LABEL_367:
                                      v295 = v799;
                                      if ( v799 )
                                      {
                                        v758 = (unsigned __int8 *)*((_QWORD *)v799 + 1);
                                        if ( v758 )
                                        {
                                          v296 = GetProcessHeap();
                                          HeapFree(v296, 0, v758);
                                          v295 = v799;
                                          *((_QWORD *)v799 + 1) = 0LL;
                                        }
                                        v758 = (unsigned __int8 *)v295[3];
                                        if ( v758 )
                                        {
                                          v297 = GetProcessHeap();
                                          HeapFree(v297, 0, v758);
                                          v295 = v799;
                                          *((_QWORD *)v799 + 3) = 0LL;
                                        }
                                        v758 = (unsigned __int8 *)v295[5];
                                        if ( v758 )
                                        {
                                          v298 = GetProcessHeap();
                                          HeapFree(v298, 0, v758);
                                          *((_QWORD *)v799 + 5) = 0LL;
                                        }
                                        v299 = GetProcessHeap();
                                        HeapFree(v299, 0, v799);
                                      }
                                      v300 = (unsigned int *)v762;
                                      goto LABEL_376;
                                    }
                                    *((_QWORD *)v799 + 1) = v293;
                                    v276 = 0;
                                    memcpy_0(v293, v291, pcchLength);
                                    v294 = v749;
                                    v290 = v799;
                                    j = (size_t)v119;
                                    v766 = v4;
                                    v761 = v7;
                                  }
                                  else
                                  {
                                    v294 = v749;
                                    *v290 = 0;
                                    *((_QWORD *)v290 + 1) = 0LL;
                                  }
                                  if ( Src )
                                  {
                                    v290[4] = dwBytes;
                                    v302 = GetProcessHeap();
                                    v303 = HeapAlloc(v302, 8u, Size);
                                    if ( !v303 )
                                    {
LABEL_386:
                                      v276 = -1073741801;
                                      goto LABEL_367;
                                    }
                                    *((_QWORD *)v799 + 3) = v303;
                                    v276 = 0;
                                    memcpy_0(v303, Src, Size);
                                    v290 = v799;
                                    j = (size_t)v119;
                                    v766 = v4;
                                    v761 = v7;
                                    v749 = v294;
                                  }
                                  else
                                  {
                                    v290[4] = 0;
                                    *((_QWORD *)v290 + 3) = 0LL;
                                  }
                                  if ( v798 )
                                  {
                                    v304 = (unsigned __int8 *)v751;
                                    v290[8] = v751;
                                    v305 = (unsigned int)v304;
                                    v758 = v304;
                                    v306 = GetProcessHeap();
                                    v307 = HeapAlloc(v306, 8u, v305);
                                    if ( !v307 )
                                      goto LABEL_386;
                                    *((_QWORD *)v799 + 5) = v307;
                                    v276 = 0;
                                    memcpy_0(v307, v798, (size_t)v758);
                                    v290 = v799;
                                    j = (size_t)v119;
                                    v766 = v4;
                                    v761 = v7;
                                    v749 = v294;
                                  }
                                  else
                                  {
                                    v290[8] = 0;
                                    *((_QWORD *)v290 + 5) = 0LL;
                                  }
                                  v300 = v290;
                                  v762 = v290;
LABEL_376:
                                  v8 = 0LL;
                                  if ( v276 < 0 )
                                  {
                                    v756 = 0LL;
                                    v301 = 0LL;
                                    if ( v300 )
                                    {
                                      v758 = (unsigned __int8 *)*((_QWORD *)v300 + 1);
                                      if ( v758 )
                                      {
                                        v308 = GetProcessHeap();
                                        HeapFree(v308, 0, v758);
                                        v300 = (unsigned int *)v762;
                                        *((_QWORD *)v762 + 1) = 0LL;
                                      }
                                      v758 = (unsigned __int8 *)*((_QWORD *)v300 + 3);
                                      if ( v758 )
                                      {
                                        v309 = GetProcessHeap();
                                        HeapFree(v309, 0, v758);
                                        v300 = (unsigned int *)v762;
                                        *((_QWORD *)v762 + 3) = 0LL;
                                      }
                                      v758 = (unsigned __int8 *)*((_QWORD *)v300 + 5);
                                      if ( v758 )
                                      {
                                        v310 = GetProcessHeap();
                                        HeapFree(v310, 0, v758);
                                        *((_QWORD *)v762 + 5) = 0LL;
                                      }
                                      v311 = GetProcessHeap();
                                      HeapFree(v311, 0, v762);
                                      v8 = 0LL;
                                      v301 = 0LL;
                                      v756 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v301 = v300;
                                    v756 = v300;
                                  }
LABEL_400:
                                  v3 = v276 | 0x10000000;
                                  v745 = v3;
                                  if ( v3 < 0 )
                                    goto LABEL_333;
                                  if ( !v301 || (Src = (void *)*((_QWORD *)v301 + 1)) == 0LL || *v301 == (_DWORD)v8 )
                                  {
                                    v3 = -805306355;
                                    goto LABEL_332;
                                  }
                                  v757 = *v301 - 8LL;
                                  v312 = v757;
                                  v313 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v757);
                                  v8 = 0LL;
                                  Size = (SIZE_T)v313;
                                  v315 = v313;
                                  if ( !v313 )
                                  {
                                    v118 = (char *)v749;
                                    goto LABEL_472;
                                  }
                                  v316 = (size_t)v313;
                                  v799 = v313;
                                  v798 = (void *)0x7F1137FAB69605ELL;
                                  LOBYTE(v314) = 0;
                                  v317 = v312 & 7;
                                  v318 = (unsigned __int8 *)Src;
                                  v758 = (unsigned __int8 *)(v312 & 7);
                                  v752 = 0;
                                  v754 = Src;
                                  if ( (v312 & 7) != 0 )
                                  {
                                    HIDWORD(dwBytes) = 0;
                                    LODWORD(v755) = 0;
                                    v751 = 0;
                                    v319 = v756;
                                    v320 = 56;
                                    v314 = 0LL;
                                    LODWORD(v762) = 56;
                                    while ( 1 )
                                    {
                                      v321 = *v318++;
                                      if ( v751 >= 4 )
                                      {
                                        v323 = v321 << v320;
                                        v322 = v755;
                                        v314 = (void *)(v323 | (unsigned int)v314);
                                      }
                                      else
                                      {
                                        v322 = (v321 << (v320 - 32)) | v755;
                                        LODWORD(v755) = v322;
                                      }
                                      LODWORD(v762) = (_DWORD)v762 - 8;
                                      if ( (int)++v751 >= v317 )
                                        break;
                                      v320 = (char)v762;
                                    }
                                    v754 = v318;
                                    v324 = v318;
                                    v325 = (unsigned int)v314 ^ 0x699A899C;
                                    v326 = v322 ^ 0x92F65A5;
                                    LODWORD(dwBytes) = (unsigned int)v314 ^ 0x699A899C;
                                    v751 = 0;
                                    v327 = (int)v314;
                                    v328 = v322 ^ 0x92F65A5;
                                    LOBYTE(v314) = v752;
                                    do
                                    {
                                      LODWORD(v755) = v322;
                                      pcchLength = (size_t)v799 + 1;
                                      if ( (int)v751 >= 4 )
                                      {
                                        v329 = ((_DWORD)dwBytes << 8) | ((unsigned __int64)(unsigned int)dwBytes >> 24);
                                        LODWORD(dwBytes) = v329;
                                      }
                                      else
                                      {
                                        v328 = (v328 << 8) | HIBYTE(v328);
                                        LOBYTE(v329) = v328;
                                      }
                                      *(_BYTE *)v799 = v329;
                                      v799 = (void *)pcchLength;
                                      v330 = (int)++v751 < (int)v758;
                                      v322 = v755;
                                    }
                                    while ( v330 );
                                    v316 = pcchLength;
                                    v315 = (DirectUI *)Size;
                                    HIDWORD(dwBytes) = v327;
                                    v754 = v324;
                                    v799 = (void *)pcchLength;
                                    LODWORD(v769) = v325;
                                    v756 = v319;
                                    v749 = v294;
                                    j = (size_t)v119;
                                    v761 = v7;
                                    v766 = v4;
                                    if ( (unsigned int)v758 > 4 )
                                    {
                                      v331 = v325 >> (8 * (8 - (_BYTE)v758)) << (8 * (8 - (_BYTE)v758));
                                      v316 = (size_t)v799;
LABEL_420:
                                      v332 = v755;
                                      goto LABEL_421;
                                    }
                                    v331 = 0;
                                    if ( (unsigned int)v758 >= 4 )
                                      goto LABEL_420;
                                    v332 = v755;
                                    v326 = v326 >> (8 * (4 - (_BYTE)v758)) << (8 * (4 - (_BYTE)v758));
                                    v316 = (size_t)v799;
                                  }
                                  else
                                  {
                                    HIDWORD(dwBytes) = -1;
                                    v332 = 0;
                                    v331 = 0;
                                    v326 = 0;
                                  }
LABEL_421:
                                  v758 = (unsigned __int8 *)(v757 >> 3);
                                  if ( v757 >> 3 )
                                  {
                                    v333 = HIDWORD(v798);
                                    v334 = (_BYTE *)(v316 + 7);
                                    LODWORD(v314) = HIDWORD(dwBytes);
                                    v335 = (unsigned __int8 *)v754 + 2;
                                    v336 = (char *)v758;
                                    v751 = WORD2(v798);
                                    LODWORD(v769) = WORD1(v798);
                                    LODWORD(v755) = 24670;
                                    do
                                    {
                                      v337 = *(v335 - 1) | (*(v335 - 2) << 8);
                                      v338 = v335[2] << 8;
                                      v339 = *v335;
                                      v335 += 8;
                                      v340 = *(v335 - 7) | ((v339 | (v337 << 8)) << 8);
                                      v341 = v340 ^ v326;
                                      v342 = *(v335 - 3) | ((*(v335 - 4) | ((*(v335 - 5) | v338) << 8)) << 8);
                                      v343 = v333 ^ v341 ^ v342 ^ v331 ^ 0xAB69605E;
                                      v344 = (__ROR4__(v343, 22) + v751 * __ROR4__(v343 + 1419157410, 27)) ^ v341;
                                      v345 = (WORD1(v798) * __ROR4__(v344 + v333, 9) - __ROR4__(v344, 30)) ^ v343;
                                      v346 = (v755 * (v345 - v751) - (v345 >> 13)) ^ v344;
                                      v347 = (HIWORD(v798) * __ROR4__(WORD1(v798) ^ v346, 26) - __ROR4__(v346, 30)) ^ v345;
                                      v348 = (v333 - (v347 ^ 0xAB69605E)) ^ v346;
                                      v349 = (v769 * (v751 ^ v348)) ^ __ROR4__(v348, 6) ^ v347;
                                      v350 = (__ROR4__(v349, 30) + v755 * __ROR4__(v349 + v333, 15)) ^ v348;
                                      v351 = (HIWORD(v798) * __ROR4__(v350 + 1419157410, 14) - __ROR4__(v350, 24)) ^ v349;
                                      v352 = __ROR4__(v351, 10) ^ (v751 * __ROR4__(v351 ^ 0xAB69605E, 12)) ^ v350;
                                      v353 = (v352 >> 10) ^ (WORD1(v798) * (v352 ^ HIWORD(v798))) ^ v351;
                                      v354 = (HIWORD(v798) * (v755 + __ROR4__(~v353, 5))) ^ v352;
                                      v355 = v353 ^ (v354 - HIWORD(v798)) ^ 0xAB69605E;
                                      v356 = ((v355 >> 2) + v751 * __ROR4__(v355 ^ HIWORD(v798), 30)) ^ v354;
                                      v357 = (__ROR4__(v356, 25) + WORD1(v798) * __ROR4__(v356 - v333, 6)) ^ v355;
                                      v358 = (v755 * (v751 ^ v357) + __ROR4__(v357, 9)) ^ v356;
                                      v359 = (__ROR4__(v358, 25) + HIWORD(v798) * __ROR4__(WORD1(v798) ^ v358, 27)) ^ v357;
                                      v360 = v333 ^ v358 ^ v359 ^ 0xAB69605E;
                                      v361 = (v751 * (__ROR4__(v360, 3) - WORD1(v798))) ^ v359;
                                      v362 = (v755 * __ROR4__(v361 - v333, 1) - __ROR4__(v361, 6)) ^ v360;
                                      v363 = (__ROR4__(v362, 18) + HIWORD(v798) * __ROR4__(v362 - 1419157410, 29)) ^ v361;
                                      v364 = (v751 * __ROR4__(v363 - 1419157410, 17) - __ROR4__(v363, 14)) ^ v362;
                                      v365 = (v364 >> 3) ^ (WORD1(v798) * (v755 ^ v364)) ^ v363;
                                      v366 = __ROR4__(v365, 30);
                                      v367 = __ROR4__(v333 ^ v365, 28);
                                      v331 = (unsigned int)v314 ^ v365;
                                      v314 = (void *)v342;
                                      v326 = v332 ^ v364 ^ v366 ^ (v755 * v367);
                                      *(v334 - 4) = v326;
                                      *v334 = v331;
                                      v334 += 8;
                                      *(v334 - 13) = (unsigned __int64)v326 >> 8;
                                      *(v334 - 9) = BYTE1(v331);
                                      *(v334 - 14) = (unsigned __int16)((unsigned __int64)v326 >> 8) >> 8;
                                      *(v334 - 10) = (unsigned __int16)(v331 >> 8) >> 8;
                                      *(v334 - 15) = __ROR4__(
                                                       ((((unsigned __int64)v326 >> 8) | (v326 << 24)) >> 8) | ((((unsigned __int64)v326 >> 8) | (v326 << 24)) << 24),
                                                       8);
                                      v332 = v340;
                                      *(v334 - 11) = __ROR4__(
                                                       (((v331 >> 8) | (v331 << 24)) >> 8) | (((v331 >> 8) | (v331 << 24)) << 24),
                                                       8);
                                      --v336;
                                    }
                                    while ( v336 );
                                    LOBYTE(v314) = v752;
                                    v4 = v766;
                                    v7 = v761;
                                    v119 = (const void **)j;
                                    v315 = (DirectUI *)Size;
                                  }
                                  for ( i = 0LL; i < v757; ++i )
                                    LOBYTE(v314) = *((_BYTE *)v315 + i) ^ (unsigned __int8)v314;
                                  v118 = (char *)v749;
                                  v799 = v753;
                                  j = (size_t)v749;
                                  if ( (unsigned __int8)v314 != *(_QWORD *)((char *)Src + v757) )
                                  {
                                    DirectUI::HFree(v315, v314);
                                    v8 = 0LL;
LABEL_472:
                                    v3 = -805306367;
                                    v754 = 0LL;
                                    v745 = -805306367;
                                    goto LABEL_286;
                                  }
                                  v798 = v315;
                                  LODWORD(v755) = 0;
                                  if ( (unsigned int)v757 < 4 )
                                  {
                                    v369 = -1073741762;
                                    v753 = v799;
                                    v754 = v315;
LABEL_434:
                                    v8 = 0LL;
LABEL_435:
                                    v3 = v369 | 0x10000000;
                                    goto LABEL_285;
                                  }
                                  LODWORD(v769) = *(_DWORD *)v315;
                                  v369 = RtlULongLongAdd((unsigned __int64)v315, 4LL, (__int64 *)&v798);
                                  v753 = v799;
                                  v754 = v370;
                                  v756 = v371;
                                  if ( v369 < 0 )
                                    goto LABEL_434;
                                  v369 = RtlUIntAdd(0, 4, (int *)&v755);
                                  v754 = v373;
                                  v753 = v799;
                                  v756 = v372;
                                  if ( v369 < 0 )
                                    goto LABEL_434;
                                  if ( (unsigned int)(v757 - v755) >= 4 )
                                  {
                                    HIDWORD(dwBytes) = *(_DWORD *)v798;
                                    v369 = RtlULongLongAdd((unsigned __int64)v798, 4LL, (__int64 *)&v798);
                                    v754 = v374;
                                    v753 = v799;
                                    v756 = v375;
                                    if ( v369 < 0 )
                                      goto LABEL_434;
                                    v369 = RtlUIntAdd(v755, 4, (int *)&v755);
                                    v754 = v373;
                                    v753 = v799;
                                    v756 = v372;
                                    if ( v369 < 0 )
                                      goto LABEL_434;
                                    if ( (unsigned int)(v757 - v755) >= HIDWORD(dwBytes) )
                                    {
                                      v369 = RtlUIntAdd(v755, SHIDWORD(dwBytes), (int *)&v755);
                                      v754 = v373;
                                      v753 = v799;
                                      v756 = v372;
                                      if ( v369 < 0 )
                                        goto LABEL_434;
                                      if ( &v373[(unsigned int)v757] >= (char *)v798 + HIDWORD(dwBytes)
                                        && (unsigned __int64)(unsigned int)v757
                                         + &v373[-HIDWORD(dwBytes)]
                                         - (_BYTE *)v798 < 8 )
                                      {
                                        v369 = 0;
                                        v749 = (LPVOID)j;
                                        v376 = v798;
                                        pcchLength = 0LL;
                                        Size = 0LL;
                                        Src = 0LL;
                                        v762 = 0LL;
                                        v751 = 0;
                                        v754 = v373;
                                        v756 = v372;
                                        v753 = v799;
                                        if ( v798 )
                                        {
                                          v758 = (unsigned __int8 *)v798;
                                          v369 = RtlULongLongAdd(
                                                   (unsigned __int64)v798,
                                                   HIDWORD(dwBytes),
                                                   (__int64 *)&Size);
                                          v754 = v378;
                                          v756 = v377;
                                          v749 = (LPVOID)j;
                                          v753 = v799;
                                          if ( v369 < 0 )
                                            goto LABEL_467;
                                          v754 = v378;
                                          v118 = (char *)j;
                                          v379 = Size;
                                          v756 = v377;
                                          v8 = 0LL;
                                          v380 = v758;
                                          v749 = (LPVOID)j;
                                          v753 = v799;
                                          while ( (unsigned __int64)v380 < v379 )
                                          {
                                            v369 = RtlULongLongAdd((unsigned __int64)v380, 4LL, (__int64 *)&Src);
                                            if ( v369 < 0 )
                                              goto LABEL_467;
                                            if ( (unsigned __int64)Src > v382 )
                                              goto LABEL_456;
                                            v383 = *v381;
                                            LODWORD(dwBytes) = (_DWORD)v8;
                                            v369 = RtlUIntAdd(4u, v383, (int *)&dwBytes);
                                            if ( v369 < 0 )
                                              goto LABEL_435;
                                            v369 = RtlULongLongAdd(v384, (unsigned int)dwBytes, (__int64 *)&v762);
                                            if ( v369 < 0 )
                                              goto LABEL_467;
                                            v380 = v762;
                                            if ( (unsigned __int64)v762 > v379 )
                                              goto LABEL_456;
                                            ++v751;
                                          }
                                          if ( v380 != (LPVOID)v379 )
                                          {
LABEL_456:
                                            v369 = -1073741811;
                                            goto LABEL_435;
                                          }
                                          v376 = v798;
                                        }
                                        v385 = HIDWORD(dwBytes);
                                        if ( !HIDWORD(dwBytes) )
                                        {
                                          v387 = (void *)pcchLength;
                                          goto LABEL_464;
                                        }
                                        v386 = GetProcessHeap();
                                        v387 = HeapAlloc(v386, 8u, HIDWORD(dwBytes));
                                        pcchLength = (size_t)v387;
                                        if ( v387 )
                                        {
                                          v385 = HIDWORD(dwBytes);
                                          v369 = 0;
LABEL_464:
                                          if ( v376 )
                                            memcpy_0(v387, v376, v385);
                                          v779[1] = (LPVOID)pcchLength;
                                          v779[0] = (LPVOID)__PAIR64__(HIDWORD(dwBytes), v751);
                                          goto LABEL_467;
                                        }
                                        v369 = -1073741801;
LABEL_467:
                                        v118 = (char *)v749;
                                        v8 = 0LL;
                                        if ( v369 >= 0 && (_DWORD)v769 != LODWORD(v779[0]) )
                                          v369 = -1073741762;
                                        goto LABEL_435;
                                      }
                                      v118 = (char *)j;
                                    }
                                  }
                                  v369 = -1073741762;
                                  v753 = v799;
                                  v756 = v372;
                                  v754 = v373;
                                  goto LABEL_434;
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
            v294 = v749;
            v301 = (unsigned int *)v756;
            goto LABEL_400;
          }
          v8 = 0LL;
        }
        else
        {
          LastError = GetLastError();
          v8 = 0LL;
          v745 = LastError;
          v3 = LastError;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
            v745 = v3;
          }
          if ( v3 >= 0 )
          {
            v3 = -2147467259;
            v745 = -2147467259;
          }
        }
        if ( v3 != -805306333 )
        {
          if ( v3 < 0 )
            goto LABEL_333;
          v273 = v751;
          goto LABEL_336;
        }
        v3 = -2147024774;
LABEL_332:
        v745 = v3;
LABEL_333:
        v118 = (char *)v749;
        goto LABEL_286;
      }
      v200 = (const void **)v799;
LABEL_221:
      v119 = v200;
      v799 = 0LL;
      goto LABEL_222;
    }
  }
  v3 = -805306367;
  v745 = -805306367;
LABEL_287:
  v244 = GetProcessHeap();
  HeapFree(v244, 0, v118);
  v8 = 0LL;
LABEL_288:
  if ( v119 )
  {
    v245 = (void *)v119[1];
    if ( v245 )
    {
      v246 = GetProcessHeap();
      HeapFree(v246, 0, v245);
      v119[1] = 0LL;
    }
    v247 = (void *)v119[3];
    if ( v247 )
    {
      v248 = GetProcessHeap();
      HeapFree(v248, 0, v247);
      v119[3] = 0LL;
    }
    v249 = (void *)v119[5];
    if ( v249 )
    {
      v250 = GetProcessHeap();
      HeapFree(v250, 0, v249);
      v119[5] = 0LL;
    }
    v251 = GetProcessHeap();
    HeapFree(v251, 0, v119);
    v8 = 0LL;
  }
  v252 = v753;
  if ( v753 )
  {
    v253 = GetProcessHeap();
    HeapFree(v253, 0, v252);
    v8 = 0LL;
  }
  v254 = v773;
  if ( v773 )
  {
    v255 = GetProcessHeap();
    HeapFree(v255, 0, v254);
    v8 = 0LL;
  }
  v256 = v756;
  if ( v756 )
  {
    v257 = (void *)*((_QWORD *)v756 + 1);
    if ( v257 )
    {
      v258 = GetProcessHeap();
      HeapFree(v258, 0, v257);
      v256[1] = 0LL;
    }
    v259 = (void *)v256[3];
    if ( v259 )
    {
      v260 = GetProcessHeap();
      HeapFree(v260, 0, v259);
      v256[3] = 0LL;
    }
    v261 = (void *)v256[5];
    if ( v261 )
    {
      v262 = GetProcessHeap();
      HeapFree(v262, 0, v261);
      v256[5] = 0LL;
    }
    v263 = GetProcessHeap();
    HeapFree(v263, 0, v256);
    v8 = 0LL;
  }
  v264 = v754;
  if ( v754 )
  {
    v265 = GetProcessHeap();
    HeapFree(v265, 0, v264);
    v8 = 0LL;
  }
  if ( v3 >= 0 )
  {
    if ( !LODWORD(v779[0]) )
    {
LABEL_312:
      v3 = -1073425151;
      goto LABEL_27;
    }
    if ( v779[1] == v8 || LODWORD(v779[0]) <= (unsigned int)v8 )
      goto LABEL_508;
    pcchLength = (size_t)v779[1];
    v745 = RtlULongLongAdd((unsigned __int64)v779[1], 4LL, (__int64 *)&pcchLength);
    v3 = v745;
    if ( v745 >= 0 )
    {
      v390 = (int *)pcchLength;
      if ( !v388 )
        v390 = (int *)v8;
      if ( v388 != (_DWORD)v389 )
        goto LABEL_506;
      v3 = *v390;
      v745 = v3;
      if ( v3 == -805306333 )
      {
        v751 = -2147024774;
      }
      else
      {
        v751 = v3;
        if ( v3 != -2147024774 )
        {
          v751 = v3;
          if ( v3 < 0 )
            goto LABEL_52;
        }
      }
      if ( LODWORD(v779[0]) != 6 )
        goto LABEL_312;
      if ( v779[1] == v8 )
        goto LABEL_508;
      v391 = v779[1];
      v392 = (int)v8;
      j = (size_t)v779[1];
      v393 = v389;
      while ( !v392 )
      {
        v745 = RtlULongLongAdd((unsigned __int64)v391, v393, (__int64 *)&j);
        v3 = v745;
        if ( v745 < 0 )
          goto LABEL_52;
        v745 = RtlULongLongAdd(j, v394, (__int64 *)&j);
        v3 = v745;
        if ( v745 < 0 )
          goto LABEL_52;
        v391 = (LPVOID)j;
        v392 = v395 + 1;
      }
      v745 = RtlULongLongAdd((unsigned __int64)v391, v393, (__int64 *)&j);
      v3 = v745;
      if ( v745 >= 0 )
      {
        v397 = (LPVOID *)j;
        if ( !v396 )
          v397 = (LPVOID *)v8;
        if ( v396 != 8 )
          goto LABEL_506;
        v758 = (unsigned __int8 *)*v397;
        if ( v779[1] == v8 )
          goto LABEL_508;
        v398 = v779[1];
        v399 = (unsigned int)v8;
        j = (size_t)v779[1];
        while ( v399 < 2 )
        {
          v745 = RtlULongLongAdd((unsigned __int64)v398, v393, (__int64 *)&j);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_52;
          v745 = RtlULongLongAdd(j, v400, (__int64 *)&j);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_52;
          v398 = (LPVOID)j;
          v399 = v401 + 1;
        }
        v745 = RtlULongLongAdd((unsigned __int64)v398, v393, (__int64 *)&j);
        v3 = v745;
        if ( v745 >= 0 )
        {
          v403 = (_DWORD *)j;
          if ( !v402 )
            v403 = v8;
          if ( v402 != (_DWORD)v393 )
            goto LABEL_506;
          LODWORD(v769) = *v403;
          if ( v779[1] == v8 )
          {
LABEL_508:
            v3 = -1073741811;
            goto LABEL_27;
          }
          v404 = v779[1];
          v405 = (unsigned int)v8;
          j = (size_t)v779[1];
          while ( v405 < 3 )
          {
            v745 = RtlULongLongAdd((unsigned __int64)v404, v393, (__int64 *)&j);
            v3 = v745;
            if ( v745 < 0 )
              goto LABEL_52;
            v745 = RtlULongLongAdd(j, v406, (__int64 *)&j);
            v3 = v745;
            if ( v745 < 0 )
              goto LABEL_52;
            v404 = (LPVOID)j;
            v405 = v407 + 1;
          }
          v745 = RtlULongLongAdd((unsigned __int64)v404, v393, (__int64 *)&j);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_51;
          v410 = j;
          if ( !v409 )
            v410 = 0LL;
          pcchLength = v410;
          if ( !v779[1] )
            goto LABEL_49;
          v411 = v779[1];
          v412 = 0;
          j = (size_t)v779[1];
          while ( v412 < (unsigned int)v408 )
          {
            v745 = RtlULongLongAdd((unsigned __int64)v411, 4LL, (__int64 *)&j);
            v3 = v745;
            if ( v745 < 0 )
              goto LABEL_51;
            v745 = RtlULongLongAdd(j, v413, (__int64 *)&j);
            v3 = v745;
            if ( v745 < 0 )
              goto LABEL_51;
            v411 = (LPVOID)j;
            v412 = v414 + 1;
            v408 = 4LL;
          }
          v745 = RtlULongLongAdd((unsigned __int64)v411, v408, (__int64 *)&j);
          v3 = v745;
          if ( v745 < 0 )
            goto LABEL_51;
          v417 = (_DWORD *)j;
          if ( !v415 )
            v417 = 0LL;
          if ( v415 == v416 )
          {
            LODWORD(dwBytes) = *v417;
            if ( !v779[1] )
              goto LABEL_49;
            v418 = v779[1];
            v419 = 0;
            j = (size_t)v779[1];
            while ( v419 < 5 )
            {
              v745 = RtlULongLongAdd((unsigned __int64)v418, 4LL, (__int64 *)&j);
              v3 = v745;
              if ( v745 < 0 )
                goto LABEL_51;
              v745 = RtlULongLongAdd(j, v420, (__int64 *)&j);
              v3 = v745;
              if ( v745 < 0 )
                goto LABEL_51;
              v418 = (LPVOID)j;
              v419 = v421 + 1;
            }
            v422 = RtlULongLongAdd((unsigned __int64)v418, 4LL, (__int64 *)&j);
            v745 = v422;
            v3 = v422;
            if ( v422 < 0 )
            {
              v745 = v422;
              goto LABEL_51;
            }
            v425 = (int *)j;
            if ( !v423 )
              v425 = 0LL;
            if ( v423 == 4 )
            {
              if ( (unsigned __int8 *)v767 != v758 )
              {
                v3 = -1073425151;
                goto LABEL_50;
              }
              v786 = *v425;
              v785 = v769;
              if ( (unsigned int)dwBytes > 4 || (unsigned int)v424 > 4 )
              {
                v3 = -2147024774;
                goto LABEL_50;
              }
              memcpy_0(v793, (const void *)pcchLength, v424);
              v8 = 0LL;
              if ( v751 )
              {
                v3 = v751;
                v745 = v751;
              }
              goto LABEL_52;
            }
          }
LABEL_44:
          v3 = -1073741789;
          goto LABEL_50;
        }
      }
    }
  }
LABEL_52:
  lpMem[0] = 0LL;
  v44 = lpMem[1];
  if ( lpMem[1] )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v44);
    v8 = 0LL;
    lpMem[1] = 0LL;
  }
  v779[0] = 0LL;
  v46 = v779[1];
  if ( v779[1] )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v46);
    v8 = 0LL;
    v779[1] = 0LL;
  }
  if ( v7 )
  {
    v48 = GetProcessHeap();
    HeapFree(v48, 0, v7);
    v8 = 0LL;
  }
  if ( v4 )
  {
    v49 = GetProcessHeap();
    HeapFree(v49, 0, v4);
    v8 = 0LL;
  }
  if ( v3 >= 0 )
  {
    if ( v786 == (_DWORD)v8 )
    {
LABEL_921:
      v0 = v785;
      v1 = v800;
      v790 = (unsigned int *)v793;
      v780 = v8;
      goto LABEL_923;
    }
    *(_OWORD *)v770 = 0LL;
    v50 = v8;
    *(_OWORD *)v789 = 0LL;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, 0xA0uLL);
    v8 = 0LL;
    v53 = v52;
    if ( !v52 )
    {
      v53 = 0LL;
      goto LABEL_913;
    }
    LODWORD(v762) = 160;
    *v52 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v52[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v52[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v52[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v52[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v52[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v52[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v52[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v52[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v52[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, 8uLL);
    v8 = 0LL;
    v50 = v55;
    if ( !v55 )
    {
      v50 = 0LL;
      goto LABEL_913;
    }
    *v55 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v751 = 8;
    v758 = (unsigned __int8 *)__rdtsc();
    LODWORD(v755) = 0;
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes) < 0 )
      goto LABEL_913;
    if ( (int)RtlUIntAdd(0, dwBytes, (int *)&v755) < 0 )
      goto LABEL_913;
    LODWORD(dwBytes) = (_DWORD)v8;
    if ( (int)RtlUIntAdd((int)v8 + 4, 160, (int *)&dwBytes) < 0 )
      goto LABEL_913;
    v56 = RtlUIntAdd(v755, dwBytes, (int *)&v755);
    if ( (v58 | v56) < 0 )
      goto LABEL_913;
    LODWORD(dwBytes) = (_DWORD)v8;
    if ( (int)RtlUIntAdd((int)v8 + 4, v57, (int *)&dwBytes) < 0 )
      goto LABEL_913;
    v59 = RtlUIntAdd(v755, dwBytes, (int *)&v755);
    if ( (v61 | v59) < 0 )
      goto LABEL_913;
    LODWORD(dwBytes) = (_DWORD)v8;
    if ( (int)RtlUIntAdd((int)v8 + 4, v60, (int *)&dwBytes) < 0 )
      goto LABEL_913;
    v62 = RtlUIntAdd(v755, dwBytes, (int *)&v755);
    if ( (v63 | v62) < 0 )
      goto LABEL_913;
    HIDWORD(v770[0]) = v755;
    v64 = v755;
    v65 = GetProcessHeap();
    v66 = HeapAlloc(v65, 8u, v64);
    v8 = 0LL;
    if ( !v66 )
      goto LABEL_913;
    v770[1] = (size_t)v66;
    LODWORD(v772) = 0;
    Src = 0LL;
    LODWORD(v770[0]) = 0;
    v426 = v751;
    Size = (SIZE_T)v66;
    v761 = v50;
    v766 = v53;
    v427 = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v772);
    v8 = 0LL;
    if ( v427 < 0 || (unsigned __int64)(v429 + 2) > v770[1] + HIDWORD(v770[0]) )
      goto LABEL_913;
    v430 = v772;
    *v429 = 4;
    *v430 = 4;
    v431 = ++LODWORD(v770[0]);
    v432 = 0;
    LODWORD(v764) = 0;
    pcchLength = 0LL;
    if ( v53 )
    {
      if ( !v428 )
        goto LABEL_913;
    }
    else if ( v428 )
    {
      goto LABEL_913;
    }
    if ( v770[1] )
    {
      v433 = (int *)v770[1];
      v767 = v770[1];
      while ( 1 )
      {
        v751 = v432;
        if ( v432 >= v431 )
          break;
        v434 = *v433;
        LODWORD(dwBytes) = 0;
        if ( (int)RtlUIntAdd(4u, v434, (int *)&dwBytes) < 0 )
          goto LABEL_912;
        v436 = RtlULongLongAdd(v435, (unsigned int)dwBytes, (__int64 *)&v767);
        v8 = 0LL;
        if ( v436 < 0 )
          goto LABEL_913;
        v433 = (int *)v767;
        v432 = v751 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v433, 4LL, (__int64 *)&v764) < 0
        || (unsigned __int64)v438 + v437 + 4 > v770[1] + HIDWORD(v770[0]) )
      {
LABEL_912:
        v8 = 0LL;
        goto LABEL_913;
      }
      *v438 = v437;
      v8 = 0LL;
      if ( v53 )
      {
        memcpy_0(v764, v53, v437);
        v8 = 0LL;
      }
    }
    else
    {
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, v428, (int *)&dwBytes) < 0
        || (int)RtlUIntAdd(HIDWORD(v770[0]), dwBytes, (int *)v770 + 1) < 0 )
      {
        goto LABEL_913;
      }
    }
    v439 = LODWORD(v770[0]) + 1;
    LODWORD(v764) = 0;
    ++LODWORD(v770[0]);
    pcchLength = 0LL;
    if ( v50 )
    {
      if ( !v426 )
        goto LABEL_913;
    }
    else if ( v426 )
    {
      goto LABEL_913;
    }
    if ( (unsigned int *)v770[1] == v8 )
    {
      LODWORD(dwBytes) = (_DWORD)v8;
      if ( (int)RtlUIntAdd(4u, v426, (int *)&dwBytes) < 0
        || (int)RtlUIntAdd(HIDWORD(v770[0]), dwBytes, (int *)v770 + 1) < 0 )
      {
        goto LABEL_913;
      }
    }
    else
    {
      v440 = (int *)v770[1];
      v767 = v770[1];
      while ( (unsigned int)v8 < v439 )
      {
        v441 = *v440;
        LODWORD(dwBytes) = 0;
        if ( (int)RtlUIntAdd(4u, v441, (int *)&dwBytes) < 0
          || (int)RtlULongLongAdd(v442, (unsigned int)dwBytes, (__int64 *)&v767) < 0 )
        {
          goto LABEL_912;
        }
        v440 = (int *)v767;
        LODWORD(v8) = v443 + 1;
      }
      v444 = RtlULongLongAdd((unsigned __int64)v440, 4LL, (__int64 *)&v764);
      v8 = 0LL;
      if ( v444 < 0 || (unsigned __int64)v445 + v426 + 4 > v770[1] + HIDWORD(v770[0]) )
        goto LABEL_913;
      *v445 = v426;
      if ( v50 )
      {
        memcpy_0(v764, v50, v426);
        v8 = 0LL;
      }
    }
    v446 = LODWORD(v770[0]) + 1;
    LODWORD(v764) = 0;
    ++LODWORD(v770[0]);
    pcchLength = 0LL;
    if ( (unsigned int *)v770[1] == v8 )
    {
      LODWORD(dwBytes) = (_DWORD)v8;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes) < 0
        || (int)RtlUIntAdd(HIDWORD(v770[0]), dwBytes, (int *)v770 + 1) < 0 )
      {
        goto LABEL_913;
      }
    }
    else
    {
      v447 = (int *)v770[1];
      v767 = v770[1];
      while ( (unsigned int)v8 < v446 )
      {
        v448 = *v447;
        LODWORD(dwBytes) = 0;
        if ( (int)RtlUIntAdd(4u, v448, (int *)&dwBytes) < 0
          || (int)RtlULongLongAdd(v449, (unsigned int)dwBytes, (__int64 *)&v767) < 0 )
        {
          goto LABEL_912;
        }
        v447 = (int *)v767;
        LODWORD(v8) = v450 + 1;
      }
      v451 = RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&v764);
      v8 = 0LL;
      if ( v451 < 0 || (unsigned __int64)(v452 + 3) > v770[1] + HIDWORD(v770[0]) )
        goto LABEL_913;
      v453 = v764;
      v454 = v758;
      *v452 = 8;
      *v453 = v454;
    }
    ++LODWORD(v770[0]);
    LODWORD(dwBytes) = (_DWORD)v8;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes) < 0
      || (v751 = dwBytes, LODWORD(dwBytes) = (_DWORD)v8, (int)RtlUIntAdd(v455, v455 + 4, (int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v456, dwBytes, (int *)&v751) < 0 )
    {
LABEL_913:
      v770[0] = 0LL;
      v738 = (void *)v770[1];
      if ( v770[1] )
      {
        v739 = GetProcessHeap();
        HeapFree(v739, 0, v738);
        v8 = 0LL;
        v770[1] = 0LL;
      }
      v789[0] = 0LL;
      v740 = v789[1];
      if ( v789[1] )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v740);
        v8 = 0LL;
        v789[1] = 0LL;
      }
      if ( v53 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v53);
        v8 = 0LL;
      }
      if ( v50 )
      {
        v743 = GetProcessHeap();
        HeapFree(v743, 0, v50);
        v8 = 0LL;
      }
      goto LABEL_921;
    }
    v768 = v751;
    v457 = v8;
    v751 = (unsigned int)v8;
    v749 = v8;
    HIDWORD(dwBytes) = (_DWORD)v8;
    j = (size_t)v8;
    v753 = v8;
    LODWORD(v757) = (_DWORD)v8;
    v780 = v8;
    v756 = v8;
    v799 = v8;
    v758 = (unsigned __int8 *)__rdtsc();
    v777 = 8;
    v458 = RtlUIntAdd(8u, SHIDWORD(v770[0]), (int *)&v777);
    if ( v458 < 0 )
    {
LABEL_608:
      v471 = v458 | 0x10000000;
      if ( v471 < 0 )
      {
LABEL_687:
        v572 = v749;
        goto LABEL_688;
      }
      v472 = (unsigned __int8 *)v749;
      v754 = v8;
      if ( v749 )
      {
        Size = v459;
        if ( !v459 || (Src = (void *)(v459 + 8LL), (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
        {
          v572 = v749;
          v471 = -805306367;
          goto LABEL_689;
        }
        v473 = 0LL;
        v752 = 0;
        if ( HIDWORD(dwBytes) )
        {
          v474 = 0;
          do
            v474 ^= v472[v473++];
          while ( v473 < HIDWORD(dwBytes) );
          v752 = v474;
        }
        v773 = (LPVOID)pcchLength;
        v475 = -1;
        v798 = (void *)0xC81ECB17B1B54A58LL;
        LODWORD(v762) = 0;
        v476 = pcchLength;
        LODWORD(v755) = 0;
        v477 = v472;
        v478 = 0;
        v479 = BYTE4(dwBytes) & 7;
        if ( (dwBytes & 0x700000000LL) != 0 )
        {
          LODWORD(v755) = 0;
          v480 = 0;
          v481 = 56;
          v482 = 0;
          do
          {
            v483 = *v477++;
            if ( v482 >= 4 )
            {
              v484 = v755;
              v480 |= v483 << v481;
            }
            else
            {
              v484 = (v483 << (v481 - 32)) | v755;
              LODWORD(v755) = v484;
            }
            ++v482;
            v481 -= 8;
          }
          while ( (int)v482 < v479 );
          v3 = v745;
          LODWORD(v762) = v480;
          v478 = v484 ^ 0xB17A307A;
          v485 = v480;
          v486 = v480 ^ 0x42F6B18D;
          v487 = v484 ^ 0xB17A307A;
          LODWORD(dwBytes) = 0;
          v488 = v486;
          v476 = (size_t)v773;
          do
          {
            LODWORD(v755) = v484;
            v767 = v476 + 1;
            if ( (int)dwBytes >= 4 )
            {
              v488 = (v488 << 8) | HIBYTE(v488);
              v489 = v488;
            }
            else
            {
              v487 = (v487 << 8) | HIBYTE(v487);
              v489 = v487;
            }
            *(_BYTE *)v773 = v489;
            v476 = v767;
            LODWORD(dwBytes) = dwBytes + 1;
            v484 = v755;
            v773 = (LPVOID)v767;
          }
          while ( (int)dwBytes < v479 );
          v457 = (unsigned int *)j;
          LODWORD(v762) = v485;
          v749 = v472;
          v766 = v53;
          v761 = v50;
          if ( (unsigned int)v479 <= 4 )
          {
            v475 = 0;
            if ( (unsigned int)v479 < 4 )
              v478 = v478 >> (8 * (4 - v479)) << (8 * (4 - v479));
          }
          else
          {
            v475 = v486 >> (8 * (8 - v479)) << (8 * (8 - v479));
          }
        }
        v490 = HIDWORD(dwBytes);
        v758 = (unsigned __int8 *)((unsigned __int64)HIDWORD(dwBytes) >> 3);
        if ( v758 )
        {
          v491 = (_BYTE *)(v476 + 7);
          v492 = WORD2(v798);
          v493 = v755;
          v494 = (int)v762;
          v495 = (char *)v758;
          LODWORD(v769) = WORD1(v798);
          v496 = v477 + 2;
          do
          {
            v497 = v496[1] | ((*v496 | ((*(v496 - 1) | (*(v496 - 2) << 8)) << 8)) << 8);
            v498 = v496[5] | ((v496[4] | ((v496[3] | (v496[2] << 8)) << 8)) << 8);
            v758 = v496 + 8;
            v499 = v498 ^ v475;
            v500 = v497 ^ HIDWORD(v798) ^ (v499 - 19032) ^ v478;
            v501 = (__ROR4__(v500, 7) + WORD1(v798) * __ROR4__(v500 ^ HIDWORD(v798), 15)) ^ v499;
            v502 = (v492 * __ROR4__(v501 - 1313519016, 9) - __ROR4__(v501, 10)) ^ v500;
            v503 = (__ROR4__(v502, 27) + HIWORD(v798) * __ROR4__(v502 ^ v492, 28)) ^ v501;
            v504 = (HIDWORD(v798) - (v503 ^ 0xB1B54A58)) ^ v502;
            v505 = (WORD1(v798) * (v504 - 19032) - (v504 >> 6)) ^ v503;
            v506 = (19032 * (v492 ^ __ROR4__(v505, 15))) ^ v504;
            v507 = (v492 * (HIWORD(v798) + __ROR4__(~v506, 3))) ^ v505;
            v508 = (v507 - HIDWORD(v798) - 19032) ^ v506;
            v509 = (v769 * (v508 ^ HIWORD(v798))) ^ __ROR4__(v508, 10) ^ v507;
            v510 = __ROR4__(v509, 3) ^ (v492 * __ROR4__(v509 ^ 0x4A58, 26)) ^ v508;
            v511 = (19032 * (__ROR4__(v510, 15) - HIWORD(v798))) ^ v509;
            v512 = (v511 >> 15) ^ (19032 * ((8 * (v511 - v492)) | ((v511 - v492) >> 29))) ^ (v511 >> 1) ^ (19032 * (v511 ^ HIWORD(v798))) ^ v510;
            v513 = (WORD1(v798) * (v512 - v492) - (v512 >> 13)) ^ v511;
            v514 = __ROR4__(v513, 11) ^ (v492 * __ROR4__(-1313519016 - v513, 9)) ^ v512;
            v515 = (v514 - HIWORD(v798) + 1313519016) ^ v513;
            v516 = (19032 * (v515 ^ WORD1(v798)) - __ROR4__(v515, 7)) ^ v514;
            v517 = (WORD1(v798) * __ROR4__(v516 ^ HIWORD(v798), 28) - __ROR4__(v516, 16)) ^ v515;
            v518 = (__ROR4__(v517, 4) + v492 * __ROR4__(-1313519016 - v517, 10)) ^ v516;
            v519 = __ROR4__(v518, 9) ^ (HIWORD(v798) * __ROR4__(v518 + 1313519016, 4)) ^ v517;
            v520 = (19032 * __ROR4__(v519 ^ HIDWORD(v798), 24) - __ROR4__(v519, 30)) ^ v518;
            v521 = (WORD1(v798) * __ROR4__(HIDWORD(v798) - v520, 11) - __ROR4__(v520, 12)) ^ v519;
            v522 = (v521 >> 8) ^ (v492 * (v521 ^ WORD1(v798))) ^ v520;
            v523 = v522 ^ HIDWORD(v798);
            v524 = v493 ^ v522;
            *(v491 - 4) = v524;
            LODWORD(dwBytes) = v524;
            v525 = v494 ^ v523 ^ v521 ^ 0xB1B54A58;
            *v491 = v525;
            v491 += 8;
            v526 = (v524 >> 8) | (v524 << 24);
            LODWORD(v762) = v525;
            *(v491 - 13) = BYTE1(v524);
            v493 = v497;
            v527 = (v525 >> 8) | (v525 << 24);
            *(v491 - 9) = BYTE1(v525);
            v494 = v498;
            v528 = (v526 >> 8) | (v526 << 24);
            v496 = v758;
            *(v491 - 14) = v528;
            v529 = (v527 >> 8) | (v527 << 24);
            v478 = dwBytes;
            *(v491 - 10) = v529;
            *(v491 - 15) = __ROR4__(v528, 8);
            v475 = (int)v762;
            *(v491 - 11) = __ROR4__(v529, 8);
            --v495;
          }
          while ( v495 );
          v3 = v745;
          v50 = v761;
          v53 = v766;
          v457 = (unsigned int *)j;
          v490 = Size;
        }
        *(_QWORD *)(pcchLength + v490) = v752;
        v530 = GetProcessHeap();
        v531 = HeapAlloc(v530, 8u, 0x30uLL);
        v532 = 0LL;
        if ( v531 )
          v532 = (size_t)v531;
        j = v532;
        v758 = 0LL;
        v533 = v531 == 0LL ? 0xC0000017 : 0;
        if ( v531 )
        {
          v534 = j;
          v535 = (unsigned int)Src;
          *(_DWORD *)j = (_DWORD)Src;
          v536 = GetProcessHeap();
          v537 = HeapAlloc(v536, 8u, (unsigned int)v535);
          if ( v537 )
          {
            *(_QWORD *)(v534 + 8) = v537;
            memcpy_0(v537, (const void *)pcchLength, v535);
            v538 = v749;
            *(_DWORD *)(v534 + 16) = 160;
            v554 = GetProcessHeap();
            v555 = HeapAlloc(v554, 8u, 0xA0uLL);
            if ( v555 )
            {
              *(_QWORD *)(v534 + 24) = v555;
              *v555 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v555[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v555[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v555[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v555[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v555[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v555[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v555[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v555[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v555[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v534 + 32) = 8;
              v556 = GetProcessHeap();
              v557 = HeapAlloc(v556, 8u, 8uLL);
              if ( v557 )
              {
                *(_QWORD *)(v534 + 40) = v557;
                v558 = j;
                v533 = 0;
                **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v544 = (unsigned int *)v558;
                goto LABEL_651;
              }
            }
            v533 = -1073741801;
LABEL_641:
            v539 = j;
            if ( j )
            {
              v758 = *(unsigned __int8 **)(j + 8);
              if ( v758 )
              {
                v540 = GetProcessHeap();
                HeapFree(v540, 0, v758);
                v539 = j;
                *(_QWORD *)(j + 8) = 0LL;
              }
              v758 = *(unsigned __int8 **)(v539 + 24);
              if ( v758 )
              {
                v541 = GetProcessHeap();
                HeapFree(v541, 0, v758);
                v539 = j;
                *(_QWORD *)(j + 24) = 0LL;
              }
              v758 = *(unsigned __int8 **)(v539 + 40);
              if ( v758 )
              {
                v542 = GetProcessHeap();
                HeapFree(v542, 0, v758);
                *(_QWORD *)(j + 40) = 0LL;
              }
              v543 = GetProcessHeap();
              HeapFree(v543, 0, (LPVOID)j);
            }
            if ( v533 < 0 )
              goto LABEL_652;
            v544 = (unsigned int *)v754;
LABEL_651:
            v457 = v544;
            v754 = 0LL;
LABEL_652:
            v749 = v538;
            v766 = v53;
            v761 = v50;
            j = (size_t)v457;
            v545 = GetProcessHeap();
            HeapFree(v545, 0, (LPVOID)pcchLength);
            v546 = v754;
            if ( v754 )
            {
              v758 = (unsigned __int8 *)*((_QWORD *)v754 + 1);
              if ( v758 )
              {
                v547 = GetProcessHeap();
                HeapFree(v547, 0, v758);
                v546 = v754;
                *((_QWORD *)v754 + 1) = 0LL;
              }
              v758 = (unsigned __int8 *)v546[3];
              if ( v758 )
              {
                v548 = GetProcessHeap();
                HeapFree(v548, 0, v758);
                v546 = v754;
                *((_QWORD *)v754 + 3) = 0LL;
              }
              v758 = (unsigned __int8 *)v546[5];
              if ( v758 )
              {
                v549 = GetProcessHeap();
                HeapFree(v549, 0, v758);
                *((_QWORD *)v754 + 5) = 0LL;
              }
              v550 = GetProcessHeap();
              HeapFree(v550, 0, v754);
              j = (size_t)v457;
              v761 = v50;
              v766 = v53;
              v749 = v538;
            }
            v471 = v533 | 0x10000000;
            pcchLength = (size_t)v538;
            if ( v471 < 0 )
              goto LABEL_686;
            v551 = *v457;
            HIDWORD(dwBytes) = 4;
            v784 = 0;
            v553 = RtlUIntAdd(4u, v551, (int *)&dwBytes + 1);
            if ( v553 >= 0 )
            {
              v553 = RtlUIntAdd(HIDWORD(dwBytes), v552, (int *)&dwBytes + 1);
              if ( v553 >= 0 )
              {
                v553 = RtlUIntAdd(HIDWORD(dwBytes), v457[4], (int *)&dwBytes + 1);
                if ( v553 >= 0 )
                {
                  v553 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                  if ( v553 >= 0 )
                  {
                    v553 = RtlUIntAdd(HIDWORD(dwBytes), v457[8], (int *)&dwBytes + 1);
                    if ( v553 >= 0 )
                    {
                      v784 = HIDWORD(dwBytes);
                      v559 = HIDWORD(dwBytes);
                      v560 = GetProcessHeap();
                      v561 = HeapAlloc(v560, 8u, v559);
                      v8 = 0LL;
                      v562 = v561;
                      if ( !v561 )
                      {
                        v471 = -805306345;
                        goto LABEL_687;
                      }
                      *v561 = *v457;
                      v754 = v561;
                      v553 = RtlULongLongAdd((unsigned __int64)v561, 4LL, (__int64 *)&v754);
                      v564 = v563;
                      if ( v553 < 0 )
                        goto LABEL_680;
                      memcpy_0(v754, *((const void **)v457 + 1), *v457);
                      v553 = RtlULongLongAdd((unsigned __int64)v754, *v457, (__int64 *)&v754);
                      v564 = v562;
                      if ( v553 < 0 )
                        goto LABEL_680;
                      v565 = v754;
                      *(_DWORD *)v754 = v457[4];
                      v553 = RtlULongLongAdd((unsigned __int64)v565, 4LL, (__int64 *)&v754);
                      v564 = v562;
                      if ( v553 < 0 )
                        goto LABEL_680;
                      memcpy_0(v754, *((const void **)v457 + 3), v457[4]);
                      v553 = RtlULongLongAdd((unsigned __int64)v754, v457[4], (__int64 *)&v754);
                      v564 = v562;
                      if ( v553 < 0
                        || (v566 = v754,
                            *(_DWORD *)v754 = v457[8],
                            v553 = RtlULongLongAdd((unsigned __int64)v566, 4LL, (__int64 *)&v754),
                            v564 = v562,
                            v553 < 0)
                        || (memcpy_0(v754, *((const void **)v457 + 5), v457[8]),
                            v553 = RtlULongLongAdd((unsigned __int64)v754, v457[8], (__int64 *)&v754),
                            v564 = v562,
                            v553 < 0) )
                      {
LABEL_680:
                        if ( v564 )
                        {
                          v567 = GetProcessHeap();
                          HeapFree(v567, 0, v562);
                        }
                      }
                      else
                      {
                        LODWORD(v757) = v784;
                        v753 = v562;
                      }
                    }
                  }
                }
              }
            }
            v471 = v553 | 0x10000000;
            if ( v471 < 0 )
              goto LABEL_686;
            v781 = 8;
            v568 = RtlUIntAdd(8u, v768, (int *)&v781);
            v471 = v568 | 0x10000000;
            if ( v568 < 0 )
            {
              v8 = 0LL;
              goto LABEL_687;
            }
            v571 = (v781 + 7) & 0xFFFFFFF8;
            if ( v571 < v781 )
            {
              v471 = -1073741675;
LABEL_686:
              v8 = 0LL;
              goto LABEL_687;
            }
            v783 = (v781 + 7) & 0xFFFFFFF8;
            v753 = v569;
            v53 = v570;
            v602 = RtlUIntAdd(v571, 8, (int *)&v783);
            v8 = 0LL;
            v471 = v602;
            if ( v602 < 0 )
              goto LABEL_731;
            v605 = v604;
            v749 = v604;
            v753 = v603;
            if ( !v770[1] )
            {
              v471 = -1073741811;
LABEL_731:
              v572 = v604;
              goto LABEL_688;
            }
            v606 = 1;
            v753 = v603;
            if ( LODWORD(v770[0]) <= 1 )
              goto LABEL_733;
            v607 = (int *)v770[1];
            v754 = (LPVOID)v770[1];
            j = (size_t)v457;
            v761 = v50;
            v766 = v53;
            v749 = v605;
            while ( (unsigned int)v8 < v606 )
            {
              v768 = *v607;
              v471 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v754);
              if ( v471 < 0 )
                goto LABEL_686;
              v471 = RtlULongLongAdd((unsigned __int64)v754, v768, (__int64 *)&v754);
              if ( v471 < 0 )
                goto LABEL_686;
              v607 = (int *)v754;
              LODWORD(v8) = v606 + v608;
            }
            LODWORD(v769) = *v607;
            v609 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v754);
            v8 = 0LL;
            v471 = v609;
            if ( v609 < 0 )
              goto LABEL_687;
            v753 = v610;
            if ( !v770[1] || (v753 = v610, LODWORD(v770[0]) <= 2) )
            {
LABEL_733:
              v471 = -1073741811;
              goto LABEL_687;
            }
            v611 = (int *)v770[1];
            v754 = (LPVOID)v770[1];
            while ( (unsigned int)v8 < 2 )
            {
              v768 = *v611;
              v471 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v754);
              if ( v471 < 0 )
                goto LABEL_686;
              v471 = RtlULongLongAdd((unsigned __int64)v754, v768, (__int64 *)&v754);
              if ( v471 < 0 )
                goto LABEL_686;
              v611 = (int *)v754;
              LODWORD(v8) = v612 + v613;
            }
            v614 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v754);
            v8 = 0LL;
            v471 = v614;
            if ( v614 < 0 )
              goto LABEL_687;
            v753 = v615;
            HIDWORD(dwBytes) = 4;
            v471 = RtlUIntAdd(4u, v783, (int *)&dwBytes + 1);
            if ( v471 < 0 )
              goto LABEL_687;
            v471 = RtlUIntAdd(HIDWORD(dwBytes), v616, (int *)&dwBytes + 1);
            if ( v471 < 0 )
              goto LABEL_687;
            v471 = RtlUIntAdd(HIDWORD(dwBytes), v769, (int *)&dwBytes + 1);
            if ( v471 < 0 )
              goto LABEL_687;
            v471 = RtlUIntAdd(HIDWORD(dwBytes), (int)v8 + 4, (int *)&dwBytes + 1);
            if ( v471 < 0 )
              goto LABEL_687;
            v471 = RtlUIntAdd(HIDWORD(dwBytes), v617, (int *)&dwBytes + 1);
            if ( v471 < 0 )
              goto LABEL_687;
            v619 = HIDWORD(dwBytes);
            v753 = v618;
            if ( HIDWORD(dwBytes) > 0x400000 )
            {
              v471 = -2147418113;
              goto LABEL_687;
            }
            v751 = HIDWORD(dwBytes);
            v620 = GetProcessHeap();
            v621 = HeapAlloc(v620, 8u, v619);
            v622 = v780;
            v8 = 0LL;
            if ( v621 )
              v622 = v621;
            v780 = v622;
            v471 = v621 != 0LL ? 0x10000000 : -805306345;
            if ( !v621 )
              goto LABEL_687;
            hModule = 0LL;
            v794 = 0LL;
            v795 = 0LL;
            if ( !v753 || !v622 )
            {
              v471 = -2147024809;
              goto LABEL_687;
            }
            LODWORD(v795) = v757;
            *(_QWORD *)((char *)&v795 + 4) = v751;
            *(_QWORD *)&v794 = v753;
            *((_QWORD *)&v794 + 1) = v622;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v624 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v625 = ((__int64 (__fastcall *)(__int64, __int128 *))v624)(134LL, &v794);
              v471 = v625 | 0x10000000;
              if ( v625 >= 0 )
              {
                v626 = DWORD1(v795);
                v8 = 0LL;
                goto LABEL_778;
              }
              v8 = 0LL;
            }
            else
            {
              v623 = GetLastError();
              v8 = 0LL;
              v471 = v623;
              if ( v623 > 0 )
                v471 = (unsigned __int16)v623 | 0x80070000;
              if ( v471 >= 0 )
                v471 = -2147467259;
            }
            if ( v471 == -805306333 )
            {
              v471 = -2147024774;
              goto LABEL_687;
            }
            if ( v471 < 0 )
              goto LABEL_687;
            v626 = v751;
LABEL_778:
            v754 = v780;
            v773 = 0LL;
            LODWORD(v757) = 0;
            if ( v626 < 4 )
            {
LABEL_779:
              v471 = -805306306;
              goto LABEL_687;
            }
            v627 = *(unsigned int *)v780;
            v768 = *(_DWORD *)v780;
            v628 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v754);
            if ( v628 >= 0 )
            {
              v628 = RtlUIntAdd(0, 4, (int *)&v757);
              if ( v628 >= 0 )
              {
                if ( v629 - (int)v757 < (unsigned int)v627 )
                  goto LABEL_779;
                pcchLength = (size_t)v754;
                v767 = v627;
                v628 = RtlULongLongAdd((unsigned __int64)v754, (unsigned int)v627, (__int64 *)&v754);
                if ( v628 >= 0 )
                {
                  v628 = RtlUIntAdd(v757, v627, (int *)&v757);
                  if ( v628 >= 0 )
                  {
                    if ( (unsigned int)(v630 - v757) < 4 )
                      goto LABEL_779;
                    LODWORD(v769) = *(_DWORD *)v754;
                    v628 = RtlULongLongAdd((unsigned __int64)v754, 4LL, (__int64 *)&v754);
                    if ( v628 >= 0 )
                    {
                      v628 = RtlUIntAdd(v757, 4, (int *)&v757);
                      if ( v628 >= 0 )
                      {
                        if ( v631 - (int)v757 < (unsigned int)v632 )
                        {
LABEL_789:
                          v471 = -805306306;
                          goto LABEL_686;
                        }
                        Src = v754;
                        Size = v632;
                        v628 = RtlULongLongAdd((unsigned __int64)v754, v632, (__int64 *)&v754);
                        if ( v628 >= 0 )
                        {
                          v628 = RtlUIntAdd(v757, v633, (int *)&v757);
                          if ( v628 >= 0 )
                          {
                            if ( (unsigned int)(v634 - v757) < 4 )
                              goto LABEL_789;
                            LODWORD(dwBytes) = *(_DWORD *)v754;
                            v628 = RtlULongLongAdd((unsigned __int64)v754, 4LL, (__int64 *)&v754);
                            if ( v628 >= 0 )
                            {
                              v628 = RtlUIntAdd(v757, 4, (int *)&v757);
                              if ( v628 >= 0 )
                              {
                                if ( v635 - (int)v757 < v636 )
                                  goto LABEL_789;
                                v628 = RtlUIntAdd(v757, v636, (int *)&v757);
                                if ( v628 >= 0 )
                                {
                                  if ( v637 != (_DWORD)v757 || (unsigned int)(v638 + v639 + v627) + 12LL != v637 )
                                    goto LABEL_789;
                                  v640 = GetProcessHeap();
                                  v641 = HeapAlloc(v640, 8u, 0x30uLL);
                                  v756 = v641;
                                  v642 = 0LL;
                                  if ( v641 )
                                    v642 = v641;
                                  v798 = v642;
                                  v758 = 0LL;
                                  v628 = v641 == 0LL ? 0xC0000017 : 0;
                                  if ( !v756 )
                                    goto LABEL_805;
                                  if ( pcchLength )
                                  {
                                    *(_DWORD *)v642 = v768;
                                    v643 = GetProcessHeap();
                                    v644 = HeapAlloc(v643, 8u, v767);
                                    if ( !v644 )
                                    {
                                      v628 = -1073741801;
LABEL_805:
                                      if ( v642 )
                                      {
                                        v758 = (unsigned __int8 *)v642[1];
                                        if ( v758 )
                                        {
                                          v645 = GetProcessHeap();
                                          HeapFree(v645, 0, v758);
                                          v642[1] = 0LL;
                                        }
                                        v758 = (unsigned __int8 *)v642[3];
                                        if ( v758 )
                                        {
                                          v646 = GetProcessHeap();
                                          HeapFree(v646, 0, v758);
                                          v642[3] = 0LL;
                                        }
                                        v758 = (unsigned __int8 *)v642[5];
                                        if ( v758 )
                                        {
                                          v647 = GetProcessHeap();
                                          HeapFree(v647, 0, v758);
                                          v642[5] = 0LL;
                                        }
                                        v648 = GetProcessHeap();
                                        HeapFree(v648, 0, v642);
                                      }
                                      v649 = v773;
                                      goto LABEL_814;
                                    }
                                    v642[1] = v644;
                                    v628 = 0;
                                    memcpy_0(v644, (const void *)pcchLength, v767);
                                    v651 = v749;
                                    j = (size_t)v457;
                                    v761 = v50;
                                    v766 = v53;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v642 = 0;
                                    v642[1] = 0LL;
                                    v651 = v749;
                                  }
                                  v652 = v798;
                                  if ( Src )
                                  {
                                    *((_DWORD *)v798 + 4) = v769;
                                    v653 = GetProcessHeap();
                                    v654 = HeapAlloc(v653, 8u, Size);
                                    if ( !v654 )
                                    {
LABEL_824:
                                      v642 = v798;
                                      v628 = -1073741801;
                                      goto LABEL_805;
                                    }
                                    *((_QWORD *)v798 + 3) = v654;
                                    v628 = 0;
                                    memcpy_0(v654, Src, Size);
                                    v652 = v798;
                                    j = (size_t)v457;
                                    v761 = v50;
                                    v766 = v53;
                                    v749 = v651;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v798 + 4) = 0;
                                    v652[3] = 0LL;
                                  }
                                  if ( v754 )
                                  {
                                    v655 = (unsigned int)dwBytes;
                                    *((_DWORD *)v652 + 8) = dwBytes;
                                    v656 = v655;
                                    v758 = (unsigned __int8 *)v655;
                                    v657 = GetProcessHeap();
                                    v658 = HeapAlloc(v657, 8u, v656);
                                    if ( !v658 )
                                      goto LABEL_824;
                                    *((_QWORD *)v798 + 5) = v658;
                                    v628 = 0;
                                    memcpy_0(v658, v754, (size_t)v758);
                                    v652 = v798;
                                    j = (size_t)v457;
                                    v761 = v50;
                                    v766 = v53;
                                    v749 = v651;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v652 + 8) = 0;
                                    v652[5] = 0LL;
                                  }
                                  v649 = v652;
LABEL_814:
                                  v8 = 0LL;
                                  if ( v628 < 0 )
                                  {
                                    v756 = 0LL;
                                    v650 = 0LL;
                                    if ( v649 )
                                    {
                                      v758 = (unsigned __int8 *)v649[1];
                                      if ( v758 )
                                      {
                                        v659 = GetProcessHeap();
                                        HeapFree(v659, 0, v758);
                                        v649[1] = 0LL;
                                      }
                                      v758 = (unsigned __int8 *)v649[3];
                                      if ( v758 )
                                      {
                                        v660 = GetProcessHeap();
                                        HeapFree(v660, 0, v758);
                                        v649[3] = 0LL;
                                      }
                                      v758 = (unsigned __int8 *)v649[5];
                                      if ( v758 )
                                      {
                                        v661 = GetProcessHeap();
                                        HeapFree(v661, 0, v758);
                                        v649[5] = 0LL;
                                      }
                                      v662 = GetProcessHeap();
                                      HeapFree(v662, 0, v649);
                                      v8 = 0LL;
                                      v650 = 0LL;
                                      v756 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v650 = (unsigned int *)v649;
                                    v756 = v649;
                                  }
LABEL_838:
                                  v471 = v628 | 0x10000000;
                                  if ( v471 < 0 )
                                    goto LABEL_687;
                                  if ( !v650
                                    || (v663 = *((_QWORD *)v650 + 1), (Size = v663) == 0)
                                    || *v650 == (_DWORD)v8 )
                                  {
                                    v471 = -805306355;
                                    goto LABEL_687;
                                  }
                                  v798 = (void *)(*v650 - 8LL);
                                  v664 = (char)v798;
                                  v665 = (char *)DirectUI::HAlloc((DirectUI *)v798);
                                  v8 = 0LL;
                                  pcchLength = (size_t)v665;
                                  v667 = (DirectUI *)v665;
                                  if ( !v665 )
                                  {
LABEL_871:
                                    v471 = -805306367;
                                    v799 = 0LL;
                                    goto LABEL_687;
                                  }
                                  LOBYTE(v666) = 0;
                                  v799 = (void *)0x7F1137FAB69605ELL;
                                  v752 = 0;
                                  v758 = (unsigned __int8 *)v665;
                                  v668 = (unsigned __int8 *)v663;
                                  v669 = v664 & 7;
                                  if ( (v664 & 7) != 0 )
                                  {
                                    v774 = 0;
                                    v670 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v671 = 0;
                                    if ( !v669 )
                                    {
                                      v676 = 154101157;
                                      LODWORD(v762) = 0;
                                      v774 = 0;
LABEL_861:
                                      v676 = v676 >> (8 * (4 - v669)) << (8 * (4 - v669));
                                      goto LABEL_863;
                                    }
                                    v672 = v749;
                                    v673 = v756;
                                    do
                                    {
                                      v674 = *v668++;
                                      if ( v670 >= 4 )
                                        v774 |= v674 << v775;
                                      else
                                        v671 |= v674 << (v775 - 32);
                                      v775 -= 8;
                                      v670 = dwBytes + 1;
                                      LODWORD(dwBytes) = v670;
                                    }
                                    while ( (int)v670 < v669 );
                                    v675 = v758;
                                    LODWORD(v762) = v671;
                                    v676 = v671 ^ 0x92F65A5;
                                    v677 = v774 ^ 0x699A899C;
                                    v678 = v671;
                                    v666 = (void *)(v671 ^ 0x92F65A5);
                                    v768 = v774 ^ 0x699A899C;
                                    v679 = 0;
                                    v680 = v774 ^ 0x699A899C;
                                    LODWORD(dwBytes) = 0;
                                    do
                                    {
                                      v749 = v672;
                                      v767 = (SIZE_T)(v675 + 1);
                                      if ( v679 >= 4 )
                                      {
                                        v677 = (v677 << 8) | HIBYTE(v677);
                                        v681 = v677;
                                      }
                                      else
                                      {
                                        v666 = (void *)(((_DWORD)v666 << 8) | ((unsigned int)v666 >> 24));
                                        v681 = (char)v666;
                                      }
                                      *v675 = v681;
                                      v675 = (_BYTE *)v767;
                                      v679 = dwBytes + 1;
                                      v672 = v749;
                                      LODWORD(dwBytes) = v679;
                                    }
                                    while ( v679 < v669 );
                                    LOBYTE(v666) = v752;
                                    v665 = (char *)v767;
                                    v3 = v745;
                                    v667 = (DirectUI *)pcchLength;
                                    LODWORD(v762) = v678;
                                    v756 = v673;
                                    j = (size_t)v457;
                                    v766 = v53;
                                    v761 = v50;
                                    if ( (unsigned int)v669 > 4 )
                                    {
                                      v671 = v680 >> (8 * (8 - v669)) << (8 * (8 - v669));
                                      goto LABEL_863;
                                    }
                                    v671 = 0;
                                    if ( (unsigned int)v669 < 4 )
                                      goto LABEL_861;
                                  }
                                  else
                                  {
                                    LODWORD(v762) = 0;
                                    v671 = 0;
                                    v676 = 0;
                                  }
LABEL_863:
                                  v758 = (unsigned __int8 *)((unsigned __int64)v798 >> 3);
                                  if ( (unsigned __int64)v798 >> 3 )
                                  {
                                    v682 = HIDWORD(v799);
                                    v683 = v665 + 7;
                                    LODWORD(v666) = (_DWORD)v762;
                                    v684 = (char *)v758;
                                    v685 = HIDWORD(v799) ^ 0xAB69605E;
                                    v686 = WORD2(v799);
                                    LODWORD(v755) = 24670;
                                    v687 = v668 + 2;
                                    v768 = WORD2(v799);
                                    do
                                    {
                                      v688 = v687[1] | ((*v687 | ((*(v687 - 1) | (*(v687 - 2) << 8)) << 8)) << 8);
                                      v689 = v688 ^ v676;
                                      v690 = v687[4] | ((v687[3] | (v687[2] << 8)) << 8);
                                      v691 = v687[5];
                                      v758 = v687 + 8;
                                      v692 = v691 | (v690 << 8);
                                      v693 = v689 ^ v692 ^ v671 ^ v682 ^ 0xAB69605E;
                                      v694 = (__ROR4__(v693, 22) + v686 * __ROR4__(v693 + 1419157410, 27)) ^ v689;
                                      v695 = (WORD1(v799) * __ROR4__(v682 + v694, 9) - __ROR4__(v694, 30)) ^ v693;
                                      v696 = (v755 * (v695 - v686) - (v695 >> 13)) ^ v694;
                                      v697 = (HIWORD(v799) * __ROR4__(WORD1(v799) ^ v696, 26) - __ROR4__(v696, 30)) ^ v695;
                                      v698 = (v682 - (v697 ^ 0xAB69605E)) ^ v696;
                                      v699 = (WORD1(v799) * (v686 ^ v698)) ^ __ROR4__(v698, 6) ^ v697;
                                      v700 = (__ROR4__(v699, 30) + v755 * __ROR4__(v682 + v699, 15)) ^ v698;
                                      v701 = (HIWORD(v799) * __ROR4__(v700 + 1419157410, 14) - __ROR4__(v700, 24)) ^ v699;
                                      v702 = __ROR4__(v701, 10) ^ (v686 * __ROR4__(v701 ^ 0xAB69605E, 12)) ^ v700;
                                      v703 = (v702 >> 10) ^ (WORD1(v799) * (HIWORD(v799) ^ v702)) ^ v701;
                                      v704 = (HIWORD(v799) * (v755 + __ROR4__(~v703, 5))) ^ v702;
                                      v705 = v703 ^ (v704 - HIWORD(v799)) ^ 0xAB69605E;
                                      v706 = ((v705 >> 2) + v686 * __ROR4__(HIWORD(v799) ^ v705, 30)) ^ v704;
                                      v707 = (__ROR4__(v706, 25) + WORD1(v799) * __ROR4__(v706 - v682, 6)) ^ v705;
                                      v708 = (v755 * (v686 ^ v707) + __ROR4__(v707, 9)) ^ v706;
                                      v709 = (__ROR4__(v708, 25) + HIWORD(v799) * __ROR4__(WORD1(v799) ^ v708, 27)) ^ v707;
                                      v710 = v685 ^ v708 ^ v709;
                                      v711 = (v686 * (__ROR4__(v710, 3) - WORD1(v799))) ^ v709;
                                      v712 = (v755 * __ROR4__(v711 - v682, 1) - __ROR4__(v711, 6)) ^ v710;
                                      v713 = (__ROR4__(v712, 18) + HIWORD(v799) * __ROR4__(v712 - 1419157410, 29)) ^ v711;
                                      v714 = (v686 * __ROR4__(v713 - 1419157410, 17) - __ROR4__(v713, 14)) ^ v712;
                                      v715 = (v714 >> 3) ^ (WORD1(v799) * (v714 ^ v755)) ^ v713;
                                      v716 = v715 ^ v682;
                                      v717 = v715;
                                      v671 = v774 ^ v715;
                                      v774 = v692;
                                      v676 = (unsigned int)v666 ^ v714 ^ __ROR4__(v717, 30) ^ (v755 * __ROR4__(v716, 28));
                                      *(v683 - 4) = v676;
                                      *v683 = v671;
                                      v683 += 8;
                                      v666 = (void *)v688;
                                      *(v683 - 13) = (unsigned __int64)v676 >> 8;
                                      *(v683 - 9) = BYTE1(v671);
                                      v687 = v758;
                                      *(v683 - 14) = (unsigned __int16)((unsigned __int64)v676 >> 8) >> 8;
                                      *(v683 - 10) = (unsigned __int16)(v671 >> 8) >> 8;
                                      *(v683 - 15) = __ROR4__(
                                                       ((((unsigned __int64)v676 >> 8) | (v676 << 24)) >> 8) | ((((unsigned __int64)v676 >> 8) | (v676 << 24)) << 24),
                                                       8);
                                      v686 = v768;
                                      *(v683 - 11) = __ROR4__(
                                                       (((v671 >> 8) | (v671 << 24)) >> 8) | (((v671 >> 8) | (v671 << 24)) << 24),
                                                       8);
                                      --v684;
                                    }
                                    while ( v684 );
                                    LOBYTE(v666) = v752;
                                    v3 = v745;
                                    v50 = v761;
                                    v53 = v766;
                                    v457 = (unsigned int *)j;
                                    v667 = (DirectUI *)pcchLength;
                                  }
                                  v718 = 0LL;
                                  if ( v798 )
                                  {
                                    do
                                      LOBYTE(v666) = *((_BYTE *)v667 + v718++) ^ (unsigned __int8)v666;
                                    while ( v718 < (unsigned __int64)v798 );
                                  }
                                  j = (size_t)v753;
                                  v719 = v756;
                                  v754 = v749;
                                  if ( (unsigned __int8)v666 != *(_QWORD *)((char *)v798 + Size) )
                                  {
                                    DirectUI::HFree(v667, v666);
                                    v8 = 0LL;
                                    goto LABEL_871;
                                  }
                                  v761 = v667;
                                  LODWORD(v755) = 0;
                                  if ( (unsigned int)v798 >= 4 )
                                  {
                                    v768 = *(_DWORD *)v667;
                                    v720 = RtlULongLongAdd((unsigned __int64)v667, 4LL, (__int64 *)&v761);
                                    v572 = v754;
                                    v721 = v720;
                                    v753 = (LPVOID)j;
                                    v799 = v722;
                                    v756 = v723;
                                    if ( v720 < 0 )
                                      goto LABEL_909;
                                    v721 = RtlUIntAdd(0, 4, (int *)&v755);
                                    v753 = (LPVOID)j;
                                    v799 = v667;
                                    v756 = v719;
                                    if ( v721 < 0 )
                                      goto LABEL_909;
                                    if ( (unsigned int)((_DWORD)v798 - v755) < 4 )
                                    {
                                      v753 = (LPVOID)j;
LABEL_908:
                                      v721 = -1073741762;
                                      v756 = v719;
                                      v799 = v667;
                                      goto LABEL_909;
                                    }
                                    v775 = *(_DWORD *)v761;
                                    v721 = RtlULongLongAdd((unsigned __int64)v761, 4LL, (__int64 *)&v761);
                                    v799 = v724;
                                    v753 = (LPVOID)j;
                                    v756 = v725;
                                    if ( v721 < 0 )
                                      goto LABEL_909;
                                    v721 = RtlUIntAdd(v755, 4, (int *)&v755);
                                    v799 = v667;
                                    v753 = (LPVOID)j;
                                    v756 = v719;
                                    if ( v721 < 0 )
                                      goto LABEL_909;
                                    if ( (int)v798 - (int)v755 < v775 )
                                    {
LABEL_907:
                                      v753 = (LPVOID)j;
                                      goto LABEL_908;
                                    }
                                    v726 = RtlUIntAdd(v755, v775, (int *)&v755);
                                    v572 = v754;
                                    v721 = v726;
                                    v753 = (LPVOID)j;
                                    v799 = v667;
                                    v756 = v719;
                                    if ( v726 < 0 )
                                    {
LABEL_909:
                                      v8 = 0LL;
LABEL_910:
                                      v471 = v721 | 0x10000000;
LABEL_688:
                                      if ( !v572 )
                                      {
LABEL_690:
                                        if ( v457 )
                                        {
                                          v574 = (void *)*((_QWORD *)v457 + 1);
                                          if ( v574 )
                                          {
                                            v575 = GetProcessHeap();
                                            HeapFree(v575, 0, v574);
                                            *((_QWORD *)v457 + 1) = 0LL;
                                          }
                                          v576 = (void *)*((_QWORD *)v457 + 3);
                                          if ( v576 )
                                          {
                                            v577 = GetProcessHeap();
                                            HeapFree(v577, 0, v576);
                                            *((_QWORD *)v457 + 3) = 0LL;
                                          }
                                          v578 = (void *)*((_QWORD *)v457 + 5);
                                          if ( v578 )
                                          {
                                            v579 = GetProcessHeap();
                                            HeapFree(v579, 0, v578);
                                            *((_QWORD *)v457 + 5) = 0LL;
                                          }
                                          v580 = GetProcessHeap();
                                          HeapFree(v580, 0, v457);
                                          v8 = 0LL;
                                        }
                                        v581 = v753;
                                        if ( v753 )
                                        {
                                          v582 = GetProcessHeap();
                                          HeapFree(v582, 0, v581);
                                          v8 = 0LL;
                                        }
                                        v583 = v780;
                                        if ( v780 )
                                        {
                                          v584 = GetProcessHeap();
                                          HeapFree(v584, 0, v583);
                                          v8 = 0LL;
                                        }
                                        v585 = v756;
                                        if ( v756 )
                                        {
                                          v586 = (void *)*((_QWORD *)v756 + 1);
                                          if ( v586 )
                                          {
                                            v587 = GetProcessHeap();
                                            HeapFree(v587, 0, v586);
                                            v585[1] = 0LL;
                                          }
                                          v588 = (void *)v585[3];
                                          if ( v588 )
                                          {
                                            v589 = GetProcessHeap();
                                            HeapFree(v589, 0, v588);
                                            v585[3] = 0LL;
                                          }
                                          v590 = (void *)v585[5];
                                          if ( v590 )
                                          {
                                            v591 = GetProcessHeap();
                                            HeapFree(v591, 0, v590);
                                            v585[5] = 0LL;
                                          }
                                          v592 = GetProcessHeap();
                                          HeapFree(v592, 0, v585);
                                          v8 = 0LL;
                                        }
                                        v593 = v799;
                                        if ( v799 )
                                        {
                                          v594 = GetProcessHeap();
                                          HeapFree(v594, 0, v593);
                                          v8 = 0LL;
                                        }
                                        if ( v471 >= 0 )
                                        {
                                          if ( LODWORD(v789[0]) )
                                          {
                                            v595 = v789[1];
                                            if ( v789[1] )
                                            {
                                              v767 = (SIZE_T)v789[1];
                                              if ( (int)RtlULongLongAdd(
                                                          (unsigned __int64)v789[1],
                                                          4LL,
                                                          (__int64 *)&v767) >= 0 )
                                              {
                                                v598 = (_DWORD *)v767;
                                                if ( *v595 == (_DWORD)v8 )
                                                  v598 = v8;
                                                if ( *v595 == 4 && *v598 >= (int)v8 && v595 && v597 > v596 )
                                                {
                                                  for ( j = (size_t)v595; ; v595 = (_DWORD *)j )
                                                  {
                                                    v599 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (__int64 *)&j);
                                                    if ( v601 >= v600
                                                      || v599 < 0
                                                      || (int)RtlULongLongAdd(j, (unsigned int)*v595, (__int64 *)&j) < 0 )
                                                    {
                                                      break;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_913;
                                      }
LABEL_689:
                                      v573 = GetProcessHeap();
                                      HeapFree(v573, 0, v572);
                                      v8 = 0LL;
                                      goto LABEL_690;
                                    }
                                    pcchLength = v775;
                                    if ( (char *)v667 + (unsigned int)v798 >= (char *)v761 + v775
                                      && (unsigned __int64)(unsigned int)v798
                                       + (DirectUI *)((char *)v667 - v775)
                                       - (DirectUI *)v761 < 8 )
                                    {
                                      v572 = v754;
                                      v721 = 0;
                                      v753 = (LPVOID)j;
                                      Size = 0LL;
                                      v767 = 0LL;
                                      Src = 0LL;
                                      v773 = 0LL;
                                      LODWORD(dwBytes) = 0;
                                      v799 = v667;
                                      v756 = v719;
                                      if ( v761 )
                                      {
                                        v758 = (unsigned __int8 *)v761;
                                        v721 = RtlULongLongAdd((unsigned __int64)v761, pcchLength, (__int64 *)&v767);
                                        v799 = v727;
                                        v756 = v728;
                                        v753 = (LPVOID)j;
                                        if ( v721 < 0 )
                                          goto LABEL_903;
                                        v8 = 0LL;
                                        v799 = v727;
                                        v729 = v758;
                                        v756 = v728;
                                        v730 = v767;
                                        v753 = (LPVOID)j;
                                        while ( (unsigned __int64)v729 < v730 )
                                        {
                                          v721 = RtlULongLongAdd((unsigned __int64)v729, 4LL, (__int64 *)&Src);
                                          if ( v721 < 0 )
                                            goto LABEL_903;
                                          if ( (unsigned __int64)Src > v732 )
                                            goto LABEL_893;
                                          v733 = *v731;
                                          v751 = (unsigned int)v8;
                                          v721 = RtlUIntAdd(4u, v733, (int *)&v751);
                                          if ( v721 < 0 )
                                            goto LABEL_910;
                                          v721 = RtlULongLongAdd(v734, v751, (__int64 *)&v773);
                                          if ( v721 < 0 )
                                            goto LABEL_903;
                                          v729 = v773;
                                          if ( (unsigned __int64)v773 > v730 )
                                            goto LABEL_893;
                                          LODWORD(dwBytes) = dwBytes + 1;
                                        }
                                        if ( v729 != (LPVOID)v730 )
                                        {
LABEL_893:
                                          v721 = -1073741811;
                                          goto LABEL_910;
                                        }
                                      }
                                      if ( !v775 )
                                      {
                                        v736 = pcchLength;
                                        v737 = (void *)Size;
                                        goto LABEL_900;
                                      }
                                      v735 = GetProcessHeap();
                                      v736 = pcchLength;
                                      v737 = HeapAlloc(v735, 8u, pcchLength);
                                      Size = (SIZE_T)v737;
                                      if ( v737 )
                                      {
                                        v721 = 0;
LABEL_900:
                                        if ( v761 )
                                          memcpy_0(v737, v761, v736);
                                        v789[1] = (LPVOID)Size;
                                        v789[0] = (LPVOID)__PAIR64__(v775, dwBytes);
                                        goto LABEL_903;
                                      }
                                      v721 = -1073741801;
LABEL_903:
                                      v8 = 0LL;
                                      if ( v721 >= 0 && v768 != LODWORD(v789[0]) )
                                        v721 = -1073741762;
                                      goto LABEL_910;
                                    }
                                  }
                                  v572 = v754;
                                  goto LABEL_907;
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
            v650 = (unsigned int *)v756;
            goto LABEL_838;
          }
          v533 = -1073741801;
        }
        v538 = v749;
        goto LABEL_641;
      }
      goto LABEL_913;
    }
    v460 = (v777 + 7) & 0xFFFFFFF8;
    if ( v460 < v777 )
      goto LABEL_913;
    v777 = (v777 + 7) & 0xFFFFFFF8;
    v461 = v460;
    v462 = GetProcessHeap();
    v463 = HeapAlloc(v462, 8u, v461);
    v8 = 0LL;
    pcchLength = (size_t)v463;
    if ( v463 )
    {
      *v463 = v770[0];
      v773 = v463;
      v464 = RtlULongLongAdd((unsigned __int64)v463, 4LL, (__int64 *)&v773);
      v767 = v466;
      v458 = v464;
      if ( v464 >= 0 )
      {
        v467 = v773;
        *(_DWORD *)v773 = HIDWORD(v770[0]);
        v468 = RtlULongLongAdd((unsigned __int64)v467, v465, (__int64 *)&v773);
        v767 = v469;
        v458 = v468;
        if ( v468 >= 0 )
        {
          *(_QWORD *)(v777 + v469 - 8) = v758;
          memcpy_0(v773, (const void *)v770[1], HIDWORD(v770[0]));
          v8 = 0LL;
          v459 = v777;
          v749 = (LPVOID)pcchLength;
          HIDWORD(dwBytes) = v777;
LABEL_607:
          v761 = v50;
          v766 = v53;
          goto LABEL_608;
        }
      }
      v470 = GetProcessHeap();
      HeapFree(v470, 0, (LPVOID)v767);
      v8 = 0LL;
    }
    else
    {
      v458 = -1073741801;
    }
    v459 = (unsigned int)v457;
    goto LABEL_607;
  }
  v0 = v768;
  v1 = v768;
LABEL_923:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
  if ( v3 >= 0 )
  {
    if ( v0 == 4 )
    {
      v1 = *v790;
      goto LABEL_935;
    }
    goto LABEL_931;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v776 = -1073418201;
      goto LABEL_935;
    }
    if ( v3 == -805306306 )
    {
      v776 = -1073418200;
      goto LABEL_935;
    }
    v776 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_935;
LABEL_931:
    v776 = -1073418210;
    goto LABEL_935;
  }
  v776 = -1073418222;
LABEL_935:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v790);
  return v776 >= 0 && v1;
}
