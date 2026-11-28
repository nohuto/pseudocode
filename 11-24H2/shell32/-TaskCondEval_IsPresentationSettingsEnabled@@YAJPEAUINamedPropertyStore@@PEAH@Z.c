/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803D9650
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180118C8C (StringCchLengthW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1801AD94C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLaptop@@YAHXZ @ 0x1803AA360 (-IsLaptop@@YAHXZ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // edi
  unsigned int v4; // ebx
  int v5; // esi
  HLOCAL v6; // rax
  int v7; // r14d
  void *v8; // r15
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  char *v11; // r12
  char *v12; // r10
  HANDLE v13; // rax
  _QWORD *v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  int v19; // r9d
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  size_t v24; // rdx
  int v25; // r9d
  HRESULT v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  int v32; // r9d
  unsigned int v33; // esi
  HANDLE v34; // rax
  void *v35; // rax
  unsigned int v36; // r11d
  int v37; // eax
  _DWORD *v38; // r9
  _DWORD *v39; // rax
  int v40; // eax
  unsigned int v41; // r11d
  int *v42; // r9
  int v43; // edx
  unsigned __int64 v44; // r9
  int v45; // r10d
  int v46; // eax
  _DWORD *v47; // r9
  int v48; // r10d
  void *v49; // rsi
  HANDLE v50; // rax
  void *v51; // rsi
  HANDLE v52; // rax
  HANDLE v53; // rax
  HANDLE v54; // rax
  char *v55; // r15
  HANDLE v56; // rax
  _OWORD *v57; // rax
  void *v58; // r12
  HANDLE v59; // rax
  char *v60; // rax
  unsigned int v61; // r11d
  unsigned int v62; // r11d
  unsigned int v63; // r11d
  int v64; // eax
  int v65; // r9d
  unsigned int v66; // esi
  HANDLE v67; // rax
  LPVOID v68; // rax
  int v69; // eax
  int v70; // eax
  unsigned int v71; // r11d
  int *v72; // r9
  unsigned int v73; // esi
  int v74; // edx
  unsigned __int64 v75; // r9
  unsigned int *v76; // r9
  unsigned int v77; // r10d
  size_t v78; // r8
  int v79; // eax
  size_t v80; // rdx
  int v81; // r11d
  int *v82; // r9
  int v83; // edx
  unsigned __int64 v84; // r9
  int v85; // r10d
  int v86; // eax
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  SIZE_T v89; // rcx
  HRESULT v90; // eax
  unsigned int v91; // r11d
  int v92; // eax
  int v93; // eax
  int *v94; // r9
  unsigned int v95; // esi
  int v96; // edx
  unsigned __int64 v97; // r9
  _DWORD *v98; // r9
  __int64 v99; // r10
  void *v100; // rcx
  int v101; // eax
  unsigned int v102; // r11d
  int *v103; // r9
  int v104; // edx
  unsigned __int64 v105; // r9
  int v106; // r10d
  int v107; // eax
  _DWORD *v108; // r9
  _DWORD *v109; // rax
  unsigned int v110; // r11d
  int *v111; // r9
  int v112; // edx
  unsigned __int64 v113; // r9
  int v114; // r10d
  int v115; // eax
  unsigned int *v116; // r9
  _DWORD *v117; // rax
  unsigned int v118; // ecx
  unsigned int v119; // r9d
  unsigned int v120; // r11d
  unsigned int v121; // r11d
  unsigned int v122; // r11d
  unsigned int v123; // r11d
  char *v124; // rsi
  int *v125; // r13
  unsigned int v126; // r9d
  int v127; // r14d
  unsigned int v128; // ecx
  unsigned int v129; // esi
  HANDLE v130; // rax
  char *v131; // rax
  int v132; // eax
  unsigned int v133; // r9d
  size_t v134; // rcx
  size_t v135; // rcx
  int v136; // eax
  HANDLE v137; // rax
  unsigned __int64 v138; // r14
  LPVOID v139; // rax
  int v140; // r10d
  size_t v141; // r8
  unsigned __int64 v142; // rcx
  char v143; // al
  size_t v144; // rax
  unsigned int v145; // r14d
  unsigned __int8 *v146; // rdx
  unsigned int v147; // r11d
  int v148; // r8d
  unsigned int v149; // r14d
  char v150; // r11
  int v151; // eax
  int v152; // r9d
  int v153; // ecx
  _BYTE *v154; // rbx
  unsigned int v155; // r14d
  unsigned int v156; // r9d
  unsigned int v157; // edi
  int v158; // r13d
  char v159; // al
  int v160; // r8d
  int v161; // edi
  int v162; // r13d
  char *v163; // rsi
  unsigned __int8 *v164; // rcx
  int v165; // r15d
  int v166; // r10d
  int v167; // r9d
  int v168; // r14d
  int v169; // r11d
  int v170; // r14d
  int v171; // r11d
  int v172; // r14d
  unsigned int v173; // r11d
  int v174; // r14d
  int v175; // r11d
  int v176; // r14d
  int v177; // r11d
  int v178; // r14d
  int v179; // r11d
  unsigned int v180; // r14d
  unsigned int v181; // r11d
  int v182; // r14d
  int v183; // r11d
  int v184; // r14d
  int v185; // r11d
  int v186; // r14d
  int v187; // r11d
  int v188; // r14d
  int v189; // r11d
  unsigned int v190; // r14d
  int v191; // r11d
  int v192; // r14d
  _BYTE *v193; // rdi
  HANDLE v194; // rax
  void *v195; // rcx
  size_t v196; // rax
  signed int v197; // r14d
  size_t v198; // r14
  HANDLE v199; // rax
  void *v200; // rax
  HANDLE v201; // rax
  LPVOID v202; // rax
  size_t v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  int *v208; // rax
  HANDLE v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  int v215; // edx
  int v216; // ecx
  int v217; // r14d
  _OWORD *v218; // rcx
  HANDLE v219; // rax
  LPVOID v220; // rax
  size_t v221; // rdx
  unsigned int v222; // esi
  HANDLE v223; // rax
  _DWORD *v224; // rax
  void *v225; // rsi
  void *v226; // rcx
  void *v227; // rax
  LPVOID v228; // rcx
  LPVOID v229; // rcx
  HANDLE v230; // rax
  int v231; // eax
  void *v232; // r9
  char *v233; // r10
  unsigned int v234; // ecx
  int v235; // eax
  void *v236; // r9
  unsigned int *v237; // rcx
  int v238; // r10d
  int v239; // eax
  void *v240; // r9
  unsigned int *v241; // rcx
  int v242; // r10d
  void *v243; // r9
  int v244; // ecx
  void *v245; // r9
  unsigned int v246; // r11d
  int v247; // r10d
  int v248; // eax
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  _QWORD *v261; // rsi
  void *v262; // r13
  HANDLE v263; // rax
  void *v264; // r13
  HANDLE v265; // rax
  void *v266; // r13
  HANDLE v267; // rax
  HANDLE v268; // rax
  DirectUI *v269; // rsi
  HANDLE v270; // rax
  unsigned int v271; // esi
  HANDLE v272; // rax
  LPVOID v273; // rax
  void *v274; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v277; // eax
  unsigned int v278; // r9d
  size_t v279; // rsi
  int v280; // eax
  signed int v281; // r14d
  int v282; // r9d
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
  _DWORD *v294; // rax
  _DWORD *v295; // rcx
  const void *v296; // rsi
  HANDLE v297; // rax
  void *v298; // rcx
  void *v299; // rsi
  _QWORD *v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  unsigned int *v305; // rax
  unsigned int *v306; // r9
  HANDLE v307; // rax
  void *v308; // rcx
  unsigned __int8 *v309; // rax
  unsigned int v310; // r14d
  HANDLE v311; // rax
  void *v312; // rcx
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  char v317; // r14
  DirectUI *v318; // rax
  void *v319; // rdx
  DirectUI *v320; // r9
  unsigned __int8 *v321; // rax
  char v322; // r11
  SIZE_T v323; // r8
  unsigned int v324; // r14d
  int v325; // r11d
  _QWORD *v326; // r8
  char i; // cl
  int v328; // r10d
  int v329; // ecx
  int v330; // r10d
  size_t v331; // rbx
  unsigned int v332; // edi
  unsigned int v333; // r10d
  unsigned int v334; // r9d
  size_t v335; // rax
  char v336; // cl
  unsigned int v337; // esi
  int v338; // r12d
  _BYTE *v339; // r15
  int v340; // ebx
  unsigned __int8 *v341; // rcx
  char *v342; // r13
  unsigned int v343; // r9d
  int v344; // r11d
  int v345; // r14d
  int v346; // r10d
  int v347; // eax
  unsigned int v348; // r10d
  unsigned int v349; // r8d
  int v350; // r14d
  unsigned int v351; // r8d
  int v352; // r14d
  int v353; // r8d
  unsigned int v354; // r14d
  int v355; // r8d
  int v356; // r14d
  int v357; // r8d
  unsigned int v358; // r14d
  int v359; // r8d
  int v360; // r14d
  unsigned int v361; // esi
  int v362; // r14d
  int v363; // esi
  int v364; // r14d
  int v365; // esi
  unsigned int v366; // r8d
  int v367; // esi
  int v368; // r8d
  int v369; // esi
  unsigned int v370; // r8d
  unsigned int v371; // esi
  int v372; // eax
  int v373; // r14d
  unsigned __int64 v374; // rax
  int v375; // r14d
  DirectUI *v376; // r9
  _QWORD *v377; // r10
  DirectUI *v378; // r9
  _QWORD *v379; // r10
  DirectUI *v380; // r9
  _QWORD *v381; // r10
  void *v382; // rsi
  DirectUI *v383; // r9
  _QWORD *v384; // r10
  void *v385; // r9
  SIZE_T v386; // r10
  int *v387; // r9
  unsigned __int64 v388; // r10
  int v389; // r11d
  int v390; // edx
  unsigned __int64 v391; // r9
  unsigned int v392; // ecx
  HANDLE v393; // rax
  void *v394; // r9
  int v395; // r9d
  __int64 v396; // r11
  int *v397; // r14
  LPVOID v398; // rcx
  int v399; // r9d
  unsigned int v400; // r10d
  int v401; // eax
  int v402; // r9d
  int v403; // r9d
  __int64 v404; // r11
  LPVOID *v405; // rax
  LPVOID v406; // rcx
  unsigned int v407; // r9d
  unsigned int v408; // r10d
  int v409; // eax
  int v410; // r9d
  int v411; // r9d
  __int64 v412; // r11
  unsigned int *v413; // rax
  LPVOID v414; // rcx
  int v415; // eax
  unsigned int v416; // r10d
  unsigned int v417; // r9d
  int v418; // eax
  unsigned int *v419; // rcx
  unsigned int v420; // r9d
  unsigned int v421; // esi
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  unsigned int *v425; // rcx
  unsigned int v426; // r9d
  unsigned int v427; // esi
  int v428; // r9d
  int v429; // eax
  int v430; // r9d
  size_t v431; // r10
  const void *v432; // r11
  int *v433; // rax
  unsigned int v434; // esi
  int v435; // eax
  unsigned int *v436; // r9
  unsigned int v437; // r11d
  unsigned int *v438; // rax
  unsigned int v439; // r9d
  unsigned int v440; // r11d
  int *v441; // r10
  unsigned int v442; // r11d
  int v443; // edx
  unsigned __int64 v444; // r10
  int v445; // eax
  int v446; // r11d
  _DWORD *v447; // r10
  unsigned int v448; // r9d
  unsigned int v449; // r11d
  int *v450; // r10
  unsigned int k; // r11d
  int v452; // edx
  unsigned __int64 v453; // r10
  int v454; // eax
  int v455; // r11d
  unsigned int *v456; // r10
  unsigned int v457; // r9d
  unsigned int v458; // r11d
  int *v459; // r10
  unsigned int m; // r11d
  int v461; // edx
  unsigned __int64 v462; // r10
  int v463; // eax
  int v464; // r11d
  _QWORD *v465; // rax
  unsigned __int8 *v466; // rcx
  unsigned int v467; // ecx
  unsigned int v468; // r9d
  unsigned int *v469; // r13
  int v470; // esi
  unsigned int v471; // r9d
  unsigned int v472; // ecx
  unsigned int v473; // esi
  HANDLE v474; // rax
  _DWORD *v475; // rax
  int v476; // eax
  unsigned int v477; // r11d
  SIZE_T v478; // rcx
  LPVOID v479; // rcx
  int v480; // eax
  SIZE_T v481; // r9
  HANDLE v482; // rax
  int v483; // esi
  unsigned __int8 *v484; // rsi
  DirectUI *v485; // rax
  int v486; // r10d
  DirectUI *v487; // r8
  unsigned __int64 v488; // rcx
  char v489; // al
  DirectUI *v490; // rcx
  int v491; // r8d
  unsigned __int8 *v492; // rdx
  unsigned int v493; // r11d
  int v494; // r9d
  char v495; // r8
  int v496; // eax
  int v497; // ecx
  unsigned int v498; // r8d
  unsigned int v499; // edi
  int v500; // r13d
  unsigned int v501; // ebx
  SIZE_T v502; // rax
  char v503; // cl
  int v504; // esi
  int v505; // edi
  _BYTE *v506; // r14
  char *v507; // r13
  unsigned __int8 *v508; // rcx
  int v509; // r15d
  int v510; // r10d
  int v511; // r9d
  int v512; // r8d
  int v513; // r11d
  int v514; // r8d
  int v515; // r11d
  int v516; // r8d
  unsigned int v517; // r11d
  int v518; // r8d
  int v519; // r11d
  int v520; // r8d
  int v521; // r11d
  int v522; // r8d
  int v523; // r11d
  unsigned int v524; // r8d
  unsigned int v525; // r11d
  int v526; // r8d
  int v527; // r11d
  int v528; // r8d
  int v529; // r11d
  int v530; // r8d
  int v531; // r11d
  int v532; // r8d
  int v533; // r11d
  unsigned int v534; // r8d
  int v535; // r11d
  int v536; // eax
  unsigned int v537; // r8d
  unsigned int v538; // edx
  HANDLE v539; // rax
  LPVOID v540; // rbx
  size_t v541; // rax
  signed int v542; // esi
  size_t v543; // rsi
  size_t v544; // rbx
  HANDLE v545; // rax
  void *v546; // rax
  void *v547; // rbx
  size_t v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  unsigned int *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  void *v560; // rbx
  int v561; // edx
  int v562; // ecx
  int v563; // esi
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  LPVOID v567; // rax
  size_t v568; // rdx
  unsigned int v569; // ebx
  HANDLE v570; // rax
  DirectUI *v571; // rax
  DirectUI *v572; // rbx
  DirectUI *v573; // rcx
  DirectUI *v574; // rax
  DirectUI *v575; // rcx
  DirectUI *v576; // rcx
  HANDLE v577; // rax
  int v578; // eax
  void *v579; // r9
  unsigned int v580; // ecx
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  _QWORD *v594; // rbx
  void *v595; // rdi
  HANDLE v596; // rax
  void *v597; // rdi
  HANDLE v598; // rax
  void *v599; // rdi
  HANDLE v600; // rax
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  _DWORD *v604; // rbx
  unsigned int v605; // r9d
  __int64 v606; // r11
  _DWORD *v607; // rax
  int v608; // eax
  int v609; // r9d
  void *v610; // r9
  void *v611; // r10
  void *v612; // rsi
  unsigned int *v613; // rcx
  unsigned int v614; // ebx
  int v615; // r10d
  int v616; // eax
  void *v617; // r9
  unsigned int *v618; // rcx
  unsigned int v619; // ebx
  int v620; // r10d
  void *v621; // r9
  int v622; // ecx
  void *v623; // r9
  unsigned int v624; // r11d
  int v625; // r10d
  int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  LPVOID v629; // rax
  void *v630; // r10
  signed int v631; // eax
  FARPROC v632; // rax
  int v633; // eax
  unsigned int v634; // r9d
  SIZE_T v635; // rbx
  int v636; // eax
  signed int v637; // esi
  int v638; // r9d
  int v639; // r9d
  int v640; // r9d
  SIZE_T v641; // r11
  int v642; // r11d
  int v643; // r9d
  int v644; // r9d
  unsigned int v645; // r10d
  int v646; // r9d
  int v647; // r10d
  int v648; // r11d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  _QWORD *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  _QWORD *v658; // rbx
  unsigned int *v659; // r9
  void *v660; // rbx
  _QWORD *v661; // rax
  HANDLE v662; // rax
  void *v663; // rcx
  unsigned __int64 v664; // rcx
  unsigned int v665; // esi
  HANDLE v666; // rax
  void *v667; // rcx
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  SIZE_T v672; // rsi
  char v673; // bl
  char *v674; // rax
  void *v675; // rdx
  DirectUI *v676; // r9
  unsigned __int8 *v677; // r11
  int v678; // r10d
  unsigned int v679; // ecx
  unsigned int v680; // ebx
  void *v681; // rax
  _QWORD *v682; // r8
  int v683; // esi
  _BYTE *v684; // r14
  unsigned int v685; // esi
  unsigned int v686; // r9d
  unsigned int v687; // edi
  int v688; // ecx
  unsigned int v689; // ebx
  char v690; // al
  int v691; // r14d
  _BYTE *v692; // r15
  char *v693; // r13
  unsigned int v694; // r12d
  int v695; // r9d
  unsigned __int8 *v696; // rcx
  unsigned int v697; // r11d
  int v698; // esi
  int v699; // r10d
  int v700; // eax
  int v701; // r10d
  int v702; // r8d
  int v703; // esi
  unsigned int v704; // r8d
  int v705; // esi
  int v706; // r8d
  unsigned int v707; // esi
  int v708; // r8d
  int v709; // esi
  int v710; // r8d
  unsigned int v711; // esi
  int v712; // r8d
  int v713; // esi
  unsigned int v714; // ebx
  int v715; // esi
  int v716; // ebx
  int v717; // esi
  int v718; // ebx
  int v719; // esi
  int v720; // ebx
  int v721; // esi
  int v722; // ebx
  unsigned int v723; // esi
  unsigned int v724; // ebx
  int v725; // ecx
  unsigned int v726; // eax
  unsigned __int64 v727; // rax
  _QWORD *v728; // r10
  int v729; // eax
  int v730; // esi
  void *v731; // r9
  _QWORD *v732; // r10
  void *v733; // r9
  _QWORD *v734; // r10
  int v735; // eax
  void *v736; // r9
  _QWORD *v737; // r10
  void *v738; // r9
  SIZE_T v739; // r10
  int *v740; // r9
  unsigned __int64 v741; // r10
  int v742; // r11d
  int v743; // edx
  unsigned __int64 v744; // r9
  HANDLE v745; // rax
  size_t v746; // rdi
  void *v747; // rcx
  void *v748; // rsi
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  int v755; // [rsp+38h] [rbp-D0h]
  int v756; // [rsp+38h] [rbp-D0h]
  size_t v757; // [rsp+3Ch] [rbp-CCh] BYREF
  size_t j; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T dwBytes; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v760; // [rsp+58h] [rbp-B0h]
  __int64 v761; // [rsp+60h] [rbp-A8h]
  LPVOID v762; // [rsp+68h] [rbp-A0h]
  SIZE_T v763; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v764; // [rsp+78h] [rbp-90h]
  unsigned __int8 *v765; // [rsp+80h] [rbp-88h]
  void *v766; // [rsp+88h] [rbp-80h] BYREF
  DirectUI *v767; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v769; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  void *v771; // [rsp+B8h] [rbp-50h] BYREF
  char *v772; // [rsp+C0h] [rbp-48h]
  SIZE_T Size; // [rsp+C8h] [rbp-40h] BYREF
  void *v774; // [rsp+D0h] [rbp-38h] BYREF
  void *Src; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v776; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v777; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v778; // [rsp+ECh] [rbp-1Ch]
  size_t v779[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v780; // [rsp+100h] [rbp-8h]
  LPVOID v781; // [rsp+108h] [rbp+0h] BYREF
  int v782; // [rsp+110h] [rbp+8h]
  unsigned int v783; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v784; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v785[2]; // [rsp+120h] [rbp+18h]
  unsigned int v786; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v787; // [rsp+134h] [rbp+2Ch] BYREF
  LPVOID v788; // [rsp+138h] [rbp+30h] BYREF
  unsigned int *v789; // [rsp+140h] [rbp+38h] BYREF
  int v790; // [rsp+148h] [rbp+40h]
  unsigned int v791; // [rsp+14Ch] [rbp+44h]
  unsigned int v792; // [rsp+150h] [rbp+48h] BYREF
  int v793; // [rsp+154h] [rbp+4Ch]
  int v794; // [rsp+158h] [rbp+50h]
  unsigned int v795; // [rsp+15Ch] [rbp+54h] BYREF
  int v796; // [rsp+160h] [rbp+58h]
  LPVOID v797[2]; // [rsp+168h] [rbp+60h]
  int *v798; // [rsp+178h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  void *v801; // [rsp+190h] [rbp+88h]
  int *v802; // [rsp+198h] [rbp+90h]
  __int128 v803; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v804; // [rsp+1B0h] [rbp+A8h]
  __int128 v805; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v806; // [rsp+1D0h] [rbp+C8h]
  LPVOID v807; // [rsp+1F8h] [rbp+F0h] BYREF
  LPVOID v808; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v809; // [rsp+208h] [rbp+100h]
  int v810; // [rsp+210h] [rbp+108h]

  v2 = a2;
  v802 = a2;
  v790 = IsLaptop();
  v3 = v790;
  v4 = 0;
  if ( !v790 )
    goto LABEL_932;
  v810 = 0;
  v778 = 0;
  v5 = 0;
  v798 = 0LL;
  v782 = 0;
  v791 = 0;
  v788 = 0LL;
  v794 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v788, v6);
  v801 = v788;
  if ( !v788 )
  {
    v7 = -2147024882;
    goto LABEL_917;
  }
  LODWORD(v763) = 0;
  v8 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v785 = 0LL;
  ProcessHeap = GetProcessHeap();
  v10 = (char *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v777 = -1;
  v11 = v10;
  v772 = v10;
  v12 = 0LL;
  v780 = 56;
  v7 = -1073741801;
  if ( !v10 )
  {
    v11 = 0LL;
LABEL_51:
    v755 = v7;
    goto LABEL_52;
  }
  *(_OWORD *)v10 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v10 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v10 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v10 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v10 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v10 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v10 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v10 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v10 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v10 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v12 = 0LL;
  v774 = v14;
  v8 = v14;
  if ( !v14 )
  {
    v755 = -1073741801;
    v8 = 0LL;
    v774 = 0LL;
    LODWORD(v757) = 0;
    goto LABEL_52;
  }
  *v14 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v757 = 8LL;
  v776 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, (int *)&v757 + 1);
  v755 = v15;
  v7 = v15;
  if ( v15 < 0 )
    goto LABEL_52;
  v16 = RtlUIntAdd(0, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v16 | 0x10000000;
  v755 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_52;
  HIDWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v17, 160, (int *)&v757 + 1);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v18 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v18 | 0x10000000;
  v755 = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_52;
  HIDWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v20, v19, (int *)&v757 + 1);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v21 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v21 | 0x10000000;
  v755 = v21 | 0x10000000;
  if ( v21 < 0 )
    goto LABEL_52;
  HIDWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v22, 8, (int *)&v757 + 1);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v23 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v25 | v23;
  v755 = v25 | v23;
  if ( (v25 | v23) < 0 )
    goto LABEL_52;
  pcchLength = (size_t)v12;
  v26 = StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v24, &pcchLength);
  v12 = 0LL;
  if ( v26 < 0 )
  {
LABEL_18:
    v7 = -1073741762;
    goto LABEL_51;
  }
  HIDWORD(v757) = 0;
  v755 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v757 + 1);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v27 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v27 | 0x10000000;
  v755 = v27 | 0x10000000;
  if ( v27 < 0 )
    goto LABEL_52;
  HIDWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(4u, 4, (int *)&v757 + 1);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v28 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v30 | v28;
  v755 = v30 | v28;
  if ( (v30 | v28) < 0 )
    goto LABEL_52;
  HIDWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v29, v29, (int *)&v757 + 1);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v31 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
  v7 = v32 | v31;
  v755 = v32 | v31;
  if ( (v32 | v31) < 0 )
    goto LABEL_52;
  HIDWORD(lpMem[0]) = dwBytes;
  v33 = dwBytes;
  v34 = GetProcessHeap();
  v35 = HeapAlloc(v34, 8u, v33);
  v12 = 0LL;
  if ( !v35 )
  {
    v7 = -1073741801;
    goto LABEL_51;
  }
  lpMem[1] = v35;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v766) = 0;
  v765 = 0LL;
  pcchLength = (size_t)v35;
  v37 = RtlULongLongAdd((unsigned __int64)v35, 4LL, (__int64 *)&v766);
  v12 = 0LL;
  v755 = v37;
  v7 = v37;
  if ( v37 < 0 )
    goto LABEL_52;
  if ( v38 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_30:
    v7 = -1073741789;
    goto LABEL_51;
  }
  v39 = v766;
  *v38 = 4;
  *v39 = 0;
  v36 = ++LODWORD(lpMem[0]);
  LODWORD(v766) = 0;
  v765 = 0LL;
  if ( !v11 )
    goto LABEL_50;
  if ( lpMem[1] )
  {
    v42 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v12 < v36 )
    {
      v43 = *v42;
      HIDWORD(v757) = 0;
      v755 = RtlUIntAdd(4u, v43, (int *)&v757 + 1);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v755 = RtlULongLongAdd(v44, HIDWORD(v757), (__int64 *)&pcchLength);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v42 = (int *)pcchLength;
      LODWORD(v12) = v45 + 1;
    }
    v46 = RtlULongLongAdd((unsigned __int64)v42, 4LL, (__int64 *)&v766);
    v12 = 0LL;
    v755 = v46;
    v7 = v46;
    if ( v46 >= 0 )
    {
      if ( v47 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_30;
      *v47 = 160;
      memcpy_0(v766, v11, 0xA0uLL);
      v41 = (unsigned int)lpMem[0];
      goto LABEL_37;
    }
  }
  else
  {
    HIDWORD(v757) = 0;
    v755 = RtlUIntAdd(4u, 160, (int *)&v757 + 1);
    v7 = v755;
    if ( v755 < 0 )
      goto LABEL_52;
    v40 = RtlUIntAdd(HIDWORD(lpMem[0]), SHIDWORD(v757), (int *)lpMem + 1);
    v41 = (unsigned int)lpMem[0];
    v7 = v40;
    v755 = v40;
    if ( v40 >= 0 )
    {
LABEL_37:
      LODWORD(lpMem[0]) = ++v41;
      goto LABEL_47;
    }
  }
  if ( v7 < 0 )
    goto LABEL_52;
LABEL_47:
  v48 = v757;
  LODWORD(v766) = 0;
  v765 = 0LL;
  if ( v8 )
  {
    if ( !(_DWORD)v757 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v757 )
  {
LABEL_49:
    v12 = 0LL;
    goto LABEL_50;
  }
  if ( lpMem[1] )
  {
    v72 = (int *)lpMem[1];
    v73 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v73 < v41 )
    {
      v74 = *v72;
      LODWORD(v757) = 0;
      v755 = RtlUIntAdd(4u, v74, (int *)&v757);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v755 = RtlULongLongAdd(v75, (unsigned int)v757, (__int64 *)&pcchLength);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v72 = (int *)pcchLength;
      ++v73;
    }
    v755 = RtlULongLongAdd((unsigned __int64)v72, 4LL, (__int64 *)&v766);
    v7 = v755;
    if ( v755 >= 0 )
    {
      v78 = v77;
      if ( (char *)v76 + v77 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_86;
      *v76 = v77;
      v12 = 0LL;
      if ( v8 )
      {
        memcpy_0(v766, v8, v78);
        v12 = 0LL;
      }
      v71 = (unsigned int)lpMem[0];
      goto LABEL_78;
    }
    v12 = 0LL;
  }
  else
  {
    LODWORD(v757) = 0;
    v69 = RtlUIntAdd(4u, v48, (int *)&v757);
    v12 = 0LL;
    v755 = v69;
    v7 = v69;
    if ( v69 < 0 )
      goto LABEL_52;
    v70 = RtlUIntAdd(HIDWORD(lpMem[0]), v757, (int *)lpMem + 1);
    v71 = (unsigned int)lpMem[0];
    v7 = v70;
    v755 = v70;
    if ( v70 >= 0 )
    {
LABEL_78:
      LODWORD(lpMem[0]) = ++v71;
      goto LABEL_93;
    }
  }
  if ( v7 < 0 )
    goto LABEL_52;
LABEL_93:
  LODWORD(v766) = 0;
  v765 = 0LL;
  if ( lpMem[1] == v12 )
  {
    LODWORD(v757) = (_DWORD)v12;
    v755 = RtlUIntAdd(4u, 8, (int *)&v757);
    v7 = v755;
    if ( v755 < 0 )
      goto LABEL_52;
    v79 = RtlUIntAdd(HIDWORD(lpMem[0]), v757, (int *)lpMem + 1);
    v81 = (int)lpMem[0];
    v7 = v79;
    v755 = v79;
    if ( v79 >= 0 )
      goto LABEL_96;
  }
  else
  {
    v82 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v12 < v71 )
    {
      v83 = *v82;
      LODWORD(v757) = 0;
      v755 = RtlUIntAdd(4u, v83, (int *)&v757);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v755 = RtlULongLongAdd(v84, (unsigned int)v757, (__int64 *)&pcchLength);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v82 = (int *)pcchLength;
      LODWORD(v12) = v85 + 1;
    }
    v86 = RtlULongLongAdd((unsigned __int64)v82, 4LL, (__int64 *)&v766);
    v12 = 0LL;
    v755 = v86;
    v7 = v86;
    if ( v86 >= 0 )
    {
      if ( v87 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_30;
      v88 = v766;
      v89 = v776;
      *v87 = 8;
      *v88 = v89;
      v81 = (int)lpMem[0];
LABEL_96:
      LODWORD(lpMem[0]) = v81 + 1;
      goto LABEL_106;
    }
  }
  if ( v7 < 0 )
    goto LABEL_52;
LABEL_106:
  j = (size_t)v12;
  v90 = StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v80, &j);
  v12 = 0LL;
  if ( v90 < 0 )
    goto LABEL_18;
  v755 = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
  v7 = v755;
  if ( v755 >= 0 )
  {
    LODWORD(v766) = 0;
    v765 = 0LL;
    if ( 2 * (_DWORD)j )
    {
      if ( !lpMem[1] )
      {
        LODWORD(v757) = 0;
        v92 = RtlUIntAdd(4u, 2 * (int)j, (int *)&v757);
        v12 = 0LL;
        v755 = v92;
        v7 = v92;
        if ( v92 >= 0 )
        {
          v93 = RtlUIntAdd(HIDWORD(lpMem[0]), v757, (int *)lpMem + 1);
          v91 = (unsigned int)lpMem[0];
          v7 = v93;
          v755 = v93;
          if ( v93 >= 0 )
          {
            v91 = LODWORD(lpMem[0]) + 1;
            v755 = (int)v12;
            ++LODWORD(lpMem[0]);
            v7 = (int)v12;
          }
        }
        goto LABEL_124;
      }
      v94 = (int *)lpMem[1];
      v95 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v95 < v91 )
      {
        v96 = *v94;
        LODWORD(v757) = 0;
        v755 = RtlUIntAdd(4u, v96, (int *)&v757);
        v7 = v755;
        if ( v755 < 0 )
          goto LABEL_123;
        v7 = RtlULongLongAdd(v97, (unsigned int)v757, (__int64 *)&pcchLength);
        v755 = v7;
        if ( v7 < 0 )
          goto LABEL_123;
        v94 = (int *)pcchLength;
        ++v95;
      }
      v755 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v766);
      v7 = v755;
      if ( v755 >= 0 )
      {
        if ( (char *)v98 + v99 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          v100 = v766;
          *v98 = v99;
          memcpy_0(v100, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v99);
          v91 = ++LODWORD(lpMem[0]);
        }
        else
        {
          v7 = -1073741789;
          v755 = -1073741789;
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v755 = -1073741811;
    }
LABEL_123:
    v12 = 0LL;
  }
LABEL_124:
  if ( v7 < 0 )
    goto LABEL_52;
  LODWORD(v766) = 0;
  v765 = 0LL;
  if ( lpMem[1] == v12 )
  {
    LODWORD(v757) = (_DWORD)v12;
    v755 = RtlUIntAdd(4u, 4, (int *)&v757);
    v7 = v755;
    if ( v755 < 0 )
      goto LABEL_52;
    v101 = RtlUIntAdd(HIDWORD(lpMem[0]), v757, (int *)lpMem + 1);
    v102 = (unsigned int)lpMem[0];
    v7 = v101;
    v755 = v101;
    if ( v101 >= 0 )
    {
LABEL_128:
      LODWORD(lpMem[0]) = ++v102;
      goto LABEL_138;
    }
  }
  else
  {
    v103 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v12 < v91 )
    {
      v104 = *v103;
      LODWORD(v757) = 0;
      v755 = RtlUIntAdd(4u, v104, (int *)&v757);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v755 = RtlULongLongAdd(v105, (unsigned int)v757, (__int64 *)&pcchLength);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v103 = (int *)pcchLength;
      LODWORD(v12) = v106 + 1;
    }
    v107 = RtlULongLongAdd((unsigned __int64)v103, 4LL, (__int64 *)&v766);
    v12 = 0LL;
    v755 = v107;
    v7 = v107;
    if ( v107 >= 0 )
    {
      if ( v108 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_149;
      v109 = v766;
      *v108 = 4;
      *v109 = 0;
      v102 = (unsigned int)lpMem[0];
      goto LABEL_128;
    }
  }
  if ( v7 < 0 )
    goto LABEL_52;
LABEL_138:
  LODWORD(v766) = 0;
  v765 = 0LL;
  if ( lpMem[1] != v12 )
  {
    v111 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v12 < v102 )
    {
      v112 = *v111;
      LODWORD(v757) = 0;
      v755 = RtlUIntAdd(4u, v112, (int *)&v757);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v755 = RtlULongLongAdd(v113, (unsigned int)v757, (__int64 *)&pcchLength);
      v7 = v755;
      if ( v755 < 0 )
        goto LABEL_539;
      v111 = (int *)pcchLength;
      LODWORD(v12) = v114 + 1;
    }
    v115 = RtlULongLongAdd((unsigned __int64)v111, 4LL, (__int64 *)&v766);
    v12 = 0LL;
    v755 = v115;
    v7 = v115;
    if ( v115 < 0 )
      goto LABEL_151;
    if ( v116 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      v117 = v766;
      *v116 = v110;
      *v117 = v110;
LABEL_141:
      ++LODWORD(lpMem[0]);
      goto LABEL_152;
    }
LABEL_149:
    v7 = -1073741789;
    v755 = -1073741789;
    goto LABEL_52;
  }
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(4u, 4, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v755 = RtlUIntAdd(HIDWORD(lpMem[0]), v757, (int *)lpMem + 1);
  v7 = v755;
  if ( v755 >= 0 )
    goto LABEL_141;
LABEL_151:
  if ( v7 < 0 )
    goto LABEL_52;
LABEL_152:
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v110, v110, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = v757;
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v118, 8, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v755 = RtlUIntAdd(v119, v757, (int *)&dwBytes);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_164;
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v120, v120, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v755 = RtlUIntAdd(dwBytes, v757, (int *)&dwBytes);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_164;
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v121, v121, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v755 = RtlUIntAdd(dwBytes, v757, (int *)&dwBytes);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_164;
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v122, v122, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v755 = RtlUIntAdd(dwBytes, v757, (int *)&dwBytes);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_164;
  LODWORD(v757) = (_DWORD)v12;
  v755 = RtlUIntAdd(v123, v123, (int *)&v757);
  v7 = v755;
  if ( v755 < 0 )
    goto LABEL_52;
  v755 = RtlUIntAdd(dwBytes, v757, (int *)&dwBytes);
  v7 = v755;
  if ( v755 < 0 )
  {
LABEL_164:
    if ( v7 < 0 )
      goto LABEL_52;
  }
  else
  {
    LODWORD(v763) = dwBytes;
  }
  v124 = v12;
  v760 = v12;
  LODWORD(Src) = (_DWORD)v12;
  v125 = (int *)v12;
  v807 = v12;
  v762 = v12;
  HIDWORD(v757) = (_DWORD)v12;
  v781 = v12;
  LODWORD(v757) = (_DWORD)v12;
  v764 = v12;
  v767 = (DirectUI *)v12;
  Size = __rdtsc();
  v783 = 8;
  v127 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v783);
  if ( v127 >= 0 )
  {
    v128 = (v783 + 7) & 0xFFFFFFF8;
    if ( v128 < v783 )
    {
      v7 = -805306219;
      goto LABEL_51;
    }
    v783 = (v783 + 7) & 0xFFFFFFF8;
    v129 = v128;
    v130 = GetProcessHeap();
    v131 = (char *)HeapAlloc(v130, 8u, v129);
    v12 = 0LL;
    v124 = v131;
    if ( v131 )
    {
      *(_DWORD *)v131 = lpMem[0];
      j = (size_t)v131;
      v132 = RtlULongLongAdd((unsigned __int64)v131, 4LL, (__int64 *)&j);
      pcchLength = v134;
      v127 = v132;
      if ( v132 >= 0 )
      {
        v135 = j;
        *(_DWORD *)j = HIDWORD(lpMem[0]);
        v136 = RtlULongLongAdd(v135, v133, (__int64 *)&j);
        pcchLength = (size_t)v124;
        v127 = v136;
        if ( v136 >= 0 )
        {
          *(_QWORD *)&v124[v783 - 8] = Size;
          memcpy_0((void *)j, lpMem[1], HIDWORD(lpMem[0]));
          v126 = v783;
          v12 = 0LL;
          LODWORD(Src) = v783;
          v760 = v124;
LABEL_175:
          v774 = v8;
          v772 = v11;
          goto LABEL_176;
        }
      }
      v137 = GetProcessHeap();
      HeapFree(v137, 0, (LPVOID)pcchLength);
      v12 = 0LL;
    }
    else
    {
      v127 = -1073741801;
    }
    v126 = (unsigned int)v125;
    v124 = (char *)v125;
    goto LABEL_175;
  }
LABEL_176:
  v7 = v127 | 0x10000000;
  v755 = v7;
  if ( v7 < 0 )
    goto LABEL_285;
  v808 = v12;
  if ( !v124 )
  {
    v7 = -805306355;
    goto LABEL_51;
  }
  v138 = v126;
  if ( v126 )
  {
    Size = v126 + 8LL;
    v139 = DirectUI::HAlloc((DirectUI *)Size);
    v140 = 0;
    pcchLength = (size_t)v139;
    v141 = (size_t)v139;
    if ( v139 )
    {
      LOBYTE(v761) = 0;
      v142 = 0LL;
      if ( v138 )
      {
        v143 = 0;
        do
          v143 ^= v124[v142++];
        while ( v142 < v138 );
        LOBYTE(v761) = v143;
      }
      v144 = v141;
      v809 = (LPVOID)0xC81ECB17B1B54A58LL;
      v145 = -1;
      j = v141;
      v146 = (unsigned __int8 *)v124;
      LODWORD(dwBytes) = 0;
      v147 = 0;
      v756 = 0;
      v148 = (unsigned __int8)Src & 7;
      if ( ((unsigned __int8)Src & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v149 = 0;
        v150 = 56;
        v151 = v763;
        do
        {
          v152 = *v146++;
          if ( v149 >= 4 )
          {
            v153 = (v152 << v150) | dwBytes;
            LODWORD(dwBytes) = v153;
          }
          else
          {
            v153 = dwBytes;
            v140 |= v152 << (v150 - 32);
          }
          ++v149;
          v150 -= 8;
        }
        while ( (int)v149 < v148 );
        v154 = (_BYTE *)j;
        v147 = v140 ^ 0xB17A307A;
        v155 = v153 ^ 0x42F6B18D;
        v156 = v140 ^ 0xB17A307A;
        v157 = v153 ^ 0x42F6B18D;
        v158 = 0;
        do
        {
          LODWORD(v763) = v151;
          j = (size_t)(v154 + 1);
          LODWORD(dwBytes) = v153;
          if ( v158 >= 4 )
          {
            v157 = (v157 << 8) | HIBYTE(v157);
            v159 = v157;
          }
          else
          {
            v156 = (v156 << 8) | HIBYTE(v156);
            v159 = v156;
          }
          *v154 = v159;
          ++v158;
          v154 = (_BYTE *)j;
          v151 = v763;
          v153 = dwBytes;
        }
        while ( v158 < v148 );
        v125 = (int *)v807;
        v144 = j;
        v756 = v140;
        v760 = v124;
        v772 = v11;
        v774 = v8;
        if ( (unsigned int)v148 <= 4 )
        {
          v145 = 0;
          if ( (unsigned int)v148 < 4 )
            v147 = v147 >> (8 * (4 - v148)) << (8 * (4 - v148));
        }
        else
        {
          v145 = v155 >> (8 * (8 - v148)) << (8 * (8 - v148));
        }
      }
      v765 = (unsigned __int8 *)((unsigned __int64)(unsigned int)Src >> 3);
      if ( v765 )
      {
        v160 = HIDWORD(v809);
        v161 = v756;
        v162 = dwBytes;
        v163 = (char *)v765;
        v769 = HIWORD(v809);
        v164 = v146 + 2;
        v165 = WORD2(v809);
        j = v144 + 7;
        do
        {
          v166 = v164[1] | ((*v164 | ((*(v164 - 1) | (*(v164 - 2) << 8)) << 8)) << 8);
          v167 = v164[5] | ((v164[4] | ((v164[3] | (v164[2] << 8)) << 8)) << 8);
          v765 = v164 + 8;
          v168 = v167 ^ v145;
          v169 = v166 ^ v160 ^ (v168 - 19032) ^ v147;
          v170 = (__ROR4__(v169, 7) + WORD1(v809) * __ROR4__(v160 ^ v169, 15)) ^ v168;
          v171 = (v165 * __ROR4__(v170 - 1313519016, 9) - __ROR4__(v170, 10)) ^ v169;
          v172 = (__ROR4__(v171, 27) + HIWORD(v809) * __ROR4__(v165 ^ v171, 28)) ^ v170;
          v173 = (v160 - (v172 ^ 0xB1B54A58)) ^ v171;
          v174 = (WORD1(v809) * (v173 - 19032) - (v173 >> 6)) ^ v172;
          v175 = (19032 * (v165 ^ __ROR4__(v174, 15))) ^ v173;
          v176 = (v165 * (HIWORD(v809) + __ROR4__(~v175, 3))) ^ v174;
          v177 = (v176 - v160 - 19032) ^ v175;
          v178 = (WORD1(v809) * (v769 ^ v177)) ^ __ROR4__(v177, 10) ^ v176;
          v179 = __ROR4__(v178, 3) ^ (v165 * __ROR4__(v178 ^ 0x4A58, 26)) ^ v177;
          v180 = (19032 * (__ROR4__(v179, 15) - HIWORD(v809))) ^ v178;
          v181 = (v180 >> 15) ^ (19032 * ((8 * (v180 - v165)) | ((v180 - v165) >> 29))) ^ (v180 >> 1) ^ (19032 * (HIWORD(v809) ^ v180)) ^ v179;
          v182 = (WORD1(v809) * (v181 - v165) - (v181 >> 13)) ^ v180;
          v183 = __ROR4__(v182, 11) ^ (v165 * __ROR4__(-1313519016 - v182, 9)) ^ v181;
          v184 = (v183 - HIWORD(v809) + 1313519016) ^ v182;
          v185 = (19032 * (WORD1(v809) ^ v184) - __ROR4__(v184, 7)) ^ v183;
          v186 = (WORD1(v809) * __ROR4__(HIWORD(v809) ^ v185, 28) - __ROR4__(v185, 16)) ^ v184;
          v187 = (__ROR4__(v186, 4) + v165 * __ROR4__(-1313519016 - v186, 10)) ^ v185;
          v188 = __ROR4__(v187, 9) ^ (HIWORD(v809) * __ROR4__(v187 + 1313519016, 4)) ^ v186;
          v189 = (19032 * __ROR4__(v188 ^ v160, 24) - __ROR4__(v188, 30)) ^ v187;
          v190 = (WORD1(v809) * __ROR4__(v160 - v189, 11) - __ROR4__(v189, 12)) ^ v188;
          v191 = (v190 >> 8) ^ (v165 * (v190 ^ WORD1(v809))) ^ v189;
          v192 = v191 ^ v190;
          v147 = v161 ^ v191;
          v193 = (_BYTE *)j;
          j += 8LL;
          v145 = v162 ^ v160 ^ v192 ^ 0xB1B54A58;
          *(v193 - 4) = v147;
          *v193 = v145;
          *(v193 - 5) = BYTE1(v147);
          v162 = v167;
          *(v193 - 1) = BYTE1(v145);
          v164 = v765;
          *(v193 - 6) = (unsigned __int16)(v147 >> 8) >> 8;
          *(v193 - 2) = (unsigned __int16)(v145 >> 8) >> 8;
          *(v193 - 7) = __ROR4__((((v147 >> 8) | (v147 << 24)) >> 8) | (((v147 >> 8) | (v147 << 24)) << 24), 8);
          v160 = HIDWORD(v809);
          *(v193 - 3) = __ROR4__((((v145 >> 8) | (v145 << 24)) >> 8) | (((v145 >> 8) | (v145 << 24)) << 24), 8);
          v161 = v166;
          --v163;
        }
        while ( v163 );
        v8 = v774;
        v11 = v772;
        v125 = (int *)v807;
        v124 = (char *)v760;
      }
      *(_QWORD *)(pcchLength + (unsigned int)Src) = (unsigned __int8)v761;
      v194 = GetProcessHeap();
      v195 = HeapAlloc(v194, 8u, 0x30uLL);
      v807 = v195;
      v196 = 0LL;
      if ( v195 )
        v196 = (size_t)v195;
      j = v196;
      v765 = 0LL;
      v197 = v195 == 0LL ? 0xC0000017 : 0;
      if ( v195 )
      {
        v198 = j;
        *(_DWORD *)j = Size;
        v199 = GetProcessHeap();
        v200 = HeapAlloc(v199, 8u, (unsigned int)Size);
        if ( v200
          && (*(_QWORD *)(v198 + 8) = v200,
              memcpy_0(v200, (const void *)pcchLength, (unsigned int)Size),
              LODWORD(Src) = v763,
              *(_DWORD *)(v198 + 16) = 160,
              v201 = GetProcessHeap(),
              (v202 = HeapAlloc(v201, 8u, 0xA0uLL)) != 0LL) )
        {
          *(_QWORD *)(v198 + 24) = v202;
          v218 = *(_OWORD **)(v198 + 24);
          LODWORD(v763) = (_DWORD)Src;
          *v218 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v218[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v218[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v218[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v218[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v218[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v218[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v218[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v218[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v218[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *(_DWORD *)(v198 + 32) = 8;
          v219 = GetProcessHeap();
          v220 = HeapAlloc(v219, 8u, 8uLL);
          if ( v220 )
          {
            *(_QWORD *)(v198 + 40) = v220;
            v221 = j;
            v197 = 0;
            **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v208 = (int *)v221;
            goto LABEL_220;
          }
          v197 = -1073741801;
          LODWORD(v763) = (_DWORD)Src;
        }
        else
        {
          v197 = -1073741801;
        }
      }
      v203 = j;
      if ( j )
      {
        v765 = *(unsigned __int8 **)(j + 8);
        if ( v765 )
        {
          v204 = GetProcessHeap();
          HeapFree(v204, 0, v765);
          v203 = j;
          *(_QWORD *)(j + 8) = 0LL;
        }
        v765 = *(unsigned __int8 **)(v203 + 24);
        if ( v765 )
        {
          v205 = GetProcessHeap();
          HeapFree(v205, 0, v765);
          v203 = j;
          *(_QWORD *)(j + 24) = 0LL;
        }
        v765 = *(unsigned __int8 **)(v203 + 40);
        if ( v765 )
        {
          v206 = GetProcessHeap();
          HeapFree(v206, 0, v765);
          *(_QWORD *)(j + 40) = 0LL;
        }
        v207 = GetProcessHeap();
        HeapFree(v207, 0, (LPVOID)j);
      }
      if ( v197 < 0 )
      {
LABEL_221:
        v760 = v124;
        v772 = v11;
        v774 = v8;
        v807 = v125;
        v209 = GetProcessHeap();
        HeapFree(v209, 0, (LPVOID)pcchLength);
        v210 = v808;
        if ( v808 )
        {
          v765 = (unsigned __int8 *)*((_QWORD *)v808 + 1);
          if ( v765 )
          {
            v211 = GetProcessHeap();
            HeapFree(v211, 0, v765);
            v210 = v808;
            *((_QWORD *)v808 + 1) = 0LL;
          }
          v765 = (unsigned __int8 *)v210[3];
          if ( v765 )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, v765);
            v210 = v808;
            *((_QWORD *)v808 + 3) = 0LL;
          }
          v765 = (unsigned __int8 *)v210[5];
          if ( v765 )
          {
            v213 = GetProcessHeap();
            HeapFree(v213, 0, v765);
            *((_QWORD *)v808 + 5) = 0LL;
          }
          v214 = GetProcessHeap();
          HeapFree(v214, 0, v808);
          v807 = v125;
          v774 = v8;
          v772 = v11;
          v760 = v124;
        }
        v7 = v197 | 0x10000000;
        pcchLength = (size_t)v124;
        v755 = v7;
        if ( v7 < 0 )
          goto LABEL_339;
        v215 = *v125;
        v796 = 0;
        LODWORD(dwBytes) = 4;
        v217 = RtlUIntAdd(4u, v215, (int *)&dwBytes);
        if ( v217 >= 0 )
        {
          v217 = RtlUIntAdd(dwBytes, v216, (int *)&dwBytes);
          if ( v217 >= 0 )
          {
            v217 = RtlUIntAdd(dwBytes, v125[4], (int *)&dwBytes);
            if ( v217 >= 0 )
            {
              v217 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
              if ( v217 >= 0 )
              {
                v217 = RtlUIntAdd(dwBytes, v125[8], (int *)&dwBytes);
                if ( v217 >= 0 )
                {
                  v796 = dwBytes;
                  v222 = dwBytes;
                  v223 = GetProcessHeap();
                  v224 = HeapAlloc(v223, 8u, v222);
                  v12 = 0LL;
                  v225 = v224;
                  if ( !v224 )
                  {
                    v7 = -805306345;
                    goto LABEL_331;
                  }
                  *v224 = *v125;
                  v808 = v224;
                  v217 = RtlULongLongAdd((unsigned __int64)v224, 4LL, (__int64 *)&v808);
                  v227 = v226;
                  if ( v217 < 0 )
                    goto LABEL_248;
                  memcpy_0(v808, *((const void **)v125 + 1), (unsigned int)*v125);
                  v217 = RtlULongLongAdd((unsigned __int64)v808, (unsigned int)*v125, (__int64 *)&v808);
                  v227 = v225;
                  if ( v217 < 0 )
                    goto LABEL_248;
                  v228 = v808;
                  *(_DWORD *)v808 = v125[4];
                  v217 = RtlULongLongAdd((unsigned __int64)v228, 4LL, (__int64 *)&v808);
                  v227 = v225;
                  if ( v217 < 0 )
                    goto LABEL_248;
                  memcpy_0(v808, *((const void **)v125 + 3), (unsigned int)v125[4]);
                  v217 = RtlULongLongAdd((unsigned __int64)v808, (unsigned int)v125[4], (__int64 *)&v808);
                  v227 = v225;
                  if ( v217 < 0
                    || (v229 = v808,
                        *(_DWORD *)v808 = v125[8],
                        v217 = RtlULongLongAdd((unsigned __int64)v229, 4LL, (__int64 *)&v808),
                        v227 = v225,
                        v217 < 0)
                    || (memcpy_0(v808, *((const void **)v125 + 5), (unsigned int)v125[8]),
                        v217 = RtlULongLongAdd((unsigned __int64)v808, (unsigned int)v125[8], (__int64 *)&v808),
                        v227 = v225,
                        v217 < 0) )
                  {
LABEL_248:
                    if ( v227 )
                    {
                      v230 = GetProcessHeap();
                      HeapFree(v230, 0, v225);
                    }
                    v124 = (char *)v760;
                  }
                  else
                  {
                    v762 = v225;
                    v124 = (char *)v760;
                    HIDWORD(v757) = v796;
                  }
                }
              }
            }
          }
        }
        v7 = v217 | 0x10000000;
        v755 = v7;
        if ( v7 < 0 )
        {
LABEL_339:
          v12 = 0LL;
          goto LABEL_285;
        }
        v787 = 8;
        v231 = RtlUIntAdd(8u, v763, (int *)&v787);
        v7 = v231 | 0x10000000;
        v755 = v231 | 0x10000000;
        if ( v231 < 0 )
        {
          v12 = 0LL;
          goto LABEL_285;
        }
        v234 = (v787 + 7) & 0xFFFFFFF8;
        if ( v234 < v787 )
        {
          v7 = -1073741675;
LABEL_338:
          v755 = v7;
          goto LABEL_339;
        }
        v795 = (v787 + 7) & 0xFFFFFFF8;
        v762 = v232;
        v124 = v233;
        v235 = RtlUIntAdd(v234, 8, (int *)&v795);
        v12 = 0LL;
        v755 = v235;
        v7 = v235;
        if ( v235 < 0 )
          goto LABEL_285;
        v762 = v236;
        if ( !lpMem[1] )
          goto LABEL_259;
        v762 = v236;
        if ( LODWORD(lpMem[0]) <= 1 )
          goto LABEL_259;
        v237 = (unsigned int *)lpMem[1];
        j = (size_t)lpMem[1];
        v807 = v125;
        v774 = v8;
        v772 = v11;
        v760 = v124;
        while ( !(_DWORD)v12 )
        {
          v769 = *v237;
          v755 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&j);
          v7 = v755;
          if ( v755 < 0 )
            goto LABEL_339;
          v755 = RtlULongLongAdd(j, v769, (__int64 *)&j);
          v7 = v755;
          if ( v755 < 0 )
            goto LABEL_339;
          v237 = (unsigned int *)j;
          LODWORD(v12) = v238 + 1;
        }
        LODWORD(Src) = *v237;
        v239 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&j);
        v12 = 0LL;
        v755 = v239;
        v7 = v239;
        if ( v239 < 0 )
        {
LABEL_285:
          if ( !v124 )
            goto LABEL_287;
          goto LABEL_286;
        }
        v762 = v240;
        if ( !lpMem[1] || (v762 = v240, LODWORD(lpMem[0]) <= 2) )
        {
LABEL_259:
          v7 = -1073741811;
LABEL_284:
          v755 = v7;
          goto LABEL_285;
        }
        v241 = (unsigned int *)lpMem[1];
        j = (size_t)lpMem[1];
        while ( (unsigned int)v12 < 2 )
        {
          v769 = *v241;
          v755 = RtlULongLongAdd((unsigned __int64)v241, 4LL, (__int64 *)&j);
          v7 = v755;
          if ( v755 < 0 )
            goto LABEL_339;
          v755 = RtlULongLongAdd(j, v769, (__int64 *)&j);
          v7 = v755;
          if ( v755 < 0 )
            goto LABEL_339;
          v241 = (unsigned int *)j;
          LODWORD(v12) = v242 + 1;
        }
        v755 = RtlULongLongAdd((unsigned __int64)v241, 4LL, (__int64 *)&j);
        v7 = v755;
        if ( v755 < 0 )
          goto LABEL_339;
        v762 = v243;
        LODWORD(dwBytes) = 4;
        v755 = RtlUIntAdd(4u, v795, (int *)&dwBytes);
        v7 = v755;
        if ( v755 < 0
          || (v755 = RtlUIntAdd(dwBytes, v244, (int *)&dwBytes), v7 = v755, v755 < 0)
          || (v755 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes), v7 = v755, v755 < 0)
          || (v755 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v7 = v755, v755 < 0) )
        {
          v12 = 0LL;
        }
        else
        {
          v248 = RtlUIntAdd(dwBytes, v247, (int *)&dwBytes);
          v12 = 0LL;
          v755 = v248;
          v7 = v248;
          if ( v248 >= 0 )
          {
            v246 = dwBytes;
LABEL_282:
            v762 = v245;
            if ( v246 > 0x400000 )
            {
              v7 = -2147418113;
              goto LABEL_284;
            }
            LODWORD(v757) = v246;
            v271 = v246;
            v272 = GetProcessHeap();
            v273 = HeapAlloc(v272, 8u, v271);
            v274 = v781;
            if ( v273 )
              v274 = v273;
            v781 = v274;
            v7 = v273 != 0LL ? 0x10000000 : -805306345;
            v755 = v7;
            if ( !v273 )
            {
              v12 = 0LL;
              goto LABEL_332;
            }
            phModule = 0LL;
            v805 = 0LL;
            v806 = 0LL;
            if ( !v762 || !v274 )
            {
              v7 = -2147024809;
LABEL_337:
              v124 = (char *)v760;
              goto LABEL_338;
            }
            LODWORD(v806) = HIDWORD(v757);
            *(_QWORD *)((char *)&v806 + 4) = (unsigned int)v757;
            *(_QWORD *)&v805 = v762;
            *((_QWORD *)&v805 + 1) = v274;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v277 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v805);
              v7 = v277 | 0x10000000;
              v755 = v277 | 0x10000000;
              if ( v277 >= 0 )
              {
                v278 = DWORD1(v806);
LABEL_335:
                j = 0LL;
                LODWORD(v763) = 0;
                v808 = v781;
                if ( v278 < 4 )
                {
LABEL_336:
                  v7 = -805306306;
                  goto LABEL_337;
                }
                v279 = *(unsigned int *)v781;
                v769 = *(_DWORD *)v781;
                v280 = RtlULongLongAdd((unsigned __int64)v781, 4LL, (__int64 *)&v808);
                v12 = 0LL;
                v281 = v280;
                if ( v280 >= 0 )
                {
                  v281 = RtlUIntAdd(0, 4, (int *)&v763);
                  if ( v281 >= 0 )
                  {
                    if ( v282 - (int)v763 < (unsigned int)v279 )
                    {
LABEL_343:
                      v7 = -805306306;
                      goto LABEL_331;
                    }
                    dwBytes = (SIZE_T)v808;
                    pcchLength = v279;
                    v281 = RtlULongLongAdd((unsigned __int64)v808, v279, (__int64 *)&v808);
                    if ( v281 >= 0 )
                    {
                      v281 = RtlUIntAdd(v763, v279, (int *)&v763);
                      if ( v281 >= 0 )
                      {
                        if ( (unsigned int)(v283 - v763) < 4 )
                          goto LABEL_343;
                        LODWORD(v757) = *(_DWORD *)v808;
                        v281 = RtlULongLongAdd((unsigned __int64)v808, 4LL, (__int64 *)&v808);
                        if ( v281 >= 0 )
                        {
                          v281 = RtlUIntAdd(v763, 4, (int *)&v763);
                          if ( v281 >= 0 )
                          {
                            if ( v284 - (int)v763 < (unsigned int)v285 )
                              goto LABEL_343;
                            Src = v808;
                            Size = v285;
                            v281 = RtlULongLongAdd((unsigned __int64)v808, (unsigned int)v285, (__int64 *)&v808);
                            if ( v281 >= 0 )
                            {
                              v281 = RtlUIntAdd(v763, v286, (int *)&v763);
                              if ( v281 >= 0 )
                              {
                                if ( (unsigned int)(v287 - v763) < 4 )
                                  goto LABEL_343;
                                HIDWORD(v757) = *(_DWORD *)v808;
                                v281 = RtlULongLongAdd((unsigned __int64)v808, 4LL, (__int64 *)&v808);
                                if ( v281 >= 0 )
                                {
                                  v281 = RtlUIntAdd(v763, 4, (int *)&v763);
                                  if ( v281 >= 0 )
                                  {
                                    if ( v288 - (int)v763 < v289 )
                                      goto LABEL_336;
                                    v281 = RtlUIntAdd(v763, v289, (int *)&v763);
                                    if ( v281 >= 0 )
                                    {
                                      if ( v290 != (_DWORD)v763 || (unsigned int)(v291 + v292 + v279) + 12LL != v290 )
                                        goto LABEL_336;
                                      v293 = GetProcessHeap();
                                      v294 = HeapAlloc(v293, 8u, 0x30uLL);
                                      v295 = 0LL;
                                      if ( v294 )
                                        v295 = v294;
                                      v809 = v295;
                                      v765 = 0LL;
                                      v281 = v294 == 0LL ? 0xC0000017 : 0;
                                      if ( !v294 )
                                        goto LABEL_365;
                                      v296 = (const void *)dwBytes;
                                      if ( dwBytes )
                                      {
                                        *v295 = v769;
                                        v297 = GetProcessHeap();
                                        v298 = HeapAlloc(v297, 8u, pcchLength);
                                        if ( !v298 )
                                        {
                                          v281 = -1073741801;
LABEL_365:
                                          v299 = v760;
LABEL_366:
                                          v300 = v809;
                                          if ( v809 )
                                          {
                                            v765 = (unsigned __int8 *)*((_QWORD *)v809 + 1);
                                            if ( v765 )
                                            {
                                              v301 = GetProcessHeap();
                                              HeapFree(v301, 0, v765);
                                              v300 = v809;
                                              *((_QWORD *)v809 + 1) = 0LL;
                                            }
                                            v765 = (unsigned __int8 *)v300[3];
                                            if ( v765 )
                                            {
                                              v302 = GetProcessHeap();
                                              HeapFree(v302, 0, v765);
                                              v300 = v809;
                                              *((_QWORD *)v809 + 3) = 0LL;
                                            }
                                            v765 = (unsigned __int8 *)v300[5];
                                            if ( v765 )
                                            {
                                              v303 = GetProcessHeap();
                                              HeapFree(v303, 0, v765);
                                              *((_QWORD *)v809 + 5) = 0LL;
                                            }
                                            v304 = GetProcessHeap();
                                            HeapFree(v304, 0, v809);
                                          }
                                          v305 = (unsigned int *)j;
                                          goto LABEL_375;
                                        }
                                        *((_QWORD *)v809 + 1) = v298;
                                        v281 = 0;
                                        memcpy_0(v298, v296, pcchLength);
                                        v299 = v760;
                                        v295 = v809;
                                        v807 = v125;
                                        v774 = v8;
                                        v772 = v11;
                                      }
                                      else
                                      {
                                        v299 = v760;
                                        *v295 = 0;
                                        *((_QWORD *)v295 + 1) = 0LL;
                                      }
                                      if ( Src )
                                      {
                                        v295[4] = v757;
                                        v307 = GetProcessHeap();
                                        v308 = HeapAlloc(v307, 8u, Size);
                                        if ( !v308 )
                                        {
LABEL_385:
                                          v281 = -1073741801;
                                          goto LABEL_366;
                                        }
                                        *((_QWORD *)v809 + 3) = v308;
                                        v281 = 0;
                                        memcpy_0(v308, Src, Size);
                                        v295 = v809;
                                        v807 = v125;
                                        v774 = v8;
                                        v772 = v11;
                                        v760 = v299;
                                      }
                                      else
                                      {
                                        v295[4] = 0;
                                        *((_QWORD *)v295 + 3) = 0LL;
                                      }
                                      if ( v808 )
                                      {
                                        v309 = (unsigned __int8 *)HIDWORD(v757);
                                        v295[8] = HIDWORD(v757);
                                        v310 = (unsigned int)v309;
                                        v765 = v309;
                                        v311 = GetProcessHeap();
                                        v312 = HeapAlloc(v311, 8u, v310);
                                        if ( !v312 )
                                          goto LABEL_385;
                                        *((_QWORD *)v809 + 5) = v312;
                                        v281 = 0;
                                        memcpy_0(v312, v808, (size_t)v765);
                                        v295 = v809;
                                        v807 = v125;
                                        v774 = v8;
                                        v772 = v11;
                                        v760 = v299;
                                      }
                                      else
                                      {
                                        v295[8] = 0;
                                        *((_QWORD *)v295 + 5) = 0LL;
                                      }
                                      v305 = v295;
                                      j = (size_t)v295;
LABEL_375:
                                      v12 = 0LL;
                                      if ( v281 < 0 )
                                      {
                                        v764 = 0LL;
                                        v306 = 0LL;
                                        if ( v305 )
                                        {
                                          v765 = (unsigned __int8 *)*((_QWORD *)v305 + 1);
                                          if ( v765 )
                                          {
                                            v313 = GetProcessHeap();
                                            HeapFree(v313, 0, v765);
                                            v305 = (unsigned int *)j;
                                            *(_QWORD *)(j + 8) = 0LL;
                                          }
                                          v765 = (unsigned __int8 *)*((_QWORD *)v305 + 3);
                                          if ( v765 )
                                          {
                                            v314 = GetProcessHeap();
                                            HeapFree(v314, 0, v765);
                                            v305 = (unsigned int *)j;
                                            *(_QWORD *)(j + 24) = 0LL;
                                          }
                                          v765 = (unsigned __int8 *)*((_QWORD *)v305 + 5);
                                          if ( v765 )
                                          {
                                            v315 = GetProcessHeap();
                                            HeapFree(v315, 0, v765);
                                            *(_QWORD *)(j + 40) = 0LL;
                                          }
                                          v316 = GetProcessHeap();
                                          HeapFree(v316, 0, (LPVOID)j);
                                          v12 = 0LL;
                                          v306 = 0LL;
                                          v764 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v306 = v305;
                                        v764 = v305;
                                      }
LABEL_399:
                                      v7 = v281 | 0x10000000;
                                      v755 = v7;
                                      if ( v7 < 0 )
                                        goto LABEL_332;
                                      if ( !v306 || (v763 = *((_QWORD *)v306 + 1)) == 0 || *v306 == (_DWORD)v12 )
                                      {
                                        v7 = -805306355;
                                        goto LABEL_331;
                                      }
                                      v808 = (LPVOID)(*v306 - 8LL);
                                      v317 = (char)v808;
                                      v318 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v808);
                                      v12 = 0LL;
                                      v767 = v318;
                                      v320 = v318;
                                      if ( !v318 )
                                      {
                                        v124 = (char *)v760;
                                        goto LABEL_470;
                                      }
                                      v321 = (unsigned __int8 *)v763;
                                      v322 = v317;
                                      v809 = (LPVOID)0x7F1137FAB69605ELL;
                                      LOBYTE(v319) = 0;
                                      LOBYTE(v761) = 0;
                                      v323 = (SIZE_T)v320;
                                      j = v763;
                                      v324 = 0;
                                      pcchLength = (size_t)v320;
                                      LODWORD(dwBytes) = 0;
                                      v325 = v322 & 7;
                                      if ( v325 )
                                      {
                                        v757 = 0x3800000000LL;
                                        v326 = v764;
                                        for ( i = 56; ; i = BYTE4(v757) )
                                        {
                                          v328 = *v321++;
                                          if ( (unsigned int)v757 >= 4 )
                                          {
                                            v330 = v328 << i;
                                            v329 = dwBytes;
                                            v324 |= v330;
                                          }
                                          else
                                          {
                                            v329 = (v328 << (i - 32)) | dwBytes;
                                            LODWORD(dwBytes) = v329;
                                          }
                                          HIDWORD(v757) -= 8;
                                          LODWORD(v757) = v757 + 1;
                                          if ( (int)v757 >= v325 )
                                            break;
                                        }
                                        j = (size_t)v321;
                                        v331 = (size_t)v321;
                                        HIDWORD(v757) = v324;
                                        v332 = v324;
                                        v324 = v329 ^ 0x92F65A5;
                                        v319 = (void *)(v329 ^ 0x92F65A5u);
                                        v333 = HIDWORD(v757) ^ 0x699A899C;
                                        v334 = HIDWORD(v757) ^ 0x699A899C;
                                        LODWORD(v757) = 0;
                                        v335 = pcchLength;
                                        do
                                        {
                                          LODWORD(dwBytes) = v329;
                                          Size = v335 + 1;
                                          if ( (int)v757 >= 4 )
                                          {
                                            v334 = (v334 << 8) | HIBYTE(v334);
                                            v336 = v334;
                                          }
                                          else
                                          {
                                            v319 = (void *)(((_DWORD)v319 << 8) | ((unsigned int)v319 >> 24));
                                            v336 = (char)v319;
                                          }
                                          *(_BYTE *)pcchLength = v336;
                                          v335 = Size;
                                          LODWORD(v757) = v757 + 1;
                                          v329 = dwBytes;
                                          pcchLength = Size;
                                        }
                                        while ( (int)v757 < v325 );
                                        LOBYTE(v319) = v761;
                                        v320 = v767;
                                        HIDWORD(v757) = v332;
                                        j = v331;
                                        v764 = v326;
                                        v323 = Size;
                                        v769 = v333;
                                        v760 = v299;
                                        v807 = v125;
                                        v772 = v11;
                                        v774 = v8;
                                        if ( (unsigned int)v325 <= 4 )
                                        {
                                          v337 = 0;
                                          if ( (unsigned int)v325 < 4 )
                                            v324 = v324 >> (8 * (4 - v325)) << (8 * (4 - v325));
                                        }
                                        else
                                        {
                                          v337 = v333 >> (8 * (8 - v325)) << (8 * (8 - v325));
                                        }
                                      }
                                      else
                                      {
                                        HIDWORD(v757) = -1;
                                        v337 = 0;
                                      }
                                      v765 = (unsigned __int8 *)((unsigned __int64)v808 >> 3);
                                      if ( (unsigned __int64)v808 >> 3 )
                                      {
                                        v338 = HIDWORD(v809);
                                        v339 = (_BYTE *)(v323 + 7);
                                        v340 = dwBytes;
                                        v341 = (unsigned __int8 *)(j + 2);
                                        LODWORD(v319) = HIDWORD(v757);
                                        v342 = (char *)v765;
                                        v343 = WORD2(v809);
                                        v769 = WORD2(v809);
                                        LODWORD(Src) = 24670;
                                        do
                                        {
                                          v344 = v341[1] | ((*v341 | ((*(v341 - 1) | (*(v341 - 2) << 8)) << 8)) << 8);
                                          v345 = v344 ^ v324;
                                          v346 = v341[4] | ((v341[3] | (v341[2] << 8)) << 8);
                                          v347 = v341[5];
                                          v765 = v341 + 8;
                                          v348 = v347 | (v346 << 8);
                                          v349 = v345 ^ v348 ^ v337 ^ v338 ^ 0xAB69605E;
                                          v350 = (__ROR4__(v349, 22) + v343 * __ROR4__(v349 + 1419157410, 27)) ^ v345;
                                          v351 = (WORD1(v809) * __ROR4__(v350 + v338, 9) - __ROR4__(v350, 30)) ^ v349;
                                          v352 = ((_DWORD)Src * (v351 - v343) - (v351 >> 13)) ^ v350;
                                          v353 = (HIWORD(v809) * __ROR4__(WORD1(v809) ^ v352, 26) - __ROR4__(v352, 30)) ^ v351;
                                          v354 = (v338 - (v353 ^ 0xAB69605E)) ^ v352;
                                          v355 = (WORD1(v809) * (v343 ^ v354)) ^ __ROR4__(v354, 6) ^ v353;
                                          v356 = (__ROR4__(v355, 30) + (_DWORD)Src * __ROR4__(v355 + v338, 15)) ^ v354;
                                          v357 = (HIWORD(v809) * __ROR4__(v356 + 1419157410, 14) - __ROR4__(v356, 24)) ^ v355;
                                          v358 = __ROR4__(v357, 10) ^ (v343 * __ROR4__(v357 ^ 0xAB69605E, 12)) ^ v356;
                                          v359 = (v358 >> 10) ^ (WORD1(v809) * (v358 ^ HIWORD(v809))) ^ v357;
                                          v360 = (HIWORD(v809) * ((_DWORD)Src + __ROR4__(~v359, 5))) ^ v358;
                                          v361 = v359 ^ (v360 - HIWORD(v809)) ^ 0xAB69605E;
                                          v362 = ((v361 >> 2) + v343 * __ROR4__(HIWORD(v809) ^ v361, 30)) ^ v360;
                                          v363 = (__ROR4__(v362, 25) + WORD1(v809) * __ROR4__(v362 - v338, 6)) ^ v361;
                                          v364 = ((_DWORD)Src * (v343 ^ v363) + __ROR4__(v363, 9)) ^ v362;
                                          v365 = (__ROR4__(v364, 25) + HIWORD(v809) * __ROR4__(WORD1(v809) ^ v364, 27)) ^ v363;
                                          v366 = v338 ^ v364 ^ v365 ^ 0xAB69605E;
                                          v367 = (v343 * (__ROR4__(v366, 3) - WORD1(v809))) ^ v365;
                                          v368 = ((_DWORD)Src * __ROR4__(v367 - v338, 1) - __ROR4__(v367, 6)) ^ v366;
                                          v369 = (__ROR4__(v368, 18) + HIWORD(v809) * __ROR4__(v368 - 1419157410, 29)) ^ v367;
                                          v370 = (v343 * __ROR4__(v369 - 1419157410, 17) - __ROR4__(v369, 14)) ^ v368;
                                          v371 = (v370 >> 3) ^ (WORD1(v809) * ((unsigned int)Src ^ v370)) ^ v369;
                                          v372 = __ROR4__(v371, 30);
                                          v373 = __ROR4__(v338 ^ v371, 28);
                                          v337 = (unsigned int)v319 ^ v371;
                                          v319 = (void *)v348;
                                          v324 = v340 ^ v370 ^ v372 ^ ((_DWORD)Src * v373);
                                          *(v339 - 4) = v324;
                                          *v339 = v337;
                                          v339 += 8;
                                          v340 = v344;
                                          *(v339 - 13) = BYTE1(v324);
                                          *(v339 - 9) = BYTE1(v337);
                                          v341 = v765;
                                          *(v339 - 14) = (unsigned __int16)(v324 >> 8) >> 8;
                                          *(v339 - 10) = (unsigned __int16)(v337 >> 8) >> 8;
                                          *(v339 - 15) = __ROR4__(
                                                           (((v324 >> 8) | (v324 << 24)) >> 8) | (((v324 >> 8) | (v324 << 24)) << 24),
                                                           8);
                                          v343 = v769;
                                          *(v339 - 11) = __ROR4__(
                                                           (((v337 >> 8) | (v337 << 24)) >> 8) | (((v337 >> 8) | (v337 << 24)) << 24),
                                                           8);
                                          --v342;
                                        }
                                        while ( v342 );
                                        LOBYTE(v319) = v761;
                                        v8 = v774;
                                        v11 = v772;
                                        v125 = (int *)v807;
                                        v320 = v767;
                                      }
                                      v374 = 0LL;
                                      if ( v808 )
                                      {
                                        do
                                          LOBYTE(v319) = *((_BYTE *)v320 + v374++) ^ (unsigned __int8)v319;
                                        while ( v374 < (unsigned __int64)v808 );
                                      }
                                      v124 = (char *)v760;
                                      v809 = v762;
                                      v807 = v760;
                                      if ( (unsigned __int8)v319 != *(_QWORD *)((char *)v808 + v763) )
                                      {
                                        DirectUI::HFree(v320, v319);
                                        v12 = 0LL;
LABEL_470:
                                        v7 = -805306367;
                                        v767 = 0LL;
                                        v755 = -805306367;
                                        goto LABEL_285;
                                      }
                                      v774 = v320;
                                      LODWORD(dwBytes) = 0;
                                      if ( (unsigned int)v808 < 4 )
                                      {
                                        v375 = -1073741762;
                                        v762 = v809;
                                        v767 = v320;
LABEL_432:
                                        v12 = 0LL;
LABEL_433:
                                        v7 = v375 | 0x10000000;
                                        goto LABEL_284;
                                      }
                                      v769 = *(_DWORD *)v320;
                                      v375 = RtlULongLongAdd((unsigned __int64)v320, 4LL, (__int64 *)&v774);
                                      v762 = v809;
                                      v767 = v376;
                                      v764 = v377;
                                      if ( v375 < 0 )
                                        goto LABEL_432;
                                      v375 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                      v767 = v378;
                                      v762 = v809;
                                      v764 = v379;
                                      if ( v375 < 0 )
                                        goto LABEL_432;
                                      if ( (unsigned int)((_DWORD)v808 - dwBytes) >= 4 )
                                      {
                                        LODWORD(v763) = *(_DWORD *)v774;
                                        v375 = RtlULongLongAdd((unsigned __int64)v774, 4LL, (__int64 *)&v774);
                                        v767 = v380;
                                        v762 = v809;
                                        v764 = v381;
                                        if ( v375 < 0 )
                                          goto LABEL_432;
                                        v375 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                        v767 = v378;
                                        v762 = v809;
                                        v764 = v379;
                                        if ( v375 < 0 )
                                          goto LABEL_432;
                                        if ( (int)v808 - (int)dwBytes >= (unsigned int)v763 )
                                        {
                                          v375 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes);
                                          v767 = v378;
                                          v762 = v809;
                                          v764 = v379;
                                          if ( v375 < 0 )
                                            goto LABEL_432;
                                          if ( (char *)v378 + (unsigned int)v808 >= (char *)v774 + (unsigned int)v763
                                            && (unsigned __int64)(unsigned int)v808
                                             + (DirectUI *)((char *)v378 - (unsigned int)v763)
                                             - (DirectUI *)v774 < 8 )
                                          {
                                            v375 = 0;
                                            v760 = v807;
                                            v382 = v774;
                                            pcchLength = 0LL;
                                            Size = 0LL;
                                            v808 = 0LL;
                                            Src = 0LL;
                                            LODWORD(v757) = 0;
                                            v767 = v378;
                                            v764 = v379;
                                            v762 = v809;
                                            if ( v774 )
                                            {
                                              v765 = (unsigned __int8 *)v774;
                                              v375 = RtlULongLongAdd(
                                                       (unsigned __int64)v774,
                                                       (unsigned int)v763,
                                                       (__int64 *)&Size);
                                              v767 = v383;
                                              v764 = v384;
                                              v760 = v807;
                                              v762 = v809;
                                              if ( v375 < 0 )
                                                goto LABEL_465;
                                              v767 = v383;
                                              v124 = (char *)v807;
                                              v385 = v765;
                                              v764 = v384;
                                              v386 = Size;
                                              v760 = v807;
                                              v762 = v809;
                                              while ( (unsigned __int64)v385 < v386 )
                                              {
                                                v375 = RtlULongLongAdd((unsigned __int64)v385, 4LL, (__int64 *)&v808);
                                                if ( v375 < 0 )
                                                  goto LABEL_465;
                                                if ( (unsigned __int64)v808 > v388 )
                                                  goto LABEL_454;
                                                v390 = *v387;
                                                HIDWORD(v757) = v389;
                                                v375 = RtlUIntAdd(4u, v390, (int *)&v757 + 1);
                                                if ( v375 < 0 )
                                                  goto LABEL_432;
                                                v375 = RtlULongLongAdd(v391, HIDWORD(v757), (__int64 *)&Src);
                                                if ( v375 < 0 )
                                                  goto LABEL_465;
                                                v385 = Src;
                                                if ( (unsigned __int64)Src > v386 )
                                                  goto LABEL_454;
                                                LODWORD(v757) = v757 + 1;
                                              }
                                              if ( v385 != (void *)v386 )
                                              {
LABEL_454:
                                                v375 = -1073741811;
                                                goto LABEL_432;
                                              }
                                              v382 = v774;
                                            }
                                            v392 = v763;
                                            if ( !(_DWORD)v763 )
                                            {
                                              v394 = (void *)pcchLength;
                                              goto LABEL_462;
                                            }
                                            v393 = GetProcessHeap();
                                            v394 = HeapAlloc(v393, 8u, (unsigned int)v763);
                                            pcchLength = (size_t)v394;
                                            if ( v394 )
                                            {
                                              v392 = v763;
                                              v375 = 0;
LABEL_462:
                                              if ( v382 )
                                                memcpy_0(v394, v382, v392);
                                              v785[1] = (LPVOID)pcchLength;
                                              v785[0] = (LPVOID)__PAIR64__(v763, v757);
                                              goto LABEL_465;
                                            }
                                            v375 = -1073741801;
LABEL_465:
                                            v124 = (char *)v760;
                                            v12 = 0LL;
                                            if ( v375 >= 0 && v769 != LODWORD(v785[0]) )
                                              v375 = -1073741762;
                                            goto LABEL_433;
                                          }
                                          v124 = (char *)v807;
                                        }
                                      }
                                      v375 = -1073741762;
                                      v762 = v809;
                                      v764 = v379;
                                      v767 = v378;
                                      goto LABEL_432;
                                    }
                                  }
                                }
                                v12 = 0LL;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v299 = v760;
                v306 = (unsigned int *)v764;
                goto LABEL_399;
              }
              v12 = 0LL;
            }
            else
            {
              LastError = GetLastError();
              v12 = 0LL;
              v755 = LastError;
              v7 = LastError;
              if ( LastError > 0 )
              {
                v7 = (unsigned __int16)LastError | 0x80070000;
                v755 = v7;
              }
              if ( v7 >= 0 )
              {
                v7 = -2147467259;
                v755 = -2147467259;
              }
            }
            if ( v7 != -805306333 )
            {
              if ( v7 < 0 )
                goto LABEL_332;
              v278 = v757;
              goto LABEL_335;
            }
            v7 = -2147024774;
LABEL_331:
            v755 = v7;
LABEL_332:
            v124 = (char *)v760;
            goto LABEL_285;
          }
        }
        if ( v7 < 0 )
          goto LABEL_285;
        goto LABEL_282;
      }
      v208 = (int *)v808;
LABEL_220:
      v125 = v208;
      v808 = 0LL;
      goto LABEL_221;
    }
  }
  v7 = -805306367;
  v755 = -805306367;
LABEL_286:
  v249 = GetProcessHeap();
  HeapFree(v249, 0, v124);
  v12 = 0LL;
LABEL_287:
  if ( v125 )
  {
    v250 = (void *)*((_QWORD *)v125 + 1);
    if ( v250 )
    {
      v251 = GetProcessHeap();
      HeapFree(v251, 0, v250);
      *((_QWORD *)v125 + 1) = 0LL;
    }
    v252 = (void *)*((_QWORD *)v125 + 3);
    if ( v252 )
    {
      v253 = GetProcessHeap();
      HeapFree(v253, 0, v252);
      *((_QWORD *)v125 + 3) = 0LL;
    }
    v254 = (void *)*((_QWORD *)v125 + 5);
    if ( v254 )
    {
      v255 = GetProcessHeap();
      HeapFree(v255, 0, v254);
      *((_QWORD *)v125 + 5) = 0LL;
    }
    v256 = GetProcessHeap();
    HeapFree(v256, 0, v125);
    v12 = 0LL;
  }
  v257 = v762;
  if ( v762 )
  {
    v258 = GetProcessHeap();
    HeapFree(v258, 0, v257);
    v12 = 0LL;
  }
  v259 = v781;
  if ( v781 )
  {
    v260 = GetProcessHeap();
    HeapFree(v260, 0, v259);
    v12 = 0LL;
  }
  v261 = v764;
  if ( v764 )
  {
    v262 = (void *)v764[1];
    if ( v262 )
    {
      v263 = GetProcessHeap();
      HeapFree(v263, 0, v262);
      v261[1] = 0LL;
    }
    v264 = (void *)v261[3];
    if ( v264 )
    {
      v265 = GetProcessHeap();
      HeapFree(v265, 0, v264);
      v261[3] = 0LL;
    }
    v266 = (void *)v261[5];
    if ( v266 )
    {
      v267 = GetProcessHeap();
      HeapFree(v267, 0, v266);
      v261[5] = 0LL;
    }
    v268 = GetProcessHeap();
    HeapFree(v268, 0, v261);
    v12 = 0LL;
  }
  v269 = v767;
  if ( v767 )
  {
    v270 = GetProcessHeap();
    HeapFree(v270, 0, v269);
    v12 = 0LL;
  }
  if ( v7 >= 0 )
  {
    if ( !LODWORD(v785[0]) )
    {
LABEL_311:
      v7 = -1073425151;
      goto LABEL_51;
    }
    if ( v785[1] == v12 || LODWORD(v785[0]) <= (unsigned int)v12 )
      goto LABEL_50;
    pcchLength = (size_t)v785[1];
    v755 = RtlULongLongAdd((unsigned __int64)v785[1], 4LL, (__int64 *)&pcchLength);
    v7 = v755;
    if ( v755 >= 0 )
    {
      v397 = (int *)pcchLength;
      if ( !v395 )
        v397 = (int *)v12;
      if ( v395 != (_DWORD)v396 )
        goto LABEL_30;
      v7 = *v397;
      v755 = v7;
      if ( v7 == -805306333 )
      {
        LODWORD(v757) = -2147024774;
      }
      else
      {
        LODWORD(v757) = v7;
        if ( v7 != -2147024774 )
        {
          LODWORD(v757) = v7;
          if ( v7 < 0 )
            goto LABEL_52;
        }
      }
      if ( LODWORD(v785[0]) != 6 )
        goto LABEL_311;
      if ( v785[1] == v12 )
        goto LABEL_50;
      v398 = v785[1];
      v399 = (int)v12;
      j = (size_t)v785[1];
      while ( !v399 )
      {
        v755 = RtlULongLongAdd((unsigned __int64)v398, v396, (__int64 *)&j);
        v7 = v755;
        if ( v755 < 0 )
          goto LABEL_539;
        v401 = RtlULongLongAdd(j, v400, (__int64 *)&j);
        v12 = 0LL;
        v755 = v401;
        v7 = v401;
        if ( v401 < 0 )
          goto LABEL_52;
        v398 = (LPVOID)j;
        v399 = v402 + 1;
      }
      v755 = RtlULongLongAdd((unsigned __int64)v398, v396, (__int64 *)&j);
      v7 = v755;
      if ( v755 >= 0 )
      {
        v405 = (LPVOID *)j;
        if ( !v403 )
          v405 = (LPVOID *)v12;
        if ( v403 != 8 )
          goto LABEL_30;
        v765 = (unsigned __int8 *)*v405;
        if ( v785[1] != v12 )
        {
          v406 = v785[1];
          v407 = (unsigned int)v12;
          j = (size_t)v785[1];
          while ( v407 < 2 )
          {
            v755 = RtlULongLongAdd((unsigned __int64)v406, v404, (__int64 *)&j);
            v7 = v755;
            if ( v755 < 0 )
              goto LABEL_539;
            v409 = RtlULongLongAdd(j, v408, (__int64 *)&j);
            v12 = 0LL;
            v755 = v409;
            v7 = v409;
            if ( v409 < 0 )
              goto LABEL_52;
            v406 = (LPVOID)j;
            v407 = v410 + 1;
          }
          v755 = RtlULongLongAdd((unsigned __int64)v406, v404, (__int64 *)&j);
          v7 = v755;
          if ( v755 < 0 )
            goto LABEL_52;
          v413 = (unsigned int *)j;
          if ( !v411 )
            v413 = (unsigned int *)v12;
          if ( v411 != (_DWORD)v412 )
            goto LABEL_30;
          v769 = *v413;
          if ( v785[1] != v12 )
          {
            v414 = v785[1];
            for ( j = (size_t)v785[1]; ; v414 = (LPVOID)j )
            {
              v415 = RtlULongLongAdd((unsigned __int64)v414, v412, (__int64 *)&j);
              v7 = v415;
              if ( v417 >= 3 )
                break;
              v755 = v415;
              if ( v415 < 0 )
                goto LABEL_539;
              v418 = RtlULongLongAdd(j, v416, (__int64 *)&j);
              v12 = 0LL;
              v755 = v418;
              v7 = v418;
              if ( v418 < 0 )
                goto LABEL_52;
            }
            v755 = v415;
            if ( v415 >= 0 )
            {
              if ( !v785[1] )
                goto LABEL_49;
              v419 = (unsigned int *)v785[1];
              v420 = 0;
              j = (size_t)v785[1];
              while ( v420 < 4 )
              {
                v421 = *v419;
                v755 = RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&j);
                v7 = v755;
                if ( v755 < 0 )
                  goto LABEL_539;
                v755 = RtlULongLongAdd(j, v421, (__int64 *)&j);
                v7 = v755;
                if ( v755 < 0 )
                  goto LABEL_539;
                v419 = (unsigned int *)j;
                v420 = v422 + 1;
              }
              v755 = RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&j);
              v7 = v755;
              if ( v755 >= 0 )
              {
                v424 = (_DWORD *)j;
                if ( !v423 )
                  v424 = 0LL;
                if ( v423 != 4 )
                  goto LABEL_86;
                HIDWORD(v757) = *v424;
                if ( !v785[1] )
                  goto LABEL_49;
                v425 = (unsigned int *)v785[1];
                v426 = 0;
                j = (size_t)v785[1];
                while ( v426 < 5 )
                {
                  v427 = *v425;
                  v755 = RtlULongLongAdd((unsigned __int64)v425, 4LL, (__int64 *)&j);
                  v7 = v755;
                  if ( v755 < 0 )
                    goto LABEL_539;
                  v755 = RtlULongLongAdd(j, v427, (__int64 *)&j);
                  v7 = v755;
                  if ( v755 < 0 )
                    goto LABEL_539;
                  v425 = (unsigned int *)j;
                  v426 = v428 + 1;
                }
                v429 = RtlULongLongAdd((unsigned __int64)v425, 4LL, (__int64 *)&j);
                v755 = v429;
                v7 = v429;
                if ( v429 >= 0 )
                {
                  v433 = (int *)j;
                  if ( !v430 )
                    v433 = 0LL;
                  if ( v430 == 4 )
                  {
                    if ( (unsigned __int8 *)v776 != v765 )
                    {
                      v7 = -1073425151;
                      goto LABEL_87;
                    }
                    v794 = *v433;
                    v791 = v769;
                    if ( HIDWORD(v757) > 4 || (unsigned int)v431 > 4 )
                    {
                      v7 = -2147024774;
                      goto LABEL_87;
                    }
                    memcpy_0(v801, v432, v431);
                    v12 = 0LL;
                    if ( (_DWORD)v757 )
                    {
                      v7 = v757;
                      v755 = v757;
                    }
                    goto LABEL_52;
                  }
LABEL_86:
                  v7 = -1073741789;
LABEL_87:
                  v12 = 0LL;
                  goto LABEL_51;
                }
                v755 = v429;
              }
            }
LABEL_539:
            v12 = 0LL;
            goto LABEL_52;
          }
        }
LABEL_50:
        v7 = -1073741811;
        goto LABEL_51;
      }
    }
  }
LABEL_52:
  lpMem[0] = 0LL;
  v49 = lpMem[1];
  if ( lpMem[1] )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v49);
    v12 = 0LL;
    lpMem[1] = 0LL;
  }
  v785[0] = 0LL;
  v51 = v785[1];
  if ( v785[1] )
  {
    v52 = GetProcessHeap();
    HeapFree(v52, 0, v51);
    v12 = 0LL;
    v785[1] = 0LL;
  }
  if ( v11 )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v11);
    v12 = 0LL;
  }
  if ( v8 )
  {
    v54 = GetProcessHeap();
    HeapFree(v54, 0, v8);
    v12 = 0LL;
  }
  if ( v7 < 0 )
  {
    v4 = v778;
    v5 = v778;
    goto LABEL_916;
  }
  if ( v794 != (_DWORD)v12 )
  {
    *(_OWORD *)v779 = 0LL;
    v55 = v12;
    *(_OWORD *)v797 = 0LL;
    v56 = GetProcessHeap();
    v57 = HeapAlloc(v56, 8u, 0xA0uLL);
    v12 = 0LL;
    v58 = v57;
    if ( !v57 )
    {
      v58 = 0LL;
      goto LABEL_906;
    }
    *v57 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v57[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v57[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v57[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v57[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v57[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v57[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v57[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v57[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v57[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v59 = GetProcessHeap();
    v60 = (char *)HeapAlloc(v59, 8u, 8uLL);
    v12 = 0LL;
    v55 = v60;
    if ( !v60 )
    {
      v55 = 0LL;
      goto LABEL_906;
    }
    *(_QWORD *)v60 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v757 = 8LL;
    v765 = (unsigned __int8 *)__rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v757 + 1) < 0 )
      goto LABEL_906;
    if ( (int)RtlUIntAdd(0, SHIDWORD(v757), (int *)&dwBytes) < 0 )
      goto LABEL_906;
    HIDWORD(v757) = (_DWORD)v12;
    if ( (int)RtlUIntAdd(v61, 160, (int *)&v757 + 1) < 0 )
      goto LABEL_906;
    if ( (int)RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes) < 0 )
      goto LABEL_906;
    HIDWORD(v757) = (_DWORD)v12;
    if ( (int)RtlUIntAdd(v62, 8, (int *)&v757 + 1) < 0 )
      goto LABEL_906;
    if ( (int)RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes) < 0 )
      goto LABEL_906;
    HIDWORD(v757) = (_DWORD)v12;
    if ( (int)RtlUIntAdd(v63, 8, (int *)&v757 + 1) < 0 )
      goto LABEL_906;
    v64 = RtlUIntAdd(dwBytes, SHIDWORD(v757), (int *)&dwBytes);
    if ( (v65 | v64) < 0 )
      goto LABEL_906;
    HIDWORD(v779[0]) = dwBytes;
    v66 = dwBytes;
    v67 = GetProcessHeap();
    v68 = HeapAlloc(v67, 8u, v66);
    v12 = 0LL;
    if ( !v68 )
      goto LABEL_906;
    v779[1] = (size_t)v68;
    LODWORD(v789) = 0;
    v788 = 0LL;
    LODWORD(v779[0]) = 0;
    v434 = v757;
    Size = (SIZE_T)v68;
    v772 = v55;
    v774 = v58;
    v435 = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v789);
    v12 = 0LL;
    if ( v435 < 0 )
      goto LABEL_906;
    if ( (unsigned __int64)(v436 + 2) > v779[1] + HIDWORD(v779[0]) )
      goto LABEL_906;
    v438 = v789;
    *v436 = v437;
    *v438 = v437;
    v439 = ++LODWORD(v779[0]);
    LODWORD(v771) = 0;
    pcchLength = 0LL;
    if ( !v58 )
      goto LABEL_906;
    if ( v779[1] )
    {
      v441 = (int *)v779[1];
      v442 = 0;
      v776 = v779[1];
      while ( v442 < v439 )
      {
        v443 = *v441;
        LODWORD(v757) = 0;
        if ( (int)RtlUIntAdd(4u, v443, (int *)&v757) < 0 )
          goto LABEL_905;
        v445 = RtlULongLongAdd(v444, (unsigned int)v757, (__int64 *)&v776);
        v12 = 0LL;
        if ( v445 < 0 )
          goto LABEL_906;
        v441 = (int *)v776;
        v442 = v446 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v441, 4LL, (__int64 *)&v771) < 0
        || (unsigned __int64)(v447 + 41) > v779[1] + HIDWORD(v779[0]) )
      {
        goto LABEL_905;
      }
      *v447 = 160;
      memcpy_0(v771, v58, 0xA0uLL);
      v12 = 0LL;
      v440 = 4;
    }
    else
    {
      LODWORD(v757) = 0;
      if ( (int)RtlUIntAdd(v437, 160, (int *)&v757) < 0 || (int)RtlUIntAdd(HIDWORD(v779[0]), v757, (int *)v779 + 1) < 0 )
        goto LABEL_906;
    }
    v448 = LODWORD(v779[0]) + 1;
    LODWORD(v771) = 0;
    ++LODWORD(v779[0]);
    pcchLength = 0LL;
    if ( v55 )
    {
      if ( !v434 )
        goto LABEL_906;
    }
    else if ( v434 )
    {
      goto LABEL_906;
    }
    if ( (char *)v779[1] == v12 )
    {
      LODWORD(v757) = (_DWORD)v12;
      if ( (int)RtlUIntAdd(v440, v434, (int *)&v757) < 0 || (int)RtlUIntAdd(HIDWORD(v779[0]), v757, (int *)v779 + 1) < 0 )
        goto LABEL_906;
    }
    else
    {
      v450 = (int *)v779[1];
      v776 = v779[1];
      for ( k = 0; k < v448; k = v455 + 1 )
      {
        v452 = *v450;
        LODWORD(v757) = 0;
        if ( (int)RtlUIntAdd(4u, v452, (int *)&v757) < 0 )
          goto LABEL_905;
        v454 = RtlULongLongAdd(v453, (unsigned int)v757, (__int64 *)&v776);
        v12 = 0LL;
        if ( v454 < 0 )
          goto LABEL_906;
        v450 = (int *)v776;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v771) < 0
        || (unsigned __int64)v456 + v434 + 4 > v779[1] + HIDWORD(v779[0]) )
      {
        goto LABEL_905;
      }
      *v456 = v434;
      v12 = 0LL;
      if ( v55 )
      {
        memcpy_0(v771, v55, v434);
        v12 = 0LL;
        v449 = 4;
      }
    }
    v457 = LODWORD(v779[0]) + 1;
    LODWORD(v771) = 0;
    ++LODWORD(v779[0]);
    pcchLength = 0LL;
    if ( (char *)v779[1] == v12 )
    {
      LODWORD(v757) = (_DWORD)v12;
      if ( (int)RtlUIntAdd(v449, 8, (int *)&v757) < 0 || (int)RtlUIntAdd(HIDWORD(v779[0]), v757, (int *)v779 + 1) < 0 )
        goto LABEL_906;
      ++LODWORD(v779[0]);
LABEL_586:
      LODWORD(v757) = (_DWORD)v12;
      if ( (int)RtlUIntAdd(v458, v458, (int *)&v757) < 0 )
        goto LABEL_906;
      v757 = __PAIR64__(v757, (unsigned int)v12);
      if ( (int)RtlUIntAdd(v467, 8, (int *)&v757) < 0 || (int)RtlUIntAdd(v468, v757, (int *)&v757 + 1) < 0 )
        goto LABEL_906;
      v778 = HIDWORD(v757);
      v469 = (unsigned int *)v12;
      HIDWORD(v757) = (_DWORD)v12;
      v760 = v12;
      j = (size_t)v12;
      v762 = v12;
      LODWORD(Src) = (_DWORD)v12;
      v788 = v12;
      LODWORD(v757) = (_DWORD)v12;
      v764 = v12;
      v809 = v12;
      v765 = (unsigned __int8 *)__rdtsc();
      v784 = 8;
      v470 = RtlUIntAdd(8u, SHIDWORD(v779[0]), (int *)&v784);
      if ( v470 < 0 )
      {
LABEL_599:
        v483 = v470 | 0x10000000;
        if ( v483 < 0 )
        {
LABEL_680:
          v581 = v760;
          goto LABEL_681;
        }
        v484 = (unsigned __int8 *)v760;
        v807 = v12;
        if ( v760 )
        {
          if ( !v471
            || (Size = v471 + 8LL,
                v485 = (DirectUI *)DirectUI::HAlloc((DirectUI *)Size),
                v486 = 0,
                pcchLength = (size_t)v485,
                (v487 = v485) == 0LL) )
          {
            v581 = v760;
            v483 = -805306367;
            goto LABEL_682;
          }
          v488 = 0LL;
          LOBYTE(v761) = 0;
          if ( HIDWORD(v757) )
          {
            v489 = 0;
            do
              v489 ^= v484[v488++];
            while ( v488 < HIDWORD(v757) );
            LOBYTE(v761) = v489;
          }
          v490 = v487;
          v808 = (LPVOID)0xC81ECB17B1B54A58LL;
          v491 = -1;
          v767 = v490;
          LODWORD(dwBytes) = 0;
          v492 = v484;
          v493 = 0;
          v494 = BYTE4(v757) & 7;
          if ( (v757 & 0x700000000LL) != 0 )
          {
            LODWORD(dwBytes) = 0;
            v495 = 56;
            do
            {
              v496 = *v492++;
              if ( v493 >= 4 )
              {
                v497 = (v496 << v495) | dwBytes;
                LODWORD(dwBytes) = v497;
              }
              else
              {
                v497 = dwBytes;
                v486 |= v496 << (v495 - 32);
              }
              ++v493;
              v495 -= 8;
            }
            while ( (int)v493 < v494 );
            v493 = v486 ^ 0xB17A307A;
            v498 = v497 ^ 0x42F6B18D;
            v499 = v486 ^ 0xB17A307A;
            v500 = 0;
            v501 = v497 ^ 0x42F6B18D;
            v502 = (SIZE_T)v767;
            do
            {
              LODWORD(dwBytes) = v497;
              v776 = v502 + 1;
              if ( v500 >= 4 )
              {
                v501 = (v501 << 8) | HIBYTE(v501);
                v503 = v501;
              }
              else
              {
                v499 = (v499 << 8) | HIBYTE(v499);
                v503 = v499;
              }
              ++v500;
              *(_BYTE *)v767 = v503;
              v502 = v776;
              v497 = dwBytes;
              v767 = (DirectUI *)v776;
            }
            while ( v500 < v494 );
            v469 = (unsigned int *)j;
            v490 = (DirectUI *)v776;
            LODWORD(v763) = v486;
            v760 = v484;
            v774 = v58;
            v772 = v55;
            v767 = (DirectUI *)v776;
            if ( (unsigned int)v494 <= 4 )
            {
              v504 = v763;
              v491 = 0;
              if ( (unsigned int)v494 < 4 )
              {
                v493 = v493 >> (8 * (4 - v494)) << (8 * (4 - v494));
                v490 = v767;
              }
LABEL_621:
              v765 = (unsigned __int8 *)((unsigned __int64)HIDWORD(v757) >> 3);
              if ( v765 )
              {
                v505 = dwBytes;
                v506 = (char *)v490 + 7;
                v507 = (char *)v765;
                v508 = v492 + 2;
                v509 = WORD2(v808);
                v769 = 19032;
                LODWORD(v763) = WORD1(v808);
                do
                {
                  v510 = v508[1] | ((*v508 | ((*(v508 - 1) | (*(v508 - 2) << 8)) << 8)) << 8);
                  v511 = v508[5] | ((v508[4] | ((v508[3] | (v508[2] << 8)) << 8)) << 8);
                  v765 = v508 + 8;
                  v512 = v511 ^ v491;
                  v513 = v510 ^ HIDWORD(v808) ^ (v512 - 19032) ^ v493;
                  v514 = (__ROR4__(v513, 7) + WORD1(v808) * __ROR4__(v513 ^ HIDWORD(v808), 15)) ^ v512;
                  v515 = (v509 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513;
                  v516 = (__ROR4__(v515, 27) + HIWORD(v808) * __ROR4__(v515 ^ v509, 28)) ^ v514;
                  v517 = (HIDWORD(v808) - (v516 ^ 0xB1B54A58)) ^ v515;
                  v518 = (WORD1(v808) * (v517 - 19032) - (v517 >> 6)) ^ v516;
                  v519 = (19032 * (v509 ^ __ROR4__(v518, 15))) ^ v517;
                  v520 = (v509 * (HIWORD(v808) + __ROR4__(~v519, 3))) ^ v518;
                  v521 = (v520 - HIDWORD(v808) - 19032) ^ v519;
                  v522 = (v763 * (v521 ^ HIWORD(v808))) ^ __ROR4__(v521, 10) ^ v520;
                  v523 = __ROR4__(v522, 3) ^ (v509 * __ROR4__(v522 ^ 0x4A58, 26)) ^ v521;
                  v524 = (19032 * (__ROR4__(v523, 15) - HIWORD(v808))) ^ v522;
                  v525 = (v524 >> 15) ^ (19032 * ((8 * (v524 - v509)) | ((v524 - v509) >> 29))) ^ (v524 >> 1) ^ (19032 * (v524 ^ HIWORD(v808))) ^ v523;
                  v526 = (WORD1(v808) * (v525 - v509) - (v525 >> 13)) ^ v524;
                  v527 = __ROR4__(v526, 11) ^ (v509 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                  v528 = (v527 - HIWORD(v808) + 1313519016) ^ v526;
                  v529 = (19032 * (v528 ^ WORD1(v808)) - __ROR4__(v528, 7)) ^ v527;
                  v530 = (WORD1(v808) * __ROR4__(v529 ^ HIWORD(v808), 28) - __ROR4__(v529, 16)) ^ v528;
                  v531 = (__ROR4__(v530, 4) + v509 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                  v532 = __ROR4__(v531, 9) ^ (HIWORD(v808) * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                  v533 = (19032 * __ROR4__(v532 ^ HIDWORD(v808), 24) - __ROR4__(v532, 30)) ^ v531;
                  v534 = (WORD1(v808) * __ROR4__(HIDWORD(v808) - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                  v535 = (v534 >> 8) ^ (v509 * (v534 ^ WORD1(v808))) ^ v533;
                  v536 = v535 ^ HIDWORD(v808);
                  v493 = v504 ^ v535;
                  *(v506 - 4) = v493;
                  v537 = v505 ^ v536 ^ v534 ^ 0xB1B54A58;
                  *v506 = v537;
                  v769 = v537;
                  v506 += 8;
                  v504 = v510;
                  v505 = v511;
                  *(v506 - 13) = BYTE1(v493);
                  v538 = (v537 >> 8) | (v537 << 24);
                  *(v506 - 9) = BYTE1(v537);
                  v508 = v765;
                  *(v506 - 14) = (unsigned __int16)(v493 >> 8) >> 8;
                  *(v506 - 10) = (unsigned __int16)(v537 >> 8) >> 8;
                  *(v506 - 15) = __ROR4__((((v493 >> 8) | (v493 << 24)) >> 8) | (((v493 >> 8) | (v493 << 24)) << 24), 8);
                  v491 = v769;
                  *(v506 - 11) = __ROR4__((v538 >> 8) | (v538 << 24), 8);
                  --v507;
                }
                while ( v507 );
                v7 = v755;
                v55 = v772;
                v58 = v774;
                v469 = (unsigned int *)j;
              }
              *(_QWORD *)(pcchLength + HIDWORD(v757)) = (unsigned __int8)v761;
              v539 = GetProcessHeap();
              v540 = HeapAlloc(v539, 8u, 0x30uLL);
              v541 = 0LL;
              if ( v540 )
                v541 = (size_t)v540;
              j = v541;
              v765 = 0LL;
              v542 = v540 == 0LL ? 0xC0000017 : 0;
              if ( v540 )
              {
                v543 = j;
                v544 = (unsigned int)Size;
                *(_DWORD *)j = Size;
                v545 = GetProcessHeap();
                v546 = HeapAlloc(v545, 8u, (unsigned int)v544);
                if ( v546 )
                {
                  *(_QWORD *)(v543 + 8) = v546;
                  memcpy_0(v546, (const void *)pcchLength, v544);
                  v547 = v760;
                  *(_DWORD *)(v543 + 16) = 160;
                  v564 = GetProcessHeap();
                  v565 = HeapAlloc(v564, 8u, 0xA0uLL);
                  if ( v565 )
                  {
                    *(_QWORD *)(v543 + 24) = v565;
                    *v565 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v565[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v565[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v565[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v565[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v565[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v565[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v565[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v565[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v565[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *(_DWORD *)(v543 + 32) = 8;
                    v566 = GetProcessHeap();
                    v567 = HeapAlloc(v566, 8u, 8uLL);
                    if ( v567 )
                    {
                      *(_QWORD *)(v543 + 40) = v567;
                      v568 = j;
                      v542 = 0;
                      **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v553 = (unsigned int *)v568;
                      goto LABEL_641;
                    }
                  }
                  v542 = -1073741801;
LABEL_631:
                  v548 = j;
                  if ( j )
                  {
                    v765 = *(unsigned __int8 **)(j + 8);
                    if ( v765 )
                    {
                      v549 = GetProcessHeap();
                      HeapFree(v549, 0, v765);
                      v548 = j;
                      *(_QWORD *)(j + 8) = 0LL;
                    }
                    v765 = *(unsigned __int8 **)(v548 + 24);
                    if ( v765 )
                    {
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, v765);
                      v548 = j;
                      *(_QWORD *)(j + 24) = 0LL;
                    }
                    v765 = *(unsigned __int8 **)(v548 + 40);
                    if ( v765 )
                    {
                      v551 = GetProcessHeap();
                      HeapFree(v551, 0, v765);
                      *(_QWORD *)(j + 40) = 0LL;
                    }
                    v552 = GetProcessHeap();
                    HeapFree(v552, 0, (LPVOID)j);
                  }
                  if ( v542 < 0 )
                    goto LABEL_642;
                  v553 = (unsigned int *)v807;
LABEL_641:
                  v469 = v553;
                  v807 = 0LL;
LABEL_642:
                  v760 = v547;
                  v774 = v58;
                  v772 = v55;
                  j = (size_t)v469;
                  v554 = GetProcessHeap();
                  HeapFree(v554, 0, (LPVOID)pcchLength);
                  v555 = v807;
                  if ( v807 )
                  {
                    v765 = (unsigned __int8 *)*((_QWORD *)v807 + 1);
                    if ( v765 )
                    {
                      v556 = GetProcessHeap();
                      HeapFree(v556, 0, v765);
                      v555 = v807;
                      *((_QWORD *)v807 + 1) = 0LL;
                    }
                    v765 = (unsigned __int8 *)v555[3];
                    if ( v765 )
                    {
                      v557 = GetProcessHeap();
                      HeapFree(v557, 0, v765);
                      v555 = v807;
                      *((_QWORD *)v807 + 3) = 0LL;
                    }
                    v765 = (unsigned __int8 *)v555[5];
                    if ( v765 )
                    {
                      v558 = GetProcessHeap();
                      HeapFree(v558, 0, v765);
                      *((_QWORD *)v807 + 5) = 0LL;
                    }
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, v807);
                    j = (size_t)v469;
                    v772 = v55;
                    v774 = v58;
                    v760 = v547;
                  }
                  v483 = v542 | 0x10000000;
                  pcchLength = (size_t)v547;
                  v560 = v58;
                  if ( v483 < 0 )
                    goto LABEL_679;
                  v561 = *v469;
                  v793 = 0;
                  LODWORD(dwBytes) = 4;
                  v563 = RtlUIntAdd(4u, v561, (int *)&dwBytes);
                  if ( v563 >= 0 )
                  {
                    v563 = RtlUIntAdd(dwBytes, v562, (int *)&dwBytes);
                    if ( v563 >= 0 )
                    {
                      v563 = RtlUIntAdd(dwBytes, v469[4], (int *)&dwBytes);
                      if ( v563 >= 0 )
                      {
                        v563 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        if ( v563 >= 0 )
                        {
                          v563 = RtlUIntAdd(dwBytes, v469[8], (int *)&dwBytes);
                          if ( v563 >= 0 )
                          {
                            v793 = dwBytes;
                            v569 = dwBytes;
                            v570 = GetProcessHeap();
                            v571 = (DirectUI *)HeapAlloc(v570, 8u, v569);
                            v12 = 0LL;
                            v572 = v571;
                            if ( !v571 )
                            {
                              v483 = -805306345;
                              goto LABEL_680;
                            }
                            *(_DWORD *)v571 = *v469;
                            v767 = v571;
                            v563 = RtlULongLongAdd((unsigned __int64)v571, 4LL, (__int64 *)&v767);
                            v574 = v573;
                            if ( v563 < 0 )
                              goto LABEL_672;
                            memcpy_0(v767, *((const void **)v469 + 1), *v469);
                            v563 = RtlULongLongAdd((unsigned __int64)v767, *v469, (__int64 *)&v767);
                            v574 = v572;
                            if ( v563 < 0 )
                              goto LABEL_672;
                            v575 = v767;
                            *(_DWORD *)v767 = v469[4];
                            v563 = RtlULongLongAdd((unsigned __int64)v575, 4LL, (__int64 *)&v767);
                            v574 = v572;
                            if ( v563 < 0 )
                              goto LABEL_672;
                            memcpy_0(v767, *((const void **)v469 + 3), v469[4]);
                            v563 = RtlULongLongAdd((unsigned __int64)v767, v469[4], (__int64 *)&v767);
                            v574 = v572;
                            if ( v563 < 0
                              || (v576 = v767,
                                  *(_DWORD *)v767 = v469[8],
                                  v563 = RtlULongLongAdd((unsigned __int64)v576, 4LL, (__int64 *)&v767),
                                  v574 = v572,
                                  v563 < 0)
                              || (memcpy_0(v767, *((const void **)v469 + 5), v469[8]),
                                  v563 = RtlULongLongAdd((unsigned __int64)v767, v469[8], (__int64 *)&v767),
                                  v574 = v572,
                                  v563 < 0) )
                            {
LABEL_672:
                              if ( v574 )
                              {
                                v577 = GetProcessHeap();
                                HeapFree(v577, 0, v572);
                              }
                            }
                            else
                            {
                              LODWORD(Src) = v793;
                              v762 = v572;
                            }
                            v560 = v58;
                          }
                        }
                      }
                    }
                  }
                  v483 = v563 | 0x10000000;
                  if ( v483 < 0 )
                    goto LABEL_679;
                  v786 = 8;
                  v578 = RtlUIntAdd(8u, v778, (int *)&v786);
                  v483 = v578 | 0x10000000;
                  if ( v578 < 0 )
                  {
                    v12 = 0LL;
                    goto LABEL_680;
                  }
                  v580 = (v786 + 7) & 0xFFFFFFF8;
                  if ( v580 < v786 )
                  {
                    v483 = -1073741675;
LABEL_679:
                    v12 = 0LL;
                    goto LABEL_680;
                  }
                  v792 = (v786 + 7) & 0xFFFFFFF8;
                  v762 = v579;
                  v58 = v560;
                  v483 = RtlUIntAdd(v580, 8, (int *)&v792);
                  if ( v483 < 0 )
                  {
                    v581 = v611;
                    v12 = 0LL;
                    goto LABEL_681;
                  }
                  v612 = v611;
                  v760 = v611;
                  v12 = 0LL;
                  v762 = v610;
                  if ( !v779[1] )
                    goto LABEL_723;
                  v762 = v610;
                  if ( LODWORD(v779[0]) <= 1 )
                    goto LABEL_723;
                  v613 = (unsigned int *)v779[1];
                  v807 = (LPVOID)v779[1];
                  j = (size_t)v469;
                  v772 = v55;
                  v774 = v560;
                  v760 = v612;
                  while ( !(_DWORD)v12 )
                  {
                    v614 = *v613;
                    v483 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v807);
                    if ( v483 < 0 )
                      goto LABEL_679;
                    v483 = RtlULongLongAdd((unsigned __int64)v807, v614, (__int64 *)&v807);
                    if ( v483 < 0 )
                      goto LABEL_679;
                    v613 = (unsigned int *)v807;
                    LODWORD(v12) = v615 + 1;
                  }
                  v778 = *v613;
                  v616 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v807);
                  v12 = 0LL;
                  v483 = v616;
                  if ( v616 < 0 )
                    goto LABEL_680;
                  v762 = v617;
                  if ( !v779[1] || (v762 = v617, LODWORD(v779[0]) <= 2) )
                  {
LABEL_723:
                    v483 = -1073741811;
                    goto LABEL_680;
                  }
                  v618 = (unsigned int *)v779[1];
                  v807 = (LPVOID)v779[1];
                  while ( (unsigned int)v12 < 2 )
                  {
                    v619 = *v618;
                    v483 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&v807);
                    if ( v483 < 0 )
                      goto LABEL_679;
                    v483 = RtlULongLongAdd((unsigned __int64)v807, v619, (__int64 *)&v807);
                    if ( v483 < 0 )
                      goto LABEL_679;
                    v618 = (unsigned int *)v807;
                    LODWORD(v12) = v620 + 1;
                  }
                  v483 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&v807);
                  if ( v483 < 0 )
                    goto LABEL_679;
                  v762 = v621;
                  LODWORD(dwBytes) = 4;
                  v483 = RtlUIntAdd(4u, v792, (int *)&dwBytes);
                  if ( v483 < 0
                    || (v483 = RtlUIntAdd(dwBytes, v622, (int *)&dwBytes), v483 < 0)
                    || (v483 = RtlUIntAdd(dwBytes, v778, (int *)&dwBytes), v483 < 0)
                    || (v483 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v483 < 0) )
                  {
                    v12 = 0LL;
                  }
                  else
                  {
                    v626 = RtlUIntAdd(dwBytes, v625, (int *)&dwBytes);
                    v12 = 0LL;
                    v483 = v626;
                    if ( v626 >= 0 )
                    {
                      v624 = dwBytes;
                      goto LABEL_747;
                    }
                  }
                  if ( v483 < 0 )
                    goto LABEL_680;
LABEL_747:
                  v762 = v623;
                  if ( v624 > 0x400000 )
                  {
                    v483 = -2147418113;
                    goto LABEL_680;
                  }
                  LODWORD(v757) = v624;
                  v627 = v624;
                  v628 = GetProcessHeap();
                  v629 = HeapAlloc(v628, 8u, v627);
                  v630 = v788;
                  if ( v629 )
                    v630 = v629;
                  v788 = v630;
                  v483 = v629 != 0LL ? 0x10000000 : -805306345;
                  if ( !v629 )
                    goto LABEL_679;
                  hModule = 0LL;
                  v803 = 0LL;
                  v804 = 0LL;
                  if ( !v762 || !v630 )
                  {
                    v483 = -2147024809;
                    goto LABEL_679;
                  }
                  LODWORD(v804) = (_DWORD)Src;
                  *(_QWORD *)((char *)&v804 + 4) = (unsigned int)v757;
                  *(_QWORD *)&v803 = v762;
                  *((_QWORD *)&v803 + 1) = v630;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v632 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v633 = ((__int64 (__fastcall *)(__int64, __int128 *))v632)(134LL, &v803);
                    v483 = v633 | 0x10000000;
                    if ( v633 >= 0 )
                    {
                      v634 = DWORD1(v804);
LABEL_771:
                      v808 = 0LL;
                      LODWORD(v763) = 0;
                      v767 = (DirectUI *)v788;
                      if ( v634 < 4 )
                      {
LABEL_772:
                        v483 = -805306306;
                        goto LABEL_679;
                      }
                      v635 = *(unsigned int *)v788;
                      v778 = *(_DWORD *)v788;
                      v636 = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&v767);
                      v12 = 0LL;
                      v637 = v636;
                      if ( v636 >= 0 )
                      {
                        v637 = RtlUIntAdd(0, 4, (int *)&v763);
                        if ( v637 >= 0 )
                        {
                          if ( v638 - (int)v763 < (unsigned int)v635 )
                          {
LABEL_776:
                            v483 = -805306306;
                            goto LABEL_680;
                          }
                          pcchLength = (size_t)v767;
                          v776 = v635;
                          v637 = RtlULongLongAdd((unsigned __int64)v767, v635, (__int64 *)&v767);
                          if ( v637 >= 0 )
                          {
                            v637 = RtlUIntAdd(v763, v635, (int *)&v763);
                            if ( v637 >= 0 )
                            {
                              if ( (unsigned int)(v639 - v763) < 4 )
                                goto LABEL_776;
                              v769 = *(_DWORD *)v767;
                              v637 = RtlULongLongAdd((unsigned __int64)v767, 4LL, (__int64 *)&v767);
                              if ( v637 >= 0 )
                              {
                                v637 = RtlUIntAdd(v763, 4, (int *)&v763);
                                if ( v637 >= 0 )
                                {
                                  if ( v640 - (int)v763 < (unsigned int)v641 )
                                    goto LABEL_776;
                                  v781 = v767;
                                  Size = v641;
                                  v637 = RtlULongLongAdd((unsigned __int64)v767, (unsigned int)v641, (__int64 *)&v767);
                                  if ( v637 >= 0 )
                                  {
                                    v637 = RtlUIntAdd(v763, v642, (int *)&v763);
                                    if ( v637 >= 0 )
                                    {
                                      if ( (unsigned int)(v643 - v763) < 4 )
                                        goto LABEL_776;
                                      LODWORD(v757) = *(_DWORD *)v767;
                                      v637 = RtlULongLongAdd((unsigned __int64)v767, 4LL, (__int64 *)&v767);
                                      if ( v637 >= 0 )
                                      {
                                        v637 = RtlUIntAdd(v763, 4, (int *)&v763);
                                        if ( v637 >= 0 )
                                        {
                                          if ( v644 - (int)v763 < v645 )
                                            goto LABEL_772;
                                          v637 = RtlUIntAdd(v763, v645, (int *)&v763);
                                          if ( v637 >= 0 )
                                          {
                                            if ( v646 != (_DWORD)v763
                                              || (unsigned int)(v647 + v648 + v635) + 12LL != v646 )
                                            {
                                              goto LABEL_772;
                                            }
                                            v649 = GetProcessHeap();
                                            v650 = HeapAlloc(v649, 8u, 0x30uLL);
                                            v764 = v650;
                                            v651 = 0LL;
                                            if ( v650 )
                                              v651 = v650;
                                            v807 = v651;
                                            v765 = 0LL;
                                            v637 = v650 == 0LL ? 0xC0000017 : 0;
                                            if ( !v764 )
                                              goto LABEL_798;
                                            if ( pcchLength )
                                            {
                                              *(_DWORD *)v651 = v778;
                                              v652 = GetProcessHeap();
                                              v653 = HeapAlloc(v652, 8u, v776);
                                              if ( !v653 )
                                              {
                                                v637 = -1073741801;
LABEL_798:
                                                if ( v651 )
                                                {
                                                  v765 = (unsigned __int8 *)v651[1];
                                                  if ( v765 )
                                                  {
                                                    v654 = GetProcessHeap();
                                                    HeapFree(v654, 0, v765);
                                                    v651[1] = 0LL;
                                                  }
                                                  v765 = (unsigned __int8 *)v651[3];
                                                  if ( v765 )
                                                  {
                                                    v655 = GetProcessHeap();
                                                    HeapFree(v655, 0, v765);
                                                    v651[3] = 0LL;
                                                  }
                                                  v765 = (unsigned __int8 *)v651[5];
                                                  if ( v765 )
                                                  {
                                                    v656 = GetProcessHeap();
                                                    HeapFree(v656, 0, v765);
                                                    v651[5] = 0LL;
                                                  }
                                                  v657 = GetProcessHeap();
                                                  HeapFree(v657, 0, v651);
                                                }
                                                v658 = v808;
                                                goto LABEL_807;
                                              }
                                              v651[1] = v653;
                                              v637 = 0;
                                              memcpy_0(v653, (const void *)pcchLength, v776);
                                              v660 = v760;
                                              j = (size_t)v469;
                                              v772 = v55;
                                              v774 = v58;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v651 = 0;
                                              v651[1] = 0LL;
                                              v660 = v760;
                                            }
                                            v661 = v807;
                                            if ( v781 )
                                            {
                                              *((_DWORD *)v807 + 4) = v769;
                                              v662 = GetProcessHeap();
                                              v663 = HeapAlloc(v662, 8u, Size);
                                              if ( !v663 )
                                              {
LABEL_817:
                                                v651 = v807;
                                                v637 = -1073741801;
                                                goto LABEL_798;
                                              }
                                              *((_QWORD *)v807 + 3) = v663;
                                              v637 = 0;
                                              memcpy_0(v663, v781, Size);
                                              v661 = v807;
                                              j = (size_t)v469;
                                              v772 = v55;
                                              v774 = v58;
                                              v760 = v660;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v807 + 4) = 0;
                                              v661[3] = 0LL;
                                            }
                                            if ( v767 )
                                            {
                                              v664 = (unsigned int)v757;
                                              *((_DWORD *)v661 + 8) = v757;
                                              v665 = v664;
                                              v765 = (unsigned __int8 *)v664;
                                              v666 = GetProcessHeap();
                                              v667 = HeapAlloc(v666, 8u, v665);
                                              if ( !v667 )
                                                goto LABEL_817;
                                              *((_QWORD *)v807 + 5) = v667;
                                              v637 = 0;
                                              memcpy_0(v667, v767, (size_t)v765);
                                              v661 = v807;
                                              j = (size_t)v469;
                                              v772 = v55;
                                              v774 = v58;
                                              v760 = v660;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v661 + 8) = 0;
                                              v661[5] = 0LL;
                                            }
                                            v658 = v661;
LABEL_807:
                                            v12 = 0LL;
                                            if ( v637 < 0 )
                                            {
                                              v764 = 0LL;
                                              v659 = 0LL;
                                              if ( v658 )
                                              {
                                                v765 = (unsigned __int8 *)v658[1];
                                                if ( v765 )
                                                {
                                                  v668 = GetProcessHeap();
                                                  HeapFree(v668, 0, v765);
                                                  v658[1] = 0LL;
                                                }
                                                v765 = (unsigned __int8 *)v658[3];
                                                if ( v765 )
                                                {
                                                  v669 = GetProcessHeap();
                                                  HeapFree(v669, 0, v765);
                                                  v658[3] = 0LL;
                                                }
                                                v765 = (unsigned __int8 *)v658[5];
                                                if ( v765 )
                                                {
                                                  v670 = GetProcessHeap();
                                                  HeapFree(v670, 0, v765);
                                                  v658[5] = 0LL;
                                                }
                                                v671 = GetProcessHeap();
                                                HeapFree(v671, 0, v658);
                                                v12 = 0LL;
                                                v659 = 0LL;
                                                v764 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v659 = (unsigned int *)v658;
                                              v764 = v658;
                                            }
LABEL_831:
                                            v483 = v637 | 0x10000000;
                                            if ( v483 < 0 )
                                              goto LABEL_680;
                                            if ( !v659
                                              || (v672 = *((_QWORD *)v659 + 1), (Size = v672) == 0)
                                              || *v659 == (_DWORD)v12 )
                                            {
                                              v483 = -805306355;
                                              goto LABEL_680;
                                            }
                                            v808 = (LPVOID)(*v659 - 8LL);
                                            v673 = (char)v808;
                                            v674 = (char *)DirectUI::HAlloc((DirectUI *)v808);
                                            v12 = 0LL;
                                            pcchLength = (size_t)v674;
                                            v676 = (DirectUI *)v674;
                                            if ( !v674 )
                                            {
LABEL_864:
                                              v483 = -805306367;
                                              v809 = 0LL;
                                              goto LABEL_680;
                                            }
                                            LOBYTE(v675) = 0;
                                            v807 = (LPVOID)0x7F1137FAB69605ELL;
                                            LOBYTE(v761) = 0;
                                            v765 = (unsigned __int8 *)v674;
                                            v677 = (unsigned __int8 *)v672;
                                            v678 = v673 & 7;
                                            if ( (v673 & 7) != 0 )
                                            {
                                              v777 = 0;
                                              v679 = 0;
                                              LODWORD(v757) = 0;
                                              v680 = 0;
                                              if ( !v678 )
                                              {
                                                v685 = 154101157;
                                                HIDWORD(v757) = 0;
                                                v777 = 0;
LABEL_854:
                                                v685 = v685 >> (8 * (4 - v678)) << (8 * (4 - v678));
                                                goto LABEL_856;
                                              }
                                              v681 = v760;
                                              v682 = v764;
                                              do
                                              {
                                                v683 = *v677++;
                                                if ( v679 >= 4 )
                                                  v777 |= v683 << v780;
                                                else
                                                  v680 |= v683 << (v780 - 32);
                                                v780 -= 8;
                                                v679 = v757 + 1;
                                                LODWORD(v757) = v679;
                                              }
                                              while ( (int)v679 < v678 );
                                              v684 = v765;
                                              HIDWORD(v757) = v680;
                                              v685 = v680 ^ 0x92F65A5;
                                              v686 = v777 ^ 0x699A899C;
                                              v687 = v680;
                                              v675 = (void *)(v680 ^ 0x92F65A5);
                                              v778 = v777 ^ 0x699A899C;
                                              v688 = 0;
                                              v689 = v777 ^ 0x699A899C;
                                              v780 = 0;
                                              do
                                              {
                                                v760 = v681;
                                                v776 = (SIZE_T)(v684 + 1);
                                                if ( v688 >= 4 )
                                                {
                                                  v686 = (v686 << 8) | HIBYTE(v686);
                                                  v690 = v686;
                                                }
                                                else
                                                {
                                                  v675 = (void *)(((_DWORD)v675 << 8) | ((unsigned int)v675 >> 24));
                                                  v690 = (char)v675;
                                                }
                                                v688 = v780 + 1;
                                                *v684 = v690;
                                                v684 = (_BYTE *)v776;
                                                v681 = v760;
                                                v780 = v688;
                                              }
                                              while ( v688 < v678 );
                                              LOBYTE(v675) = v761;
                                              v674 = (char *)v776;
                                              v7 = v755;
                                              v676 = (DirectUI *)pcchLength;
                                              HIDWORD(v757) = v687;
                                              v764 = v682;
                                              j = (size_t)v469;
                                              v774 = v58;
                                              v772 = v55;
                                              if ( (unsigned int)v678 > 4 )
                                              {
                                                v680 = v689 >> (8 * (8 - v678)) << (8 * (8 - v678));
                                                goto LABEL_856;
                                              }
                                              v680 = 0;
                                              if ( (unsigned int)v678 < 4 )
                                                goto LABEL_854;
                                            }
                                            else
                                            {
                                              HIDWORD(v757) = 0;
                                              v680 = 0;
                                              v685 = 0;
                                            }
LABEL_856:
                                            v765 = (unsigned __int8 *)((unsigned __int64)v808 >> 3);
                                            if ( (unsigned __int64)v808 >> 3 )
                                            {
                                              v691 = HIDWORD(v807);
                                              v692 = v674 + 7;
                                              LODWORD(v675) = HIDWORD(v757);
                                              v693 = (char *)v765;
                                              v694 = HIDWORD(v807) ^ 0xAB69605E;
                                              v695 = WORD2(v807);
                                              LODWORD(Src) = 24670;
                                              v696 = v677 + 2;
                                              v778 = WORD2(v807);
                                              do
                                              {
                                                v697 = v696[1] | ((*v696 | ((*(v696 - 1) | (*(v696 - 2) << 8)) << 8)) << 8);
                                                v698 = v697 ^ v685;
                                                v699 = v696[4] | ((v696[3] | (v696[2] << 8)) << 8);
                                                v700 = v696[5];
                                                v765 = v696 + 8;
                                                v701 = v700 | (v699 << 8);
                                                v702 = v698 ^ v701 ^ v680 ^ v694;
                                                v703 = (__ROR4__(v702, 22) + v695 * __ROR4__(v702 + 1419157410, 27)) ^ v698;
                                                v704 = (WORD1(v807) * __ROR4__(v691 + v703, 9) - __ROR4__(v703, 30)) ^ v702;
                                                v705 = ((_DWORD)Src * (v704 - v695) - (v704 >> 13)) ^ v703;
                                                v706 = (HIWORD(v807) * __ROR4__(WORD1(v807) ^ v705, 26)
                                                      - __ROR4__(v705, 30)) ^ v704;
                                                v707 = (v691 - (v706 ^ 0xAB69605E)) ^ v705;
                                                v708 = (WORD1(v807) * (v695 ^ v707)) ^ __ROR4__(v707, 6) ^ v706;
                                                v709 = (__ROR4__(v708, 30) + (_DWORD)Src * __ROR4__(v691 + v708, 15)) ^ v707;
                                                v710 = (HIWORD(v807) * __ROR4__(v709 + 1419157410, 14)
                                                      - __ROR4__(v709, 24)) ^ v708;
                                                v711 = __ROR4__(v710, 10) ^ (v695 * __ROR4__(v710 ^ 0xAB69605E, 12)) ^ v709;
                                                v712 = (v711 >> 10) ^ (WORD1(v807) * (HIWORD(v807) ^ v711)) ^ v710;
                                                v713 = (HIWORD(v807) * ((_DWORD)Src + __ROR4__(~v712, 5))) ^ v711;
                                                v714 = v712 ^ (v713 - HIWORD(v807)) ^ 0xAB69605E;
                                                v715 = ((v714 >> 2) + v695 * __ROR4__(HIWORD(v807) ^ v714, 30)) ^ v713;
                                                v716 = (__ROR4__(v715, 25) + WORD1(v807) * __ROR4__(v715 - v691, 6)) ^ v714;
                                                v717 = ((_DWORD)Src * (v695 ^ v716) + __ROR4__(v716, 9)) ^ v715;
                                                v718 = (__ROR4__(v717, 25)
                                                      + HIWORD(v807) * __ROR4__(WORD1(v807) ^ v717, 27)) ^ v716;
                                                v719 = v718 ^ v694 ^ v717;
                                                v720 = (v695 * (__ROR4__(v719, 3) - WORD1(v807))) ^ v718;
                                                v721 = ((_DWORD)Src * __ROR4__(v720 - v691, 1) - __ROR4__(v720, 6)) ^ v719;
                                                v722 = (__ROR4__(v721, 18)
                                                      + HIWORD(v807) * __ROR4__(v721 - 1419157410, 29)) ^ v720;
                                                v723 = (v695 * __ROR4__(v722 - 1419157410, 17) - __ROR4__(v722, 14)) ^ v721;
                                                v724 = (v723 >> 3) ^ (WORD1(v807) * (v723 ^ (unsigned int)Src)) ^ v722;
                                                v725 = v724 ^ v691;
                                                v726 = v724;
                                                v680 = v777 ^ v724;
                                                v777 = v701;
                                                v685 = (unsigned int)v675 ^ __ROR4__(v726, 30) ^ ((_DWORD)Src
                                                                                                * __ROR4__(v725, 28)) ^ v723;
                                                v675 = (void *)v697;
                                                *(v692 - 4) = v685;
                                                *v692 = v680;
                                                v692 += 8;
                                                *(v692 - 13) = BYTE1(v685);
                                                *(v692 - 9) = BYTE1(v680);
                                                v696 = v765;
                                                *(v692 - 14) = (unsigned __int16)(v685 >> 8) >> 8;
                                                *(v692 - 10) = (unsigned __int16)(v680 >> 8) >> 8;
                                                *(v692 - 15) = __ROR4__(
                                                                 (((v685 >> 8) | (v685 << 24)) >> 8) | (((v685 >> 8) | (v685 << 24)) << 24),
                                                                 8);
                                                v695 = v778;
                                                *(v692 - 11) = __ROR4__(
                                                                 (((v680 >> 8) | (v680 << 24)) >> 8) | (((v680 >> 8) | (v680 << 24)) << 24),
                                                                 8);
                                                --v693;
                                              }
                                              while ( v693 );
                                              LOBYTE(v675) = v761;
                                              v7 = v755;
                                              v55 = v772;
                                              v58 = v774;
                                              v469 = (unsigned int *)j;
                                              v676 = (DirectUI *)pcchLength;
                                            }
                                            v727 = 0LL;
                                            if ( v808 )
                                            {
                                              do
                                                LOBYTE(v675) = *((_BYTE *)v676 + v727++) ^ (unsigned __int8)v675;
                                              while ( v727 < (unsigned __int64)v808 );
                                            }
                                            j = (size_t)v762;
                                            v728 = v764;
                                            v807 = v760;
                                            if ( (unsigned __int8)v675 != *(_QWORD *)((char *)v808 + Size) )
                                            {
                                              DirectUI::HFree(v676, v675);
                                              v12 = 0LL;
                                              goto LABEL_864;
                                            }
                                            v767 = v676;
                                            v777 = 0;
                                            if ( (unsigned int)v808 >= 4 )
                                            {
                                              v778 = *(_DWORD *)v676;
                                              v729 = RtlULongLongAdd((unsigned __int64)v676, 4LL, (__int64 *)&v767);
                                              v581 = v807;
                                              v730 = v729;
                                              v762 = (LPVOID)j;
                                              v809 = v731;
                                              v764 = v732;
                                              if ( v729 < 0 )
                                                goto LABEL_902;
                                              v730 = RtlUIntAdd(0, 4, (int *)&v777);
                                              v762 = (LPVOID)j;
                                              v809 = v676;
                                              v764 = v728;
                                              if ( v730 < 0 )
                                                goto LABEL_902;
                                              if ( (unsigned int)v808 - v777 < 4 )
                                              {
                                                v762 = (LPVOID)j;
LABEL_901:
                                                v730 = -1073741762;
                                                v764 = v728;
                                                v809 = v676;
                                                goto LABEL_902;
                                              }
                                              v780 = *(_DWORD *)v767;
                                              v730 = RtlULongLongAdd((unsigned __int64)v767, 4LL, (__int64 *)&v767);
                                              v809 = v733;
                                              v762 = (LPVOID)j;
                                              v764 = v734;
                                              if ( v730 < 0 )
                                                goto LABEL_902;
                                              v730 = RtlUIntAdd(v777, 4, (int *)&v777);
                                              v809 = v676;
                                              v762 = (LPVOID)j;
                                              v764 = v728;
                                              if ( v730 < 0 )
                                                goto LABEL_902;
                                              if ( (unsigned int)v808 - v777 < v780 )
                                              {
LABEL_900:
                                                v762 = (LPVOID)j;
                                                goto LABEL_901;
                                              }
                                              v735 = RtlUIntAdd(v777, v780, (int *)&v777);
                                              v581 = v807;
                                              v730 = v735;
                                              v762 = (LPVOID)j;
                                              v809 = v676;
                                              v764 = v728;
                                              if ( v735 < 0 )
                                              {
LABEL_902:
                                                v12 = 0LL;
LABEL_903:
                                                v483 = v730 | 0x10000000;
LABEL_681:
                                                if ( !v581 )
                                                {
LABEL_683:
                                                  if ( v469 )
                                                  {
                                                    v583 = (void *)*((_QWORD *)v469 + 1);
                                                    if ( v583 )
                                                    {
                                                      v584 = GetProcessHeap();
                                                      HeapFree(v584, 0, v583);
                                                      *((_QWORD *)v469 + 1) = 0LL;
                                                    }
                                                    v585 = (void *)*((_QWORD *)v469 + 3);
                                                    if ( v585 )
                                                    {
                                                      v586 = GetProcessHeap();
                                                      HeapFree(v586, 0, v585);
                                                      *((_QWORD *)v469 + 3) = 0LL;
                                                    }
                                                    v587 = (void *)*((_QWORD *)v469 + 5);
                                                    if ( v587 )
                                                    {
                                                      v588 = GetProcessHeap();
                                                      HeapFree(v588, 0, v587);
                                                      *((_QWORD *)v469 + 5) = 0LL;
                                                    }
                                                    v589 = GetProcessHeap();
                                                    HeapFree(v589, 0, v469);
                                                    v12 = 0LL;
                                                  }
                                                  v590 = v762;
                                                  if ( v762 )
                                                  {
                                                    v591 = GetProcessHeap();
                                                    HeapFree(v591, 0, v590);
                                                    v12 = 0LL;
                                                  }
                                                  v592 = v788;
                                                  if ( v788 )
                                                  {
                                                    v593 = GetProcessHeap();
                                                    HeapFree(v593, 0, v592);
                                                    v12 = 0LL;
                                                  }
                                                  v594 = v764;
                                                  if ( v764 )
                                                  {
                                                    v595 = (void *)v764[1];
                                                    if ( v595 )
                                                    {
                                                      v596 = GetProcessHeap();
                                                      HeapFree(v596, 0, v595);
                                                      v594[1] = 0LL;
                                                    }
                                                    v597 = (void *)v594[3];
                                                    if ( v597 )
                                                    {
                                                      v598 = GetProcessHeap();
                                                      HeapFree(v598, 0, v597);
                                                      v594[3] = 0LL;
                                                    }
                                                    v599 = (void *)v594[5];
                                                    if ( v599 )
                                                    {
                                                      v600 = GetProcessHeap();
                                                      HeapFree(v600, 0, v599);
                                                      v594[5] = 0LL;
                                                    }
                                                    v601 = GetProcessHeap();
                                                    HeapFree(v601, 0, v594);
                                                    v12 = 0LL;
                                                  }
                                                  v602 = v809;
                                                  if ( v809 )
                                                  {
                                                    v603 = GetProcessHeap();
                                                    HeapFree(v603, 0, v602);
                                                    v12 = 0LL;
                                                  }
                                                  if ( v483 >= 0 )
                                                  {
                                                    if ( LODWORD(v797[0]) )
                                                    {
                                                      v604 = v797[1];
                                                      if ( v797[1] )
                                                      {
                                                        v776 = (SIZE_T)v797[1];
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v797[1],
                                                                    4LL,
                                                                    (__int64 *)&v776) >= 0 )
                                                        {
                                                          v607 = (_DWORD *)v776;
                                                          if ( *v604 == (_DWORD)v12 )
                                                            v607 = v12;
                                                          if ( *v604 == (_DWORD)v606
                                                            && *v607 >= (int)v12
                                                            && v604
                                                            && v605 > 1 )
                                                          {
                                                            for ( j = (size_t)v604; ; v604 = (_DWORD *)j )
                                                            {
                                                              v608 = RtlULongLongAdd(
                                                                       (unsigned __int64)v604,
                                                                       v606,
                                                                       (__int64 *)&j);
                                                              if ( v609
                                                                || v608 < 0
                                                                || (int)RtlULongLongAdd(
                                                                          j,
                                                                          (unsigned int)*v604,
                                                                          (__int64 *)&j) < 0 )
                                                              {
                                                                break;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_906;
                                                }
LABEL_682:
                                                v582 = GetProcessHeap();
                                                HeapFree(v582, 0, v581);
                                                v12 = 0LL;
                                                goto LABEL_683;
                                              }
                                              pcchLength = v780;
                                              if ( (char *)v676 + (unsigned int)v808 >= (char *)v767 + v780
                                                && (unsigned __int64)(unsigned int)v808
                                                 + (DirectUI *)((char *)v676 - v780)
                                                 - v767 < 8 )
                                              {
                                                v581 = v807;
                                                v730 = 0;
                                                v762 = (LPVOID)j;
                                                Size = 0LL;
                                                v776 = 0LL;
                                                v781 = 0LL;
                                                v774 = 0LL;
                                                LODWORD(v757) = 0;
                                                v809 = v676;
                                                v764 = v728;
                                                if ( v767 )
                                                {
                                                  v765 = (unsigned __int8 *)v767;
                                                  v730 = RtlULongLongAdd(
                                                           (unsigned __int64)v767,
                                                           pcchLength,
                                                           (__int64 *)&v776);
                                                  v809 = v736;
                                                  v764 = v737;
                                                  v762 = (LPVOID)j;
                                                  if ( v730 < 0 )
                                                    goto LABEL_896;
                                                  v809 = v736;
                                                  v738 = v765;
                                                  v764 = v737;
                                                  v739 = v776;
                                                  v762 = (LPVOID)j;
                                                  while ( (unsigned __int64)v738 < v739 )
                                                  {
                                                    v730 = RtlULongLongAdd(
                                                             (unsigned __int64)v738,
                                                             4LL,
                                                             (__int64 *)&v781);
                                                    if ( v730 < 0 )
                                                      goto LABEL_896;
                                                    if ( (unsigned __int64)v781 > v741 )
                                                      goto LABEL_886;
                                                    v743 = *v740;
                                                    HIDWORD(v757) = v742;
                                                    v730 = RtlUIntAdd(4u, v743, (int *)&v757 + 1);
                                                    if ( v730 < 0 )
                                                      goto LABEL_902;
                                                    v730 = RtlULongLongAdd(v744, HIDWORD(v757), (__int64 *)&v774);
                                                    if ( v730 < 0 )
                                                      goto LABEL_896;
                                                    v738 = v774;
                                                    if ( (unsigned __int64)v774 > v739 )
                                                      goto LABEL_886;
                                                    LODWORD(v757) = v757 + 1;
                                                  }
                                                  if ( v738 != (void *)v739 )
                                                  {
LABEL_886:
                                                    v730 = -1073741811;
                                                    goto LABEL_902;
                                                  }
                                                }
                                                if ( !v780 )
                                                {
                                                  v746 = pcchLength;
                                                  v747 = (void *)Size;
                                                  goto LABEL_893;
                                                }
                                                v745 = GetProcessHeap();
                                                v746 = pcchLength;
                                                v747 = HeapAlloc(v745, 8u, pcchLength);
                                                Size = (SIZE_T)v747;
                                                if ( v747 )
                                                {
                                                  v730 = 0;
LABEL_893:
                                                  if ( v767 )
                                                    memcpy_0(v747, v767, v746);
                                                  v797[1] = (LPVOID)Size;
                                                  v797[0] = (LPVOID)__PAIR64__(v780, v757);
                                                  goto LABEL_896;
                                                }
                                                v730 = -1073741801;
LABEL_896:
                                                v12 = 0LL;
                                                if ( v730 >= 0 && v778 != LODWORD(v797[0]) )
                                                  v730 = -1073741762;
                                                goto LABEL_903;
                                              }
                                            }
                                            v581 = v807;
                                            goto LABEL_900;
                                          }
                                        }
                                      }
                                      v12 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v659 = (unsigned int *)v764;
                      goto LABEL_831;
                    }
                    v12 = 0LL;
                  }
                  else
                  {
                    v631 = GetLastError();
                    v12 = 0LL;
                    v483 = v631;
                    if ( v631 > 0 )
                      v483 = (unsigned __int16)v631 | 0x80070000;
                    if ( v483 >= 0 )
                      v483 = -2147467259;
                  }
                  if ( v483 == -805306333 )
                  {
                    v483 = -2147024774;
                    goto LABEL_680;
                  }
                  if ( v483 < 0 )
                    goto LABEL_680;
                  v634 = v757;
                  goto LABEL_771;
                }
                v542 = -1073741801;
              }
              v547 = v760;
              goto LABEL_631;
            }
            v491 = v498 >> (8 * (8 - v494)) << (8 * (8 - v494));
            v490 = (DirectUI *)v776;
          }
          v504 = v486;
          goto LABEL_621;
        }
LABEL_906:
        v779[0] = 0LL;
        v748 = (void *)v779[1];
        if ( v779[1] )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v748);
          v12 = 0LL;
          v779[1] = 0LL;
        }
        v797[0] = 0LL;
        v750 = v797[1];
        if ( v797[1] )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v750);
          v12 = 0LL;
          v797[1] = 0LL;
        }
        if ( v58 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v58);
          v12 = 0LL;
        }
        if ( v55 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v55);
          v12 = 0LL;
        }
        goto LABEL_914;
      }
      v472 = (v784 + 7) & 0xFFFFFFF8;
      if ( v472 < v784 )
        goto LABEL_906;
      v784 = (v784 + 7) & 0xFFFFFFF8;
      v473 = v472;
      v474 = GetProcessHeap();
      v475 = HeapAlloc(v474, 8u, v473);
      v12 = 0LL;
      pcchLength = (size_t)v475;
      if ( v475 )
      {
        *v475 = v779[0];
        v781 = v475;
        v476 = RtlULongLongAdd((unsigned __int64)v475, 4LL, (__int64 *)&v781);
        v776 = v478;
        v470 = v476;
        if ( v476 >= 0 )
        {
          v479 = v781;
          *(_DWORD *)v781 = HIDWORD(v779[0]);
          v480 = RtlULongLongAdd((unsigned __int64)v479, v477, (__int64 *)&v781);
          v776 = v481;
          v470 = v480;
          if ( v480 >= 0 )
          {
            *(_QWORD *)(v784 + v481 - 8) = v765;
            memcpy_0(v781, (const void *)v779[1], HIDWORD(v779[0]));
            v12 = 0LL;
            v471 = v784;
            v760 = (LPVOID)pcchLength;
            HIDWORD(v757) = v784;
LABEL_598:
            v772 = v55;
            v774 = v58;
            goto LABEL_599;
          }
        }
        v482 = GetProcessHeap();
        HeapFree(v482, 0, (LPVOID)v776);
        v12 = 0LL;
      }
      else
      {
        v470 = -1073741801;
      }
      v471 = (unsigned int)v469;
      goto LABEL_598;
    }
    v459 = (int *)v779[1];
    v776 = v779[1];
    for ( m = 0; m < v457; m = v464 + 1 )
    {
      v461 = *v459;
      LODWORD(v757) = 0;
      if ( (int)RtlUIntAdd(4u, v461, (int *)&v757) < 0 )
        goto LABEL_905;
      v463 = RtlULongLongAdd(v462, (unsigned int)v757, (__int64 *)&v776);
      v12 = 0LL;
      if ( v463 < 0 )
        goto LABEL_906;
      v459 = (int *)v776;
    }
    if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&v771) >= 0
      && (unsigned __int64)(v12 + 12) <= v779[1] + HIDWORD(v779[0]) )
    {
      v465 = v771;
      v466 = v765;
      *(_DWORD *)v12 = 8;
      *v465 = v466;
      ++LODWORD(v779[0]);
      LODWORD(v12) = 0;
      goto LABEL_586;
    }
LABEL_905:
    v12 = 0LL;
    goto LABEL_906;
  }
LABEL_914:
  v4 = v791;
  v5 = v810;
  v798 = (int *)v801;
  v788 = v12;
LABEL_916:
  v2 = v802;
  v3 = v790;
LABEL_917:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v788);
  if ( v7 >= 0 )
  {
    if ( v4 == 4 )
    {
      v5 = *v798;
      goto LABEL_929;
    }
    goto LABEL_925;
  }
  if ( v7 != -805306316 )
  {
    if ( v7 == -805306139 || v7 == -1073425151 )
    {
      v782 = -1073418201;
      goto LABEL_929;
    }
    if ( v7 == -805306306 )
    {
      v782 = -1073418200;
      goto LABEL_929;
    }
    v782 = v7;
    if ( v7 != -2147024774 )
      goto LABEL_929;
LABEL_925:
    v782 = -1073418210;
    goto LABEL_929;
  }
  v782 = -1073418222;
LABEL_929:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v798);
  v4 = v782;
  if ( v782 >= 0 && v5 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_932:
  *v2 = v3;
  return v4;
}
