/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313640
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

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, __int16 a3)
{
  HWND v3; // r15
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rsi
  _BYTE *v8; // rax
  _BYTE *v9; // rdi
  HWND DlgItem; // rax
  HWND v11; // rbx
  void *v12; // rsi
  int v13; // edi
  int v14; // ebx
  HLOCAL v15; // rax
  int v16; // r14d
  void *v17; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v19; // rax
  void *v20; // r12
  HANDLE v21; // rax
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  int v26; // r9d
  unsigned int v27; // r10d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // eax
  unsigned int v33; // r10d
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  unsigned int v37; // esi
  HANDLE v38; // rax
  void *v39; // rax
  unsigned __int8 *v40; // rsi
  unsigned int v41; // r11d
  unsigned int *v42; // r9
  unsigned int v43; // r10d
  _DWORD *v44; // rax
  int v45; // eax
  unsigned int v46; // r11d
  int *v47; // r9
  unsigned int v48; // r10d
  int v49; // edx
  unsigned __int64 v50; // r9
  int v51; // r10d
  _DWORD *v52; // r9
  int v53; // r10d
  void *v54; // rsi
  HANDLE v55; // rax
  HANDLE v56; // rax
  HANDLE v57; // rax
  HANDLE v58; // rax
  _OWORD *v59; // r15
  HANDLE v60; // rax
  _OWORD *v61; // r12
  int v62; // eax
  unsigned int v63; // r11d
  int *v64; // r9
  int v65; // edx
  unsigned __int64 v66; // r9
  unsigned int *v67; // r9
  unsigned int v68; // r10d
  int v69; // eax
  size_t v70; // rdx
  int v71; // r11d
  int *v72; // r9
  unsigned int v73; // r10d
  int v74; // edx
  unsigned __int64 v75; // r9
  int v76; // r10d
  _DWORD *v77; // r9
  _QWORD *v78; // rax
  SIZE_T v79; // rcx
  unsigned int v80; // r11d
  int v81; // eax
  int *v82; // r9
  int v83; // edx
  unsigned __int64 v84; // r9
  _DWORD *v85; // r9
  __int64 v86; // r10
  void *v87; // rcx
  int v88; // eax
  unsigned int v89; // r10d
  unsigned int v90; // r11d
  int *v91; // r9
  unsigned int v92; // r10d
  int v93; // edx
  unsigned __int64 v94; // r9
  int v95; // r10d
  unsigned int *v96; // r9
  _DWORD *v97; // rax
  unsigned int v98; // r10d
  int *v99; // r9
  unsigned int v100; // r10d
  int v101; // edx
  unsigned __int64 v102; // r9
  int v103; // r10d
  unsigned int *v104; // r9
  _DWORD *v105; // rax
  unsigned int v106; // ecx
  unsigned int v107; // r9d
  unsigned int v108; // r10d
  unsigned int v109; // r10d
  unsigned int v110; // r10d
  unsigned int v111; // r10d
  int *v112; // r13
  unsigned int v113; // r9d
  void *v114; // r10
  int v115; // r14d
  unsigned int v116; // ecx
  unsigned int v117; // esi
  HANDLE v118; // rax
  unsigned __int8 *v119; // rax
  int v120; // eax
  unsigned int v121; // r9d
  size_t v122; // rcx
  size_t v123; // rcx
  int v124; // eax
  HANDLE v125; // rax
  unsigned __int64 v126; // r14
  unsigned __int8 v127; // al
  unsigned __int64 v128; // rcx
  unsigned __int64 v129; // r11
  unsigned int v130; // r14d
  int v131; // r9d
  unsigned __int8 *v132; // r8
  size_t v133; // rcx
  int v134; // r10d
  char v135; // r11
  unsigned int v136; // eax
  int v137; // edx
  int v138; // r9d
  int v139; // ecx
  unsigned int v140; // edi
  unsigned int v141; // ebx
  unsigned int v142; // r9d
  unsigned int v143; // r13d
  char v144; // dl
  _BYTE *v145; // r15
  int v146; // edi
  unsigned __int8 *v147; // rdx
  int v148; // r13d
  int v149; // r12d
  size_t v150; // rax
  int v151; // r11d
  int v152; // r10d
  int v153; // r9d
  int v154; // r14d
  int v155; // r9d
  int v156; // r14d
  int v157; // r9d
  unsigned int v158; // r14d
  int v159; // r9d
  int v160; // r14d
  int v161; // r9d
  int v162; // r14d
  int v163; // r9d
  int v164; // r14d
  unsigned int v165; // r9d
  unsigned int v166; // r14d
  int v167; // r9d
  int v168; // r14d
  int v169; // r9d
  int v170; // r14d
  int v171; // r9d
  int v172; // r14d
  int v173; // r9d
  int v174; // r14d
  unsigned int v175; // r9d
  int v176; // r14d
  int v177; // r9d
  int v178; // r9d
  unsigned int v179; // r9d
  unsigned int v180; // r8d
  HANDLE v181; // rax
  LPVOID v182; // rcx
  void *v183; // rax
  signed int v184; // r14d
  _QWORD *v185; // r14
  HANDLE v186; // rax
  void *v187; // rax
  HANDLE v188; // rax
  LPVOID v189; // rax
  _QWORD *v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  int *v195; // rax
  HANDLE v196; // rax
  _QWORD *v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  int v202; // edx
  int v203; // ecx
  int v204; // r14d
  _OWORD *v205; // rcx
  HANDLE v206; // rax
  LPVOID v207; // rax
  int *v208; // rdx
  unsigned int v209; // esi
  HANDLE v210; // rax
  _DWORD *v211; // rax
  void *v212; // rsi
  void *v213; // rcx
  void *v214; // rax
  void *v215; // rcx
  void *v216; // rcx
  HANDLE v217; // rax
  int v218; // eax
  void *v219; // r9
  unsigned __int8 *v220; // r10
  unsigned int v221; // ecx
  void *v222; // r9
  _DWORD *v223; // rcx
  int v224; // r10d
  int v225; // r10d
  void *v226; // r9
  _DWORD *v227; // rcx
  unsigned int v228; // r10d
  int v229; // r10d
  void *v230; // r9
  int v231; // ecx
  void *v232; // r9
  unsigned int v233; // r11d
  int v234; // r10d
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  void *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  _QWORD *v247; // rsi
  void *v248; // r13
  HANDLE v249; // rax
  void *v250; // r13
  HANDLE v251; // rax
  void *v252; // r13
  HANDLE v253; // rax
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  unsigned int v257; // esi
  HANDLE v258; // rax
  LPVOID v259; // rax
  void *v260; // r10
  signed int v261; // eax
  FARPROC v262; // rax
  int v263; // eax
  unsigned int v264; // r9d
  size_t v265; // rsi
  signed int v266; // r14d
  size_t *v267; // rax
  int v268; // r9d
  int v269; // r9d
  int v270; // r9d
  SIZE_T v271; // r11
  int v272; // r11d
  int v273; // r9d
  int v274; // r9d
  unsigned int v275; // r10d
  int v276; // r9d
  int v277; // r10d
  int v278; // r11d
  HANDLE v279; // rax
  _DWORD *v280; // rax
  _DWORD *v281; // rcx
  const void *v282; // rsi
  HANDLE v283; // rax
  void *v284; // rcx
  void *v285; // rsi
  _QWORD *v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  size_t *v291; // r9
  HANDLE v292; // rax
  void *v293; // rcx
  size_t v294; // rax
  unsigned int v295; // r14d
  HANDLE v296; // rax
  void *v297; // rcx
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  char v302; // r14
  void *v303; // rdx
  DirectUI *v304; // r9
  unsigned __int8 *v305; // rax
  SIZE_T v306; // r8
  int v307; // r11d
  int v308; // r14d
  void *v309; // r8
  char v310; // cl
  int v311; // r10d
  int v312; // ecx
  int v313; // r10d
  size_t v314; // rbx
  int v315; // edi
  unsigned int v316; // r14d
  unsigned int v317; // r10d
  unsigned int v318; // r9d
  size_t v319; // rax
  char v320; // cl
  unsigned int v321; // esi
  int v322; // r12d
  _BYTE *v323; // r15
  int v324; // ebx
  unsigned __int8 *v325; // rcx
  size_t v326; // r13
  int v327; // r9d
  int v328; // r11d
  int v329; // r14d
  int v330; // r10d
  int v331; // eax
  unsigned int v332; // r10d
  unsigned int v333; // r8d
  int v334; // r14d
  unsigned int v335; // r8d
  int v336; // r14d
  int v337; // r8d
  unsigned int v338; // r14d
  int v339; // r8d
  int v340; // r14d
  int v341; // r8d
  unsigned int v342; // r14d
  int v343; // r8d
  int v344; // r14d
  unsigned int v345; // esi
  int v346; // r14d
  int v347; // esi
  int v348; // r14d
  int v349; // esi
  unsigned int v350; // r8d
  int v351; // esi
  int v352; // r8d
  int v353; // esi
  unsigned int v354; // r8d
  int v355; // esi
  int v356; // eax
  int v357; // r14d
  unsigned __int64 v358; // rax
  int v359; // r14d
  void *v360; // r9
  void *v361; // r10
  char *v362; // r9
  void *v363; // r10
  void *v364; // r9
  void *v365; // r10
  void *v366; // rsi
  void *v367; // r9
  void *v368; // r10
  unsigned __int64 v369; // r9
  SIZE_T v370; // r10
  int *v371; // r9
  unsigned __int64 v372; // r10
  int v373; // r11d
  int v374; // edx
  unsigned __int64 v375; // r9
  unsigned int v376; // ecx
  HANDLE v377; // rax
  void *v378; // r9
  int v379; // r9d
  __int64 v380; // r10
  int *v381; // r14
  LPVOID v382; // rcx
  int v383; // r9d
  __int64 v384; // r11
  unsigned int v385; // r10d
  int v386; // r9d
  int v387; // r9d
  __int64 v388; // r11
  size_t *v389; // rax
  LPVOID v390; // rcx
  unsigned int v391; // r9d
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  __int64 v395; // r11
  _DWORD *v396; // rax
  LPVOID v397; // rcx
  __int64 v398; // r13
  int v399; // eax
  unsigned int v400; // r10d
  unsigned int v401; // r9d
  unsigned int *v402; // rcx
  unsigned int v403; // r9d
  unsigned int v404; // esi
  int v405; // r9d
  int v406; // r9d
  _DWORD *v407; // rax
  unsigned int *v408; // rcx
  unsigned int v409; // r9d
  unsigned int v410; // esi
  int v411; // r9d
  int v412; // eax
  int v413; // r9d
  size_t v414; // r10
  const void *v415; // r11
  int *v416; // rax
  HANDLE v417; // rax
  _QWORD *v418; // rax
  int v419; // eax
  unsigned int v420; // r10d
  int v421; // eax
  int v422; // r9d
  unsigned int v423; // r10d
  int v424; // r11d
  int v425; // eax
  unsigned int v426; // r10d
  int v427; // r11d
  int v428; // eax
  int v429; // r11d
  unsigned int v430; // esi
  HANDLE v431; // rax
  LPVOID v432; // rax
  unsigned int v433; // esi
  unsigned int *v434; // r9
  unsigned int v435; // r10d
  __int64 v436; // r11
  unsigned int *v437; // rax
  unsigned int v438; // r9d
  HANDLE v439; // rax
  void *v440; // rbx
  HANDLE v441; // rax
  HANDLE v442; // rax
  HANDLE v443; // rax
  unsigned int v444; // r10d
  __int64 v445; // r11
  int *v446; // r10
  int v447; // edx
  unsigned __int64 v448; // r10
  int v449; // r11d
  _DWORD *v450; // r10
  unsigned int v451; // r9d
  unsigned int v452; // r10d
  int *v453; // r10
  int v454; // edx
  unsigned __int64 v455; // r10
  int v456; // r11d
  unsigned int *v457; // r10
  unsigned int v458; // r9d
  unsigned int v459; // r10d
  int *v460; // r10
  unsigned int v461; // r11d
  int v462; // edx
  unsigned __int64 v463; // r10
  int v464; // r11d
  _DWORD *v465; // r10
  _QWORD *v466; // rax
  LPVOID v467; // rcx
  unsigned int v468; // ecx
  unsigned int v469; // r9d
  int *v470; // r13
  int v471; // esi
  unsigned int v472; // r9d
  unsigned int v473; // ecx
  unsigned int v474; // esi
  HANDLE v475; // rax
  _DWORD *v476; // rax
  int v477; // eax
  unsigned int v478; // r10d
  SIZE_T v479; // rcx
  LPVOID v480; // rcx
  int v481; // eax
  SIZE_T v482; // r9
  HANDLE v483; // rax
  int v484; // esi
  unsigned __int8 *v485; // rsi
  unsigned __int8 v486; // al
  unsigned __int64 v487; // rcx
  size_t v488; // rcx
  unsigned int v489; // r8d
  int v490; // r9d
  unsigned __int8 *v491; // r10
  unsigned int v492; // r11d
  int v493; // r9d
  char v494; // r8
  unsigned int v495; // r14d
  int v496; // edx
  int v497; // ecx
  int v498; // edi
  unsigned int v499; // r9d
  unsigned int v500; // ebx
  int v501; // edx
  _BYTE *v502; // rax
  unsigned int v503; // r13d
  char v504; // cl
  SIZE_T v505; // rsi
  _BYTE *v506; // r15
  int v507; // edi
  unsigned __int8 *v508; // r14
  int v509; // r13d
  int v510; // r12d
  unsigned __int64 v511; // rax
  int v512; // r11d
  int v513; // r10d
  int v514; // ecx
  int v515; // r11d
  int v516; // r10d
  int v517; // r9d
  int v518; // r8d
  int v519; // r9d
  int v520; // r8d
  int v521; // r9d
  unsigned int v522; // r8d
  int v523; // r9d
  int v524; // r8d
  int v525; // r9d
  int v526; // r8d
  int v527; // r9d
  int v528; // r8d
  unsigned int v529; // r9d
  unsigned int v530; // r8d
  int v531; // r9d
  int v532; // r8d
  int v533; // r9d
  int v534; // r8d
  int v535; // r9d
  int v536; // r8d
  int v537; // r9d
  int v538; // r8d
  unsigned int v539; // r9d
  int v540; // r8d
  int v541; // r9d
  unsigned int v542; // r8d
  unsigned int v543; // r9d
  unsigned int v544; // edx
  unsigned int v545; // ecx
  HANDLE v546; // rax
  LPVOID v547; // rbx
  void *v548; // rax
  signed int v549; // esi
  _QWORD *v550; // rsi
  size_t v551; // rbx
  HANDLE v552; // rax
  void *v553; // rax
  void *v554; // rbx
  _QWORD *v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  int *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  _OWORD *v567; // rbx
  int v568; // edx
  int v569; // ecx
  int v570; // esi
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  LPVOID v574; // rax
  int *v575; // rdx
  unsigned int v576; // ebx
  HANDLE v577; // rax
  _DWORD *v578; // rax
  void *v579; // rbx
  void *v580; // rcx
  void *v581; // rax
  LPVOID v582; // rcx
  LPVOID v583; // rcx
  HANDLE v584; // rax
  int v585; // eax
  void *v586; // r9
  unsigned int v587; // ecx
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  _QWORD *v601; // rbx
  void *v602; // rdi
  HANDLE v603; // rax
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  _DWORD *v611; // rbx
  unsigned int v612; // r9d
  __int64 v613; // r10
  int *v614; // rax
  int v615; // eax
  int v616; // r9d
  void *v617; // r9
  void *v618; // r10
  void *v619; // rsi
  int v620; // ebx
  int *v621; // rcx
  int v622; // r10d
  int v623; // r10d
  void *v624; // r9
  int *v625; // rcx
  unsigned int v626; // r10d
  int v627; // r10d
  void *v628; // r9
  int v629; // ecx
  int v630; // r10d
  void *v631; // r9
  unsigned int v632; // ebx
  HANDLE v633; // rax
  LPVOID v634; // rax
  void *v635; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v638; // eax
  unsigned int v639; // r9d
  SIZE_T v640; // rbx
  signed int v641; // esi
  int v642; // r9d
  int v643; // r9d
  int v644; // r9d
  SIZE_T v645; // r11
  int v646; // r11d
  int v647; // r9d
  int v648; // r9d
  unsigned int v649; // r10d
  int v650; // r9d
  int v651; // r10d
  int v652; // r11d
  HANDLE v653; // rax
  void *v654; // rax
  SIZE_T *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rax
  HANDLE v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  SIZE_T *v662; // rbx
  unsigned int *v663; // r9
  void *v664; // rbx
  _QWORD *v665; // rax
  HANDLE v666; // rax
  void *v667; // rcx
  SIZE_T v668; // rcx
  unsigned int v669; // esi
  HANDLE v670; // rax
  void *v671; // rcx
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  SIZE_T v676; // rsi
  char v677; // bl
  void *v678; // rdx
  DirectUI *v679; // r9
  SIZE_T v680; // rax
  unsigned __int8 *v681; // r11
  int v682; // r10d
  unsigned int v683; // ecx
  unsigned int v684; // ebx
  void *v685; // rax
  void *v686; // r8
  int v687; // esi
  _BYTE *v688; // r14
  unsigned int v689; // esi
  unsigned int v690; // r9d
  unsigned int v691; // edi
  int v692; // ecx
  unsigned int v693; // ebx
  char v694; // al
  int v695; // r14d
  _BYTE *v696; // r15
  SIZE_T v697; // r13
  unsigned int v698; // r12d
  unsigned int v699; // r9d
  unsigned __int8 *v700; // rcx
  unsigned int v701; // r11d
  int v702; // esi
  int v703; // r10d
  int v704; // eax
  int v705; // r10d
  unsigned int v706; // r8d
  int v707; // esi
  unsigned int v708; // r8d
  int v709; // esi
  int v710; // r8d
  unsigned int v711; // esi
  int v712; // r8d
  int v713; // esi
  int v714; // r8d
  unsigned int v715; // esi
  int v716; // r8d
  int v717; // esi
  unsigned int v718; // ebx
  int v719; // esi
  int v720; // ebx
  int v721; // esi
  int v722; // ebx
  int v723; // r8d
  int v724; // ebx
  int v725; // r8d
  int v726; // ebx
  unsigned int v727; // r8d
  int v728; // ebx
  int v729; // esi
  int v730; // eax
  unsigned __int64 v731; // rax
  void *v732; // r10
  int v733; // eax
  int v734; // esi
  void *v735; // r9
  void *v736; // r10
  void *v737; // r9
  void *v738; // r10
  int v739; // eax
  void *v740; // r9
  void *v741; // r10
  void *v742; // r9
  SIZE_T v743; // r10
  int *v744; // r9
  unsigned __int64 v745; // r10
  int v746; // r11d
  int v747; // edx
  unsigned __int64 v748; // r9
  HANDLE v749; // rax
  size_t v750; // rdi
  void *v751; // rcx
  HWND v752; // rax
  size_t v753; // [rsp+48h] [rbp-C0h] BYREF
  size_t v754; // [rsp+50h] [rbp-B8h]
  SIZE_T v755; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T dwBytes; // [rsp+60h] [rbp-A8h] BYREF
  size_t i; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v758; // [rsp+70h] [rbp-98h]
  __int64 v759; // [rsp+78h] [rbp-90h]
  LPVOID v760; // [rsp+80h] [rbp-88h]
  SIZE_T v761; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v762; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v763; // [rsp+98h] [rbp-70h]
  LPVOID v764; // [rsp+A0h] [rbp-68h]
  LPVOID v765; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  void *v767; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  _OWORD *v769; // [rsp+D0h] [rbp-38h]
  SIZE_T Size; // [rsp+D8h] [rbp-30h] BYREF
  void *v771; // [rsp+E0h] [rbp-28h] BYREF
  size_t v772; // [rsp+E8h] [rbp-20h] BYREF
  void *v773; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v774; // [rsp+F8h] [rbp-10h]
  LPVOID Src; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v776; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v777; // [rsp+10Ch] [rbp+4h]
  size_t v778[2]; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v779; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v780; // [rsp+128h] [rbp+20h]
  int v781; // [rsp+12Ch] [rbp+24h]
  unsigned int v782; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v783; // [rsp+134h] [rbp+2Ch] BYREF
  LPVOID v784[2]; // [rsp+138h] [rbp+30h]
  unsigned int v785; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v786; // [rsp+14Ch] [rbp+44h] BYREF
  LPVOID v787; // [rsp+150h] [rbp+48h] BYREF
  unsigned int *v788; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v789; // [rsp+160h] [rbp+58h] BYREF
  int v790; // [rsp+164h] [rbp+5Ch]
  int v791; // [rsp+168h] [rbp+60h]
  unsigned int v792; // [rsp+16Ch] [rbp+64h] BYREF
  int v793; // [rsp+170h] [rbp+68h]
  int v794; // [rsp+174h] [rbp+6Ch]
  LPVOID v795[2]; // [rsp+178h] [rbp+70h]
  int *v796; // [rsp+188h] [rbp+80h] BYREF
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  void *v799; // [rsp+1A0h] [rbp+98h]
  HWND v800; // [rsp+1A8h] [rbp+A0h]
  __int128 v801; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v802; // [rsp+1C0h] [rbp+B8h]
  __int128 v803; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v804; // [rsp+1E0h] [rbp+D8h]
  LARGE_INTEGER FileSize; // [rsp+208h] [rbp+100h] BYREF
  LPCWSTR lpFileName; // [rsp+210h] [rbp+108h] BYREF
  void *v807; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v808; // [rsp+220h] [rbp+118h]
  int v809; // [rsp+228h] [rbp+120h]
  DWORD NumberOfBytesRead; // [rsp+22Ch] [rbp+124h] BYREF
  WPARAM wParam; // [rsp+230h] [rbp+128h] BYREF
  WCHAR Buffer[264]; // [rsp+238h] [rbp+130h] BYREF

  v800 = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    lpFileName = 0LL;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_930;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v8 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v9 = v8;
        if ( v8 )
        {
          NumberOfBytesRead = 0;
          if ( ReadFile(FileW, v8, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v9[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam = 2LL;
            v11 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v11, 0x461u, (WPARAM)&wParam, (LPARAM)v9);
            v6 = 1;
          }
          LocalFree(v9);
        }
      }
      CloseHandle(FileW);
    }
    EulaFreeBuffer(lpFileName);
    LODWORD(v12) = 0;
    if ( !v6 )
    {
LABEL_930:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_931:
      v752 = GetDlgItem(v3, 1);
      SetFocus(v752);
      return 0LL;
    }
    v809 = 0;
    v796 = 0LL;
    v13 = 0;
    v781 = 0;
    v14 = 0;
    v794 = 0;
    v787 = 0LL;
    v791 = 0;
    v15 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v787, v15);
    v799 = v787;
    if ( !v787 )
    {
      v16 = -2147024882;
      goto LABEL_914;
    }
    LODWORD(v755) = 0;
    v17 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v784 = 0LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v776 = -1;
    v20 = v19;
    v769 = v19;
    v780 = 56;
    v16 = -1073741801;
    if ( !v19 )
    {
      v20 = 0LL;
LABEL_64:
      LODWORD(v754) = v16;
      goto LABEL_65;
    }
    *v19 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v19[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v19[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v19[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v19[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v19[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v19[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v19[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v19[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v19[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v21 = GetProcessHeap();
    v773 = HeapAlloc(v21, 8u, 8uLL);
    v17 = v773;
    if ( !v773 )
    {
      LODWORD(v754) = -1073741801;
      v17 = 0LL;
      v773 = 0LL;
      LODWORD(v753) = 0;
      goto LABEL_65;
    }
    *(_QWORD *)v773 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v753) = 8;
    v762 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v761) = 0;
    v22 = RtlUIntAdd(4u, 4, (int *)&v761);
    LODWORD(v754) = v22;
    v16 = v22;
    if ( v22 < 0 )
      goto LABEL_65;
    v23 = RtlUIntAdd(0, v761, (int *)&dwBytes);
    v16 = v23 | 0x10000000;
    LODWORD(v754) = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_65;
    LODWORD(v761) = 0;
    LODWORD(v754) = RtlUIntAdd(v24, 160, (int *)&v761);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    v25 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
    v16 = v25 | 0x10000000;
    LODWORD(v754) = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_65;
    LODWORD(v761) = 0;
    LODWORD(v754) = RtlUIntAdd(v27, v26, (int *)&v761);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    v28 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
    v16 = v28 | 0x10000000;
    LODWORD(v754) = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_65;
    LODWORD(v761) = 0;
    LODWORD(v754) = RtlUIntAdd(v29, v29 + 4, (int *)&v761);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    v30 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
    v16 = v30 | 0x10000000;
    LODWORD(v754) = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_65;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v31, &pcchLength) < 0 )
    {
LABEL_32:
      v16 = -1073741762;
      goto LABEL_64;
    }
    LODWORD(v761) = 0;
    LODWORD(v754) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v761);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    v32 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
    v16 = v32 | 0x10000000;
    LODWORD(v754) = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_65;
    LODWORD(v761) = 0;
    LODWORD(v754) = RtlUIntAdd(v33, v33, (int *)&v761);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    v34 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
    v16 = v34 | 0x10000000;
    LODWORD(v754) = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_65;
    LODWORD(v761) = 0;
    LODWORD(v754) = RtlUIntAdd(v35, v35, (int *)&v761);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    v36 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
    v16 = v36 | 0x10000000;
    LODWORD(v754) = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_65;
    HIDWORD(lpMem[0]) = dwBytes;
    v37 = dwBytes;
    v38 = GetProcessHeap();
    v39 = HeapAlloc(v38, 8u, v37);
    v40 = 0LL;
    if ( !v39 )
    {
      v16 = -1073741801;
      goto LABEL_64;
    }
    lpMem[1] = v39;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v771) = 0;
    Size = 0LL;
    pcchLength = (size_t)lpMem[1];
    LODWORD(v754) = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v771);
    v16 = v754;
    if ( (v754 & 0x80000000) != 0LL )
      goto LABEL_65;
    if ( v42 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
LABEL_44:
      v16 = -1073741789;
      goto LABEL_64;
    }
    v44 = v771;
    *v42 = v43;
    *v44 = 0;
    v41 = ++LODWORD(lpMem[0]);
    LODWORD(v771) = 0;
    Size = 0LL;
    if ( !v20 )
      goto LABEL_63;
    if ( lpMem[1] )
    {
      v47 = (int *)lpMem[1];
      v48 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v48 < v41 )
      {
        v49 = *v47;
        LODWORD(v761) = 0;
        LODWORD(v754) = RtlUIntAdd(4u, v49, (int *)&v761);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        LODWORD(v754) = RtlULongLongAdd(v50, (unsigned int)v761, (__int64 *)&pcchLength);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        v47 = (int *)pcchLength;
        v48 = v51 + 1;
      }
      LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v47, 4LL, (__int64 *)&v771);
      v16 = v754;
      if ( (v754 & 0x80000000) == 0LL )
      {
        if ( v52 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_44;
        *v52 = 160;
        memcpy_0(v771, v20, 0xA0uLL);
        v46 = (unsigned int)lpMem[0];
        goto LABEL_51;
      }
    }
    else
    {
      LODWORD(v761) = 0;
      LODWORD(v754) = RtlUIntAdd(v43, 160, (int *)&v761);
      v16 = v754;
      if ( (v754 & 0x80000000) != 0LL )
        goto LABEL_65;
      v45 = RtlUIntAdd(HIDWORD(lpMem[0]), v761, (int *)lpMem + 1);
      v46 = (unsigned int)lpMem[0];
      v16 = v45;
      LODWORD(v754) = v45;
      if ( v45 >= 0 )
      {
LABEL_51:
        LODWORD(lpMem[0]) = ++v46;
        goto LABEL_61;
      }
    }
    if ( v16 < 0 )
      goto LABEL_65;
LABEL_61:
    v53 = v753;
    LODWORD(v771) = 0;
    Size = 0LL;
    if ( v17 )
    {
      if ( !(_DWORD)v753 )
        goto LABEL_63;
    }
    else if ( (_DWORD)v753 )
    {
      goto LABEL_63;
    }
    if ( lpMem[1] )
    {
      v64 = (int *)lpMem[1];
      pcchLength = (size_t)lpMem[1];
      while ( (unsigned int)v40 < v46 )
      {
        v65 = *v64;
        LODWORD(v753) = 0;
        LODWORD(v754) = RtlUIntAdd(4u, v65, (int *)&v753);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        LODWORD(v754) = RtlULongLongAdd(v66, (unsigned int)v753, (__int64 *)&pcchLength);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        v64 = (int *)pcchLength;
        LODWORD(v40) = (_DWORD)v40 + 1;
      }
      v40 = 0LL;
      LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v64, 4LL, (__int64 *)&v771);
      v16 = v754;
      if ( (v754 & 0x80000000) == 0LL )
      {
        if ( (char *)v67 + v68 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_44;
        *v67 = v68;
        if ( v17 )
          memcpy_0(v771, v17, v68);
        v63 = (unsigned int)lpMem[0];
LABEL_81:
        LODWORD(lpMem[0]) = ++v63;
        goto LABEL_93;
      }
    }
    else
    {
      LODWORD(v753) = 0;
      LODWORD(v754) = RtlUIntAdd(4u, v53, (int *)&v753);
      v16 = v754;
      if ( (v754 & 0x80000000) != 0LL )
        goto LABEL_65;
      v62 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (int *)lpMem + 1);
      v63 = (unsigned int)lpMem[0];
      v16 = v62;
      LODWORD(v754) = v62;
      if ( v62 >= 0 )
        goto LABEL_81;
    }
    if ( v16 < 0 )
      goto LABEL_65;
LABEL_93:
    LODWORD(v771) = 0;
    Size = 0LL;
    if ( lpMem[1] )
    {
      v72 = (int *)lpMem[1];
      v73 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v73 < v63 )
      {
        v74 = *v72;
        LODWORD(v753) = 0;
        LODWORD(v754) = RtlUIntAdd(4u, v74, (int *)&v753);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        LODWORD(v754) = RtlULongLongAdd(v75, (unsigned int)v753, (__int64 *)&pcchLength);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        v72 = (int *)pcchLength;
        v73 = v76 + 1;
      }
      LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v72, 4LL, (__int64 *)&v771);
      v16 = v754;
      if ( (v754 & 0x80000000) == 0LL )
      {
        if ( v77 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_44;
        v78 = v771;
        v79 = v762;
        *v77 = 8;
        *v78 = v79;
        v71 = (int)lpMem[0];
LABEL_96:
        LODWORD(lpMem[0]) = v71 + 1;
        goto LABEL_106;
      }
    }
    else
    {
      LODWORD(v753) = 0;
      LODWORD(v754) = RtlUIntAdd(4u, 8, (int *)&v753);
      v16 = v754;
      if ( (v754 & 0x80000000) != 0LL )
        goto LABEL_65;
      v69 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (int *)lpMem + 1);
      v71 = (int)lpMem[0];
      v16 = v69;
      LODWORD(v754) = v69;
      if ( v69 >= 0 )
        goto LABEL_96;
    }
    if ( v16 < 0 )
      goto LABEL_65;
LABEL_106:
    i = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v70, &i) < 0 )
      goto LABEL_32;
    LODWORD(v754) = RtlULongLongAdd(i, 1LL, (__int64 *)&i);
    v16 = v754;
    if ( (v754 & 0x80000000) == 0LL )
    {
      LODWORD(v771) = 0;
      Size = 0LL;
      if ( 2 * (_DWORD)i )
      {
        if ( lpMem[1] )
        {
          v82 = (int *)lpMem[1];
          pcchLength = (size_t)lpMem[1];
          while ( (unsigned int)v40 < v80 )
          {
            v83 = *v82;
            LODWORD(v753) = 0;
            LODWORD(v754) = RtlUIntAdd(4u, v83, (int *)&v753);
            v16 = v754;
            if ( (v754 & 0x80000000) != 0LL
              || (v16 = RtlULongLongAdd(v84, (unsigned int)v753, (__int64 *)&pcchLength), LODWORD(v754) = v16, v16 < 0) )
            {
              v40 = 0LL;
              goto LABEL_124;
            }
            v82 = (int *)pcchLength;
            LODWORD(v40) = (_DWORD)v40 + 1;
          }
          v40 = 0LL;
          LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v82, 4LL, (__int64 *)&v771);
          v16 = v754;
          if ( (v754 & 0x80000000) == 0LL )
          {
            if ( (char *)v85 + v86 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
            {
              v87 = v771;
              *v85 = v86;
              memcpy_0(v87, L"Security-SPP-AllowBrandingOverride", (unsigned int)v86);
              v80 = ++LODWORD(lpMem[0]);
            }
            else
            {
              v16 = -1073741789;
              LODWORD(v754) = -1073741789;
            }
          }
        }
        else
        {
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(4u, 2 * (int)i, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) == 0LL )
          {
            v81 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (int *)lpMem + 1);
            v80 = (unsigned int)lpMem[0];
            v16 = v81;
            LODWORD(v754) = v81;
            if ( v81 >= 0 )
            {
              v80 = LODWORD(lpMem[0]) + 1;
              LODWORD(v754) = 0;
              ++LODWORD(lpMem[0]);
              v16 = 0;
            }
          }
        }
      }
      else
      {
        v16 = -1073741811;
        LODWORD(v754) = -1073741811;
      }
    }
LABEL_124:
    if ( v16 < 0 )
      goto LABEL_65;
    LODWORD(v771) = 0;
    Size = 0LL;
    if ( lpMem[1] )
    {
      v91 = (int *)lpMem[1];
      v92 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v92 < v80 )
      {
        v93 = *v91;
        LODWORD(v753) = 0;
        LODWORD(v754) = RtlUIntAdd(4u, v93, (int *)&v753);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        LODWORD(v754) = RtlULongLongAdd(v94, (unsigned int)v753, (__int64 *)&pcchLength);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_65;
        v91 = (int *)pcchLength;
        v92 = v95 + 1;
      }
      LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v91, 4LL, (__int64 *)&v771);
      v16 = v754;
      if ( (v754 & 0x80000000) == 0LL )
      {
        if ( v96 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_149;
        v97 = v771;
        *v96 = v89;
        *v97 = 0;
        v90 = (unsigned int)lpMem[0];
        goto LABEL_128;
      }
    }
    else
    {
      LODWORD(v753) = 0;
      LODWORD(v754) = RtlUIntAdd(4u, 4, (int *)&v753);
      v16 = v754;
      if ( (v754 & 0x80000000) != 0LL )
        goto LABEL_65;
      v88 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (int *)lpMem + 1);
      v90 = (unsigned int)lpMem[0];
      v16 = v88;
      LODWORD(v754) = v88;
      if ( v88 >= 0 )
      {
LABEL_128:
        LODWORD(lpMem[0]) = ++v90;
LABEL_138:
        LODWORD(v771) = 0;
        Size = 0LL;
        if ( !lpMem[1] )
        {
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v89, v89, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (int *)lpMem + 1);
          v16 = v754;
          if ( (v754 & 0x80000000) == 0LL )
            goto LABEL_141;
LABEL_151:
          if ( v16 < 0 )
            goto LABEL_65;
LABEL_152:
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v98, v98, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(dwBytes) = v753;
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v106, 8, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlUIntAdd(v107, v753, (int *)&dwBytes);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_164;
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v108, v108, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlUIntAdd(dwBytes, v753, (int *)&dwBytes);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_164;
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v109, v109, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlUIntAdd(dwBytes, v753, (int *)&dwBytes);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_164;
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v110, v110, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlUIntAdd(dwBytes, v753, (int *)&dwBytes);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_164;
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(v111, v111, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlUIntAdd(dwBytes, v753, (int *)&dwBytes);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
          {
LABEL_164:
            if ( v16 < 0 )
              goto LABEL_65;
          }
          else
          {
            LODWORD(v755) = dwBytes;
          }
          v758 = 0LL;
          v764 = 0LL;
          v112 = 0LL;
          v760 = 0LL;
          LODWORD(v774) = 0;
          v779 = 0LL;
          LODWORD(v761) = 0;
          v763 = 0LL;
          v765 = 0LL;
          Size = __rdtsc();
          v782 = 8;
          v115 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v782);
          if ( v115 < 0 )
          {
LABEL_176:
            v16 = v115 | 0x10000000;
            LODWORD(v754) = v16;
            if ( v16 < 0 )
              goto LABEL_284;
            v808 = v114;
            if ( !v40 )
            {
              v16 = -805306355;
              goto LABEL_64;
            }
            v126 = v113;
            Src = (LPVOID)v113;
            if ( !v113 || (Size = v113 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
            {
              v16 = -805306367;
              LODWORD(v754) = -805306367;
              goto LABEL_285;
            }
            v127 = 0;
            v128 = 0LL;
            LOBYTE(v759) = 0;
            if ( v126 )
            {
              do
                v127 ^= v40[v128++];
              while ( v128 < v126 );
              LOBYTE(v759) = v127;
            }
            v129 = (unsigned __int64)Src;
            v130 = 0;
            LODWORD(v754) = 0;
            v131 = -1;
            LODWORD(dwBytes) = 0;
            v132 = v40;
            v807 = (void *)0xC81ECB17B1B54A58LL;
            i = pcchLength;
            v133 = pcchLength;
            v134 = (unsigned __int8)Src & 7;
            if ( ((unsigned __int8)Src & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v135 = 56;
              v136 = 0;
              v137 = v755;
              do
              {
                v138 = *v132++;
                if ( v136 >= 4 )
                {
                  v139 = dwBytes;
                  v130 |= v138 << v135;
                }
                else
                {
                  v139 = (v138 << (v135 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v139;
                }
                ++v136;
                v135 -= 8;
              }
              while ( (int)v136 < v134 );
              v129 = (unsigned __int64)Src;
              LODWORD(v754) = v130;
              v140 = v130;
              v130 = v139 ^ 0xB17A307A;
              v141 = v139 ^ 0xB17A307A;
              v142 = v754 ^ 0x42F6B18D;
              v143 = v754 ^ 0x42F6B18D;
              LODWORD(v753) = 0;
              v127 = v759;
              do
              {
                LODWORD(dwBytes) = v139;
                LODWORD(v755) = v137;
                v772 = i + 1;
                if ( (int)v753 >= 4 )
                {
                  v143 = (v143 << 8) | HIBYTE(v143);
                  v144 = v143;
                }
                else
                {
                  v141 = (v141 << 8) | HIBYTE(v141);
                  v144 = v141;
                }
                *(_BYTE *)i = v144;
                LODWORD(v753) = v753 + 1;
                v139 = dwBytes;
                i = v772;
                v137 = v755;
              }
              while ( (int)v753 < v134 );
              v133 = v772;
              v112 = (int *)v764;
              LODWORD(v754) = v140;
              i = v772;
              v758 = v40;
              v769 = v20;
              v773 = v17;
              if ( (unsigned int)v134 <= 4 )
              {
                v131 = 0;
                if ( (unsigned int)v134 >= 4 )
                  goto LABEL_200;
                v130 = v130 >> (8 * (4 - v134)) << (8 * (4 - v134));
              }
              else
              {
                v131 = v142 >> (8 * (8 - v134)) << (8 * (8 - v134));
              }
              v133 = i;
            }
LABEL_200:
            i = v129 >> 3;
            if ( v129 >> 3 )
            {
              v145 = (_BYTE *)(v133 + 7);
              v146 = dwBytes;
              v147 = v132 + 2;
              v148 = v754;
              v149 = WORD2(v807);
              LODWORD(v753) = WORD1(v807);
              LODWORD(v772) = HIWORD(v807);
              v150 = i;
              do
              {
                v151 = v147[1] | ((*v147 | ((*(v147 - 1) | (*(v147 - 2) << 8)) << 8)) << 8);
                v152 = v147[5] | ((v147[4] | ((v147[3] | (v147[2] << 8)) << 8)) << 8);
                i = (size_t)(v147 + 8);
                v153 = v152 ^ v131;
                v154 = v151 ^ HIDWORD(v807) ^ (v153 - 19032) ^ v130;
                v155 = (__ROR4__(v154, 7) + WORD1(v807) * __ROR4__(HIDWORD(v807) ^ v154, 15)) ^ v153;
                v156 = (v149 * __ROR4__(v155 - 1313519016, 9) - __ROR4__(v155, 10)) ^ v154;
                v157 = (__ROR4__(v156, 27) + HIWORD(v807) * __ROR4__(v149 ^ v156, 28)) ^ v155;
                v158 = (HIDWORD(v807) - (v157 ^ 0xB1B54A58)) ^ v156;
                v159 = (WORD1(v807) * (v158 - 19032) - (v158 >> 6)) ^ v157;
                v160 = (19032 * (v149 ^ __ROR4__(v159, 15))) ^ v158;
                v161 = (v149 * (HIWORD(v807) + __ROR4__(~v160, 3))) ^ v159;
                v162 = (v161 - HIDWORD(v807) - 19032) ^ v160;
                v163 = (v753 * (v772 ^ v162)) ^ __ROR4__(v162, 10) ^ v161;
                v164 = __ROR4__(v163, 3) ^ (v149 * __ROR4__(v163 ^ 0x4A58, 26)) ^ v162;
                v165 = (19032 * (__ROR4__(v164, 15) - HIWORD(v807))) ^ v163;
                v166 = (v165 >> 15) ^ (19032 * ((8 * (v165 - v149)) | ((v165 - v149) >> 29))) ^ (v165 >> 1) ^ (19032 * (HIWORD(v807) ^ v165)) ^ v164;
                v167 = (WORD1(v807) * (v166 - v149) - (v166 >> 13)) ^ v165;
                v168 = __ROR4__(v167, 11) ^ (v149 * __ROR4__(-1313519016 - v167, 9)) ^ v166;
                v169 = (v168 - HIWORD(v807) + 1313519016) ^ v167;
                v170 = (19032 * (v753 ^ v169) - __ROR4__(v169, 7)) ^ v168;
                v171 = (WORD1(v807) * __ROR4__(HIWORD(v807) ^ v170, 28) - __ROR4__(v170, 16)) ^ v169;
                v172 = (__ROR4__(v171, 4) + v149 * __ROR4__(-1313519016 - v171, 10)) ^ v170;
                v173 = __ROR4__(v172, 9) ^ (HIWORD(v807) * __ROR4__(v172 + 1313519016, 4)) ^ v171;
                v174 = (19032 * __ROR4__(v173 ^ HIDWORD(v807), 24) - __ROR4__(v173, 30)) ^ v172;
                v175 = (WORD1(v807) * __ROR4__(HIDWORD(v807) - v174, 11) - __ROR4__(v174, 12)) ^ v173;
                v176 = (v175 >> 8) ^ (v149 * (WORD1(v807) ^ v175)) ^ v174;
                v177 = v176 ^ v175;
                v130 = v146 ^ v176;
                v178 = HIDWORD(v807) ^ v177;
                *(v145 - 4) = v130;
                v179 = v148 ^ v178 ^ 0xB1B54A58;
                *v145 = v179;
                LODWORD(dwBytes) = v179;
                v145 += 8;
                v146 = v151;
                v148 = v152;
                *(v145 - 13) = BYTE1(v130);
                v180 = (v179 >> 8) | (v179 << 24);
                *(v145 - 9) = BYTE1(v179);
                v147 = (unsigned __int8 *)i;
                *(v145 - 14) = (unsigned __int16)(v130 >> 8) >> 8;
                *(v145 - 10) = (unsigned __int16)(v179 >> 8) >> 8;
                *(v145 - 15) = __ROR4__((((v130 >> 8) | (v130 << 24)) >> 8) | (((v130 >> 8) | (v130 << 24)) << 24), 8);
                v131 = dwBytes;
                *(v145 - 11) = __ROR4__((v180 >> 8) | (v180 << 24), 8);
                --v150;
              }
              while ( v150 );
              v127 = v759;
              v17 = v773;
              v20 = v769;
              v112 = (int *)v764;
              v40 = (unsigned __int8 *)v758;
              v129 = (unsigned __int64)Src;
            }
            *(_QWORD *)(pcchLength + v129) = v127;
            v181 = GetProcessHeap();
            v182 = HeapAlloc(v181, 8u, 0x30uLL);
            i = (size_t)v182;
            v183 = 0LL;
            if ( v182 )
              v183 = v182;
            v764 = v183;
            Src = 0LL;
            v184 = v182 == 0LL ? 0xC0000017 : 0;
            if ( v182 )
            {
              v185 = v764;
              *(_DWORD *)v764 = Size;
              v186 = GetProcessHeap();
              v187 = HeapAlloc(v186, 8u, (unsigned int)Size);
              if ( v187
                && (v185[1] = v187,
                    memcpy_0(v187, (const void *)pcchLength, (unsigned int)Size),
                    LODWORD(v753) = v755,
                    *((_DWORD *)v185 + 4) = 160,
                    v188 = GetProcessHeap(),
                    (v189 = HeapAlloc(v188, 8u, 0xA0uLL)) != 0LL) )
              {
                v185[3] = v189;
                v205 = (_OWORD *)v185[3];
                LODWORD(v755) = v753;
                *v205 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v205[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v205[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v205[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v205[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v205[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v205[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v205[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v205[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v205[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *((_DWORD *)v185 + 8) = 8;
                v206 = GetProcessHeap();
                v207 = HeapAlloc(v206, 8u, 8uLL);
                if ( v207 )
                {
                  v185[5] = v207;
                  v208 = (int *)v764;
                  v184 = 0;
                  **((_QWORD **)v764 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v195 = v208;
                  goto LABEL_220;
                }
                v184 = -1073741801;
                LODWORD(v755) = v753;
              }
              else
              {
                v184 = -1073741801;
              }
            }
            v190 = v764;
            if ( v764 )
            {
              Size = *((_QWORD *)v764 + 1);
              if ( Size )
              {
                v191 = GetProcessHeap();
                HeapFree(v191, 0, (LPVOID)Size);
                v190 = v764;
                *((_QWORD *)v764 + 1) = 0LL;
              }
              Size = v190[3];
              if ( Size )
              {
                v192 = GetProcessHeap();
                HeapFree(v192, 0, (LPVOID)Size);
                v190 = v764;
                *((_QWORD *)v764 + 3) = 0LL;
              }
              Size = v190[5];
              if ( Size )
              {
                v193 = GetProcessHeap();
                HeapFree(v193, 0, (LPVOID)Size);
                *((_QWORD *)v764 + 5) = 0LL;
              }
              v194 = GetProcessHeap();
              HeapFree(v194, 0, v764);
            }
            if ( v184 < 0 )
              goto LABEL_221;
            v195 = (int *)v808;
LABEL_220:
            v112 = v195;
            v808 = 0LL;
LABEL_221:
            v758 = v40;
            v769 = v20;
            v773 = v17;
            v764 = v112;
            v196 = GetProcessHeap();
            HeapFree(v196, 0, (LPVOID)pcchLength);
            v197 = v808;
            if ( v808 )
            {
              pcchLength = *((_QWORD *)v808 + 1);
              if ( pcchLength )
              {
                v198 = GetProcessHeap();
                HeapFree(v198, 0, (LPVOID)pcchLength);
                v197 = v808;
                *((_QWORD *)v808 + 1) = 0LL;
              }
              pcchLength = v197[3];
              if ( pcchLength )
              {
                v199 = GetProcessHeap();
                HeapFree(v199, 0, (LPVOID)pcchLength);
                v197 = v808;
                *((_QWORD *)v808 + 3) = 0LL;
              }
              pcchLength = v197[5];
              if ( pcchLength )
              {
                v200 = GetProcessHeap();
                HeapFree(v200, 0, (LPVOID)pcchLength);
                *((_QWORD *)v808 + 5) = 0LL;
              }
              v201 = GetProcessHeap();
              HeapFree(v201, 0, v808);
              v764 = v112;
              v773 = v17;
              v769 = v20;
              v758 = v40;
            }
            v16 = v184 | 0x10000000;
            pcchLength = (size_t)v40;
            LODWORD(v754) = v16;
            if ( v16 < 0 )
              goto LABEL_284;
            v202 = *v112;
            v793 = 0;
            LODWORD(dwBytes) = 4;
            v204 = RtlUIntAdd(4u, v202, (int *)&dwBytes);
            if ( v204 >= 0 )
            {
              v204 = RtlUIntAdd(dwBytes, v203, (int *)&dwBytes);
              if ( v204 >= 0 )
              {
                v204 = RtlUIntAdd(dwBytes, v112[4], (int *)&dwBytes);
                if ( v204 >= 0 )
                {
                  v204 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v204 >= 0 )
                  {
                    v204 = RtlUIntAdd(dwBytes, v112[8], (int *)&dwBytes);
                    if ( v204 >= 0 )
                    {
                      v793 = dwBytes;
                      v209 = dwBytes;
                      v210 = GetProcessHeap();
                      v211 = HeapAlloc(v210, 8u, v209);
                      v212 = v211;
                      if ( !v211 )
                      {
                        v16 = -805306345;
LABEL_326:
                        LODWORD(v754) = v16;
LABEL_327:
                        v40 = (unsigned __int8 *)v758;
                        goto LABEL_284;
                      }
                      *v211 = *v112;
                      v807 = v211;
                      v204 = RtlULongLongAdd((unsigned __int64)v211, 4LL, (__int64 *)&v807);
                      v214 = v213;
                      if ( v204 < 0 )
                        goto LABEL_248;
                      memcpy_0(v807, *((const void **)v112 + 1), (unsigned int)*v112);
                      v204 = RtlULongLongAdd((unsigned __int64)v807, (unsigned int)*v112, (__int64 *)&v807);
                      v214 = v212;
                      if ( v204 < 0 )
                        goto LABEL_248;
                      v215 = v807;
                      *(_DWORD *)v807 = v112[4];
                      v204 = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&v807);
                      v214 = v212;
                      if ( v204 < 0 )
                        goto LABEL_248;
                      memcpy_0(v807, *((const void **)v112 + 3), (unsigned int)v112[4]);
                      v204 = RtlULongLongAdd((unsigned __int64)v807, (unsigned int)v112[4], (__int64 *)&v807);
                      v214 = v212;
                      if ( v204 < 0
                        || (v216 = v807,
                            *(_DWORD *)v807 = v112[8],
                            v204 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&v807),
                            v214 = v212,
                            v204 < 0)
                        || (memcpy_0(v807, *((const void **)v112 + 5), (unsigned int)v112[8]),
                            v204 = RtlULongLongAdd((unsigned __int64)v807, (unsigned int)v112[8], (__int64 *)&v807),
                            v214 = v212,
                            v204 < 0) )
                      {
LABEL_248:
                        if ( v214 )
                        {
                          v217 = GetProcessHeap();
                          HeapFree(v217, 0, v212);
                        }
                        v40 = (unsigned __int8 *)v758;
                      }
                      else
                      {
                        v760 = v212;
                        v40 = (unsigned __int8 *)v758;
                        LODWORD(v774) = v793;
                      }
                    }
                  }
                }
              }
            }
            v16 = v204 | 0x10000000;
            LODWORD(v754) = v16;
            if ( v16 < 0 )
              goto LABEL_284;
            v785 = 8;
            v218 = RtlUIntAdd(8u, v755, (int *)&v785);
            v16 = v218 | 0x10000000;
            LODWORD(v754) = v218 | 0x10000000;
            if ( v218 < 0 )
              goto LABEL_284;
            v221 = (v785 + 7) & 0xFFFFFFF8;
            if ( v221 < v785 )
            {
              v16 = -1073741675;
LABEL_283:
              LODWORD(v754) = v16;
              goto LABEL_284;
            }
            v792 = (v785 + 7) & 0xFFFFFFF8;
            v760 = v219;
            v40 = v220;
            LODWORD(v754) = RtlUIntAdd(v221, 8, (int *)&v792);
            v16 = v754;
            if ( (v754 & 0x80000000) != 0LL )
              goto LABEL_284;
            v760 = v222;
            if ( !lpMem[1] || (v760 = v222, LODWORD(lpMem[0]) <= 1) )
            {
LABEL_259:
              v16 = -1073741811;
              goto LABEL_283;
            }
            v223 = lpMem[1];
            v224 = 0;
            i = (size_t)lpMem[1];
            v764 = v112;
            v773 = v17;
            v769 = v20;
            v758 = v40;
            while ( !v224 )
            {
              LODWORD(v772) = *v223;
              LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v223, 4LL, (__int64 *)&i);
              v16 = v754;
              if ( (v754 & 0x80000000) != 0LL )
                goto LABEL_284;
              LODWORD(v754) = RtlULongLongAdd(i, (unsigned int)v772, (__int64 *)&i);
              v16 = v754;
              if ( (v754 & 0x80000000) != 0LL )
                goto LABEL_284;
              v223 = (_DWORD *)i;
              v224 = v225 + 1;
            }
            LODWORD(v753) = *v223;
            LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v223, 4LL, (__int64 *)&i);
            v16 = v754;
            if ( (v754 & 0x80000000) != 0LL )
              goto LABEL_284;
            v760 = v226;
            if ( !lpMem[1] )
              goto LABEL_259;
            v760 = v226;
            if ( LODWORD(lpMem[0]) <= 2 )
              goto LABEL_259;
            v227 = lpMem[1];
            v228 = 0;
            i = (size_t)lpMem[1];
            while ( v228 < 2 )
            {
              LODWORD(v772) = *v227;
              LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v227, 4LL, (__int64 *)&i);
              v16 = v754;
              if ( (v754 & 0x80000000) != 0LL )
                goto LABEL_284;
              LODWORD(v754) = RtlULongLongAdd(i, (unsigned int)v772, (__int64 *)&i);
              v16 = v754;
              if ( (v754 & 0x80000000) != 0LL )
                goto LABEL_284;
              v227 = (_DWORD *)i;
              v228 = v229 + 1;
            }
            LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v227, 4LL, (__int64 *)&i);
            v16 = v754;
            if ( (v754 & 0x80000000) != 0LL )
            {
LABEL_284:
              if ( !v40 )
              {
LABEL_286:
                if ( v112 )
                {
                  v236 = (void *)*((_QWORD *)v112 + 1);
                  if ( v236 )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, v236);
                    *((_QWORD *)v112 + 1) = 0LL;
                  }
                  v238 = (void *)*((_QWORD *)v112 + 3);
                  if ( v238 )
                  {
                    v239 = GetProcessHeap();
                    HeapFree(v239, 0, v238);
                    *((_QWORD *)v112 + 3) = 0LL;
                  }
                  v240 = (void *)*((_QWORD *)v112 + 5);
                  if ( v240 )
                  {
                    v241 = GetProcessHeap();
                    HeapFree(v241, 0, v240);
                    *((_QWORD *)v112 + 5) = 0LL;
                  }
                  v242 = GetProcessHeap();
                  HeapFree(v242, 0, v112);
                }
                v243 = v760;
                if ( v760 )
                {
                  v244 = GetProcessHeap();
                  HeapFree(v244, 0, v243);
                }
                v245 = v779;
                if ( v779 )
                {
                  v246 = GetProcessHeap();
                  HeapFree(v246, 0, v245);
                }
                v247 = v763;
                if ( v763 )
                {
                  v248 = (void *)*((_QWORD *)v763 + 1);
                  if ( v248 )
                  {
                    v249 = GetProcessHeap();
                    HeapFree(v249, 0, v248);
                    v247[1] = 0LL;
                  }
                  v250 = (void *)v247[3];
                  if ( v250 )
                  {
                    v251 = GetProcessHeap();
                    HeapFree(v251, 0, v250);
                    v247[3] = 0LL;
                  }
                  v252 = (void *)v247[5];
                  if ( v252 )
                  {
                    v253 = GetProcessHeap();
                    HeapFree(v253, 0, v252);
                    v247[5] = 0LL;
                  }
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, v247);
                }
                v255 = v765;
                if ( v765 )
                {
                  v256 = GetProcessHeap();
                  HeapFree(v256, 0, v255);
                }
                if ( v16 < 0 )
                  goto LABEL_65;
                if ( !LODWORD(v784[0]) )
                  goto LABEL_310;
                if ( !v784[1] )
                  goto LABEL_63;
                pcchLength = (size_t)v784[1];
                LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v784[1], 4LL, (__int64 *)&pcchLength);
                v16 = v754;
                if ( (v754 & 0x80000000) != 0LL )
                  goto LABEL_65;
                v381 = (int *)pcchLength;
                if ( !v379 )
                  v381 = 0LL;
                if ( v379 != (_DWORD)v380 )
                  goto LABEL_44;
                v16 = *v381;
                LODWORD(v754) = v16;
                if ( v16 == -805306333 )
                {
                  LODWORD(v753) = -2147024774;
                }
                else
                {
                  LODWORD(v753) = v16;
                  if ( v16 != -2147024774 )
                  {
                    LODWORD(v753) = v16;
                    if ( v16 < 0 )
                      goto LABEL_65;
                  }
                }
                if ( LODWORD(v784[0]) != 6 )
                  goto LABEL_310;
                if ( !v784[1] )
                  goto LABEL_63;
                v382 = v784[1];
                v383 = 0;
                i = (size_t)v784[1];
                v384 = v380;
                while ( !v383 )
                {
                  LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v382, v384, (__int64 *)&i);
                  v16 = v754;
                  if ( (v754 & 0x80000000) != 0LL )
                    goto LABEL_65;
                  LODWORD(v754) = RtlULongLongAdd(i, v385, (__int64 *)&i);
                  v16 = v754;
                  if ( (v754 & 0x80000000) != 0LL )
                    goto LABEL_65;
                  v382 = (LPVOID)i;
                  v383 = v386 + 1;
                }
                LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v382, v384, (__int64 *)&i);
                v16 = v754;
                if ( (v754 & 0x80000000) != 0LL )
                {
LABEL_65:
                  lpMem[0] = 0LL;
                  v54 = lpMem[1];
                  if ( lpMem[1] )
                  {
                    v55 = GetProcessHeap();
                    HeapFree(v55, 0, v54);
                    lpMem[1] = 0LL;
                  }
                  v12 = v784[1];
                  v784[0] = 0LL;
                  if ( v784[1] )
                  {
                    v56 = GetProcessHeap();
                    HeapFree(v56, 0, v12);
                    v12 = 0LL;
                    v784[1] = 0LL;
                  }
                  if ( v20 )
                  {
                    v57 = GetProcessHeap();
                    HeapFree(v57, 0, v20);
                  }
                  if ( v17 )
                  {
                    v58 = GetProcessHeap();
                    HeapFree(v58, 0, v17);
                  }
                  if ( v16 < 0 )
                  {
                    v14 = 0;
                    v13 = 0;
                    goto LABEL_913;
                  }
                  if ( v791 == (_DWORD)v12 )
                  {
LABEL_557:
                    v14 = v794;
                    v13 = v809;
                    v796 = (int *)v799;
                    v787 = v12;
LABEL_913:
                    v3 = v800;
LABEL_914:
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v787);
                    if ( v16 >= 0 )
                    {
                      if ( v14 == 4 )
                      {
                        v13 = *v796;
                        goto LABEL_926;
                      }
                    }
                    else
                    {
                      switch ( v16 )
                      {
                        case -805306316:
                          v781 = -1073418222;
LABEL_926:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v796);
                          if ( v781 >= (int)v12 && v13 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
                            SetWindowTextW(v3, Buffer);
                          goto LABEL_931;
                        case -805306139:
                        case -1073425151:
                          v781 = -1073418201;
                          goto LABEL_926;
                        case -805306306:
                          v781 = -1073418200;
                          goto LABEL_926;
                      }
                      v781 = v16;
                      if ( v16 != -2147024774 )
                        goto LABEL_926;
                    }
                    v781 = -1073418210;
                    goto LABEL_926;
                  }
                  *(_OWORD *)v778 = 0LL;
                  v59 = v12;
                  *(_OWORD *)v795 = 0LL;
                  v60 = GetProcessHeap();
                  v61 = HeapAlloc(v60, 8u, 0xA0uLL);
                  if ( !v61 )
                  {
                    v61 = v12;
                    goto LABEL_549;
                  }
                  *v61 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                  v61[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                  v61[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                  v61[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                  v61[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                  v61[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                  v61[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                  v61[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                  v61[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                  v61[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                  v417 = GetProcessHeap();
                  v418 = HeapAlloc(v417, 8u, 8uLL);
                  v59 = v418;
                  if ( !v418 )
                  {
                    v59 = v12;
                    LODWORD(v753) = (_DWORD)v12;
                    goto LABEL_549;
                  }
                  *v418 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                  LODWORD(v753) = 8;
                  Src = (LPVOID)__rdtsc();
                  LODWORD(dwBytes) = (_DWORD)v12;
                  LODWORD(v761) = (_DWORD)v12;
                  v419 = RtlUIntAdd(4u, 4, (int *)&v761);
                  if ( v419 < 0 )
                    goto LABEL_549;
                  if ( (int)RtlUIntAdd(0, v761, (int *)&dwBytes) < 0 )
                    goto LABEL_549;
                  LODWORD(v761) = (_DWORD)v12;
                  if ( (int)RtlUIntAdd(v420, 160, (int *)&v761) < 0 )
                    goto LABEL_549;
                  v421 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
                  if ( (v424 | v421) < 0 )
                    goto LABEL_549;
                  LODWORD(v761) = (_DWORD)v12;
                  if ( (int)RtlUIntAdd(v423, v422, (int *)&v761) < 0 )
                    goto LABEL_549;
                  v425 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
                  if ( (v427 | v425) < 0 )
                    goto LABEL_549;
                  LODWORD(v761) = (_DWORD)v12;
                  if ( (int)RtlUIntAdd(v426, v426 + 4, (int *)&v761) < 0 )
                    goto LABEL_549;
                  v428 = RtlUIntAdd(dwBytes, v761, (int *)&dwBytes);
                  if ( (v429 | v428) < 0 )
                    goto LABEL_549;
                  HIDWORD(v778[0]) = dwBytes;
                  v430 = dwBytes;
                  v431 = GetProcessHeap();
                  v432 = HeapAlloc(v431, 8u, v430);
                  if ( !v432 )
                    goto LABEL_549;
                  v778[1] = (size_t)v432;
                  LODWORD(v788) = 0;
                  v787 = 0LL;
                  LODWORD(v778[0]) = 0;
                  v433 = v753;
                  Size = (SIZE_T)v432;
                  v769 = v59;
                  v773 = v61;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v432, 4LL, (__int64 *)&v788) < 0
                    || (unsigned __int64)(v434 + 2) > v778[1] + HIDWORD(v778[0]) )
                  {
                    goto LABEL_549;
                  }
                  v437 = v788;
                  *v434 = v435;
                  *v437 = v435;
                  v438 = ++LODWORD(v778[0]);
                  LODWORD(v767) = 0;
                  pcchLength = 0LL;
                  if ( v778[1] == v436 )
                  {
                    LODWORD(v753) = v436;
                    if ( (int)RtlUIntAdd(v435, 160, (int *)&v753) < 0
                      || (int)RtlUIntAdd(HIDWORD(v778[0]), v753, (int *)v778 + 1) < 0 )
                    {
                      goto LABEL_549;
                    }
                  }
                  else
                  {
                    v446 = (int *)v778[1];
                    v762 = v778[1];
                    while ( (unsigned int)v436 < v438 )
                    {
                      v447 = *v446;
                      LODWORD(v753) = 0;
                      if ( (int)RtlUIntAdd(4u, v447, (int *)&v753) < 0
                        || (int)RtlULongLongAdd(v448, (unsigned int)v753, (__int64 *)&v762) < 0 )
                      {
                        goto LABEL_549;
                      }
                      v446 = (int *)v762;
                      LODWORD(v436) = v449 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v446, 4LL, (__int64 *)&v767) < 0
                      || (unsigned __int64)(v450 + 41) > v778[1] + HIDWORD(v778[0]) )
                    {
                      goto LABEL_549;
                    }
                    *v450 = 160;
                    memcpy_0(v767, v61, 0xA0uLL);
                    v445 = 0LL;
                    v444 = 4;
                  }
                  v451 = LODWORD(v778[0]) + 1;
                  LODWORD(v767) = 0;
                  ++LODWORD(v778[0]);
                  pcchLength = 0LL;
                  if ( v59 )
                  {
                    if ( !v433 )
                      goto LABEL_549;
                  }
                  else if ( v433 )
                  {
                    goto LABEL_549;
                  }
                  if ( v778[1] == v445 )
                  {
                    LODWORD(v753) = v445;
                    if ( (int)RtlUIntAdd(v444, v433, (int *)&v753) < 0
                      || (int)RtlUIntAdd(HIDWORD(v778[0]), v753, (int *)v778 + 1) < 0 )
                    {
                      goto LABEL_549;
                    }
                  }
                  else
                  {
                    v453 = (int *)v778[1];
                    v762 = v778[1];
                    while ( (unsigned int)v445 < v451 )
                    {
                      v454 = *v453;
                      LODWORD(v753) = 0;
                      if ( (int)RtlUIntAdd(4u, v454, (int *)&v753) < 0
                        || (int)RtlULongLongAdd(v455, (unsigned int)v753, (__int64 *)&v762) < 0 )
                      {
                        goto LABEL_549;
                      }
                      v453 = (int *)v762;
                      LODWORD(v445) = v456 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&v767) < 0
                      || (unsigned __int64)v457 + v433 + 4 > v778[1] + HIDWORD(v778[0]) )
                    {
                      goto LABEL_549;
                    }
                    *v457 = v433;
                    if ( v59 )
                      memcpy_0(v767, v59, v433);
                    v452 = 4;
                  }
                  v458 = LODWORD(v778[0]) + 1;
                  LODWORD(v767) = 0;
                  ++LODWORD(v778[0]);
                  pcchLength = 0LL;
                  if ( v778[1] )
                  {
                    v460 = (int *)v778[1];
                    v461 = 0;
                    v762 = v778[1];
                    while ( v461 < v458 )
                    {
                      v462 = *v460;
                      LODWORD(v753) = 0;
                      if ( (int)RtlUIntAdd(4u, v462, (int *)&v753) < 0
                        || (int)RtlULongLongAdd(v463, (unsigned int)v753, (__int64 *)&v762) < 0 )
                      {
                        goto LABEL_549;
                      }
                      v460 = (int *)v762;
                      v461 = v464 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v767) < 0
                      || (unsigned __int64)(v465 + 3) > v778[1] + HIDWORD(v778[0]) )
                    {
                      goto LABEL_549;
                    }
                    v466 = v767;
                    v467 = Src;
                    *v465 = 8;
                    v459 = 4;
                    *v466 = v467;
                  }
                  else
                  {
                    LODWORD(v753) = 0;
                    if ( (int)RtlUIntAdd(v452, 8, (int *)&v753) < 0
                      || (int)RtlUIntAdd(HIDWORD(v778[0]), v753, (int *)v778 + 1) < 0 )
                    {
                      goto LABEL_549;
                    }
                  }
                  ++LODWORD(v778[0]);
                  LODWORD(v753) = 0;
                  if ( (int)RtlUIntAdd(v459, v459, (int *)&v753) < 0
                    || (LODWORD(v761) = v753, LODWORD(v753) = 0, (int)RtlUIntAdd(v468, 8, (int *)&v753) < 0)
                    || (int)RtlUIntAdd(v469, v753, (int *)&v761) < 0 )
                  {
LABEL_549:
                    v778[0] = 0LL;
                    v12 = (void *)v778[1];
                    if ( v778[1] )
                    {
                      v439 = GetProcessHeap();
                      HeapFree(v439, 0, v12);
                      v12 = 0LL;
                      v778[1] = 0LL;
                    }
                    v795[0] = 0LL;
                    v440 = v795[1];
                    if ( v795[1] )
                    {
                      v441 = GetProcessHeap();
                      HeapFree(v441, 0, v440);
                      v795[1] = v12;
                    }
                    if ( v61 )
                    {
                      v442 = GetProcessHeap();
                      HeapFree(v442, 0, v61);
                    }
                    if ( v59 )
                    {
                      v443 = GetProcessHeap();
                      HeapFree(v443, 0, v59);
                    }
                    goto LABEL_557;
                  }
                  v777 = v761;
                  v470 = 0LL;
                  LODWORD(v761) = 0;
                  v758 = 0LL;
                  LODWORD(v755) = 0;
                  v764 = 0LL;
                  v760 = 0LL;
                  v787 = 0LL;
                  LODWORD(v753) = 0;
                  v763 = 0LL;
                  v808 = 0LL;
                  pcchLength = __rdtsc();
                  v783 = 8;
                  v471 = RtlUIntAdd(8u, SHIDWORD(v778[0]), (int *)&v783);
                  if ( v471 < 0 )
                  {
LABEL_613:
                    v484 = v471 | 0x10000000;
                    if ( v484 < 0 )
                    {
LABEL_692:
                      v588 = v758;
                      goto LABEL_693;
                    }
                    v485 = (unsigned __int8 *)v758;
                    v765 = 0LL;
                    if ( v758 )
                    {
                      Size = v472;
                      if ( !v472
                        || (Src = (LPVOID)(v472 + 8LL), (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
                      {
                        v588 = v758;
                        v484 = -805306367;
                        goto LABEL_694;
                      }
                      v486 = 0;
                      LOBYTE(v759) = 0;
                      v487 = 0LL;
                      if ( (_DWORD)v755 )
                      {
                        do
                          v486 ^= v485[v487++];
                        while ( v487 < (unsigned int)v755 );
                        LOBYTE(v759) = v486;
                      }
                      v488 = pcchLength;
                      LODWORD(v774) = 0;
                      v489 = 0;
                      LODWORD(dwBytes) = 0;
                      v807 = (void *)0xC81ECB17B1B54A58LL;
                      v490 = -1;
                      v779 = (LPVOID)pcchLength;
                      v491 = v485;
                      v492 = v755 & 7;
                      if ( (v755 & 7) != 0 )
                      {
                        LODWORD(dwBytes) = 0;
                        v493 = 0;
                        v494 = 56;
                        v495 = 0;
                        do
                        {
                          v496 = *v491++;
                          if ( v495 >= 4 )
                          {
                            v497 = dwBytes;
                            v493 |= v496 << v494;
                          }
                          else
                          {
                            v497 = (v496 << (v494 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v497;
                          }
                          ++v495;
                          v494 -= 8;
                        }
                        while ( (int)v495 < (int)v492 );
                        v16 = v754;
                        LODWORD(v774) = v493;
                        v489 = v497 ^ 0xB17A307A;
                        v498 = v493;
                        v499 = v493 ^ 0x42F6B18D;
                        v500 = v497 ^ 0xB17A307A;
                        v501 = 0;
                        LODWORD(v772) = 0;
                        v502 = v779;
                        v503 = v499;
                        do
                        {
                          LODWORD(dwBytes) = v497;
                          v762 = (SIZE_T)(v502 + 1);
                          if ( v501 >= 4 )
                          {
                            v503 = (v503 << 8) | HIBYTE(v503);
                            v504 = v503;
                          }
                          else
                          {
                            v500 = (v500 << 8) | HIBYTE(v500);
                            v504 = v500;
                          }
                          *v502 = v504;
                          v502 = (_BYTE *)v762;
                          v501 = v772 + 1;
                          v497 = dwBytes;
                          LODWORD(v772) = v501;
                        }
                        while ( v501 < (int)v492 );
                        v470 = (int *)v764;
                        v488 = v762;
                        LODWORD(v774) = v498;
                        v779 = (LPVOID)v762;
                        v486 = v759;
                        v758 = v485;
                        v773 = v61;
                        v769 = v59;
                        if ( v492 <= 4 )
                        {
                          v490 = 0;
                          if ( v492 >= 4 )
                            goto LABEL_636;
                          v489 = v489 >> (8 * (4 - v492)) << (8 * (4 - v492));
                        }
                        else
                        {
                          v490 = v499 >> (8 * (8 - v492)) << (8 * (8 - v492));
                        }
                        v488 = (size_t)v779;
                      }
LABEL_636:
                      v505 = (unsigned int)v755;
                      if ( (unsigned __int64)(unsigned int)v755 >> 3 )
                      {
                        v506 = (_BYTE *)(v488 + 7);
                        v507 = dwBytes;
                        v508 = v491 + 2;
                        v509 = (int)v774;
                        v510 = WORD2(v807);
                        LODWORD(v772) = WORD1(v807);
                        v511 = (unsigned __int64)(unsigned int)v755 >> 3;
                        do
                        {
                          v512 = *(v508 - 1) | (*(v508 - 2) << 8);
                          v513 = v508[2] << 8;
                          v514 = *v508;
                          v508 += 8;
                          v515 = *(v508 - 7) | ((v514 | (v512 << 8)) << 8);
                          v516 = *(v508 - 3) | ((*(v508 - 4) | ((*(v508 - 5) | v513) << 8)) << 8);
                          v517 = v516 ^ v490;
                          v518 = v515 ^ HIDWORD(v807) ^ (v517 - 19032) ^ v489;
                          v519 = (__ROR4__(v518, 7) + WORD1(v807) * __ROR4__(v518 ^ HIDWORD(v807), 15)) ^ v517;
                          v520 = (v510 * __ROR4__(v519 - 1313519016, 9) - __ROR4__(v519, 10)) ^ v518;
                          v521 = (__ROR4__(v520, 27) + HIWORD(v807) * __ROR4__(v520 ^ v510, 28)) ^ v519;
                          v522 = (HIDWORD(v807) - (v521 ^ 0xB1B54A58)) ^ v520;
                          v523 = (WORD1(v807) * (v522 - 19032) - (v522 >> 6)) ^ v521;
                          v524 = (19032 * (v510 ^ __ROR4__(v523, 15))) ^ v522;
                          v525 = (v510 * (HIWORD(v807) + __ROR4__(~v524, 3))) ^ v523;
                          v526 = (v525 - HIDWORD(v807) - 19032) ^ v524;
                          v527 = (v772 * (v526 ^ HIWORD(v807))) ^ __ROR4__(v526, 10) ^ v525;
                          v528 = __ROR4__(v527, 3) ^ (v510 * __ROR4__(v527 ^ 0x4A58, 26)) ^ v526;
                          v529 = (19032 * (__ROR4__(v528, 15) - HIWORD(v807))) ^ v527;
                          v530 = (v529 >> 15) ^ (19032 * ((8 * (v529 - v510)) | ((v529 - v510) >> 29))) ^ (v529 >> 1) ^ (19032 * (v529 ^ HIWORD(v807))) ^ v528;
                          v531 = (WORD1(v807) * (v530 - v510) - (v530 >> 13)) ^ v529;
                          v532 = __ROR4__(v531, 11) ^ (v510 * __ROR4__(-1313519016 - v531, 9)) ^ v530;
                          v533 = (v532 - HIWORD(v807) + 1313519016) ^ v531;
                          v534 = (19032 * (v533 ^ WORD1(v807)) - __ROR4__(v533, 7)) ^ v532;
                          v535 = (WORD1(v807) * __ROR4__(v534 ^ HIWORD(v807), 28) - __ROR4__(v534, 16)) ^ v533;
                          v536 = (__ROR4__(v535, 4) + v510 * __ROR4__(-1313519016 - v535, 10)) ^ v534;
                          v537 = __ROR4__(v536, 9) ^ (HIWORD(v807) * __ROR4__(v536 + 1313519016, 4)) ^ v535;
                          v538 = (19032 * __ROR4__(HIDWORD(v807) ^ v537, 24) - __ROR4__(v537, 30)) ^ v536;
                          v539 = (WORD1(v807) * __ROR4__(HIDWORD(v807) - v538, 11) - __ROR4__(v538, 12)) ^ v537;
                          v540 = (v539 >> 8) ^ (v510 * (WORD1(v807) ^ v539)) ^ v538;
                          v541 = v540 ^ v539;
                          v542 = v507 ^ v540;
                          *(v506 - 4) = v542;
                          v543 = v509 ^ HIDWORD(v807) ^ v541 ^ 0xB1B54A58;
                          LODWORD(v774) = v542;
                          *v506 = v543;
                          v506 += 8;
                          LODWORD(dwBytes) = v543;
                          v507 = v515;
                          v509 = v516;
                          v544 = (v542 >> 8) | (v542 << 24);
                          *(v506 - 13) = BYTE1(v542);
                          *(v506 - 9) = BYTE1(v543);
                          v545 = (((v543 >> 8) | (v543 << 24)) >> 8) | (((v543 >> 8) | (v543 << 24)) << 24);
                          v489 = (unsigned int)v774;
                          *(v506 - 14) = BYTE1(v544);
                          *(v506 - 10) = (unsigned __int16)(v543 >> 8) >> 8;
                          *(v506 - 15) = __ROR4__((v544 >> 8) | (v544 << 24), 8);
                          v490 = dwBytes;
                          *(v506 - 11) = __ROR4__(v545, 8);
                          --v511;
                        }
                        while ( v511 );
                        v486 = v759;
                        v16 = v754;
                        v59 = v769;
                        v61 = v773;
                        v470 = (int *)v764;
                        v505 = Size;
                      }
                      *(_QWORD *)(pcchLength + v505) = v486;
                      v546 = GetProcessHeap();
                      v547 = HeapAlloc(v546, 8u, 0x30uLL);
                      v548 = 0LL;
                      if ( v547 )
                        v548 = v547;
                      v764 = v548;
                      v762 = 0LL;
                      v549 = v547 == 0LL ? 0xC0000017 : 0;
                      if ( v547 )
                      {
                        v550 = v764;
                        v551 = (unsigned int)Src;
                        *(_DWORD *)v764 = (_DWORD)Src;
                        v552 = GetProcessHeap();
                        v553 = HeapAlloc(v552, 8u, (unsigned int)v551);
                        if ( v553 )
                        {
                          v550[1] = v553;
                          memcpy_0(v553, (const void *)pcchLength, v551);
                          v554 = v758;
                          *((_DWORD *)v550 + 4) = 160;
                          v571 = GetProcessHeap();
                          v572 = HeapAlloc(v571, 8u, 0xA0uLL);
                          if ( v572 )
                          {
                            v550[3] = v572;
                            *v572 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v572[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v572[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v572[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v572[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v572[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v572[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v572[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v572[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v572[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *((_DWORD *)v550 + 8) = 8;
                            v573 = GetProcessHeap();
                            v574 = HeapAlloc(v573, 8u, 8uLL);
                            if ( v574 )
                            {
                              v550[5] = v574;
                              v575 = (int *)v764;
                              v549 = 0;
                              **((_QWORD **)v764 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v560 = v575;
                              goto LABEL_656;
                            }
                          }
                          v549 = -1073741801;
LABEL_646:
                          v555 = v764;
                          if ( v764 )
                          {
                            v762 = *((_QWORD *)v764 + 1);
                            if ( v762 )
                            {
                              v556 = GetProcessHeap();
                              HeapFree(v556, 0, (LPVOID)v762);
                              v555 = v764;
                              *((_QWORD *)v764 + 1) = 0LL;
                            }
                            v762 = v555[3];
                            if ( v762 )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, (LPVOID)v762);
                              v555 = v764;
                              *((_QWORD *)v764 + 3) = 0LL;
                            }
                            v762 = v555[5];
                            if ( v762 )
                            {
                              v558 = GetProcessHeap();
                              HeapFree(v558, 0, (LPVOID)v762);
                              *((_QWORD *)v764 + 5) = 0LL;
                            }
                            v559 = GetProcessHeap();
                            HeapFree(v559, 0, v764);
                          }
                          if ( v549 < 0 )
                          {
LABEL_657:
                            v758 = v554;
                            v773 = v61;
                            v769 = v59;
                            v764 = v470;
                            v561 = GetProcessHeap();
                            HeapFree(v561, 0, (LPVOID)pcchLength);
                            v562 = v765;
                            if ( v765 )
                            {
                              v762 = *((_QWORD *)v765 + 1);
                              if ( v762 )
                              {
                                v563 = GetProcessHeap();
                                HeapFree(v563, 0, (LPVOID)v762);
                                v562 = v765;
                                *((_QWORD *)v765 + 1) = 0LL;
                              }
                              v762 = v562[3];
                              if ( v762 )
                              {
                                v564 = GetProcessHeap();
                                HeapFree(v564, 0, (LPVOID)v762);
                                v562 = v765;
                                *((_QWORD *)v765 + 3) = 0LL;
                              }
                              v762 = v562[5];
                              if ( v762 )
                              {
                                v565 = GetProcessHeap();
                                HeapFree(v565, 0, (LPVOID)v762);
                                *((_QWORD *)v765 + 5) = 0LL;
                              }
                              v566 = GetProcessHeap();
                              HeapFree(v566, 0, v765);
                              v764 = v470;
                              v769 = v59;
                              v773 = v61;
                              v758 = v554;
                            }
                            v484 = v549 | 0x10000000;
                            pcchLength = (size_t)v554;
                            v567 = v61;
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v568 = *v470;
                            v790 = 0;
                            LODWORD(dwBytes) = 4;
                            v570 = RtlUIntAdd(4u, v568, (int *)&dwBytes);
                            if ( v570 >= 0 )
                            {
                              v570 = RtlUIntAdd(dwBytes, v569, (int *)&dwBytes);
                              if ( v570 >= 0 )
                              {
                                v570 = RtlUIntAdd(dwBytes, v470[4], (int *)&dwBytes);
                                if ( v570 >= 0 )
                                {
                                  v570 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  if ( v570 >= 0 )
                                  {
                                    v570 = RtlUIntAdd(dwBytes, v470[8], (int *)&dwBytes);
                                    if ( v570 >= 0 )
                                    {
                                      v790 = dwBytes;
                                      v576 = dwBytes;
                                      v577 = GetProcessHeap();
                                      v578 = HeapAlloc(v577, 8u, v576);
                                      v579 = v578;
                                      if ( !v578 )
                                      {
                                        v484 = -805306345;
                                        goto LABEL_692;
                                      }
                                      *v578 = *v470;
                                      v765 = v578;
                                      v570 = RtlULongLongAdd((unsigned __int64)v578, 4LL, (__int64 *)&v765);
                                      v581 = v580;
                                      if ( v570 < 0 )
                                        goto LABEL_685;
                                      memcpy_0(v765, *((const void **)v470 + 1), (unsigned int)*v470);
                                      v570 = RtlULongLongAdd(
                                               (unsigned __int64)v765,
                                               (unsigned int)*v470,
                                               (__int64 *)&v765);
                                      v581 = v579;
                                      if ( v570 < 0 )
                                        goto LABEL_685;
                                      v582 = v765;
                                      *(_DWORD *)v765 = v470[4];
                                      v570 = RtlULongLongAdd((unsigned __int64)v582, 4LL, (__int64 *)&v765);
                                      v581 = v579;
                                      if ( v570 < 0 )
                                        goto LABEL_685;
                                      memcpy_0(v765, *((const void **)v470 + 3), (unsigned int)v470[4]);
                                      v570 = RtlULongLongAdd(
                                               (unsigned __int64)v765,
                                               (unsigned int)v470[4],
                                               (__int64 *)&v765);
                                      v581 = v579;
                                      if ( v570 < 0
                                        || (v583 = v765,
                                            *(_DWORD *)v765 = v470[8],
                                            v570 = RtlULongLongAdd((unsigned __int64)v583, 4LL, (__int64 *)&v765),
                                            v581 = v579,
                                            v570 < 0)
                                        || (memcpy_0(v765, *((const void **)v470 + 5), (unsigned int)v470[8]),
                                            v570 = RtlULongLongAdd(
                                                     (unsigned __int64)v765,
                                                     (unsigned int)v470[8],
                                                     (__int64 *)&v765),
                                            v581 = v579,
                                            v570 < 0) )
                                      {
LABEL_685:
                                        if ( v581 )
                                        {
                                          v584 = GetProcessHeap();
                                          HeapFree(v584, 0, v579);
                                        }
                                      }
                                      else
                                      {
                                        LODWORD(v761) = v790;
                                        v760 = v579;
                                      }
                                      v567 = v61;
                                    }
                                  }
                                }
                              }
                            }
                            v484 = v570 | 0x10000000;
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v786 = 8;
                            v585 = RtlUIntAdd(8u, v777, (int *)&v786);
                            v484 = v585 | 0x10000000;
                            if ( v585 < 0 )
                              goto LABEL_692;
                            v587 = (v786 + 7) & 0xFFFFFFF8;
                            if ( v587 < v786 )
                            {
                              v484 = -1073741675;
                              goto LABEL_692;
                            }
                            v789 = (v786 + 7) & 0xFFFFFFF8;
                            v760 = v586;
                            v61 = v567;
                            v484 = RtlUIntAdd(v587, 8, (int *)&v789);
                            if ( v484 < 0 )
                              goto LABEL_737;
                            v619 = v618;
                            v620 = v761;
                            v760 = v617;
                            if ( !v778[1] || (v760 = v617, LODWORD(v778[0]) <= 1) )
                            {
                              v484 = -1073741811;
LABEL_737:
                              v588 = v618;
                              goto LABEL_693;
                            }
                            v621 = (int *)v778[1];
                            v622 = 0;
                            i = v778[1];
                            v764 = v470;
                            v769 = v59;
                            v773 = v61;
                            v758 = v619;
                            while ( !v622 )
                            {
                              v777 = *v621;
                              v484 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&i);
                              if ( v484 < 0 )
                                goto LABEL_692;
                              v484 = RtlULongLongAdd(i, v777, (__int64 *)&i);
                              if ( v484 < 0 )
                                goto LABEL_692;
                              v621 = (int *)i;
                              v622 = v623 + 1;
                            }
                            LODWORD(v772) = *v621;
                            v484 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&i);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v760 = v624;
                            if ( !v778[1] || (v760 = v624, LODWORD(v778[0]) <= 2) )
                            {
                              v484 = -1073741811;
                              goto LABEL_692;
                            }
                            v625 = (int *)v778[1];
                            v626 = 0;
                            i = v778[1];
                            while ( v626 < 2 )
                            {
                              v777 = *v625;
                              v484 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (__int64 *)&i);
                              if ( v484 < 0 )
                                goto LABEL_692;
                              v484 = RtlULongLongAdd(i, v777, (__int64 *)&i);
                              if ( v484 < 0 )
                                goto LABEL_692;
                              v625 = (int *)i;
                              v626 = v627 + 1;
                            }
                            v484 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (__int64 *)&i);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v760 = v628;
                            LODWORD(dwBytes) = 4;
                            v484 = RtlUIntAdd(4u, v789, (int *)&dwBytes);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v484 = RtlUIntAdd(dwBytes, v629, (int *)&dwBytes);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v484 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v484 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v484 = RtlUIntAdd(dwBytes, v630, (int *)&dwBytes);
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v760 = v631;
                            if ( (unsigned int)dwBytes > 0x400000 )
                            {
                              v484 = -2147418113;
                              goto LABEL_692;
                            }
                            LODWORD(v761) = v620;
                            LODWORD(v753) = dwBytes;
                            v632 = dwBytes;
                            v633 = GetProcessHeap();
                            v634 = HeapAlloc(v633, 8u, v632);
                            v635 = v787;
                            if ( v634 )
                              v635 = v634;
                            v787 = v635;
                            v484 = v634 != 0LL ? 0x10000000 : -805306345;
                            if ( !v634 )
                              goto LABEL_692;
                            hModule = 0LL;
                            v803 = 0LL;
                            v804 = 0LL;
                            if ( !v760 || !v635 )
                            {
                              v484 = -2147024809;
                              goto LABEL_692;
                            }
                            LODWORD(v804) = v761;
                            *(_QWORD *)((char *)&v804 + 4) = (unsigned int)v753;
                            *(_QWORD *)&v803 = v760;
                            *((_QWORD *)&v803 + 1) = v635;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v638 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v803);
                              v484 = v638 | 0x10000000;
                              if ( v638 >= 0 )
                              {
                                v639 = DWORD1(v804);
                                goto LABEL_780;
                              }
                            }
                            else
                            {
                              LastError = GetLastError();
                              v484 = LastError;
                              if ( LastError > 0 )
                                v484 = (unsigned __int16)LastError | 0x80070000;
                              if ( v484 >= 0 )
                                v484 = -2147467259;
                            }
                            if ( v484 == -805306333 )
                            {
                              v484 = -2147024774;
                              goto LABEL_692;
                            }
                            if ( v484 < 0 )
                              goto LABEL_692;
                            v639 = v753;
LABEL_780:
                            v765 = v787;
                            v779 = 0LL;
                            LODWORD(v755) = 0;
                            if ( v639 < 4 )
                            {
LABEL_781:
                              v484 = -805306306;
                              goto LABEL_692;
                            }
                            v640 = *(unsigned int *)v787;
                            v777 = *(_DWORD *)v787;
                            v641 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v765);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            v641 = RtlUIntAdd(0, 4, (int *)&v755);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            if ( v642 - (int)v755 < (unsigned int)v640 )
                              goto LABEL_781;
                            pcchLength = (size_t)v765;
                            v762 = v640;
                            v641 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v640, (__int64 *)&v765);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            v641 = RtlUIntAdd(v755, v640, (int *)&v755);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            if ( (unsigned int)(v643 - v755) < 4 )
                              goto LABEL_781;
                            LODWORD(v772) = *(_DWORD *)v765;
                            v641 = RtlULongLongAdd((unsigned __int64)v765, 4LL, (__int64 *)&v765);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            v641 = RtlUIntAdd(v755, 4, (int *)&v755);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            if ( v644 - (int)v755 < (unsigned int)v645 )
                              goto LABEL_781;
                            Src = v765;
                            Size = v645;
                            v641 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v645, (__int64 *)&v765);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            v641 = RtlUIntAdd(v755, v646, (int *)&v755);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            if ( (unsigned int)(v647 - v755) < 4 )
                              goto LABEL_781;
                            LODWORD(v753) = *(_DWORD *)v765;
                            v641 = RtlULongLongAdd((unsigned __int64)v765, 4LL, (__int64 *)&v765);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            v641 = RtlUIntAdd(v755, 4, (int *)&v755);
                            if ( v641 < 0 )
                              goto LABEL_837;
                            if ( v648 - (int)v755 < v649 )
                              goto LABEL_781;
                            v641 = RtlUIntAdd(v755, v649, (int *)&v755);
                            if ( v641 < 0 )
                            {
LABEL_837:
                              v663 = (unsigned int *)v763;
                              goto LABEL_838;
                            }
                            if ( v650 != (_DWORD)v755 || (unsigned int)(v640 + v651 + v652) + 12LL != v650 )
                              goto LABEL_781;
                            v653 = GetProcessHeap();
                            v654 = HeapAlloc(v653, 8u, 0x30uLL);
                            v763 = v654;
                            v655 = 0LL;
                            if ( v654 )
                              v655 = (SIZE_T *)v654;
                            v807 = v655;
                            i = 0LL;
                            v641 = v654 == 0LL ? 0xC0000017 : 0;
                            if ( !v763 )
                              goto LABEL_806;
                            if ( pcchLength )
                            {
                              *(_DWORD *)v655 = v777;
                              v656 = GetProcessHeap();
                              v657 = HeapAlloc(v656, 8u, v762);
                              if ( !v657 )
                              {
                                v641 = -1073741801;
LABEL_806:
                                if ( v655 )
                                {
                                  v762 = v655[1];
                                  if ( v762 )
                                  {
                                    v658 = GetProcessHeap();
                                    HeapFree(v658, 0, (LPVOID)v762);
                                    v655[1] = 0LL;
                                  }
                                  v762 = v655[3];
                                  if ( v762 )
                                  {
                                    v659 = GetProcessHeap();
                                    HeapFree(v659, 0, (LPVOID)v762);
                                    v655[3] = 0LL;
                                  }
                                  v762 = v655[5];
                                  if ( v762 )
                                  {
                                    v660 = GetProcessHeap();
                                    HeapFree(v660, 0, (LPVOID)v762);
                                    v655[5] = 0LL;
                                  }
                                  v661 = GetProcessHeap();
                                  HeapFree(v661, 0, v655);
                                }
                                v662 = (SIZE_T *)v779;
                                goto LABEL_815;
                              }
                              v655[1] = (SIZE_T)v657;
                              v641 = 0;
                              memcpy_0(v657, (const void *)pcchLength, v762);
                              v664 = v758;
                              v764 = v470;
                              v769 = v59;
                              v773 = v61;
                            }
                            else
                            {
                              *(_DWORD *)v655 = 0;
                              v655[1] = 0LL;
                              v664 = v758;
                            }
                            v665 = v807;
                            if ( Src )
                            {
                              *((_DWORD *)v807 + 4) = v772;
                              v666 = GetProcessHeap();
                              v667 = HeapAlloc(v666, 8u, Size);
                              if ( !v667 )
                              {
LABEL_825:
                                v655 = (SIZE_T *)v807;
                                v641 = -1073741801;
                                goto LABEL_806;
                              }
                              *((_QWORD *)v807 + 3) = v667;
                              v641 = 0;
                              memcpy_0(v667, Src, Size);
                              v665 = v807;
                              v764 = v470;
                              v769 = v59;
                              v773 = v61;
                              v758 = v664;
                            }
                            else
                            {
                              *((_DWORD *)v807 + 4) = 0;
                              v665[3] = 0LL;
                            }
                            if ( v765 )
                            {
                              v668 = (unsigned int)v753;
                              *((_DWORD *)v665 + 8) = v753;
                              v669 = v668;
                              v762 = v668;
                              v670 = GetProcessHeap();
                              v671 = HeapAlloc(v670, 8u, v669);
                              if ( !v671 )
                                goto LABEL_825;
                              *((_QWORD *)v807 + 5) = v671;
                              v641 = 0;
                              memcpy_0(v671, v765, v762);
                              v665 = v807;
                              v764 = v470;
                              v769 = v59;
                              v773 = v61;
                              v758 = v664;
                            }
                            else
                            {
                              *((_DWORD *)v665 + 8) = 0;
                              v665[5] = 0LL;
                            }
                            v662 = v665;
LABEL_815:
                            if ( v641 < 0 )
                            {
                              v763 = 0LL;
                              v663 = 0LL;
                              if ( v662 )
                              {
                                v762 = v662[1];
                                if ( v762 )
                                {
                                  v672 = GetProcessHeap();
                                  HeapFree(v672, 0, (LPVOID)v762);
                                  v662[1] = 0LL;
                                }
                                v762 = v662[3];
                                if ( v762 )
                                {
                                  v673 = GetProcessHeap();
                                  HeapFree(v673, 0, (LPVOID)v762);
                                  v662[3] = 0LL;
                                }
                                v762 = v662[5];
                                if ( v762 )
                                {
                                  v674 = GetProcessHeap();
                                  HeapFree(v674, 0, (LPVOID)v762);
                                  v662[5] = 0LL;
                                }
                                v675 = GetProcessHeap();
                                HeapFree(v675, 0, v662);
                                v663 = 0LL;
                                v763 = 0LL;
                              }
                            }
                            else
                            {
                              v663 = (unsigned int *)v662;
                              v763 = v662;
                            }
LABEL_838:
                            v484 = v641 | 0x10000000;
                            if ( v484 < 0 )
                              goto LABEL_692;
                            if ( !v663 || (v676 = *((_QWORD *)v663 + 1), (Size = v676) == 0) || !*v663 )
                            {
                              v484 = -805306355;
                              goto LABEL_692;
                            }
                            v807 = (void *)(*v663 - 8LL);
                            v677 = (char)v807;
                            v679 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v807);
                            pcchLength = (size_t)v679;
                            if ( !v679 )
                            {
LABEL_871:
                              v484 = -805306367;
                              v808 = 0LL;
                              goto LABEL_692;
                            }
                            LOBYTE(v678) = 0;
                            LOBYTE(v759) = 0;
                            v808 = (LPVOID)0x7F1137FAB69605ELL;
                            v680 = (SIZE_T)v679;
                            v681 = (unsigned __int8 *)v676;
                            v762 = (SIZE_T)v679;
                            v682 = v677 & 7;
                            if ( (v677 & 7) != 0 )
                            {
                              v776 = 0;
                              v683 = 0;
                              LODWORD(v772) = 0;
                              v684 = 0;
                              if ( !v682 )
                              {
                                v689 = 154101157;
                                LODWORD(v774) = 0;
                                v776 = 0;
LABEL_861:
                                v689 = v689 >> (8 * (4 - v682)) << (8 * (4 - v682));
                                goto LABEL_863;
                              }
                              v685 = v758;
                              v686 = v763;
                              do
                              {
                                v687 = *v681++;
                                if ( v683 >= 4 )
                                  v776 |= v687 << v780;
                                else
                                  v684 |= v687 << (v780 - 32);
                                v780 -= 8;
                                v683 = v772 + 1;
                                LODWORD(v772) = v683;
                              }
                              while ( (int)v683 < v682 );
                              v688 = (_BYTE *)v762;
                              LODWORD(v774) = v684;
                              v689 = v684 ^ 0x92F65A5;
                              v690 = v776 ^ 0x699A899C;
                              v691 = v684;
                              v678 = (void *)(v684 ^ 0x92F65A5);
                              v777 = v776 ^ 0x699A899C;
                              v692 = 0;
                              v693 = v776 ^ 0x699A899C;
                              LODWORD(v772) = 0;
                              do
                              {
                                v758 = v685;
                                v762 = (SIZE_T)(v688 + 1);
                                if ( v692 >= 4 )
                                {
                                  v690 = (v690 << 8) | HIBYTE(v690);
                                  v694 = v690;
                                }
                                else
                                {
                                  v678 = (void *)(((_DWORD)v678 << 8) | ((unsigned int)v678 >> 24));
                                  v694 = (char)v678;
                                }
                                *v688 = v694;
                                v688 = (_BYTE *)v762;
                                v692 = v772 + 1;
                                v685 = v758;
                                LODWORD(v772) = v692;
                              }
                              while ( v692 < v682 );
                              LOBYTE(v678) = v759;
                              v680 = v762;
                              v16 = v754;
                              v679 = (DirectUI *)pcchLength;
                              LODWORD(v774) = v691;
                              v763 = v686;
                              v764 = v470;
                              v773 = v61;
                              v769 = v59;
                              if ( (unsigned int)v682 > 4 )
                              {
                                v684 = v693 >> (8 * (8 - v682)) << (8 * (8 - v682));
                                goto LABEL_863;
                              }
                              v684 = 0;
                              if ( (unsigned int)v682 < 4 )
                                goto LABEL_861;
                            }
                            else
                            {
                              v689 = 0;
                              LODWORD(v774) = 0;
                              v684 = 0;
                            }
LABEL_863:
                            v762 = (unsigned __int64)v807 >> 3;
                            if ( (unsigned __int64)v807 >> 3 )
                            {
                              v695 = HIDWORD(v808);
                              v696 = (_BYTE *)(v680 + 7);
                              LODWORD(v678) = (_DWORD)v774;
                              v697 = v762;
                              v698 = HIDWORD(v808) ^ 0xAB69605E;
                              v699 = WORD2(v808);
                              LODWORD(dwBytes) = 24670;
                              v700 = v681 + 2;
                              v777 = WORD2(v808);
                              do
                              {
                                v701 = v700[1] | ((*v700 | ((*(v700 - 1) | (*(v700 - 2) << 8)) << 8)) << 8);
                                v702 = v701 ^ v689;
                                v703 = v700[4] | ((v700[3] | (v700[2] << 8)) << 8);
                                v704 = v700[5];
                                v762 = (SIZE_T)(v700 + 8);
                                v705 = v704 | (v703 << 8);
                                v706 = v702 ^ v705 ^ v684 ^ v695 ^ 0xAB69605E;
                                v707 = (__ROR4__(v706, 22) + v699 * __ROR4__(v706 + 1419157410, 27)) ^ v702;
                                v708 = (WORD1(v808) * __ROR4__(v707 + v695, 9) - __ROR4__(v707, 30)) ^ v706;
                                v709 = (dwBytes * (v708 - v699) - (v708 >> 13)) ^ v707;
                                v710 = (HIWORD(v808) * __ROR4__(WORD1(v808) ^ v709, 26) - __ROR4__(v709, 30)) ^ v708;
                                v711 = (v695 - (v710 ^ 0xAB69605E)) ^ v709;
                                v712 = (WORD1(v808) * (v699 ^ v711)) ^ __ROR4__(v711, 6) ^ v710;
                                v713 = (__ROR4__(v712, 30) + dwBytes * __ROR4__(v712 + v695, 15)) ^ v711;
                                v714 = (HIWORD(v808) * __ROR4__(v713 + 1419157410, 14) - __ROR4__(v713, 24)) ^ v712;
                                v715 = __ROR4__(v714, 10) ^ (v699 * __ROR4__(v714 ^ 0xAB69605E, 12)) ^ v713;
                                v716 = (v715 >> 10) ^ (WORD1(v808) * (HIWORD(v808) ^ v715)) ^ v714;
                                v717 = (HIWORD(v808) * (dwBytes + __ROR4__(~v716, 5))) ^ v715;
                                v718 = v716 ^ (v717 - HIWORD(v808)) ^ 0xAB69605E;
                                v719 = ((v718 >> 2) + v699 * __ROR4__(HIWORD(v808) ^ v718, 30)) ^ v717;
                                v720 = (__ROR4__(v719, 25) + WORD1(v808) * __ROR4__(v719 - v695, 6)) ^ v718;
                                v721 = (dwBytes * (v699 ^ v720) + __ROR4__(v720, 9)) ^ v719;
                                v722 = (__ROR4__(v721, 25) + HIWORD(v808) * __ROR4__(WORD1(v808) ^ v721, 27)) ^ v720;
                                v723 = v698 ^ v721 ^ v722;
                                v724 = (v699 * (__ROR4__(v723, 3) - WORD1(v808))) ^ v722;
                                v725 = (dwBytes * __ROR4__(v724 - v695, 1) - __ROR4__(v724, 6)) ^ v723;
                                v726 = (__ROR4__(v725, 18) + HIWORD(v808) * __ROR4__(v725 - 1419157410, 29)) ^ v724;
                                v727 = (v699 * __ROR4__(v726 - 1419157410, 17) - __ROR4__(v726, 14)) ^ v725;
                                v728 = (v727 >> 3) ^ (WORD1(v808) * (v727 ^ dwBytes)) ^ v726;
                                v729 = v728 ^ v695;
                                v730 = v728;
                                v684 = v776 ^ v728;
                                v776 = v705;
                                v689 = (unsigned int)v678 ^ v727 ^ __ROR4__(v730, 30) ^ (dwBytes * __ROR4__(v729, 28));
                                *(v696 - 4) = v689;
                                *v696 = v684;
                                v696 += 8;
                                v678 = (void *)v701;
                                *(v696 - 13) = (unsigned __int64)v689 >> 8;
                                *(v696 - 9) = BYTE1(v684);
                                v700 = (unsigned __int8 *)v762;
                                *(v696 - 14) = (unsigned __int16)((unsigned __int64)v689 >> 8) >> 8;
                                *(v696 - 10) = (unsigned __int16)(v684 >> 8) >> 8;
                                *(v696 - 15) = __ROR4__(
                                                 ((((unsigned __int64)v689 >> 8) | (v689 << 24)) >> 8) | ((((unsigned __int64)v689 >> 8) | (v689 << 24)) << 24),
                                                 8);
                                v699 = v777;
                                *(v696 - 11) = __ROR4__(
                                                 (((v684 >> 8) | (v684 << 24)) >> 8) | (((v684 >> 8) | (v684 << 24)) << 24),
                                                 8);
                                --v697;
                              }
                              while ( v697 );
                              LOBYTE(v678) = v759;
                              v16 = v754;
                              v59 = v769;
                              v61 = v773;
                              v470 = (int *)v764;
                              v679 = (DirectUI *)pcchLength;
                            }
                            v731 = 0LL;
                            if ( v807 )
                            {
                              do
                                LOBYTE(v678) = *((_BYTE *)v679 + v731++) ^ (unsigned __int8)v678;
                              while ( v731 < (unsigned __int64)v807 );
                            }
                            v764 = v760;
                            v732 = v763;
                            v765 = v758;
                            if ( (unsigned __int8)v678 != *(_QWORD *)((char *)v807 + Size) )
                            {
                              DirectUI::HFree(v679, v678);
                              goto LABEL_871;
                            }
                            i = (size_t)v679;
                            v776 = 0;
                            if ( (unsigned int)v807 >= 4 )
                            {
                              v777 = *(_DWORD *)v679;
                              v733 = RtlULongLongAdd((unsigned __int64)v679, 4LL, (__int64 *)&i);
                              v588 = v765;
                              v734 = v733;
                              v760 = v764;
                              v808 = v735;
                              v763 = v736;
                              if ( v733 < 0 )
                                goto LABEL_910;
                              v734 = RtlUIntAdd(0, 4, (int *)&v776);
                              v760 = v764;
                              v808 = v679;
                              v763 = v732;
                              if ( v734 < 0 )
                                goto LABEL_910;
                              if ( (unsigned int)v807 - v776 < 4 )
                              {
                                v760 = v764;
LABEL_908:
                                v763 = v732;
                                v808 = v679;
LABEL_909:
                                v734 = -1073741762;
                                goto LABEL_910;
                              }
                              v780 = *(_DWORD *)i;
                              v734 = RtlULongLongAdd(i, 4LL, (__int64 *)&i);
                              v808 = v737;
                              v760 = v764;
                              v763 = v738;
                              if ( v734 < 0 )
                                goto LABEL_910;
                              v734 = RtlUIntAdd(v776, 4, (int *)&v776);
                              v808 = v679;
                              v760 = v764;
                              v763 = v732;
                              if ( v734 < 0 )
                                goto LABEL_910;
                              if ( (unsigned int)v807 - v776 < v780 )
                              {
LABEL_907:
                                v760 = v764;
                                goto LABEL_908;
                              }
                              v739 = RtlUIntAdd(v776, v780, (int *)&v776);
                              v588 = v765;
                              v734 = v739;
                              v760 = v764;
                              v808 = v679;
                              v763 = v732;
                              if ( v739 < 0 )
                                goto LABEL_910;
                              pcchLength = v780;
                              if ( (unsigned __int64)v679 + (unsigned int)v807 >= v780 + i
                                && (unsigned __int64)v679 + (unsigned int)v807 - (unsigned __int64)v780 - i < 8 )
                              {
                                v588 = v765;
                                Size = 0LL;
                                v734 = 0;
                                v762 = 0LL;
                                Src = 0LL;
                                v779 = 0LL;
                                LODWORD(v753) = 0;
                                v808 = v679;
                                v763 = v732;
                                v760 = v764;
                                if ( !i )
                                  goto LABEL_895;
                                v773 = (void *)i;
                                v734 = RtlULongLongAdd(i, pcchLength, (__int64 *)&v762);
                                v808 = v740;
                                v763 = v741;
                                v760 = v764;
                                if ( v734 >= 0 )
                                {
                                  v808 = v740;
                                  v742 = v773;
                                  v763 = v741;
                                  v743 = v762;
                                  v760 = v764;
                                  while ( (unsigned __int64)v742 < v743 )
                                  {
                                    v734 = RtlULongLongAdd((unsigned __int64)v742, 4LL, (__int64 *)&Src);
                                    if ( v734 < 0 )
                                      goto LABEL_903;
                                    if ( (unsigned __int64)Src > v745 )
                                      goto LABEL_893;
                                    v747 = *v744;
                                    LODWORD(v772) = v746;
                                    v734 = RtlUIntAdd(4u, v747, (int *)&v772);
                                    if ( v734 < 0 )
                                      goto LABEL_910;
                                    v734 = RtlULongLongAdd(v748, (unsigned int)v772, (__int64 *)&v779);
                                    if ( v734 < 0 )
                                      goto LABEL_903;
                                    v742 = v779;
                                    if ( (unsigned __int64)v779 > v743 )
                                      goto LABEL_893;
                                    LODWORD(v753) = v753 + 1;
                                  }
                                  if ( v742 != (void *)v743 )
                                  {
LABEL_893:
                                    v734 = -1073741811;
                                    goto LABEL_910;
                                  }
LABEL_895:
                                  if ( v780 )
                                  {
                                    v749 = GetProcessHeap();
                                    v750 = pcchLength;
                                    Size = (SIZE_T)HeapAlloc(v749, 8u, pcchLength);
                                    v751 = (void *)Size;
                                    if ( !Size )
                                    {
                                      v734 = -1073741801;
                                      goto LABEL_903;
                                    }
                                    v734 = 0;
                                  }
                                  else
                                  {
                                    v750 = pcchLength;
                                    v751 = (void *)Size;
                                  }
                                  if ( i )
                                    memcpy_0(v751, (const void *)i, v750);
                                  v795[1] = (LPVOID)Size;
                                  v795[0] = (LPVOID)__PAIR64__(v780, v753);
LABEL_903:
                                  if ( v734 < 0 || v777 == LODWORD(v795[0]) )
                                    goto LABEL_910;
                                  goto LABEL_909;
                                }
LABEL_910:
                                v484 = v734 | 0x10000000;
LABEL_693:
                                if ( !v588 )
                                {
LABEL_695:
                                  if ( v470 )
                                  {
                                    v590 = (void *)*((_QWORD *)v470 + 1);
                                    if ( v590 )
                                    {
                                      v591 = GetProcessHeap();
                                      HeapFree(v591, 0, v590);
                                      *((_QWORD *)v470 + 1) = 0LL;
                                    }
                                    v592 = (void *)*((_QWORD *)v470 + 3);
                                    if ( v592 )
                                    {
                                      v593 = GetProcessHeap();
                                      HeapFree(v593, 0, v592);
                                      *((_QWORD *)v470 + 3) = 0LL;
                                    }
                                    v594 = (void *)*((_QWORD *)v470 + 5);
                                    if ( v594 )
                                    {
                                      v595 = GetProcessHeap();
                                      HeapFree(v595, 0, v594);
                                      *((_QWORD *)v470 + 5) = 0LL;
                                    }
                                    v596 = GetProcessHeap();
                                    HeapFree(v596, 0, v470);
                                  }
                                  v597 = v760;
                                  if ( v760 )
                                  {
                                    v598 = GetProcessHeap();
                                    HeapFree(v598, 0, v597);
                                  }
                                  v599 = v787;
                                  if ( v787 )
                                  {
                                    v600 = GetProcessHeap();
                                    HeapFree(v600, 0, v599);
                                  }
                                  v601 = v763;
                                  if ( v763 )
                                  {
                                    v602 = (void *)*((_QWORD *)v763 + 1);
                                    if ( v602 )
                                    {
                                      v603 = GetProcessHeap();
                                      HeapFree(v603, 0, v602);
                                      v601[1] = 0LL;
                                    }
                                    v604 = (void *)v601[3];
                                    if ( v604 )
                                    {
                                      v605 = GetProcessHeap();
                                      HeapFree(v605, 0, v604);
                                      v601[3] = 0LL;
                                    }
                                    v606 = (void *)v601[5];
                                    if ( v606 )
                                    {
                                      v607 = GetProcessHeap();
                                      HeapFree(v607, 0, v606);
                                      v601[5] = 0LL;
                                    }
                                    v608 = GetProcessHeap();
                                    HeapFree(v608, 0, v601);
                                  }
                                  v609 = v808;
                                  if ( v808 )
                                  {
                                    v610 = GetProcessHeap();
                                    HeapFree(v610, 0, v609);
                                  }
                                  if ( v484 >= 0 )
                                  {
                                    if ( LODWORD(v795[0]) )
                                    {
                                      v611 = v795[1];
                                      if ( v795[1] )
                                      {
                                        v762 = (SIZE_T)v795[1];
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v795[1], 4LL, (__int64 *)&v762) >= 0 )
                                        {
                                          v614 = (int *)v762;
                                          if ( !*v611 )
                                            v614 = 0LL;
                                          if ( *v611 == (_DWORD)v613 && *v614 >= 0 && v611 && v612 > 1 )
                                          {
                                            for ( i = (size_t)v611; ; v611 = (_DWORD *)i )
                                            {
                                              v615 = RtlULongLongAdd((unsigned __int64)v611, v613, (__int64 *)&i);
                                              if ( v616
                                                || v615 < 0
                                                || (int)RtlULongLongAdd(i, (unsigned int)*v611, (__int64 *)&i) < 0 )
                                              {
                                                break;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_549;
                                }
LABEL_694:
                                v589 = GetProcessHeap();
                                HeapFree(v589, 0, v588);
                                goto LABEL_695;
                              }
                            }
                            v588 = v765;
                            goto LABEL_907;
                          }
                          v560 = (int *)v765;
LABEL_656:
                          v470 = v560;
                          v765 = 0LL;
                          goto LABEL_657;
                        }
                        v549 = -1073741801;
                      }
                      v554 = v758;
                      goto LABEL_646;
                    }
                    goto LABEL_549;
                  }
                  v473 = (v783 + 7) & 0xFFFFFFF8;
                  if ( v473 < v783 )
                    goto LABEL_549;
                  v783 = (v783 + 7) & 0xFFFFFFF8;
                  v474 = v473;
                  v475 = GetProcessHeap();
                  v476 = HeapAlloc(v475, 8u, v474);
                  Size = (SIZE_T)v476;
                  if ( v476 )
                  {
                    *v476 = v778[0];
                    v779 = v476;
                    v477 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&v779);
                    v762 = v479;
                    v471 = v477;
                    if ( v477 >= 0 )
                    {
                      v480 = v779;
                      *(_DWORD *)v779 = HIDWORD(v778[0]);
                      v481 = RtlULongLongAdd((unsigned __int64)v480, v478, (__int64 *)&v779);
                      v762 = v482;
                      v471 = v481;
                      if ( v481 >= 0 )
                      {
                        *(_QWORD *)(v783 + v482 - 8) = pcchLength;
                        memcpy_0(v779, (const void *)v778[1], HIDWORD(v778[0]));
                        v472 = v783;
                        v758 = (LPVOID)Size;
                        LODWORD(v755) = v783;
LABEL_612:
                        v769 = v59;
                        v773 = v61;
                        goto LABEL_613;
                      }
                    }
                    v483 = GetProcessHeap();
                    HeapFree(v483, 0, (LPVOID)v762);
                  }
                  else
                  {
                    v471 = -1073741801;
                  }
                  v472 = 0;
                  goto LABEL_612;
                }
                v389 = (size_t *)i;
                if ( !v387 )
                  v389 = 0LL;
                if ( v387 != 8 )
                  goto LABEL_44;
                pcchLength = *v389;
                if ( v784[1] )
                {
                  v390 = v784[1];
                  v391 = 0;
                  i = (size_t)v784[1];
                  while ( v391 < 2 )
                  {
                    LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v390, v388, (__int64 *)&i);
                    v16 = v754;
                    if ( (v754 & 0x80000000) != 0LL )
                      goto LABEL_65;
                    LODWORD(v754) = RtlULongLongAdd(i, v392, (__int64 *)&i);
                    v16 = v754;
                    if ( (v754 & 0x80000000) != 0LL )
                      goto LABEL_65;
                    v390 = (LPVOID)i;
                    v391 = v393 + 1;
                  }
                  LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v390, v388, (__int64 *)&i);
                  v16 = v754;
                  if ( (v754 & 0x80000000) != 0LL )
                    goto LABEL_65;
                  v396 = (_DWORD *)i;
                  if ( !v394 )
                    v396 = 0LL;
                  if ( v394 != (_DWORD)v395 )
                    goto LABEL_44;
                  LODWORD(v772) = *v396;
                  if ( v784[1] )
                  {
                    v397 = v784[1];
                    i = (size_t)v784[1];
                    v398 = v395;
                    while ( 1 )
                    {
                      v399 = RtlULongLongAdd((unsigned __int64)v397, v398, (__int64 *)&i);
                      LODWORD(v754) = v399;
                      v16 = v399;
                      if ( v401 >= 3 )
                        break;
                      if ( v399 < 0 )
                        goto LABEL_65;
                      LODWORD(v754) = RtlULongLongAdd(i, v400, (__int64 *)&i);
                      v16 = v754;
                      if ( (v754 & 0x80000000) != 0LL )
                        goto LABEL_65;
                      v397 = (LPVOID)i;
                    }
                    if ( v399 < 0 )
                      goto LABEL_65;
                    if ( !v784[1] )
                      goto LABEL_63;
                    v402 = (unsigned int *)v784[1];
                    v403 = 0;
                    i = (size_t)v784[1];
                    while ( v403 < (unsigned int)v398 )
                    {
                      v404 = *v402;
                      LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v402, v398, (__int64 *)&i);
                      v16 = v754;
                      if ( (v754 & 0x80000000) != 0LL )
                        goto LABEL_65;
                      LODWORD(v754) = RtlULongLongAdd(i, v404, (__int64 *)&i);
                      v16 = v754;
                      if ( (v754 & 0x80000000) != 0LL )
                        goto LABEL_65;
                      v402 = (unsigned int *)i;
                      v403 = v405 + 1;
                    }
                    LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v402, v398, (__int64 *)&i);
                    v16 = v754;
                    if ( (v754 & 0x80000000) != 0LL )
                      goto LABEL_65;
                    v407 = (_DWORD *)i;
                    if ( !v406 )
                      v407 = 0LL;
                    if ( v406 != (_DWORD)v398 )
                      goto LABEL_44;
                    LODWORD(v761) = *v407;
                    if ( v784[1] )
                    {
                      v408 = (unsigned int *)v784[1];
                      v409 = 0;
                      i = (size_t)v784[1];
                      while ( v409 < 5 )
                      {
                        v410 = *v408;
                        LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v408, v398, (__int64 *)&i);
                        v16 = v754;
                        if ( (v754 & 0x80000000) != 0LL )
                          goto LABEL_65;
                        LODWORD(v754) = RtlULongLongAdd(i, v410, (__int64 *)&i);
                        v16 = v754;
                        if ( (v754 & 0x80000000) != 0LL )
                          goto LABEL_65;
                        v408 = (unsigned int *)i;
                        v409 = v411 + 1;
                      }
                      v412 = RtlULongLongAdd((unsigned __int64)v408, v398, (__int64 *)&i);
                      LODWORD(v754) = v412;
                      v16 = v412;
                      if ( v412 < 0 )
                        goto LABEL_532;
                      v416 = (int *)i;
                      if ( !v413 )
                        v416 = 0LL;
                      if ( v413 != (_DWORD)v398 )
                        goto LABEL_44;
                      if ( v762 != pcchLength )
                      {
LABEL_310:
                        v16 = -1073425151;
                        goto LABEL_64;
                      }
                      v791 = *v416;
                      v794 = v772;
                      if ( (unsigned int)v761 > (unsigned int)v398 || (unsigned int)v414 > (unsigned int)v398 )
                      {
                        v16 = -2147024774;
                        goto LABEL_64;
                      }
                      memcpy_0(v799, v415, v414);
                      v412 = v753;
                      if ( (_DWORD)v753 )
                      {
                        v16 = v753;
LABEL_532:
                        LODWORD(v754) = v412;
                        goto LABEL_65;
                      }
                      goto LABEL_65;
                    }
                  }
                }
LABEL_63:
                v16 = -1073741811;
                goto LABEL_64;
              }
LABEL_285:
              v235 = GetProcessHeap();
              HeapFree(v235, 0, v40);
              goto LABEL_286;
            }
            v760 = v230;
            LODWORD(dwBytes) = 4;
            LODWORD(v754) = RtlUIntAdd(4u, v792, (int *)&dwBytes);
            v16 = v754;
            if ( (v754 & 0x80000000) != 0LL )
              goto LABEL_280;
            LODWORD(v754) = RtlUIntAdd(dwBytes, v231, (int *)&dwBytes);
            v16 = v754;
            if ( (v754 & 0x80000000) != 0LL
              || (LODWORD(v754) = RtlUIntAdd(dwBytes, v753, (int *)&dwBytes), v16 = v754, (v754 & 0x80000000) != 0LL)
              || (LODWORD(v754) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v16 = v754, (v754 & 0x80000000) != 0LL)
              || (LODWORD(v754) = RtlUIntAdd(dwBytes, v234, (int *)&dwBytes), v16 = v754, (v754 & 0x80000000) != 0LL) )
            {
LABEL_280:
              if ( v16 < 0 )
                goto LABEL_284;
            }
            else
            {
              v233 = dwBytes;
            }
            v760 = v232;
            if ( v233 > 0x400000 )
            {
              v16 = -2147418113;
              goto LABEL_283;
            }
            LODWORD(v761) = v233;
            v257 = v233;
            v258 = GetProcessHeap();
            v259 = HeapAlloc(v258, 8u, v257);
            v260 = v779;
            if ( v259 )
              v260 = v259;
            v779 = v260;
            v16 = v259 != 0LL ? 0x10000000 : -805306345;
            LODWORD(v754) = v16;
            if ( !v259 )
              goto LABEL_327;
            phModule = 0LL;
            v801 = 0LL;
            v802 = 0LL;
            if ( !v760 || !v260 )
            {
              v16 = -2147024809;
              goto LABEL_326;
            }
            LODWORD(v802) = (_DWORD)v774;
            *(_QWORD *)((char *)&v802 + 4) = (unsigned int)v761;
            *(_QWORD *)&v801 = v760;
            *((_QWORD *)&v801 + 1) = v260;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v262 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v263 = ((__int64 (__fastcall *)(__int64, __int128 *))v262)(134LL, &v801);
              v16 = v263 | 0x10000000;
              LODWORD(v754) = v263 | 0x10000000;
              if ( v263 >= 0 )
              {
                v264 = DWORD1(v802);
                goto LABEL_333;
              }
            }
            else
            {
              v261 = GetLastError();
              LODWORD(v754) = v261;
              v16 = v261;
              if ( v261 > 0 )
              {
                v16 = (unsigned __int16)v261 | 0x80070000;
                LODWORD(v754) = v16;
              }
              if ( v16 >= 0 )
              {
                v16 = -2147467259;
                LODWORD(v754) = -2147467259;
              }
            }
            if ( v16 == -805306333 )
            {
              v16 = -2147024774;
              goto LABEL_326;
            }
            if ( v16 < 0 )
              goto LABEL_327;
            v264 = v761;
LABEL_333:
            v807 = v779;
            v774 = 0LL;
            LODWORD(v755) = 0;
            if ( v264 < 4 )
            {
LABEL_334:
              v16 = -805306306;
              goto LABEL_326;
            }
            v265 = *(unsigned int *)v779;
            LODWORD(v772) = *(_DWORD *)v779;
            v266 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v807);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            v266 = RtlUIntAdd(0, 4, (int *)&v755);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            if ( v268 - (int)v755 < (unsigned int)v265 )
              goto LABEL_334;
            dwBytes = (SIZE_T)v807;
            pcchLength = v265;
            v266 = RtlULongLongAdd((unsigned __int64)v807, (unsigned int)v265, (__int64 *)&v807);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            v266 = RtlUIntAdd(v755, v265, (int *)&v755);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            if ( (unsigned int)(v269 - v755) < 4 )
              goto LABEL_334;
            LODWORD(v753) = *(_DWORD *)v807;
            v266 = RtlULongLongAdd((unsigned __int64)v807, 4LL, (__int64 *)&v807);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            v266 = RtlUIntAdd(v755, 4, (int *)&v755);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            if ( v270 - (int)v755 < (unsigned int)v271 )
              goto LABEL_334;
            Src = v807;
            Size = v271;
            v266 = RtlULongLongAdd((unsigned __int64)v807, (unsigned int)v271, (__int64 *)&v807);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            v266 = RtlUIntAdd(v755, v272, (int *)&v755);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            if ( (unsigned int)(v273 - v755) < 4 )
              goto LABEL_334;
            LODWORD(v761) = *(_DWORD *)v807;
            v266 = RtlULongLongAdd((unsigned __int64)v807, 4LL, (__int64 *)&v807);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            v266 = RtlUIntAdd(v755, 4, (int *)&v755);
            v267 = 0LL;
            if ( v266 < 0 )
              goto LABEL_391;
            if ( v274 - (int)v755 < v275 )
              goto LABEL_334;
            v266 = RtlUIntAdd(v755, v275, (int *)&v755);
            v267 = 0LL;
            if ( v266 < 0 )
            {
LABEL_391:
              v285 = v758;
              goto LABEL_392;
            }
            if ( v276 != (_DWORD)v755 || (unsigned int)(v265 + v278 + v277) + 12LL != v276 )
              goto LABEL_334;
            v279 = GetProcessHeap();
            v280 = HeapAlloc(v279, 8u, 0x30uLL);
            v281 = 0LL;
            if ( v280 )
              v281 = v280;
            v808 = v281;
            i = 0LL;
            v266 = v280 == 0LL ? 0xC0000017 : 0;
            if ( !v280 )
              goto LABEL_359;
            v282 = (const void *)dwBytes;
            if ( dwBytes )
            {
              *v281 = v772;
              v283 = GetProcessHeap();
              v284 = HeapAlloc(v283, 8u, pcchLength);
              if ( !v284 )
              {
                v266 = -1073741801;
LABEL_359:
                v285 = v758;
LABEL_360:
                v286 = v808;
                if ( v808 )
                {
                  pcchLength = *((_QWORD *)v808 + 1);
                  if ( pcchLength )
                  {
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, (LPVOID)pcchLength);
                    v286 = v808;
                    *((_QWORD *)v808 + 1) = 0LL;
                  }
                  pcchLength = v286[3];
                  if ( pcchLength )
                  {
                    v288 = GetProcessHeap();
                    HeapFree(v288, 0, (LPVOID)pcchLength);
                    v286 = v808;
                    *((_QWORD *)v808 + 3) = 0LL;
                  }
                  pcchLength = v286[5];
                  if ( pcchLength )
                  {
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v808 + 5) = 0LL;
                  }
                  v290 = GetProcessHeap();
                  HeapFree(v290, 0, v808);
                }
                v267 = (size_t *)v774;
                goto LABEL_369;
              }
              *((_QWORD *)v808 + 1) = v284;
              v266 = 0;
              memcpy_0(v284, v282, pcchLength);
              v285 = v758;
              v281 = v808;
              v764 = v112;
              v773 = v17;
              v769 = v20;
            }
            else
            {
              v285 = v758;
              *v281 = 0;
              *((_QWORD *)v281 + 1) = 0LL;
            }
            if ( Src )
            {
              v281[4] = v753;
              v292 = GetProcessHeap();
              v293 = HeapAlloc(v292, 8u, Size);
              if ( !v293 )
              {
LABEL_379:
                v266 = -1073741801;
                goto LABEL_360;
              }
              *((_QWORD *)v808 + 3) = v293;
              v266 = 0;
              memcpy_0(v293, Src, Size);
              v281 = v808;
              v764 = v112;
              v773 = v17;
              v769 = v20;
              v758 = v285;
            }
            else
            {
              v281[4] = 0;
              *((_QWORD *)v281 + 3) = 0LL;
            }
            if ( v807 )
            {
              v294 = (unsigned int)v761;
              v281[8] = v761;
              v295 = v294;
              pcchLength = v294;
              v296 = GetProcessHeap();
              v297 = HeapAlloc(v296, 8u, v295);
              if ( !v297 )
                goto LABEL_379;
              *((_QWORD *)v808 + 5) = v297;
              v266 = 0;
              memcpy_0(v297, v807, pcchLength);
              v281 = v808;
              v764 = v112;
              v773 = v17;
              v769 = v20;
              v758 = v285;
            }
            else
            {
              v281[8] = 0;
              *((_QWORD *)v281 + 5) = 0LL;
            }
            v267 = (size_t *)v281;
            v774 = v281;
LABEL_369:
            v291 = 0LL;
            if ( v266 < 0 )
            {
              v763 = 0LL;
              if ( !v267 )
                goto LABEL_393;
              pcchLength = v267[1];
              if ( pcchLength )
              {
                v298 = GetProcessHeap();
                HeapFree(v298, 0, (LPVOID)pcchLength);
                v267 = (size_t *)v774;
                *((_QWORD *)v774 + 1) = 0LL;
              }
              pcchLength = v267[3];
              if ( pcchLength )
              {
                v299 = GetProcessHeap();
                HeapFree(v299, 0, (LPVOID)pcchLength);
                v267 = (size_t *)v774;
                *((_QWORD *)v774 + 3) = 0LL;
              }
              pcchLength = v267[5];
              if ( pcchLength )
              {
                v300 = GetProcessHeap();
                HeapFree(v300, 0, (LPVOID)pcchLength);
                *((_QWORD *)v774 + 5) = 0LL;
              }
              v301 = GetProcessHeap();
              HeapFree(v301, 0, v774);
              v267 = 0LL;
            }
            v763 = v267;
LABEL_392:
            v291 = v267;
LABEL_393:
            v16 = v266 | 0x10000000;
            LODWORD(v754) = v16;
            if ( v16 < 0 )
              goto LABEL_327;
            if ( !v291 || (v754 = v291[1]) == 0 || !*(_DWORD *)v291 )
            {
              v16 = -805306355;
              goto LABEL_326;
            }
            v807 = (void *)(*(unsigned int *)v291 - 8LL);
            v302 = (char)v807;
            Src = DirectUI::HAlloc((DirectUI *)v807);
            v304 = (DirectUI *)Src;
            if ( !Src )
            {
              v40 = (unsigned __int8 *)v758;
              goto LABEL_467;
            }
            v305 = (unsigned __int8 *)v754;
            LOBYTE(v303) = 0;
            LOBYTE(v759) = 0;
            v808 = (LPVOID)0x7F1137FAB69605ELL;
            v306 = (SIZE_T)Src;
            i = v754;
            pcchLength = (size_t)Src;
            v307 = v302 & 7;
            if ( (v302 & 7) != 0 )
            {
              v308 = 0;
              LODWORD(dwBytes) = 0;
              LODWORD(v753) = 0;
              if ( !v307 )
              {
                v316 = 154101157;
                LODWORD(dwBytes) = 0;
                v321 = 0;
                LODWORD(v774) = 0;
LABEL_417:
                v316 = v316 >> (8 * (4 - v307)) << (8 * (4 - v307));
                goto LABEL_419;
              }
              v309 = v763;
              v310 = 56;
              LODWORD(v761) = 56;
              while ( 1 )
              {
                v311 = *v305++;
                if ( (unsigned int)v753 >= 4 )
                {
                  v313 = v311 << v310;
                  v312 = dwBytes;
                  v308 |= v313;
                }
                else
                {
                  v312 = (v311 << (v310 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v312;
                }
                LODWORD(v761) = v761 - 8;
                LODWORD(v753) = v753 + 1;
                if ( (int)v753 >= v307 )
                  break;
                v310 = v761;
              }
              i = (size_t)v305;
              v314 = (size_t)v305;
              LODWORD(v774) = v308;
              v315 = v308;
              v316 = v312 ^ 0x92F65A5;
              v303 = (void *)(v312 ^ 0x92F65A5u);
              v317 = (unsigned int)v774 ^ 0x699A899C;
              v318 = (unsigned int)v774 ^ 0x699A899C;
              LODWORD(v753) = 0;
              v319 = pcchLength;
              do
              {
                LODWORD(dwBytes) = v312;
                Size = v319 + 1;
                if ( (int)v753 >= 4 )
                {
                  v318 = (v318 << 8) | HIBYTE(v318);
                  v320 = v318;
                }
                else
                {
                  v303 = (void *)(((_DWORD)v303 << 8) | ((unsigned int)v303 >> 24));
                  v320 = (char)v303;
                }
                *(_BYTE *)pcchLength = v320;
                v319 = Size;
                LODWORD(v753) = v753 + 1;
                v312 = dwBytes;
                pcchLength = Size;
              }
              while ( (int)v753 < v307 );
              LOBYTE(v303) = v759;
              v304 = (DirectUI *)Src;
              LODWORD(v774) = v315;
              i = v314;
              v763 = v309;
              v306 = Size;
              LODWORD(v772) = v317;
              v758 = v285;
              v764 = v112;
              v769 = v20;
              v773 = v17;
              if ( (unsigned int)v307 > 4 )
              {
                v321 = v317 >> (8 * (8 - v307)) << (8 * (8 - v307));
                goto LABEL_419;
              }
              v321 = 0;
              if ( (unsigned int)v307 < 4 )
                goto LABEL_417;
            }
            else
            {
              LODWORD(v774) = -1;
              v321 = 0;
              LODWORD(dwBytes) = 0;
              v316 = 0;
            }
LABEL_419:
            pcchLength = (unsigned __int64)v807 >> 3;
            if ( (unsigned __int64)v807 >> 3 )
            {
              v322 = HIDWORD(v808);
              v323 = (_BYTE *)(v306 + 7);
              v324 = dwBytes;
              v325 = (unsigned __int8 *)(i + 2);
              LODWORD(v303) = (_DWORD)v774;
              v326 = pcchLength;
              v327 = WORD2(v808);
              LODWORD(v772) = WORD2(v808);
              LODWORD(v755) = 24670;
              do
              {
                v328 = v325[1] | ((*v325 | ((*(v325 - 1) | (*(v325 - 2) << 8)) << 8)) << 8);
                v329 = v328 ^ v316;
                v330 = v325[4] | ((v325[3] | (v325[2] << 8)) << 8);
                v331 = v325[5];
                pcchLength = (size_t)(v325 + 8);
                v332 = v331 | (v330 << 8);
                v333 = v322 ^ v329 ^ v332 ^ v321 ^ 0xAB69605E;
                v334 = (__ROR4__(v333, 22) + v327 * __ROR4__(v333 + 1419157410, 27)) ^ v329;
                v335 = (WORD1(v808) * __ROR4__(v334 + v322, 9) - __ROR4__(v334, 30)) ^ v333;
                v336 = (v755 * (v335 - v327) - (v335 >> 13)) ^ v334;
                v337 = (HIWORD(v808) * __ROR4__(v336 ^ WORD1(v808), 26) - __ROR4__(v336, 30)) ^ v335;
                v338 = (v322 - (v337 ^ 0xAB69605E)) ^ v336;
                v339 = (WORD1(v808) * (v338 ^ v327)) ^ __ROR4__(v338, 6) ^ v337;
                v340 = (__ROR4__(v339, 30) + v755 * __ROR4__(v322 + v339, 15)) ^ v338;
                v341 = (HIWORD(v808) * __ROR4__(v340 + 1419157410, 14) - __ROR4__(v340, 24)) ^ v339;
                v342 = __ROR4__(v341, 10) ^ (v327 * __ROR4__(v341 ^ 0xAB69605E, 12)) ^ v340;
                v343 = (v342 >> 10) ^ (WORD1(v808) * (v342 ^ HIWORD(v808))) ^ v341;
                v344 = (HIWORD(v808) * (v755 + __ROR4__(~v343, 5))) ^ v342;
                v345 = v343 ^ (v344 - HIWORD(v808)) ^ 0xAB69605E;
                v346 = ((v345 >> 2) + v327 * __ROR4__(v345 ^ HIWORD(v808), 30)) ^ v344;
                v347 = (__ROR4__(v346, 25) + WORD1(v808) * __ROR4__(v346 - v322, 6)) ^ v345;
                v348 = (v755 * (v347 ^ v327) + __ROR4__(v347, 9)) ^ v346;
                v349 = (__ROR4__(v348, 25) + HIWORD(v808) * __ROR4__(v348 ^ WORD1(v808), 27)) ^ v347;
                v350 = v322 ^ v348 ^ v349 ^ 0xAB69605E;
                v351 = (v327 * (__ROR4__(v350, 3) - WORD1(v808))) ^ v349;
                v352 = (v755 * __ROR4__(v351 - v322, 1) - __ROR4__(v351, 6)) ^ v350;
                v353 = (__ROR4__(v352, 18) + HIWORD(v808) * __ROR4__(v352 - 1419157410, 29)) ^ v351;
                v354 = (v327 * __ROR4__(v353 - 1419157410, 17) - __ROR4__(v353, 14)) ^ v352;
                v355 = (v354 >> 3) ^ (WORD1(v808) * (v755 ^ v354)) ^ v353;
                v356 = __ROR4__(v355, 30);
                v357 = __ROR4__(v322 ^ v355, 28);
                v321 = (unsigned int)v303 ^ v355;
                v303 = (void *)v332;
                v316 = v324 ^ v354 ^ v356 ^ (v755 * v357);
                *(v323 - 4) = v316;
                *v323 = v321;
                v323 += 8;
                v324 = v328;
                *(v323 - 13) = (unsigned __int64)v316 >> 8;
                *(v323 - 9) = BYTE1(v321);
                v325 = (unsigned __int8 *)pcchLength;
                *(v323 - 14) = (unsigned __int16)((unsigned __int64)v316 >> 8) >> 8;
                *(v323 - 10) = (unsigned __int16)(v321 >> 8) >> 8;
                *(v323 - 15) = __ROR4__(
                                 ((((unsigned __int64)v316 >> 8) | (v316 << 24)) >> 8) | ((((unsigned __int64)v316 >> 8) | (v316 << 24)) << 24),
                                 8);
                v327 = v772;
                *(v323 - 11) = __ROR4__((((v321 >> 8) | (v321 << 24)) >> 8) | (((v321 >> 8) | (v321 << 24)) << 24), 8);
                --v326;
              }
              while ( v326 );
              LOBYTE(v303) = v759;
              v17 = v773;
              v20 = v769;
              v112 = (int *)v764;
              v304 = (DirectUI *)Src;
            }
            v358 = 0LL;
            if ( v807 )
            {
              do
                LOBYTE(v303) = *((_BYTE *)v304 + v358++) ^ (unsigned __int8)v303;
              while ( v358 < (unsigned __int64)v807 );
            }
            v40 = (unsigned __int8 *)v758;
            v808 = v760;
            v764 = v758;
            if ( (unsigned __int8)v303 != *(_QWORD *)((char *)v807 + v754) )
            {
              DirectUI::HFree(v304, v303);
LABEL_467:
              v765 = 0LL;
              v16 = -805306367;
              LODWORD(v754) = -805306367;
              goto LABEL_284;
            }
            v773 = v304;
            LODWORD(dwBytes) = 0;
            if ( (unsigned int)v807 < 4 )
            {
              v359 = -1073741762;
              v760 = v808;
              v765 = v304;
LABEL_465:
              v16 = v359 | 0x10000000;
              goto LABEL_283;
            }
            LODWORD(v772) = *(_DWORD *)v304;
            v359 = RtlULongLongAdd((unsigned __int64)v304, 4LL, (__int64 *)&v773);
            v760 = v808;
            v765 = v360;
            v763 = v361;
            if ( v359 < 0 )
              goto LABEL_465;
            v359 = RtlUIntAdd(0, 4, (int *)&dwBytes);
            v765 = v362;
            v760 = v808;
            v763 = v363;
            if ( v359 < 0 )
              goto LABEL_465;
            if ( (unsigned int)((_DWORD)v807 - dwBytes) >= 4 )
            {
              LODWORD(v755) = *(_DWORD *)v773;
              v359 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v773);
              v765 = v364;
              v760 = v808;
              v763 = v365;
              if ( v359 < 0 )
                goto LABEL_465;
              v359 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
              v765 = v362;
              v760 = v808;
              v763 = v363;
              if ( v359 < 0 )
                goto LABEL_465;
              if ( (int)v807 - (int)dwBytes >= (unsigned int)v755 )
              {
                v359 = RtlUIntAdd(dwBytes, v755, (int *)&dwBytes);
                v765 = v362;
                v760 = v808;
                v763 = v363;
                if ( v359 < 0 )
                  goto LABEL_465;
                if ( &v362[(unsigned int)v807] >= (char *)v773 + (unsigned int)v755
                  && (unsigned int)v807 + v362 - (_BYTE *)v773 - (unsigned __int64)(unsigned int)v755 < 8 )
                {
                  v359 = 0;
                  v758 = v764;
                  v366 = v773;
                  pcchLength = 0LL;
                  Size = 0LL;
                  Src = 0LL;
                  v807 = 0LL;
                  LODWORD(v753) = 0;
                  v765 = v362;
                  v763 = v363;
                  v760 = v808;
                  if ( v773 )
                  {
                    v761 = (SIZE_T)v773;
                    v359 = RtlULongLongAdd((unsigned __int64)v773, (unsigned int)v755, (__int64 *)&Size);
                    v765 = v367;
                    v763 = v368;
                    v758 = v764;
                    v760 = v808;
                    if ( v359 < 0 )
                    {
LABEL_464:
                      v40 = (unsigned __int8 *)v758;
                      goto LABEL_465;
                    }
                    v765 = v367;
                    v40 = (unsigned __int8 *)v764;
                    v369 = v761;
                    v763 = v368;
                    v370 = Size;
                    v758 = v764;
                    v760 = v808;
                    while ( v369 < v370 )
                    {
                      v359 = RtlULongLongAdd(v369, 4LL, (__int64 *)&Src);
                      if ( v359 < 0 )
                        goto LABEL_460;
                      if ( (unsigned __int64)Src > v372 )
                        goto LABEL_449;
                      v374 = *v371;
                      LODWORD(v761) = v373;
                      v359 = RtlUIntAdd(4u, v374, (int *)&v761);
                      if ( v359 < 0 )
                        goto LABEL_465;
                      v359 = RtlULongLongAdd(v375, (unsigned int)v761, (__int64 *)&v807);
                      if ( v359 < 0 )
                        goto LABEL_460;
                      v369 = (unsigned __int64)v807;
                      if ( (unsigned __int64)v807 > v370 )
                        goto LABEL_449;
                      LODWORD(v753) = v753 + 1;
                    }
                    if ( v369 != v370 )
                    {
LABEL_449:
                      v359 = -1073741811;
                      goto LABEL_465;
                    }
                    v366 = v773;
                  }
                  v376 = v755;
                  if ( (_DWORD)v755 )
                  {
                    v377 = GetProcessHeap();
                    pcchLength = (size_t)HeapAlloc(v377, 8u, (unsigned int)v755);
                    v378 = (void *)pcchLength;
                    if ( !pcchLength )
                    {
                      v359 = -1073741801;
                      goto LABEL_460;
                    }
                    v376 = v755;
                    v359 = 0;
                  }
                  else
                  {
                    v378 = (void *)pcchLength;
                  }
                  if ( v366 )
                    memcpy_0(v378, v366, v376);
                  v784[1] = (LPVOID)pcchLength;
                  v784[0] = (LPVOID)__PAIR64__(v755, v753);
LABEL_460:
                  if ( v359 >= 0 )
                  {
                    v40 = (unsigned __int8 *)v758;
                    if ( (_DWORD)v772 != LODWORD(v784[0]) )
                      v359 = -1073741762;
                    goto LABEL_465;
                  }
                  goto LABEL_464;
                }
                v40 = (unsigned __int8 *)v764;
              }
            }
            v359 = -1073741762;
            v760 = v808;
            v763 = v363;
            v765 = v362;
            goto LABEL_465;
          }
          v116 = (v782 + 7) & 0xFFFFFFF8;
          if ( v116 < v782 )
          {
            v16 = -805306219;
            goto LABEL_64;
          }
          v782 = (v782 + 7) & 0xFFFFFFF8;
          v117 = v116;
          v118 = GetProcessHeap();
          v119 = (unsigned __int8 *)HeapAlloc(v118, 8u, v117);
          v114 = 0LL;
          v40 = v119;
          if ( v119 )
          {
            *(_DWORD *)v119 = lpMem[0];
            i = (size_t)v119;
            v120 = RtlULongLongAdd((unsigned __int64)v119, 4LL, (__int64 *)&i);
            pcchLength = v122;
            v115 = v120;
            if ( v120 >= 0 )
            {
              v123 = i;
              *(_DWORD *)i = HIDWORD(lpMem[0]);
              v124 = RtlULongLongAdd(v123, v121, (__int64 *)&i);
              pcchLength = (size_t)v40;
              v115 = v124;
              if ( v124 >= 0 )
              {
                *(_QWORD *)&v40[v782 - 8] = Size;
                memcpy_0((void *)i, lpMem[1], HIDWORD(lpMem[0]));
                v113 = v782;
                v114 = 0LL;
                v758 = v40;
LABEL_175:
                v773 = v17;
                v769 = v20;
                goto LABEL_176;
              }
            }
            v125 = GetProcessHeap();
            HeapFree(v125, 0, (LPVOID)pcchLength);
            v113 = 0;
            v114 = 0LL;
          }
          else
          {
            v115 = -1073741801;
            v113 = 0;
          }
          v40 = (unsigned __int8 *)v758;
          goto LABEL_175;
        }
        v99 = (int *)lpMem[1];
        v100 = 0;
        pcchLength = (size_t)lpMem[1];
        while ( v100 < v90 )
        {
          v101 = *v99;
          LODWORD(v753) = 0;
          LODWORD(v754) = RtlUIntAdd(4u, v101, (int *)&v753);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          LODWORD(v754) = RtlULongLongAdd(v102, (unsigned int)v753, (__int64 *)&pcchLength);
          v16 = v754;
          if ( (v754 & 0x80000000) != 0LL )
            goto LABEL_65;
          v99 = (int *)pcchLength;
          v100 = v103 + 1;
        }
        LODWORD(v754) = RtlULongLongAdd((unsigned __int64)v99, 4LL, (__int64 *)&v771);
        v16 = v754;
        if ( (v754 & 0x80000000) != 0LL )
          goto LABEL_151;
        if ( v104 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        {
          v105 = v771;
          *v104 = v98;
          *v105 = v98;
LABEL_141:
          ++LODWORD(lpMem[0]);
          goto LABEL_152;
        }
LABEL_149:
        v16 = -1073741789;
        LODWORD(v754) = -1073741789;
        goto LABEL_65;
      }
    }
    if ( v16 < 0 )
      goto LABEL_65;
    goto LABEL_138;
  }
  if ( v4 == 1 && (a3 == 1 || a3 == 2) )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
