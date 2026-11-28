/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD370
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
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  unsigned int v2; // r14d
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  void *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  int v12; // r11d
  int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // esi
  HANDLE v22; // rax
  _DWORD *v23; // rax
  size_t v24; // rdx
  unsigned int v25; // r8d
  unsigned int v26; // r11d
  unsigned int v27; // r9d
  unsigned int *v28; // r9
  unsigned int i; // r10d
  unsigned int v30; // r11d
  __int64 v31; // rcx
  _DWORD *v32; // r8
  unsigned int j; // ecx
  unsigned int v34; // eax
  unsigned int v35; // r11d
  unsigned int v36; // esi
  unsigned int k; // r8d
  unsigned int v38; // eax
  SIZE_T v39; // rax
  unsigned int v40; // r11d
  __int64 v41; // r8
  unsigned int v42; // r8d
  _DWORD *v43; // rdx
  unsigned int m; // r9d
  unsigned int v45; // eax
  __int64 v46; // rcx
  _DWORD *v47; // rdx
  unsigned int n; // ecx
  unsigned int v49; // eax
  unsigned int v50; // r11d
  int v51; // r8d
  _DWORD *v52; // rdx
  unsigned int ii; // r8d
  unsigned int v54; // eax
  unsigned int v55; // r8d
  unsigned int v56; // edx
  __int64 v57; // r15
  HANDLE v58; // rax
  unsigned __int8 *v59; // rsi
  _DWORD *v60; // rcx
  HANDLE v61; // rax
  HANDLE v62; // rax
  unsigned __int8 v63; // al
  unsigned __int64 v64; // rcx
  int v65; // r9d
  unsigned __int8 *v66; // r8
  size_t v67; // rcx
  unsigned int v68; // r15d
  int v69; // r10d
  int v70; // r11d
  char v71; // r9
  int v72; // edx
  int v73; // ecx
  int v74; // edx
  _BYTE *v75; // r14
  unsigned int v76; // r9d
  unsigned int v77; // edi
  unsigned int v78; // ebx
  char v79; // cl
  int v80; // edi
  _BYTE *v81; // r13
  int v82; // r14d
  unsigned __int8 *v83; // rdx
  int v84; // r12d
  char *v85; // rax
  int v86; // r11d
  int v87; // r10d
  int v88; // r9d
  int v89; // r15d
  int v90; // edx
  int v91; // r15d
  int v92; // r9d
  int v93; // r15d
  int v94; // r9d
  unsigned int v95; // r15d
  int v96; // r9d
  int v97; // r15d
  int v98; // r9d
  int v99; // r15d
  int v100; // r9d
  int v101; // r15d
  unsigned int v102; // r9d
  unsigned int v103; // r15d
  int v104; // r9d
  int v105; // r15d
  int v106; // r9d
  int v107; // r15d
  int v108; // r9d
  int v109; // r15d
  int v110; // r9d
  int v111; // r15d
  unsigned int v112; // r9d
  int v113; // r15d
  int v114; // r9d
  unsigned int v115; // r9d
  unsigned int v116; // r8d
  HANDLE v117; // rax
  LPVOID v118; // rcx
  void *v119; // rax
  signed int v120; // r15d
  _QWORD *v121; // r15
  HANDLE v122; // rax
  void *v123; // rax
  HANDLE v124; // rax
  _OWORD *v125; // rax
  LPVOID v126; // rax
  HANDLE v127; // rax
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  void *v131; // rax
  HANDLE v132; // rax
  LPVOID v133; // rax
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  HANDLE v137; // rax
  const void **v138; // rcx
  HANDLE v139; // rax
  LPVOID v140; // rax
  LPVOID v141; // rdx
  const void **v142; // r15
  unsigned int v143; // eax
  unsigned int v144; // r8d
  unsigned int v145; // edx
  unsigned int v146; // eax
  HANDLE v147; // rax
  _DWORD *v148; // rax
  _DWORD *v149; // rdx
  unsigned int *v150; // rcx
  _DWORD *v151; // rdx
  _DWORD *v152; // rcx
  unsigned int *v153; // rdx
  void *v154; // rdx
  const void **v155; // rcx
  HANDLE v156; // rax
  HANDLE v157; // rax
  LPVOID *v158; // rsi
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  void *v163; // rsi
  HANDLE v164; // rax
  HANDLE v165; // rax
  LPVOID v166; // rsi
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  DirectUI *v171; // rsi
  HANDLE v172; // rax
  unsigned int *v173; // rax
  int i1; // r10d
  __int64 v175; // r9
  unsigned int *v176; // r8
  void *v177; // rcx
  _DWORD *v178; // rax
  unsigned int v179; // r10d
  _DWORD *v180; // r8
  unsigned int v181; // r8d
  unsigned int v182; // r15d
  HANDLE v183; // rax
  LPVOID v184; // rax
  size_t v185; // r11
  unsigned int v186; // esi
  signed int v187; // eax
  unsigned int v188; // r8d
  FARPROC v189; // rax
  int v190; // eax
  void *v191; // r11
  void *v192; // r9
  void *v193; // rax
  DirectUI *v194; // r10
  SIZE_T v195; // r15
  unsigned int v196; // r15d
  SIZE_T v197; // r9
  size_t v198; // r10
  unsigned int v199; // r11d
  unsigned int *v200; // r15
  unsigned int v201; // r9d
  void *v202; // rax
  unsigned int v203; // r15d
  void *v204; // rax
  HANDLE v205; // rax
  void *v206; // rax
  LPVOID *v207; // rcx
  signed int v208; // r15d
  void *v209; // rax
  void *v210; // r8
  const void *v211; // rsi
  HANDLE v212; // rax
  size_t v213; // r12
  void *v214; // rcx
  LPVOID v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // rdx
  HANDLE v221; // rax
  void *v222; // rcx
  unsigned __int64 v223; // rax
  unsigned int v224; // r15d
  HANDLE v225; // rax
  void *v226; // rcx
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // r15
  HANDLE v232; // rax
  DirectUI *v233; // r9
  unsigned __int8 v234; // al
  unsigned __int8 *v235; // r10
  SIZE_T v236; // rdx
  int v237; // edi
  int v238; // r9d
  char v239; // r14
  int v240; // ecx
  void *v241; // rdx
  void *v242; // r8
  int v243; // r11d
  int v244; // r11d
  unsigned int v245; // r11d
  unsigned int v246; // ecx
  int v247; // r14d
  unsigned int v248; // edx
  bool v249; // cc
  int v250; // r8d
  SIZE_T v251; // r11
  _BYTE *v252; // r12
  int v253; // esi
  SIZE_T v254; // r15
  unsigned int v255; // ebx
  unsigned int v256; // r13d
  int v257; // r14d
  unsigned __int8 *v258; // rdx
  int v259; // r9d
  unsigned int v260; // eax
  int v261; // r11d
  int v262; // ebx
  int v263; // r10d
  int v264; // ecx
  int v265; // r10d
  int v266; // eax
  int v267; // ebx
  unsigned int v268; // eax
  int v269; // ebx
  int v270; // eax
  unsigned int v271; // ebx
  int v272; // eax
  int v273; // ebx
  int v274; // eax
  unsigned int v275; // ebx
  int v276; // eax
  int v277; // ebx
  unsigned int v278; // eax
  int v279; // ebx
  int v280; // eax
  int v281; // ebx
  int v282; // eax
  int v283; // ebx
  int v284; // eax
  int v285; // ebx
  int v286; // eax
  unsigned int v287; // ebx
  int v288; // eax
  int v289; // edx
  int v290; // ecx
  SIZE_T i2; // rcx
  void *v292; // r8
  void *v293; // rdx
  void *v294; // rcx
  int v295; // r15d
  void *v296; // rax
  void *v297; // rax
  __int64 v298; // r15
  char *v299; // r10
  void *v300; // rax
  size_t v301; // rax
  _DWORD *v302; // r11
  HANDLE v303; // rax
  int v304; // r9d
  int *v305; // r15
  LPVOID v306; // rcx
  int v307; // r10d
  unsigned int v308; // r11d
  int v309; // r10d
  int v310; // r10d
  LPVOID *v311; // rax
  LPVOID v312; // rcx
  unsigned int v313; // r10d
  unsigned int v314; // r11d
  int v315; // r10d
  int v316; // r10d
  LPVOID v317; // rcx
  unsigned int v318; // r10d
  unsigned int v319; // r11d
  int v320; // r10d
  LPVOID v321; // rcx
  unsigned int v322; // r10d
  unsigned int v323; // r11d
  int v324; // r10d
  int v325; // r10d
  int *v326; // rax
  int v327; // esi
  LPVOID v328; // rcx
  unsigned int v329; // r10d
  unsigned int v330; // r11d
  int v331; // r10d
  int v332; // r9d
  int v333; // r10d
  int *v334; // rax
  void *v335; // rsi
  HANDLE v336; // rax
  void *v337; // rsi
  HANDLE v338; // rax
  HANDLE v339; // rax
  HANDLE v340; // rax
  void *v341; // r15
  HANDLE v342; // rax
  DirectUI *v343; // r12
  HANDLE v344; // rax
  _QWORD *v345; // rax
  int v346; // eax
  unsigned int v347; // r11d
  int v348; // eax
  int v349; // r9d
  unsigned int v350; // r11d
  int v351; // r10d
  int v352; // eax
  unsigned int v353; // r11d
  int v354; // r10d
  int v355; // eax
  int v356; // r10d
  unsigned int v357; // esi
  HANDLE v358; // rax
  LPVOID v359; // rax
  unsigned int v360; // esi
  unsigned int *v361; // r9
  unsigned int v362; // r11d
  _DWORD *v363; // rax
  unsigned int v364; // r9d
  void *v365; // rsi
  HANDLE v366; // rax
  void *v367; // rsi
  HANDLE v368; // rax
  HANDLE v369; // rax
  HANDLE v370; // rax
  HLOCAL v371; // rax
  unsigned int v372; // ebx
  unsigned int v373; // edi
  int v374; // ebx
  unsigned int v375; // r11d
  int *v376; // r10
  unsigned int v377; // r11d
  int v378; // edx
  unsigned __int64 v379; // r10
  int v380; // r11d
  _DWORD *v381; // r10
  unsigned int v382; // r9d
  unsigned int v383; // r11d
  int *v384; // r10
  unsigned int v385; // r11d
  int v386; // edx
  unsigned __int64 v387; // r10
  int v388; // r11d
  unsigned int *v389; // r10
  unsigned int v390; // r9d
  unsigned int v391; // r11d
  int *v392; // r10
  unsigned int v393; // r11d
  int v394; // edx
  unsigned __int64 v395; // r10
  int v396; // r11d
  _DWORD *v397; // r10
  _QWORD *v398; // rax
  LPVOID v399; // rcx
  unsigned int v400; // ecx
  unsigned int v401; // r9d
  int *v402; // r13
  int v403; // esi
  unsigned int v404; // r9d
  unsigned int v405; // ecx
  unsigned int v406; // esi
  HANDLE v407; // rax
  _DWORD *v408; // rax
  int v409; // eax
  unsigned int v410; // r10d
  SIZE_T v411; // rcx
  size_t v412; // rcx
  int v413; // eax
  SIZE_T v414; // r9
  HANDLE v415; // rax
  int v416; // esi
  unsigned __int8 *v417; // rsi
  unsigned __int8 v418; // al
  unsigned __int64 v419; // rcx
  int v420; // r9d
  unsigned __int8 *v421; // r10
  int v422; // r8d
  int v423; // r11d
  int v424; // r9d
  char v425; // r8
  int v426; // edx
  int v427; // ecx
  int v428; // edi
  unsigned int v429; // r8d
  unsigned int v430; // r9d
  unsigned int v431; // ebx
  unsigned int v432; // r13d
  int v433; // edx
  _BYTE *v434; // r14
  char v435; // cl
  unsigned int v436; // esi
  unsigned __int8 *v437; // r15
  int v438; // edi
  _BYTE *v439; // r12
  char *v440; // r13
  int v441; // eax
  int v442; // r11d
  int v443; // r10d
  int v444; // ecx
  int v445; // r11d
  int v446; // r10d
  int v447; // r9d
  int v448; // esi
  int v449; // edx
  int v450; // esi
  int v451; // r9d
  int v452; // esi
  int v453; // r9d
  unsigned int v454; // esi
  int v455; // r9d
  int v456; // esi
  int v457; // r9d
  int v458; // esi
  int v459; // r9d
  int v460; // esi
  unsigned int v461; // r9d
  unsigned int v462; // esi
  int v463; // r9d
  int v464; // esi
  int v465; // r9d
  int v466; // esi
  int v467; // r9d
  int v468; // esi
  int v469; // r9d
  int v470; // esi
  unsigned int v471; // r9d
  int v472; // esi
  int v473; // r9d
  int v474; // r9d
  unsigned int v475; // r9d
  unsigned int v476; // ecx
  HANDLE v477; // rax
  LPVOID v478; // rcx
  void *v479; // rax
  signed int v480; // esi
  _QWORD *v481; // rsi
  HANDLE v482; // rax
  void *v483; // rax
  HANDLE v484; // rax
  LPVOID v485; // rax
  LPVOID v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  int *v491; // rax
  HANDLE v492; // rax
  LPVOID v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  LPVOID v498; // r9
  _OWORD *v499; // rcx
  HANDLE v500; // rax
  LPVOID v501; // rax
  int *v502; // rdx
  int v503; // edx
  int v504; // esi
  int v505; // r11d
  int v506; // r11d
  unsigned int v507; // esi
  HANDLE v508; // rax
  _DWORD *v509; // rax
  int v510; // eax
  void *v511; // rcx
  LPVOID v512; // rcx
  int v513; // eax
  void *v514; // r9
  LPVOID v515; // rcx
  int v516; // eax
  void *v517; // r9
  HANDLE v518; // rax
  int v519; // eax
  DirectUI *v520; // r9
  void *v521; // r10
  unsigned int v522; // ecx
  void *v523; // rax
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  HANDLE v528; // rax
  DirectUI *v529; // r13
  HANDLE v530; // rax
  void *v531; // r13
  HANDLE v532; // rax
  void *v533; // r13
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  HANDLE v537; // rax
  void *v538; // r13
  HANDLE v539; // rax
  _DWORD *v540; // rsi
  unsigned int v541; // r9d
  __int64 v542; // r11
  int *v543; // rax
  int v544; // eax
  int v545; // r9d
  DirectUI *v546; // r9
  void *v547; // r10
  void *v548; // rsi
  _DWORD *v549; // rcx
  int v550; // r10d
  int v551; // r10d
  DirectUI *v552; // r9
  _DWORD *v553; // rcx
  unsigned int v554; // r10d
  int v555; // r10d
  DirectUI *v556; // r9
  int v557; // ecx
  int v558; // r10d
  DirectUI *v559; // r9
  unsigned int v560; // esi
  HANDLE v561; // rax
  LPVOID v562; // rax
  SIZE_T v563; // r11
  signed int v564; // eax
  FARPROC v565; // rax
  int v566; // eax
  unsigned int v567; // r9d
  signed int v568; // esi
  int v569; // r9d
  SIZE_T v570; // r10
  int v571; // r10d
  int v572; // r9d
  int v573; // r9d
  SIZE_T v574; // r11
  int v575; // r11d
  int v576; // r9d
  int v577; // r9d
  unsigned int v578; // r10d
  int v579; // r9d
  int v580; // r10d
  int v581; // r11d
  HANDLE v582; // rax
  _DWORD *v583; // rax
  _DWORD *v584; // rcx
  HANDLE v585; // rax
  void *v586; // rcx
  HANDLE v587; // rax
  void *v588; // rcx
  unsigned __int64 v589; // rax
  unsigned int v590; // esi
  HANDLE v591; // rax
  void *v592; // rcx
  LPVOID v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  HANDLE v597; // rax
  LPVOID *v598; // rax
  LPVOID *v599; // r9
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  char v604; // si
  char *v605; // rax
  unsigned __int64 v606; // rdx
  DirectUI *v607; // r9
  unsigned __int8 *v608; // r10
  int v609; // r11d
  unsigned int v610; // ecx
  char v611; // r14
  unsigned int v612; // r9d
  void *v613; // rax
  void *v614; // r8
  int v615; // esi
  int v616; // ecx
  signed int v617; // esi
  int v618; // edi
  unsigned int v619; // esi
  void *v620; // rbx
  unsigned int v621; // r10d
  unsigned int v622; // r14d
  unsigned int v623; // ecx
  int v624; // r12d
  _BYTE *v625; // r15
  unsigned int v626; // ebx
  int v627; // r14d
  char *v628; // r13
  int v629; // r9d
  unsigned __int8 *v630; // rcx
  unsigned int v631; // r11d
  int v632; // esi
  int v633; // r10d
  int v634; // eax
  int v635; // r10d
  unsigned int v636; // r8d
  int v637; // esi
  unsigned int v638; // r8d
  int v639; // esi
  int v640; // r8d
  unsigned int v641; // esi
  int v642; // r8d
  int v643; // esi
  int v644; // r8d
  unsigned int v645; // esi
  int v646; // r8d
  int v647; // esi
  unsigned int v648; // ebx
  int v649; // esi
  int v650; // ebx
  int v651; // esi
  int v652; // ebx
  unsigned int v653; // r8d
  int v654; // ebx
  int v655; // r8d
  int v656; // ebx
  unsigned int v657; // r8d
  int v658; // ebx
  int v659; // eax
  int v660; // esi
  size_t nn; // rax
  void *v662; // r10
  DirectUI *v663; // rcx
  int v664; // esi
  void *v665; // r9
  void *v666; // r10
  void *v667; // r9
  void *v668; // r10
  void *v669; // r9
  void *v670; // r10
  unsigned __int64 v671; // r9
  __int64 v672; // r11
  SIZE_T v673; // r10
  int *v674; // r9
  size_t v675; // r10
  unsigned int v676; // r11d
  int v677; // edx
  unsigned __int64 v678; // r9
  unsigned int v679; // ecx
  HANDLE v680; // rax
  void *v681; // r9
  DirectUI *v682; // r12
  HANDLE v683; // rax
  _OWORD *v684; // r13
  HANDLE v685; // rax
  DirectUI *v686; // rax
  int v687; // eax
  int v688; // eax
  unsigned int v689; // r10d
  int v690; // eax
  int v691; // r9d
  unsigned int v692; // r10d
  int v693; // eax
  unsigned int v694; // r10d
  int v695; // eax
  size_t v696; // rdx
  int v697; // eax
  unsigned int v698; // r10d
  int v699; // eax
  unsigned int v700; // r10d
  int v701; // eax
  unsigned int v702; // esi
  HANDLE v703; // rax
  LPVOID v704; // rax
  __int64 v705; // rsi
  unsigned int v706; // r11d
  _DWORD *v707; // r9
  _DWORD *v708; // rax
  int v709; // r10d
  void *v710; // rsi
  HANDLE v711; // rax
  void *v712; // rsi
  HANDLE v713; // rax
  HANDLE v714; // rax
  HANDLE v715; // rax
  void *v716; // r12
  HANDLE v717; // rax
  DirectUI *v718; // r13
  int v719; // eax
  unsigned int v720; // r11d
  int *v721; // r9
  unsigned int v722; // esi
  int v723; // edx
  unsigned __int64 v724; // r9
  unsigned int *v725; // r9
  unsigned int v726; // r10d
  int v727; // eax
  unsigned int v728; // r11d
  int *v729; // r9
  unsigned int v730; // esi
  int v731; // edx
  unsigned __int64 v732; // r9
  unsigned int *v733; // r9
  unsigned int v734; // r10d
  int v735; // eax
  size_t v736; // rdx
  int v737; // r11d
  int *v738; // r9
  unsigned int v739; // r10d
  int v740; // edx
  unsigned __int64 v741; // r9
  int v742; // r10d
  _DWORD *v743; // r9
  _QWORD *v744; // rax
  SIZE_T v745; // rcx
  unsigned int v746; // r11d
  int v747; // eax
  int *v748; // r9
  unsigned int v749; // esi
  int v750; // edx
  __int64 v751; // rcx
  unsigned __int64 v752; // r9
  _DWORD *v753; // r9
  __int64 v754; // r10
  void *v755; // rcx
  int v756; // eax
  unsigned int v757; // r11d
  int *v758; // r9
  unsigned int v759; // r10d
  int v760; // edx
  unsigned __int64 v761; // r9
  int v762; // r10d
  _DWORD *v763; // r9
  _DWORD *v764; // rax
  int v765; // ecx
  int *v766; // r9
  unsigned int v767; // r10d
  int v768; // edx
  unsigned __int64 v769; // r9
  int v770; // r10d
  _DWORD *v771; // r9
  _DWORD *v772; // rax
  int v773; // r10d
  unsigned int v774; // ecx
  unsigned int v775; // r9d
  int v776; // r10d
  int *v777; // rsi
  unsigned int v778; // r9d
  int v779; // r15d
  unsigned int v780; // ecx
  unsigned int v781; // esi
  HANDLE v782; // rax
  DirectUI *v783; // rax
  DirectUI *v784; // rsi
  unsigned int v785; // r9d
  size_t v786; // rcx
  HANDLE v787; // rax
  DirectUI *v788; // r15
  unsigned __int8 v789; // al
  unsigned __int64 v790; // rcx
  SIZE_T v791; // rcx
  int v792; // r9d
  DirectUI *v793; // r10
  unsigned int v794; // r8d
  int v795; // r11d
  int v796; // r9d
  char v797; // r14
  unsigned int v798; // eax
  int v799; // edx
  int v800; // r8d
  int v801; // ecx
  int v802; // edi
  unsigned int v803; // r9d
  unsigned int v804; // ebx
  unsigned int v805; // esi
  _BYTE *v806; // r14
  char v807; // cl
  SIZE_T v808; // r15
  unsigned __int64 v809; // rdx
  _BYTE *v810; // r13
  int v811; // edi
  unsigned __int8 *v812; // r12
  int v813; // esi
  int v814; // r14d
  unsigned __int64 v815; // rax
  int v816; // r11d
  int v817; // r10d
  int v818; // ecx
  int v819; // r11d
  int v820; // r10d
  int v821; // r9d
  int v822; // r8d
  int v823; // r9d
  int v824; // r8d
  int v825; // r9d
  unsigned int v826; // r8d
  int v827; // r9d
  int v828; // r8d
  int v829; // r9d
  int v830; // r8d
  int v831; // r9d
  int v832; // r8d
  unsigned int v833; // r9d
  unsigned int v834; // r8d
  int v835; // r9d
  int v836; // r8d
  int v837; // r9d
  int v838; // r8d
  int v839; // r9d
  int v840; // r8d
  int v841; // r9d
  int v842; // r8d
  unsigned int v843; // r9d
  int v844; // r8d
  int v845; // r9d
  int v846; // edx
  unsigned int v847; // r9d
  unsigned int v848; // ecx
  unsigned int v849; // edx
  unsigned int v850; // ecx
  HANDLE v851; // rax
  LPVOID v852; // rcx
  void *v853; // rax
  signed int v854; // r15d
  _QWORD *v855; // r15
  HANDLE v856; // rax
  void *v857; // rax
  HANDLE v858; // rax
  LPVOID v859; // rax
  _QWORD *v860; // rax
  HANDLE v861; // rax
  HANDLE v862; // rax
  HANDLE v863; // rax
  HANDLE v864; // rax
  int *v865; // rax
  HANDLE v866; // rax
  _QWORD *v867; // rax
  HANDLE v868; // rax
  HANDLE v869; // rax
  HANDLE v870; // rax
  HANDLE v871; // rax
  DirectUI *v872; // rax
  _OWORD *v873; // rcx
  HANDLE v874; // rax
  LPVOID v875; // rax
  int *v876; // rdx
  int v877; // edx
  int v878; // r11d
  int v879; // r15d
  int v880; // r11d
  unsigned int v881; // esi
  HANDLE v882; // rax
  _DWORD *v883; // rax
  unsigned int *v884; // rsi
  int v885; // eax
  void *v886; // rcx
  LPVOID v887; // rcx
  int v888; // eax
  void *v889; // r9
  LPVOID v890; // rcx
  int v891; // eax
  void *v892; // r9
  HANDLE v893; // rax
  int v894; // eax
  void *v895; // r9
  DirectUI *v896; // r10
  unsigned int v897; // ecx
  int v898; // r15d
  void *v899; // r9
  DirectUI *v900; // r10
  DirectUI *v901; // r15
  unsigned int *v902; // rcx
  int v903; // r10d
  unsigned int v904; // esi
  int v905; // r10d
  void *v906; // r9
  unsigned int *v907; // rcx
  unsigned int v908; // r10d
  unsigned int v909; // esi
  int v910; // r10d
  void *v911; // r9
  void *v912; // r9
  unsigned int v913; // r11d
  int v914; // r10d
  unsigned int v915; // esi
  HANDLE v916; // rax
  LPVOID v917; // rax
  void *v918; // r10
  signed int v919; // eax
  FARPROC v920; // rax
  int v921; // eax
  unsigned int v922; // r11d
  SIZE_T v923; // rsi
  int v924; // r9d
  signed int v925; // r15d
  int v926; // r11d
  __int64 v927; // r9
  int v928; // r11d
  int v929; // r9d
  size_t v930; // r10
  int v931; // r11d
  int v932; // r10d
  unsigned int v933; // r9d
  int v934; // r11d
  unsigned int v935; // r9d
  int v936; // r11d
  int v937; // r9d
  int v938; // r10d
  int v939; // r11d
  HANDLE v940; // rax
  _DWORD *v941; // rax
  _DWORD *v942; // rcx
  const void *v943; // rsi
  HANDLE v944; // rax
  void *v945; // rcx
  _QWORD *v946; // rax
  HANDLE v947; // rax
  HANDLE v948; // rax
  HANDLE v949; // rax
  HANDLE v950; // rax
  SIZE_T *v951; // rax
  SIZE_T *v952; // r9
  HANDLE v953; // rax
  void *v954; // rcx
  SIZE_T v955; // rax
  unsigned int v956; // r15d
  HANDLE v957; // rax
  void *v958; // rcx
  HANDLE v959; // rax
  HANDLE v960; // rax
  HANDLE v961; // rax
  HANDLE v962; // rax
  char v963; // r15
  SIZE_T v964; // rax
  unsigned __int64 v965; // rdx
  DirectUI *v966; // r9
  unsigned __int8 *v967; // r10
  int v968; // r11d
  unsigned int v969; // ecx
  char v970; // r14
  unsigned int v971; // r9d
  DirectUI *v972; // rax
  void *v973; // r8
  int v974; // r15d
  int v975; // ecx
  signed int v976; // r15d
  int v977; // edi
  unsigned int v978; // r15d
  void *v979; // rbx
  unsigned int v980; // r10d
  unsigned int v981; // r14d
  unsigned int v982; // ecx
  int v983; // r13d
  _BYTE *v984; // r12
  unsigned int v985; // ebx
  int v986; // r14d
  size_t v987; // rsi
  int v988; // r9d
  unsigned __int8 *v989; // rcx
  unsigned int v990; // r11d
  int v991; // r15d
  int v992; // r10d
  int v993; // eax
  int v994; // r10d
  unsigned int v995; // r8d
  int v996; // r15d
  unsigned int v997; // r8d
  int v998; // r15d
  int v999; // r8d
  unsigned int v1000; // r15d
  int v1001; // r8d
  int v1002; // r15d
  int v1003; // r8d
  unsigned int v1004; // r15d
  int v1005; // r8d
  int v1006; // r15d
  unsigned int v1007; // ebx
  int v1008; // r15d
  int v1009; // ebx
  int v1010; // r15d
  int v1011; // ebx
  unsigned int v1012; // r8d
  int v1013; // ebx
  int v1014; // r8d
  int v1015; // ebx
  unsigned int v1016; // r8d
  unsigned int v1017; // ebx
  int v1018; // eax
  int v1019; // r15d
  size_t mm; // rax
  void *v1021; // r10
  void *v1022; // r9
  void *v1023; // r10
  void *v1024; // r9
  void *v1025; // r10
  unsigned int *v1026; // r11
  unsigned int *v1027; // r11
  void *v1028; // r9
  void *v1029; // r10
  size_t v1030; // r9
  __int64 v1031; // r11
  SIZE_T v1032; // r10
  int *v1033; // r9
  size_t v1034; // r10
  unsigned int v1035; // r11d
  int v1036; // edx
  unsigned __int64 v1037; // r9
  unsigned int v1038; // ecx
  HANDLE v1039; // rax
  void *v1040; // r9
  HANDLE v1041; // rax
  HANDLE v1042; // rax
  HANDLE v1043; // rax
  HANDLE v1044; // rax
  HANDLE v1045; // rax
  void *v1046; // rsi
  HANDLE v1047; // rax
  void *v1048; // rsi
  HANDLE v1049; // rax
  _QWORD *v1050; // rsi
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  HANDLE v1054; // rax
  void *v1055; // rsi
  HANDLE v1056; // rax
  int v1057; // r9d
  __int64 v1058; // r10
  int *v1059; // r15
  LPVOID v1060; // rcx
  int v1061; // r9d
  __int64 v1062; // r11
  unsigned int v1063; // r10d
  int v1064; // r9d
  int v1065; // r9d
  __int64 v1066; // r11
  SIZE_T *v1067; // rax
  LPVOID v1068; // rcx
  unsigned int v1069; // r9d
  unsigned int v1070; // r10d
  int v1071; // r9d
  int v1072; // r9d
  int v1073; // r10d
  __int64 v1074; // r11
  _DWORD *v1075; // rax
  LPVOID v1076; // rcx
  unsigned int v1077; // r9d
  unsigned int v1078; // r10d
  int v1079; // r9d
  __int64 v1080; // r10
  int v1081; // r11d
  LPVOID v1082; // rax
  LPVOID v1083; // rcx
  unsigned int v1084; // r9d
  unsigned int v1085; // r10d
  int v1086; // r9d
  int v1087; // r9d
  int v1088; // r10d
  _DWORD *v1089; // rax
  LPVOID v1090; // rcx
  unsigned int v1091; // r10d
  unsigned int v1092; // r9d
  int v1093; // r10d
  int v1094; // eax
  DirectUI *v1095; // r9
  int v1096; // r10d
  size_t v1097; // r11
  int *v1098; // rax
  HANDLE v1099; // rax
  _QWORD *v1100; // rax
  int v1101; // eax
  unsigned int v1102; // r11d
  int v1103; // eax
  int v1104; // r9d
  unsigned int v1105; // r11d
  int v1106; // r10d
  int v1107; // eax
  unsigned int v1108; // r11d
  int v1109; // r10d
  int v1110; // eax
  int v1111; // r10d
  unsigned int v1112; // esi
  HANDLE v1113; // rax
  LPVOID v1114; // rax
  unsigned int v1115; // esi
  int v1116; // r9d
  unsigned int *v1117; // r10
  unsigned int v1118; // r11d
  unsigned int *v1119; // rax
  unsigned int v1120; // r10d
  void *v1121; // rsi
  HANDLE v1122; // rax
  void *v1123; // rbx
  HANDLE v1124; // rax
  HANDLE v1125; // rax
  HANDLE v1126; // rax
  unsigned int v1127; // r11d
  int *v1128; // r11
  unsigned int v1129; // eax
  int v1130; // edx
  unsigned __int64 v1131; // r11
  unsigned int v1132; // r9d
  unsigned int *v1133; // r11
  unsigned int v1134; // r9d
  unsigned int v1135; // r11d
  int *v1136; // r10
  unsigned int v1137; // r11d
  int v1138; // edx
  unsigned __int64 v1139; // r10
  int v1140; // r11d
  unsigned int *v1141; // r10
  unsigned int v1142; // r9d
  unsigned int v1143; // r11d
  int *v1144; // r10
  unsigned int v1145; // r11d
  int v1146; // edx
  unsigned __int64 v1147; // r10
  int v1148; // r11d
  _DWORD *v1149; // r10
  _QWORD *v1150; // rax
  SIZE_T v1151; // rcx
  unsigned int v1152; // ecx
  unsigned int v1153; // r9d
  int v1154; // esi
  unsigned int v1155; // r9d
  unsigned int v1156; // ecx
  unsigned int v1157; // esi
  HANDLE v1158; // rax
  _DWORD *v1159; // rax
  int v1160; // eax
  unsigned int v1161; // r10d
  SIZE_T v1162; // rcx
  size_t v1163; // rcx
  int v1164; // eax
  SIZE_T v1165; // r9
  HANDLE v1166; // rax
  int v1167; // esi
  unsigned __int8 *v1168; // rsi
  unsigned __int8 v1169; // al
  unsigned __int64 v1170; // rcx
  size_t v1171; // rcx
  int v1172; // r9d
  unsigned __int8 *v1173; // r10
  unsigned int v1174; // r8d
  unsigned int v1175; // r11d
  int v1176; // r9d
  char v1177; // r8
  int v1178; // edx
  int v1179; // ecx
  _BYTE *v1180; // rax
  int v1181; // edi
  unsigned int v1182; // r9d
  unsigned int v1183; // ebx
  int v1184; // edx
  unsigned int v1185; // r14d
  char v1186; // cl
  SIZE_T v1187; // rsi
  _BYTE *v1188; // r15
  int v1189; // edi
  unsigned __int8 *v1190; // rdx
  int v1191; // r14d
  int v1192; // r12d
  unsigned int v1193; // esi
  SIZE_T v1194; // rax
  int v1195; // r11d
  int v1196; // r10d
  int v1197; // r9d
  int v1198; // r8d
  int v1199; // r9d
  int v1200; // r8d
  int v1201; // r9d
  unsigned int v1202; // r8d
  int v1203; // r9d
  int v1204; // r8d
  int v1205; // r9d
  int v1206; // r8d
  int v1207; // r9d
  int v1208; // r8d
  unsigned int v1209; // r9d
  unsigned int v1210; // r8d
  int v1211; // r9d
  int v1212; // r8d
  int v1213; // r9d
  int v1214; // r8d
  int v1215; // r9d
  int v1216; // r8d
  int v1217; // r9d
  int v1218; // r8d
  unsigned int v1219; // r9d
  int v1220; // r8d
  int v1221; // ecx
  unsigned int v1222; // r8d
  unsigned int v1223; // r9d
  unsigned int v1224; // edx
  unsigned int v1225; // r8d
  int v1226; // r9d
  int v1227; // ecx
  HANDLE v1228; // rax
  _QWORD *v1229; // rax
  _QWORD *v1230; // rbx
  signed int v1231; // esi
  unsigned int v1232; // esi
  HANDLE v1233; // rax
  void *v1234; // rax
  void *v1235; // rsi
  HANDLE v1236; // rax
  _OWORD *v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  int *v1242; // rax
  int *v1243; // rbx
  HANDLE v1244; // rax
  _QWORD *v1245; // rax
  HANDLE v1246; // rax
  _QWORD *v1247; // rax
  HANDLE v1248; // rax
  HANDLE v1249; // rax
  HANDLE v1250; // rax
  HANDLE v1251; // rax
  LPVOID v1252; // r9
  int v1253; // edx
  int v1254; // esi
  int v1255; // r11d
  int v1256; // r11d
  unsigned int v1257; // ebx
  HANDLE v1258; // rax
  _DWORD *v1259; // rax
  DirectUI *v1260; // rbx
  int v1261; // eax
  void *v1262; // rcx
  LPVOID v1263; // rcx
  int v1264; // eax
  void *v1265; // r9
  LPVOID v1266; // rcx
  int v1267; // eax
  void *v1268; // r9
  HANDLE v1269; // rax
  int v1270; // eax
  void *v1271; // r9
  unsigned int v1272; // ecx
  void *v1273; // rbx
  HANDLE v1274; // rax
  DirectUI *v1275; // rbx
  void *v1276; // rdi
  HANDLE v1277; // rax
  void *v1278; // rdi
  HANDLE v1279; // rax
  void *v1280; // rdi
  HANDLE v1281; // rax
  HANDLE v1282; // rax
  void *v1283; // rbx
  HANDLE v1284; // rax
  void *v1285; // rbx
  HANDLE v1286; // rax
  _QWORD *v1287; // rbx
  void *v1288; // rdi
  HANDLE v1289; // rax
  void *v1290; // rdi
  HANDLE v1291; // rax
  void *v1292; // rdi
  HANDLE v1293; // rax
  HANDLE v1294; // rax
  void *v1295; // rbx
  HANDLE v1296; // rax
  _DWORD *v1297; // rbx
  unsigned int v1298; // r9d
  __int64 v1299; // r11
  int *v1300; // rax
  int v1301; // eax
  int v1302; // r9d
  DirectUI *v1303; // rbx
  void *v1304; // r9
  void *v1305; // r10
  void *v1306; // rsi
  unsigned int *v1307; // rcx
  int v1308; // r10d
  unsigned int v1309; // ebx
  int v1310; // r10d
  void *v1311; // r9
  unsigned int *v1312; // rcx
  unsigned int v1313; // r10d
  unsigned int v1314; // ebx
  int v1315; // r10d
  void *v1316; // r9
  int v1317; // r10d
  void *v1318; // r9
  unsigned int v1319; // ebx
  HANDLE v1320; // rax
  LPVOID v1321; // rax
  void *v1322; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v1325; // eax
  unsigned int v1326; // r9d
  SIZE_T v1327; // rbx
  signed int v1328; // esi
  int v1329; // r9d
  int v1330; // r9d
  int v1331; // r9d
  size_t v1332; // r11
  int v1333; // r11d
  int v1334; // r9d
  int v1335; // r9d
  unsigned int v1336; // r10d
  int v1337; // r9d
  int v1338; // r10d
  int v1339; // r11d
  HANDLE v1340; // rax
  void *v1341; // rax
  SIZE_T *v1342; // rbx
  HANDLE v1343; // rax
  void *v1344; // rax
  HANDLE v1345; // rax
  HANDLE v1346; // rax
  HANDLE v1347; // rax
  HANDLE v1348; // rax
  SIZE_T *v1349; // rbx
  SIZE_T *v1350; // r9
  DirectUI *v1351; // rbx
  _QWORD *v1352; // rax
  HANDLE v1353; // rax
  void *v1354; // rcx
  SIZE_T v1355; // rcx
  unsigned int v1356; // esi
  HANDLE v1357; // rax
  void *v1358; // rcx
  HANDLE v1359; // rax
  HANDLE v1360; // rax
  HANDLE v1361; // rax
  HANDLE v1362; // rax
  unsigned __int8 *v1363; // rsi
  char v1364; // bl
  SIZE_T v1365; // rax
  unsigned __int64 v1366; // rdx
  DirectUI *v1367; // r10
  char v1368; // r11
  unsigned int v1369; // ebx
  int v1370; // r11d
  DirectUI *v1371; // rax
  void *v1372; // r8
  void *v1373; // r9
  int v1374; // ecx
  unsigned int v1375; // ecx
  _BYTE *v1376; // r15
  void *v1377; // rdi
  unsigned int v1378; // esi
  unsigned int v1379; // r10d
  int v1380; // ecx
  unsigned int v1381; // r14d
  unsigned int v1382; // ebx
  char v1383; // al
  int v1384; // r9d
  int v1385; // r14d
  _BYTE *v1386; // r13
  SIZE_T v1387; // rdx
  unsigned __int8 *v1388; // r12
  unsigned int v1389; // r15d
  int v1390; // r11d
  int v1391; // r10d
  int v1392; // eax
  int v1393; // r11d
  int v1394; // esi
  int v1395; // r10d
  unsigned int v1396; // r8d
  int v1397; // esi
  unsigned int v1398; // r8d
  int v1399; // esi
  int v1400; // r8d
  unsigned int v1401; // esi
  int v1402; // r8d
  int v1403; // esi
  int v1404; // r8d
  unsigned int v1405; // esi
  int v1406; // r8d
  int v1407; // esi
  unsigned int v1408; // ebx
  int v1409; // esi
  int v1410; // ebx
  int v1411; // esi
  int v1412; // ebx
  int v1413; // esi
  int v1414; // ebx
  int v1415; // esi
  int v1416; // ebx
  unsigned int v1417; // esi
  int v1418; // ebx
  int v1419; // ecx
  int v1420; // eax
  size_t jj; // rax
  DirectUI *v1422; // r11
  void *v1423; // r9
  int v1424; // esi
  int v1425; // eax
  void *v1426; // r10
  void *v1427; // r9
  DirectUI *v1428; // r11
  void *v1429; // r10
  void *v1430; // r9
  DirectUI *v1431; // r11
  int v1432; // eax
  void *v1433; // r9
  void *v1434; // r10
  DirectUI *v1435; // r11
  SIZE_T v1436; // r10
  void *v1437; // r9
  __int64 v1438; // r11
  int *v1439; // r9
  SIZE_T v1440; // r10
  unsigned int v1441; // r11d
  int v1442; // edx
  unsigned __int64 v1443; // r9
  HANDLE v1444; // rax
  size_t v1445; // rdi
  void *v1446; // rcx
  unsigned int v1447; // ebx
  unsigned int v1448; // ebx
  int *v1449; // rdi
  size_t v1451; // [rsp+38h] [rbp-D0h] BYREF
  size_t v1452; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1453; // [rsp+48h] [rbp-C0h]
  LPVOID v1454; // [rsp+50h] [rbp-B8h]
  LPVOID v1455; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v1456; // [rsp+60h] [rbp-A8h]
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  size_t kk; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v1459; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v1460; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v1461; // [rsp+88h] [rbp-80h] BYREF
  DirectUI *v1462; // [rsp+90h] [rbp-78h]
  SIZE_T v1463; // [rsp+98h] [rbp-70h] BYREF
  void *v1464; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v1465; // [rsp+A8h] [rbp-60h]
  SIZE_T v1466; // [rsp+B0h] [rbp-58h] BYREF
  void *v1467; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v1469; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v1470; // [rsp+D0h] [rbp-38h]
  SIZE_T dwBytes; // [rsp+D8h] [rbp-30h]
  SIZE_T uBytes; // [rsp+E0h] [rbp-28h]
  SIZE_T v1473; // [rsp+E8h] [rbp-20h] BYREF
  void *v1474; // [rsp+F0h] [rbp-18h] BYREF
  size_t v1475[2]; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v1476; // [rsp+108h] [rbp+0h]
  size_t cchMax[2]; // [rsp+110h] [rbp+8h]
  unsigned int v1478; // [rsp+120h] [rbp+18h] BYREF
  void *Src; // [rsp+128h] [rbp+20h]
  unsigned int *v1480; // [rsp+130h] [rbp+28h] BYREF
  size_t v1481[2]; // [rsp+138h] [rbp+30h] BYREF
  size_t v1482[2]; // [rsp+148h] [rbp+40h] BYREF
  int v1483; // [rsp+158h] [rbp+50h]
  unsigned int v1484; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1485; // [rsp+160h] [rbp+58h] BYREF
  int v1486[2]; // [rsp+164h] [rbp+5Ch] BYREF
  int v1487; // [rsp+16Ch] [rbp+64h]
  LPVOID v1488[2]; // [rsp+170h] [rbp+68h]
  LPVOID v1489[2]; // [rsp+180h] [rbp+78h]
  void *v1490; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v1491; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v1492; // [rsp+19Ch] [rbp+94h] BYREF
  unsigned int v1493; // [rsp+1A4h] [rbp+9Ch] BYREF
  unsigned int v1494; // [rsp+1A8h] [rbp+A0h] BYREF
  int v1495; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1496; // [rsp+1B0h] [rbp+A8h] BYREF
  int v1497; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1498; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v1499; // [rsp+1BCh] [rbp+B4h]
  int v1500; // [rsp+1C0h] [rbp+B8h]
  LPVOID v1501[2]; // [rsp+1C8h] [rbp+C0h]
  LPVOID v1502[2]; // [rsp+1D8h] [rbp+D0h]
  int *v1503; // [rsp+1E8h] [rbp+E0h] BYREF
  HMODULE phModule; // [rsp+1F8h] [rbp+F0h] BYREF
  HMODULE hModule; // [rsp+200h] [rbp+F8h] BYREF
  HMODULE v1506; // [rsp+208h] [rbp+100h] BYREF
  HMODULE v1507; // [rsp+210h] [rbp+108h] BYREF
  int *v1508; // [rsp+218h] [rbp+110h]
  __int128 v1509; // [rsp+228h] [rbp+120h] BYREF
  __int128 v1510; // [rsp+238h] [rbp+130h]
  __int128 v1511; // [rsp+248h] [rbp+140h] BYREF
  __int128 v1512; // [rsp+258h] [rbp+150h]
  __int128 v1513; // [rsp+268h] [rbp+160h] BYREF
  __int128 v1514; // [rsp+278h] [rbp+170h]
  __int128 v1515; // [rsp+288h] [rbp+180h] BYREF
  __int128 v1516; // [rsp+298h] [rbp+190h]
  LPVOID v1517; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1518; // [rsp+2F0h] [rbp+1E8h] BYREF
  LPVOID v1519; // [rsp+2F8h] [rbp+1F0h] BYREF
  DirectUI *v1520; // [rsp+300h] [rbp+1F8h]
  void *v1521; // [rsp+308h] [rbp+200h]
  size_t Size; // [rsp+310h] [rbp+208h] BYREF
  int v1523; // [rsp+318h] [rbp+210h]
  LONG_PTR lParam; // [rsp+31Ch] [rbp+214h] BYREF

  v2 = 0;
  v1508 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_180748848;
    LODWORD(lParam) = 0;
    if ( dword_180748848 )
    {
LABEL_1802:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1523 = 0;
    v1460 = 0;
    *(_OWORD *)cchMax = 0LL;
    v1503 = 0LL;
    v5 = 0LL;
    *(_OWORD *)v1489 = 0LL;
    v1499 = 0;
    LODWORD(uBytes) = 0;
    v1490 = 0LL;
    v1487 = 0;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1483 = 56;
    v8 = v7;
    v1478 = -1;
    if ( !v7 )
    {
      v8 = 0LL;
      v13 = -1073741801;
      goto LABEL_480;
    }
    LODWORD(Size) = 160;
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
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
      goto LABEL_475;
    *v10 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v1452) = 8;
    v1466 = __rdtsc();
    LODWORD(v1470) = 12;
    LODWORD(v1464) = 164;
    LODWORD(v1476) = 12;
    v5 = v11;
    LODWORD(v1451) = 196;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", 0xC4uLL, &pcchLength) < 0 )
    {
LABEL_6:
      v13 = -1073741762;
      goto LABEL_480;
    }
    v14 = 2 * pcchLength + 6;
    if ( v14 < 4 )
    {
      v14 = v1470;
      v13 = -1073741675;
      LODWORD(v1452) = v12;
      LODWORD(Size) = 160;
    }
    else
    {
      v13 = 0;
    }
    if ( v13 < 0 )
      goto LABEL_480;
    v15 = v1451 + v14;
    v16 = -1;
    if ( v15 >= (unsigned int)v1451 )
      v16 = v15;
    v13 = v15 < (unsigned int)v1451 ? -805306219 : 0x10000000;
    if ( v15 < (unsigned int)v1451 )
      goto LABEL_476;
    v17 = v16 + 8;
    v18 = -1;
    if ( v16 + 8 >= v16 )
      v18 = v16 + 8;
    v13 = v17 < v16 ? -805306219 : 0x10000000;
    if ( v17 < v16 )
      goto LABEL_476;
    v19 = v18 + 8;
    v20 = -1;
    if ( v18 + 8 >= v18 )
      v20 = v18 + 8;
    v13 = v19 < v18 ? -805306219 : 0x10000000;
    if ( v19 < v18 )
    {
LABEL_476:
      if ( v13 < 0 )
        goto LABEL_480;
      v332 = 0;
      goto LABEL_478;
    }
    HIDWORD(cchMax[0]) = v20;
    v21 = v20;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, v21);
    if ( !v23 )
    {
LABEL_475:
      v13 = -1073741801;
      goto LABEL_480;
    }
    cchMax[1] = (size_t)v23;
    LODWORD(cchMax[0]) = 0;
    v24 = (unsigned int)v1452;
    v25 = Size;
    if ( v23 + 1 < v23 )
      goto LABEL_474;
    if ( (unsigned __int64)(v23 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
    {
LABEL_24:
      v13 = -1073741789;
      goto LABEL_480;
    }
    *v23 = 4;
    v23[1] = 0;
    v26 = ++LODWORD(cchMax[0]);
    if ( v8 )
    {
      if ( !v25 )
        goto LABEL_415;
    }
    else if ( v25 )
    {
      goto LABEL_415;
    }
    if ( cchMax[1] )
    {
      v28 = (unsigned int *)cchMax[1];
      for ( i = 0; ; ++i )
      {
        LODWORD(v1452) = v24;
        if ( i >= v26 )
          break;
        if ( *v28 >= 0xFFFFFFFC || (unsigned int *)((char *)v28 + *v28 + 4) < v28 )
          goto LABEL_474;
        v28 = (unsigned int *)((char *)v28 + *v28 + 4);
      }
      if ( v28 + 1 < v28 )
        goto LABEL_474;
      if ( (unsigned __int64)v28 + v25 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
        goto LABEL_24;
      *v28 = v25;
      if ( v8 )
      {
        memcpy_0(v28 + 1, v8, v25);
        v24 = (unsigned int)v1452;
      }
      v26 = cchMax[0];
      v27 = HIDWORD(cchMax[0]);
    }
    else
    {
      v27 = HIDWORD(cchMax[0]) + (_DWORD)v1464;
      if ( (unsigned int)(HIDWORD(cchMax[0]) + (_DWORD)v1464) < HIDWORD(cchMax[0]) )
        goto LABEL_474;
      HIDWORD(cchMax[0]) += (_DWORD)v1464;
    }
    v30 = v26 + 1;
    LODWORD(cchMax[0]) = v30;
    if ( !v5 )
    {
      if ( (_DWORD)v24 )
        goto LABEL_415;
LABEL_46:
      if ( cchMax[1] )
      {
        v32 = (_DWORD *)cchMax[1];
        for ( j = 0; j < v30; ++j )
        {
          v34 = *v32 + 4;
          if ( *v32 >= 0xFFFFFFFC || (_DWORD *)((char *)v32 + v34) < v32 )
            goto LABEL_474;
          v32 = (_DWORD *)((char *)v32 + v34);
        }
        if ( v32 + 1 < v32 )
          goto LABEL_474;
        if ( (unsigned __int64)v32 + (unsigned int)v24 + 4 > cchMax[1] + v27 )
          goto LABEL_24;
        *v32 = v24;
        if ( v5 )
          memcpy_0(v32 + 1, v5, (unsigned int)v24);
        v30 = cchMax[0];
        v31 = HIDWORD(cchMax[0]);
      }
      else
      {
        v31 = v27 + (unsigned int)v1476;
        if ( (unsigned int)v31 < v27 )
          goto LABEL_474;
        HIDWORD(cchMax[0]) = v27 + v1476;
      }
      v35 = v30 + 1;
      LODWORD(cchMax[0]) = v35;
      if ( cchMax[1] )
      {
        v24 = cchMax[1];
        for ( k = 0; k < v35; ++k )
        {
          v38 = *(_DWORD *)v24 + 4;
          if ( *(_DWORD *)v24 >= 0xFFFFFFFC || v24 + v38 < v24 )
            goto LABEL_474;
          v24 += v38;
        }
        if ( v24 + 4 < v24 )
          goto LABEL_474;
        if ( v24 + 12 > cchMax[1] + v31 )
          goto LABEL_24;
        v39 = v1466;
        *(_DWORD *)v24 = 8;
        *(_QWORD *)(v24 + 4) = v39;
        v35 = cchMax[0];
        v36 = HIDWORD(cchMax[0]);
      }
      else
      {
        v36 = v31 + 12;
        if ( (int)v31 + 12 < (unsigned int)v31 )
          goto LABEL_474;
        HIDWORD(cchMax[0]) = v31 + 12;
      }
      pcchLength = 0LL;
      LODWORD(cchMax[0]) = v35 + 1;
      if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v24, &pcchLength) < 0 )
        goto LABEL_6;
      if ( pcchLength + 1 < pcchLength )
        goto LABEL_474;
      v41 = (unsigned int)(2 * (pcchLength + 1));
      if ( !(_DWORD)v41 )
      {
        v13 = -1073741811;
        goto LABEL_89;
      }
      if ( cchMax[1] )
      {
        v43 = (_DWORD *)cchMax[1];
        for ( m = 0; m < v40; ++m )
        {
          v45 = *v43 + 4;
          if ( *v43 >= 0xFFFFFFFC || (_DWORD *)((char *)v43 + v45) < v43 )
            goto LABEL_78;
          v43 = (_DWORD *)((char *)v43 + v45);
        }
        if ( v43 + 1 >= v43 )
        {
          v13 = 0;
          if ( (unsigned __int64)v43 + v41 + 4 <= cchMax[1] + v36 )
          {
            *v43 = v41;
            memcpy_0(v43 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v41);
            v36 = HIDWORD(cchMax[0]);
            v40 = ++LODWORD(cchMax[0]);
          }
          else
          {
            v13 = -1073741789;
          }
          goto LABEL_89;
        }
      }
      else
      {
        v42 = v41 + 4;
        if ( v42 >= 4 )
        {
          if ( v42 + v36 >= v36 )
          {
            ++v40;
            HIDWORD(cchMax[0]) = v42 + v36;
            LODWORD(cchMax[0]) = v40;
            v36 += v42;
            v13 = 0;
LABEL_89:
            if ( v13 < 0 )
              goto LABEL_480;
            if ( cchMax[1] )
            {
              v47 = (_DWORD *)cchMax[1];
              for ( n = 0; n < v40; ++n )
              {
                v49 = *v47 + 4;
                if ( *v47 >= 0xFFFFFFFC || (_DWORD *)((char *)v47 + v49) < v47 )
                  goto LABEL_474;
                v47 = (_DWORD *)((char *)v47 + v49);
              }
              if ( v47 + 1 < v47 )
                goto LABEL_474;
              if ( (unsigned __int64)(v47 + 2) > cchMax[1] + v36 )
                goto LABEL_24;
              *v47 = 4;
              v47[1] = 0;
              v40 = cchMax[0];
              v46 = HIDWORD(cchMax[0]);
            }
            else
            {
              v46 = v36 + 8;
              if ( (unsigned int)v46 < v36 )
                goto LABEL_474;
              HIDWORD(cchMax[0]) = v36 + 8;
            }
            v50 = v40 + 1;
            LODWORD(cchMax[0]) = v50;
            if ( cchMax[1] )
            {
              v52 = (_DWORD *)cchMax[1];
              for ( ii = 0; ii < v50; ++ii )
              {
                v54 = *v52 + 4;
                if ( *v52 >= 0xFFFFFFFC || (_DWORD *)((char *)v52 + v54) < v52 )
                  goto LABEL_474;
                v52 = (_DWORD *)((char *)v52 + v54);
              }
              if ( v52 + 1 >= v52 )
              {
                if ( (unsigned __int64)(v52 + 2) > cchMax[1] + v46 )
                  goto LABEL_24;
                *v52 = 4;
                v52[1] = 0;
                ++LODWORD(cchMax[0]);
                v51 = HIDWORD(cchMax[0]);
LABEL_112:
                LODWORD(v1464) = 0;
                v1456 = 0LL;
                v1517 = 0LL;
                LODWORD(v1459) = 0;
                kk = 0LL;
                v1519 = 0LL;
                v1520 = 0LL;
                lpMem = (LPVOID)__rdtsc();
                v55 = v51 + 8;
                if ( v55 < 8 || (v1461 = v8, v56 = (v55 + 7) & 0xFFFFFFF8, v1462 = (DirectUI *)v5, v56 < v55) )
                {
                  v13 = -805306219;
                  goto LABEL_480;
                }
                v57 = v56;
                v58 = GetProcessHeap();
                v1465 = HeapAlloc(v58, 8u, (unsigned int)v57);
                v59 = (unsigned __int8 *)v1465;
                if ( !v1465 )
                {
                  v13 = -805306345;
LABEL_412:
                  if ( v13 < 0 )
                    goto LABEL_480;
                  if ( !LODWORD(v1489[0]) )
                    goto LABEL_471;
                  if ( !v1489[1] )
                    goto LABEL_415;
                  pcchLength = (size_t)v1489[1];
                  v13 = RtlULongLongAdd((unsigned __int64)v1489[1], 4LL, (__int64 *)&pcchLength);
                  if ( v13 >= 0 )
                  {
                    v305 = (int *)pcchLength;
                    if ( !v304 )
                      v305 = 0LL;
                    if ( v304 != 4 )
                      goto LABEL_24;
                    v13 = *v305;
                    if ( v13 == -805306333 )
                    {
                      v1486[1] = -2147024774;
                    }
                    else if ( v13 != -2147024774 && v13 < 0 )
                    {
                      goto LABEL_480;
                    }
                    if ( LODWORD(v1489[0]) != 6 )
                    {
LABEL_471:
                      v13 = -1073425151;
                      goto LABEL_480;
                    }
                    if ( !v1489[1] )
                      goto LABEL_415;
                    v306 = v1489[1];
                    v307 = 0;
                    v1518 = v1489[1];
                    while ( !v307 )
                    {
                      v13 = RtlULongLongAdd((unsigned __int64)v306, 4LL, (__int64 *)&v1518);
                      if ( v13 < 0 )
                        goto LABEL_480;
                      v13 = RtlULongLongAdd((unsigned __int64)v1518, v308, (__int64 *)&v1518);
                      if ( v13 < 0 )
                        goto LABEL_480;
                      v306 = v1518;
                      v307 = v309 + 1;
                    }
                    v13 = RtlULongLongAdd((unsigned __int64)v306, 4LL, (__int64 *)&v1518);
                    if ( v13 >= 0 )
                    {
                      v311 = (LPVOID *)v1518;
                      if ( !v310 )
                        v311 = 0LL;
                      if ( v310 != 8 )
                        goto LABEL_24;
                      lpMem = *v311;
                      if ( !v1489[1] )
                        goto LABEL_415;
                      v312 = v1489[1];
                      v313 = 0;
                      kk = (size_t)v1489[1];
                      while ( v313 < 2 )
                      {
                        v13 = RtlULongLongAdd((unsigned __int64)v312, 4LL, (__int64 *)&kk);
                        if ( v13 < 0 )
                          goto LABEL_480;
                        v13 = RtlULongLongAdd(kk, v314, (__int64 *)&kk);
                        if ( v13 < 0 )
                          goto LABEL_480;
                        v312 = (LPVOID)kk;
                        v313 = v315 + 1;
                      }
                      v13 = RtlULongLongAdd((unsigned __int64)v312, 4LL, (__int64 *)&kk);
                      if ( v13 >= 0 )
                      {
                        if ( v316 != 4 )
                          goto LABEL_24;
                        if ( !v1489[1] )
                          goto LABEL_415;
                        v317 = v1489[1];
                        v318 = 0;
                        kk = (size_t)v1489[1];
                        while ( v318 < 3 )
                        {
                          v13 = RtlULongLongAdd((unsigned __int64)v317, 4LL, (__int64 *)&kk);
                          if ( v13 < 0 )
                            goto LABEL_480;
                          v13 = RtlULongLongAdd(kk, v319, (__int64 *)&kk);
                          if ( v13 < 0 )
                            goto LABEL_480;
                          v317 = (LPVOID)kk;
                          v318 = v320 + 1;
                        }
                        v13 = RtlULongLongAdd((unsigned __int64)v317, 4LL, (__int64 *)&kk);
                        if ( v13 >= 0 )
                        {
                          if ( !v1489[1] )
                            goto LABEL_415;
                          v321 = v1489[1];
                          v322 = 0;
                          v1518 = v1489[1];
                          while ( v322 < 4 )
                          {
                            v13 = RtlULongLongAdd((unsigned __int64)v321, 4LL, (__int64 *)&v1518);
                            if ( v13 < 0 )
                              goto LABEL_480;
                            v13 = RtlULongLongAdd((unsigned __int64)v1518, v323, (__int64 *)&v1518);
                            if ( v13 < 0 )
                              goto LABEL_480;
                            v321 = v1518;
                            v322 = v324 + 1;
                          }
                          v13 = RtlULongLongAdd((unsigned __int64)v321, 4LL, (__int64 *)&v1518);
                          if ( v13 >= 0 )
                          {
                            v326 = (int *)v1518;
                            if ( !v325 )
                              v326 = 0LL;
                            if ( v325 != 4 )
                              goto LABEL_24;
                            v327 = *v326;
                            if ( !v1489[1] )
                              goto LABEL_415;
                            v328 = v1489[1];
                            v329 = 0;
                            v1518 = v1489[1];
                            while ( v329 < 5 )
                            {
                              v13 = RtlULongLongAdd((unsigned __int64)v328, 4LL, (__int64 *)&v1518);
                              if ( v13 < 0 )
                                goto LABEL_480;
                              v13 = RtlULongLongAdd((unsigned __int64)v1518, v330, (__int64 *)&v1518);
                              if ( v13 < 0 )
                                goto LABEL_480;
                              v328 = v1518;
                              v329 = v331 + 1;
                            }
                            v13 = RtlULongLongAdd((unsigned __int64)v328, 4LL, (__int64 *)&v1518);
                            if ( v13 >= 0 )
                            {
                              v334 = (int *)v1518;
                              if ( !v333 )
                                v334 = 0LL;
                              if ( v333 != 4 )
                                goto LABEL_24;
                              if ( (LPVOID)v1466 != lpMem )
                                goto LABEL_471;
                              v1487 = *v334;
                              LODWORD(uBytes) = v327;
LABEL_478:
                              if ( v332 )
                                v13 = v332;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_480:
                  v335 = (void *)cchMax[1];
                  cchMax[0] = 0LL;
                  if ( cchMax[1] )
                  {
                    v336 = GetProcessHeap();
                    HeapFree(v336, 0, v335);
                    cchMax[1] = 0LL;
                  }
                  v337 = v1489[1];
                  v1489[0] = 0LL;
                  if ( v1489[1] )
                  {
                    v338 = GetProcessHeap();
                    HeapFree(v338, 0, v337);
                    v1489[1] = 0LL;
                  }
                  if ( v8 )
                  {
                    v339 = GetProcessHeap();
                    HeapFree(v339, 0, v8);
                  }
                  if ( v5 )
                  {
                    v340 = GetProcessHeap();
                    HeapFree(v340, 0, v5);
                  }
                  if ( v13 < 0 )
                    goto LABEL_518;
                  if ( !v1487 )
                    goto LABEL_516;
                  *(_OWORD *)v1481 = 0LL;
                  v341 = 0LL;
                  *(_OWORD *)v1501 = 0LL;
                  v342 = GetProcessHeap();
                  v343 = (DirectUI *)HeapAlloc(v342, 8u, 0xA0uLL);
                  if ( !v343 )
                  {
                    v343 = 0LL;
                    goto LABEL_508;
                  }
                  *(_OWORD *)v343 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                  *((_OWORD *)v343 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                  *((_OWORD *)v343 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                  *((_OWORD *)v343 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                  *((_OWORD *)v343 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                  *((_OWORD *)v343 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                  *((_OWORD *)v343 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                  *((_OWORD *)v343 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                  *((_OWORD *)v343 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                  *((_OWORD *)v343 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                  v344 = GetProcessHeap();
                  v345 = HeapAlloc(v344, 8u, 8uLL);
                  v341 = v345;
                  if ( !v345 )
                  {
                    v341 = 0LL;
                    LODWORD(v1451) = 0;
                    goto LABEL_508;
                  }
                  *v345 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                  LODWORD(v1451) = 8;
                  lpMem = (LPVOID)__rdtsc();
                  LODWORD(v1452) = 0;
                  LODWORD(Size) = 0;
                  v346 = RtlUIntAdd(4u, 4, (int *)&Size);
                  if ( v346 < 0 )
                    goto LABEL_508;
                  if ( (int)RtlUIntAdd(0, Size, (int *)&v1452) < 0 )
                    goto LABEL_508;
                  LODWORD(Size) = 0;
                  if ( (int)RtlUIntAdd(v347, 160, (int *)&Size) < 0 )
                    goto LABEL_508;
                  v348 = RtlUIntAdd(v1452, Size, (int *)&v1452);
                  if ( (v351 | v348) < 0 )
                    goto LABEL_508;
                  LODWORD(Size) = 0;
                  if ( (int)RtlUIntAdd(v350, v349, (int *)&Size) < 0 )
                    goto LABEL_508;
                  v352 = RtlUIntAdd(v1452, Size, (int *)&v1452);
                  if ( (v354 | v352) < 0 )
                    goto LABEL_508;
                  LODWORD(Size) = 0;
                  if ( (int)RtlUIntAdd(v353, 8, (int *)&Size) < 0 )
                    goto LABEL_508;
                  v355 = RtlUIntAdd(v1452, Size, (int *)&v1452);
                  if ( (v356 | v355) < 0 )
                    goto LABEL_508;
                  HIDWORD(v1481[0]) = v1452;
                  v357 = v1452;
                  v358 = GetProcessHeap();
                  v359 = HeapAlloc(v358, 8u, v357);
                  if ( !v359 )
                    goto LABEL_508;
                  v1481[1] = (size_t)v359;
                  v1473 = 0LL;
                  LODWORD(v1481[0]) = 0;
                  LODWORD(v1474) = 0;
                  v360 = v1451;
                  v1463 = (SIZE_T)v359;
                  v1465 = v341;
                  v1462 = v343;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v359, 4LL, (__int64 *)&v1474) < 0
                    || (unsigned __int64)(v361 + 2) > v1481[1] + HIDWORD(v1481[0]) )
                  {
                    goto LABEL_508;
                  }
                  v363 = v1474;
                  *v361 = v362;
                  *v363 = v362;
                  v364 = ++LODWORD(v1481[0]);
                  v1473 = 0LL;
                  LODWORD(v1474) = 0;
                  if ( v1481[1] )
                  {
                    v376 = (int *)v1481[1];
                    v377 = 0;
                    v1466 = v1481[1];
                    while ( v377 < v364 )
                    {
                      v378 = *v376;
                      LODWORD(v1451) = 0;
                      if ( (int)RtlUIntAdd(4u, v378, (int *)&v1451) < 0
                        || (int)RtlULongLongAdd(v379, (unsigned int)v1451, (__int64 *)&v1466) < 0 )
                      {
                        goto LABEL_508;
                      }
                      v376 = (int *)v1466;
                      v377 = v380 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v376, 4LL, (__int64 *)&v1474) < 0
                      || (unsigned __int64)(v381 + 41) > v1481[1] + HIDWORD(v1481[0]) )
                    {
                      goto LABEL_508;
                    }
                    *v381 = 160;
                    memcpy_0(v1474, v343, 0xA0uLL);
                    v375 = 4;
                  }
                  else
                  {
                    LODWORD(v1451) = 0;
                    if ( (int)RtlUIntAdd(v362, 160, (int *)&v1451) < 0
                      || (int)RtlUIntAdd(HIDWORD(v1481[0]), v1451, (int *)v1481 + 1) < 0 )
                    {
                      goto LABEL_508;
                    }
                  }
                  v382 = ++LODWORD(v1481[0]);
                  v1473 = 0LL;
                  LODWORD(v1474) = 0;
                  if ( !v341 )
                    goto LABEL_508;
                  if ( v1481[1] )
                  {
                    v384 = (int *)v1481[1];
                    v385 = 0;
                    v1466 = v1481[1];
                    while ( v385 < v382 )
                    {
                      v386 = *v384;
                      LODWORD(v1451) = 0;
                      if ( (int)RtlUIntAdd(4u, v386, (int *)&v1451) < 0
                        || (int)RtlULongLongAdd(v387, (unsigned int)v1451, (__int64 *)&v1466) < 0 )
                      {
                        goto LABEL_508;
                      }
                      v384 = (int *)v1466;
                      v385 = v388 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v384, 4LL, (__int64 *)&v1474) < 0
                      || (unsigned __int64)v389 + v360 + 4 > v1481[1] + HIDWORD(v1481[0]) )
                    {
                      goto LABEL_508;
                    }
                    *v389 = v360;
                    memcpy_0(v1474, v341, v360);
                    v383 = 4;
                  }
                  else
                  {
                    LODWORD(v1451) = 0;
                    if ( (int)RtlUIntAdd(v375, v360, (int *)&v1451) < 0
                      || (int)RtlUIntAdd(HIDWORD(v1481[0]), v1451, (int *)v1481 + 1) < 0 )
                    {
                      goto LABEL_508;
                    }
                  }
                  v390 = ++LODWORD(v1481[0]);
                  v1473 = 0LL;
                  LODWORD(v1474) = 0;
                  if ( v1481[1] )
                  {
                    v392 = (int *)v1481[1];
                    v393 = 0;
                    v1466 = v1481[1];
                    while ( v393 < v390 )
                    {
                      v394 = *v392;
                      LODWORD(v1451) = 0;
                      if ( (int)RtlUIntAdd(4u, v394, (int *)&v1451) < 0
                        || (int)RtlULongLongAdd(v395, (unsigned int)v1451, (__int64 *)&v1466) < 0 )
                      {
                        goto LABEL_508;
                      }
                      v392 = (int *)v1466;
                      v393 = v396 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v392, 4LL, (__int64 *)&v1474) < 0
                      || (unsigned __int64)(v397 + 3) > v1481[1] + HIDWORD(v1481[0]) )
                    {
                      goto LABEL_508;
                    }
                    v398 = v1474;
                    v399 = lpMem;
                    *v397 = 8;
                    *v398 = v399;
                  }
                  else
                  {
                    LODWORD(v1451) = 0;
                    if ( (int)RtlUIntAdd(v383, 8, (int *)&v1451) < 0
                      || (int)RtlUIntAdd(HIDWORD(v1481[0]), v1451, (int *)v1481 + 1) < 0 )
                    {
                      goto LABEL_508;
                    }
                  }
                  ++LODWORD(v1481[0]);
                  LODWORD(v1451) = 0;
                  if ( (int)RtlUIntAdd(v391, v391, (int *)&v1451) < 0
                    || (LODWORD(Size) = v1451, LODWORD(v1451) = 0, (int)RtlUIntAdd(v400, 8, (int *)&v1451) < 0)
                    || (int)RtlUIntAdd(v401, v1451, (int *)&Size) < 0 )
                  {
LABEL_508:
                    v365 = (void *)v1481[1];
                    v1481[0] = 0LL;
                    if ( v1481[1] )
                    {
                      v366 = GetProcessHeap();
                      HeapFree(v366, 0, v365);
                      v1481[1] = 0LL;
                    }
                    v367 = v1501[1];
                    v1501[0] = 0LL;
                    if ( v1501[1] )
                    {
                      v368 = GetProcessHeap();
                      HeapFree(v368, 0, v367);
                      v1501[1] = 0LL;
                    }
                    if ( v343 )
                    {
                      v369 = GetProcessHeap();
                      HeapFree(v369, 0, v343);
                    }
                    if ( v341 )
                    {
                      v370 = GetProcessHeap();
                      HeapFree(v370, 0, v341);
                    }
LABEL_516:
                    LODWORD(v1470) = 0;
                    v371 = LocalAlloc(0x40u, (unsigned int)uBytes);
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1490, v371);
                    lpMem = v1490;
                    if ( !v1490 )
                    {
                      v13 = -2147024882;
LABEL_518:
                      v372 = v1460;
                      v373 = v1460;
                      goto LABEL_519;
                    }
                    LODWORD(v1459) = 0;
                    v682 = 0LL;
                    *(_OWORD *)v1475 = 0LL;
                    *(_OWORD *)v1488 = 0LL;
                    v683 = GetProcessHeap();
                    v1465 = HeapAlloc(v683, 8u, 0xA0uLL);
                    v684 = v1465;
                    if ( !v1465 )
                    {
                      v13 = -1073741801;
                      LODWORD(v1454) = -1073741801;
                      v684 = 0LL;
                      v1465 = 0LL;
                      LODWORD(v1451) = 0;
                      goto LABEL_906;
                    }
                    LODWORD(v1451) = 160;
                    *(_OWORD *)v1465 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                    v684[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                    v684[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                    v684[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                    v684[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                    v684[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                    v684[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                    v684[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                    v684[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                    v684[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                    v685 = GetProcessHeap();
                    v686 = (DirectUI *)HeapAlloc(v685, 8u, 8uLL);
                    v1462 = v686;
                    v682 = v686;
                    if ( !v686 )
                    {
                      v13 = -1073741801;
                      LODWORD(v1454) = -1073741801;
                      v682 = 0LL;
                      v1462 = 0LL;
                      LODWORD(Size) = 0;
                      goto LABEL_906;
                    }
                    *(_QWORD *)v686 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                    LODWORD(Size) = 8;
                    v1473 = __rdtsc();
                    LODWORD(v1452) = 0;
                    LODWORD(v1464) = 0;
                    v687 = RtlUIntAdd(4u, 4, (int *)&v1464);
                    LODWORD(v1454) = v687;
                    v13 = v687;
                    if ( v687 < 0 )
                      goto LABEL_906;
                    v688 = RtlUIntAdd(0, (int)v1464, (int *)&v1452);
                    v13 = v688 | 0x10000000;
                    LODWORD(v1454) = v688 | 0x10000000;
                    if ( v688 < 0 )
                      goto LABEL_906;
                    LODWORD(v1464) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v689, 160, (int *)&v1464);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    v690 = RtlUIntAdd(v1452, (int)v1464, (int *)&v1452);
                    v13 = v690 | 0x10000000;
                    LODWORD(v1454) = v690 | 0x10000000;
                    if ( v690 < 0 )
                      goto LABEL_906;
                    LODWORD(v1464) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v692, v691, (int *)&v1464);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    v693 = RtlUIntAdd(v1452, (int)v1464, (int *)&v1452);
                    v13 = v693 | 0x10000000;
                    LODWORD(v1454) = v693 | 0x10000000;
                    if ( v693 < 0 )
                      goto LABEL_906;
                    LODWORD(v1464) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v694, v694 + 4, (int *)&v1464);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    v695 = RtlUIntAdd(v1452, (int)v1464, (int *)&v1452);
                    v13 = v695 | 0x10000000;
                    LODWORD(v1454) = v695 | 0x10000000;
                    if ( v695 < 0 )
                      goto LABEL_906;
                    v1466 = 0LL;
                    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v696, &v1466) < 0 )
                    {
LABEL_887:
                      v13 = -1073741762;
LABEL_905:
                      LODWORD(v1454) = v13;
                      goto LABEL_906;
                    }
                    LODWORD(v1464) = 0;
                    LODWORD(v1454) = RtlUIntAdd(4u, 2 * ((int)v1466 + 1), (int *)&v1464);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    v697 = RtlUIntAdd(v1452, (int)v1464, (int *)&v1452);
                    v13 = v697 | 0x10000000;
                    LODWORD(v1454) = v697 | 0x10000000;
                    if ( v697 < 0 )
                      goto LABEL_906;
                    LODWORD(v1464) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v698, v698, (int *)&v1464);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    v699 = RtlUIntAdd(v1452, (int)v1464, (int *)&v1452);
                    v13 = v699 | 0x10000000;
                    LODWORD(v1454) = v699 | 0x10000000;
                    if ( v699 < 0 )
                      goto LABEL_906;
                    LODWORD(v1464) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v700, v700, (int *)&v1464);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    v701 = RtlUIntAdd(v1452, (int)v1464, (int *)&v1452);
                    v13 = v701 | 0x10000000;
                    LODWORD(v1454) = v701 | 0x10000000;
                    if ( v701 < 0 )
                      goto LABEL_906;
                    HIDWORD(v1475[0]) = v1452;
                    v702 = v1452;
                    v703 = GetProcessHeap();
                    v704 = HeapAlloc(v703, 8u, v702);
                    if ( !v704 )
                    {
                      v13 = -1073741801;
                      LODWORD(v1454) = -1073741801;
                      goto LABEL_906;
                    }
                    v1475[1] = (size_t)v704;
                    LODWORD(v1475[0]) = 0;
                    pcchLength = 0LL;
                    LODWORD(v1469) = 0;
                    v705 = 4LL;
                    v1466 = (SIZE_T)v704;
                    LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v704, 4LL, (__int64 *)&v1469);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    if ( (unsigned __int64)(v707 + 2) > v1475[1] + HIDWORD(v1475[0]) )
                    {
LABEL_899:
                      v13 = -1073741789;
                      goto LABEL_905;
                    }
                    v708 = v1469;
                    *v707 = 4;
                    *v708 = 0;
                    v706 = ++LODWORD(v1475[0]);
                    v709 = v1451;
                    pcchLength = 0LL;
                    LODWORD(v1469) = 0;
                    if ( v684 )
                    {
                      if ( !(_DWORD)v1451 )
                        goto LABEL_904;
                    }
                    else if ( (_DWORD)v1451 )
                    {
                      goto LABEL_904;
                    }
                    if ( v1475[1] )
                    {
                      v721 = (int *)v1475[1];
                      v722 = 0;
                      v1466 = v1475[1];
                      while ( v722 < v706 )
                      {
                        v723 = *v721;
                        LODWORD(v1451) = 0;
                        LODWORD(v1454) = RtlUIntAdd(4u, v723, (int *)&v1451);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        LODWORD(v1454) = RtlULongLongAdd(v724, (unsigned int)v1451, (__int64 *)&v1466);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        v721 = (int *)v1466;
                        ++v722;
                      }
                      v705 = 4LL;
                      LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v721, 4LL, (__int64 *)&v1469);
                      v13 = (int)v1454;
                      if ( (int)v1454 >= 0 )
                      {
                        if ( (unsigned __int64)v725 + v726 + 4 > v1475[1] + HIDWORD(v1475[0]) )
                          goto LABEL_899;
                        *v725 = v726;
                        if ( v684 )
                          memcpy_0(v1469, v684, v726);
                        v720 = v1475[0];
LABEL_922:
                        LODWORD(v1475[0]) = ++v720;
                        goto LABEL_934;
                      }
                    }
                    else
                    {
                      LODWORD(v1451) = 0;
                      LODWORD(v1454) = RtlUIntAdd(4u, v709, (int *)&v1451);
                      v13 = (int)v1454;
                      if ( (int)v1454 < 0 )
                        goto LABEL_906;
                      v719 = RtlUIntAdd(HIDWORD(v1475[0]), v1451, (int *)v1475 + 1);
                      v720 = v1475[0];
                      v13 = v719;
                      LODWORD(v1454) = v719;
                      if ( v719 >= 0 )
                        goto LABEL_922;
                    }
                    if ( v13 < 0 )
                      goto LABEL_906;
LABEL_934:
                    pcchLength = 0LL;
                    LODWORD(v1469) = 0;
                    if ( v682 )
                    {
                      if ( !(_DWORD)Size )
                        goto LABEL_904;
                    }
                    else if ( (_DWORD)Size )
                    {
                      goto LABEL_904;
                    }
                    if ( v1475[1] )
                    {
                      v729 = (int *)v1475[1];
                      v730 = 0;
                      v1466 = v1475[1];
                      while ( v730 < v720 )
                      {
                        v731 = *v729;
                        LODWORD(v1451) = 0;
                        LODWORD(v1454) = RtlUIntAdd(4u, v731, (int *)&v1451);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        LODWORD(v1454) = RtlULongLongAdd(v732, (unsigned int)v1451, (__int64 *)&v1466);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        v729 = (int *)v1466;
                        ++v730;
                      }
                      v705 = 4LL;
                      LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v729, 4LL, (__int64 *)&v1469);
                      v13 = (int)v1454;
                      if ( (int)v1454 >= 0 )
                      {
                        if ( (unsigned __int64)v733 + v734 + 4 > v1475[1] + HIDWORD(v1475[0]) )
                          goto LABEL_899;
                        *v733 = v734;
                        if ( v682 )
                          memcpy_0(v1469, v682, v734);
                        v728 = v1475[0];
LABEL_941:
                        LODWORD(v1475[0]) = ++v728;
                        goto LABEL_953;
                      }
                    }
                    else
                    {
                      LODWORD(v1451) = 0;
                      LODWORD(v1454) = RtlUIntAdd(4u, Size, (int *)&v1451);
                      v13 = (int)v1454;
                      if ( (int)v1454 < 0 )
                        goto LABEL_906;
                      v727 = RtlUIntAdd(HIDWORD(v1475[0]), v1451, (int *)v1475 + 1);
                      v728 = v1475[0];
                      v13 = v727;
                      LODWORD(v1454) = v727;
                      if ( v727 >= 0 )
                        goto LABEL_941;
                    }
                    if ( v13 < 0 )
                      goto LABEL_906;
LABEL_953:
                    pcchLength = 0LL;
                    LODWORD(v1469) = 0;
                    if ( v1475[1] )
                    {
                      v738 = (int *)v1475[1];
                      v739 = 0;
                      v1466 = v1475[1];
                      while ( v739 < v728 )
                      {
                        v740 = *v738;
                        LODWORD(v1451) = 0;
                        LODWORD(v1454) = RtlUIntAdd(4u, v740, (int *)&v1451);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        LODWORD(v1454) = RtlULongLongAdd(v741, (unsigned int)v1451, (__int64 *)&v1466);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        v738 = (int *)v1466;
                        v739 = v742 + 1;
                      }
                      LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v738, 4LL, (__int64 *)&v1469);
                      v13 = (int)v1454;
                      if ( (int)v1454 >= 0 )
                      {
                        if ( (unsigned __int64)(v743 + 3) > v1475[1] + HIDWORD(v1475[0]) )
                          goto LABEL_899;
                        v744 = v1469;
                        v745 = v1473;
                        *v743 = 8;
                        *v744 = v745;
                        v737 = v1475[0];
LABEL_956:
                        LODWORD(v1475[0]) = v737 + 1;
                        goto LABEL_966;
                      }
                    }
                    else
                    {
                      LODWORD(v1451) = 0;
                      LODWORD(v1454) = RtlUIntAdd(4u, 8, (int *)&v1451);
                      v13 = (int)v1454;
                      if ( (int)v1454 < 0 )
                        goto LABEL_906;
                      v735 = RtlUIntAdd(HIDWORD(v1475[0]), v1451, (int *)v1475 + 1);
                      v737 = v1475[0];
                      v13 = v735;
                      LODWORD(v1454) = v735;
                      if ( v735 >= 0 )
                        goto LABEL_956;
                    }
                    if ( v13 < 0 )
                      goto LABEL_906;
LABEL_966:
                    kk = 0LL;
                    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v736, &kk) < 0 )
                      goto LABEL_887;
                    LODWORD(v1454) = RtlULongLongAdd(kk, 1LL, (__int64 *)&kk);
                    v13 = (int)v1454;
                    if ( (int)v1454 >= 0 )
                    {
                      pcchLength = 0LL;
                      LODWORD(v1469) = 0;
                      if ( 2 * (_DWORD)kk )
                      {
                        if ( v1475[1] )
                        {
                          v748 = (int *)v1475[1];
                          v749 = 0;
                          v1466 = v1475[1];
                          while ( v749 < v746 )
                          {
                            v750 = *v748;
                            LODWORD(v1451) = 0;
                            LODWORD(v1454) = RtlUIntAdd(4u, v750, (int *)&v1451);
                            v13 = (int)v1454;
                            if ( (int)v1454 < 0 )
                            {
                              v705 = v751;
                              goto LABEL_986;
                            }
                            LODWORD(v1454) = RtlULongLongAdd(v752, (unsigned int)v1451, (__int64 *)&v1466);
                            v13 = (int)v1454;
                            if ( (int)v1454 < 0 )
                            {
                              v705 = 4LL;
                              goto LABEL_986;
                            }
                            v748 = (int *)v1466;
                            ++v749;
                          }
                          v705 = 4LL;
                          LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v748, 4LL, (__int64 *)&v1469);
                          v13 = (int)v1454;
                          if ( (int)v1454 < 0 )
                            goto LABEL_986;
                          if ( (unsigned __int64)v753 + v754 + 4 > v1475[1] + HIDWORD(v1475[0]) )
                          {
                            v13 = -1073741789;
                            goto LABEL_985;
                          }
                          v755 = v1469;
                          *v753 = v754;
                          memcpy_0(v755, L"Kernel-MUI-Number-Allowed", (unsigned int)v754);
                          v746 = ++LODWORD(v1475[0]);
                        }
                        else
                        {
                          LODWORD(v1451) = 0;
                          LODWORD(v1454) = RtlUIntAdd(4u, 2 * (int)kk, (int *)&v1451);
                          v13 = (int)v1454;
                          if ( (int)v1454 >= 0 )
                          {
                            v747 = RtlUIntAdd(HIDWORD(v1475[0]), v1451, (int *)v1475 + 1);
                            v746 = v1475[0];
                            v13 = v747;
                            LODWORD(v1454) = v747;
                            if ( v747 >= 0 )
                            {
                              v746 = LODWORD(v1475[0]) + 1;
                              LODWORD(v1454) = 0;
                              ++LODWORD(v1475[0]);
                              v13 = 0;
                            }
                          }
                        }
                      }
                      else
                      {
                        v13 = -1073741811;
LABEL_985:
                        LODWORD(v1454) = v13;
                      }
                    }
LABEL_986:
                    if ( v13 < 0 )
                      goto LABEL_906;
                    pcchLength = 0LL;
                    LODWORD(v1469) = 0;
                    if ( v1475[1] )
                    {
                      v758 = (int *)v1475[1];
                      v759 = 0;
                      v1466 = v1475[1];
                      while ( v759 < v746 )
                      {
                        v760 = *v758;
                        LODWORD(v1451) = 0;
                        LODWORD(v1454) = RtlUIntAdd(v705, v760, (int *)&v1451);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        LODWORD(v1454) = RtlULongLongAdd(v761, (unsigned int)v1451, (__int64 *)&v1466);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        v758 = (int *)v1466;
                        v759 = v762 + 1;
                      }
                      LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v758, v705, (__int64 *)&v1469);
                      v13 = (int)v1454;
                      if ( (int)v1454 >= 0 )
                      {
                        if ( (unsigned __int64)(v763 + 2) > v1475[1] + HIDWORD(v1475[0]) )
                          goto LABEL_899;
                        v764 = v1469;
                        v765 = v1487;
                        *v763 = v705;
                        *v764 = v765;
                        v757 = v1475[0];
LABEL_990:
                        LODWORD(v1475[0]) = ++v757;
                        goto LABEL_1000;
                      }
                    }
                    else
                    {
                      LODWORD(v1451) = 0;
                      LODWORD(v1454) = RtlUIntAdd(v705, v705, (int *)&v1451);
                      v13 = (int)v1454;
                      if ( (int)v1454 < 0 )
                        goto LABEL_906;
                      v756 = RtlUIntAdd(HIDWORD(v1475[0]), v1451, (int *)v1475 + 1);
                      v757 = v1475[0];
                      v13 = v756;
                      LODWORD(v1454) = v756;
                      if ( v756 >= 0 )
                        goto LABEL_990;
                    }
                    if ( v13 < 0 )
                      goto LABEL_906;
LABEL_1000:
                    pcchLength = 0LL;
                    LODWORD(v1469) = 0;
                    if ( v1475[1] )
                    {
                      v766 = (int *)v1475[1];
                      v767 = 0;
                      v1466 = v1475[1];
                      while ( v767 < v757 )
                      {
                        v768 = *v766;
                        LODWORD(v1451) = 0;
                        LODWORD(v1454) = RtlUIntAdd(v705, v768, (int *)&v1451);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        LODWORD(v1454) = RtlULongLongAdd(v769, (unsigned int)v1451, (__int64 *)&v1466);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_906;
                        v766 = (int *)v1466;
                        v767 = v770 + 1;
                      }
                      LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v766, v705, (__int64 *)&v1469);
                      v13 = (int)v1454;
                      if ( (int)v1454 >= 0 )
                      {
                        if ( (unsigned __int64)(v771 + 2) > v1475[1] + HIDWORD(v1475[0]) )
                          goto LABEL_899;
                        v772 = v1469;
                        v773 = uBytes;
                        *v771 = v705;
                        *v772 = v773;
                        ++LODWORD(v1475[0]);
                        goto LABEL_1013;
                      }
                    }
                    else
                    {
                      LODWORD(v1451) = 0;
                      LODWORD(v1454) = RtlUIntAdd(v705, v705, (int *)&v1451);
                      v13 = (int)v1454;
                      if ( (int)v1454 < 0 )
                        goto LABEL_906;
                      LODWORD(v1454) = RtlUIntAdd(HIDWORD(v1475[0]), v1451, (int *)v1475 + 1);
                      v13 = (int)v1454;
                      if ( (int)v1454 >= 0 )
                      {
                        ++LODWORD(v1475[0]);
                        goto LABEL_1013;
                      }
                    }
                    if ( v13 < 0 )
                      goto LABEL_906;
LABEL_1013:
                    LODWORD(v1451) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v705, v705, (int *)&v1451);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    LODWORD(v1452) = v1451;
                    LODWORD(v1451) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v774, 8, (int *)&v1451);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    LODWORD(v1454) = RtlUIntAdd(v775, v1451, (int *)&v1452);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_1025;
                    LODWORD(v1451) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v705, v705, (int *)&v1451);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    LODWORD(v1454) = RtlUIntAdd(v1452, v1451, (int *)&v1452);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_1025;
                    LODWORD(v1451) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v705, v776, (int *)&v1451);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    LODWORD(v1454) = RtlUIntAdd(v1452, v1451, (int *)&v1452);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_1025;
                    LODWORD(v1451) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v705, v705, (int *)&v1451);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    LODWORD(v1454) = RtlUIntAdd(v1452, v1451, (int *)&v1452);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_1025;
                    LODWORD(v1451) = 0;
                    LODWORD(v1454) = RtlUIntAdd(v705, v705, (int *)&v1451);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                      goto LABEL_906;
                    LODWORD(v1454) = RtlUIntAdd(v1452, v1451, (int *)&v1452);
                    v13 = (int)v1454;
                    if ( (int)v1454 < 0 )
                    {
LABEL_1025:
                      if ( v13 < 0 )
                        goto LABEL_906;
                    }
                    else
                    {
                      LODWORD(v1459) = v1452;
                    }
                    v1520 = 0LL;
                    LODWORD(Size) = 0;
                    v777 = 0LL;
                    v1519 = 0LL;
                    LODWORD(v1464) = 0;
                    Src = 0LL;
                    LODWORD(v1451) = 0;
                    v1521 = 0LL;
                    v1518 = 0LL;
                    v1466 = __rdtsc();
                    v1485 = 8;
                    v779 = RtlUIntAdd(8u, SHIDWORD(v1475[0]), (int *)&v1485);
                    if ( v779 < 0 )
                    {
LABEL_1037:
                      v13 = v779 | 0x10000000;
                      LODWORD(v1454) = v13;
                      if ( v13 < 0 )
                      {
                        v884 = 0LL;
LABEL_1304:
                        if ( !v1520 )
                          goto LABEL_1306;
                        goto LABEL_1305;
                      }
                      v788 = v1520;
                      v1455 = 0LL;
                      if ( !v1520 )
                      {
                        v13 = -805306355;
                        goto LABEL_905;
                      }
                      dwBytes = v778;
                      if ( !v778
                        || (pcchLength = v778 + 8LL, (v1463 = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength)) == 0) )
                      {
                        v13 = -805306367;
                        v884 = 0LL;
                        LODWORD(v1454) = -805306367;
LABEL_1305:
                        v1041 = GetProcessHeap();
                        HeapFree(v1041, 0, v1520);
LABEL_1306:
                        if ( v884 )
                        {
                          v1466 = *((_QWORD *)v884 + 1);
                          if ( v1466 )
                          {
                            v1042 = GetProcessHeap();
                            HeapFree(v1042, 0, (LPVOID)v1466);
                            *((_QWORD *)v884 + 1) = 0LL;
                          }
                          v1466 = *((_QWORD *)v884 + 3);
                          if ( v1466 )
                          {
                            v1043 = GetProcessHeap();
                            HeapFree(v1043, 0, (LPVOID)v1466);
                            *((_QWORD *)v884 + 3) = 0LL;
                          }
                          v1466 = *((_QWORD *)v884 + 5);
                          if ( v1466 )
                          {
                            v1044 = GetProcessHeap();
                            HeapFree(v1044, 0, (LPVOID)v1466);
                            *((_QWORD *)v884 + 5) = 0LL;
                          }
                          v1045 = GetProcessHeap();
                          HeapFree(v1045, 0, v884);
                        }
                        v1046 = v1519;
                        if ( v1519 )
                        {
                          v1047 = GetProcessHeap();
                          HeapFree(v1047, 0, v1046);
                        }
                        v1048 = Src;
                        if ( Src )
                        {
                          v1049 = GetProcessHeap();
                          HeapFree(v1049, 0, v1048);
                        }
                        v1050 = v1521;
                        if ( v1521 )
                        {
                          v1466 = *((_QWORD *)v1521 + 1);
                          if ( v1466 )
                          {
                            v1051 = GetProcessHeap();
                            HeapFree(v1051, 0, (LPVOID)v1466);
                            v1050[1] = 0LL;
                          }
                          v1466 = v1050[3];
                          if ( v1466 )
                          {
                            v1052 = GetProcessHeap();
                            HeapFree(v1052, 0, (LPVOID)v1466);
                            v1050[3] = 0LL;
                          }
                          v1466 = v1050[5];
                          if ( v1466 )
                          {
                            v1053 = GetProcessHeap();
                            HeapFree(v1053, 0, (LPVOID)v1466);
                            v1050[5] = 0LL;
                          }
                          v1054 = GetProcessHeap();
                          HeapFree(v1054, 0, v1050);
                        }
                        v1055 = v1518;
                        if ( v1518 )
                        {
                          v1056 = GetProcessHeap();
                          HeapFree(v1056, 0, v1055);
                        }
                        if ( v13 >= 0 )
                        {
                          if ( !LODWORD(v1488[0]) )
                            goto LABEL_1330;
                          if ( !v1488[1] )
                            goto LABEL_904;
                          v1466 = (SIZE_T)v1488[1];
                          LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1488[1], 4LL, (__int64 *)&v1466);
                          v13 = (int)v1454;
                          if ( (int)v1454 >= 0 )
                          {
                            v1059 = (int *)v1466;
                            if ( !v1057 )
                              v1059 = 0LL;
                            if ( v1057 != (_DWORD)v1058 )
                              goto LABEL_899;
                            v13 = *v1059;
                            LODWORD(v1454) = v13;
                            if ( v13 == -805306333 )
                            {
                              LODWORD(v1451) = -2147024774;
                            }
                            else
                            {
                              LODWORD(v1451) = v13;
                              if ( v13 != -2147024774 )
                              {
                                LODWORD(v1451) = v13;
                                if ( v13 < 0 )
                                  goto LABEL_906;
                              }
                            }
                            if ( LODWORD(v1488[0]) != 6 )
                              goto LABEL_1330;
                            if ( !v1488[1] )
                              goto LABEL_904;
                            v1060 = v1488[1];
                            v1061 = 0;
                            v1455 = v1488[1];
                            v1062 = v1058;
                            while ( !v1061 )
                            {
                              LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1060, v1062, (__int64 *)&v1455);
                              v13 = (int)v1454;
                              if ( (int)v1454 < 0 )
                                goto LABEL_906;
                              LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1455, v1063, (__int64 *)&v1455);
                              v13 = (int)v1454;
                              if ( (int)v1454 < 0 )
                                goto LABEL_906;
                              v1060 = v1455;
                              v1061 = v1064 + 1;
                            }
                            LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1060, v1062, (__int64 *)&v1455);
                            v13 = (int)v1454;
                            if ( (int)v1454 >= 0 )
                            {
                              v1067 = (SIZE_T *)v1455;
                              if ( !v1065 )
                                v1067 = 0LL;
                              if ( v1065 != 8 )
                                goto LABEL_899;
                              v1466 = *v1067;
                              if ( !v1488[1] )
                                goto LABEL_904;
                              v1068 = v1488[1];
                              v1069 = 0;
                              v1455 = v1488[1];
                              while ( v1069 < 2 )
                              {
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1068, v1066, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1455, v1070, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                v1068 = v1455;
                                v1069 = v1071 + 1;
                              }
                              LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1068, v1066, (__int64 *)&v1455);
                              v13 = (int)v1454;
                              if ( (int)v1454 < 0 )
                                goto LABEL_906;
                              v1075 = v1455;
                              if ( !v1072 )
                                v1075 = 0LL;
                              if ( v1072 != v1073 )
                                goto LABEL_899;
                              LODWORD(Size) = *v1075;
                              if ( !v1488[1] )
                                goto LABEL_904;
                              v1076 = v1488[1];
                              v1077 = 0;
                              v1455 = v1488[1];
                              while ( v1077 < 3 )
                              {
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1076, v1074, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1455, v1078, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                v1076 = v1455;
                                v1077 = v1079 + 1;
                              }
                              LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1076, 4LL, (__int64 *)&v1455);
                              v13 = (int)v1454;
                              if ( (int)v1454 < 0 )
                                goto LABEL_906;
                              v1082 = v1455;
                              if ( !v1081 )
                                v1082 = 0LL;
                              pcchLength = (size_t)v1082;
                              if ( !v1488[1] )
                                goto LABEL_904;
                              v1083 = v1488[1];
                              v1084 = 0;
                              v1455 = v1488[1];
                              while ( v1084 < (unsigned int)v1080 )
                              {
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1083, 4LL, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1455, v1085, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                v1083 = v1455;
                                v1084 = v1086 + 1;
                                v1080 = 4LL;
                              }
                              LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1083, v1080, (__int64 *)&v1455);
                              v13 = (int)v1454;
                              if ( (int)v1454 < 0 )
                                goto LABEL_906;
                              v1089 = v1455;
                              if ( !v1087 )
                                v1089 = 0LL;
                              if ( v1087 != v1088 )
                                goto LABEL_899;
                              LODWORD(v1456) = *v1089;
                              if ( !v1488[1] )
                              {
LABEL_904:
                                v13 = -1073741811;
                                goto LABEL_905;
                              }
                              v1090 = v1488[1];
                              v1091 = 0;
                              v1455 = v1488[1];
                              while ( v1091 < 5 )
                              {
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1090, 4LL, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v1455, v1092, (__int64 *)&v1455);
                                v13 = (int)v1454;
                                if ( (int)v1454 < 0 )
                                  goto LABEL_906;
                                v1090 = v1455;
                                v1091 = v1093 + 1;
                              }
                              v1094 = RtlULongLongAdd((unsigned __int64)v1090, 4LL, (__int64 *)&v1455);
                              LODWORD(v1454) = v1094;
                              v13 = v1094;
                              if ( v1094 < 0 )
                                goto LABEL_1398;
                              v1098 = (int *)v1455;
                              if ( !v1096 )
                                v1098 = 0LL;
                              if ( v1096 != 4 )
                                goto LABEL_899;
                              if ( v1473 != v1466 )
                              {
LABEL_1330:
                                v13 = -1073425151;
                                goto LABEL_905;
                              }
                              v1487 = *v1098;
                              v1499 = Size;
                              LODWORD(v1470) = (_DWORD)v1456;
                              if ( (_DWORD)uBytes )
                              {
                                if ( (unsigned int)uBytes < (unsigned int)v1456
                                  || (unsigned int)uBytes < (unsigned int)v1097 )
                                {
                                  v13 = -2147024774;
                                  goto LABEL_905;
                                }
                                memcpy_0(lpMem, (const void *)pcchLength, v1097);
                                v1095 = v682;
                              }
                              v1094 = v1451;
                              v682 = v1095;
                              if ( (_DWORD)v1451 )
                              {
                                v13 = v1451;
LABEL_1398:
                                LODWORD(v1454) = v1094;
                              }
                            }
                          }
                        }
LABEL_906:
                        v710 = (void *)v1475[1];
                        v1475[0] = 0LL;
                        if ( v1475[1] )
                        {
                          v711 = GetProcessHeap();
                          HeapFree(v711, 0, v710);
                          v1475[1] = 0LL;
                        }
                        v712 = v1488[1];
                        v1488[0] = 0LL;
                        if ( v1488[1] )
                        {
                          v713 = GetProcessHeap();
                          HeapFree(v713, 0, v712);
                          v1488[1] = 0LL;
                        }
                        if ( v684 )
                        {
                          v714 = GetProcessHeap();
                          HeapFree(v714, 0, v684);
                        }
                        if ( v682 )
                        {
                          v715 = GetProcessHeap();
                          HeapFree(v715, 0, v682);
                        }
                        if ( v13 < 0 )
                          goto LABEL_518;
                        if ( !v1487 )
                        {
LABEL_1423:
                          v373 = v1470;
                          v372 = v1499;
                          v1503 = (int *)lpMem;
                          v1490 = 0LL;
LABEL_519:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1490);
                          if ( v13 < 0 )
                          {
                            switch ( v13 )
                            {
                              case -805306316:
                                v13 = -1073418222;
                                break;
                              case -805306139:
                              case -1073425151:
                                v13 = -1073418201;
                                break;
                              case -805306306:
                                v13 = -1073418200;
                                break;
                            }
                            v374 = v1523;
                            goto LABEL_1793;
                          }
                          v1447 = v372 - 1;
                          if ( v1447 )
                          {
                            v1448 = v1447 - 2;
                            if ( v1448 )
                            {
                              if ( v1448 != 1 )
                              {
                                v374 = 0;
                                goto LABEL_1792;
                              }
                              v1523 = 4;
                            }
                            else
                            {
                              v1523 = 3;
                            }
                            v374 = v1523;
                          }
                          else
                          {
                            v374 = 1;
                          }
LABEL_1792:
                          LODWORD(lParam) = v373;
                          v13 = 0;
                          if ( v373 )
                          {
                            v1449 = v1503;
                            v1503 = 0LL;
                            goto LABEL_1795;
                          }
LABEL_1793:
                          v1449 = 0LL;
LABEL_1795:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1503);
                          if ( v13 < 0 )
                          {
                            v4 = 1;
                            dword_180748848 = 1;
                          }
                          else
                          {
                            if ( v374 == 4 && (_DWORD)lParam == 4 )
                              dword_180748848 = *v1449;
                            LocalFree(v1449);
                            v4 = dword_180748848;
                          }
                          v3 = v1508;
                          goto LABEL_1802;
                        }
                        *(_OWORD *)v1482 = 0LL;
                        v716 = 0LL;
                        *(_OWORD *)v1502 = 0LL;
                        v717 = GetProcessHeap();
                        v718 = (DirectUI *)HeapAlloc(v717, 8u, 0xA0uLL);
                        if ( !v718 )
                        {
                          v718 = 0LL;
                          LODWORD(Size) = 0;
                          goto LABEL_1415;
                        }
                        LODWORD(Size) = 160;
                        *(_OWORD *)v718 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                        *((_OWORD *)v718 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                        *((_OWORD *)v718 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                        *((_OWORD *)v718 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                        *((_OWORD *)v718 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                        *((_OWORD *)v718 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                        *((_OWORD *)v718 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                        *((_OWORD *)v718 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                        *((_OWORD *)v718 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                        *((_OWORD *)v718 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                        v1099 = GetProcessHeap();
                        v1100 = HeapAlloc(v1099, 8u, 8uLL);
                        v716 = v1100;
                        if ( !v1100 )
                        {
                          v716 = 0LL;
                          LODWORD(v1451) = 0;
                          goto LABEL_1415;
                        }
                        *v1100 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                        LODWORD(v1451) = 8;
                        v1463 = __rdtsc();
                        LODWORD(v1452) = 0;
                        v1460 = 0;
                        v1101 = RtlUIntAdd(4u, 4, (int *)&v1460);
                        if ( v1101 < 0 )
                          goto LABEL_1415;
                        if ( (int)RtlUIntAdd(0, v1460, (int *)&v1452) < 0 )
                          goto LABEL_1415;
                        v1460 = 0;
                        if ( (int)RtlUIntAdd(v1102, 160, (int *)&v1460) < 0 )
                          goto LABEL_1415;
                        v1103 = RtlUIntAdd(v1452, v1460, (int *)&v1452);
                        if ( (v1106 | v1103) < 0 )
                          goto LABEL_1415;
                        v1460 = 0;
                        if ( (int)RtlUIntAdd(v1105, v1104, (int *)&v1460) < 0 )
                          goto LABEL_1415;
                        v1107 = RtlUIntAdd(v1452, v1460, (int *)&v1452);
                        if ( (v1109 | v1107) < 0 )
                          goto LABEL_1415;
                        v1460 = 0;
                        if ( (int)RtlUIntAdd(v1108, v1108 + 4, (int *)&v1460) < 0 )
                          goto LABEL_1415;
                        v1110 = RtlUIntAdd(v1452, v1460, (int *)&v1452);
                        if ( (v1111 | v1110) < 0 )
                          goto LABEL_1415;
                        HIDWORD(v1482[0]) = v1452;
                        v1112 = v1452;
                        v1113 = GetProcessHeap();
                        v1114 = HeapAlloc(v1113, 8u, v1112);
                        if ( !v1114 )
                          goto LABEL_1415;
                        v1482[1] = (size_t)v1114;
                        Src = 0LL;
                        LODWORD(v1482[0]) = 0;
                        LODWORD(v1480) = 0;
                        v1115 = v1451;
                        pcchLength = (size_t)v1114;
                        v1461 = v716;
                        v1462 = v718;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1114, 4LL, (__int64 *)&v1480) < 0 )
                          goto LABEL_1415;
                        if ( (unsigned __int64)(v1117 + 2) > v1482[1] + HIDWORD(v1482[0]) )
                          goto LABEL_1415;
                        v1119 = v1480;
                        *v1117 = v1118;
                        *v1119 = v1118;
                        v1120 = ++LODWORD(v1482[0]);
                        v1466 = 0LL;
                        LODWORD(v1467) = 0;
                        if ( !v1116 )
                          goto LABEL_1415;
                        if ( v1482[1] )
                        {
                          v1128 = (int *)v1482[1];
                          v1129 = 0;
                          v1473 = v1482[1];
                          while ( 1 )
                          {
                            LODWORD(v1451) = v1129;
                            if ( v1129 >= v1120 )
                              break;
                            v1130 = *v1128;
                            v1460 = 0;
                            if ( (int)RtlUIntAdd(4u, v1130, (int *)&v1460) < 0
                              || (int)RtlULongLongAdd(v1131, v1460, (__int64 *)&v1473) < 0 )
                            {
                              goto LABEL_1415;
                            }
                            v1128 = (int *)v1473;
                            v1129 = v1451 + 1;
                          }
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1128, 4LL, (__int64 *)&v1467) < 0
                            || (unsigned __int64)v1133 + v1132 + 4 > v1482[1] + HIDWORD(v1482[0]) )
                          {
                            goto LABEL_1415;
                          }
                          *v1133 = v1132;
                          memcpy_0(v1467, v718, v1132);
                          v1127 = 4;
                        }
                        else
                        {
                          v1460 = 0;
                          if ( (int)RtlUIntAdd(v1118, v1116, (int *)&v1460) < 0
                            || (int)RtlUIntAdd(HIDWORD(v1482[0]), v1460, (int *)v1482 + 1) < 0 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        v1134 = ++LODWORD(v1482[0]);
                        v1466 = 0LL;
                        LODWORD(v1467) = 0;
                        if ( v716 )
                        {
                          if ( !v1115 )
                            goto LABEL_1415;
                        }
                        else if ( v1115 )
                        {
                          goto LABEL_1415;
                        }
                        if ( v1482[1] )
                        {
                          v1136 = (int *)v1482[1];
                          v1137 = 0;
                          v1473 = v1482[1];
                          while ( v1137 < v1134 )
                          {
                            v1138 = *v1136;
                            v1460 = 0;
                            if ( (int)RtlUIntAdd(4u, v1138, (int *)&v1460) < 0
                              || (int)RtlULongLongAdd(v1139, v1460, (__int64 *)&v1473) < 0 )
                            {
                              goto LABEL_1415;
                            }
                            v1136 = (int *)v1473;
                            v1137 = v1140 + 1;
                          }
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1136, 4LL, (__int64 *)&v1467) < 0
                            || (unsigned __int64)v1141 + v1115 + 4 > v1482[1] + HIDWORD(v1482[0]) )
                          {
                            goto LABEL_1415;
                          }
                          *v1141 = v1115;
                          if ( v716 )
                          {
                            memcpy_0(v1467, v716, v1115);
                            v1135 = 4;
                          }
                        }
                        else
                        {
                          v1460 = 0;
                          if ( (int)RtlUIntAdd(v1127, v1115, (int *)&v1460) < 0
                            || (int)RtlUIntAdd(HIDWORD(v1482[0]), v1460, (int *)v1482 + 1) < 0 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        v1142 = ++LODWORD(v1482[0]);
                        v1466 = 0LL;
                        LODWORD(v1467) = 0;
                        if ( v1482[1] )
                        {
                          v1144 = (int *)v1482[1];
                          v1145 = 0;
                          v1473 = v1482[1];
                          while ( v1145 < v1142 )
                          {
                            v1146 = *v1144;
                            v1460 = 0;
                            if ( (int)RtlUIntAdd(4u, v1146, (int *)&v1460) < 0
                              || (int)RtlULongLongAdd(v1147, v1460, (__int64 *)&v1473) < 0 )
                            {
                              goto LABEL_1415;
                            }
                            v1144 = (int *)v1473;
                            v1145 = v1148 + 1;
                          }
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1144, 4LL, (__int64 *)&v1467) < 0
                            || (unsigned __int64)(v1149 + 3) > v1482[1] + HIDWORD(v1482[0]) )
                          {
                            goto LABEL_1415;
                          }
                          v1150 = v1467;
                          v1151 = v1463;
                          *v1149 = 8;
                          *v1150 = v1151;
                        }
                        else
                        {
                          v1460 = 0;
                          if ( (int)RtlUIntAdd(v1135, 8, (int *)&v1460) < 0
                            || (int)RtlUIntAdd(HIDWORD(v1482[0]), v1460, (int *)v1482 + 1) < 0 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        ++LODWORD(v1482[0]);
                        v1460 = 0;
                        if ( (int)RtlUIntAdd(v1143, v1143, (int *)&v1460) < 0
                          || (LODWORD(v1451) = v1460, v1460 = 0, (int)RtlUIntAdd(v1152, 8, (int *)&v1460) < 0)
                          || (int)RtlUIntAdd(v1153, v1460, (int *)&v1451) < 0 )
                        {
LABEL_1415:
                          v1121 = (void *)v1482[1];
                          v1482[0] = 0LL;
                          if ( v1482[1] )
                          {
                            v1122 = GetProcessHeap();
                            HeapFree(v1122, 0, v1121);
                            v1482[1] = 0LL;
                          }
                          v1123 = v1502[1];
                          v1502[0] = 0LL;
                          if ( v1502[1] )
                          {
                            v1124 = GetProcessHeap();
                            HeapFree(v1124, 0, v1123);
                            v1502[1] = 0LL;
                          }
                          if ( v718 )
                          {
                            v1125 = GetProcessHeap();
                            HeapFree(v1125, 0, v718);
                          }
                          if ( v716 )
                          {
                            v1126 = GetProcessHeap();
                            HeapFree(v1126, 0, v716);
                          }
                          goto LABEL_1423;
                        }
                        LODWORD(v1476) = v1451;
                        LODWORD(v1451) = 0;
                        v1517 = 0LL;
                        LODWORD(Size) = 0;
                        v1520 = 0LL;
                        v1519 = 0LL;
                        LODWORD(v1464) = 0;
                        Src = 0LL;
                        v1521 = 0LL;
                        v1465 = 0LL;
                        v1466 = __rdtsc();
                        v1486[0] = 8;
                        v1154 = RtlUIntAdd(8u, SHIDWORD(v1482[0]), v1486);
                        if ( v1154 < 0 )
                        {
LABEL_1479:
                          v1167 = v1154 | 0x10000000;
                          if ( v1167 < 0 )
                          {
LABEL_1558:
                            v1273 = v1517;
                            goto LABEL_1559;
                          }
                          v1168 = (unsigned __int8 *)v1517;
                          v1455 = 0LL;
                          if ( v1517 )
                          {
                            v1466 = v1155;
                            if ( !v1155
                              || (v1463 = v1155 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v1463)) == 0) )
                            {
                              v1273 = v1517;
                              v1167 = -805306367;
                              goto LABEL_1560;
                            }
                            v1169 = 0;
                            LOBYTE(v1453) = 0;
                            v1170 = 0LL;
                            if ( (_DWORD)Size )
                            {
                              do
                                v1169 ^= v1168[v1170++];
                              while ( v1170 < (unsigned int)Size );
                              LOBYTE(v1453) = v1169;
                            }
                            v1171 = pcchLength;
                            v1520 = (DirectUI *)0xC81ECB17B1B54A58LL;
                            v1172 = -1;
                            kk = pcchLength;
                            LODWORD(uBytes) = 0;
                            LODWORD(v1452) = 0;
                            v1173 = v1168;
                            v1174 = 0;
                            v1175 = Size & 7;
                            if ( (Size & 7) != 0 )
                            {
                              LODWORD(v1452) = 0;
                              v1176 = 0;
                              v1177 = v1483;
                              do
                              {
                                v1178 = *v1173++;
                                if ( v2 >= 4 )
                                {
                                  v1179 = v1452;
                                  v1176 |= v1178 << v1177;
                                }
                                else
                                {
                                  v1179 = (v1178 << (v1177 - 32)) | v1452;
                                  LODWORD(v1452) = v1179;
                                }
                                ++v2;
                                v1177 -= 8;
                              }
                              while ( (int)v2 < (int)v1175 );
                              v1180 = (_BYTE *)kk;
                              LODWORD(uBytes) = v1176;
                              v1174 = v1179 ^ 0xB17A307A;
                              v1181 = v1176;
                              v1182 = v1176 ^ 0x42F6B18D;
                              v1183 = v1179 ^ 0xB17A307A;
                              v1184 = 0;
                              v1185 = v1182;
                              v1460 = 0;
                              do
                              {
                                LODWORD(v1452) = v1179;
                                v1473 = (SIZE_T)(v1180 + 1);
                                if ( v1184 >= 4 )
                                {
                                  v1185 = (v1185 << 8) | HIBYTE(v1185);
                                  v1186 = v1185;
                                }
                                else
                                {
                                  v1183 = (v1183 << 8) | HIBYTE(v1183);
                                  v1186 = v1183;
                                }
                                *v1180 = v1186;
                                v1180 = (_BYTE *)v1473;
                                v1184 = v1460 + 1;
                                v1179 = v1452;
                                v1460 = v1184;
                              }
                              while ( v1184 < (int)v1175 );
                              LODWORD(uBytes) = v1181;
                              v1171 = v1473;
                              kk = v1473;
                              v1169 = v1453;
                              v1517 = v1168;
                              v2 = 0;
                              v1462 = v718;
                              v1461 = v716;
                              if ( v1175 <= 4 )
                              {
                                v1172 = 0;
                                if ( v1175 >= 4 )
                                  goto LABEL_1502;
                                v1174 = v1174 >> (8 * (4 - v1175)) << (8 * (4 - v1175));
                              }
                              else
                              {
                                v1172 = v1182 >> (8 * (8 - v1175)) << (8 * (8 - v1175));
                              }
                              v1171 = kk;
                            }
LABEL_1502:
                            v1187 = (unsigned int)Size;
                            v1473 = (unsigned __int64)(unsigned int)Size >> 3;
                            if ( v1473 )
                            {
                              v1188 = (_BYTE *)(v1171 + 7);
                              v1189 = v1452;
                              v1190 = v1173 + 2;
                              v1191 = uBytes;
                              v1192 = WORD2(v1520);
                              v1460 = WORD1(v1520);
                              LODWORD(v1456) = HIDWORD(v1520) ^ 0xB1B54A58;
                              v1193 = HIDWORD(v1520) ^ 0xB1B54A58;
                              v1194 = v1473;
                              do
                              {
                                v1195 = v1190[1] | ((*v1190 | ((*(v1190 - 1) | (*(v1190 - 2) << 8)) << 8)) << 8);
                                v1196 = v1190[5] | ((v1190[4] | ((v1190[3] | (v1190[2] << 8)) << 8)) << 8);
                                v1473 = (SIZE_T)(v1190 + 8);
                                v1197 = v1196 ^ v1172;
                                v1198 = v1195 ^ HIDWORD(v1520) ^ (v1197 - 19032) ^ v1174;
                                v1199 = (__ROR4__(v1198, 7) + WORD1(v1520) * __ROR4__(v1198 ^ HIDWORD(v1520), 15)) ^ v1197;
                                v1200 = (v1192 * __ROR4__(v1199 - 1313519016, 9) - __ROR4__(v1199, 10)) ^ v1198;
                                v1201 = (__ROR4__(v1200, 27) + HIWORD(v1520) * __ROR4__(v1200 ^ v1192, 28)) ^ v1199;
                                v1202 = (HIDWORD(v1520) - (v1201 ^ 0xB1B54A58)) ^ v1200;
                                v1203 = (WORD1(v1520) * (v1202 - 19032) - (v1202 >> 6)) ^ v1201;
                                v1204 = (19032 * (v1192 ^ __ROR4__(v1203, 15))) ^ v1202;
                                v1205 = (v1192 * (HIWORD(v1520) + __ROR4__(~v1204, 3))) ^ v1203;
                                v1206 = (v1205 - HIDWORD(v1520) - 19032) ^ v1204;
                                v1207 = (v1460 * (v1206 ^ HIWORD(v1520))) ^ __ROR4__(v1206, 10) ^ v1205;
                                v1208 = __ROR4__(v1207, 3) ^ (v1192 * __ROR4__(v1207 ^ 0x4A58, 26)) ^ v1206;
                                v1209 = (19032 * (__ROR4__(v1208, 15) - HIWORD(v1520))) ^ v1207;
                                v1210 = (v1209 >> 15) ^ (19032 * ((8 * (v1209 - v1192)) | ((v1209 - v1192) >> 29))) ^ (v1209 >> 1) ^ (19032 * (v1209 ^ HIWORD(v1520))) ^ v1208;
                                v1211 = (WORD1(v1520) * (v1210 - v1192) - (v1210 >> 13)) ^ v1209;
                                v1212 = __ROR4__(v1211, 11) ^ (v1192 * __ROR4__(-1313519016 - v1211, 9)) ^ v1210;
                                v1213 = (v1212 - HIWORD(v1520) + 1313519016) ^ v1211;
                                v1214 = (19032 * (v1213 ^ WORD1(v1520)) - __ROR4__(v1213, 7)) ^ v1212;
                                v1215 = (WORD1(v1520) * __ROR4__(v1214 ^ HIWORD(v1520), 28) - __ROR4__(v1214, 16)) ^ v1213;
                                v1216 = (__ROR4__(v1215, 4) + v1192 * __ROR4__(-1313519016 - v1215, 10)) ^ v1214;
                                v1217 = __ROR4__(v1216, 9) ^ (HIWORD(v1520) * __ROR4__(v1216 + 1313519016, 4)) ^ v1215;
                                v1218 = (19032 * __ROR4__(v1217 ^ HIDWORD(v1520), 24) - __ROR4__(v1217, 30)) ^ v1216;
                                v1219 = (WORD1(v1520) * __ROR4__(HIDWORD(v1520) - v1218, 11) - __ROR4__(v1218, 12)) ^ v1217;
                                v1220 = (v1219 >> 8) ^ (v1192 * (v1219 ^ WORD1(v1520))) ^ v1218;
                                v1221 = v1220 ^ v1193;
                                v1222 = v1189 ^ v1220;
                                *(v1188 - 4) = v1222;
                                v1223 = v1191 ^ v1221 ^ v1219;
                                LODWORD(v1456) = v1222;
                                *v1188 = v1223;
                                LODWORD(Size) = v1223;
                                v1188 += 8;
                                v1224 = (v1222 >> 8) | (v1222 << 24);
                                *(v1188 - 13) = BYTE1(v1222);
                                v1225 = (v1223 >> 8) | (v1223 << 24);
                                *(v1188 - 9) = BYTE1(v1223);
                                v1189 = v1195;
                                v1226 = (v1224 >> 8) | (v1224 << 24);
                                v1190 = (unsigned __int8 *)v1473;
                                v1191 = v1196;
                                *(v1188 - 14) = v1226;
                                v1227 = (v1225 >> 8) | (v1225 << 24);
                                v1174 = (unsigned int)v1456;
                                *(v1188 - 10) = v1227;
                                *(v1188 - 15) = __ROR4__(v1226, 8);
                                v1172 = Size;
                                *(v1188 - 11) = __ROR4__(v1227, 8);
                                --v1194;
                              }
                              while ( v1194 );
                              v1169 = v1453;
                              v13 = (int)v1454;
                              v2 = 0;
                              v716 = v1461;
                              v718 = v1462;
                              v1187 = v1466;
                            }
                            *(_QWORD *)(pcchLength + v1187) = v1169;
                            v1228 = GetProcessHeap();
                            v1229 = HeapAlloc(v1228, 8u, 0x30uLL);
                            v1466 = (SIZE_T)v1229;
                            v1230 = 0LL;
                            if ( v1229 )
                              v1230 = v1229;
                            dwBytes = (SIZE_T)v1230;
                            v1473 = 0LL;
                            v1231 = v1229 == 0LL ? 0xC0000017 : 0;
                            if ( v1466 )
                            {
                              v1232 = v1463;
                              *(_DWORD *)v1230 = v1463;
                              v1233 = GetProcessHeap();
                              v1234 = HeapAlloc(v1233, 8u, v1232);
                              if ( !v1234 )
                                goto LABEL_1511;
                              v1230[1] = v1234;
                              memcpy_0(v1234, (const void *)pcchLength, v1232);
                              v1235 = v1517;
                              v1463 = (SIZE_T)v1517;
                              v1230 = (_QWORD *)dwBytes;
                              *(_DWORD *)(dwBytes + 16) = 160;
                              v1236 = GetProcessHeap();
                              v1237 = HeapAlloc(v1236, 8u, 0xA0uLL);
                              if ( v1237 )
                              {
                                v1230[3] = v1237;
                                v1517 = v1235;
                                *v1237 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v1237[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v1237[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v1237[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v1237[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v1237[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v1237[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v1237[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v1237[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v1237[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *((_DWORD *)v1230 + 8) = 8;
                                v1244 = GetProcessHeap();
                                v1245 = HeapAlloc(v1244, 8u, 8uLL);
                                if ( v1245 )
                                {
                                  v1230[5] = v1245;
                                  v1231 = 0;
                                  *v1245 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v1242 = (int *)v1230;
                                  goto LABEL_1522;
                                }
                                v1231 = -1073741801;
                                v1517 = (LPVOID)v1463;
                              }
                              else
                              {
LABEL_1511:
                                v1231 = -1073741801;
                              }
                            }
                            if ( v1230 )
                            {
                              v1473 = v1230[1];
                              if ( v1473 )
                              {
                                v1238 = GetProcessHeap();
                                HeapFree(v1238, 0, (LPVOID)v1473);
                                v1230[1] = 0LL;
                              }
                              v1473 = v1230[3];
                              if ( v1473 )
                              {
                                v1239 = GetProcessHeap();
                                HeapFree(v1239, 0, (LPVOID)v1473);
                                v1230[3] = 0LL;
                              }
                              v1473 = v1230[5];
                              if ( v1473 )
                              {
                                v1240 = GetProcessHeap();
                                HeapFree(v1240, 0, (LPVOID)v1473);
                                v1230[5] = 0LL;
                              }
                              v1241 = GetProcessHeap();
                              HeapFree(v1241, 0, v1230);
                            }
                            if ( v1231 < 0 )
                            {
                              v1243 = 0LL;
LABEL_1527:
                              v1462 = v718;
                              v1461 = v716;
                              v1520 = (DirectUI *)v1243;
                              v1246 = GetProcessHeap();
                              HeapFree(v1246, 0, (LPVOID)pcchLength);
                              v1247 = v1455;
                              if ( v1455 )
                              {
                                v1473 = *((_QWORD *)v1455 + 1);
                                if ( v1473 )
                                {
                                  v1248 = GetProcessHeap();
                                  HeapFree(v1248, 0, (LPVOID)v1473);
                                  v1247 = v1455;
                                  *((_QWORD *)v1455 + 1) = 0LL;
                                }
                                v1473 = v1247[3];
                                if ( v1473 )
                                {
                                  v1249 = GetProcessHeap();
                                  HeapFree(v1249, 0, (LPVOID)v1473);
                                  v1247 = v1455;
                                  *((_QWORD *)v1455 + 3) = 0LL;
                                }
                                v1473 = v1247[5];
                                if ( v1473 )
                                {
                                  v1250 = GetProcessHeap();
                                  HeapFree(v1250, 0, (LPVOID)v1473);
                                  *((_QWORD *)v1455 + 5) = 0LL;
                                }
                                v1251 = GetProcessHeap();
                                HeapFree(v1251, 0, v1455);
                                v1252 = v1517;
                                v1520 = (DirectUI *)v1243;
                                v1461 = v716;
                                v1462 = v718;
                              }
                              else
                              {
                                v1252 = v1517;
                              }
                              v1167 = v1231 | 0x10000000;
                              v1463 = (SIZE_T)v1252;
                              dwBytes = (SIZE_T)v1243;
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1253 = *v1243;
                              v1497 = 0;
                              LODWORD(v1452) = 4;
                              v1254 = RtlUIntAdd(4u, v1253, (int *)&v1452);
                              if ( v1254 >= 0 )
                              {
                                v1254 = RtlUIntAdd(v1452, v1255, (int *)&v1452);
                                if ( v1254 >= 0 )
                                {
                                  v1254 = RtlUIntAdd(v1452, v1243[4], (int *)&v1452);
                                  if ( v1254 >= 0 )
                                  {
                                    v1254 = RtlUIntAdd(v1452, v1256, (int *)&v1452);
                                    if ( v1254 >= 0 )
                                    {
                                      v1254 = RtlUIntAdd(v1452, v1243[8], (int *)&v1452);
                                      if ( v1254 >= 0 )
                                      {
                                        v1497 = v1452;
                                        v1257 = v1452;
                                        v1258 = GetProcessHeap();
                                        v1259 = HeapAlloc(v1258, 8u, v1257);
                                        pcchLength = (size_t)v1259;
                                        if ( !v1259 )
                                        {
                                          v1167 = -805306345;
                                          goto LABEL_1558;
                                        }
                                        v1260 = v1520;
                                        v1518 = v1259;
                                        *v1259 = *(_DWORD *)v1520;
                                        v1261 = RtlULongLongAdd((unsigned __int64)v1259, 4LL, (__int64 *)&v1518);
                                        v1455 = v1262;
                                        v1254 = v1261;
                                        if ( v1261 < 0 )
                                          goto LABEL_1552;
                                        memcpy_0(v1518, *((const void **)v1260 + 1), *(unsigned int *)v1260);
                                        v1254 = RtlULongLongAdd(
                                                  (unsigned __int64)v1518,
                                                  *(unsigned int *)v1260,
                                                  (__int64 *)&v1518);
                                        v1262 = (void *)pcchLength;
                                        v1455 = (LPVOID)pcchLength;
                                        if ( v1254 < 0 )
                                          goto LABEL_1552;
                                        v1263 = v1518;
                                        *(_DWORD *)v1518 = *((_DWORD *)v1260 + 4);
                                        v1264 = RtlULongLongAdd((unsigned __int64)v1263, 4LL, (__int64 *)&v1518);
                                        v1262 = v1265;
                                        v1254 = v1264;
                                        v1455 = v1265;
                                        if ( v1264 < 0 )
                                          goto LABEL_1552;
                                        memcpy_0(v1518, *((const void **)v1260 + 3), *((unsigned int *)v1260 + 4));
                                        v1254 = RtlULongLongAdd(
                                                  (unsigned __int64)v1518,
                                                  *((unsigned int *)v1260 + 4),
                                                  (__int64 *)&v1518);
                                        v1262 = (void *)pcchLength;
                                        v1455 = (LPVOID)pcchLength;
                                        if ( v1254 < 0 )
                                          goto LABEL_1552;
                                        v1266 = v1518;
                                        *(_DWORD *)v1518 = *((_DWORD *)v1260 + 8);
                                        v1267 = RtlULongLongAdd((unsigned __int64)v1266, 4LL, (__int64 *)&v1518);
                                        v1262 = v1268;
                                        v1254 = v1267;
                                        v1455 = v1268;
                                        if ( v1267 < 0
                                          || (memcpy_0(v1518, *((const void **)v1260 + 5), *((unsigned int *)v1260 + 8)),
                                              v1254 = RtlULongLongAdd(
                                                        (unsigned __int64)v1518,
                                                        *((unsigned int *)v1260 + 8),
                                                        (__int64 *)&v1518),
                                              v1455 = (LPVOID)pcchLength,
                                              v1262 = (void *)pcchLength,
                                              v1254 < 0) )
                                        {
LABEL_1552:
                                          if ( v1262 )
                                          {
                                            v1269 = GetProcessHeap();
                                            HeapFree(v1269, 0, v1455);
                                          }
                                        }
                                        else
                                        {
                                          v1519 = (LPVOID)pcchLength;
                                          LODWORD(v1464) = v1497;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v1167 = v1254 | 0x10000000;
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1493 = 8;
                              v1270 = RtlUIntAdd(8u, v1476, (int *)&v1493);
                              v1167 = v1270 | 0x10000000;
                              if ( v1270 < 0 )
                                goto LABEL_1558;
                              v1272 = (v1493 + 7) & 0xFFFFFFF8;
                              if ( v1272 < v1493 )
                              {
                                v1167 = -1073741675;
                                goto LABEL_1558;
                              }
                              v1303 = (DirectUI *)dwBytes;
                              v1520 = (DirectUI *)dwBytes;
                              v1498 = (v1493 + 7) & 0xFFFFFFF8;
                              v1519 = v1271;
                              v1167 = RtlUIntAdd(v1272, 8, (int *)&v1498);
                              if ( v1167 < 0 )
                                goto LABEL_1603;
                              v1306 = v1305;
                              v1520 = v1303;
                              v1519 = v1304;
                              if ( !v1482[1] || (v1520 = v1303, v1519 = v1304, LODWORD(v1482[0]) <= 1) )
                              {
                                v1167 = -1073741811;
LABEL_1603:
                                v1273 = v1305;
                                goto LABEL_1559;
                              }
                              v1307 = (unsigned int *)v1482[1];
                              v1308 = 0;
                              kk = v1482[1];
                              v1461 = v716;
                              v1462 = v718;
                              v1517 = v1306;
                              while ( !v1308 )
                              {
                                v1309 = *v1307;
                                v1167 = RtlULongLongAdd((unsigned __int64)v1307, 4LL, (__int64 *)&kk);
                                if ( v1167 < 0 )
                                  goto LABEL_1558;
                                v1167 = RtlULongLongAdd(kk, v1309, (__int64 *)&kk);
                                if ( v1167 < 0 )
                                  goto LABEL_1558;
                                v1307 = (unsigned int *)kk;
                                v1308 = v1310 + 1;
                              }
                              LODWORD(v1456) = *v1307;
                              v1167 = RtlULongLongAdd((unsigned __int64)v1307, 4LL, (__int64 *)&kk);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1519 = v1311;
                              if ( !v1482[1] || (v1519 = v1311, LODWORD(v1482[0]) <= 2) )
                              {
                                v1167 = -1073741811;
                                goto LABEL_1558;
                              }
                              v1312 = (unsigned int *)v1482[1];
                              v1313 = 0;
                              kk = v1482[1];
                              while ( v1313 < 2 )
                              {
                                v1314 = *v1312;
                                v1167 = RtlULongLongAdd((unsigned __int64)v1312, 4LL, (__int64 *)&kk);
                                if ( v1167 < 0 )
                                  goto LABEL_1558;
                                v1167 = RtlULongLongAdd(kk, v1314, (__int64 *)&kk);
                                if ( v1167 < 0 )
                                  goto LABEL_1558;
                                v1312 = (unsigned int *)kk;
                                v1313 = v1315 + 1;
                              }
                              v1167 = RtlULongLongAdd((unsigned __int64)v1312, 4LL, (__int64 *)&kk);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1519 = v1316;
                              LODWORD(v1452) = 4;
                              v1167 = RtlUIntAdd(4u, v1498, (int *)&v1452);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1167 = RtlUIntAdd(v1452, 4, (int *)&v1452);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1167 = RtlUIntAdd(v1452, (int)v1456, (int *)&v1452);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1167 = RtlUIntAdd(v1452, 4, (int *)&v1452);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1167 = RtlUIntAdd(v1452, v1317, (int *)&v1452);
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1519 = v1318;
                              if ( (unsigned int)v1452 > 0x400000 )
                              {
                                v1167 = -2147418113;
                                goto LABEL_1558;
                              }
                              LODWORD(v1451) = v1452;
                              v1319 = v1452;
                              v1320 = GetProcessHeap();
                              v1321 = HeapAlloc(v1320, 8u, v1319);
                              v1322 = 0LL;
                              if ( v1321 )
                                v1322 = v1321;
                              Src = v1322;
                              v1167 = v1321 != 0LL ? 0x10000000 : -805306345;
                              if ( !v1321 )
                                goto LABEL_1558;
                              v1507 = 0LL;
                              v1515 = 0LL;
                              v1516 = 0LL;
                              if ( !v1519 || !v1322 )
                              {
                                v1167 = -2147024809;
                                goto LABEL_1558;
                              }
                              LODWORD(v1516) = (_DWORD)v1464;
                              *(_QWORD *)((char *)&v1516 + 4) = (unsigned int)v1451;
                              *(_QWORD *)&v1515 = v1519;
                              *((_QWORD *)&v1515 + 1) = v1322;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1507)
                                && (ProcAddress = GetProcAddress(v1507, "NtQuerySystemInformation")) != 0LL )
                              {
                                v1325 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v1515);
                                v1167 = v1325 | 0x10000000;
                                if ( v1325 >= 0 )
                                {
                                  v1326 = DWORD1(v1516);
                                  goto LABEL_1647;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v1167 = LastError;
                                if ( LastError > 0 )
                                  v1167 = (unsigned __int16)LastError | 0x80070000;
                                if ( v1167 >= 0 )
                                  v1167 = -2147467259;
                              }
                              if ( v1167 == -805306333 )
                              {
                                v1167 = -2147024774;
                                goto LABEL_1558;
                              }
                              if ( v1167 < 0 )
                                goto LABEL_1558;
                              v1326 = v1451;
LABEL_1647:
                              v1518 = Src;
                              LODWORD(v1459) = 0;
                              if ( v1326 < 4 )
                              {
LABEL_1648:
                                v1167 = -805306306;
                                goto LABEL_1558;
                              }
                              v1327 = *(unsigned int *)Src;
                              LODWORD(v1456) = *(_DWORD *)Src;
                              v1328 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&v1518);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              v1328 = RtlUIntAdd(0, 4, (int *)&v1459);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              if ( v1329 - (int)v1459 < (unsigned int)v1327 )
                                goto LABEL_1648;
                              v1466 = (SIZE_T)v1518;
                              v1473 = v1327;
                              v1328 = RtlULongLongAdd((unsigned __int64)v1518, (unsigned int)v1327, (__int64 *)&v1518);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              v1328 = RtlUIntAdd(v1459, v1327, (int *)&v1459);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              if ( (unsigned int)(v1330 - v1459) < 4 )
                                goto LABEL_1648;
                              v1460 = *(_DWORD *)v1518;
                              v1328 = RtlULongLongAdd((unsigned __int64)v1518, 4LL, (__int64 *)&v1518);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              v1328 = RtlUIntAdd(v1459, 4, (int *)&v1459);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              if ( v1331 - (int)v1459 < (unsigned int)v1332 )
                                goto LABEL_1648;
                              v1463 = (SIZE_T)v1518;
                              pcchLength = v1332;
                              v1328 = RtlULongLongAdd((unsigned __int64)v1518, (unsigned int)v1332, (__int64 *)&v1518);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              v1328 = RtlUIntAdd(v1459, v1333, (int *)&v1459);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              if ( (unsigned int)(v1334 - v1459) < 4 )
                                goto LABEL_1648;
                              LODWORD(v1451) = *(_DWORD *)v1518;
                              v1328 = RtlULongLongAdd((unsigned __int64)v1518, 4LL, (__int64 *)&v1518);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              v1328 = RtlUIntAdd(v1459, 4, (int *)&v1459);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              if ( v1335 - (int)v1459 < v1336 )
                                goto LABEL_1648;
                              v1328 = RtlUIntAdd(v1459, v1336, (int *)&v1459);
                              if ( v1328 < 0 )
                                goto LABEL_1704;
                              if ( v1337 != (_DWORD)v1459 || (unsigned int)(v1338 + v1339 + v1327) + 12LL != v1337 )
                                goto LABEL_1648;
                              v1340 = GetProcessHeap();
                              v1341 = HeapAlloc(v1340, 8u, 0x30uLL);
                              v1490 = v1341;
                              v1342 = 0LL;
                              if ( v1341 )
                                v1342 = (SIZE_T *)v1341;
                              v1521 = v1342;
                              dwBytes = 0LL;
                              v1328 = v1341 == 0LL ? 0xC0000017 : 0;
                              if ( !v1490 )
                                goto LABEL_1673;
                              if ( v1466 )
                              {
                                *(_DWORD *)v1342 = (_DWORD)v1456;
                                v1343 = GetProcessHeap();
                                v1344 = HeapAlloc(v1343, 8u, v1473);
                                if ( !v1344 )
                                {
                                  v1328 = -1073741801;
LABEL_1673:
                                  if ( v1342 )
                                  {
                                    v1473 = v1342[1];
                                    if ( v1473 )
                                    {
                                      v1345 = GetProcessHeap();
                                      HeapFree(v1345, 0, (LPVOID)v1473);
                                      v1342[1] = 0LL;
                                    }
                                    v1473 = v1342[3];
                                    if ( v1473 )
                                    {
                                      v1346 = GetProcessHeap();
                                      HeapFree(v1346, 0, (LPVOID)v1473);
                                      v1342[3] = 0LL;
                                    }
                                    v1473 = v1342[5];
                                    if ( v1473 )
                                    {
                                      v1347 = GetProcessHeap();
                                      HeapFree(v1347, 0, (LPVOID)v1473);
                                      v1342[5] = 0LL;
                                    }
                                    v1348 = GetProcessHeap();
                                    HeapFree(v1348, 0, v1342);
                                  }
                                  v1349 = 0LL;
                                  goto LABEL_1682;
                                }
                                v1342[1] = (SIZE_T)v1344;
                                v1328 = 0;
                                memcpy_0(v1344, (const void *)v1466, v1473);
                                v1351 = v1520;
                                v1461 = v716;
                                v1462 = v718;
                              }
                              else
                              {
                                *(_DWORD *)v1342 = 0;
                                v1342[1] = 0LL;
                                v1351 = v1520;
                              }
                              v1352 = v1521;
                              if ( v1463 )
                              {
                                *((_DWORD *)v1521 + 4) = v1460;
                                v1353 = GetProcessHeap();
                                v1354 = HeapAlloc(v1353, 8u, pcchLength);
                                if ( !v1354 )
                                {
LABEL_1692:
                                  v1342 = (SIZE_T *)v1521;
                                  v1328 = -1073741801;
                                  goto LABEL_1673;
                                }
                                *((_QWORD *)v1521 + 3) = v1354;
                                v1328 = 0;
                                memcpy_0(v1354, (const void *)v1463, pcchLength);
                                v1352 = v1521;
                                v1520 = v1351;
                                v1461 = v716;
                                v1462 = v718;
                              }
                              else
                              {
                                *((_DWORD *)v1521 + 4) = 0;
                                v1352[3] = 0LL;
                              }
                              if ( v1518 )
                              {
                                v1355 = (unsigned int)v1451;
                                *((_DWORD *)v1352 + 8) = v1451;
                                v1356 = v1355;
                                v1473 = v1355;
                                v1357 = GetProcessHeap();
                                v1358 = HeapAlloc(v1357, 8u, v1356);
                                if ( !v1358 )
                                  goto LABEL_1692;
                                *((_QWORD *)v1521 + 5) = v1358;
                                v1328 = 0;
                                memcpy_0(v1358, v1518, v1473);
                                v1352 = v1521;
                                v1520 = v1351;
                                v1461 = v716;
                                v1462 = v718;
                              }
                              else
                              {
                                *((_DWORD *)v1352 + 8) = 0;
                                v1352[5] = 0LL;
                              }
                              v1349 = v1352;
LABEL_1682:
                              if ( v1328 >= 0 )
                              {
                                v1350 = v1349;
                                v1521 = v1349;
LABEL_1705:
                                v1167 = v1328 | 0x10000000;
                                if ( v1167 < 0 )
                                  goto LABEL_1558;
                                if ( !v1350
                                  || (v1363 = (unsigned __int8 *)v1350[1], (pcchLength = (size_t)v1363) == 0)
                                  || !*(_DWORD *)v1350 )
                                {
                                  v1167 = -805306355;
                                  goto LABEL_1558;
                                }
                                kk = *(unsigned int *)v1350 - 8LL;
                                v1364 = kk;
                                v1365 = (SIZE_T)DirectUI::HAlloc((DirectUI *)kk);
                                v1466 = v1365;
                                v1367 = (DirectUI *)v1365;
                                if ( !v1365 )
                                {
LABEL_1733:
                                  v1167 = -805306367;
                                  v1465 = 0LL;
                                  goto LABEL_1558;
                                }
                                v1368 = v1364;
                                Size = 0x7F1137FAB69605ELL;
                                v1455 = v1363;
                                LOBYTE(v1366) = 0;
                                LOBYTE(v1453) = 0;
                                v1369 = 0;
                                v1473 = v1365;
                                v1370 = v1368 & 7;
                                if ( v1370 )
                                {
                                  v1478 = 0;
                                  v1371 = v1520;
                                  v1372 = v1517;
                                  v1373 = v1521;
                                  do
                                  {
                                    v1374 = *v1363++;
                                    LODWORD(uBytes) = v1374;
                                    if ( v2 >= 4 )
                                    {
                                      LODWORD(uBytes) = (_DWORD)uBytes << v1483;
                                      v1375 = uBytes | v1478;
                                      v1478 |= uBytes;
                                    }
                                    else
                                    {
                                      LODWORD(uBytes) = (_DWORD)uBytes << (v1483 - 32);
                                      v1369 |= uBytes;
                                      v1375 = v1478;
                                    }
                                    v1483 -= 8;
                                    ++v2;
                                  }
                                  while ( (int)v2 < v1370 );
                                  v1376 = (_BYTE *)v1473;
                                  v1455 = v1363;
                                  v1377 = v1363;
                                  v1378 = v1369 ^ 0x92F65A5;
                                  LODWORD(v1452) = v1369;
                                  v1366 = v1369 ^ 0x92F65A5;
                                  v1379 = v1369;
                                  LODWORD(v1456) = v1375 ^ 0x699A899C;
                                  LODWORD(v1451) = v1375 ^ 0x699A899C;
                                  v1380 = 0;
                                  v1381 = v1451;
                                  v1382 = (unsigned int)v1456;
                                  v1460 = 0;
                                  do
                                  {
                                    v1520 = v1371;
                                    v1473 = (SIZE_T)(v1376 + 1);
                                    if ( v1380 >= 4 )
                                    {
                                      v1381 = (v1381 << 8) | HIBYTE(v1381);
                                      v1383 = v1381;
                                    }
                                    else
                                    {
                                      v1366 = ((_DWORD)v1366 << 8) | BYTE3(v1366);
                                      v1383 = v1366;
                                    }
                                    *v1376 = v1383;
                                    v1376 = (_BYTE *)v1473;
                                    v1380 = v1460 + 1;
                                    v1371 = v1520;
                                    v1460 = v1380;
                                  }
                                  while ( v1380 < v1370 );
                                  LOBYTE(v1366) = v1453;
                                  v1365 = v1473;
                                  v13 = (int)v1454;
                                  v2 = 0;
                                  LODWORD(v1452) = v1379;
                                  v1367 = (DirectUI *)v1466;
                                  v1455 = v1377;
                                  v1521 = v1373;
                                  v1517 = v1372;
                                  v1462 = v718;
                                  v1461 = v716;
                                  if ( (unsigned int)v1370 <= 4 )
                                  {
                                    v1369 = 0;
                                    if ( (unsigned int)v1370 < 4 )
                                      v1378 = v1378 >> (8 * (4 - v1370)) << (8 * (4 - v1370));
                                  }
                                  else
                                  {
                                    v1369 = v1382 >> (8 * (8 - v1370)) << (8 * (8 - v1370));
                                  }
                                  v1384 = v1452;
                                }
                                else
                                {
                                  v1384 = 0;
                                  v1378 = 0;
                                }
                                v1473 = kk >> 3;
                                if ( kk >> 3 )
                                {
                                  v1385 = HIDWORD(Size);
                                  v1386 = (_BYTE *)(v1365 + 7);
                                  v1387 = v1473;
                                  LODWORD(v1451) = WORD2(Size);
                                  v1460 = WORD1(Size);
                                  LODWORD(uBytes) = 24670;
                                  v1388 = (unsigned __int8 *)v1455 + 2;
                                  v1389 = HIDWORD(Size) ^ 0xAB69605E;
                                  do
                                  {
                                    v1390 = *(v1388 - 1) | (*(v1388 - 2) << 8);
                                    v1391 = v1388[2] << 8;
                                    v1392 = *v1388;
                                    v1388 += 8;
                                    v1393 = *(v1388 - 7) | ((v1392 | (v1390 << 8)) << 8);
                                    v1394 = v1393 ^ v1378;
                                    v1395 = *(v1388 - 3) | ((*(v1388 - 4) | ((*(v1388 - 5) | v1391) << 8)) << 8);
                                    v1396 = v1385 ^ v1394 ^ v1395 ^ v1369 ^ 0xAB69605E;
                                    v1397 = (__ROR4__(v1396, 22) + v1451 * __ROR4__(v1396 + 1419157410, 27)) ^ v1394;
                                    v1398 = (WORD1(Size) * __ROR4__(v1385 + v1397, 9) - __ROR4__(v1397, 30)) ^ v1396;
                                    v1399 = (uBytes * (v1398 - v1451) - (v1398 >> 13)) ^ v1397;
                                    v1400 = (HIWORD(Size) * __ROR4__(WORD1(Size) ^ v1399, 26) - __ROR4__(v1399, 30)) ^ v1398;
                                    v1401 = (v1385 - (v1400 ^ 0xAB69605E)) ^ v1399;
                                    v1402 = (v1460 * (v1451 ^ v1401)) ^ __ROR4__(v1401, 6) ^ v1400;
                                    v1403 = (__ROR4__(v1402, 30) + uBytes * __ROR4__(v1385 + v1402, 15)) ^ v1401;
                                    v1404 = (HIWORD(Size) * __ROR4__(v1403 + 1419157410, 14) - __ROR4__(v1403, 24)) ^ v1402;
                                    v1405 = __ROR4__(v1404, 10) ^ (v1451 * __ROR4__(v1404 ^ 0xAB69605E, 12)) ^ v1403;
                                    v1406 = (v1405 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v1405)) ^ v1404;
                                    v1407 = (HIWORD(Size) * (uBytes + __ROR4__(~v1406, 5))) ^ v1405;
                                    v1408 = v1406 ^ (v1407 - HIWORD(Size)) ^ 0xAB69605E;
                                    v1409 = ((v1408 >> 2) + v1451 * __ROR4__(HIWORD(Size) ^ v1408, 30)) ^ v1407;
                                    v1410 = (__ROR4__(v1409, 25) + WORD1(Size) * __ROR4__(v1409 - v1385, 6)) ^ v1408;
                                    v1411 = (uBytes * (v1451 ^ v1410) + __ROR4__(v1410, 9)) ^ v1409;
                                    v1412 = (__ROR4__(v1411, 25) + HIWORD(Size) * __ROR4__(WORD1(Size) ^ v1411, 27)) ^ v1410;
                                    v1413 = v1412 ^ v1389 ^ v1411;
                                    v1414 = (v1451 * (__ROR4__(v1413, 3) - WORD1(Size))) ^ v1412;
                                    v1415 = (uBytes * __ROR4__(v1414 - v1385, 1) - __ROR4__(v1414, 6)) ^ v1413;
                                    v1416 = (__ROR4__(v1415, 18) + HIWORD(Size) * __ROR4__(v1415 - 1419157410, 29)) ^ v1414;
                                    v1417 = (v1451 * __ROR4__(v1416 - 1419157410, 17) - __ROR4__(v1416, 14)) ^ v1415;
                                    v1418 = (v1417 >> 3) ^ (WORD1(Size) * (v1417 ^ uBytes)) ^ v1416;
                                    v1419 = v1418 ^ v1385;
                                    v1420 = v1418;
                                    v1369 = v1478 ^ v1418;
                                    v1478 = v1395;
                                    v1378 = v1384 ^ __ROR4__(v1420, 30) ^ (uBytes * __ROR4__(v1419, 28)) ^ v1417;
                                    *(v1386 - 4) = v1378;
                                    *v1386 = v1369;
                                    v1386 += 8;
                                    *(v1386 - 13) = BYTE1(v1378);
                                    *(v1386 - 9) = BYTE1(v1369);
                                    *(v1386 - 14) = (unsigned __int16)(v1378 >> 8) >> 8;
                                    *(v1386 - 10) = (unsigned __int16)(v1369 >> 8) >> 8;
                                    *(v1386 - 15) = __ROR4__(
                                                      (((v1378 >> 8) | (v1378 << 24)) >> 8) | (((v1378 >> 8) | (v1378 << 24)) << 24),
                                                      8);
                                    v1384 = v1393;
                                    *(v1386 - 11) = __ROR4__(
                                                      (((v1369 >> 8) | (v1369 << 24)) >> 8) | (((v1369 >> 8) | (v1369 << 24)) << 24),
                                                      8);
                                    --v1387;
                                  }
                                  while ( v1387 );
                                  v1366 = (unsigned __int8)v1453;
                                  v2 = 0;
                                  v13 = (int)v1454;
                                  v716 = v1461;
                                  v718 = v1462;
                                  v1367 = (DirectUI *)v1466;
                                }
                                for ( jj = 0LL; jj < kk; ++jj )
                                  LOBYTE(v1366) = *((_BYTE *)v1367 + jj) ^ v1366;
                                v1422 = v1520;
                                v1518 = v1519;
                                v1423 = v1521;
                                v1461 = v1517;
                                if ( (unsigned __int8)v1366 != *(_QWORD *)(kk + pcchLength) )
                                {
                                  DirectUI::HFree(v1367, (void *)v1366);
                                  goto LABEL_1733;
                                }
                                v1478 = 0;
                                v1455 = v1367;
                                if ( (unsigned int)kk < 4 )
                                  goto LABEL_1738;
                                LODWORD(v1456) = *(_DWORD *)v1367;
                                v1425 = RtlULongLongAdd((unsigned __int64)v1367, 4LL, (__int64 *)&v1455);
                                v1273 = v1461;
                                v1424 = v1425;
                                v1519 = v1518;
                                v1465 = v1426;
                                v1521 = v1427;
                                v1520 = v1428;
                                if ( v1425 < 0 )
                                  goto LABEL_1742;
                                v1424 = RtlUIntAdd(0, 4, (int *)&v1478);
                                v1519 = v1518;
                                v1465 = v1367;
                                v1521 = v1423;
                                v1520 = v1422;
                                if ( v1424 < 0 )
                                  goto LABEL_1742;
                                if ( (unsigned int)kk - v1478 < 4 )
                                {
                                  v1519 = v1518;
                                  goto LABEL_1740;
                                }
                                LODWORD(v1451) = *(_DWORD *)v1455;
                                v1424 = RtlULongLongAdd((unsigned __int64)v1455, 4LL, (__int64 *)&v1455);
                                v1465 = v1429;
                                v1519 = v1518;
                                v1521 = v1430;
                                v1520 = v1431;
                                if ( v1424 < 0 )
                                  goto LABEL_1742;
                                v1424 = RtlUIntAdd(v1478, 4, (int *)&v1478);
                                v1465 = v1367;
                                v1519 = v1518;
                                v1521 = v1423;
                                v1520 = v1422;
                                if ( v1424 < 0 )
                                  goto LABEL_1742;
                                if ( (unsigned int)kk - v1478 < (unsigned int)v1451 )
                                {
LABEL_1739:
                                  v1519 = v1518;
LABEL_1740:
                                  v1520 = v1422;
                                  v1521 = v1423;
                                  v1465 = v1367;
LABEL_1741:
                                  v1424 = -1073741762;
LABEL_1742:
                                  v1167 = v1424 | 0x10000000;
LABEL_1559:
                                  if ( !v1273 )
                                  {
LABEL_1561:
                                    v1275 = v1520;
                                    if ( v1520 )
                                    {
                                      v1276 = (void *)*((_QWORD *)v1520 + 1);
                                      if ( v1276 )
                                      {
                                        v1277 = GetProcessHeap();
                                        HeapFree(v1277, 0, v1276);
                                        *((_QWORD *)v1275 + 1) = 0LL;
                                      }
                                      v1278 = (void *)*((_QWORD *)v1275 + 3);
                                      if ( v1278 )
                                      {
                                        v1279 = GetProcessHeap();
                                        HeapFree(v1279, 0, v1278);
                                        *((_QWORD *)v1275 + 3) = 0LL;
                                      }
                                      v1280 = (void *)*((_QWORD *)v1275 + 5);
                                      if ( v1280 )
                                      {
                                        v1281 = GetProcessHeap();
                                        HeapFree(v1281, 0, v1280);
                                        *((_QWORD *)v1275 + 5) = 0LL;
                                      }
                                      v1282 = GetProcessHeap();
                                      HeapFree(v1282, 0, v1275);
                                    }
                                    v1283 = v1519;
                                    if ( v1519 )
                                    {
                                      v1284 = GetProcessHeap();
                                      HeapFree(v1284, 0, v1283);
                                    }
                                    v1285 = Src;
                                    if ( Src )
                                    {
                                      v1286 = GetProcessHeap();
                                      HeapFree(v1286, 0, v1285);
                                    }
                                    v1287 = v1521;
                                    if ( v1521 )
                                    {
                                      v1288 = (void *)*((_QWORD *)v1521 + 1);
                                      if ( v1288 )
                                      {
                                        v1289 = GetProcessHeap();
                                        HeapFree(v1289, 0, v1288);
                                        v1287[1] = 0LL;
                                      }
                                      v1290 = (void *)v1287[3];
                                      if ( v1290 )
                                      {
                                        v1291 = GetProcessHeap();
                                        HeapFree(v1291, 0, v1290);
                                        v1287[3] = 0LL;
                                      }
                                      v1292 = (void *)v1287[5];
                                      if ( v1292 )
                                      {
                                        v1293 = GetProcessHeap();
                                        HeapFree(v1293, 0, v1292);
                                        v1287[5] = 0LL;
                                      }
                                      v1294 = GetProcessHeap();
                                      HeapFree(v1294, 0, v1287);
                                    }
                                    v1295 = v1465;
                                    if ( v1465 )
                                    {
                                      v1296 = GetProcessHeap();
                                      HeapFree(v1296, 0, v1295);
                                    }
                                    if ( v1167 >= 0 )
                                    {
                                      if ( LODWORD(v1502[0]) )
                                      {
                                        v1297 = v1502[1];
                                        if ( v1502[1] )
                                        {
                                          v1473 = (SIZE_T)v1502[1];
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v1502[1], 4LL, (__int64 *)&v1473) >= 0 )
                                          {
                                            v1300 = (int *)v1473;
                                            if ( !*v1297 )
                                              v1300 = 0LL;
                                            if ( *v1297 == (_DWORD)v1299 && *v1300 >= 0 && v1297 && v1298 > 1 )
                                            {
                                              for ( kk = (size_t)v1297; ; v1297 = (_DWORD *)kk )
                                              {
                                                v1301 = RtlULongLongAdd((unsigned __int64)v1297, v1299, (__int64 *)&kk);
                                                if ( v1302
                                                  || v1301 < 0
                                                  || (int)RtlULongLongAdd(kk, (unsigned int)*v1297, (__int64 *)&kk) < 0 )
                                                {
                                                  break;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_1415;
                                  }
LABEL_1560:
                                  v1274 = GetProcessHeap();
                                  HeapFree(v1274, 0, v1273);
                                  goto LABEL_1561;
                                }
                                v1432 = RtlUIntAdd(v1478, v1451, (int *)&v1478);
                                v1273 = v1461;
                                v1424 = v1432;
                                v1519 = v1518;
                                v1465 = v1367;
                                v1521 = v1423;
                                v1520 = v1422;
                                if ( v1432 < 0 )
                                  goto LABEL_1742;
                                pcchLength = (unsigned int)v1451;
                                if ( (char *)v1367 + (unsigned int)kk < (char *)v1455 + (unsigned int)v1451
                                  || (unsigned int)kk
                                   + v1367
                                   - (DirectUI *)v1455
                                   - (unsigned __int64)(unsigned int)v1451 >= 8 )
                                {
LABEL_1738:
                                  v1273 = v1461;
                                  goto LABEL_1739;
                                }
                                v1424 = 0;
                                v1273 = v1461;
                                v1519 = v1518;
                                dwBytes = 0LL;
                                v1473 = 0LL;
                                v1466 = 0LL;
                                v1463 = 0LL;
                                LODWORD(Size) = 0;
                                v1465 = v1367;
                                v1521 = v1423;
                                v1520 = v1422;
                                if ( v1455 )
                                {
                                  v1490 = v1455;
                                  v1424 = RtlULongLongAdd((unsigned __int64)v1455, pcchLength, (__int64 *)&v1473);
                                  v1465 = v1434;
                                  v1519 = v1518;
                                  v1521 = v1433;
                                  v1520 = v1435;
                                  if ( v1424 < 0 )
                                    goto LABEL_1774;
                                  v1465 = v1434;
                                  v1436 = v1473;
                                  v1521 = v1433;
                                  v1437 = v1490;
                                  v1520 = v1435;
                                  v1438 = 4LL;
                                  v1519 = v1518;
                                  while ( (unsigned __int64)v1437 < v1436 )
                                  {
                                    v1424 = RtlULongLongAdd((unsigned __int64)v1437, v1438, (__int64 *)&v1466);
                                    if ( v1424 < 0 )
                                      goto LABEL_1774;
                                    if ( v1466 > v1440 )
                                      goto LABEL_1763;
                                    v1442 = *v1439;
                                    v1460 = 0;
                                    v1424 = RtlUIntAdd(v1441, v1442, (int *)&v1460);
                                    if ( v1424 < 0 )
                                      goto LABEL_1742;
                                    v1424 = RtlULongLongAdd(v1443, v1460, (__int64 *)&v1463);
                                    if ( v1424 < 0 )
                                      goto LABEL_1774;
                                    v1437 = (void *)v1463;
                                    if ( v1463 > v1436 )
                                      goto LABEL_1763;
                                    LODWORD(Size) = Size + 1;
                                  }
                                  if ( v1437 != (void *)v1436 )
                                  {
LABEL_1763:
                                    v1424 = -1073741811;
                                    goto LABEL_1742;
                                  }
                                }
                                if ( (_DWORD)v1451 )
                                {
                                  v1444 = GetProcessHeap();
                                  v1445 = pcchLength;
                                  dwBytes = (SIZE_T)HeapAlloc(v1444, 8u, pcchLength);
                                  v1446 = (void *)dwBytes;
                                  if ( !dwBytes )
                                  {
                                    v1424 = -1073741801;
                                    goto LABEL_1774;
                                  }
                                  v1424 = 0;
                                }
                                else
                                {
                                  v1445 = pcchLength;
                                  v1446 = 0LL;
                                }
                                if ( v1455 )
                                  memcpy_0(v1446, v1455, v1445);
                                v1502[1] = (LPVOID)dwBytes;
                                v1502[0] = (LPVOID)__PAIR64__(v1451, Size);
LABEL_1774:
                                if ( v1424 < 0 || (_DWORD)v1456 == LODWORD(v1502[0]) )
                                  goto LABEL_1742;
                                goto LABEL_1741;
                              }
                              v1521 = 0LL;
                              v1350 = 0LL;
                              if ( !v1349 )
                                goto LABEL_1705;
                              v1473 = v1349[1];
                              if ( v1473 )
                              {
                                v1359 = GetProcessHeap();
                                HeapFree(v1359, 0, (LPVOID)v1473);
                                v1349[1] = 0LL;
                              }
                              v1473 = v1349[3];
                              if ( v1473 )
                              {
                                v1360 = GetProcessHeap();
                                HeapFree(v1360, 0, (LPVOID)v1473);
                                v1349[3] = 0LL;
                              }
                              v1473 = v1349[5];
                              if ( v1473 )
                              {
                                v1361 = GetProcessHeap();
                                HeapFree(v1361, 0, (LPVOID)v1473);
                                v1349[5] = 0LL;
                              }
                              v1362 = GetProcessHeap();
                              HeapFree(v1362, 0, v1349);
                              v1521 = 0LL;
LABEL_1704:
                              v1350 = 0LL;
                              goto LABEL_1705;
                            }
                            v1242 = 0LL;
LABEL_1522:
                            v1243 = v1242;
                            v1455 = 0LL;
                            goto LABEL_1527;
                          }
                          goto LABEL_1415;
                        }
                        v1156 = (v1486[0] + 7) & 0xFFFFFFF8;
                        if ( v1156 < v1486[0] )
                          goto LABEL_1415;
                        v1486[0] = (v1486[0] + 7) & 0xFFFFFFF8;
                        v1157 = v1156;
                        v1158 = GetProcessHeap();
                        v1159 = HeapAlloc(v1158, 8u, v1157);
                        pcchLength = (size_t)v1159;
                        if ( v1159 )
                        {
                          *v1159 = v1482[0];
                          kk = (size_t)v1159;
                          v1160 = RtlULongLongAdd((unsigned __int64)v1159, 4LL, (__int64 *)&kk);
                          v1473 = v1162;
                          v1154 = v1160;
                          if ( v1160 >= 0 )
                          {
                            v1163 = kk;
                            *(_DWORD *)kk = HIDWORD(v1482[0]);
                            v1164 = RtlULongLongAdd(v1163, v1161, (__int64 *)&kk);
                            v1473 = v1165;
                            v1154 = v1164;
                            if ( v1164 >= 0 )
                            {
                              *(_QWORD *)((unsigned int)v1486[0] + v1165 - 8) = v1466;
                              memcpy_0((void *)kk, (const void *)v1482[1], HIDWORD(v1482[0]));
                              v1155 = v1486[0];
                              v1517 = (LPVOID)pcchLength;
                              LODWORD(Size) = v1486[0];
LABEL_1478:
                              v1461 = v716;
                              v1462 = v718;
                              goto LABEL_1479;
                            }
                          }
                          v1166 = GetProcessHeap();
                          HeapFree(v1166, 0, (LPVOID)v1473);
                        }
                        else
                        {
                          v1154 = -1073741801;
                        }
                        v1155 = 0;
                        goto LABEL_1478;
                      }
                      v789 = 0;
                      LOBYTE(v1453) = 0;
                      v790 = 0LL;
                      if ( (_DWORD)Size )
                      {
                        do
                          v789 ^= *((_BYTE *)v788 + v790++);
                        while ( v790 < (unsigned int)Size );
                        LOBYTE(v1453) = v789;
                      }
                      v791 = v1463;
                      v1517 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v792 = -1;
                      kk = v1463;
                      LODWORD(v1476) = 0;
                      LODWORD(v1452) = 0;
                      v793 = v788;
                      v794 = 0;
                      v795 = Size & 7;
                      if ( (Size & 7) != 0 )
                      {
                        LODWORD(v1452) = 0;
                        v796 = 0;
                        v797 = v1483;
                        v798 = 0;
                        v799 = v1459;
                        do
                        {
                          v800 = *(unsigned __int8 *)v793;
                          v793 = (DirectUI *)((char *)v793 + 1);
                          if ( v798 >= 4 )
                          {
                            v801 = v1452;
                            v796 |= v800 << v797;
                          }
                          else
                          {
                            v801 = (v800 << (v797 - 32)) | v1452;
                            LODWORD(v1452) = v801;
                          }
                          ++v798;
                          v797 -= 8;
                        }
                        while ( (int)v798 < v795 );
                        v789 = v1453;
                        LODWORD(v1476) = v796;
                        v794 = v801 ^ 0xB17A307A;
                        v802 = v796;
                        v803 = v796 ^ 0x42F6B18D;
                        v804 = v801 ^ 0xB17A307A;
                        LODWORD(v1454) = 0;
                        v805 = v803;
                        v806 = (_BYTE *)kk;
                        do
                        {
                          LODWORD(v1452) = v801;
                          v1466 = (SIZE_T)(v806 + 1);
                          LODWORD(v1459) = v799;
                          if ( (int)v1454 >= 4 )
                          {
                            v805 = (v805 << 8) | HIBYTE(v805);
                            v807 = v805;
                          }
                          else
                          {
                            v804 = (v804 << 8) | HIBYTE(v804);
                            v807 = v804;
                          }
                          *v806 = v807;
                          v806 = (_BYTE *)v1466;
                          v799 = v1459;
                          v249 = (int)v1454 + 1 < v795;
                          LODWORD(v1454) = (_DWORD)v1454 + 1;
                          v801 = v1452;
                        }
                        while ( v249 );
                        LODWORD(v1476) = v802;
                        v791 = v1466;
                        v1520 = v788;
                        v2 = 0;
                        v1465 = v684;
                        v777 = 0LL;
                        v1462 = v682;
                        kk = v1466;
                        if ( (unsigned int)v795 <= 4 )
                        {
                          v792 = 0;
                          if ( (unsigned int)v795 >= 4 )
                            goto LABEL_1061;
                          v794 = v794 >> (8 * (4 - v795)) << (8 * (4 - v795));
                        }
                        else
                        {
                          v792 = v803 >> (8 * (8 - v795)) << (8 * (8 - v795));
                        }
                        v791 = kk;
                      }
LABEL_1061:
                      v808 = (unsigned int)Size;
                      v809 = (unsigned __int64)(unsigned int)Size >> 3;
                      if ( v809 )
                      {
                        v810 = (_BYTE *)(v791 + 7);
                        v811 = v1452;
                        v812 = (unsigned __int8 *)v793 + 2;
                        v813 = v1476;
                        v814 = WORD2(v1517);
                        LODWORD(Size) = WORD1(v1517);
                        LODWORD(v1456) = HIWORD(v1517);
                        v815 = v809;
                        do
                        {
                          v816 = *(v812 - 1) | (*(v812 - 2) << 8);
                          v817 = v812[2] << 8;
                          v818 = *v812;
                          v812 += 8;
                          v819 = *(v812 - 7) | ((v818 | (v816 << 8)) << 8);
                          v820 = *(v812 - 3) | ((*(v812 - 4) | ((*(v812 - 5) | v817) << 8)) << 8);
                          v821 = v820 ^ v792;
                          v822 = v819 ^ HIDWORD(v1517) ^ (v821 - 19032) ^ v794;
                          v823 = (__ROR4__(v822, 7) + WORD1(v1517) * __ROR4__(HIDWORD(v1517) ^ v822, 15)) ^ v821;
                          v824 = (v814 * __ROR4__(v823 - 1313519016, 9) - __ROR4__(v823, 10)) ^ v822;
                          v825 = (__ROR4__(v824, 27) + HIWORD(v1517) * __ROR4__(v814 ^ v824, 28)) ^ v823;
                          v826 = (HIDWORD(v1517) - (v825 ^ 0xB1B54A58)) ^ v824;
                          v827 = (WORD1(v1517) * (v826 - 19032) - (v826 >> 6)) ^ v825;
                          v828 = (19032 * (v814 ^ __ROR4__(v827, 15))) ^ v826;
                          v829 = (v814 * (HIWORD(v1517) + __ROR4__(~v828, 3))) ^ v827;
                          v830 = (v829 - HIDWORD(v1517) - 19032) ^ v828;
                          v831 = (Size * ((unsigned int)v1456 ^ v830)) ^ __ROR4__(v830, 10) ^ v829;
                          v832 = __ROR4__(v831, 3) ^ (v814 * __ROR4__(v831 ^ 0x4A58, 26)) ^ v830;
                          v833 = (19032 * (__ROR4__(v832, 15) - HIWORD(v1517))) ^ v831;
                          v834 = (v833 >> 15) ^ (19032 * ((8 * (v833 - v814)) | ((v833 - v814) >> 29))) ^ (v833 >> 1) ^ (19032 * (HIWORD(v1517) ^ v833)) ^ v832;
                          v835 = (WORD1(v1517) * (v834 - v814) - (v834 >> 13)) ^ v833;
                          v836 = __ROR4__(v835, 11) ^ (v814 * __ROR4__(-1313519016 - v835, 9)) ^ v834;
                          v837 = (v836 - HIWORD(v1517) + 1313519016) ^ v835;
                          v838 = (19032 * (Size ^ v837) - __ROR4__(v837, 7)) ^ v836;
                          v839 = (WORD1(v1517) * __ROR4__(HIWORD(v1517) ^ v838, 28) - __ROR4__(v838, 16)) ^ v837;
                          v840 = (__ROR4__(v839, 4) + v814 * __ROR4__(-1313519016 - v839, 10)) ^ v838;
                          v841 = __ROR4__(v840, 9) ^ (HIWORD(v1517) * __ROR4__(v840 + 1313519016, 4)) ^ v839;
                          v842 = (19032 * __ROR4__(HIDWORD(v1517) ^ v841, 24) - __ROR4__(v841, 30)) ^ v840;
                          v843 = (WORD1(v1517) * __ROR4__(HIDWORD(v1517) - v842, 11) - __ROR4__(v842, 12)) ^ v841;
                          v844 = (v843 >> 8) ^ (v814 * (WORD1(v1517) ^ v843)) ^ v842;
                          v845 = HIDWORD(v1517) ^ v844 ^ v843;
                          v846 = v811 ^ v844;
                          *(v810 - 4) = v811 ^ v844;
                          v847 = v813 ^ v845 ^ 0xB1B54A58;
                          LODWORD(v1476) = v811 ^ v844;
                          *v810 = v847;
                          v848 = (v811 ^ (unsigned int)v844) >> 8;
                          v810 += 8;
                          LODWORD(v1452) = v847;
                          v811 = v819;
                          v813 = v820;
                          v849 = v848 | (v846 << 24);
                          *(v810 - 13) = v849;
                          *(v810 - 9) = BYTE1(v847);
                          v850 = (((v847 >> 8) | (v847 << 24)) >> 8) | (((v847 >> 8) | (v847 << 24)) << 24);
                          v794 = v1476;
                          *(v810 - 14) = BYTE1(v849);
                          *(v810 - 10) = (unsigned __int16)(v847 >> 8) >> 8;
                          *(v810 - 15) = __ROR4__((v849 >> 8) | (v849 << 24), 8);
                          v792 = v1452;
                          *(v810 - 11) = __ROR4__(v850, 8);
                          --v815;
                        }
                        while ( v815 );
                        v789 = v1453;
                        v2 = 0;
                        v682 = v1462;
                        v777 = 0LL;
                        v684 = v1465;
                        v808 = dwBytes;
                      }
                      *(_QWORD *)(v1463 + v808) = v789;
                      v851 = GetProcessHeap();
                      v852 = HeapAlloc(v851, 8u, 0x30uLL);
                      dwBytes = (SIZE_T)v852;
                      v853 = 0LL;
                      if ( v852 )
                        v853 = v852;
                      v1461 = v853;
                      v1466 = 0LL;
                      v854 = v852 == 0LL ? 0xC0000017 : 0;
                      if ( v852 )
                      {
                        v855 = v1461;
                        *(_DWORD *)v1461 = pcchLength;
                        v856 = GetProcessHeap();
                        v857 = HeapAlloc(v856, 8u, (unsigned int)pcchLength);
                        if ( v857
                          && (v855[1] = v857,
                              memcpy_0(v857, (const void *)v1463, (unsigned int)pcchLength),
                              dwBytes = (SIZE_T)v1520,
                              LODWORD(Size) = v1459,
                              *((_DWORD *)v855 + 4) = 160,
                              v858 = GetProcessHeap(),
                              (v859 = HeapAlloc(v858, 8u, 0xA0uLL)) != 0LL) )
                        {
                          v855[3] = v859;
                          v873 = (_OWORD *)v855[3];
                          v1520 = (DirectUI *)dwBytes;
                          LODWORD(v1459) = Size;
                          *v873 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                          v873[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                          v873[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                          v873[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                          v873[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                          v873[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                          v873[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                          v873[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                          v873[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                          v873[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                          *((_DWORD *)v855 + 8) = 8;
                          v874 = GetProcessHeap();
                          v875 = HeapAlloc(v874, 8u, 8uLL);
                          if ( v875 )
                          {
                            v855[5] = v875;
                            v876 = (int *)v1461;
                            v854 = 0;
                            **((_QWORD **)v1461 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v865 = v876;
                            goto LABEL_1081;
                          }
                          v854 = -1073741801;
                          LODWORD(v1459) = Size;
                          v1520 = (DirectUI *)dwBytes;
                        }
                        else
                        {
                          v854 = -1073741801;
                        }
                      }
                      v860 = v1461;
                      if ( v1461 )
                      {
                        v1466 = *((_QWORD *)v1461 + 1);
                        if ( v1466 )
                        {
                          v861 = GetProcessHeap();
                          HeapFree(v861, 0, (LPVOID)v1466);
                          v860 = v1461;
                          *((_QWORD *)v1461 + 1) = 0LL;
                        }
                        v1466 = v860[3];
                        if ( v1466 )
                        {
                          v862 = GetProcessHeap();
                          HeapFree(v862, 0, (LPVOID)v1466);
                          v860 = v1461;
                          *((_QWORD *)v1461 + 3) = 0LL;
                        }
                        v1466 = v860[5];
                        if ( v1466 )
                        {
                          v863 = GetProcessHeap();
                          HeapFree(v863, 0, (LPVOID)v1466);
                          *((_QWORD *)v1461 + 5) = 0LL;
                        }
                        v864 = GetProcessHeap();
                        HeapFree(v864, 0, v1461);
                      }
                      if ( v854 < 0 )
                      {
LABEL_1082:
                        v1465 = v684;
                        v1462 = v682;
                        v1517 = v777;
                        v866 = GetProcessHeap();
                        HeapFree(v866, 0, (LPVOID)v1463);
                        v867 = v1455;
                        if ( v1455 )
                        {
                          v1466 = *((_QWORD *)v1455 + 1);
                          if ( v1466 )
                          {
                            v868 = GetProcessHeap();
                            HeapFree(v868, 0, (LPVOID)v1466);
                            v867 = v1455;
                            *((_QWORD *)v1455 + 1) = 0LL;
                          }
                          v1466 = v867[3];
                          if ( v1466 )
                          {
                            v869 = GetProcessHeap();
                            HeapFree(v869, 0, (LPVOID)v1466);
                            v867 = v1455;
                            *((_QWORD *)v1455 + 3) = 0LL;
                          }
                          v1466 = v867[5];
                          if ( v1466 )
                          {
                            v870 = GetProcessHeap();
                            HeapFree(v870, 0, (LPVOID)v1466);
                            *((_QWORD *)v1455 + 5) = 0LL;
                          }
                          v871 = GetProcessHeap();
                          HeapFree(v871, 0, v1455);
                          v872 = v1520;
                          v1517 = v777;
                          v1462 = v682;
                          v1465 = v684;
                        }
                        else
                        {
                          v872 = v1520;
                        }
                        v13 = v854 | 0x10000000;
                        v1463 = (SIZE_T)v872;
                        LODWORD(v1454) = v13;
                        v1466 = (SIZE_T)v777;
                        if ( v13 < 0 )
                          goto LABEL_1163;
                        v877 = *v777;
                        v1495 = 0;
                        LODWORD(v1452) = 4;
                        v879 = RtlUIntAdd(4u, v877, (int *)&v1452);
                        if ( v879 >= 0 )
                        {
                          v879 = RtlUIntAdd(v1452, v878, (int *)&v1452);
                          if ( v879 >= 0 )
                          {
                            v879 = RtlUIntAdd(v1452, v777[4], (int *)&v1452);
                            if ( v879 >= 0 )
                            {
                              v879 = RtlUIntAdd(v1452, v880, (int *)&v1452);
                              if ( v879 >= 0 )
                              {
                                v879 = RtlUIntAdd(v1452, v777[8], (int *)&v1452);
                                if ( v879 >= 0 )
                                {
                                  v1495 = v1452;
                                  v881 = v1452;
                                  v882 = GetProcessHeap();
                                  v883 = HeapAlloc(v882, 8u, v881);
                                  v884 = (unsigned int *)v1517;
                                  pcchLength = (size_t)v883;
                                  if ( !v883 )
                                  {
                                    v898 = -1073741801;
                                    goto LABEL_1117;
                                  }
                                  *v883 = *(_DWORD *)v1517;
                                  v1461 = v883;
                                  v885 = RtlULongLongAdd((unsigned __int64)v883, 4LL, (__int64 *)&v1461);
                                  v1455 = v886;
                                  v879 = v885;
                                  if ( v885 < 0 )
                                    goto LABEL_1110;
                                  memcpy_0(v1461, *((const void **)v884 + 1), *v884);
                                  v879 = RtlULongLongAdd((unsigned __int64)v1461, *v884, (__int64 *)&v1461);
                                  v886 = (void *)pcchLength;
                                  v1455 = (LPVOID)pcchLength;
                                  if ( v879 < 0 )
                                    goto LABEL_1110;
                                  v887 = v1461;
                                  *(_DWORD *)v1461 = v884[4];
                                  v888 = RtlULongLongAdd((unsigned __int64)v887, 4LL, (__int64 *)&v1461);
                                  v886 = v889;
                                  v879 = v888;
                                  v1455 = v889;
                                  if ( v888 < 0 )
                                    goto LABEL_1110;
                                  memcpy_0(v1461, *((const void **)v884 + 3), v884[4]);
                                  v879 = RtlULongLongAdd((unsigned __int64)v1461, v884[4], (__int64 *)&v1461);
                                  v886 = (void *)pcchLength;
                                  v1455 = (LPVOID)pcchLength;
                                  if ( v879 < 0 )
                                    goto LABEL_1110;
                                  v890 = v1461;
                                  *(_DWORD *)v1461 = v884[8];
                                  v891 = RtlULongLongAdd((unsigned __int64)v890, 4LL, (__int64 *)&v1461);
                                  v886 = v892;
                                  v879 = v891;
                                  v1455 = v892;
                                  if ( v891 < 0
                                    || (memcpy_0(v1461, *((const void **)v884 + 5), v884[8]),
                                        v879 = RtlULongLongAdd((unsigned __int64)v1461, v884[8], (__int64 *)&v1461),
                                        v1455 = (LPVOID)pcchLength,
                                        v886 = (void *)pcchLength,
                                        v879 < 0) )
                                  {
LABEL_1110:
                                    if ( v886 )
                                    {
                                      v893 = GetProcessHeap();
                                      HeapFree(v893, 0, v1455);
                                    }
                                  }
                                  else
                                  {
                                    v1519 = (LPVOID)pcchLength;
                                    LODWORD(v1464) = v1495;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v13 = v879 | 0x10000000;
                        LODWORD(v1454) = v13;
                        if ( v13 < 0 )
                          goto LABEL_1163;
                        v1492 = 8;
                        v894 = RtlUIntAdd(8u, v1459, (int *)&v1492);
                        v13 = v894 | 0x10000000;
                        LODWORD(v1454) = v894 | 0x10000000;
                        if ( v894 < 0 )
                          goto LABEL_1163;
                        v897 = (v1492 + 7) & 0xFFFFFFF8;
                        if ( v897 < v1492 )
                        {
                          v13 = -1073741675;
LABEL_1162:
                          LODWORD(v1454) = v13;
                          goto LABEL_1163;
                        }
                        v884 = (unsigned int *)v1466;
                        v1496 = (v1492 + 7) & 0xFFFFFFF8;
                        v1519 = v895;
                        v1520 = v896;
                        LODWORD(v1454) = RtlUIntAdd(v897, 8, (int *)&v1496);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_1304;
                        v901 = v900;
                        v1517 = v884;
                        v1520 = v900;
                        v1519 = v899;
                        if ( !v1475[1] )
                        {
                          v13 = -1073741811;
                          LODWORD(v1454) = -1073741811;
                          goto LABEL_1304;
                        }
                        v1517 = v884;
                        v1519 = v899;
                        if ( LODWORD(v1475[0]) <= 1 )
                        {
                          v13 = -1073741811;
                          v1520 = v900;
                          goto LABEL_1162;
                        }
                        v902 = (unsigned int *)v1475[1];
                        v903 = 0;
                        kk = v1475[1];
                        v1462 = v682;
                        v1465 = v684;
                        v1520 = v901;
                        while ( !v903 )
                        {
                          v904 = *v902;
                          LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v902, 4LL, (__int64 *)&kk);
                          v13 = (int)v1454;
                          if ( (int)v1454 < 0 )
                            goto LABEL_1163;
                          LODWORD(v1454) = RtlULongLongAdd(kk, v904, (__int64 *)&kk);
                          v13 = (int)v1454;
                          if ( (int)v1454 < 0 )
                            goto LABEL_1163;
                          v902 = (unsigned int *)kk;
                          v903 = v905 + 1;
                        }
                        LODWORD(v1456) = *v902;
                        LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v902, 4LL, (__int64 *)&kk);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_1163;
                        v1519 = v906;
                        if ( !v1475[1] || (v1519 = v906, LODWORD(v1475[0]) <= 2) )
                        {
                          v13 = -1073741811;
                          goto LABEL_1162;
                        }
                        v907 = (unsigned int *)v1475[1];
                        v908 = 0;
                        kk = v1475[1];
                        while ( v908 < 2 )
                        {
                          v909 = *v907;
                          LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v907, 4LL, (__int64 *)&kk);
                          v13 = (int)v1454;
                          if ( (int)v1454 < 0 )
                            goto LABEL_1163;
                          LODWORD(v1454) = RtlULongLongAdd(kk, v909, (__int64 *)&kk);
                          v13 = (int)v1454;
                          if ( (int)v1454 < 0 )
                            goto LABEL_1163;
                          v907 = (unsigned int *)kk;
                          v908 = v910 + 1;
                        }
                        LODWORD(v1454) = RtlULongLongAdd((unsigned __int64)v907, 4LL, (__int64 *)&kk);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_1163;
                        v1519 = v911;
                        LODWORD(v1452) = 4;
                        LODWORD(v1454) = RtlUIntAdd(4u, v1496, (int *)&v1452);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0 )
                          goto LABEL_1144;
                        LODWORD(v1454) = RtlUIntAdd(v1452, 4, (int *)&v1452);
                        v13 = (int)v1454;
                        if ( (int)v1454 < 0
                          || (LODWORD(v1454) = RtlUIntAdd(v1452, (int)v1456, (int *)&v1452),
                              v13 = (int)v1454,
                              (int)v1454 < 0)
                          || (LODWORD(v1454) = RtlUIntAdd(v1452, 4, (int *)&v1452), v13 = (int)v1454, (int)v1454 < 0)
                          || (LODWORD(v1454) = RtlUIntAdd(v1452, v914, (int *)&v1452), v13 = (int)v1454, (int)v1454 < 0) )
                        {
LABEL_1144:
                          if ( v13 < 0 )
                          {
LABEL_1163:
                            v884 = (unsigned int *)v1517;
                            goto LABEL_1304;
                          }
                        }
                        else
                        {
                          v913 = v1452;
                        }
                        v1519 = v912;
                        if ( v913 > 0x400000 )
                        {
                          v13 = -2147418113;
                          goto LABEL_1162;
                        }
                        LODWORD(v1451) = v913;
                        v915 = v913;
                        v916 = GetProcessHeap();
                        v917 = HeapAlloc(v916, 8u, v915);
                        v918 = 0LL;
                        if ( v917 )
                          v918 = v917;
                        Src = v918;
                        v13 = v917 != 0LL ? 0x10000000 : -805306345;
                        LODWORD(v1454) = v13;
                        if ( !v917 )
                          goto LABEL_1163;
                        v1506 = 0LL;
                        v1513 = 0LL;
                        v1514 = 0LL;
                        if ( !v1519 || !v918 )
                        {
                          v13 = -2147024809;
                          goto LABEL_1162;
                        }
                        LODWORD(v1514) = (_DWORD)v1464;
                        *(_QWORD *)((char *)&v1514 + 4) = (unsigned int)v1451;
                        *(_QWORD *)&v1513 = v1519;
                        *((_QWORD *)&v1513 + 1) = v918;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1506)
                          && (v920 = GetProcAddress(v1506, "NtQuerySystemInformation")) != 0LL )
                        {
                          v921 = ((__int64 (__fastcall *)(__int64, __int128 *))v920)(134LL, &v1513);
                          v13 = v921 | 0x10000000;
                          LODWORD(v1454) = v921 | 0x10000000;
                          if ( v921 >= 0 )
                          {
                            v922 = DWORD1(v1514);
                            goto LABEL_1169;
                          }
                        }
                        else
                        {
                          v919 = GetLastError();
                          LODWORD(v1454) = v919;
                          v13 = v919;
                          if ( v919 > 0 )
                          {
                            v13 = (unsigned __int16)v919 | 0x80070000;
                            LODWORD(v1454) = v13;
                          }
                          if ( v13 >= 0 )
                          {
                            v13 = -2147467259;
                            LODWORD(v1454) = -2147467259;
                          }
                        }
                        if ( v13 == -805306333 )
                        {
                          v13 = -2147024774;
                          goto LABEL_1162;
                        }
                        if ( v13 < 0 )
                          goto LABEL_1163;
                        v922 = v1451;
LABEL_1169:
                        kk = 0LL;
                        LODWORD(v1459) = 0;
                        v1464 = Src;
                        if ( v922 < 4 )
                        {
LABEL_1170:
                          v13 = -805306306;
                          goto LABEL_1162;
                        }
                        v923 = *(unsigned int *)Src;
                        LODWORD(v1456) = *(_DWORD *)Src;
                        v925 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&v1464);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        v925 = RtlUIntAdd(0, v924, (int *)&v1459);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        if ( v926 - (int)v1459 < (unsigned int)v923 )
                          goto LABEL_1170;
                        v1455 = v1464;
                        v1466 = v923;
                        v925 = RtlULongLongAdd((unsigned __int64)v1464, (unsigned int)v923, (__int64 *)&v1464);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        v925 = RtlUIntAdd(v1459, v923, (int *)&v1459);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        if ( v928 - (int)v1459 < (unsigned int)v927 )
                          goto LABEL_1170;
                        LODWORD(v1451) = *(_DWORD *)v1464;
                        v925 = RtlULongLongAdd((unsigned __int64)v1464, v927, (__int64 *)&v1464);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        v925 = RtlUIntAdd(v1459, v929, (int *)&v1459);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        if ( v931 - (int)v1459 < (unsigned int)v930 )
                          goto LABEL_1170;
                        v1463 = (SIZE_T)v1464;
                        pcchLength = v930;
                        v925 = RtlULongLongAdd((unsigned __int64)v1464, (unsigned int)v930, (__int64 *)&v1464);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        v925 = RtlUIntAdd(v1459, v932, (int *)&v1459);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        if ( v934 - (int)v1459 < v933 )
                          goto LABEL_1170;
                        LODWORD(Size) = *(_DWORD *)v1464;
                        v925 = RtlULongLongAdd((unsigned __int64)v1464, 4LL, (__int64 *)&v1464);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        v925 = RtlUIntAdd(v1459, 4, (int *)&v1459);
                        if ( v925 < 0 )
                          goto LABEL_1227;
                        if ( v936 - (int)v1459 < v935 )
                          goto LABEL_1170;
                        v925 = RtlUIntAdd(v1459, v935, (int *)&v1459);
                        if ( v925 < 0 )
                        {
LABEL_1227:
                          v884 = (unsigned int *)v1517;
                          goto LABEL_1228;
                        }
                        if ( v939 != (_DWORD)v1459 || (unsigned int)(v937 + v938 + v923) + 12LL != v939 )
                          goto LABEL_1170;
                        v940 = GetProcessHeap();
                        v941 = HeapAlloc(v940, 8u, 0x30uLL);
                        v942 = 0LL;
                        if ( v941 )
                          v942 = v941;
                        v1461 = v942;
                        dwBytes = 0LL;
                        v925 = v941 == 0LL ? 0xC0000017 : 0;
                        if ( !v941 )
                          goto LABEL_1195;
                        v943 = v1455;
                        if ( v1455 )
                        {
                          *v942 = (_DWORD)v1456;
                          v944 = GetProcessHeap();
                          v945 = HeapAlloc(v944, 8u, v1466);
                          if ( !v945 )
                          {
                            v925 = -1073741801;
LABEL_1195:
                            v884 = (unsigned int *)v1517;
LABEL_1196:
                            v946 = v1461;
                            if ( v1461 )
                            {
                              v1466 = *((_QWORD *)v1461 + 1);
                              if ( v1466 )
                              {
                                v947 = GetProcessHeap();
                                HeapFree(v947, 0, (LPVOID)v1466);
                                v946 = v1461;
                                *((_QWORD *)v1461 + 1) = 0LL;
                              }
                              v1466 = v946[3];
                              if ( v1466 )
                              {
                                v948 = GetProcessHeap();
                                HeapFree(v948, 0, (LPVOID)v1466);
                                v946 = v1461;
                                *((_QWORD *)v1461 + 3) = 0LL;
                              }
                              v1466 = v946[5];
                              if ( v1466 )
                              {
                                v949 = GetProcessHeap();
                                HeapFree(v949, 0, (LPVOID)v1466);
                                *((_QWORD *)v1461 + 5) = 0LL;
                              }
                              v950 = GetProcessHeap();
                              HeapFree(v950, 0, v1461);
                            }
                            v951 = 0LL;
                            goto LABEL_1205;
                          }
                          *((_QWORD *)v1461 + 1) = v945;
                          v925 = 0;
                          memcpy_0(v945, v943, v1466);
                          v884 = (unsigned int *)v1517;
                          v942 = v1461;
                          v1462 = v682;
                          v1465 = v684;
                        }
                        else
                        {
                          v884 = (unsigned int *)v1517;
                          *v942 = 0;
                          *((_QWORD *)v942 + 1) = 0LL;
                        }
                        if ( v1463 )
                        {
                          v942[4] = v1451;
                          v953 = GetProcessHeap();
                          v954 = HeapAlloc(v953, 8u, pcchLength);
                          if ( !v954 )
                          {
LABEL_1215:
                            v925 = -1073741801;
                            goto LABEL_1196;
                          }
                          *((_QWORD *)v1461 + 3) = v954;
                          v925 = 0;
                          memcpy_0(v954, (const void *)v1463, pcchLength);
                          v942 = v1461;
                          v1517 = v884;
                          v1462 = v682;
                          v1465 = v684;
                        }
                        else
                        {
                          v942[4] = 0;
                          *((_QWORD *)v942 + 3) = 0LL;
                        }
                        if ( v1464 )
                        {
                          v955 = (unsigned int)Size;
                          v942[8] = Size;
                          v956 = v955;
                          v1466 = v955;
                          v957 = GetProcessHeap();
                          v958 = HeapAlloc(v957, 8u, v956);
                          if ( !v958 )
                            goto LABEL_1215;
                          *((_QWORD *)v1461 + 5) = v958;
                          v925 = 0;
                          memcpy_0(v958, v1464, v1466);
                          v942 = v1461;
                          v1517 = v884;
                          v1462 = v682;
                          v1465 = v684;
                        }
                        else
                        {
                          v942[8] = 0;
                          *((_QWORD *)v942 + 5) = 0LL;
                        }
                        v951 = (SIZE_T *)v942;
                        kk = (size_t)v942;
LABEL_1205:
                        if ( v925 >= 0 )
                        {
                          v952 = v951;
                          v1521 = v951;
                          goto LABEL_1229;
                        }
                        v1521 = 0LL;
                        v952 = 0LL;
                        if ( !v951 )
                        {
LABEL_1229:
                          v13 = v925 | 0x10000000;
                          LODWORD(v1454) = v13;
                          if ( v13 < 0 )
                            goto LABEL_1304;
                          if ( !v952 || (v1463 = v952[1]) == 0 || !*(_DWORD *)v952 )
                          {
                            v13 = -805306355;
                            goto LABEL_1232;
                          }
                          kk = *(unsigned int *)v952 - 8LL;
                          v963 = kk;
                          v964 = (SIZE_T)DirectUI::HAlloc((DirectUI *)kk);
                          v1466 = v964;
                          v966 = (DirectUI *)v964;
                          if ( !v964 )
                          {
LABEL_1261:
                            v13 = -805306367;
                            v1518 = 0LL;
                            LODWORD(v1454) = -805306367;
                            goto LABEL_1304;
                          }
                          v967 = (unsigned __int8 *)v1463;
                          v1518 = (LPVOID)0x7F1137FAB69605ELL;
                          LOBYTE(v965) = 0;
                          LOBYTE(v1453) = 0;
                          v1455 = (LPVOID)v1463;
                          pcchLength = v964;
                          LODWORD(v1452) = 0;
                          v968 = v963 & 7;
                          if ( (v963 & 7) != 0 )
                          {
                            v969 = 0;
                            LODWORD(v1451) = 0;
                            v970 = v1483;
                            v971 = 0;
                            v972 = v1520;
                            v973 = v1521;
                            while ( 1 )
                            {
                              v974 = *v967++;
                              if ( v969 >= 4 )
                              {
                                v975 = v1452;
                                v971 |= v974 << v970;
                              }
                              else
                              {
                                v975 = (v974 << (v970 - 32)) | v1452;
                                LODWORD(v1452) = v975;
                              }
                              v970 -= 8;
                              v976 = v1451 + 1;
                              LODWORD(v1451) = v976;
                              if ( v976 >= v968 )
                                break;
                              v969 = v976;
                            }
                            v977 = v1452;
                            v965 = v971;
                            v966 = (DirectUI *)v1466;
                            v978 = v975 ^ 0x92F65A5;
                            v1455 = v967;
                            v979 = v967;
                            v980 = v965 ^ 0x699A899C;
                            LODWORD(Size) = v965 ^ 0x699A899C;
                            LODWORD(v1451) = 0;
                            v981 = v975 ^ 0x92F65A5;
                            do
                            {
                              v1520 = v972;
                              dwBytes = pcchLength + 1;
                              if ( (int)v1451 >= 4 )
                              {
                                v982 = ((_DWORD)Size << 8) | BYTE3(Size);
                                LODWORD(Size) = v982;
                              }
                              else
                              {
                                v981 = (v981 << 8) | HIBYTE(v981);
                                LOBYTE(v982) = v981;
                              }
                              *(_BYTE *)pcchLength = v982;
                              LODWORD(v1451) = v1451 + 1;
                              v972 = v1520;
                              pcchLength = dwBytes;
                            }
                            while ( (int)v1451 < v968 );
                            LODWORD(v1459) = v965;
                            v964 = dwBytes;
                            LOBYTE(v965) = v1453;
                            v2 = 0;
                            LODWORD(v1452) = v977;
                            v1455 = v979;
                            v1521 = v973;
                            v1517 = v884;
                            v1465 = v684;
                            v1462 = v682;
                            if ( (unsigned int)v968 <= 4 )
                            {
                              LODWORD(v1451) = 0;
                              if ( (unsigned int)v968 < 4 )
                                v978 = v978 >> (8 * (4 - v968)) << (8 * (4 - v968));
                            }
                            else
                            {
                              LODWORD(v1451) = v980 >> (8 * (8 - v968)) << (8 * (8 - v968));
                            }
                          }
                          else
                          {
                            LODWORD(v1459) = -1;
                            v978 = 0;
                            LODWORD(v1451) = 0;
                          }
                          pcchLength = kk >> 3;
                          if ( kk >> 3 )
                          {
                            v983 = HIDWORD(v1518);
                            v984 = (_BYTE *)(v964 + 7);
                            v985 = v1451;
                            LODWORD(v965) = v1452;
                            v986 = v1459;
                            v987 = pcchLength;
                            LODWORD(v1464) = 24670;
                            v988 = WORD2(v1518);
                            v989 = (unsigned __int8 *)v1455 + 2;
                            LODWORD(v1456) = WORD2(v1518);
                            do
                            {
                              v990 = v989[1] | ((*v989 | ((*(v989 - 1) | (*(v989 - 2) << 8)) << 8)) << 8);
                              v991 = v990 ^ v978;
                              v992 = v989[4] | ((v989[3] | (v989[2] << 8)) << 8);
                              v993 = v989[5];
                              pcchLength = (size_t)(v989 + 8);
                              v994 = v993 | (v992 << 8);
                              v995 = v983 ^ v991 ^ v994 ^ v985 ^ 0xAB69605E;
                              v996 = (__ROR4__(v995, 22) + v988 * __ROR4__(v995 + 1419157410, 27)) ^ v991;
                              v997 = (WORD1(v1518) * __ROR4__(v996 + v983, 9) - __ROR4__(v996, 30)) ^ v995;
                              v998 = ((_DWORD)v1464 * (v997 - v988) - (v997 >> 13)) ^ v996;
                              v999 = (HIWORD(v1518) * __ROR4__(WORD1(v1518) ^ v998, 26) - __ROR4__(v998, 30)) ^ v997;
                              v1000 = (v983 - (v999 ^ 0xAB69605E)) ^ v998;
                              v1001 = (WORD1(v1518) * (v988 ^ v1000)) ^ __ROR4__(v1000, 6) ^ v999;
                              v1002 = (__ROR4__(v1001, 30) + (_DWORD)v1464 * __ROR4__(v1001 + v983, 15)) ^ v1000;
                              v1003 = (HIWORD(v1518) * __ROR4__(v1002 + 1419157410, 14) - __ROR4__(v1002, 24)) ^ v1001;
                              v1004 = __ROR4__(v1003, 10) ^ (v988 * __ROR4__(v1003 ^ 0xAB69605E, 12)) ^ v1002;
                              v1005 = (v1004 >> 10) ^ (WORD1(v1518) * (v1004 ^ HIWORD(v1518))) ^ v1003;
                              v1006 = (HIWORD(v1518) * ((_DWORD)v1464 + __ROR4__(~v1005, 5))) ^ v1004;
                              v1007 = v1005 ^ (v1006 - HIWORD(v1518)) ^ 0xAB69605E;
                              v1008 = ((v1007 >> 2) + v988 * __ROR4__(HIWORD(v1518) ^ v1007, 30)) ^ v1006;
                              v1009 = (__ROR4__(v1008, 25) + WORD1(v1518) * __ROR4__(v1008 - v983, 6)) ^ v1007;
                              v1010 = ((_DWORD)v1464 * (v988 ^ v1009) + __ROR4__(v1009, 9)) ^ v1008;
                              v1011 = (__ROR4__(v1010, 25) + HIWORD(v1518) * __ROR4__(WORD1(v1518) ^ v1010, 27)) ^ v1009;
                              v1012 = v983 ^ v1010 ^ v1011 ^ 0xAB69605E;
                              v1013 = (v988 * (__ROR4__(v1012, 3) - WORD1(v1518))) ^ v1011;
                              v1014 = ((_DWORD)v1464 * __ROR4__(v1013 - v983, 1) - __ROR4__(v1013, 6)) ^ v1012;
                              v1015 = (__ROR4__(v1014, 18) + HIWORD(v1518) * __ROR4__(v1014 - 1419157410, 29)) ^ v1013;
                              v1016 = (v988 * __ROR4__(v1015 - 1419157410, 17) - __ROR4__(v1015, 14)) ^ v1014;
                              v1017 = (v1016 >> 3) ^ (WORD1(v1518) * ((unsigned int)v1464 ^ v1016)) ^ v1015;
                              v1018 = __ROR4__(v1017, 30);
                              v1019 = __ROR4__(v983 ^ v1017, 28);
                              v985 = v986 ^ v1017;
                              v986 = v994;
                              v978 = v965 ^ v1016 ^ v1018 ^ ((_DWORD)v1464 * v1019);
                              *(v984 - 4) = v978;
                              *v984 = v985;
                              v984 += 8;
                              v965 = v990;
                              *(v984 - 13) = BYTE1(v978);
                              *(v984 - 9) = BYTE1(v985);
                              v989 = (unsigned __int8 *)pcchLength;
                              *(v984 - 14) = (unsigned __int16)(v978 >> 8) >> 8;
                              *(v984 - 10) = (unsigned __int16)(v985 >> 8) >> 8;
                              *(v984 - 15) = __ROR4__(
                                               (((v978 >> 8) | (v978 << 24)) >> 8) | (((v978 >> 8) | (v978 << 24)) << 24),
                                               8);
                              v988 = (int)v1456;
                              *(v984 - 11) = __ROR4__(
                                               (((v985 >> 8) | (v985 << 24)) >> 8) | (((v985 >> 8) | (v985 << 24)) << 24),
                                               8);
                              --v987;
                            }
                            while ( v987 );
                            LOBYTE(v965) = v1453;
                            v682 = v1462;
                            v2 = 0;
                            v684 = v1465;
                            v884 = (unsigned int *)v1517;
                            v966 = (DirectUI *)v1466;
                          }
                          for ( mm = 0LL; mm < kk; ++mm )
                            LOBYTE(v965) = *((_BYTE *)v966 + mm) ^ v965;
                          v1461 = v1519;
                          v1021 = v1521;
                          v1462 = v1520;
                          if ( (unsigned __int8)v965 != *(_QWORD *)(kk + v1463) )
                          {
                            DirectUI::HFree(v966, (void *)v965);
                            goto LABEL_1261;
                          }
                          LODWORD(v1452) = 0;
                          v1455 = v966;
                          if ( (unsigned int)kk < 4 )
                          {
                            v1520 = v1462;
                            v1519 = v1461;
LABEL_1300:
                            v1521 = v1021;
                            v1518 = v966;
LABEL_1301:
                            v898 = -1073741762;
                            goto LABEL_1117;
                          }
                          LODWORD(v1456) = *(_DWORD *)v966;
                          v898 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v1455);
                          v1520 = v1462;
                          v1518 = v1022;
                          v1521 = v1023;
                          v1519 = v1461;
                          if ( v898 < 0 )
                            goto LABEL_1117;
                          v898 = RtlUIntAdd(0, 4, (int *)&v1452);
                          v1519 = v1461;
                          v1518 = v966;
                          v1521 = v1021;
                          v1520 = v1462;
                          if ( v898 < 0 )
                            goto LABEL_1117;
                          if ( (unsigned int)(kk - v1452) < 4 )
                          {
                            v1520 = v1462;
LABEL_1268:
                            v1519 = v1461;
                            goto LABEL_1300;
                          }
                          LODWORD(v1459) = *(_DWORD *)v1455;
                          v898 = RtlULongLongAdd((unsigned __int64)v1455, 4LL, (__int64 *)&v1455);
                          v1518 = v1024;
                          v1520 = v1462;
                          v1519 = v1461;
                          v1521 = v1025;
                          if ( v898 < 0 )
                            goto LABEL_1117;
                          v898 = RtlUIntAdd(v1452, 4, (int *)&v1452);
                          v1518 = v966;
                          v1520 = v1462;
                          v1519 = v1461;
                          v1521 = v1021;
                          if ( v898 < 0 )
                            goto LABEL_1117;
                          if ( (int)kk - (int)v1452 < (unsigned int)v1459 )
                          {
                            v884 = v1026;
                            v1520 = v1462;
                            goto LABEL_1268;
                          }
                          v898 = RtlUIntAdd(v1452, v1459, (int *)&v1452);
                          v1518 = v966;
                          v884 = v1027;
                          v1520 = v1462;
                          v1519 = v1461;
                          v1521 = v1021;
                          if ( v898 >= 0 )
                          {
                            if ( (char *)v966 + (unsigned int)kk < (char *)v1455 + (unsigned int)v1459
                              || (unsigned __int64)v966
                               + (unsigned int)kk
                               - (unsigned __int64)(unsigned int)v1459
                               - (_QWORD)v1455 >= 8 )
                            {
                              v884 = v1027;
                              v1520 = v1462;
                              v1519 = v1461;
                              goto LABEL_1300;
                            }
                            v898 = 0;
                            v1520 = v1462;
                            v884 = v1027;
                            v1519 = v1461;
                            dwBytes = 0LL;
                            v1466 = 0LL;
                            pcchLength = 0LL;
                            v1463 = 0LL;
                            LODWORD(v1451) = 0;
                            v1518 = v966;
                            v1521 = v1021;
                            if ( !v1455 )
                            {
LABEL_1288:
                              v1038 = v1459;
                              if ( (_DWORD)v1459 )
                              {
                                v1039 = GetProcessHeap();
                                dwBytes = (SIZE_T)HeapAlloc(v1039, 8u, (unsigned int)v1459);
                                v1040 = (void *)dwBytes;
                                if ( !dwBytes )
                                {
                                  v898 = -1073741801;
                                  goto LABEL_1296;
                                }
                                v1038 = v1459;
                                v898 = 0;
                              }
                              else
                              {
                                v1040 = 0LL;
                              }
                              if ( v1455 )
                                memcpy_0(v1040, v1455, v1038);
                              v1488[1] = (LPVOID)dwBytes;
                              v1488[0] = (LPVOID)__PAIR64__(v1459, v1451);
LABEL_1296:
                              if ( v898 < 0 || (_DWORD)v1456 == LODWORD(v1488[0]) )
                                goto LABEL_1117;
                              goto LABEL_1301;
                            }
                            kk = (size_t)v1455;
                            v898 = RtlULongLongAdd((unsigned __int64)v1455, (unsigned int)v1459, (__int64 *)&v1466);
                            v1518 = v1028;
                            v1521 = v1029;
                            v1520 = v1462;
                            v1519 = v1461;
                            if ( v898 >= 0 )
                            {
                              v1518 = v1028;
                              v1030 = kk;
                              v1031 = 4LL;
                              v1521 = v1029;
                              v1032 = v1466;
                              v1519 = v1461;
                              v1520 = v1462;
                              while ( v1030 < v1032 )
                              {
                                v898 = RtlULongLongAdd(v1030, v1031, (__int64 *)&pcchLength);
                                if ( v898 < 0 )
                                  goto LABEL_1296;
                                if ( pcchLength > v1034 )
                                  goto LABEL_1286;
                                v1036 = *v1033;
                                LODWORD(Size) = 0;
                                v898 = RtlUIntAdd(v1035, v1036, (int *)&Size);
                                if ( v898 < 0 )
                                  goto LABEL_1117;
                                v898 = RtlULongLongAdd(v1037, (unsigned int)Size, (__int64 *)&v1463);
                                if ( v898 < 0 )
                                  goto LABEL_1296;
                                v1030 = v1463;
                                if ( v1463 > v1032 )
                                  goto LABEL_1286;
                                LODWORD(v1451) = v1451 + 1;
                              }
                              if ( v1030 != v1032 )
                              {
LABEL_1286:
                                v898 = -1073741811;
                                goto LABEL_1117;
                              }
                              goto LABEL_1288;
                            }
                          }
LABEL_1117:
                          v13 = v898 | 0x10000000;
LABEL_1232:
                          LODWORD(v1454) = v13;
                          goto LABEL_1304;
                        }
                        v1466 = v951[1];
                        if ( v1466 )
                        {
                          v959 = GetProcessHeap();
                          HeapFree(v959, 0, (LPVOID)v1466);
                          v951 = (SIZE_T *)kk;
                          *(_QWORD *)(kk + 8) = 0LL;
                        }
                        v1466 = v951[3];
                        if ( v1466 )
                        {
                          v960 = GetProcessHeap();
                          HeapFree(v960, 0, (LPVOID)v1466);
                          v951 = (SIZE_T *)kk;
                          *(_QWORD *)(kk + 24) = 0LL;
                        }
                        v1466 = v951[5];
                        if ( v1466 )
                        {
                          v961 = GetProcessHeap();
                          HeapFree(v961, 0, (LPVOID)v1466);
                          *(_QWORD *)(kk + 40) = 0LL;
                        }
                        v962 = GetProcessHeap();
                        HeapFree(v962, 0, (LPVOID)kk);
                        v1521 = 0LL;
LABEL_1228:
                        v952 = 0LL;
                        goto LABEL_1229;
                      }
                      v865 = 0LL;
LABEL_1081:
                      v777 = v865;
                      v1455 = 0LL;
                      goto LABEL_1082;
                    }
                    v780 = (v1485 + 7) & 0xFFFFFFF8;
                    if ( v780 < v1485 )
                    {
                      v13 = -805306219;
                      goto LABEL_905;
                    }
                    v1485 = (v1485 + 7) & 0xFFFFFFF8;
                    v781 = v780;
                    v782 = GetProcessHeap();
                    v783 = (DirectUI *)HeapAlloc(v782, 8u, v781);
                    v784 = v783;
                    if ( v783 )
                    {
                      *(_DWORD *)v783 = v1475[0];
                      kk = (size_t)v783;
                      v779 = RtlULongLongAdd((unsigned __int64)v783, 4LL, (__int64 *)&kk);
                      if ( v779 >= 0 )
                      {
                        v786 = kk;
                        *(_DWORD *)kk = HIDWORD(v1475[0]);
                        v779 = RtlULongLongAdd(v786, v785, (__int64 *)&kk);
                        if ( v779 >= 0 )
                        {
                          *(_QWORD *)((char *)v784 + v1485 - 8) = v1466;
                          memcpy_0((void *)kk, (const void *)v1475[1], HIDWORD(v1475[0]));
                          v778 = v1485;
                          v1520 = v784;
                          v777 = 0LL;
                          LODWORD(Size) = v1485;
LABEL_1036:
                          v1462 = v682;
                          v1465 = v684;
                          goto LABEL_1037;
                        }
                      }
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v784);
                    }
                    else
                    {
                      v779 = -1073741801;
                    }
                    v777 = 0LL;
                    v778 = 0;
                    goto LABEL_1036;
                  }
                  LODWORD(v1456) = Size;
                  v402 = 0LL;
                  LODWORD(Size) = 0;
                  v1517 = 0LL;
                  LODWORD(v1454) = 0;
                  v1520 = 0LL;
                  LODWORD(v1476) = 0;
                  dwBytes = 0LL;
                  v1521 = 0LL;
                  v1461 = 0LL;
                  lpMem = (LPVOID)__rdtsc();
                  v1484 = 8;
                  v403 = RtlUIntAdd(8u, SHIDWORD(v1481[0]), (int *)&v1484);
                  if ( v403 < 0 )
                  {
LABEL_573:
                    v416 = v403 | 0x10000000;
                    if ( v416 < 0 )
                    {
LABEL_652:
                      v523 = v1517;
                      goto LABEL_653;
                    }
                    v417 = (unsigned __int8 *)v1517;
                    v1455 = 0LL;
                    if ( v1517 )
                    {
                      if ( !v404 || (v1463 = v404 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v1463)) == 0LL) )
                      {
                        v416 = -805306367;
                        goto LABEL_654;
                      }
                      v418 = 0;
                      LOBYTE(v1453) = 0;
                      v419 = 0LL;
                      if ( (_DWORD)v1454 )
                      {
                        do
                          v418 ^= v417[v419++];
                        while ( v419 < (unsigned int)v1454 );
                        LOBYTE(v1453) = v418;
                      }
                      v420 = -1;
                      pcchLength = (size_t)Src;
                      v1519 = (LPVOID)0xC81ECB17B1B54A58LL;
                      LODWORD(v1464) = 0;
                      v421 = v417;
                      LODWORD(v1459) = 0;
                      v422 = 0;
                      v423 = (unsigned __int8)v1454 & 7;
                      if ( ((unsigned __int8)v1454 & 7) != 0 )
                      {
                        LODWORD(v1452) = 0;
                        v424 = 0;
                        v425 = v1483;
                        do
                        {
                          v426 = *v421++;
                          if ( v2 >= 4 )
                          {
                            v427 = v1452;
                            v424 |= v426 << v425;
                          }
                          else
                          {
                            v427 = (v426 << (v425 - 32)) | v1452;
                            LODWORD(v1452) = v427;
                          }
                          ++v2;
                          v425 -= 8;
                        }
                        while ( (int)v2 < v423 );
                        LODWORD(v1459) = v424;
                        v428 = v424;
                        v429 = v427 ^ 0xB17A307A;
                        v430 = v424 ^ 0x42F6B18D;
                        v431 = v427 ^ 0xB17A307A;
                        v432 = v430;
                        v433 = 0;
                        v434 = (_BYTE *)pcchLength;
                        LODWORD(v1451) = 0;
                        do
                        {
                          LODWORD(v1452) = v427;
                          v1466 = (SIZE_T)(v434 + 1);
                          if ( v433 >= 4 )
                          {
                            v432 = (v432 << 8) | HIBYTE(v432);
                            v435 = v432;
                          }
                          else
                          {
                            v431 = (v431 << 8) | HIBYTE(v431);
                            v435 = v431;
                          }
                          *v434 = v435;
                          v434 = (_BYTE *)v1466;
                          v433 = v1451 + 1;
                          v427 = v1452;
                          LODWORD(v1451) = v433;
                        }
                        while ( v433 < v423 );
                        LODWORD(v1459) = v428;
                        LODWORD(v1464) = v429;
                        v2 = 0;
                        v1517 = v417;
                        v402 = 0LL;
                        v1462 = v343;
                        v1465 = v341;
                        pcchLength = v1466;
                        if ( (unsigned int)v423 <= 4 )
                        {
                          v420 = 0;
                          if ( (unsigned int)v423 < 4 )
                          {
                            v422 = v1452;
                            v436 = (unsigned int)v1464 >> (8 * (4 - v423)) << (8 * (4 - v423));
LABEL_595:
                            lpMem = (LPVOID)((unsigned __int64)(unsigned int)v1454 >> 3);
                            if ( lpMem )
                            {
                              v437 = v421 + 2;
                              v438 = v1459;
                              v439 = (_BYTE *)(pcchLength + 7);
                              v440 = (char *)lpMem;
                              LODWORD(v1451) = WORD1(v1519);
                              v441 = WORD2(v1519);
                              do
                              {
                                v442 = *(v437 - 1) | (*(v437 - 2) << 8);
                                v443 = v437[2] << 8;
                                v444 = *v437;
                                v437 += 8;
                                v445 = *(v437 - 7) | ((v444 | (v442 << 8)) << 8);
                                v446 = *(v437 - 3) | ((*(v437 - 4) | ((*(v437 - 5) | v443) << 8)) << 8);
                                v447 = v446 ^ v420;
                                v448 = v436 ^ v445 ^ (v447 - 19032);
                                v449 = __ROR4__(v448, 15);
                                v450 = HIDWORD(v1519) ^ v448;
                                v451 = (__ROR4__(v450, 7) + WORD1(v1519) * v449) ^ v447;
                                v452 = (v441 * __ROR4__(v451 - 1313519016, 9) - __ROR4__(v451, 10)) ^ v450;
                                v453 = (__ROR4__(v452, 27) + HIWORD(v1519) * __ROR4__(v452 ^ v441, 28)) ^ v451;
                                v454 = (HIDWORD(v1519) - (v453 ^ 0xB1B54A58)) ^ v452;
                                v455 = (WORD1(v1519) * (v454 - 19032) - (v454 >> 6)) ^ v453;
                                v456 = (19032 * (v441 ^ __ROR4__(v455, 15))) ^ v454;
                                v457 = (v441 * (HIWORD(v1519) + __ROR4__(~v456, 3))) ^ v455;
                                v458 = (v457 - 19032 - HIDWORD(v1519)) ^ v456;
                                v459 = (v1451 * (v458 ^ HIWORD(v1519))) ^ __ROR4__(v458, 10) ^ v457;
                                v460 = __ROR4__(v459, 3) ^ (v441 * __ROR4__(v459 ^ 0x4A58, 26)) ^ v458;
                                v461 = (19032 * (__ROR4__(v460, 15) - HIWORD(v1519))) ^ v459;
                                v462 = (v461 >> 15) ^ (19032 * ((8 * (v461 - v441)) | ((v461 - v441) >> 29))) ^ (v461 >> 1) ^ (19032 * (v461 ^ HIWORD(v1519))) ^ v460;
                                v463 = (WORD1(v1519) * (v462 - v441) - (v462 >> 13)) ^ v461;
                                v464 = __ROR4__(v463, 11) ^ (v441 * __ROR4__(-1313519016 - v463, 9)) ^ v462;
                                v465 = (v464 - HIWORD(v1519) + 1313519016) ^ v463;
                                v466 = (19032 * (v465 ^ WORD1(v1519)) - __ROR4__(v465, 7)) ^ v464;
                                v467 = (WORD1(v1519) * __ROR4__(v466 ^ HIWORD(v1519), 28) - __ROR4__(v466, 16)) ^ v465;
                                v468 = (__ROR4__(v467, 4) + v441 * __ROR4__(-1313519016 - v467, 10)) ^ v466;
                                v469 = __ROR4__(v468, 9) ^ (HIWORD(v1519) * __ROR4__(v468 + 1313519016, 4)) ^ v467;
                                v470 = (19032 * __ROR4__(HIDWORD(v1519) ^ v469, 24) - __ROR4__(v469, 30)) ^ v468;
                                v471 = (WORD1(v1519) * __ROR4__(HIDWORD(v1519) - v470, 11) - __ROR4__(v470, 12)) ^ v469;
                                v472 = (v471 >> 8) ^ (v441 * (v471 ^ WORD1(v1519))) ^ v470;
                                v473 = v472 ^ v471;
                                v436 = v422 ^ v472;
                                v474 = HIDWORD(v1519) ^ v473;
                                *(v439 - 4) = v436;
                                v475 = v438 ^ v474 ^ 0xB1B54A58;
                                *v439 = v475;
                                LODWORD(v1470) = v475;
                                v439 += 8;
                                v438 = v446;
                                *(v439 - 13) = BYTE1(v436);
                                *(v439 - 9) = BYTE1(v475);
                                v476 = (((v475 >> 8) | (v475 << 24)) >> 8) | (((v475 >> 8) | (v475 << 24)) << 24);
                                v422 = v445;
                                *(v439 - 14) = (unsigned __int16)(v436 >> 8) >> 8;
                                *(v439 - 10) = (unsigned __int16)(v475 >> 8) >> 8;
                                *(v439 - 15) = __ROR4__(
                                                 (((v436 >> 8) | (v436 << 24)) >> 8) | (((v436 >> 8) | (v436 << 24)) << 24),
                                                 8);
                                v420 = v1470;
                                *(v439 - 11) = __ROR4__(v476, 8);
                                --v440;
                              }
                              while ( v440 );
                              v418 = v1453;
                              v2 = 0;
                              v341 = v1465;
                              v402 = 0LL;
                              v343 = v1462;
                            }
                            *(_QWORD *)((char *)Src + (unsigned int)v1454) = v418;
                            v477 = GetProcessHeap();
                            v478 = HeapAlloc(v477, 8u, 0x30uLL);
                            v1473 = (SIZE_T)v478;
                            v479 = 0LL;
                            if ( v478 )
                              v479 = v478;
                            v1518 = v479;
                            lpMem = 0LL;
                            v480 = v478 == 0LL ? 0xC0000017 : 0;
                            if ( v478 )
                            {
                              v481 = v1518;
                              *(_DWORD *)v1518 = v1463;
                              v482 = GetProcessHeap();
                              v483 = HeapAlloc(v482, 8u, (unsigned int)v1463);
                              if ( v483
                                && (v481[1] = v483,
                                    memcpy_0(v483, Src, (unsigned int)v1463),
                                    v1463 = (SIZE_T)v1517,
                                    *((_DWORD *)v481 + 4) = 160,
                                    v484 = GetProcessHeap(),
                                    (v485 = HeapAlloc(v484, 8u, 0xA0uLL)) != 0LL) )
                              {
                                v481[3] = v485;
                                v499 = (_OWORD *)v481[3];
                                v1517 = (LPVOID)v1463;
                                *v499 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v499[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v499[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v499[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v499[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v499[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v499[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v499[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v499[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v499[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *((_DWORD *)v481 + 8) = 8;
                                v500 = GetProcessHeap();
                                v501 = HeapAlloc(v500, 8u, 8uLL);
                                if ( v501 )
                                {
                                  v481[5] = v501;
                                  v502 = (int *)v1518;
                                  v480 = 0;
                                  **((_QWORD **)v1518 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v491 = v502;
                                  goto LABEL_615;
                                }
                                v480 = -1073741801;
                                v1517 = (LPVOID)v1463;
                              }
                              else
                              {
                                v480 = -1073741801;
                              }
                            }
                            v486 = v1518;
                            if ( v1518 )
                            {
                              lpMem = (LPVOID)*((_QWORD *)v1518 + 1);
                              if ( lpMem )
                              {
                                v487 = GetProcessHeap();
                                HeapFree(v487, 0, lpMem);
                                v486 = v1518;
                                *((_QWORD *)v1518 + 1) = 0LL;
                              }
                              lpMem = (LPVOID)*((_QWORD *)v486 + 3);
                              if ( lpMem )
                              {
                                v488 = GetProcessHeap();
                                HeapFree(v488, 0, lpMem);
                                v486 = v1518;
                                *((_QWORD *)v1518 + 3) = 0LL;
                              }
                              lpMem = (LPVOID)*((_QWORD *)v486 + 5);
                              if ( lpMem )
                              {
                                v489 = GetProcessHeap();
                                HeapFree(v489, 0, lpMem);
                                *((_QWORD *)v1518 + 5) = 0LL;
                              }
                              v490 = GetProcessHeap();
                              HeapFree(v490, 0, v1518);
                            }
                            if ( v480 < 0 )
                            {
LABEL_616:
                              v1462 = v343;
                              v1465 = v341;
                              v1464 = v402;
                              v492 = GetProcessHeap();
                              HeapFree(v492, 0, Src);
                              v493 = v1455;
                              if ( v1455 )
                              {
                                lpMem = (LPVOID)*((_QWORD *)v1455 + 1);
                                if ( lpMem )
                                {
                                  v494 = GetProcessHeap();
                                  HeapFree(v494, 0, lpMem);
                                  v493 = v1455;
                                  *((_QWORD *)v1455 + 1) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v493 + 3);
                                if ( lpMem )
                                {
                                  v495 = GetProcessHeap();
                                  HeapFree(v495, 0, lpMem);
                                  v493 = v1455;
                                  *((_QWORD *)v1455 + 3) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v493 + 5);
                                if ( lpMem )
                                {
                                  v496 = GetProcessHeap();
                                  HeapFree(v496, 0, lpMem);
                                  *((_QWORD *)v1455 + 5) = 0LL;
                                }
                                v497 = GetProcessHeap();
                                HeapFree(v497, 0, v1455);
                                v498 = v1517;
                                v1464 = v402;
                                v1465 = v341;
                                v1462 = v343;
                              }
                              else
                              {
                                v498 = v1517;
                              }
                              v416 = v480 | 0x10000000;
                              v1463 = (SIZE_T)v498;
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v503 = *v402;
                              v1500 = 0;
                              LODWORD(v1452) = 4;
                              v504 = RtlUIntAdd(4u, v503, (int *)&v1452);
                              if ( v504 >= 0 )
                              {
                                v504 = RtlUIntAdd(v1452, v505, (int *)&v1452);
                                if ( v504 >= 0 )
                                {
                                  v504 = RtlUIntAdd(v1452, v402[4], (int *)&v1452);
                                  if ( v504 >= 0 )
                                  {
                                    v504 = RtlUIntAdd(v1452, v506, (int *)&v1452);
                                    if ( v504 >= 0 )
                                    {
                                      v504 = RtlUIntAdd(v1452, v402[8], (int *)&v1452);
                                      if ( v504 >= 0 )
                                      {
                                        v1500 = v1452;
                                        v507 = v1452;
                                        v508 = GetProcessHeap();
                                        v509 = HeapAlloc(v508, 8u, v507);
                                        pcchLength = (size_t)v509;
                                        if ( !v509 )
                                        {
                                          v416 = -805306345;
                                          goto LABEL_652;
                                        }
                                        *v509 = *v402;
                                        v1519 = v509;
                                        v510 = RtlULongLongAdd((unsigned __int64)v509, 4LL, (__int64 *)&v1519);
                                        v1455 = v511;
                                        v504 = v510;
                                        if ( v510 < 0 )
                                          goto LABEL_646;
                                        memcpy_0(v1519, *((const void **)v402 + 1), (unsigned int)*v402);
                                        v504 = RtlULongLongAdd(
                                                 (unsigned __int64)v1519,
                                                 (unsigned int)*v402,
                                                 (__int64 *)&v1519);
                                        v511 = (void *)pcchLength;
                                        v1455 = (LPVOID)pcchLength;
                                        if ( v504 < 0 )
                                          goto LABEL_646;
                                        v512 = v1519;
                                        *(_DWORD *)v1519 = v402[4];
                                        v513 = RtlULongLongAdd((unsigned __int64)v512, 4LL, (__int64 *)&v1519);
                                        v511 = v514;
                                        v504 = v513;
                                        v1455 = v514;
                                        if ( v513 < 0 )
                                          goto LABEL_646;
                                        memcpy_0(v1519, *((const void **)v402 + 3), (unsigned int)v402[4]);
                                        v504 = RtlULongLongAdd(
                                                 (unsigned __int64)v1519,
                                                 (unsigned int)v402[4],
                                                 (__int64 *)&v1519);
                                        v511 = (void *)pcchLength;
                                        v1455 = (LPVOID)pcchLength;
                                        if ( v504 < 0 )
                                          goto LABEL_646;
                                        v515 = v1519;
                                        *(_DWORD *)v1519 = v402[8];
                                        v516 = RtlULongLongAdd((unsigned __int64)v515, 4LL, (__int64 *)&v1519);
                                        v511 = v517;
                                        v504 = v516;
                                        v1455 = v517;
                                        if ( v516 < 0
                                          || (memcpy_0(v1519, *((const void **)v402 + 5), (unsigned int)v402[8]),
                                              v504 = RtlULongLongAdd(
                                                       (unsigned __int64)v1519,
                                                       (unsigned int)v402[8],
                                                       (__int64 *)&v1519),
                                              v1455 = (LPVOID)pcchLength,
                                              v511 = (void *)pcchLength,
                                              v504 < 0) )
                                        {
LABEL_646:
                                          if ( v511 )
                                          {
                                            v518 = GetProcessHeap();
                                            HeapFree(v518, 0, v1455);
                                          }
                                        }
                                        else
                                        {
                                          v1520 = (DirectUI *)pcchLength;
                                          LODWORD(v1476) = v1500;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v416 = v504 | 0x10000000;
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v1491 = 8;
                              v519 = RtlUIntAdd(8u, (int)v1456, (int *)&v1491);
                              v416 = v519 | 0x10000000;
                              if ( v519 < 0 )
                                goto LABEL_652;
                              v522 = (v1491 + 7) & 0xFFFFFFF8;
                              if ( v522 < v1491 )
                              {
                                v416 = -1073741675;
                                goto LABEL_652;
                              }
                              v1494 = (v1491 + 7) & 0xFFFFFFF8;
                              v1520 = v520;
                              v1517 = v521;
                              v416 = RtlUIntAdd(v522, 8, (int *)&v1494);
                              if ( v416 < 0 )
                                goto LABEL_696;
                              v548 = v547;
                              v1517 = v547;
                              v1520 = v546;
                              if ( !v1481[1] )
                              {
                                v416 = -1073741811;
LABEL_696:
                                v523 = v547;
                                goto LABEL_653;
                              }
                              v1520 = v546;
                              if ( LODWORD(v1481[0]) <= 1 )
                              {
                                v523 = v547;
                                v416 = -1073741811;
                                v1517 = v547;
                                goto LABEL_653;
                              }
                              v549 = (_DWORD *)v1481[1];
                              v550 = 0;
                              kk = v1481[1];
                              v1464 = v402;
                              v1465 = v341;
                              v1462 = v343;
                              v1517 = v548;
                              while ( !v550 )
                              {
                                LODWORD(v1456) = *v549;
                                v416 = RtlULongLongAdd((unsigned __int64)v549, 4LL, (__int64 *)&kk);
                                if ( v416 < 0 )
                                  goto LABEL_652;
                                v416 = RtlULongLongAdd(kk, (unsigned int)v1456, (__int64 *)&kk);
                                if ( v416 < 0 )
                                  goto LABEL_652;
                                v549 = (_DWORD *)kk;
                                v550 = v551 + 1;
                              }
                              LODWORD(v1470) = *v549;
                              v416 = RtlULongLongAdd((unsigned __int64)v549, 4LL, (__int64 *)&kk);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v1520 = v552;
                              if ( !v1481[1] || (v1520 = v552, LODWORD(v1481[0]) <= 2) )
                              {
                                v416 = -1073741811;
                                goto LABEL_652;
                              }
                              v553 = (_DWORD *)v1481[1];
                              v554 = 0;
                              kk = v1481[1];
                              while ( v554 < 2 )
                              {
                                LODWORD(v1456) = *v553;
                                v416 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&kk);
                                if ( v416 < 0 )
                                  goto LABEL_652;
                                v416 = RtlULongLongAdd(kk, (unsigned int)v1456, (__int64 *)&kk);
                                if ( v416 < 0 )
                                  goto LABEL_652;
                                v553 = (_DWORD *)kk;
                                v554 = v555 + 1;
                              }
                              v416 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&kk);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v1520 = v556;
                              LODWORD(v1452) = 4;
                              v416 = RtlUIntAdd(4u, v1494, (int *)&v1452);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v416 = RtlUIntAdd(v1452, v557, (int *)&v1452);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v416 = RtlUIntAdd(v1452, v1470, (int *)&v1452);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v416 = RtlUIntAdd(v1452, 4, (int *)&v1452);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v416 = RtlUIntAdd(v1452, v558, (int *)&v1452);
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v1520 = v559;
                              if ( (unsigned int)v1452 > 0x400000 )
                              {
                                v416 = -2147418113;
                                goto LABEL_652;
                              }
                              LODWORD(Size) = v1452;
                              v560 = v1452;
                              v561 = GetProcessHeap();
                              v562 = HeapAlloc(v561, 8u, v560);
                              v563 = 0LL;
                              if ( v562 )
                                v563 = (SIZE_T)v562;
                              dwBytes = v563;
                              v416 = v562 != 0LL ? 0x10000000 : -805306345;
                              if ( !v562 )
                                goto LABEL_652;
                              hModule = 0LL;
                              v1511 = 0LL;
                              v1512 = 0LL;
                              if ( !v1520 || !v563 )
                              {
                                v416 = -2147024809;
                                goto LABEL_652;
                              }
                              LODWORD(v1512) = v1476;
                              *(_QWORD *)((char *)&v1512 + 4) = (unsigned int)Size;
                              *(_QWORD *)&v1511 = v1520;
                              *((_QWORD *)&v1511 + 1) = v563;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v565 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v566 = ((__int64 (__fastcall *)(__int64, __int128 *))v565)(134LL, &v1511);
                                v416 = v566 | 0x10000000;
                                if ( v566 >= 0 )
                                {
                                  v567 = DWORD1(v1512);
                                  goto LABEL_742;
                                }
                              }
                              else
                              {
                                v564 = GetLastError();
                                v416 = v564;
                                if ( v564 > 0 )
                                  v416 = (unsigned __int16)v564 | 0x80070000;
                                if ( v416 >= 0 )
                                  v416 = -2147467259;
                              }
                              if ( v416 == -805306333 )
                              {
                                v416 = -2147024774;
                                goto LABEL_652;
                              }
                              if ( v416 < 0 )
                                goto LABEL_652;
                              v567 = Size;
LABEL_742:
                              v1519 = (LPVOID)dwBytes;
                              kk = 0LL;
                              LODWORD(v1459) = 0;
                              if ( v567 < 4 )
                              {
LABEL_743:
                                v416 = -805306306;
                                goto LABEL_652;
                              }
                              LODWORD(v1451) = *(_DWORD *)dwBytes;
                              v568 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&v1519);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              v568 = RtlUIntAdd(0, 4, (int *)&v1459);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              if ( v569 - (int)v1459 < (unsigned int)v570 )
                                goto LABEL_743;
                              pcchLength = (size_t)v1519;
                              v1466 = v570;
                              v568 = RtlULongLongAdd((unsigned __int64)v1519, (unsigned int)v570, (__int64 *)&v1519);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              v568 = RtlUIntAdd(v1459, v571, (int *)&v1459);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              if ( (unsigned int)(v572 - v1459) < 4 )
                                goto LABEL_743;
                              LODWORD(v1456) = *(_DWORD *)v1519;
                              v568 = RtlULongLongAdd((unsigned __int64)v1519, 4LL, (__int64 *)&v1519);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              v568 = RtlUIntAdd(v1459, 4, (int *)&v1459);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              if ( v573 - (int)v1459 < (unsigned int)v574 )
                                goto LABEL_743;
                              Src = v1519;
                              v1463 = v574;
                              v568 = RtlULongLongAdd((unsigned __int64)v1519, (unsigned int)v574, (__int64 *)&v1519);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              v568 = RtlUIntAdd(v1459, v575, (int *)&v1459);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              if ( (unsigned int)(v576 - v1459) < 4 )
                                goto LABEL_743;
                              LODWORD(v1470) = *(_DWORD *)v1519;
                              v568 = RtlULongLongAdd((unsigned __int64)v1519, 4LL, (__int64 *)&v1519);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              v568 = RtlUIntAdd(v1459, 4, (int *)&v1459);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              if ( v577 - (int)v1459 < v578 )
                                goto LABEL_743;
                              v568 = RtlUIntAdd(v1459, v578, (int *)&v1459);
                              if ( v568 < 0 )
                                goto LABEL_798;
                              if ( v579 != (_DWORD)v1459 || (unsigned int)(v1451 + v580 + v581) + 12LL != v579 )
                                goto LABEL_743;
                              v582 = GetProcessHeap();
                              v583 = HeapAlloc(v582, 8u, 0x30uLL);
                              v1473 = (SIZE_T)v583;
                              v584 = 0LL;
                              if ( v583 )
                                v584 = v583;
                              v1518 = v584;
                              lpMem = 0LL;
                              v568 = v583 == 0LL ? 0xC0000017 : 0;
                              if ( !v1473 )
                                goto LABEL_776;
                              if ( pcchLength )
                              {
                                *v584 = v1451;
                                v585 = GetProcessHeap();
                                v586 = HeapAlloc(v585, 8u, v1466);
                                if ( !v586 )
                                  goto LABEL_775;
                                *((_QWORD *)v1518 + 1) = v586;
                                v568 = 0;
                                memcpy_0(v586, (const void *)pcchLength, v1466);
                                v584 = v1518;
                                v1464 = v402;
                                v1465 = v341;
                                v1462 = v343;
                              }
                              else
                              {
                                *v584 = 0;
                                *((_QWORD *)v584 + 1) = 0LL;
                              }
                              if ( !Src )
                              {
                                v584[4] = 0;
                                *((_QWORD *)v584 + 3) = 0LL;
LABEL_773:
                                if ( v1519 )
                                {
                                  v589 = (unsigned int)v1470;
                                  v584[8] = v1470;
                                  v590 = v589;
                                  lpMem = (LPVOID)v589;
                                  v591 = GetProcessHeap();
                                  v592 = HeapAlloc(v591, 8u, v590);
                                  if ( !v592 )
                                    goto LABEL_775;
                                  *((_QWORD *)v1518 + 5) = v592;
                                  v568 = 0;
                                  memcpy_0(v592, v1519, (size_t)lpMem);
                                  v584 = v1518;
                                  v1464 = v402;
                                  v1465 = v341;
                                  v1462 = v343;
                                }
                                else
                                {
                                  v584[8] = 0;
                                  *((_QWORD *)v584 + 5) = 0LL;
                                }
                                v598 = (LPVOID *)v584;
                                kk = (size_t)v584;
LABEL_785:
                                if ( v568 >= 0 )
                                {
                                  v599 = v598;
                                  v1521 = v598;
LABEL_799:
                                  v416 = v568 | 0x10000000;
                                  if ( v416 < 0 )
                                    goto LABEL_652;
                                  if ( !v599 || (v1463 = (SIZE_T)v599[1]) == 0 || !*(_DWORD *)v599 )
                                  {
                                    v416 = -805306355;
                                    goto LABEL_652;
                                  }
                                  kk = *(unsigned int *)v599 - 8LL;
                                  v604 = kk;
                                  v605 = (char *)DirectUI::HAlloc((DirectUI *)kk);
                                  v1466 = (SIZE_T)v605;
                                  v607 = (DirectUI *)v605;
                                  if ( !v605 )
                                  {
LABEL_830:
                                    v1461 = 0LL;
                                    v416 = -805306367;
                                    goto LABEL_652;
                                  }
                                  v608 = (unsigned __int8 *)v1463;
                                  v1518 = (LPVOID)0x7F1137FAB69605ELL;
                                  LOBYTE(v606) = 0;
                                  LOBYTE(v1453) = 0;
                                  v1455 = (LPVOID)v1463;
                                  pcchLength = (size_t)v605;
                                  LODWORD(v1452) = 0;
                                  v609 = v604 & 7;
                                  if ( (v604 & 7) != 0 )
                                  {
                                    v610 = 0;
                                    LODWORD(v1451) = 0;
                                    v611 = v1483;
                                    v612 = 0;
                                    v613 = v1517;
                                    v614 = v1521;
                                    while ( 1 )
                                    {
                                      v615 = *v608++;
                                      if ( v610 >= 4 )
                                      {
                                        v616 = v1452;
                                        v612 |= v615 << v611;
                                      }
                                      else
                                      {
                                        v616 = (v615 << (v611 - 32)) | v1452;
                                        LODWORD(v1452) = v616;
                                      }
                                      v611 -= 8;
                                      v617 = v1451 + 1;
                                      LODWORD(v1451) = v617;
                                      if ( v617 >= v609 )
                                        break;
                                      v610 = v617;
                                    }
                                    v618 = v1452;
                                    v606 = v612;
                                    v607 = (DirectUI *)v1466;
                                    v619 = v616 ^ 0x92F65A5;
                                    v1455 = v608;
                                    v620 = v608;
                                    v621 = v606 ^ 0x699A899C;
                                    LODWORD(Size) = v606 ^ 0x699A899C;
                                    LODWORD(v1451) = 0;
                                    v622 = v616 ^ 0x92F65A5;
                                    do
                                    {
                                      v1517 = v613;
                                      lpMem = (LPVOID)(pcchLength + 1);
                                      if ( (int)v1451 >= 4 )
                                      {
                                        v623 = ((_DWORD)Size << 8) | BYTE3(Size);
                                        LODWORD(Size) = v623;
                                      }
                                      else
                                      {
                                        v622 = (v622 << 8) | HIBYTE(v622);
                                        LOBYTE(v623) = v622;
                                      }
                                      *(_BYTE *)pcchLength = v623;
                                      LODWORD(v1451) = v1451 + 1;
                                      v613 = v1517;
                                      pcchLength = (size_t)lpMem;
                                    }
                                    while ( (int)v1451 < v609 );
                                    LODWORD(v1459) = v606;
                                    v605 = (char *)lpMem;
                                    LOBYTE(v606) = v1453;
                                    v2 = 0;
                                    LODWORD(v1452) = v618;
                                    v1455 = v620;
                                    v1521 = v614;
                                    v1464 = v402;
                                    v1462 = v343;
                                    v1465 = v341;
                                    if ( (unsigned int)v609 <= 4 )
                                    {
                                      LODWORD(Size) = 0;
                                      if ( (unsigned int)v609 < 4 )
                                        v619 = v619 >> (8 * (4 - v609)) << (8 * (4 - v609));
                                    }
                                    else
                                    {
                                      LODWORD(Size) = v621 >> (8 * (8 - v609)) << (8 * (8 - v609));
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(v1459) = -1;
                                    v619 = 0;
                                    LODWORD(Size) = 0;
                                  }
                                  lpMem = (LPVOID)(kk >> 3);
                                  if ( kk >> 3 )
                                  {
                                    v624 = HIDWORD(v1518);
                                    v625 = v605 + 7;
                                    v626 = Size;
                                    LODWORD(v606) = v1452;
                                    v627 = v1459;
                                    v628 = (char *)lpMem;
                                    LODWORD(v1476) = 24670;
                                    v629 = WORD2(v1518);
                                    v630 = (unsigned __int8 *)v1455 + 2;
                                    LODWORD(v1456) = WORD2(v1518);
                                    do
                                    {
                                      v631 = v630[1] | ((*v630 | ((*(v630 - 1) | (*(v630 - 2) << 8)) << 8)) << 8);
                                      v632 = v631 ^ v619;
                                      v633 = v630[4] | ((v630[3] | (v630[2] << 8)) << 8);
                                      v634 = v630[5];
                                      lpMem = v630 + 8;
                                      v635 = v634 | (v633 << 8);
                                      v636 = v624 ^ v632 ^ v635 ^ v626 ^ 0xAB69605E;
                                      v637 = (__ROR4__(v636, 22) + v629 * __ROR4__(v636 + 1419157410, 27)) ^ v632;
                                      v638 = (WORD1(v1518) * __ROR4__(v637 + v624, 9) - __ROR4__(v637, 30)) ^ v636;
                                      v639 = (v1476 * (v638 - v629) - (v638 >> 13)) ^ v637;
                                      v640 = (HIWORD(v1518) * __ROR4__(v639 ^ WORD1(v1518), 26) - __ROR4__(v639, 30)) ^ v638;
                                      v641 = (v624 - (v640 ^ 0xAB69605E)) ^ v639;
                                      v642 = (WORD1(v1518) * (v641 ^ v629)) ^ __ROR4__(v641, 6) ^ v640;
                                      v643 = (__ROR4__(v642, 30) + v1476 * __ROR4__(v642 + v624, 15)) ^ v641;
                                      v644 = (HIWORD(v1518) * __ROR4__(v643 + 1419157410, 14) - __ROR4__(v643, 24)) ^ v642;
                                      v645 = __ROR4__(v644, 10) ^ (v629 * __ROR4__(v644 ^ 0xAB69605E, 12)) ^ v643;
                                      v646 = (v645 >> 10) ^ (WORD1(v1518) * (HIWORD(v1518) ^ v645)) ^ v644;
                                      v647 = (HIWORD(v1518) * (v1476 + __ROR4__(~v646, 5))) ^ v645;
                                      v648 = v646 ^ (v647 - HIWORD(v1518)) ^ 0xAB69605E;
                                      v649 = ((v648 >> 2) + v629 * __ROR4__(v648 ^ HIWORD(v1518), 30)) ^ v647;
                                      v650 = (__ROR4__(v649, 25) + WORD1(v1518) * __ROR4__(v649 - v624, 6)) ^ v648;
                                      v651 = (v1476 * (v650 ^ v629) + __ROR4__(v650, 9)) ^ v649;
                                      v652 = (__ROR4__(v651, 25) + HIWORD(v1518) * __ROR4__(v651 ^ WORD1(v1518), 27)) ^ v650;
                                      v653 = v624 ^ v651 ^ v652 ^ 0xAB69605E;
                                      v654 = (v629 * (__ROR4__(v653, 3) - WORD1(v1518))) ^ v652;
                                      v655 = (v1476 * __ROR4__(v654 - v624, 1) - __ROR4__(v654, 6)) ^ v653;
                                      v656 = (__ROR4__(v655, 18) + HIWORD(v1518) * __ROR4__(v655 - 1419157410, 29)) ^ v654;
                                      v657 = (v629 * __ROR4__(v656 - 1419157410, 17) - __ROR4__(v656, 14)) ^ v655;
                                      v658 = (v657 >> 3) ^ (WORD1(v1518) * (v657 ^ v1476)) ^ v656;
                                      v659 = __ROR4__(v658, 30);
                                      v660 = __ROR4__(v624 ^ v658, 28);
                                      v626 = v627 ^ v658;
                                      v627 = v635;
                                      v619 = v606 ^ v657 ^ v659 ^ (v1476 * v660);
                                      *(v625 - 4) = v619;
                                      *v625 = v626;
                                      v625 += 8;
                                      v606 = v631;
                                      *(v625 - 13) = BYTE1(v619);
                                      *(v625 - 9) = BYTE1(v626);
                                      v630 = (unsigned __int8 *)lpMem;
                                      *(v625 - 14) = (unsigned __int16)(v619 >> 8) >> 8;
                                      *(v625 - 10) = (unsigned __int16)(v626 >> 8) >> 8;
                                      *(v625 - 15) = __ROR4__(
                                                       (((v619 >> 8) | (v619 << 24)) >> 8) | (((v619 >> 8) | (v619 << 24)) << 24),
                                                       8);
                                      v629 = (int)v1456;
                                      *(v625 - 11) = __ROR4__(
                                                       (((v626 >> 8) | (v626 << 24)) >> 8) | (((v626 >> 8) | (v626 << 24)) << 24),
                                                       8);
                                      --v628;
                                    }
                                    while ( v628 );
                                    LOBYTE(v606) = v1453;
                                    v341 = v1465;
                                    v2 = 0;
                                    v343 = v1462;
                                    v402 = (int *)v1464;
                                    v607 = (DirectUI *)v1466;
                                  }
                                  for ( nn = 0LL; nn < kk; ++nn )
                                    LOBYTE(v606) = *((_BYTE *)v607 + nn) ^ v606;
                                  v1518 = v1520;
                                  v662 = v1521;
                                  v1462 = (DirectUI *)v1517;
                                  if ( (unsigned __int8)v606 != *(_QWORD *)(kk + v1463) )
                                  {
                                    DirectUI::HFree(v607, (void *)v606);
                                    goto LABEL_830;
                                  }
                                  LODWORD(v1452) = 0;
                                  v1455 = v607;
                                  if ( (unsigned int)kk < 4 )
                                    goto LABEL_832;
                                  LODWORD(v1456) = *(_DWORD *)v607;
                                  v664 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v1455);
                                  v523 = v1462;
                                  v1517 = v1462;
                                  v1461 = v665;
                                  v1521 = v666;
                                  v1520 = (DirectUI *)v1518;
                                  if ( v664 < 0 )
                                    goto LABEL_870;
                                  v664 = RtlUIntAdd(0, 4, (int *)&v1452);
                                  v1520 = (DirectUI *)v1518;
                                  v523 = v1462;
                                  v1517 = v1462;
                                  v1461 = v607;
                                  v1521 = v662;
                                  if ( v664 < 0 )
                                    goto LABEL_870;
                                  if ( (unsigned int)(kk - v1452) < 4 )
                                  {
                                    v523 = v1462;
                                    goto LABEL_833;
                                  }
                                  LODWORD(v1459) = *(_DWORD *)v1455;
                                  v664 = RtlULongLongAdd((unsigned __int64)v1455, 4LL, (__int64 *)&v1455);
                                  v523 = v1462;
                                  v1517 = v1462;
                                  v1461 = v667;
                                  v1521 = v668;
                                  v1520 = (DirectUI *)v1518;
                                  if ( v664 < 0 )
                                    goto LABEL_870;
                                  v664 = RtlUIntAdd(v1452, 4, (int *)&v1452);
                                  v523 = v1462;
                                  v1517 = v1462;
                                  v1461 = v607;
                                  v1521 = v662;
                                  v1520 = (DirectUI *)v1518;
                                  if ( v664 < 0 )
                                    goto LABEL_870;
                                  if ( (int)kk - (int)v1452 < (unsigned int)v1459 )
                                  {
                                    v523 = v1462;
                                    v663 = (DirectUI *)v1518;
                                    goto LABEL_834;
                                  }
                                  v664 = RtlUIntAdd(v1452, v1459, (int *)&v1452);
                                  v523 = v1462;
                                  v1517 = v1462;
                                  v1461 = v607;
                                  v1521 = v662;
                                  v1520 = (DirectUI *)v1518;
                                  if ( v664 < 0 )
                                    goto LABEL_870;
                                  if ( (char *)v607 + (unsigned int)kk < (char *)v1455 + (unsigned int)v1459
                                    || (unsigned __int64)(unsigned int)kk
                                     + (DirectUI *)((char *)v607 - (unsigned int)v1459)
                                     - (DirectUI *)v1455 >= 8 )
                                  {
LABEL_832:
                                    v523 = v1462;
LABEL_833:
                                    v663 = (DirectUI *)v1518;
LABEL_834:
                                    v1521 = v662;
                                    v664 = -1073741762;
                                    v1461 = v607;
                                    v1517 = v523;
                                    v1520 = v663;
LABEL_870:
                                    v416 = v664 | 0x10000000;
LABEL_653:
                                    if ( !v523 )
                                    {
LABEL_655:
                                      if ( v402 )
                                      {
                                        lpMem = (LPVOID)*((_QWORD *)v402 + 1);
                                        if ( lpMem )
                                        {
                                          v525 = GetProcessHeap();
                                          HeapFree(v525, 0, lpMem);
                                          *((_QWORD *)v402 + 1) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v402 + 3);
                                        if ( lpMem )
                                        {
                                          v526 = GetProcessHeap();
                                          HeapFree(v526, 0, lpMem);
                                          *((_QWORD *)v402 + 3) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v402 + 5);
                                        if ( lpMem )
                                        {
                                          v527 = GetProcessHeap();
                                          HeapFree(v527, 0, lpMem);
                                          *((_QWORD *)v402 + 5) = 0LL;
                                        }
                                        v528 = GetProcessHeap();
                                        HeapFree(v528, 0, v402);
                                      }
                                      v529 = v1520;
                                      if ( v1520 )
                                      {
                                        v530 = GetProcessHeap();
                                        HeapFree(v530, 0, v529);
                                      }
                                      v531 = (void *)dwBytes;
                                      if ( dwBytes )
                                      {
                                        v532 = GetProcessHeap();
                                        HeapFree(v532, 0, v531);
                                      }
                                      v533 = v1521;
                                      if ( v1521 )
                                      {
                                        lpMem = (LPVOID)*((_QWORD *)v1521 + 1);
                                        if ( lpMem )
                                        {
                                          v534 = GetProcessHeap();
                                          HeapFree(v534, 0, lpMem);
                                          *((_QWORD *)v533 + 1) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v533 + 3);
                                        if ( lpMem )
                                        {
                                          v535 = GetProcessHeap();
                                          HeapFree(v535, 0, lpMem);
                                          *((_QWORD *)v533 + 3) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v533 + 5);
                                        if ( lpMem )
                                        {
                                          v536 = GetProcessHeap();
                                          HeapFree(v536, 0, lpMem);
                                          *((_QWORD *)v533 + 5) = 0LL;
                                        }
                                        v537 = GetProcessHeap();
                                        HeapFree(v537, 0, v533);
                                      }
                                      v538 = v1461;
                                      if ( v1461 )
                                      {
                                        v539 = GetProcessHeap();
                                        HeapFree(v539, 0, v538);
                                      }
                                      if ( v416 >= 0 )
                                      {
                                        if ( LODWORD(v1501[0]) )
                                        {
                                          v540 = v1501[1];
                                          if ( v1501[1] )
                                          {
                                            v1466 = (SIZE_T)v1501[1];
                                            if ( (int)RtlULongLongAdd(
                                                        (unsigned __int64)v1501[1],
                                                        4LL,
                                                        (__int64 *)&v1466) >= 0 )
                                            {
                                              v543 = (int *)v1466;
                                              if ( !*v540 )
                                                v543 = 0LL;
                                              if ( *v540 == (_DWORD)v542 && *v543 >= 0 && v540 && v541 > 1 )
                                              {
                                                for ( kk = (size_t)v540; ; v540 = (_DWORD *)kk )
                                                {
                                                  v544 = RtlULongLongAdd((unsigned __int64)v540, v542, (__int64 *)&kk);
                                                  if ( v545
                                                    || v544 < 0
                                                    || (int)RtlULongLongAdd(kk, (unsigned int)*v540, (__int64 *)&kk) < 0 )
                                                  {
                                                    break;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_508;
                                    }
LABEL_654:
                                    v524 = GetProcessHeap();
                                    HeapFree(v524, 0, v1517);
                                    goto LABEL_655;
                                  }
                                  v664 = 0;
                                  v1517 = v1462;
                                  v1520 = (DirectUI *)v1518;
                                  Src = 0LL;
                                  v1466 = 0LL;
                                  pcchLength = 0LL;
                                  v1463 = 0LL;
                                  LODWORD(v1451) = 0;
                                  v1461 = v607;
                                  v1521 = v662;
                                  if ( v1455 )
                                  {
                                    lpMem = v1455;
                                    v664 = RtlULongLongAdd(
                                             (unsigned __int64)v1455,
                                             (unsigned int)v1459,
                                             (__int64 *)&v1466);
                                    v1461 = v669;
                                    v1521 = v670;
                                    v1517 = v1462;
                                    v1520 = (DirectUI *)v1518;
                                    if ( v664 < 0 )
                                    {
LABEL_869:
                                      v523 = v1517;
                                      goto LABEL_870;
                                    }
                                    v1461 = v669;
                                    v671 = (unsigned __int64)lpMem;
                                    v672 = 4LL;
                                    v1521 = v670;
                                    v673 = v1466;
                                    v1520 = (DirectUI *)v1518;
                                    v1517 = v1462;
                                    while ( v671 < v673 )
                                    {
                                      v664 = RtlULongLongAdd(v671, v672, (__int64 *)&pcchLength);
                                      if ( v664 < 0 )
                                        goto LABEL_866;
                                      if ( pcchLength > v675 )
                                        goto LABEL_856;
                                      v677 = *v674;
                                      LODWORD(Size) = 0;
                                      v664 = RtlUIntAdd(v676, v677, (int *)&Size);
                                      if ( v664 < 0 )
                                        goto LABEL_869;
                                      v664 = RtlULongLongAdd(v678, (unsigned int)Size, (__int64 *)&v1463);
                                      if ( v664 < 0 )
                                        goto LABEL_866;
                                      v671 = v1463;
                                      if ( v1463 > v673 )
                                        goto LABEL_856;
                                      LODWORD(v1451) = v1451 + 1;
                                    }
                                    if ( v671 != v673 )
                                    {
LABEL_856:
                                      v664 = -1073741811;
                                      goto LABEL_869;
                                    }
                                  }
                                  v679 = v1459;
                                  if ( (_DWORD)v1459 )
                                  {
                                    v680 = GetProcessHeap();
                                    Src = HeapAlloc(v680, 8u, (unsigned int)v1459);
                                    v681 = Src;
                                    if ( !Src )
                                    {
                                      v664 = -1073741801;
LABEL_866:
                                      if ( v664 >= 0 && (_DWORD)v1456 != LODWORD(v1501[0]) )
                                        v664 = -1073741762;
                                      goto LABEL_869;
                                    }
                                    v679 = v1459;
                                    v664 = 0;
                                  }
                                  else
                                  {
                                    v681 = 0LL;
                                  }
                                  if ( v1455 )
                                    memcpy_0(v681, v1455, v679);
                                  v1501[1] = Src;
                                  v1501[0] = (LPVOID)__PAIR64__(v1459, v1451);
                                  goto LABEL_866;
                                }
                                v1521 = 0LL;
                                v599 = 0LL;
                                if ( !v598 )
                                  goto LABEL_799;
                                lpMem = v598[1];
                                if ( lpMem )
                                {
                                  v600 = GetProcessHeap();
                                  HeapFree(v600, 0, lpMem);
                                  v598 = (LPVOID *)kk;
                                  *(_QWORD *)(kk + 8) = 0LL;
                                }
                                lpMem = v598[3];
                                if ( lpMem )
                                {
                                  v601 = GetProcessHeap();
                                  HeapFree(v601, 0, lpMem);
                                  v598 = (LPVOID *)kk;
                                  *(_QWORD *)(kk + 24) = 0LL;
                                }
                                lpMem = v598[5];
                                if ( lpMem )
                                {
                                  v602 = GetProcessHeap();
                                  HeapFree(v602, 0, lpMem);
                                  *(_QWORD *)(kk + 40) = 0LL;
                                }
                                v603 = GetProcessHeap();
                                HeapFree(v603, 0, (LPVOID)kk);
                                v1521 = 0LL;
LABEL_798:
                                v599 = 0LL;
                                goto LABEL_799;
                              }
                              v584[4] = (_DWORD)v1456;
                              v587 = GetProcessHeap();
                              v588 = HeapAlloc(v587, 8u, v1463);
                              if ( v588 )
                              {
                                *((_QWORD *)v1518 + 3) = v588;
                                v568 = 0;
                                memcpy_0(v588, Src, v1463);
                                v584 = v1518;
                                v1464 = v402;
                                v1465 = v341;
                                v1462 = v343;
                                goto LABEL_773;
                              }
LABEL_775:
                              v568 = -1073741801;
LABEL_776:
                              v593 = v1518;
                              if ( v1518 )
                              {
                                lpMem = (LPVOID)*((_QWORD *)v1518 + 1);
                                if ( lpMem )
                                {
                                  v594 = GetProcessHeap();
                                  HeapFree(v594, 0, lpMem);
                                  v593 = v1518;
                                  *((_QWORD *)v1518 + 1) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v593 + 3);
                                if ( lpMem )
                                {
                                  v595 = GetProcessHeap();
                                  HeapFree(v595, 0, lpMem);
                                  v593 = v1518;
                                  *((_QWORD *)v1518 + 3) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v593 + 5);
                                if ( lpMem )
                                {
                                  v596 = GetProcessHeap();
                                  HeapFree(v596, 0, lpMem);
                                  *((_QWORD *)v1518 + 5) = 0LL;
                                }
                                v597 = GetProcessHeap();
                                HeapFree(v597, 0, v1518);
                              }
                              v598 = 0LL;
                              goto LABEL_785;
                            }
                            v491 = 0LL;
LABEL_615:
                            v402 = v491;
                            v1455 = 0LL;
                            goto LABEL_616;
                          }
                        }
                        else
                        {
                          v420 = v430 >> (8 * (8 - v423)) << (8 * (8 - v423));
                        }
                        v422 = v1452;
                      }
                      v436 = (unsigned int)v1464;
                      goto LABEL_595;
                    }
                    goto LABEL_508;
                  }
                  v405 = (v1484 + 7) & 0xFFFFFFF8;
                  if ( v405 < v1484 )
                    goto LABEL_508;
                  v1484 = (v1484 + 7) & 0xFFFFFFF8;
                  v406 = v405;
                  v407 = GetProcessHeap();
                  v408 = HeapAlloc(v407, 8u, v406);
                  v1473 = (SIZE_T)v408;
                  if ( v408 )
                  {
                    *v408 = v1481[0];
                    kk = (size_t)v408;
                    v409 = RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&kk);
                    v1466 = v411;
                    v403 = v409;
                    if ( v409 >= 0 )
                    {
                      v412 = kk;
                      *(_DWORD *)kk = HIDWORD(v1481[0]);
                      v413 = RtlULongLongAdd(v412, v410, (__int64 *)&kk);
                      v1466 = v414;
                      v403 = v413;
                      if ( v413 >= 0 )
                      {
                        *(_QWORD *)(v1484 + v414 - 8) = lpMem;
                        memcpy_0((void *)kk, (const void *)v1481[1], HIDWORD(v1481[0]));
                        v404 = v1484;
                        v1517 = (LPVOID)v1473;
                        LODWORD(v1454) = v1484;
LABEL_572:
                        v1465 = v341;
                        v1462 = v343;
                        goto LABEL_573;
                      }
                    }
                    v415 = GetProcessHeap();
                    HeapFree(v415, 0, (LPVOID)v1466);
                  }
                  else
                  {
                    v403 = -1073741801;
                  }
                  v404 = 0;
                  goto LABEL_572;
                }
                v60 = (char *)v1465 + 4;
                *(_DWORD *)v1465 = cchMax[0];
                if ( v59 + 4 < v59 || (*v60 = HIDWORD(cchMax[0]), v59 + 8 < v59 + 4) )
                {
                  pcchLength = (size_t)v59;
                  v59 = 0LL;
                  v1461 = v8;
                  v1462 = (DirectUI *)v5;
                  v1465 = 0LL;
                  v61 = GetProcessHeap();
                  HeapFree(v61, 0, (LPVOID)pcchLength);
                  v13 = -805306219;
                  goto LABEL_193;
                }
                *(_QWORD *)&v59[v57 - 8] = lpMem;
                memcpy_0(v60 + 1, (const void *)cchMax[1], HIDWORD(cchMax[0]));
                LODWORD(v1464) = v57;
                v1454 = 0LL;
                if ( !v59 )
                {
                  v13 = -805306355;
                  goto LABEL_480;
                }
                if ( !(_DWORD)v57
                  || (dwBytes = (unsigned int)v57 + 8LL,
                      v62 = GetProcessHeap(),
                      (Src = HeapAlloc(v62, 0, (unsigned int)v57 + 8LL)) == 0LL) )
                {
                  v13 = -805306367;
                  goto LABEL_194;
                }
                v63 = 0;
                v64 = 0LL;
                LOBYTE(v1453) = 0;
                do
                  v63 ^= v59[v64++];
                while ( v64 < (unsigned int)v57 );
                LOBYTE(v1453) = v63;
                v65 = -1;
                v1521 = (void *)0xC81ECB17B1B54A58LL;
                v66 = v59;
                v1455 = Src;
                v67 = (size_t)Src;
                LODWORD(v1452) = 0;
                v68 = 0;
                LODWORD(v1451) = 0;
                v69 = (unsigned __int8)v1464 & 7;
                if ( ((unsigned __int8)v1464 & 7) != 0 )
                {
                  LODWORD(v1452) = 0;
                  v70 = 0;
                  v71 = v1483;
                  do
                  {
                    v72 = *v66++;
                    if ( v68 >= 4 )
                    {
                      v73 = (v72 << v71) | v1452;
                      LODWORD(v1452) = v73;
                    }
                    else
                    {
                      v73 = v1452;
                      v70 |= v72 << (v71 - 32);
                    }
                    ++v68;
                    v71 -= 8;
                  }
                  while ( (int)v68 < v69 );
                  v74 = 0;
                  v75 = v1455;
                  v68 = v70 ^ 0xB17A307A;
                  LODWORD(v1451) = 0;
                  v76 = v73 ^ 0x42F6B18D;
                  v77 = v70 ^ 0xB17A307A;
                  v78 = v73 ^ 0x42F6B18D;
                  do
                  {
                    LODWORD(v1452) = v73;
                    pcchLength = (size_t)(v75 + 1);
                    if ( v74 >= 4 )
                    {
                      v78 = (v78 << 8) | HIBYTE(v78);
                      v79 = v78;
                    }
                    else
                    {
                      v77 = (v77 << 8) | HIBYTE(v77);
                      v79 = v77;
                    }
                    *v75 = v79;
                    v75 = (_BYTE *)pcchLength;
                    v74 = v1451 + 1;
                    v73 = v1452;
                    LODWORD(v1451) = v74;
                  }
                  while ( v74 < v69 );
                  LODWORD(v1451) = v70;
                  v67 = pcchLength;
                  v1455 = (LPVOID)pcchLength;
                  v1465 = v59;
                  v1462 = (DirectUI *)v5;
                  v2 = 0;
                  v1461 = v8;
                  if ( (unsigned int)v69 <= 4 )
                  {
                    v65 = 0;
                    if ( (unsigned int)v69 >= 4 )
                      goto LABEL_141;
                    v68 = v68 >> (8 * (4 - v69)) << (8 * (4 - v69));
                  }
                  else
                  {
                    v65 = v76 >> (8 * (8 - v69)) << (8 * (8 - v69));
                  }
                  v67 = (size_t)v1455;
                }
LABEL_141:
                lpMem = (LPVOID)((unsigned __int64)(unsigned int)v1464 >> 3);
                if ( lpMem )
                {
                  v80 = v1451;
                  v81 = (_BYTE *)(v67 + 7);
                  v82 = v1452;
                  v83 = v66 + 2;
                  v84 = WORD2(v1521);
                  LODWORD(v1470) = 19032;
                  LODWORD(Size) = WORD1(v1521);
                  LODWORD(v1476) = HIWORD(v1521);
                  v85 = (char *)lpMem;
                  do
                  {
                    v86 = v83[1] | ((*v83 | ((*(v83 - 1) | (*(v83 - 2) << 8)) << 8)) << 8);
                    v87 = v83[5] | ((v83[4] | ((v83[3] | (v83[2] << 8)) << 8)) << 8);
                    lpMem = v83 + 8;
                    v88 = v87 ^ v65;
                    v89 = v68 ^ v86 ^ (v88 - 19032);
                    v90 = __ROR4__(v89, 15);
                    v91 = HIDWORD(v1521) ^ v89;
                    v92 = (__ROR4__(v91, 7) + WORD1(v1521) * v90) ^ v88;
                    v93 = (v84 * __ROR4__(v92 - 1313519016, 9) - __ROR4__(v92, 10)) ^ v91;
                    v94 = (__ROR4__(v93, 27) + HIWORD(v1521) * __ROR4__(v84 ^ v93, 28)) ^ v92;
                    v95 = (HIDWORD(v1521) - (v94 ^ 0xB1B54A58)) ^ v93;
                    v96 = (WORD1(v1521) * (v95 - 19032) - (v95 >> 6)) ^ v94;
                    v97 = (19032 * (v84 ^ __ROR4__(v96, 15))) ^ v95;
                    v98 = (v84 * (HIWORD(v1521) + __ROR4__(~v97, 3))) ^ v96;
                    v99 = (v98 - HIDWORD(v1521) - 19032) ^ v97;
                    v100 = (Size * (v1476 ^ v99)) ^ __ROR4__(v99, 10) ^ v98;
                    v101 = __ROR4__(v100, 3) ^ (v84 * __ROR4__(v100 ^ 0x4A58, 26)) ^ v99;
                    v102 = (19032 * (__ROR4__(v101, 15) - HIWORD(v1521))) ^ v100;
                    v103 = (v102 >> 15) ^ (19032 * ((8 * (v102 - v84)) | ((v102 - v84) >> 29))) ^ (v102 >> 1) ^ (19032 * (HIWORD(v1521) ^ v102)) ^ v101;
                    v104 = (WORD1(v1521) * (v103 - v84) - (v103 >> 13)) ^ v102;
                    v105 = __ROR4__(v104, 11) ^ (v84 * __ROR4__(-1313519016 - v104, 9)) ^ v103;
                    v106 = (v105 - HIWORD(v1521) + 1313519016) ^ v104;
                    v107 = (19032 * (Size ^ v106) - __ROR4__(v106, 7)) ^ v105;
                    v108 = (WORD1(v1521) * __ROR4__(HIWORD(v1521) ^ v107, 28) - __ROR4__(v107, 16)) ^ v106;
                    v109 = (__ROR4__(v108, 4) + v84 * __ROR4__(-1313519016 - v108, 10)) ^ v107;
                    v110 = __ROR4__(v109, 9) ^ (HIWORD(v1521) * __ROR4__(v109 + 1313519016, 4)) ^ v108;
                    v111 = (19032 * __ROR4__(v110 ^ HIDWORD(v1521), 24) - __ROR4__(v110, 30)) ^ v109;
                    v112 = (WORD1(v1521) * __ROR4__(HIDWORD(v1521) - v111, 11) - __ROR4__(v111, 12)) ^ v110;
                    v113 = (v112 >> 8) ^ (v84 * (v112 ^ WORD1(v1521))) ^ v111;
                    v114 = v113 ^ HIDWORD(v1521) ^ v112;
                    v68 = v80 ^ v113;
                    *(v81 - 4) = v68;
                    v115 = v82 ^ v114 ^ 0xB1B54A58;
                    *v81 = v115;
                    LODWORD(v1470) = v115;
                    v81 += 8;
                    v80 = v86;
                    *(v81 - 13) = BYTE1(v68);
                    v116 = (v115 >> 8) | (v115 << 24);
                    *(v81 - 9) = BYTE1(v115);
                    v82 = v87;
                    v83 = (unsigned __int8 *)lpMem;
                    *(v81 - 14) = (unsigned __int16)(v68 >> 8) >> 8;
                    *(v81 - 10) = (unsigned __int16)(v115 >> 8) >> 8;
                    *(v81 - 15) = __ROR4__((((v68 >> 8) | (v68 << 24)) >> 8) | (((v68 >> 8) | (v68 << 24)) << 24), 8);
                    v65 = v1470;
                    *(v81 - 11) = __ROR4__((v116 >> 8) | (v116 << 24), 8);
                    --v85;
                  }
                  while ( v85 );
                  v63 = v1453;
                  v8 = v1461;
                  v2 = 0;
                  v5 = v1462;
                  v59 = (unsigned __int8 *)v1465;
                }
                *(_QWORD *)((char *)Src + (unsigned int)v1464) = v63;
                v117 = GetProcessHeap();
                v118 = HeapAlloc(v117, 8u, 0x30uLL);
                v1473 = (SIZE_T)v118;
                v119 = 0LL;
                if ( v118 )
                  v119 = v118;
                v1518 = v119;
                lpMem = 0LL;
                v120 = v118 == 0LL ? 0xC0000017 : 0;
                if ( v118 )
                {
                  v121 = v1518;
                  *(_DWORD *)v1518 = dwBytes;
                  v122 = GetProcessHeap();
                  v123 = HeapAlloc(v122, 8u, (unsigned int)dwBytes);
                  if ( v123
                    && (v121[1] = v123,
                        memcpy_0(v123, Src, (unsigned int)dwBytes),
                        *((_DWORD *)v121 + 4) = 160,
                        v124 = GetProcessHeap(),
                        (v125 = HeapAlloc(v124, 8u, 0xA0uLL)) != 0LL) )
                  {
                    v121[3] = v125;
                    *v125 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v125[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v125[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v125[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v125[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v125[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v125[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v125[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v125[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v125[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v121 + 8) = 8;
                    v139 = GetProcessHeap();
                    v140 = HeapAlloc(v139, 8u, 8uLL);
                    if ( v140 )
                    {
                      v121[5] = v140;
                      v141 = v1518;
                      v120 = 0;
                      **((_QWORD **)v1518 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v131 = v141;
                      goto LABEL_160;
                    }
                    v120 = -1073741801;
                  }
                  else
                  {
                    v120 = -1073741801;
                  }
                }
                v126 = v1518;
                if ( v1518 )
                {
                  lpMem = (LPVOID)*((_QWORD *)v1518 + 1);
                  if ( lpMem )
                  {
                    v127 = GetProcessHeap();
                    HeapFree(v127, 0, lpMem);
                    v126 = v1518;
                    *((_QWORD *)v1518 + 1) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v126 + 3);
                  if ( lpMem )
                  {
                    v128 = GetProcessHeap();
                    HeapFree(v128, 0, lpMem);
                    v126 = v1518;
                    *((_QWORD *)v1518 + 3) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v126 + 5);
                  if ( lpMem )
                  {
                    v129 = GetProcessHeap();
                    HeapFree(v129, 0, lpMem);
                    *((_QWORD *)v1518 + 5) = 0LL;
                  }
                  v130 = GetProcessHeap();
                  HeapFree(v130, 0, v1518);
                }
                v131 = 0LL;
                if ( v120 < 0 )
                {
LABEL_161:
                  v1456 = v131;
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, Src);
                  v133 = v1454;
                  if ( v1454 )
                  {
                    lpMem = (LPVOID)*((_QWORD *)v1454 + 1);
                    if ( lpMem )
                    {
                      v134 = GetProcessHeap();
                      HeapFree(v134, 0, lpMem);
                      v133 = v1454;
                      *((_QWORD *)v1454 + 1) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v133 + 3);
                    if ( lpMem )
                    {
                      v135 = GetProcessHeap();
                      HeapFree(v135, 0, lpMem);
                      v133 = v1454;
                      *((_QWORD *)v1454 + 3) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v133 + 5);
                    if ( lpMem )
                    {
                      v136 = GetProcessHeap();
                      HeapFree(v136, 0, lpMem);
                      *((_QWORD *)v1454 + 5) = 0LL;
                    }
                    v137 = GetProcessHeap();
                    HeapFree(v137, 0, v1454);
                    v138 = (const void **)v1456;
                  }
                  else
                  {
                    v138 = (const void **)v1456;
                  }
                  v13 = v120 | 0x10000000;
                  if ( v13 < 0 )
                    goto LABEL_193;
                  v142 = v138;
                  v1463 = (SIZE_T)(v138 + 4);
                  LODWORD(v1451) = *((_DWORD *)v138 + 8);
                  pcchLength = (size_t)(v138 + 2);
                  LODWORD(v1470) = *((_DWORD *)v138 + 4);
                  v143 = *(_DWORD *)v138 + 4;
                  if ( *(_DWORD *)v138 >= 0xFFFFFFFC )
                  {
                    v13 = -805306219;
                    goto LABEL_193;
                  }
                  v144 = *(_DWORD *)v138 + 8;
                  v1456 = v138;
                  if ( v143 + 4 < v143 )
                    goto LABEL_400;
                  v145 = v144 + v1470;
                  if ( v144 + (unsigned int)v1470 < v144 )
                    goto LABEL_400;
                  v146 = v145 + 4;
                  if ( v145 + 4 < v145 || v146 + (unsigned int)v1451 < v146 )
                    goto LABEL_400;
                  Src = (void *)(v146 + (unsigned int)v1451);
                  v147 = GetProcessHeap();
                  v148 = HeapAlloc(v147, 8u, (SIZE_T)Src);
                  v1518 = v148;
                  if ( !v148 )
                  {
                    v294 = v1456;
                    v295 = -1073741801;
                    v1517 = 0LL;
                    goto LABEL_407;
                  }
                  *v148 = *(_DWORD *)v142;
                  lpMem = v148 + 1;
                  if ( v148 + 1 < v148 )
                  {
                    v1518 = v148;
                  }
                  else
                  {
                    memcpy_0(v148 + 1, v142[1], *(unsigned int *)v142);
                    v149 = (char *)lpMem + *(unsigned int *)v142;
                    if ( v149 >= lpMem )
                    {
                      v150 = (unsigned int *)pcchLength;
                      *v149 = *(_DWORD *)pcchLength;
                      lpMem = v149 + 1;
                      if ( v149 + 1 >= v149 )
                      {
                        memcpy_0(v149 + 1, v142[3], *v150);
                        v151 = lpMem;
                        v152 = (char *)lpMem + *(unsigned int *)pcchLength;
                        lpMem = v152;
                        if ( v152 >= v151 )
                        {
                          v153 = (unsigned int *)v1463;
                          *v152 = *(_DWORD *)v1463;
                          if ( v152 + 1 >= v152 )
                          {
                            memcpy_0(v152 + 1, v142[5], *v153);
                            if ( (char *)lpMem + *(unsigned int *)v1463 + 4 >= (char *)lpMem + 4 )
                            {
                              v154 = v1518;
                              v155 = v142;
                              v1517 = v1518;
                              LODWORD(v1459) = (_DWORD)Src;
                              if ( !cchMax[1] || LODWORD(cchMax[0]) <= 1 )
                              {
                                v13 = -1073741811;
                                goto LABEL_193;
                              }
                              v173 = (unsigned int *)cchMax[1];
                              for ( i1 = 0; ; i1 = 1 )
                              {
                                v175 = *v173;
                                v176 = v173 + 1;
                                if ( i1 )
                                  break;
                                if ( v176 < v173 )
                                {
LABEL_223:
                                  v1456 = v142;
                                  v13 = -1073741675;
                                  v177 = v1517;
LABEL_245:
                                  v1517 = v177;
                                  goto LABEL_193;
                                }
                                v173 = (unsigned int *)((char *)v176 + v175);
                                v1517 = v1518;
                                v1456 = v142;
                                if ( (unsigned int *)((char *)v176 + v175) < v176 )
                                {
LABEL_222:
                                  v13 = -1073741675;
                                  v1456 = v155;
                                  goto LABEL_253;
                                }
                              }
                              if ( v176 < v173 )
                                goto LABEL_405;
                              v1517 = v1518;
                              v1456 = v142;
                              if ( LODWORD(cchMax[0]) <= 2 )
                              {
                                v13 = -1073741811;
LABEL_227:
                                v177 = v1518;
                                goto LABEL_245;
                              }
                              v178 = (_DWORD *)cchMax[1];
                              v179 = 0;
                              v1517 = v1518;
                              while ( 1 )
                              {
                                LODWORD(v1451) = *v178;
                                v180 = v178 + 1;
                                if ( v179 >= 2 )
                                  break;
                                if ( v180 < v178 )
                                  goto LABEL_223;
                                v178 = (_DWORD *)((char *)v180 + (unsigned int)v1451);
                                v1517 = v1518;
                                v1456 = v142;
                                if ( v178 < v180 )
                                  goto LABEL_222;
                                ++v179;
                              }
                              if ( v180 < v178 )
                              {
LABEL_405:
                                v13 = -1073741675;
                                goto LABEL_193;
                              }
                              v1517 = v1518;
                              v1456 = v142;
                              LODWORD(v1470) = v175 + 72;
                              if ( (unsigned int)v175 >= 0xFFFFFFB8
                                || (v181 = v175 + 76, (int)v175 + 76 < (unsigned int)(v175 + 72))
                                || v181 + (unsigned int)v1451 < v181 )
                              {
                                v13 = -1073741675;
                                v1456 = v155;
                                goto LABEL_227;
                              }
                              if ( v181 + (unsigned int)v1451 > 0x400000 )
                              {
                                v13 = -2147418113;
                                goto LABEL_193;
                              }
                              v182 = v181 + v1451;
                              v1518 = v155;
                              v1461 = v5;
                              v1462 = (DirectUI *)v59;
                              v1465 = v154;
                              v183 = GetProcessHeap();
                              v184 = HeapAlloc(v183, 8u, v182);
                              v185 = 0LL;
                              v1456 = v1518;
                              if ( v184 )
                                v185 = (size_t)v184;
                              kk = v185;
                              v177 = v1465;
                              v1517 = v1465;
                              v13 = v184 != 0LL ? 0x10000000 : -805306345;
                              if ( !v184 )
                                goto LABEL_193;
                              phModule = 0LL;
                              v1509 = 0LL;
                              v1510 = 0LL;
                              if ( !v1465 || !v185 )
                              {
                                v13 = -2147024809;
                                v1456 = v1518;
                                goto LABEL_245;
                              }
                              *(_QWORD *)&v1509 = v1465;
                              LODWORD(v1510) = v1459;
                              v186 = v1470 + 4 + v1451;
                              *((_QWORD *)&v1509 + 1) = v185;
                              *(_QWORD *)((char *)&v1510 + 4) = v186;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (v189 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v190 = ((__int64 (__fastcall *)(__int64, __int128 *))v189)(134LL, &v1509);
                                v188 = v186;
                                v13 = v190 | 0x10000000;
                                if ( v190 >= 0 )
                                {
                                  v188 = DWORD1(v1510);
                                  v191 = v8;
                                  v192 = v1465;
                                  v193 = v5;
                                  v194 = v1462;
                                  v138 = (const void **)v1518;
                                  goto LABEL_258;
                                }
                              }
                              else
                              {
                                v187 = GetLastError();
                                v13 = v187;
                                if ( v187 > 0 )
                                  v13 = (unsigned __int16)v187 | 0x80070000;
                                v188 = v186;
                                if ( v13 >= 0 )
                                  v13 = -2147467259;
                              }
                              v138 = (const void **)v1518;
                              v1456 = v1518;
                              if ( v13 == -805306333 )
                              {
                                v59 = (unsigned __int8 *)v1462;
                                v13 = -2147024774;
                                v154 = v1465;
LABEL_253:
                                v1517 = v154;
                                goto LABEL_193;
                              }
                              v194 = v1462;
                              v193 = v5;
                              v192 = v1465;
                              v59 = (unsigned __int8 *)v1462;
                              v1517 = v1465;
                              v191 = v8;
                              if ( v13 < 0 )
                                goto LABEL_193;
LABEL_258:
                              v1459 = 0LL;
                              v5 = v193;
                              v1456 = v138;
                              v8 = v191;
                              if ( v188 < 4 )
                              {
                                v13 = -805306306;
                                v59 = (unsigned __int8 *)v194;
LABEL_260:
                                v1517 = v192;
                                goto LABEL_193;
                              }
                              v195 = *(unsigned int *)kk;
                              LODWORD(Size) = *(_DWORD *)kk;
                              v59 = (unsigned __int8 *)v194;
                              if ( kk + 4 < kk )
                              {
                                v13 = -805306219;
                                goto LABEL_260;
                              }
                              v154 = v192;
                              v1517 = v192;
                              if ( v188 - 4 < (unsigned int)v195 )
                              {
                                v13 = -805306306;
LABEL_264:
                                v5 = v1461;
                                v1456 = v1518;
                                goto LABEL_260;
                              }
                              v1473 = v195;
                              pcchLength = kk + 4 + v195;
                              if ( pcchLength < kk + 4 )
                              {
                                v13 = -805306219;
                                goto LABEL_264;
                              }
                              v196 = v195 + 4;
                              if ( v196 < 4 )
                                goto LABEL_401;
                              if ( v188 - v196 < 4 )
                              {
LABEL_268:
                                v13 = -805306306;
                                goto LABEL_193;
                              }
                              v1517 = v192;
                              v197 = *(unsigned int *)pcchLength;
                              v198 = pcchLength + 4;
                              LODWORD(v1464) = *(_DWORD *)pcchLength;
                              if ( pcchLength + 4 >= pcchLength )
                              {
                                v8 = v191;
                                v199 = v196 + 4;
                                v1456 = v138;
                                if ( v196 + 4 < v196 )
                                {
                                  v202 = v154;
                                }
                                else
                                {
                                  if ( v188 - v199 < (unsigned int)v197 )
                                    goto LABEL_268;
                                  v200 = (unsigned int *)(v198 + v197);
                                  v1463 = v197;
                                  v1517 = v154;
                                  if ( v198 + v197 < v198 )
                                    goto LABEL_400;
                                  v201 = v199 + v197;
                                  v1456 = v138;
                                  LODWORD(v1470) = v201;
                                  v202 = v154;
                                  if ( v201 >= v199 )
                                  {
                                    if ( v188 - v201 < 4 )
                                      goto LABEL_268;
                                    v203 = *v200;
                                    LODWORD(v1476) = v203;
                                    v1517 = v154;
                                    v1521 = (void *)(v198 + v1463 + 4);
                                    if ( (unsigned __int64)v1521 >= v198 + v1463 )
                                    {
                                      v1456 = v138;
                                      LODWORD(v1451) = v1470 + 4;
                                      if ( (int)v1470 + 4 < (unsigned int)v1470 )
                                      {
                                        v13 = -805306219;
                                        v1456 = v138;
                                        goto LABEL_253;
                                      }
                                      v1454 = v154;
                                      dwBytes = (SIZE_T)v59;
                                      Src = v8;
                                      v1455 = v138;
                                      if ( v188 - (unsigned int)v1451 < v203 )
                                        goto LABEL_268;
                                      LODWORD(v1470) = v1451 + v203;
                                      if ( (unsigned int)v1451 + v203 >= (unsigned int)v1451 )
                                      {
                                        if ( v188 != (_DWORD)v1470 )
                                        {
                                          v204 = v138;
LABEL_281:
                                          v13 = -805306306;
                                          v1456 = v204;
                                          goto LABEL_253;
                                        }
                                        if ( v203 + (_DWORD)Size + (_DWORD)v1464 + 12LL != v188 )
                                        {
                                          v204 = v1455;
                                          goto LABEL_281;
                                        }
                                        v205 = GetProcessHeap();
                                        v206 = HeapAlloc(v205, 8u, 0x30uLL);
                                        lpMem = v206;
                                        v207 = 0LL;
                                        if ( v206 )
                                          v207 = (LPVOID *)v206;
                                        v1518 = v207;
                                        v208 = v206 == 0LL ? 0xC0000017 : 0;
                                        v59 = (unsigned __int8 *)dwBytes;
                                        v209 = v1455;
                                        v210 = v1454;
                                        v1456 = v1455;
                                        v1465 = (LPVOID)dwBytes;
                                        v1517 = v1454;
                                        v1462 = (DirectUI *)v5;
                                        v1461 = v8;
                                        if ( !lpMem )
                                          goto LABEL_290;
                                        v211 = (const void *)(kk + 4);
                                        if ( kk == -4LL )
                                        {
                                          v220 = v1521;
                                          v59 = (unsigned __int8 *)dwBytes;
                                          *(_DWORD *)v207 = 0;
                                          v1521 = v220;
                                          v207[1] = 0LL;
                                          v1456 = v209;
                                          v1517 = v210;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v207 = Size;
                                          v212 = GetProcessHeap();
                                          v213 = v1473;
                                          v214 = HeapAlloc(v212, 8u, v1473);
                                          if ( !v214 )
                                          {
                                            v208 = -1073741801;
                                            v8 = Src;
                                            v59 = (unsigned __int8 *)dwBytes;
                                            v1456 = v1455;
                                            v1517 = v1454;
                                            v1462 = (DirectUI *)v5;
                                            v1461 = Src;
                                            v1465 = (LPVOID)dwBytes;
LABEL_290:
                                            v215 = v1518;
                                            if ( v1518 )
                                            {
                                              lpMem = (LPVOID)*((_QWORD *)v1518 + 1);
                                              if ( lpMem )
                                              {
                                                v216 = GetProcessHeap();
                                                HeapFree(v216, 0, lpMem);
                                                v215 = v1518;
                                                *((_QWORD *)v1518 + 1) = 0LL;
                                              }
                                              lpMem = (LPVOID)*((_QWORD *)v215 + 3);
                                              if ( lpMem )
                                              {
                                                v217 = GetProcessHeap();
                                                HeapFree(v217, 0, lpMem);
                                                v215 = v1518;
                                                *((_QWORD *)v1518 + 3) = 0LL;
                                              }
                                              lpMem = (LPVOID)*((_QWORD *)v215 + 5);
                                              if ( lpMem )
                                              {
                                                v218 = GetProcessHeap();
                                                HeapFree(v218, 0, lpMem);
                                                *((_QWORD *)v1518 + 5) = 0LL;
                                              }
                                              v219 = GetProcessHeap();
                                              HeapFree(v219, 0, v1518);
                                            }
                                            v207 = 0LL;
LABEL_299:
                                            if ( v208 < 0 )
                                            {
                                              v1519 = 0LL;
                                              if ( v207 )
                                              {
                                                lpMem = v207[1];
                                                if ( lpMem )
                                                {
                                                  v227 = GetProcessHeap();
                                                  HeapFree(v227, 0, lpMem);
                                                  v207 = (LPVOID *)v1459;
                                                  *(_QWORD *)(v1459 + 8) = 0LL;
                                                }
                                                lpMem = v207[3];
                                                if ( lpMem )
                                                {
                                                  v228 = GetProcessHeap();
                                                  HeapFree(v228, 0, lpMem);
                                                  v207 = (LPVOID *)v1459;
                                                  *(_QWORD *)(v1459 + 24) = 0LL;
                                                }
                                                lpMem = v207[5];
                                                if ( lpMem )
                                                {
                                                  v229 = GetProcessHeap();
                                                  HeapFree(v229, 0, lpMem);
                                                  *(_QWORD *)(v1459 + 40) = 0LL;
                                                }
                                                v230 = GetProcessHeap();
                                                HeapFree(v230, 0, (LPVOID)v1459);
                                                v1519 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v1519 = v207;
                                            }
                                            v13 = v208 | 0x10000000;
                                            if ( v13 >= 0 )
                                            {
                                              v231 = v1519;
                                              if ( !v1519
                                                || (Src = (void *)*((_QWORD *)v1519 + 1)) == 0LL
                                                || !*(_DWORD *)v1519 )
                                              {
                                                v13 = -805306355;
                                                goto LABEL_193;
                                              }
                                              v1476 = *(unsigned int *)v1519 - 8LL;
                                              v232 = GetProcessHeap();
                                              v1520 = (DirectUI *)HeapAlloc(v232, 0, v1476);
                                              v233 = v1520;
                                              if ( !v1520 )
                                                goto LABEL_350;
                                              v234 = 0;
                                              v235 = (unsigned __int8 *)Src;
                                              v236 = (SIZE_T)v1520;
                                              v1455 = (LPVOID)(v1476 & 7);
                                              LOBYTE(v1453) = 0;
                                              v1521 = (void *)0x7F1137FAB69605ELL;
                                              v1518 = Src;
                                              pcchLength = (size_t)v1520;
                                              LODWORD(v1451) = 0;
                                              if ( (v1476 & 7) != 0 )
                                              {
                                                LODWORD(v1452) = 0;
                                                v237 = 0;
                                                v238 = 0;
                                                v239 = v1483;
                                                v240 = 0;
                                                v241 = v1456;
                                                v242 = v1517;
                                                do
                                                {
                                                  v243 = *v235++;
                                                  if ( (unsigned int)v240 >= 4 )
                                                    v238 |= v243 << v239;
                                                  else
                                                    v237 |= v243 << (v239 - 32);
                                                  v239 -= 8;
                                                  v240 = v1451 + 1;
                                                  LODWORD(v1451) = v240;
                                                }
                                                while ( v240 < (int)v1455 );
                                                v1518 = v235;
                                                v244 = v238;
                                                LODWORD(v1459) = v238;
                                                v233 = v1520;
                                                v245 = v244 ^ 0x699A899C;
                                                LODWORD(v1452) = v237;
                                                v246 = v237 ^ 0x92F65A5;
                                                LODWORD(v1451) = 0;
                                                v247 = v1459;
                                                LODWORD(Size) = v237 ^ 0x92F65A5;
                                                LODWORD(v1464) = v245;
                                                while ( 1 )
                                                {
                                                  v1456 = v241;
                                                  v1463 = pcchLength + 1;
                                                  if ( (int)v1451 >= 4 )
                                                  {
                                                    v248 = ((_DWORD)v1464 << 8) | ((unsigned int)v1464 >> 24);
                                                    LODWORD(v1464) = v248;
                                                  }
                                                  else
                                                  {
                                                    v248 = (v246 << 8) | HIBYTE(v246);
                                                    LODWORD(Size) = v248;
                                                  }
                                                  *(_BYTE *)pcchLength = v248;
                                                  pcchLength = v1463;
                                                  v249 = (int)v1451 + 1 < (int)v1455;
                                                  LODWORD(v1451) = v1451 + 1;
                                                  v241 = v1456;
                                                  if ( !v249 )
                                                    break;
                                                  v246 = Size;
                                                }
                                                v236 = v1463;
                                                LODWORD(v1459) = v247;
                                                v2 = 0;
                                                LODWORD(v1452) = v237;
                                                v234 = v1453;
                                                v1518 = v235;
                                                LODWORD(v1451) = v237 ^ 0x92F65A5;
                                                v1519 = v231;
                                                v1517 = v242;
                                                v1465 = v59;
                                                v1462 = (DirectUI *)v5;
                                                v1461 = v8;
                                                if ( (unsigned int)v1455 <= 4 )
                                                {
                                                  LODWORD(Size) = 0;
                                                  if ( (unsigned int)v1455 < 4 )
                                                    LODWORD(v1451) = (v237 ^ 0x92F65A5u) >> (8 * (4 - (_BYTE)v1455)) << (8 * (4 - (_BYTE)v1455));
                                                }
                                                else
                                                {
                                                  LODWORD(Size) = v245 >> (8 * (8 - (_BYTE)v1455)) << (8 * (8 - (_BYTE)v1455));
                                                }
                                                v250 = v1452;
                                              }
                                              else
                                              {
                                                LODWORD(v1459) = -1;
                                                v250 = 0;
                                                LODWORD(Size) = 0;
                                              }
                                              v251 = v1476;
                                              if ( v1476 >> 3 )
                                              {
                                                v252 = (_BYTE *)(v236 + 7);
                                                v253 = HIDWORD(v1521);
                                                v254 = v1476 >> 3;
                                                v255 = v1451;
                                                v256 = HIDWORD(v1521) ^ 0xAB69605E;
                                                v257 = v1459;
                                                v258 = (unsigned __int8 *)v1518 + 2;
                                                LODWORD(v1470) = WORD1(v1521);
                                                v259 = WORD2(v1521);
                                                LODWORD(v1452) = 24670;
                                                v260 = Size;
                                                LODWORD(v1464) = WORD2(v1521);
                                                do
                                                {
                                                  v261 = v258[1] | ((*v258 | ((*(v258 - 1) | (*(v258 - 2) << 8)) << 8)) << 8);
                                                  v262 = v261 ^ v255;
                                                  v263 = v258[4] | ((v258[3] | (v258[2] << 8)) << 8);
                                                  v264 = v258[5];
                                                  lpMem = v258 + 8;
                                                  v265 = v264 | (v263 << 8);
                                                  v266 = v262 ^ v256 ^ v265 ^ v260;
                                                  v267 = (__ROR4__(v266, 22) + v259 * __ROR4__(v266 + 1419157410, 27)) ^ v262;
                                                  v268 = (WORD1(v1521) * __ROR4__(v253 + v267, 9) - __ROR4__(v267, 30)) ^ v266;
                                                  v269 = (v1452 * (v268 - v259) - (v268 >> 13)) ^ v267;
                                                  v270 = (HIWORD(v1521) * __ROR4__(v269 ^ WORD1(v1521), 26)
                                                        - __ROR4__(v269, 30)) ^ v268;
                                                  v271 = (v253 - (v270 ^ 0xAB69605E)) ^ v269;
                                                  v272 = (v1470 * (v271 ^ v259)) ^ __ROR4__(v271, 6) ^ v270;
                                                  v273 = (__ROR4__(v272, 30) + v1452 * __ROR4__(v253 + v272, 15)) ^ v271;
                                                  v274 = (HIWORD(v1521) * __ROR4__(v273 + 1419157410, 14)
                                                        - __ROR4__(v273, 24)) ^ v272;
                                                  v275 = __ROR4__(v274, 10) ^ (v259 * __ROR4__(v274 ^ 0xAB69605E, 12)) ^ v273;
                                                  v276 = (v275 >> 10) ^ (WORD1(v1521) * (v275 ^ HIWORD(v1521))) ^ v274;
                                                  v277 = (HIWORD(v1521) * (v1452 + __ROR4__(~v276, 5))) ^ v275;
                                                  v278 = (v277 - HIWORD(v1521)) ^ 0xAB69605E ^ v276;
                                                  v279 = ((v278 >> 2) + v259 * __ROR4__(v278 ^ HIWORD(v1521), 30)) ^ v277;
                                                  v280 = (__ROR4__(v279, 25) + WORD1(v1521) * __ROR4__(v279 - v253, 6)) ^ v278;
                                                  v281 = (v1452 * (v280 ^ v259) + __ROR4__(v280, 9)) ^ v279;
                                                  v282 = (__ROR4__(v281, 25)
                                                        + HIWORD(v1521) * __ROR4__(v281 ^ WORD1(v1521), 27)) ^ v280;
                                                  v283 = v282 ^ v256 ^ v281;
                                                  v284 = (v259 * (__ROR4__(v283, 3) - WORD1(v1521))) ^ v282;
                                                  v285 = (v1452 * __ROR4__(v284 - v253, 1) - __ROR4__(v284, 6)) ^ v283;
                                                  v286 = (__ROR4__(v285, 18)
                                                        + HIWORD(v1521) * __ROR4__(v285 - 1419157410, 29)) ^ v284;
                                                  v287 = (v259 * __ROR4__(v286 - 1419157410, 17) - __ROR4__(v286, 14)) ^ v285;
                                                  v288 = (v287 >> 3) ^ (WORD1(v1521) * (v287 ^ v1452)) ^ v286;
                                                  v289 = v288 ^ v253;
                                                  v290 = __ROR4__(v288, 30);
                                                  v260 = v257 ^ v288;
                                                  v257 = v265;
                                                  v255 = v250 ^ v290 ^ (v1452 * __ROR4__(v289, 28)) ^ v287;
                                                  *(v252 - 4) = v255;
                                                  *v252 = v260;
                                                  v252 += 8;
                                                  *(v252 - 13) = BYTE1(v255);
                                                  *(v252 - 9) = BYTE1(v260);
                                                  v258 = (unsigned __int8 *)lpMem;
                                                  *(v252 - 14) = (unsigned __int16)(v255 >> 8) >> 8;
                                                  *(v252 - 10) = (unsigned __int16)(v260 >> 8) >> 8;
                                                  v250 = v261;
                                                  *(v252 - 15) = __ROR4__(
                                                                   (((v255 >> 8) | (v255 << 24)) >> 8) | (((v255 >> 8) | (v255 << 24)) << 24),
                                                                   8);
                                                  v259 = (int)v1464;
                                                  *(v252 - 11) = __ROR4__(
                                                                   (((v260 >> 8) | (v260 << 24)) >> 8) | (((v260 >> 8) | (v260 << 24)) << 24),
                                                                   8);
                                                  --v254;
                                                }
                                                while ( v254 );
                                                v234 = v1453;
                                                v8 = v1461;
                                                v2 = 0;
                                                v5 = v1462;
                                                v59 = (unsigned __int8 *)v1465;
                                                v231 = v1519;
                                                v233 = v1520;
                                                v251 = v1476;
                                              }
                                              for ( i2 = 0LL; i2 < v251; ++i2 )
                                                v234 ^= *((_BYTE *)v233 + i2);
                                              v292 = v231;
                                              v293 = v1517;
                                              lpMem = v1456;
                                              v1519 = v231;
                                              if ( v234 != *(_QWORD *)((char *)Src + v251) )
                                              {
                                                DirectUI::HFree(v233, v1517);
LABEL_350:
                                                v1520 = 0LL;
                                                v13 = -805306367;
                                                goto LABEL_193;
                                              }
                                              v294 = lpMem;
                                              v1456 = lpMem;
                                              v1519 = v231;
                                              if ( (unsigned int)v251 < 4 )
                                                goto LABEL_355;
                                              LODWORD(v1470) = *(_DWORD *)v233;
                                              lpMem = (char *)v233 + 4;
                                              if ( (DirectUI *)((char *)v233 + 4) >= v233 )
                                              {
                                                v1456 = v294;
                                                v1519 = v231;
                                                v1520 = v233;
                                                if ( (unsigned int)(v251 - 4) < 4 )
                                                {
                                                  v295 = -1073741762;
LABEL_359:
                                                  v1520 = v233;
                                                  v1519 = v292;
                                                  v296 = v294;
LABEL_360:
                                                  v1456 = v296;
                                                  v297 = v293;
LABEL_361:
                                                  v1517 = v297;
                                                  goto LABEL_408;
                                                }
                                                v298 = *((unsigned int *)v233 + 1);
                                                v299 = (char *)v233 + 8;
                                                LODWORD(Size) = *((_DWORD *)v233 + 1);
                                                v1464 = (char *)v233 + 8;
                                                if ( (char *)v233 + 8 < lpMem )
                                                {
LABEL_396:
                                                  v295 = -1073741675;
                                                  goto LABEL_359;
                                                }
                                                v1521 = v1517;
                                                v1518 = v294;
                                                v1455 = v292;
                                                if ( (int)v251 - 8 < (unsigned int)v298 )
                                                {
LABEL_355:
                                                  v295 = -1073741762;
LABEL_408:
                                                  v13 = v295 | 0x10000000;
                                                  goto LABEL_193;
                                                }
                                                if ( (unsigned int)v298 < 0xFFFFFFF8 )
                                                {
                                                  v1476 = (unsigned int)v298;
                                                  pcchLength = (size_t)&v299[v298];
                                                  if ( (char *)v233 + (unsigned int)v251 < &v299[v298]
                                                    || (unsigned int)v251 + -8LL - (unsigned __int64)(unsigned int)v298 >= 8 )
                                                  {
                                                    v295 = -1073741762;
                                                    v1519 = v1455;
                                                    v1456 = v1518;
                                                    v297 = v1521;
                                                    v1520 = v233;
                                                    goto LABEL_361;
                                                  }
                                                  v292 = v1455;
                                                  v300 = 0LL;
                                                  v293 = v1521;
                                                  v295 = 0;
                                                  v1520 = v233;
                                                  v294 = v1518;
                                                  v1456 = v1518;
                                                  v1452 = 0LL;
                                                  LODWORD(v1451) = 0;
                                                  v1519 = v1455;
                                                  v1517 = v1521;
                                                  if ( v233 != (DirectUI *)-8LL )
                                                  {
                                                    v301 = pcchLength;
                                                    v302 = (_DWORD *)((char *)v233 + 8);
                                                    if ( pcchLength < (unsigned __int64)v299 )
                                                    {
                                                      v1519 = v1455;
                                                      v295 = -1073741675;
                                                      v296 = v1518;
                                                      v1520 = v233;
                                                      goto LABEL_360;
                                                    }
                                                    v1464 = (char *)v233 + 8;
                                                    v1520 = v233;
                                                    v1519 = v1455;
                                                    v1456 = v1518;
                                                    v1517 = v1521;
                                                    while ( 1 )
                                                    {
                                                      dwBytes = (SIZE_T)v1518;
                                                      v1462 = (DirectUI *)v301;
                                                      if ( (unsigned __int64)v302 >= v301 )
                                                        break;
                                                      if ( v302 + 1 < v302 )
                                                      {
                                                        v295 = -1073741675;
                                                        goto LABEL_408;
                                                      }
                                                      pcchLength = (size_t)v1462;
                                                      v1517 = v1521;
                                                      v1456 = v1518;
                                                      v1519 = v1455;
                                                      v1520 = v233;
                                                      v1464 = (char *)v233 + 8;
                                                      if ( v302 + 1 > (_DWORD *)v1462 )
                                                      {
                                                        v1517 = v1521;
                                                        v1520 = v233;
                                                        v295 = -1073741811;
                                                        v1519 = v1455;
                                                        v294 = (void *)dwBytes;
                                                        goto LABEL_407;
                                                      }
                                                      if ( *v302 >= 0xFFFFFFFC )
                                                        goto LABEL_396;
                                                      if ( (_DWORD *)((char *)v302 + (unsigned int)(*v302 + 4)) < v302 )
                                                        goto LABEL_378;
                                                      v302 = (_DWORD *)((char *)v302 + (unsigned int)(*v302 + 4));
                                                      v295 = 0;
                                                      v301 = pcchLength;
                                                      if ( (unsigned __int64)v302 > pcchLength )
                                                      {
                                                        v295 = -1073741811;
                                                        v1517 = v1521;
                                                        goto LABEL_380;
                                                      }
                                                      LODWORD(v1451) = v1451 + 1;
                                                    }
                                                    if ( v302 != (_DWORD *)v301 )
                                                    {
                                                      v295 = -1073741811;
                                                      goto LABEL_408;
                                                    }
                                                    v300 = 0LL;
                                                  }
                                                  v1455 = v1521;
                                                  lpMem = v1518;
                                                  v1463 = (SIZE_T)v292;
                                                  pcchLength = (size_t)v233;
                                                  if ( (_DWORD)Size )
                                                  {
                                                    v303 = GetProcessHeap();
                                                    v300 = HeapAlloc(v303, 8u, v1476);
                                                    v1452 = (size_t)v300;
                                                    if ( !v300 )
                                                    {
                                                      v295 = -1073741801;
                                                      goto LABEL_408;
                                                    }
                                                    v299 = (char *)v1464;
                                                    v295 = 0;
                                                  }
                                                  if ( v299 )
                                                  {
                                                    memcpy_0(v300, v299, v1476);
                                                    v300 = (void *)v1452;
                                                  }
                                                  v1489[1] = v300;
                                                  v1489[0] = (LPVOID)__PAIR64__(Size, v1451);
                                                  v1520 = (DirectUI *)pcchLength;
                                                  v1519 = (LPVOID)v1463;
                                                  v1456 = lpMem;
                                                  v1517 = v1455;
                                                  if ( (_DWORD)v1470 != (_DWORD)v1451 )
                                                  {
                                                    v295 = -1073741762;
                                                    v1520 = (DirectUI *)pcchLength;
                                                    v1519 = (LPVOID)v1463;
                                                    v1456 = lpMem;
                                                    v1517 = v1455;
                                                  }
                                                  goto LABEL_408;
                                                }
LABEL_378:
                                                v1517 = v293;
                                              }
                                              v295 = -1073741675;
LABEL_380:
                                              v1519 = v292;
                                              v1520 = v233;
LABEL_407:
                                              v1456 = v294;
                                              goto LABEL_408;
                                            }
LABEL_193:
                                            if ( !v59 )
                                            {
LABEL_195:
                                              v158 = (LPVOID *)v1456;
                                              if ( v1456 )
                                              {
                                                lpMem = (LPVOID)*((_QWORD *)v1456 + 1);
                                                if ( lpMem )
                                                {
                                                  v159 = GetProcessHeap();
                                                  HeapFree(v159, 0, lpMem);
                                                  *((_QWORD *)v1456 + 1) = 0LL;
                                                }
                                                lpMem = v158[3];
                                                if ( lpMem )
                                                {
                                                  v160 = GetProcessHeap();
                                                  HeapFree(v160, 0, lpMem);
                                                  v158[3] = 0LL;
                                                }
                                                lpMem = v158[5];
                                                if ( lpMem )
                                                {
                                                  v161 = GetProcessHeap();
                                                  HeapFree(v161, 0, lpMem);
                                                  v158[5] = 0LL;
                                                }
                                                v162 = GetProcessHeap();
                                                HeapFree(v162, 0, v158);
                                              }
                                              v163 = v1517;
                                              if ( v1517 )
                                              {
                                                v164 = GetProcessHeap();
                                                HeapFree(v164, 0, v163);
                                              }
                                              if ( kk )
                                              {
                                                v165 = GetProcessHeap();
                                                HeapFree(v165, 0, (LPVOID)kk);
                                              }
                                              v166 = v1519;
                                              if ( v1519 )
                                              {
                                                lpMem = (LPVOID)*((_QWORD *)v1519 + 1);
                                                if ( lpMem )
                                                {
                                                  v167 = GetProcessHeap();
                                                  HeapFree(v167, 0, lpMem);
                                                  *((_QWORD *)v166 + 1) = 0LL;
                                                }
                                                lpMem = (LPVOID)*((_QWORD *)v166 + 3);
                                                if ( lpMem )
                                                {
                                                  v168 = GetProcessHeap();
                                                  HeapFree(v168, 0, lpMem);
                                                  *((_QWORD *)v166 + 3) = 0LL;
                                                }
                                                lpMem = (LPVOID)*((_QWORD *)v166 + 5);
                                                if ( lpMem )
                                                {
                                                  v169 = GetProcessHeap();
                                                  HeapFree(v169, 0, lpMem);
                                                  *((_QWORD *)v166 + 5) = 0LL;
                                                }
                                                v170 = GetProcessHeap();
                                                HeapFree(v170, 0, v166);
                                              }
                                              v171 = v1520;
                                              if ( v1520 )
                                              {
                                                v172 = GetProcessHeap();
                                                HeapFree(v172, 0, v171);
                                              }
                                              goto LABEL_412;
                                            }
LABEL_194:
                                            v157 = GetProcessHeap();
                                            HeapFree(v157, 0, v59);
                                            goto LABEL_195;
                                          }
                                          *((_QWORD *)v1518 + 1) = v214;
                                          v208 = 0;
                                          memcpy_0(v214, v211, v213);
                                          v8 = Src;
                                          v59 = (unsigned __int8 *)dwBytes;
                                          v207 = (LPVOID *)v1518;
                                          v220 = v1521;
                                          v1456 = v1455;
                                          v1517 = v1454;
                                        }
                                        v1465 = v59;
                                        v1461 = v8;
                                        v1462 = (DirectUI *)v5;
                                        if ( pcchLength == -4LL )
                                        {
                                          *((_DWORD *)v207 + 4) = 0;
                                          v207[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v207 + 4) = (_DWORD)v1464;
                                          v221 = GetProcessHeap();
                                          v222 = HeapAlloc(v221, 8u, v1463);
                                          if ( !v222 )
                                          {
LABEL_309:
                                            v208 = -1073741801;
                                            goto LABEL_290;
                                          }
                                          *((_QWORD *)v1518 + 3) = v222;
                                          v208 = 0;
                                          memcpy_0(v222, (const void *)(pcchLength + 4), v1463);
                                          v220 = v1521;
                                          v207 = (LPVOID *)v1518;
                                          v1462 = (DirectUI *)v5;
                                          v1461 = v8;
                                          v1465 = v59;
                                        }
                                        if ( v220 )
                                        {
                                          v223 = (unsigned int)v1476;
                                          *((_DWORD *)v207 + 8) = v1476;
                                          v224 = v223;
                                          lpMem = (LPVOID)v223;
                                          v225 = GetProcessHeap();
                                          v226 = HeapAlloc(v225, 8u, v224);
                                          if ( !v226 )
                                            goto LABEL_309;
                                          *((_QWORD *)v1518 + 5) = v226;
                                          v208 = 0;
                                          memcpy_0(v226, v1521, (size_t)lpMem);
                                          v207 = (LPVOID *)v1518;
                                          v1462 = (DirectUI *)v5;
                                          v1461 = v8;
                                          v1465 = v59;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v207 + 8) = 0;
                                          v207[5] = 0LL;
                                        }
                                        v1459 = (SIZE_T)v207;
                                        goto LABEL_299;
                                      }
LABEL_401:
                                      v13 = -805306219;
                                      v1456 = v138;
                                      goto LABEL_253;
                                    }
                                    goto LABEL_400;
                                  }
                                }
                                v1517 = v202;
                                v1456 = v138;
                                v13 = -805306219;
                                goto LABEL_193;
                              }
LABEL_400:
                              v13 = -805306219;
                              v1456 = v138;
                              goto LABEL_193;
                            }
                          }
                        }
                      }
                    }
                  }
                  v1517 = 0LL;
                  v156 = GetProcessHeap();
                  HeapFree(v156, 0, v1518);
                  v13 = -805306219;
                  goto LABEL_193;
                }
LABEL_160:
                v1454 = 0LL;
                goto LABEL_161;
              }
            }
            else
            {
              v51 = v46 + 8;
              if ( (int)v46 + 8 >= (unsigned int)v46 )
              {
                HIDWORD(cchMax[0]) = v46 + 8;
                LODWORD(cchMax[0]) = v50 + 1;
                goto LABEL_112;
              }
            }
LABEL_474:
            v13 = -1073741675;
            goto LABEL_480;
          }
          v36 = -1;
          HIDWORD(cchMax[0]) = -1;
        }
      }
LABEL_78:
      v13 = -1073741675;
      goto LABEL_89;
    }
    if ( (_DWORD)v24 )
      goto LABEL_46;
LABEL_415:
    v13 = -1073741811;
    goto LABEL_480;
  }
  return 0LL;
}
