/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180319EB8
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803133B0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180118C8C (StringCchLengthW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1801AD94C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B7610 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x180319D10 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180319DF4 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803208C8 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _InitAboutDlg(HWND a1, struct ABOUT_PARAMS *a2)
{
  HWND v3; // rsi
  PropSheetAccAnnotation *v4; // rax
  WCHAR v5; // ax
  WCHAR *i; // rbx
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx
  const WCHAR *v9; // r8
  HWND DlgItem; // rax
  HWND v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  unsigned __int16 *v16; // rbx
  int StringAndRealloc; // eax
  int v18; // edi
  int v19; // ebx
  HLOCAL v20; // rax
  int v21; // r14d
  void *v22; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v24; // rax
  void *v25; // r12
  HANDLE v26; // rax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  int v31; // r9d
  unsigned int v32; // r10d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  size_t v36; // rdx
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  unsigned int v45; // r11d
  int v46; // eax
  unsigned int *v47; // r9
  unsigned int v48; // r10d
  _DWORD *v49; // rax
  int v50; // eax
  unsigned int v51; // r11d
  int *v52; // r9
  unsigned int v53; // r10d
  int v54; // edx
  unsigned __int64 v55; // r9
  int v56; // r10d
  _DWORD *v57; // r9
  int v58; // r10d
  void *v59; // rsi
  HANDLE v60; // rax
  void *v61; // rsi
  HANDLE v62; // rax
  HANDLE v63; // rax
  HANDLE v64; // rax
  _OWORD *v65; // r15
  HANDLE v66; // rax
  _OWORD *v67; // r12
  HANDLE v68; // rax
  _QWORD *v69; // rax
  unsigned int v70; // r10d
  int v71; // eax
  unsigned int v72; // r10d
  int v73; // r11d
  int v74; // eax
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  int v78; // r11d
  unsigned int v79; // esi
  HANDLE v80; // rax
  LPVOID v81; // rsi
  unsigned __int64 v82; // r9
  unsigned int v83; // esi
  int v84; // eax
  unsigned int v85; // r11d
  int *v86; // r9
  unsigned int v87; // esi
  int v88; // edx
  unsigned __int64 v89; // r9
  unsigned int *v90; // r9
  unsigned int v91; // r10d
  int v92; // eax
  size_t v93; // rdx
  int v94; // r11d
  int *v95; // r9
  unsigned int v96; // r10d
  int v97; // edx
  unsigned __int64 v98; // r9
  int v99; // r10d
  _DWORD *v100; // r9
  SIZE_T *v101; // rax
  SIZE_T v102; // rcx
  unsigned int v103; // esi
  unsigned int v104; // r11d
  int v105; // eax
  int *v106; // r9
  int v107; // edx
  unsigned __int64 v108; // r9
  _DWORD *v109; // r9
  __int64 v110; // r10
  void *v111; // rcx
  int v112; // eax
  unsigned int v113; // r10d
  unsigned int v114; // r11d
  int *v115; // r9
  unsigned int v116; // r10d
  int v117; // edx
  unsigned __int64 v118; // r9
  int v119; // r10d
  unsigned int *v120; // r9
  _DWORD *v121; // rax
  int *v122; // r13
  unsigned int v123; // r10d
  int *v124; // r9
  unsigned int v125; // r10d
  int v126; // edx
  unsigned __int64 v127; // r9
  int v128; // r10d
  unsigned int *v129; // r9
  unsigned int *v130; // rax
  unsigned int v131; // ecx
  unsigned int v132; // r9d
  unsigned int v133; // r10d
  unsigned int v134; // r10d
  unsigned int v135; // r10d
  unsigned int v136; // r10d
  unsigned __int8 *v137; // rsi
  unsigned int v138; // r9d
  void *v139; // r10
  int v140; // r14d
  unsigned int v141; // ecx
  unsigned int v142; // esi
  HANDLE v143; // rax
  unsigned __int8 *v144; // rax
  int v145; // eax
  unsigned int v146; // r9d
  size_t v147; // rcx
  size_t v148; // rcx
  int v149; // eax
  HANDLE v150; // rax
  unsigned __int64 v151; // r14
  unsigned __int8 v152; // al
  unsigned __int64 v153; // rcx
  SIZE_T v154; // r11
  unsigned int v155; // r14d
  int v156; // r9d
  unsigned __int8 *v157; // r8
  size_t v158; // rcx
  int v159; // r10d
  char v160; // r11
  unsigned int v161; // eax
  unsigned int v162; // edx
  int v163; // r9d
  int v164; // ecx
  unsigned int v165; // edi
  unsigned int v166; // ebx
  unsigned int v167; // r9d
  unsigned int v168; // r13d
  char v169; // dl
  unsigned __int8 *v170; // rdx
  int v171; // edi
  int v172; // r13d
  int v173; // r15d
  char *v174; // rax
  unsigned int v175; // esi
  int v176; // r11d
  int v177; // r10d
  int v178; // r9d
  int v179; // r14d
  int v180; // r9d
  int v181; // r14d
  int v182; // r9d
  unsigned int v183; // r14d
  int v184; // r9d
  int v185; // r14d
  int v186; // r9d
  int v187; // r14d
  int v188; // r9d
  int v189; // r14d
  unsigned int v190; // r9d
  unsigned int v191; // r14d
  int v192; // r9d
  int v193; // r14d
  int v194; // r9d
  int v195; // r14d
  int v196; // r9d
  int v197; // r14d
  int v198; // r9d
  int v199; // r14d
  unsigned int v200; // r9d
  int v201; // r14d
  int v202; // r9d
  _BYTE *v203; // rdi
  unsigned int v204; // r8d
  unsigned int v205; // r8d
  HANDLE v206; // rax
  LPVOID v207; // rcx
  size_t v208; // rax
  signed int v209; // r14d
  size_t v210; // r14
  HANDLE v211; // rax
  void *v212; // rax
  HANDLE v213; // rax
  LPVOID v214; // rax
  size_t v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  int *v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  int v227; // edx
  int v228; // ecx
  int v229; // r14d
  _OWORD *v230; // rcx
  HANDLE v231; // rax
  LPVOID v232; // rax
  size_t v233; // rdx
  unsigned int v234; // esi
  HANDLE v235; // rax
  _DWORD *v236; // rax
  void *v237; // rsi
  void *v238; // rcx
  void *v239; // rax
  void *v240; // rcx
  void *v241; // rcx
  HANDLE v242; // rax
  int v243; // eax
  void *v244; // r9
  unsigned __int8 *v245; // r10
  unsigned int v246; // ecx
  void *v247; // r9
  _DWORD *v248; // rcx
  int v249; // r10d
  int v250; // r10d
  void *v251; // r9
  _DWORD *v252; // rcx
  unsigned int v253; // r10d
  int v254; // r10d
  void *v255; // r9
  int v256; // ecx
  void *v257; // r9
  unsigned int v258; // r11d
  int v259; // r10d
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  _QWORD *v272; // rsi
  void *v273; // r13
  HANDLE v274; // rax
  void *v275; // r13
  HANDLE v276; // rax
  void *v277; // r13
  HANDLE v278; // rax
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  unsigned int v282; // esi
  HANDLE v283; // rax
  LPVOID v284; // rax
  void *v285; // r10
  signed int v286; // eax
  FARPROC v287; // rax
  int v288; // eax
  unsigned int v289; // r9d
  size_t v290; // rsi
  signed int v291; // r14d
  _QWORD *v292; // rax
  int v293; // r9d
  int v294; // r9d
  int v295; // r9d
  SIZE_T v296; // r11
  int v297; // r11d
  int v298; // r9d
  int v299; // r9d
  unsigned int v300; // r10d
  int v301; // r9d
  int v302; // r10d
  int v303; // r11d
  HANDLE v304; // rax
  _DWORD *v305; // rax
  _DWORD *v306; // rcx
  void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rcx
  void *v310; // rsi
  _QWORD *v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  unsigned int *v316; // r9
  HANDLE v317; // rax
  void *v318; // rcx
  unsigned __int64 v319; // rax
  unsigned int v320; // r14d
  HANDLE v321; // rax
  void *v322; // rcx
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  char v327; // r14
  void *v328; // rdx
  DirectUI *v329; // r9
  unsigned __int8 *v330; // rax
  SIZE_T v331; // r8
  int v332; // r11d
  int v333; // r14d
  void *v334; // r8
  char v335; // cl
  int v336; // r10d
  int v337; // ecx
  int v338; // r10d
  size_t v339; // rbx
  int v340; // edi
  unsigned int v341; // r14d
  unsigned int v342; // r10d
  unsigned int v343; // r9d
  size_t v344; // rax
  char v345; // cl
  unsigned int v346; // esi
  int v347; // r12d
  _BYTE *v348; // r15
  int v349; // ebx
  unsigned __int8 *v350; // rcx
  char *v351; // r13
  int v352; // r9d
  int v353; // r11d
  int v354; // r14d
  int v355; // r10d
  int v356; // eax
  unsigned int v357; // r10d
  unsigned int v358; // r8d
  int v359; // r14d
  unsigned int v360; // r8d
  int v361; // r14d
  int v362; // r8d
  unsigned int v363; // r14d
  int v364; // r8d
  int v365; // r14d
  int v366; // r8d
  unsigned int v367; // r14d
  int v368; // r8d
  int v369; // r14d
  unsigned int v370; // esi
  int v371; // r14d
  int v372; // esi
  int v373; // r14d
  int v374; // esi
  unsigned int v375; // r8d
  int v376; // esi
  int v377; // r8d
  int v378; // esi
  unsigned int v379; // r8d
  int v380; // esi
  int v381; // eax
  int v382; // r14d
  unsigned __int64 v383; // rax
  int v384; // r14d
  void *v385; // r9
  void *v386; // r10
  char *v387; // r9
  void *v388; // r10
  void *v389; // r9
  void *v390; // r10
  void *v391; // rsi
  void *v392; // r9
  void *v393; // r10
  void *v394; // r9
  SIZE_T v395; // r10
  int *v396; // r9
  SIZE_T v397; // r10
  int v398; // r11d
  int v399; // edx
  unsigned __int64 v400; // r9
  unsigned int v401; // ecx
  HANDLE v402; // rax
  void *v403; // r9
  int v404; // r9d
  __int64 v405; // r10
  int *v406; // r14
  LPVOID v407; // rcx
  int v408; // r9d
  __int64 v409; // r11
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  __int64 v413; // r11
  LPVOID *v414; // rax
  LPVOID v415; // rcx
  unsigned int v416; // r9d
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  __int64 v420; // r11
  _DWORD *v421; // rax
  LPVOID v422; // rcx
  __int64 v423; // r13
  int v424; // eax
  unsigned int v425; // r10d
  unsigned int v426; // r9d
  unsigned int *v427; // rcx
  unsigned int v428; // r9d
  unsigned int v429; // esi
  int v430; // r9d
  int v431; // r9d
  _DWORD *v432; // rax
  unsigned int *v433; // rcx
  unsigned int v434; // r9d
  unsigned int v435; // esi
  int v436; // r9d
  int v437; // r9d
  size_t v438; // r10
  const void *v439; // r11
  int *v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rbx
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  int v447; // eax
  unsigned int *v448; // r9
  unsigned int v449; // r10d
  unsigned int *v450; // rax
  unsigned int v451; // r9d
  unsigned int *v452; // r13
  unsigned int v453; // r10d
  int *v454; // r10
  unsigned int v455; // r11d
  int v456; // edx
  unsigned __int64 v457; // r10
  int v458; // r11d
  _DWORD *v459; // r10
  unsigned int v460; // r9d
  unsigned int v461; // r10d
  int *v462; // r10
  unsigned int v463; // r11d
  int v464; // edx
  unsigned __int64 v465; // r10
  int v466; // r11d
  unsigned int *v467; // r10
  unsigned int v468; // r9d
  unsigned int v469; // r10d
  int *v470; // r10
  unsigned int v471; // r11d
  int v472; // edx
  unsigned __int64 v473; // r10
  int v474; // r11d
  _DWORD *v475; // r10
  _QWORD *v476; // rax
  unsigned __int8 *v477; // rcx
  unsigned int v478; // ecx
  unsigned int v479; // r9d
  int v480; // esi
  unsigned int v481; // r9d
  unsigned int v482; // ecx
  unsigned int v483; // esi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  int v486; // eax
  unsigned int v487; // r10d
  SIZE_T v488; // rcx
  LPVOID v489; // rcx
  int v490; // eax
  SIZE_T v491; // r9
  HANDLE v492; // rax
  int v493; // esi
  unsigned __int8 *v494; // rsi
  unsigned __int8 v495; // al
  unsigned __int64 v496; // rcx
  size_t v497; // rcx
  unsigned int v498; // r8d
  int v499; // r9d
  unsigned __int8 *v500; // r10
  int v501; // r11d
  int v502; // r9d
  char v503; // r8
  unsigned int v504; // r14d
  int v505; // edx
  int v506; // ecx
  int v507; // edi
  unsigned int v508; // r9d
  unsigned int v509; // ebx
  int v510; // edx
  _BYTE *v511; // rax
  unsigned int v512; // r13d
  char v513; // cl
  SIZE_T v514; // rsi
  _BYTE *v515; // r14
  int v516; // edi
  unsigned __int8 *v517; // rdx
  int v518; // r13d
  int v519; // r15d
  unsigned int v520; // esi
  char *v521; // rax
  int v522; // r11d
  int v523; // r10d
  int v524; // r9d
  int v525; // r8d
  int v526; // r9d
  int v527; // r8d
  int v528; // r9d
  unsigned int v529; // r8d
  int v530; // r9d
  int v531; // r8d
  int v532; // r9d
  int v533; // r8d
  int v534; // r9d
  int v535; // r8d
  unsigned int v536; // r9d
  unsigned int v537; // r8d
  int v538; // r9d
  int v539; // r8d
  int v540; // r9d
  int v541; // r8d
  int v542; // r9d
  int v543; // r8d
  int v544; // r9d
  int v545; // r8d
  unsigned int v546; // r9d
  int v547; // r8d
  int v548; // ecx
  unsigned int v549; // r8d
  unsigned int v550; // r9d
  unsigned int v551; // edx
  unsigned int v552; // r8d
  int v553; // r9d
  int v554; // ecx
  HANDLE v555; // rax
  LPVOID v556; // rbx
  size_t v557; // rax
  signed int v558; // esi
  size_t v559; // rsi
  size_t v560; // rbx
  HANDLE v561; // rax
  void *v562; // rax
  void *v563; // rbx
  size_t v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  unsigned int *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  _OWORD *v576; // rbx
  int v577; // edx
  int v578; // ecx
  int v579; // esi
  HANDLE v580; // rax
  _OWORD *v581; // rax
  HANDLE v582; // rax
  LPVOID v583; // rax
  size_t v584; // rdx
  unsigned int v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  void *v588; // rbx
  void *v589; // rcx
  void *v590; // rax
  LPVOID v591; // rcx
  LPVOID v592; // rcx
  HANDLE v593; // rax
  int v594; // eax
  void *v595; // r9
  unsigned int v596; // ecx
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  _QWORD *v610; // rbx
  void *v611; // rdi
  HANDLE v612; // rax
  void *v613; // rdi
  HANDLE v614; // rax
  void *v615; // rdi
  HANDLE v616; // rax
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  _DWORD *v620; // rbx
  unsigned int v621; // r9d
  __int64 v622; // r10
  int *v623; // rax
  int v624; // eax
  int v625; // r9d
  void *v626; // r9
  void *v627; // r10
  void *v628; // rsi
  unsigned int *v629; // rcx
  int v630; // r10d
  unsigned int v631; // ebx
  int v632; // r10d
  void *v633; // r9
  unsigned int *v634; // rcx
  unsigned int v635; // r10d
  unsigned int v636; // ebx
  int v637; // r10d
  void *v638; // r9
  int v639; // ecx
  int v640; // r10d
  void *v641; // r9
  unsigned int v642; // ebx
  HANDLE v643; // rax
  LPVOID v644; // rax
  void *v645; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v648; // eax
  unsigned int v649; // r9d
  SIZE_T v650; // rbx
  signed int v651; // esi
  int v652; // r9d
  int v653; // r9d
  int v654; // r9d
  SIZE_T v655; // r11
  int v656; // r11d
  int v657; // r9d
  int v658; // r9d
  unsigned int v659; // r10d
  int v660; // r9d
  int v661; // r10d
  int v662; // r11d
  HANDLE v663; // rax
  void *v664; // rax
  _QWORD *v665; // rbx
  HANDLE v666; // rax
  void *v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  _QWORD *v672; // rbx
  unsigned int *v673; // r9
  void *v674; // rbx
  _QWORD *v675; // rax
  HANDLE v676; // rax
  void *v677; // rcx
  unsigned __int64 v678; // rcx
  unsigned int v679; // esi
  HANDLE v680; // rax
  void *v681; // rcx
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  SIZE_T v686; // rsi
  char v687; // bl
  void *v688; // rdx
  int *v689; // r9
  SIZE_T v690; // rax
  unsigned __int8 *v691; // r11
  int v692; // r10d
  unsigned int v693; // ecx
  unsigned int v694; // ebx
  void *v695; // rax
  void *v696; // r8
  int v697; // esi
  _BYTE *v698; // r14
  unsigned int v699; // esi
  unsigned int v700; // r9d
  unsigned int v701; // edi
  int v702; // ecx
  unsigned int v703; // ebx
  char v704; // al
  int v705; // r14d
  _BYTE *v706; // r15
  char *v707; // r13
  unsigned int v708; // r12d
  int v709; // r9d
  unsigned __int8 *v710; // rcx
  unsigned int v711; // r11d
  int v712; // esi
  int v713; // r10d
  int v714; // eax
  int v715; // r10d
  int v716; // r8d
  int v717; // esi
  unsigned int v718; // r8d
  int v719; // esi
  int v720; // r8d
  unsigned int v721; // esi
  int v722; // r8d
  int v723; // esi
  int v724; // r8d
  unsigned int v725; // esi
  int v726; // r8d
  int v727; // esi
  unsigned int v728; // ebx
  int v729; // esi
  int v730; // ebx
  int v731; // esi
  int v732; // ebx
  int v733; // r8d
  int v734; // ebx
  int v735; // r8d
  int v736; // ebx
  unsigned int v737; // r8d
  int v738; // ebx
  int v739; // esi
  int v740; // eax
  unsigned __int64 v741; // rax
  void *v742; // r10
  int v743; // eax
  int v744; // esi
  void *v745; // r9
  void *v746; // r10
  void *v747; // r9
  void *v748; // r10
  int v749; // eax
  void *v750; // r9
  void *v751; // r10
  LPVOID v752; // r9
  SIZE_T v753; // r10
  int *v754; // r9
  SIZE_T v755; // r10
  int v756; // r11d
  int v757; // edx
  unsigned __int64 v758; // r9
  HANDLE v759; // rax
  size_t v760; // rdi
  void *v761; // rcx
  int v762; // eax
  void *v763; // rbx
  HWND v764; // rax
  HWND v765; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v767; // [rsp+40h] [rbp-C0h]
  unsigned int v768; // [rsp+40h] [rbp-C0h]
  unsigned int v769; // [rsp+40h] [rbp-C0h]
  SIZE_T dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v771; // [rsp+4Ch] [rbp-B4h] BYREF
  size_t j; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v773; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v774; // [rsp+60h] [rbp-A0h]
  LPVOID v775; // [rsp+68h] [rbp-98h]
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v777; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v778; // [rsp+80h] [rbp-80h]
  _DWORD *v779; // [rsp+88h] [rbp-78h] BYREF
  int v780; // [rsp+90h] [rbp-70h]
  LPVOID v781; // [rsp+98h] [rbp-68h] BYREF
  LPVOID lpMem[2]; // [rsp+A0h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  void *v784; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD *v785; // [rsp+C0h] [rbp-40h]
  SIZE_T Size; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v787; // [rsp+D0h] [rbp-30h] BYREF
  void *v788; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v789; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v790; // [rsp+E8h] [rbp-18h] BYREF
  int v791; // [rsp+F0h] [rbp-10h]
  size_t v792[2]; // [rsp+F8h] [rbp-8h] BYREF
  size_t v793; // [rsp+108h] [rbp+8h]
  LPVOID v794; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T v795; // [rsp+118h] [rbp+18h] BYREF
  unsigned int *v796; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v797; // [rsp+128h] [rbp+28h]
  int v798; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v799; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v800; // [rsp+134h] [rbp+34h] BYREF
  LPVOID v801[2]; // [rsp+138h] [rbp+38h]
  LPCWSTR lpString; // [rsp+148h] [rbp+48h] BYREF
  LPVOID v803; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v804; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v805; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned __int16 *v806; // [rsp+160h] [rbp+60h] BYREF
  int v807; // [rsp+168h] [rbp+68h]
  int v808; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v809; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v810; // [rsp+174h] [rbp+74h]
  int v811; // [rsp+178h] [rbp+78h]
  unsigned int v812; // [rsp+17Ch] [rbp+7Ch] BYREF
  LPVOID v813[2]; // [rsp+180h] [rbp+80h]
  int *v814; // [rsp+190h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+198h] [rbp+98h] BYREF
  void *v816; // [rsp+1A0h] [rbp+A0h]
  HWND v817; // [rsp+1A8h] [rbp+A8h]
  HMODULE hModule; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v819; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v820; // [rsp+1C8h] [rbp+C8h]
  __int128 v821; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v822; // [rsp+1E8h] [rbp+E8h]
  DWORD v823; // [rsp+210h] [rbp+110h] BYREF
  HKEY phkResult; // [rsp+218h] [rbp+118h] BYREF
  void *v825; // [rsp+220h] [rbp+120h] BYREF
  LPVOID v826; // [rsp+228h] [rbp+128h] BYREF
  LPVOID v827; // [rsp+230h] [rbp+130h]
  int pvData; // [rsp+238h] [rbp+138h] BYREF
  int v829; // [rsp+23Ch] [rbp+13Ch]
  __int16 v830; // [rsp+240h] [rbp+140h] BYREF
  WCHAR Buffer[31]; // [rsp+242h] [rbp+142h] BYREF
  WCHAR v832[200]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR v833[64]; // [rsp+410h] [rbp+310h] BYREF
  WCHAR String[512]; // [rsp+490h] [rbp+390h] BYREF

  v817 = a1;
  phkResult = 0LL;
  v823 = 0;
  v3 = a1;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(a1);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  v4 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)a2 + 8) = v4;
  if ( v4 )
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v4, v3);
  StringCchCopyW((char *)v832, 200LL, *((char **)a2 + 1));
  v5 = v832[0];
  for ( i = v832; ; v5 = *i )
  {
    if ( !v5 )
    {
      if ( GetWindowTextW(v3, String, 512) )
      {
        StringCchPrintfW(v833, 64LL, String, v832);
        SetWindowTextW(v3, v833);
      }
      goto LABEL_12;
    }
    if ( v5 == 35 )
      break;
    ++i;
  }
  *i = 0;
  SetWindowTextW(v3, v832);
  if ( i[1] )
  {
    SetDlgItemTextW(v3, 13568, i + 1);
    goto LABEL_14;
  }
LABEL_12:
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(v3, 13568, v7);
    GlobalFree(v8);
  }
LABEL_14:
  v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v9 && *v9 )
  {
    SetDlgItemTextW(v3, 13581, v9);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v11 = GetDlgItem(v3, 12297);
    ShowWindow(v11, 0);
  }
  v12 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(v3, 13578, v12);
    GlobalFree(v13);
  }
  GetDlgItemTextW(v3, 13587, String, 512);
  v14 = (const WCHAR *)BrandingFormatString(String);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(v3, 13587, v14);
    GlobalFree(v15);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v823 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_960:
      RegCloseKey(phkResult);
      goto LABEL_961;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"DisplayVersion", (unsigned __int16 **)&lpString, &v823);
      v806 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v16 = v806;
      if ( v806 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v806, &v823);
        v16 = v806;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v823);
      v830 = 0;
      if ( GetSystemMetrics(22) )
      {
        v830 = 32;
        LoadStringW(g_hinst, 0x3Du, Buffer, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(v832, 200LL, String, lpString, v16, pcbData, &v830);
      SetDlgItemTextW(v3, 13579, v832);
      LocalFree(v16);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v823) )
      SetDlgItemTextW(v3, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v823);
    v806 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v3, 13576, lpString);
    v829 = 0;
    v814 = 0LL;
    v18 = 0;
    v798 = 0;
    v19 = 0;
    v808 = 0;
    v803 = 0LL;
    v811 = 0;
    v20 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v803, v20);
    v816 = v803;
    if ( !v803 )
    {
      v21 = -2147024882;
      goto LABEL_937;
    }
    v771 = 0;
    v22 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v801 = 0LL;
    ProcessHeap = GetProcessHeap();
    v24 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v789 = -1;
    v25 = v24;
    v785 = v24;
    v797 = 56;
    v21 = -1073741801;
    if ( !v24 )
    {
      v25 = 0LL;
LABEL_86:
      v767 = v21;
      goto LABEL_87;
    }
    *v24 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v24[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v24[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v24[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v24[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v24[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v24[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v24[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v24[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v24[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v26 = GetProcessHeap();
    v788 = HeapAlloc(v26, 8u, 8uLL);
    v22 = v788;
    if ( !v788 )
    {
      v767 = -1073741801;
      v22 = 0LL;
      v788 = 0LL;
      LODWORD(dwBytes) = 0;
      goto LABEL_87;
    }
    *(_QWORD *)v788 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    dwBytes = 8LL;
    v787 = __rdtsc();
    LODWORD(Src) = 0;
    v27 = RtlUIntAdd(4u, 4, (int *)&Src);
    v767 = v27;
    v21 = v27;
    if ( v27 < 0 )
      goto LABEL_87;
    v28 = RtlUIntAdd(0, (int)Src, (int *)&dwBytes + 1);
    v21 = v28 | 0x10000000;
    v767 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_87;
    LODWORD(Src) = 0;
    v767 = RtlUIntAdd(v29, 160, (int *)&Src);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    v30 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
    v21 = v30 | 0x10000000;
    v767 = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_87;
    LODWORD(Src) = 0;
    v767 = RtlUIntAdd(v32, v31, (int *)&Src);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    v33 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
    v21 = v33 | 0x10000000;
    v767 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_87;
    LODWORD(Src) = 0;
    v767 = RtlUIntAdd(v34, v34 + 4, (int *)&Src);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    v35 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
    v21 = v35 | 0x10000000;
    v767 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_87;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v36, &pcchLength) < 0 )
    {
LABEL_139:
      v21 = -1073741762;
      goto LABEL_86;
    }
    LODWORD(Src) = 0;
    v767 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&Src);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    v37 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
    v21 = v37 | 0x10000000;
    v767 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_87;
    LODWORD(Src) = 0;
    v767 = RtlUIntAdd(v38, v38, (int *)&Src);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    v39 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
    v21 = v39 | 0x10000000;
    v767 = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_87;
    LODWORD(Src) = 0;
    v767 = RtlUIntAdd(v40, v40, (int *)&Src);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    v41 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
    v21 = v41 | 0x10000000;
    v767 = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_87;
    HIDWORD(lpMem[0]) = HIDWORD(dwBytes);
    v42 = HIDWORD(dwBytes);
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v46 = -1073741801;
      goto LABEL_63;
    }
    lpMem[1] = v44;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v779) = 0;
    v778 = 0LL;
    pcchLength = (size_t)lpMem[1];
    v767 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v779);
    v21 = v767;
    if ( v767 < 0 )
      goto LABEL_87;
    if ( v47 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      goto LABEL_560;
    v49 = v779;
    *v47 = v48;
    *v49 = 0;
    v45 = ++LODWORD(lpMem[0]);
    LODWORD(v779) = 0;
    v778 = 0LL;
    if ( !v25 )
      goto LABEL_85;
    if ( lpMem[1] )
    {
      v52 = (int *)lpMem[1];
      v53 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v53 < v45 )
      {
        v54 = *v52;
        LODWORD(Src) = 0;
        v767 = RtlUIntAdd(4u, v54, (int *)&Src);
        v21 = v767;
        if ( v767 < 0 )
          goto LABEL_87;
        v767 = RtlULongLongAdd(v55, (unsigned int)Src, (__int64 *)&pcchLength);
        v21 = v767;
        if ( v767 < 0 )
          goto LABEL_87;
        v52 = (int *)pcchLength;
        v53 = v56 + 1;
      }
      v767 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v779);
      v21 = v767;
      if ( v767 >= 0 )
      {
        if ( v57 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_560;
        *v57 = 160;
        memcpy_0(v779, v25, 0xA0uLL);
        v51 = (unsigned int)lpMem[0];
        goto LABEL_73;
      }
    }
    else
    {
      LODWORD(Src) = 0;
      v767 = RtlUIntAdd(v48, 160, (int *)&Src);
      v21 = v767;
      if ( v767 < 0 )
        goto LABEL_87;
      v50 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)Src, (int *)lpMem + 1);
      v51 = (unsigned int)lpMem[0];
      v21 = v50;
      v767 = v50;
      if ( v50 >= 0 )
      {
LABEL_73:
        LODWORD(lpMem[0]) = ++v51;
        goto LABEL_83;
      }
    }
    if ( v21 < 0 )
      goto LABEL_87;
LABEL_83:
    v58 = dwBytes;
    LODWORD(v779) = 0;
    v778 = 0LL;
    if ( v22 )
    {
      if ( !(_DWORD)dwBytes )
        goto LABEL_85;
    }
    else if ( (_DWORD)dwBytes )
    {
LABEL_85:
      v21 = -1073741811;
      goto LABEL_86;
    }
    if ( lpMem[1] )
    {
      v86 = (int *)lpMem[1];
      v87 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v87 < v51 )
      {
        v88 = *v86;
        LODWORD(dwBytes) = 0;
        v767 = RtlUIntAdd(4u, v88, (int *)&dwBytes);
        v21 = v767;
        if ( v767 < 0 )
          goto LABEL_87;
        v767 = RtlULongLongAdd(v89, (unsigned int)dwBytes, (__int64 *)&pcchLength);
        v21 = v767;
        if ( v767 < 0 )
          goto LABEL_87;
        v86 = (int *)pcchLength;
        ++v87;
      }
      v767 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v779);
      v21 = v767;
      if ( v767 >= 0 )
      {
        if ( (char *)v90 + v91 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          goto LABEL_560;
        *v90 = v91;
        if ( v22 )
          memcpy_0(v779, v22, v91);
        v85 = (unsigned int)lpMem[0];
        goto LABEL_113;
      }
    }
    else
    {
      LODWORD(dwBytes) = 0;
      v767 = RtlUIntAdd(4u, v58, (int *)&dwBytes);
      v21 = v767;
      if ( v767 < 0 )
        goto LABEL_87;
      v84 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
      v85 = (unsigned int)lpMem[0];
      v21 = v84;
      v767 = v84;
      if ( v84 >= 0 )
      {
LABEL_113:
        LODWORD(lpMem[0]) = ++v85;
LABEL_125:
        LODWORD(v779) = 0;
        v778 = 0LL;
        if ( !lpMem[1] )
        {
          LODWORD(dwBytes) = 0;
          v767 = RtlUIntAdd(4u, 8, (int *)&dwBytes);
          v21 = v767;
          if ( v767 < 0 )
            goto LABEL_87;
          v92 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
          v94 = (int)lpMem[0];
          v21 = v92;
          v767 = v92;
          if ( v92 >= 0 )
            goto LABEL_128;
LABEL_137:
          if ( v21 < 0 )
            goto LABEL_87;
LABEL_138:
          j = 0LL;
          if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v93, &j) < 0 )
            goto LABEL_139;
          v103 = 0;
          v767 = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
          v21 = v767;
          if ( v767 >= 0 )
          {
            LODWORD(v779) = 0;
            v778 = 0LL;
            if ( 2 * (_DWORD)j )
            {
              if ( lpMem[1] )
              {
                v106 = (int *)lpMem[1];
                pcchLength = (size_t)lpMem[1];
                while ( v103 < v104 )
                {
                  v107 = *v106;
                  LODWORD(dwBytes) = 0;
                  v767 = RtlUIntAdd(4u, v107, (int *)&dwBytes);
                  v21 = v767;
                  if ( v767 < 0 )
                    goto LABEL_157;
                  v21 = RtlULongLongAdd(v108, (unsigned int)dwBytes, (__int64 *)&pcchLength);
                  v767 = v21;
                  if ( v21 < 0 )
                    goto LABEL_157;
                  v106 = (int *)pcchLength;
                  ++v103;
                }
                v767 = RtlULongLongAdd((unsigned __int64)v106, 4LL, (__int64 *)&v779);
                v21 = v767;
                if ( v767 >= 0 )
                {
                  if ( (char *)v109 + v110 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                  {
                    v111 = v779;
                    *v109 = v110;
                    memcpy_0(v111, L"Security-SPP-AllowBrandingOverride", (unsigned int)v110);
                    v104 = ++LODWORD(lpMem[0]);
                  }
                  else
                  {
                    v21 = -1073741789;
                    v767 = -1073741789;
                  }
                }
              }
              else
              {
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(4u, 2 * (int)j, (int *)&dwBytes);
                v21 = v767;
                if ( v767 >= 0 )
                {
                  v105 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
                  v104 = (unsigned int)lpMem[0];
                  v21 = v105;
                  v767 = v105;
                  if ( v105 >= 0 )
                  {
                    v104 = LODWORD(lpMem[0]) + 1;
                    v767 = 0;
                    ++LODWORD(lpMem[0]);
                    v21 = 0;
                  }
                }
              }
            }
            else
            {
              v21 = -1073741811;
              v767 = -1073741811;
            }
          }
LABEL_157:
          if ( v21 < 0 )
            goto LABEL_87;
          LODWORD(v779) = 0;
          v778 = 0LL;
          if ( lpMem[1] )
          {
            v115 = (int *)lpMem[1];
            v116 = 0;
            pcchLength = (size_t)lpMem[1];
            while ( v116 < v104 )
            {
              v117 = *v115;
              LODWORD(dwBytes) = 0;
              v767 = RtlUIntAdd(4u, v117, (int *)&dwBytes);
              v21 = v767;
              if ( v767 < 0 )
                goto LABEL_87;
              v767 = RtlULongLongAdd(v118, (unsigned int)dwBytes, (__int64 *)&pcchLength);
              v21 = v767;
              if ( v767 < 0 )
                goto LABEL_87;
              v115 = (int *)pcchLength;
              v116 = v119 + 1;
            }
            v767 = RtlULongLongAdd((unsigned __int64)v115, 4LL, (__int64 *)&v779);
            v21 = v767;
            if ( v767 >= 0 )
            {
              if ( v120 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                goto LABEL_182;
              v121 = v779;
              *v120 = v113;
              *v121 = 0;
              v114 = (unsigned int)lpMem[0];
              goto LABEL_161;
            }
          }
          else
          {
            LODWORD(dwBytes) = 0;
            v767 = RtlUIntAdd(4u, 4, (int *)&dwBytes);
            v21 = v767;
            if ( v767 < 0 )
              goto LABEL_87;
            v112 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
            v114 = (unsigned int)lpMem[0];
            v21 = v112;
            v767 = v112;
            if ( v112 >= 0 )
            {
LABEL_161:
              LODWORD(lpMem[0]) = ++v114;
LABEL_171:
              LODWORD(v779) = 0;
              v778 = 0LL;
              if ( !lpMem[1] )
              {
                v122 = 0LL;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v113, v113, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlUIntAdd(HIDWORD(lpMem[0]), dwBytes, (int *)lpMem + 1);
                v21 = v767;
                if ( v767 >= 0 )
                {
                  ++LODWORD(lpMem[0]);
                  goto LABEL_186;
                }
LABEL_185:
                if ( v21 < 0 )
                  goto LABEL_87;
LABEL_186:
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v123, v123, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                HIDWORD(dwBytes) = dwBytes;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v131, 8, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlUIntAdd(v132, dwBytes, (int *)&dwBytes + 1);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_198;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v133, v133, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_198;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v134, v134, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_198;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v135, v135, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_198;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(v136, v136, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlUIntAdd(HIDWORD(dwBytes), dwBytes, (int *)&dwBytes + 1);
                v21 = v767;
                if ( v767 < 0 )
                {
LABEL_198:
                  if ( v21 < 0 )
                    goto LABEL_87;
                }
                else
                {
                  v771 = HIDWORD(dwBytes);
                }
                v773 = 0LL;
                v775 = 0LL;
                v137 = 0LL;
                v780 = 0;
                v794 = 0LL;
                LODWORD(Src) = 0;
                v777 = 0LL;
                v781 = 0LL;
                v826 = 0LL;
                Size = __rdtsc();
                v799 = 8;
                v140 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v799);
                if ( v140 < 0 )
                {
LABEL_210:
                  v21 = v140 | 0x10000000;
                  v767 = v21;
                  if ( v21 < 0 )
                    goto LABEL_318;
                  v827 = v139;
                  if ( !v137 )
                  {
                    v21 = -805306355;
                    goto LABEL_86;
                  }
                  v151 = v138;
                  v795 = v138;
                  if ( !v138 || (Size = v138 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                  {
                    v21 = -805306367;
                    v767 = -805306367;
                    goto LABEL_319;
                  }
                  v152 = 0;
                  v153 = 0LL;
                  v774 = 0;
                  if ( v151 )
                  {
                    do
                      v152 ^= v137[v153++];
                    while ( v153 < v151 );
                    v774 = v152;
                  }
                  v154 = v795;
                  v155 = 0;
                  v768 = 0;
                  v156 = -1;
                  HIDWORD(dwBytes) = 0;
                  v157 = v137;
                  v825 = (void *)0xC81ECB17B1B54A58LL;
                  j = pcchLength;
                  v158 = pcchLength;
                  v159 = v795 & 7;
                  if ( (v795 & 7) != 0 )
                  {
                    HIDWORD(dwBytes) = 0;
                    v160 = 56;
                    v161 = 0;
                    v162 = v771;
                    do
                    {
                      v163 = *v157++;
                      if ( v161 >= 4 )
                      {
                        v164 = HIDWORD(dwBytes);
                        v155 |= v163 << v160;
                      }
                      else
                      {
                        v164 = (v163 << (v160 - 32)) | HIDWORD(dwBytes);
                        HIDWORD(dwBytes) = v164;
                      }
                      ++v161;
                      v160 -= 8;
                    }
                    while ( (int)v161 < v159 );
                    v154 = v795;
                    v769 = v155;
                    v165 = v155;
                    v155 = v164 ^ 0xB17A307A;
                    v166 = v164 ^ 0xB17A307A;
                    v167 = v769 ^ 0x42F6B18D;
                    v168 = v769 ^ 0x42F6B18D;
                    LODWORD(dwBytes) = 0;
                    v152 = v774;
                    do
                    {
                      HIDWORD(dwBytes) = v164;
                      v771 = v162;
                      v793 = j + 1;
                      if ( (int)dwBytes >= 4 )
                      {
                        v168 = (v168 << 8) | HIBYTE(v168);
                        v169 = v168;
                      }
                      else
                      {
                        v166 = (v166 << 8) | HIBYTE(v166);
                        v169 = v166;
                      }
                      *(_BYTE *)j = v169;
                      LODWORD(dwBytes) = dwBytes + 1;
                      v164 = HIDWORD(dwBytes);
                      j = v793;
                      v162 = v771;
                    }
                    while ( (int)dwBytes < v159 );
                    v158 = v793;
                    v122 = (int *)v826;
                    v768 = v165;
                    j = v793;
                    v773 = v137;
                    v785 = v25;
                    v788 = v22;
                    if ( (unsigned int)v159 <= 4 )
                    {
                      v156 = 0;
                      if ( (unsigned int)v159 >= 4 )
                        goto LABEL_234;
                      v155 = v155 >> (8 * (4 - v159)) << (8 * (4 - v159));
                    }
                    else
                    {
                      v156 = v167 >> (8 * (8 - v159)) << (8 * (8 - v159));
                    }
                    v158 = j;
                  }
LABEL_234:
                  v778 = (unsigned __int8 *)(v154 >> 3);
                  if ( v154 >> 3 )
                  {
                    v170 = v157 + 2;
                    v171 = HIDWORD(dwBytes);
                    v172 = v768;
                    v173 = WORD2(v825);
                    LODWORD(v793) = WORD1(v825);
                    LODWORD(dwBytes) = HIWORD(v825);
                    LODWORD(v790) = HIDWORD(v825) ^ 0xB1B54A58;
                    v174 = (char *)v778;
                    v175 = HIDWORD(v825) ^ 0xB1B54A58;
                    j = v158 + 7;
                    do
                    {
                      v176 = v170[1] | ((*v170 | ((*(v170 - 1) | (*(v170 - 2) << 8)) << 8)) << 8);
                      v177 = v170[5] | ((v170[4] | ((v170[3] | (v170[2] << 8)) << 8)) << 8);
                      v778 = v170 + 8;
                      v178 = v177 ^ v156;
                      v179 = v176 ^ HIDWORD(v825) ^ (v178 - 19032) ^ v155;
                      v180 = (__ROR4__(v179, 7) + WORD1(v825) * __ROR4__(v179 ^ HIDWORD(v825), 15)) ^ v178;
                      v181 = (v173 * __ROR4__(v180 - 1313519016, 9) - __ROR4__(v180, 10)) ^ v179;
                      v182 = (__ROR4__(v181, 27) + HIWORD(v825) * __ROR4__(v173 ^ v181, 28)) ^ v180;
                      v183 = (HIDWORD(v825) - (v182 ^ 0xB1B54A58)) ^ v181;
                      v184 = (WORD1(v825) * (v183 - 19032) - (v183 >> 6)) ^ v182;
                      v185 = (19032 * (v173 ^ __ROR4__(v184, 15))) ^ v183;
                      v186 = (v173 * (HIWORD(v825) + __ROR4__(~v185, 3))) ^ v184;
                      v187 = (v186 - HIDWORD(v825) - 19032) ^ v185;
                      v188 = (v793 * (dwBytes ^ v187)) ^ __ROR4__(v187, 10) ^ v186;
                      v189 = __ROR4__(v188, 3) ^ (v173 * __ROR4__(v188 ^ 0x4A58, 26)) ^ v187;
                      v190 = (19032 * (__ROR4__(v189, 15) - HIWORD(v825))) ^ v188;
                      v191 = (v190 >> 15) ^ (19032 * ((8 * (v190 - v173)) | ((v190 - v173) >> 29))) ^ (v190 >> 1) ^ (19032 * (HIWORD(v825) ^ v190)) ^ v189;
                      v192 = (WORD1(v825) * (v191 - v173) - (v191 >> 13)) ^ v190;
                      v193 = __ROR4__(v192, 11) ^ (v173 * __ROR4__(-1313519016 - v192, 9)) ^ v191;
                      v194 = (v193 - HIWORD(v825) + 1313519016) ^ v192;
                      v195 = (19032 * (v194 ^ WORD1(v825)) - __ROR4__(v194, 7)) ^ v193;
                      v196 = (WORD1(v825) * __ROR4__(v195 ^ HIWORD(v825), 28) - __ROR4__(v195, 16)) ^ v194;
                      v197 = (__ROR4__(v196, 4) + v173 * __ROR4__(-1313519016 - v196, 10)) ^ v195;
                      v198 = __ROR4__(v197, 9) ^ (HIWORD(v825) * __ROR4__(v197 + 1313519016, 4)) ^ v196;
                      v199 = (19032 * __ROR4__(v198 ^ HIDWORD(v825), 24) - __ROR4__(v198, 30)) ^ v197;
                      v200 = (WORD1(v825) * __ROR4__(HIDWORD(v825) - v199, 11) - __ROR4__(v199, 12)) ^ v198;
                      v201 = (v200 >> 8) ^ (v173 * (v200 ^ WORD1(v825))) ^ v199;
                      v202 = v201 ^ v175 ^ v200;
                      v155 = v171 ^ v201;
                      v203 = (_BYTE *)j;
                      j += 8LL;
                      v204 = v172 ^ v202;
                      LODWORD(v790) = v172 ^ v202;
                      v172 = v177;
                      *(v203 - 4) = v155;
                      *v203 = v204;
                      *(v203 - 5) = BYTE1(v155);
                      v205 = (v204 >> 8) | (v204 << 24);
                      *(v203 - 1) = v205;
                      v170 = v778;
                      *(v203 - 6) = (unsigned __int16)(v155 >> 8) >> 8;
                      *(v203 - 2) = BYTE1(v205);
                      *(v203 - 7) = __ROR4__(
                                      (((v155 >> 8) | (v155 << 24)) >> 8) | (((v155 >> 8) | (v155 << 24)) << 24),
                                      8);
                      v156 = v790;
                      *(v203 - 3) = __ROR4__((v205 >> 8) | (v205 << 24), 8);
                      v171 = v176;
                      --v174;
                    }
                    while ( v174 );
                    v152 = v774;
                    v22 = v788;
                    v25 = v785;
                    v122 = (int *)v826;
                    v137 = (unsigned __int8 *)v773;
                    v154 = v795;
                  }
                  *(_QWORD *)(pcchLength + v154) = v152;
                  v206 = GetProcessHeap();
                  v207 = HeapAlloc(v206, 8u, 0x30uLL);
                  v795 = (SIZE_T)v207;
                  v208 = 0LL;
                  if ( v207 )
                    v208 = (size_t)v207;
                  j = v208;
                  v778 = 0LL;
                  v209 = v207 == 0LL ? 0xC0000017 : 0;
                  if ( v207 )
                  {
                    v210 = j;
                    *(_DWORD *)j = Size;
                    v211 = GetProcessHeap();
                    v212 = HeapAlloc(v211, 8u, (unsigned int)Size);
                    if ( v212
                      && (*(_QWORD *)(v210 + 8) = v212,
                          memcpy_0(v212, (const void *)pcchLength, (unsigned int)Size),
                          LODWORD(dwBytes) = v771,
                          *(_DWORD *)(v210 + 16) = 160,
                          v213 = GetProcessHeap(),
                          (v214 = HeapAlloc(v213, 8u, 0xA0uLL)) != 0LL) )
                    {
                      *(_QWORD *)(v210 + 24) = v214;
                      v230 = *(_OWORD **)(v210 + 24);
                      v771 = dwBytes;
                      *v230 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                      v230[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                      v230[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                      v230[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                      v230[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                      v230[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                      v230[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                      v230[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                      v230[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                      v230[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                      *(_DWORD *)(v210 + 32) = 8;
                      v231 = GetProcessHeap();
                      v232 = HeapAlloc(v231, 8u, 8uLL);
                      if ( v232 )
                      {
                        *(_QWORD *)(v210 + 40) = v232;
                        v233 = j;
                        v209 = 0;
                        **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v220 = (int *)v233;
                        goto LABEL_254;
                      }
                      v209 = -1073741801;
                      v771 = dwBytes;
                    }
                    else
                    {
                      v209 = -1073741801;
                    }
                  }
                  v215 = j;
                  if ( j )
                  {
                    v778 = *(unsigned __int8 **)(j + 8);
                    if ( v778 )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, v778);
                      v215 = j;
                      *(_QWORD *)(j + 8) = 0LL;
                    }
                    v778 = *(unsigned __int8 **)(v215 + 24);
                    if ( v778 )
                    {
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v778);
                      v215 = j;
                      *(_QWORD *)(j + 24) = 0LL;
                    }
                    v778 = *(unsigned __int8 **)(v215 + 40);
                    if ( v778 )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, v778);
                      *(_QWORD *)(j + 40) = 0LL;
                    }
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, (LPVOID)j);
                  }
                  if ( v209 < 0 )
                    goto LABEL_255;
                  v220 = (int *)v827;
LABEL_254:
                  v122 = v220;
                  v827 = 0LL;
LABEL_255:
                  v773 = v137;
                  v785 = v25;
                  v788 = v22;
                  v826 = v122;
                  v221 = GetProcessHeap();
                  HeapFree(v221, 0, (LPVOID)pcchLength);
                  v222 = v827;
                  if ( v827 )
                  {
                    v778 = (unsigned __int8 *)*((_QWORD *)v827 + 1);
                    if ( v778 )
                    {
                      v223 = GetProcessHeap();
                      HeapFree(v223, 0, v778);
                      v222 = v827;
                      *((_QWORD *)v827 + 1) = 0LL;
                    }
                    v778 = (unsigned __int8 *)v222[3];
                    if ( v778 )
                    {
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, v778);
                      v222 = v827;
                      *((_QWORD *)v827 + 3) = 0LL;
                    }
                    v778 = (unsigned __int8 *)v222[5];
                    if ( v778 )
                    {
                      v225 = GetProcessHeap();
                      HeapFree(v225, 0, v778);
                      *((_QWORD *)v827 + 5) = 0LL;
                    }
                    v226 = GetProcessHeap();
                    HeapFree(v226, 0, v827);
                    v826 = v122;
                    v788 = v22;
                    v785 = v25;
                    v773 = v137;
                  }
                  v21 = v209 | 0x10000000;
                  pcchLength = (size_t)v137;
                  v767 = v21;
                  if ( v21 < 0 )
                    goto LABEL_318;
                  v227 = *v122;
                  v807 = 0;
                  HIDWORD(dwBytes) = 4;
                  v229 = RtlUIntAdd(4u, v227, (int *)&dwBytes + 1);
                  if ( v229 >= 0 )
                  {
                    v229 = RtlUIntAdd(HIDWORD(dwBytes), v228, (int *)&dwBytes + 1);
                    if ( v229 >= 0 )
                    {
                      v229 = RtlUIntAdd(HIDWORD(dwBytes), v122[4], (int *)&dwBytes + 1);
                      if ( v229 >= 0 )
                      {
                        v229 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                        if ( v229 >= 0 )
                        {
                          v229 = RtlUIntAdd(HIDWORD(dwBytes), v122[8], (int *)&dwBytes + 1);
                          if ( v229 >= 0 )
                          {
                            v807 = HIDWORD(dwBytes);
                            v234 = HIDWORD(dwBytes);
                            v235 = GetProcessHeap();
                            v236 = HeapAlloc(v235, 8u, v234);
                            v237 = v236;
                            if ( !v236 )
                            {
                              v21 = -805306345;
LABEL_360:
                              v767 = v21;
LABEL_361:
                              v137 = (unsigned __int8 *)v773;
                              goto LABEL_318;
                            }
                            *v236 = *v122;
                            v825 = v236;
                            v229 = RtlULongLongAdd((unsigned __int64)v236, 4LL, (__int64 *)&v825);
                            v239 = v238;
                            if ( v229 < 0 )
                              goto LABEL_282;
                            memcpy_0(v825, *((const void **)v122 + 1), (unsigned int)*v122);
                            v229 = RtlULongLongAdd((unsigned __int64)v825, (unsigned int)*v122, (__int64 *)&v825);
                            v239 = v237;
                            if ( v229 < 0 )
                              goto LABEL_282;
                            v240 = v825;
                            *(_DWORD *)v825 = v122[4];
                            v229 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&v825);
                            v239 = v237;
                            if ( v229 < 0 )
                              goto LABEL_282;
                            memcpy_0(v825, *((const void **)v122 + 3), (unsigned int)v122[4]);
                            v229 = RtlULongLongAdd((unsigned __int64)v825, (unsigned int)v122[4], (__int64 *)&v825);
                            v239 = v237;
                            if ( v229 < 0
                              || (v241 = v825,
                                  *(_DWORD *)v825 = v122[8],
                                  v229 = RtlULongLongAdd((unsigned __int64)v241, 4LL, (__int64 *)&v825),
                                  v239 = v237,
                                  v229 < 0)
                              || (memcpy_0(v825, *((const void **)v122 + 5), (unsigned int)v122[8]),
                                  v229 = RtlULongLongAdd(
                                           (unsigned __int64)v825,
                                           (unsigned int)v122[8],
                                           (__int64 *)&v825),
                                  v239 = v237,
                                  v229 < 0) )
                            {
LABEL_282:
                              if ( v239 )
                              {
                                v242 = GetProcessHeap();
                                HeapFree(v242, 0, v237);
                              }
                              v137 = (unsigned __int8 *)v773;
                            }
                            else
                            {
                              v775 = v237;
                              v137 = (unsigned __int8 *)v773;
                              v780 = v807;
                            }
                          }
                        }
                      }
                    }
                  }
                  v21 = v229 | 0x10000000;
                  v767 = v21;
                  if ( v21 < 0 )
                    goto LABEL_318;
                  v804 = 8;
                  v243 = RtlUIntAdd(8u, v771, (int *)&v804);
                  v21 = v243 | 0x10000000;
                  v767 = v243 | 0x10000000;
                  if ( v243 < 0 )
                    goto LABEL_318;
                  v246 = (v804 + 7) & 0xFFFFFFF8;
                  if ( v246 < v804 )
                  {
                    v21 = -1073741675;
LABEL_317:
                    v767 = v21;
                    goto LABEL_318;
                  }
                  v812 = (v804 + 7) & 0xFFFFFFF8;
                  v775 = v244;
                  v137 = v245;
                  v767 = RtlUIntAdd(v246, 8, (int *)&v812);
                  v21 = v767;
                  if ( v767 < 0 )
                    goto LABEL_318;
                  v775 = v247;
                  if ( !lpMem[1] || (v775 = v247, LODWORD(lpMem[0]) <= 1) )
                  {
LABEL_293:
                    v21 = -1073741811;
                    goto LABEL_317;
                  }
                  v248 = lpMem[1];
                  v249 = 0;
                  j = (size_t)lpMem[1];
                  v826 = v122;
                  v788 = v22;
                  v785 = v25;
                  v773 = v137;
                  while ( !v249 )
                  {
                    LODWORD(v793) = *v248;
                    v767 = RtlULongLongAdd((unsigned __int64)v248, 4LL, (__int64 *)&j);
                    v21 = v767;
                    if ( v767 < 0 )
                      goto LABEL_318;
                    v767 = RtlULongLongAdd(j, (unsigned int)v793, (__int64 *)&j);
                    v21 = v767;
                    if ( v767 < 0 )
                      goto LABEL_318;
                    v248 = (_DWORD *)j;
                    v249 = v250 + 1;
                  }
                  LODWORD(v790) = *v248;
                  v767 = RtlULongLongAdd((unsigned __int64)v248, 4LL, (__int64 *)&j);
                  v21 = v767;
                  if ( v767 < 0 )
                    goto LABEL_318;
                  v775 = v251;
                  if ( !lpMem[1] )
                    goto LABEL_293;
                  v775 = v251;
                  if ( LODWORD(lpMem[0]) <= 2 )
                    goto LABEL_293;
                  v252 = lpMem[1];
                  v253 = 0;
                  j = (size_t)lpMem[1];
                  while ( v253 < 2 )
                  {
                    LODWORD(v793) = *v252;
                    v767 = RtlULongLongAdd((unsigned __int64)v252, 4LL, (__int64 *)&j);
                    v21 = v767;
                    if ( v767 < 0 )
                      goto LABEL_318;
                    v767 = RtlULongLongAdd(j, (unsigned int)v793, (__int64 *)&j);
                    v21 = v767;
                    if ( v767 < 0 )
                      goto LABEL_318;
                    v252 = (_DWORD *)j;
                    v253 = v254 + 1;
                  }
                  v767 = RtlULongLongAdd((unsigned __int64)v252, 4LL, (__int64 *)&j);
                  v21 = v767;
                  if ( v767 < 0 )
                  {
LABEL_318:
                    if ( !v137 )
                    {
LABEL_320:
                      if ( v122 )
                      {
                        v261 = (void *)*((_QWORD *)v122 + 1);
                        if ( v261 )
                        {
                          v262 = GetProcessHeap();
                          HeapFree(v262, 0, v261);
                          *((_QWORD *)v122 + 1) = 0LL;
                        }
                        v263 = (void *)*((_QWORD *)v122 + 3);
                        if ( v263 )
                        {
                          v264 = GetProcessHeap();
                          HeapFree(v264, 0, v263);
                          *((_QWORD *)v122 + 3) = 0LL;
                        }
                        v265 = (void *)*((_QWORD *)v122 + 5);
                        if ( v265 )
                        {
                          v266 = GetProcessHeap();
                          HeapFree(v266, 0, v265);
                          *((_QWORD *)v122 + 5) = 0LL;
                        }
                        v267 = GetProcessHeap();
                        HeapFree(v267, 0, v122);
                      }
                      v268 = v775;
                      if ( v775 )
                      {
                        v269 = GetProcessHeap();
                        HeapFree(v269, 0, v268);
                      }
                      v270 = v794;
                      if ( v794 )
                      {
                        v271 = GetProcessHeap();
                        HeapFree(v271, 0, v270);
                      }
                      v272 = v777;
                      if ( v777 )
                      {
                        v273 = (void *)*((_QWORD *)v777 + 1);
                        if ( v273 )
                        {
                          v274 = GetProcessHeap();
                          HeapFree(v274, 0, v273);
                          v272[1] = 0LL;
                        }
                        v275 = (void *)v272[3];
                        if ( v275 )
                        {
                          v276 = GetProcessHeap();
                          HeapFree(v276, 0, v275);
                          v272[3] = 0LL;
                        }
                        v277 = (void *)v272[5];
                        if ( v277 )
                        {
                          v278 = GetProcessHeap();
                          HeapFree(v278, 0, v277);
                          v272[5] = 0LL;
                        }
                        v279 = GetProcessHeap();
                        HeapFree(v279, 0, v272);
                      }
                      v280 = v781;
                      if ( v781 )
                      {
                        v281 = GetProcessHeap();
                        HeapFree(v281, 0, v280);
                      }
                      if ( v21 >= 0 )
                      {
                        if ( !LODWORD(v801[0]) )
                        {
LABEL_344:
                          v21 = -1073425151;
                          goto LABEL_86;
                        }
                        if ( !v801[1] )
                          goto LABEL_85;
                        pcchLength = (size_t)v801[1];
                        v767 = RtlULongLongAdd((unsigned __int64)v801[1], 4LL, (__int64 *)&pcchLength);
                        v21 = v767;
                        if ( v767 >= 0 )
                        {
                          v406 = (int *)pcchLength;
                          if ( !v404 )
                            v406 = 0LL;
                          if ( v404 != (_DWORD)v405 )
                            goto LABEL_560;
                          v21 = *v406;
                          v767 = v21;
                          if ( v21 == -805306333 )
                          {
                            LODWORD(dwBytes) = -2147024774;
                          }
                          else
                          {
                            LODWORD(dwBytes) = v21;
                            if ( v21 != -2147024774 )
                            {
                              LODWORD(dwBytes) = v21;
                              if ( v21 < 0 )
                                goto LABEL_87;
                            }
                          }
                          if ( LODWORD(v801[0]) != 6 )
                            goto LABEL_344;
                          if ( !v801[1] )
                            goto LABEL_85;
                          v407 = v801[1];
                          v408 = 0;
                          j = (size_t)v801[1];
                          v409 = v405;
                          while ( !v408 )
                          {
                            v767 = RtlULongLongAdd((unsigned __int64)v407, v409, (__int64 *)&j);
                            v21 = v767;
                            if ( v767 < 0 )
                              goto LABEL_87;
                            v767 = RtlULongLongAdd(j, v410, (__int64 *)&j);
                            v21 = v767;
                            if ( v767 < 0 )
                              goto LABEL_87;
                            v407 = (LPVOID)j;
                            v408 = v411 + 1;
                          }
                          v767 = RtlULongLongAdd((unsigned __int64)v407, v409, (__int64 *)&j);
                          v21 = v767;
                          if ( v767 >= 0 )
                          {
                            v414 = (LPVOID *)j;
                            if ( !v412 )
                              v414 = 0LL;
                            if ( v412 != 8 )
                              goto LABEL_560;
                            v778 = (unsigned __int8 *)*v414;
                            if ( !v801[1] )
                              goto LABEL_85;
                            v415 = v801[1];
                            v416 = 0;
                            j = (size_t)v801[1];
                            while ( v416 < 2 )
                            {
                              v767 = RtlULongLongAdd((unsigned __int64)v415, v413, (__int64 *)&j);
                              v21 = v767;
                              if ( v767 < 0 )
                                goto LABEL_87;
                              v767 = RtlULongLongAdd(j, v417, (__int64 *)&j);
                              v21 = v767;
                              if ( v767 < 0 )
                                goto LABEL_87;
                              v415 = (LPVOID)j;
                              v416 = v418 + 1;
                            }
                            v767 = RtlULongLongAdd((unsigned __int64)v415, v413, (__int64 *)&j);
                            v21 = v767;
                            if ( v767 >= 0 )
                            {
                              v421 = (_DWORD *)j;
                              if ( !v419 )
                                v421 = 0LL;
                              if ( v419 != (_DWORD)v420 )
                                goto LABEL_560;
                              LODWORD(v793) = *v421;
                              if ( !v801[1] )
                                goto LABEL_85;
                              v422 = v801[1];
                              j = (size_t)v801[1];
                              v423 = v420;
                              while ( 1 )
                              {
                                v424 = RtlULongLongAdd((unsigned __int64)v422, v423, (__int64 *)&j);
                                v767 = v424;
                                v21 = v424;
                                if ( v426 >= 3 )
                                  break;
                                if ( v424 < 0 )
                                  goto LABEL_87;
                                v767 = RtlULongLongAdd(j, v425, (__int64 *)&j);
                                v21 = v767;
                                if ( v767 < 0 )
                                  goto LABEL_87;
                                v422 = (LPVOID)j;
                              }
                              if ( v424 >= 0 )
                              {
                                if ( !v801[1] )
                                  goto LABEL_85;
                                v427 = (unsigned int *)v801[1];
                                v428 = 0;
                                j = (size_t)v801[1];
                                while ( v428 < (unsigned int)v423 )
                                {
                                  v429 = *v427;
                                  v767 = RtlULongLongAdd((unsigned __int64)v427, v423, (__int64 *)&j);
                                  v21 = v767;
                                  if ( v767 < 0 )
                                    goto LABEL_87;
                                  v767 = RtlULongLongAdd(j, v429, (__int64 *)&j);
                                  v21 = v767;
                                  if ( v767 < 0 )
                                    goto LABEL_87;
                                  v427 = (unsigned int *)j;
                                  v428 = v430 + 1;
                                }
                                v767 = RtlULongLongAdd((unsigned __int64)v427, v423, (__int64 *)&j);
                                v21 = v767;
                                if ( v767 >= 0 )
                                {
                                  v432 = (_DWORD *)j;
                                  if ( !v431 )
                                    v432 = 0LL;
                                  if ( v431 != (_DWORD)v423 )
                                    goto LABEL_560;
                                  LODWORD(v790) = *v432;
                                  if ( !v801[1] )
                                    goto LABEL_85;
                                  v433 = (unsigned int *)v801[1];
                                  v434 = 0;
                                  j = (size_t)v801[1];
                                  while ( v434 < 5 )
                                  {
                                    v435 = *v433;
                                    v767 = RtlULongLongAdd((unsigned __int64)v433, v423, (__int64 *)&j);
                                    v21 = v767;
                                    if ( v767 < 0 )
                                      goto LABEL_87;
                                    v767 = RtlULongLongAdd(j, v435, (__int64 *)&j);
                                    v21 = v767;
                                    if ( v767 < 0 )
                                      goto LABEL_87;
                                    v433 = (unsigned int *)j;
                                    v434 = v436 + 1;
                                  }
                                  v46 = RtlULongLongAdd((unsigned __int64)v433, v423, (__int64 *)&j);
                                  v767 = v46;
                                  v21 = v46;
                                  if ( v46 < 0 )
                                  {
LABEL_64:
                                    v767 = v46;
                                    goto LABEL_87;
                                  }
                                  v440 = (int *)j;
                                  if ( !v437 )
                                    v440 = 0LL;
                                  if ( v437 != (_DWORD)v423 )
                                    goto LABEL_560;
                                  if ( (unsigned __int8 *)v787 != v778 )
                                    goto LABEL_344;
                                  v811 = *v440;
                                  v808 = v793;
                                  if ( (unsigned int)v790 > (unsigned int)v423
                                    || (unsigned int)v438 > (unsigned int)v423 )
                                  {
                                    v21 = -2147024774;
                                    goto LABEL_86;
                                  }
                                  memcpy_0(v816, v439, v438);
                                  v46 = dwBytes;
                                  if ( (_DWORD)dwBytes )
                                  {
LABEL_63:
                                    v21 = v46;
                                    goto LABEL_64;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_87:
                      lpMem[0] = 0LL;
                      v59 = lpMem[1];
                      if ( lpMem[1] )
                      {
                        v60 = GetProcessHeap();
                        HeapFree(v60, 0, v59);
                        lpMem[1] = 0LL;
                      }
                      v61 = v801[1];
                      v801[0] = 0LL;
                      if ( v801[1] )
                      {
                        v62 = GetProcessHeap();
                        HeapFree(v62, 0, v61);
                        v801[1] = 0LL;
                      }
                      if ( v25 )
                      {
                        v63 = GetProcessHeap();
                        HeapFree(v63, 0, v25);
                      }
                      if ( v22 )
                      {
                        v64 = GetProcessHeap();
                        HeapFree(v64, 0, v22);
                      }
                      if ( v21 < 0 )
                      {
                        v19 = 0;
                        v18 = 0;
                        goto LABEL_936;
                      }
                      if ( !v811 )
                      {
LABEL_576:
                        v19 = v808;
                        v18 = v829;
                        v814 = (int *)v816;
                        v803 = 0LL;
LABEL_936:
                        v3 = v817;
LABEL_937:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
                        if ( v21 >= 0 )
                        {
                          if ( v19 != 4 )
                          {
LABEL_945:
                            v798 = -1073418210;
                            goto LABEL_949;
                          }
                          v18 = *v814;
                        }
                        else
                        {
                          switch ( v21 )
                          {
                            case -805306316:
                              v798 = -1073418222;
                              break;
                            case -805306139:
                            case -1073425151:
                              v798 = -1073418201;
                              break;
                            case -805306306:
                              v798 = -1073418200;
                              break;
                            default:
                              v798 = v21;
                              if ( v21 == -2147024774 )
                                goto LABEL_945;
                              break;
                          }
                        }
LABEL_949:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v814);
                        if ( v798 < 0 || v18 != 1 )
                          goto LABEL_957;
                        if ( LoadStringW(g_hinst, 0xCA00u, String, 512) )
                          SetDlgItemTextW(v3, 13586, String);
                        if ( LoadStringW(g_hinst, 0xCA02u, v832, 200) )
                        {
                          v762 = RegGetStringAndRealloc(
                                   phkResult,
                                   L"EditionSubManufacturer",
                                   (unsigned __int16 **)&lpString,
                                   &v823);
                          v763 = (void *)lpString;
                          if ( !v762 && (int)StringCchPrintfW(String, 512LL, v832, lpString) >= 0 )
                          {
                            SetDlgItemTextW(v3, 51715, String);
LABEL_959:
                            LocalFree(v763);
                            goto LABEL_960;
                          }
                        }
                        else
                        {
LABEL_957:
                          v763 = v806;
                        }
                        v764 = GetDlgItem(v3, 51715);
                        ShowWindow(v764, 0);
                        goto LABEL_959;
                      }
                      *(_OWORD *)v792 = 0LL;
                      v65 = 0LL;
                      *(_OWORD *)v813 = 0LL;
                      v66 = GetProcessHeap();
                      v67 = HeapAlloc(v66, 8u, 0xA0uLL);
                      if ( !v67 )
                      {
                        v67 = 0LL;
                        goto LABEL_568;
                      }
                      *v67 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                      v67[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                      v67[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                      v67[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                      v67[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                      v67[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                      v67[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                      v67[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                      v67[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                      v67[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                      v68 = GetProcessHeap();
                      v69 = HeapAlloc(v68, 8u, 8uLL);
                      v65 = v69;
                      if ( !v69 )
                      {
                        v65 = 0LL;
                        goto LABEL_568;
                      }
                      *v69 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                      dwBytes = 8LL;
                      v778 = (unsigned __int8 *)__rdtsc();
                      LODWORD(Src) = 0;
                      if ( (int)RtlUIntAdd(4u, 4, (int *)&Src) < 0 )
                        goto LABEL_568;
                      if ( (int)RtlUIntAdd(0, (int)Src, (int *)&dwBytes + 1) < 0 )
                        goto LABEL_568;
                      LODWORD(Src) = 0;
                      if ( (int)RtlUIntAdd(v70, 160, (int *)&Src) < 0 )
                        goto LABEL_568;
                      v71 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
                      if ( (v73 | v71) < 0 )
                        goto LABEL_568;
                      LODWORD(Src) = 0;
                      if ( (int)RtlUIntAdd(v72, 8, (int *)&Src) < 0 )
                        goto LABEL_568;
                      v74 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
                      if ( (v76 | v74) < 0 )
                        goto LABEL_568;
                      LODWORD(Src) = 0;
                      if ( (int)RtlUIntAdd(v75, 8, (int *)&Src) < 0 )
                        goto LABEL_568;
                      v77 = RtlUIntAdd(HIDWORD(dwBytes), (int)Src, (int *)&dwBytes + 1);
                      if ( (v78 | v77) < 0 )
                        goto LABEL_568;
                      HIDWORD(v792[0]) = HIDWORD(dwBytes);
                      v79 = HIDWORD(dwBytes);
                      v80 = GetProcessHeap();
                      v81 = HeapAlloc(v80, 8u, v79);
                      if ( !v81 )
                        goto LABEL_568;
                      v792[1] = (size_t)v81;
                      v82 = (unsigned __int64)v81;
                      LODWORD(v796) = 0;
                      Size = (SIZE_T)v81;
                      v83 = dwBytes;
                      v795 = 0LL;
                      LODWORD(v792[0]) = 0;
                      v785 = v65;
                      v788 = v67;
                      v447 = RtlULongLongAdd(v82, 4LL, (__int64 *)&v796);
                      if ( v447 < 0 || (unsigned __int64)(v448 + 2) > v792[1] + HIDWORD(v792[0]) )
                        goto LABEL_568;
                      v450 = v796;
                      *v448 = v449;
                      *v450 = v449;
                      v451 = ++LODWORD(v792[0]);
                      LODWORD(v784) = 0;
                      pcchLength = 0LL;
                      if ( v792[1] )
                      {
                        v454 = (int *)v792[1];
                        v455 = 0;
                        v787 = v792[1];
                        while ( v455 < v451 )
                        {
                          v456 = *v454;
                          LODWORD(dwBytes) = 0;
                          if ( (int)RtlUIntAdd(4u, v456, (int *)&dwBytes) < 0
                            || (int)RtlULongLongAdd(v457, (unsigned int)dwBytes, (__int64 *)&v787) < 0 )
                          {
                            goto LABEL_568;
                          }
                          v454 = (int *)v787;
                          v455 = v458 + 1;
                        }
                        if ( (int)RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&v784) < 0
                          || (unsigned __int64)(v459 + 41) > v792[1] + HIDWORD(v792[0]) )
                        {
                          goto LABEL_568;
                        }
                        *v459 = 160;
                        v452 = 0LL;
                        memcpy_0(v784, v67, 0xA0uLL);
                        v453 = 4;
                      }
                      else
                      {
                        LODWORD(dwBytes) = 0;
                        v452 = 0LL;
                        if ( (int)RtlUIntAdd(v449, 160, (int *)&dwBytes) < 0
                          || (int)RtlUIntAdd(HIDWORD(v792[0]), dwBytes, (int *)v792 + 1) < 0 )
                        {
                          goto LABEL_568;
                        }
                      }
                      v460 = LODWORD(v792[0]) + 1;
                      LODWORD(v784) = 0;
                      ++LODWORD(v792[0]);
                      pcchLength = 0LL;
                      if ( v65 )
                      {
                        if ( !v83 )
                          goto LABEL_568;
                      }
                      else if ( v83 )
                      {
                        goto LABEL_568;
                      }
                      if ( v792[1] )
                      {
                        v462 = (int *)v792[1];
                        v463 = 0;
                        v787 = v792[1];
                        while ( v463 < v460 )
                        {
                          v464 = *v462;
                          LODWORD(dwBytes) = 0;
                          if ( (int)RtlUIntAdd(4u, v464, (int *)&dwBytes) < 0
                            || (int)RtlULongLongAdd(v465, (unsigned int)dwBytes, (__int64 *)&v787) < 0 )
                          {
                            goto LABEL_568;
                          }
                          v462 = (int *)v787;
                          v463 = v466 + 1;
                        }
                        if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, (__int64 *)&v784) < 0
                          || (unsigned __int64)v467 + v83 + 4 > v792[1] + HIDWORD(v792[0]) )
                        {
                          goto LABEL_568;
                        }
                        *v467 = v83;
                        if ( v65 )
                          memcpy_0(v784, v65, v83);
                        v461 = 4;
                      }
                      else
                      {
                        LODWORD(dwBytes) = 0;
                        if ( (int)RtlUIntAdd(v453, v83, (int *)&dwBytes) < 0
                          || (int)RtlUIntAdd(HIDWORD(v792[0]), dwBytes, (int *)v792 + 1) < 0 )
                        {
                          goto LABEL_568;
                        }
                      }
                      v468 = LODWORD(v792[0]) + 1;
                      LODWORD(v784) = 0;
                      ++LODWORD(v792[0]);
                      pcchLength = 0LL;
                      if ( v792[1] )
                      {
                        v470 = (int *)v792[1];
                        v471 = 0;
                        v787 = v792[1];
                        while ( v471 < v468 )
                        {
                          v472 = *v470;
                          LODWORD(dwBytes) = 0;
                          if ( (int)RtlUIntAdd(4u, v472, (int *)&dwBytes) < 0
                            || (int)RtlULongLongAdd(v473, (unsigned int)dwBytes, (__int64 *)&v787) < 0 )
                          {
                            goto LABEL_568;
                          }
                          v470 = (int *)v787;
                          v471 = v474 + 1;
                        }
                        if ( (int)RtlULongLongAdd((unsigned __int64)v470, 4LL, (__int64 *)&v784) < 0
                          || (unsigned __int64)(v475 + 3) > v792[1] + HIDWORD(v792[0]) )
                        {
                          goto LABEL_568;
                        }
                        v476 = v784;
                        v477 = v778;
                        *v475 = 8;
                        v469 = 4;
                        *v476 = v477;
                      }
                      else
                      {
                        LODWORD(dwBytes) = 0;
                        if ( (int)RtlUIntAdd(v461, 8, (int *)&dwBytes) < 0
                          || (int)RtlUIntAdd(HIDWORD(v792[0]), dwBytes, (int *)v792 + 1) < 0 )
                        {
                          goto LABEL_568;
                        }
                      }
                      ++LODWORD(v792[0]);
                      LODWORD(dwBytes) = 0;
                      if ( (int)RtlUIntAdd(v469, v469, (int *)&dwBytes) < 0
                        || (LODWORD(Src) = dwBytes, LODWORD(dwBytes) = 0, (int)RtlUIntAdd(v478, 8, (int *)&dwBytes) < 0)
                        || (int)RtlUIntAdd(v479, dwBytes, (int *)&Src) < 0 )
                      {
LABEL_568:
                        v441 = (void *)v792[1];
                        v792[0] = 0LL;
                        if ( v792[1] )
                        {
                          v442 = GetProcessHeap();
                          HeapFree(v442, 0, v441);
                          v441 = 0LL;
                          v792[1] = 0LL;
                        }
                        v813[0] = 0LL;
                        v443 = v813[1];
                        if ( v813[1] )
                        {
                          v444 = GetProcessHeap();
                          HeapFree(v444, 0, v443);
                          v813[1] = v441;
                        }
                        if ( v67 )
                        {
                          v445 = GetProcessHeap();
                          HeapFree(v445, 0, v67);
                        }
                        if ( v65 )
                        {
                          v446 = GetProcessHeap();
                          HeapFree(v446, 0, v65);
                        }
                        goto LABEL_576;
                      }
                      v775 = 0LL;
                      v771 = 0;
                      v803 = 0LL;
                      LODWORD(dwBytes) = 0;
                      v777 = 0LL;
                      v827 = 0LL;
                      v791 = (int)Src;
                      v773 = 0LL;
                      LODWORD(Src) = 0;
                      j = 0LL;
                      v778 = (unsigned __int8 *)__rdtsc();
                      v800 = 8;
                      v480 = RtlUIntAdd(8u, SHIDWORD(v792[0]), (int *)&v800);
                      if ( v480 < 0 )
                      {
LABEL_635:
                        v493 = v480 | 0x10000000;
                        if ( v493 < 0 )
                        {
LABEL_714:
                          v597 = v773;
                          goto LABEL_715;
                        }
                        v494 = (unsigned __int8 *)v773;
                        v826 = 0LL;
                        if ( v773 )
                        {
                          Size = v481;
                          if ( !v481
                            || (v795 = v481 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v795)) == 0) )
                          {
                            v597 = v773;
                            v493 = -805306367;
                            goto LABEL_716;
                          }
                          v495 = 0;
                          v496 = 0LL;
                          v774 = 0;
                          if ( (_DWORD)Src )
                          {
                            do
                              v495 ^= v494[v496++];
                            while ( v496 < (unsigned int)Src );
                            v774 = v495;
                          }
                          v497 = pcchLength;
                          v780 = 0;
                          v498 = 0;
                          HIDWORD(dwBytes) = 0;
                          v825 = (void *)0xC81ECB17B1B54A58LL;
                          v499 = -1;
                          v794 = (LPVOID)pcchLength;
                          v500 = v494;
                          v501 = (unsigned __int8)Src & 7;
                          if ( ((unsigned __int8)Src & 7) != 0 )
                          {
                            HIDWORD(dwBytes) = 0;
                            v502 = 0;
                            v503 = 56;
                            v504 = 0;
                            do
                            {
                              v505 = *v500++;
                              if ( v504 >= 4 )
                              {
                                v506 = HIDWORD(dwBytes);
                                v502 |= v505 << v503;
                              }
                              else
                              {
                                v506 = (v505 << (v503 - 32)) | HIDWORD(dwBytes);
                                HIDWORD(dwBytes) = v506;
                              }
                              ++v504;
                              v503 -= 8;
                            }
                            while ( (int)v504 < v501 );
                            v21 = v767;
                            v780 = v502;
                            v498 = v506 ^ 0xB17A307A;
                            v507 = v502;
                            v508 = v502 ^ 0x42F6B18D;
                            v509 = v506 ^ 0xB17A307A;
                            v510 = 0;
                            LODWORD(v790) = 0;
                            v511 = v794;
                            v512 = v508;
                            do
                            {
                              HIDWORD(dwBytes) = v506;
                              v787 = (SIZE_T)(v511 + 1);
                              if ( v510 >= 4 )
                              {
                                v512 = (v512 << 8) | HIBYTE(v512);
                                v513 = v512;
                              }
                              else
                              {
                                v509 = (v509 << 8) | HIBYTE(v509);
                                v513 = v509;
                              }
                              *v511 = v513;
                              v511 = (_BYTE *)v787;
                              v510 = v790 + 1;
                              v506 = HIDWORD(dwBytes);
                              LODWORD(v790) = v510;
                            }
                            while ( v510 < v501 );
                            v452 = (unsigned int *)j;
                            v497 = v787;
                            v780 = v507;
                            v794 = (LPVOID)v787;
                            v495 = v774;
                            v773 = v494;
                            v788 = v67;
                            v785 = v65;
                            if ( (unsigned int)v501 <= 4 )
                            {
                              v499 = 0;
                              if ( (unsigned int)v501 >= 4 )
                                goto LABEL_658;
                              v498 = v498 >> (8 * (4 - v501)) << (8 * (4 - v501));
                            }
                            else
                            {
                              v499 = v508 >> (8 * (8 - v501)) << (8 * (8 - v501));
                            }
                            v497 = (size_t)v794;
                          }
LABEL_658:
                          v514 = (unsigned int)Src;
                          v778 = (unsigned __int8 *)((unsigned __int64)(unsigned int)Src >> 3);
                          if ( v778 )
                          {
                            v515 = (_BYTE *)(v497 + 7);
                            v516 = HIDWORD(dwBytes);
                            v517 = v500 + 2;
                            v518 = v780;
                            v519 = WORD2(v825);
                            LODWORD(v790) = WORD1(v825);
                            LODWORD(v793) = HIDWORD(v825) ^ 0xB1B54A58;
                            v520 = HIDWORD(v825) ^ 0xB1B54A58;
                            v521 = (char *)v778;
                            do
                            {
                              v522 = v517[1] | ((*v517 | ((*(v517 - 1) | (*(v517 - 2) << 8)) << 8)) << 8);
                              v523 = v517[5] | ((v517[4] | ((v517[3] | (v517[2] << 8)) << 8)) << 8);
                              v778 = v517 + 8;
                              v524 = v523 ^ v499;
                              v525 = v522 ^ HIDWORD(v825) ^ (v524 - 19032) ^ v498;
                              v526 = (__ROR4__(v525, 7) + WORD1(v825) * __ROR4__(HIDWORD(v825) ^ v525, 15)) ^ v524;
                              v527 = (v519 * __ROR4__(v526 - 1313519016, 9) - __ROR4__(v526, 10)) ^ v525;
                              v528 = (__ROR4__(v527, 27) + HIWORD(v825) * __ROR4__(v527 ^ v519, 28)) ^ v526;
                              v529 = (HIDWORD(v825) - (v528 ^ 0xB1B54A58)) ^ v527;
                              v530 = (WORD1(v825) * (v529 - 19032) - (v529 >> 6)) ^ v528;
                              v531 = (19032 * (v519 ^ __ROR4__(v530, 15))) ^ v529;
                              v532 = (v519 * (HIWORD(v825) + __ROR4__(~v531, 3))) ^ v530;
                              v533 = (v532 - 19032 - HIDWORD(v825)) ^ v531;
                              v534 = (v790 * (v533 ^ HIWORD(v825))) ^ __ROR4__(v533, 10) ^ v532;
                              v535 = __ROR4__(v534, 3) ^ (v519 * __ROR4__(v534 ^ 0x4A58, 26)) ^ v533;
                              v536 = (19032 * (__ROR4__(v535, 15) - HIWORD(v825))) ^ v534;
                              v537 = (v536 >> 15) ^ (19032 * ((8 * (v536 - v519)) | ((v536 - v519) >> 29))) ^ (v536 >> 1) ^ (19032 * (v536 ^ HIWORD(v825))) ^ v535;
                              v538 = (WORD1(v825) * (v537 - v519) - (v537 >> 13)) ^ v536;
                              v539 = __ROR4__(v538, 11) ^ (v519 * __ROR4__(-1313519016 - v538, 9)) ^ v537;
                              v540 = (v539 - HIWORD(v825) + 1313519016) ^ v538;
                              v541 = (19032 * (v540 ^ WORD1(v825)) - __ROR4__(v540, 7)) ^ v539;
                              v542 = (WORD1(v825) * __ROR4__(v541 ^ HIWORD(v825), 28) - __ROR4__(v541, 16)) ^ v540;
                              v543 = (__ROR4__(v542, 4) + v519 * __ROR4__(-1313519016 - v542, 10)) ^ v541;
                              v544 = __ROR4__(v543, 9) ^ (HIWORD(v825) * __ROR4__(v543 + 1313519016, 4)) ^ v542;
                              v545 = (19032 * __ROR4__(v544 ^ HIDWORD(v825), 24) - __ROR4__(v544, 30)) ^ v543;
                              v546 = (WORD1(v825) * __ROR4__(HIDWORD(v825) - v545, 11) - __ROR4__(v545, 12)) ^ v544;
                              v547 = (v546 >> 8) ^ (v519 * (WORD1(v825) ^ v546)) ^ v545;
                              v548 = v547 ^ v520;
                              v549 = v516 ^ v547;
                              *(v515 - 4) = v549;
                              v550 = v518 ^ v548 ^ v546;
                              LODWORD(v793) = v549;
                              *v515 = v550;
                              LODWORD(Src) = v550;
                              v515 += 8;
                              v551 = (v549 >> 8) | (v549 << 24);
                              *(v515 - 13) = BYTE1(v549);
                              v552 = (v550 >> 8) | (v550 << 24);
                              *(v515 - 9) = BYTE1(v550);
                              v516 = v522;
                              v553 = (v551 >> 8) | (v551 << 24);
                              v517 = v778;
                              v518 = v523;
                              *(v515 - 14) = v553;
                              v554 = (v552 >> 8) | (v552 << 24);
                              v498 = v793;
                              *(v515 - 10) = v554;
                              *(v515 - 15) = __ROR4__(v553, 8);
                              v499 = (int)Src;
                              *(v515 - 11) = __ROR4__(v554, 8);
                              --v521;
                            }
                            while ( v521 );
                            v495 = v774;
                            v21 = v767;
                            v65 = v785;
                            v67 = v788;
                            v452 = (unsigned int *)j;
                            v514 = Size;
                          }
                          *(_QWORD *)(pcchLength + v514) = v495;
                          v555 = GetProcessHeap();
                          v556 = HeapAlloc(v555, 8u, 0x30uLL);
                          v557 = 0LL;
                          if ( v556 )
                            v557 = (size_t)v556;
                          j = v557;
                          v778 = 0LL;
                          v558 = v556 == 0LL ? 0xC0000017 : 0;
                          if ( v556 )
                          {
                            v559 = j;
                            v560 = (unsigned int)v795;
                            *(_DWORD *)j = v795;
                            v561 = GetProcessHeap();
                            v562 = HeapAlloc(v561, 8u, (unsigned int)v560);
                            if ( v562 )
                            {
                              *(_QWORD *)(v559 + 8) = v562;
                              memcpy_0(v562, (const void *)pcchLength, v560);
                              v563 = v773;
                              *(_DWORD *)(v559 + 16) = 160;
                              v580 = GetProcessHeap();
                              v581 = HeapAlloc(v580, 8u, 0xA0uLL);
                              if ( v581 )
                              {
                                *(_QWORD *)(v559 + 24) = v581;
                                *v581 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v581[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v581[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v581[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v581[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v581[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v581[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v581[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v581[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v581[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *(_DWORD *)(v559 + 32) = 8;
                                v582 = GetProcessHeap();
                                v583 = HeapAlloc(v582, 8u, 8uLL);
                                if ( v583 )
                                {
                                  *(_QWORD *)(v559 + 40) = v583;
                                  v584 = j;
                                  v558 = 0;
                                  **(_QWORD **)(j + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v569 = (unsigned int *)v584;
                                  goto LABEL_678;
                                }
                              }
                              v558 = -1073741801;
LABEL_668:
                              v564 = j;
                              if ( j )
                              {
                                v778 = *(unsigned __int8 **)(j + 8);
                                if ( v778 )
                                {
                                  v565 = GetProcessHeap();
                                  HeapFree(v565, 0, v778);
                                  v564 = j;
                                  *(_QWORD *)(j + 8) = 0LL;
                                }
                                v778 = *(unsigned __int8 **)(v564 + 24);
                                if ( v778 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v778);
                                  v564 = j;
                                  *(_QWORD *)(j + 24) = 0LL;
                                }
                                v778 = *(unsigned __int8 **)(v564 + 40);
                                if ( v778 )
                                {
                                  v567 = GetProcessHeap();
                                  HeapFree(v567, 0, v778);
                                  *(_QWORD *)(j + 40) = 0LL;
                                }
                                v568 = GetProcessHeap();
                                HeapFree(v568, 0, (LPVOID)j);
                              }
                              if ( v558 < 0 )
                              {
LABEL_679:
                                v773 = v563;
                                v788 = v67;
                                v785 = v65;
                                j = (size_t)v452;
                                v570 = GetProcessHeap();
                                HeapFree(v570, 0, (LPVOID)pcchLength);
                                v571 = v826;
                                if ( v826 )
                                {
                                  v778 = (unsigned __int8 *)*((_QWORD *)v826 + 1);
                                  if ( v778 )
                                  {
                                    v572 = GetProcessHeap();
                                    HeapFree(v572, 0, v778);
                                    v571 = v826;
                                    *((_QWORD *)v826 + 1) = 0LL;
                                  }
                                  v778 = (unsigned __int8 *)v571[3];
                                  if ( v778 )
                                  {
                                    v573 = GetProcessHeap();
                                    HeapFree(v573, 0, v778);
                                    v571 = v826;
                                    *((_QWORD *)v826 + 3) = 0LL;
                                  }
                                  v778 = (unsigned __int8 *)v571[5];
                                  if ( v778 )
                                  {
                                    v574 = GetProcessHeap();
                                    HeapFree(v574, 0, v778);
                                    *((_QWORD *)v826 + 5) = 0LL;
                                  }
                                  v575 = GetProcessHeap();
                                  HeapFree(v575, 0, v826);
                                  j = (size_t)v452;
                                  v785 = v65;
                                  v788 = v67;
                                  v773 = v563;
                                }
                                v493 = v558 | 0x10000000;
                                pcchLength = (size_t)v563;
                                v576 = v67;
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v577 = *v452;
                                v810 = 0;
                                HIDWORD(dwBytes) = 4;
                                v579 = RtlUIntAdd(4u, v577, (int *)&dwBytes + 1);
                                if ( v579 >= 0 )
                                {
                                  v579 = RtlUIntAdd(HIDWORD(dwBytes), v578, (int *)&dwBytes + 1);
                                  if ( v579 >= 0 )
                                  {
                                    v579 = RtlUIntAdd(HIDWORD(dwBytes), v452[4], (int *)&dwBytes + 1);
                                    if ( v579 >= 0 )
                                    {
                                      v579 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                                      if ( v579 >= 0 )
                                      {
                                        v579 = RtlUIntAdd(HIDWORD(dwBytes), v452[8], (int *)&dwBytes + 1);
                                        if ( v579 >= 0 )
                                        {
                                          v810 = HIDWORD(dwBytes);
                                          v585 = HIDWORD(dwBytes);
                                          v586 = GetProcessHeap();
                                          v587 = HeapAlloc(v586, 8u, v585);
                                          v588 = v587;
                                          if ( !v587 )
                                          {
                                            v493 = -805306345;
                                            goto LABEL_714;
                                          }
                                          *v587 = *v452;
                                          v781 = v587;
                                          v579 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&v781);
                                          v590 = v589;
                                          if ( v579 < 0 )
                                            goto LABEL_707;
                                          memcpy_0(v781, *((const void **)v452 + 1), *v452);
                                          v579 = RtlULongLongAdd((unsigned __int64)v781, *v452, (__int64 *)&v781);
                                          v590 = v588;
                                          if ( v579 < 0 )
                                            goto LABEL_707;
                                          v591 = v781;
                                          *(_DWORD *)v781 = v452[4];
                                          v579 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (__int64 *)&v781);
                                          v590 = v588;
                                          if ( v579 < 0 )
                                            goto LABEL_707;
                                          memcpy_0(v781, *((const void **)v452 + 3), v452[4]);
                                          v579 = RtlULongLongAdd((unsigned __int64)v781, v452[4], (__int64 *)&v781);
                                          v590 = v588;
                                          if ( v579 < 0
                                            || (v592 = v781,
                                                *(_DWORD *)v781 = v452[8],
                                                v579 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (__int64 *)&v781),
                                                v590 = v588,
                                                v579 < 0)
                                            || (memcpy_0(v781, *((const void **)v452 + 5), v452[8]),
                                                v579 = RtlULongLongAdd(
                                                         (unsigned __int64)v781,
                                                         v452[8],
                                                         (__int64 *)&v781),
                                                v590 = v588,
                                                v579 < 0) )
                                          {
LABEL_707:
                                            if ( v590 )
                                            {
                                              v593 = GetProcessHeap();
                                              HeapFree(v593, 0, v588);
                                            }
                                          }
                                          else
                                          {
                                            v771 = v810;
                                            v775 = v588;
                                          }
                                          v576 = v67;
                                        }
                                      }
                                    }
                                  }
                                }
                                v493 = v579 | 0x10000000;
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v805 = 8;
                                v594 = RtlUIntAdd(8u, v791, (int *)&v805);
                                v493 = v594 | 0x10000000;
                                if ( v594 < 0 )
                                  goto LABEL_714;
                                v596 = (v805 + 7) & 0xFFFFFFF8;
                                if ( v596 < v805 )
                                {
                                  v493 = -1073741675;
                                  goto LABEL_714;
                                }
                                v809 = (v805 + 7) & 0xFFFFFFF8;
                                v775 = v595;
                                v67 = v576;
                                v493 = RtlUIntAdd(v596, 8, (int *)&v809);
                                if ( v493 < 0 )
                                  goto LABEL_759;
                                v628 = v627;
                                v775 = v626;
                                if ( !v792[1] || (v775 = v626, LODWORD(v792[0]) <= 1) )
                                {
                                  v493 = -1073741811;
LABEL_759:
                                  v597 = v627;
                                  goto LABEL_715;
                                }
                                v629 = (unsigned int *)v792[1];
                                v630 = 0;
                                v826 = (LPVOID)v792[1];
                                j = (size_t)v452;
                                v785 = v65;
                                v788 = v576;
                                v773 = v628;
                                while ( !v630 )
                                {
                                  v631 = *v629;
                                  v493 = RtlULongLongAdd((unsigned __int64)v629, 4LL, (__int64 *)&v826);
                                  if ( v493 < 0 )
                                    goto LABEL_714;
                                  v493 = RtlULongLongAdd((unsigned __int64)v826, v631, (__int64 *)&v826);
                                  if ( v493 < 0 )
                                    goto LABEL_714;
                                  v629 = (unsigned int *)v826;
                                  v630 = v632 + 1;
                                }
                                v791 = *v629;
                                v493 = RtlULongLongAdd((unsigned __int64)v629, 4LL, (__int64 *)&v826);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v775 = v633;
                                if ( !v792[1] || (v775 = v633, LODWORD(v792[0]) <= 2) )
                                {
                                  v493 = -1073741811;
                                  goto LABEL_714;
                                }
                                v634 = (unsigned int *)v792[1];
                                v635 = 0;
                                v826 = (LPVOID)v792[1];
                                while ( v635 < 2 )
                                {
                                  v636 = *v634;
                                  v493 = RtlULongLongAdd((unsigned __int64)v634, 4LL, (__int64 *)&v826);
                                  if ( v493 < 0 )
                                    goto LABEL_714;
                                  v493 = RtlULongLongAdd((unsigned __int64)v826, v636, (__int64 *)&v826);
                                  if ( v493 < 0 )
                                    goto LABEL_714;
                                  v634 = (unsigned int *)v826;
                                  v635 = v637 + 1;
                                }
                                v493 = RtlULongLongAdd((unsigned __int64)v634, 4LL, (__int64 *)&v826);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v775 = v638;
                                HIDWORD(dwBytes) = 4;
                                v493 = RtlUIntAdd(4u, v809, (int *)&dwBytes + 1);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v493 = RtlUIntAdd(HIDWORD(dwBytes), v639, (int *)&dwBytes + 1);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v493 = RtlUIntAdd(HIDWORD(dwBytes), v791, (int *)&dwBytes + 1);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v493 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v493 = RtlUIntAdd(HIDWORD(dwBytes), v640, (int *)&dwBytes + 1);
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v775 = v641;
                                if ( HIDWORD(dwBytes) > 0x400000 )
                                {
                                  v493 = -2147418113;
                                  goto LABEL_714;
                                }
                                LODWORD(dwBytes) = HIDWORD(dwBytes);
                                v642 = HIDWORD(dwBytes);
                                v643 = GetProcessHeap();
                                v644 = HeapAlloc(v643, 8u, v642);
                                v645 = v803;
                                if ( v644 )
                                  v645 = v644;
                                v803 = v645;
                                v493 = v644 != 0LL ? 0x10000000 : -805306345;
                                if ( !v644 )
                                  goto LABEL_714;
                                hModule = 0LL;
                                v821 = 0LL;
                                v822 = 0LL;
                                if ( !v775 || !v645 )
                                {
                                  v493 = -2147024809;
                                  goto LABEL_714;
                                }
                                LODWORD(v822) = v771;
                                *(_QWORD *)((char *)&v822 + 4) = (unsigned int)dwBytes;
                                *(_QWORD *)&v821 = v775;
                                *((_QWORD *)&v821 + 1) = v645;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v648 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v821);
                                  v493 = v648 | 0x10000000;
                                  if ( v648 >= 0 )
                                  {
                                    v649 = DWORD1(v822);
                                    goto LABEL_803;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v493 = LastError;
                                  if ( LastError > 0 )
                                    v493 = (unsigned __int16)LastError | 0x80070000;
                                  if ( v493 >= 0 )
                                    v493 = -2147467259;
                                }
                                if ( v493 == -805306333 )
                                {
                                  v493 = -2147024774;
                                  goto LABEL_714;
                                }
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                v649 = dwBytes;
LABEL_803:
                                v781 = v803;
                                v794 = 0LL;
                                v771 = 0;
                                if ( v649 < 4 )
                                {
LABEL_804:
                                  v493 = -805306306;
                                  goto LABEL_714;
                                }
                                v650 = *(unsigned int *)v803;
                                v791 = *(_DWORD *)v803;
                                v651 = RtlULongLongAdd((unsigned __int64)v803, 4LL, (__int64 *)&v781);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                v651 = RtlUIntAdd(0, 4, (int *)&v771);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                if ( v652 - v771 < (unsigned int)v650 )
                                  goto LABEL_804;
                                pcchLength = (size_t)v781;
                                v787 = v650;
                                v651 = RtlULongLongAdd((unsigned __int64)v781, (unsigned int)v650, (__int64 *)&v781);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                v651 = RtlUIntAdd(v771, v650, (int *)&v771);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                if ( v653 - v771 < 4 )
                                  goto LABEL_804;
                                LODWORD(v793) = *(_DWORD *)v781;
                                v651 = RtlULongLongAdd((unsigned __int64)v781, 4LL, (__int64 *)&v781);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                v651 = RtlUIntAdd(v771, 4, (int *)&v771);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                if ( v654 - v771 < (unsigned int)v655 )
                                  goto LABEL_804;
                                v795 = (SIZE_T)v781;
                                Size = v655;
                                v651 = RtlULongLongAdd((unsigned __int64)v781, (unsigned int)v655, (__int64 *)&v781);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                v651 = RtlUIntAdd(v771, v656, (int *)&v771);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                if ( v657 - v771 < 4 )
                                  goto LABEL_804;
                                LODWORD(v790) = *(_DWORD *)v781;
                                v651 = RtlULongLongAdd((unsigned __int64)v781, 4LL, (__int64 *)&v781);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                v651 = RtlUIntAdd(v771, 4, (int *)&v771);
                                if ( v651 < 0 )
                                  goto LABEL_860;
                                if ( v658 - v771 < v659 )
                                  goto LABEL_804;
                                v651 = RtlUIntAdd(v771, v659, (int *)&v771);
                                if ( v651 < 0 )
                                {
LABEL_860:
                                  v673 = 0LL;
                                  goto LABEL_861;
                                }
                                if ( v660 != v771 || (unsigned int)(v650 + v661 + v662) + 12LL != v660 )
                                  goto LABEL_804;
                                v663 = GetProcessHeap();
                                v664 = HeapAlloc(v663, 8u, 0x30uLL);
                                v825 = v664;
                                v665 = 0LL;
                                if ( v664 )
                                  v665 = v664;
                                v826 = v665;
                                v778 = 0LL;
                                v651 = v664 == 0LL ? 0xC0000017 : 0;
                                if ( !v825 )
                                  goto LABEL_829;
                                if ( pcchLength )
                                {
                                  *(_DWORD *)v665 = v791;
                                  v666 = GetProcessHeap();
                                  v667 = HeapAlloc(v666, 8u, v787);
                                  if ( !v667 )
                                  {
                                    v651 = -1073741801;
LABEL_829:
                                    if ( v665 )
                                    {
                                      v778 = (unsigned __int8 *)v665[1];
                                      if ( v778 )
                                      {
                                        v668 = GetProcessHeap();
                                        HeapFree(v668, 0, v778);
                                        v665[1] = 0LL;
                                      }
                                      v778 = (unsigned __int8 *)v665[3];
                                      if ( v778 )
                                      {
                                        v669 = GetProcessHeap();
                                        HeapFree(v669, 0, v778);
                                        v665[3] = 0LL;
                                      }
                                      v778 = (unsigned __int8 *)v665[5];
                                      if ( v778 )
                                      {
                                        v670 = GetProcessHeap();
                                        HeapFree(v670, 0, v778);
                                        v665[5] = 0LL;
                                      }
                                      v671 = GetProcessHeap();
                                      HeapFree(v671, 0, v665);
                                    }
                                    v672 = v794;
                                    goto LABEL_838;
                                  }
                                  v665[1] = v667;
                                  v651 = 0;
                                  memcpy_0(v667, (const void *)pcchLength, v787);
                                  v674 = v773;
                                  j = (size_t)v452;
                                  v785 = v65;
                                  v788 = v67;
                                }
                                else
                                {
                                  *(_DWORD *)v665 = 0;
                                  v665[1] = 0LL;
                                  v674 = v773;
                                }
                                v675 = v826;
                                if ( v795 )
                                {
                                  *((_DWORD *)v826 + 4) = v793;
                                  v676 = GetProcessHeap();
                                  v677 = HeapAlloc(v676, 8u, Size);
                                  if ( !v677 )
                                  {
LABEL_848:
                                    v665 = v826;
                                    v651 = -1073741801;
                                    goto LABEL_829;
                                  }
                                  *((_QWORD *)v826 + 3) = v677;
                                  v651 = 0;
                                  memcpy_0(v677, (const void *)v795, Size);
                                  v675 = v826;
                                  j = (size_t)v452;
                                  v785 = v65;
                                  v788 = v67;
                                  v773 = v674;
                                }
                                else
                                {
                                  *((_DWORD *)v826 + 4) = 0;
                                  v675[3] = 0LL;
                                }
                                if ( v781 )
                                {
                                  v678 = (unsigned int)v790;
                                  *((_DWORD *)v675 + 8) = v790;
                                  v679 = v678;
                                  v778 = (unsigned __int8 *)v678;
                                  v680 = GetProcessHeap();
                                  v681 = HeapAlloc(v680, 8u, v679);
                                  if ( !v681 )
                                    goto LABEL_848;
                                  *((_QWORD *)v826 + 5) = v681;
                                  v651 = 0;
                                  memcpy_0(v681, v781, (size_t)v778);
                                  v675 = v826;
                                  j = (size_t)v452;
                                  v785 = v65;
                                  v788 = v67;
                                  v773 = v674;
                                }
                                else
                                {
                                  *((_DWORD *)v675 + 8) = 0;
                                  v675[5] = 0LL;
                                }
                                v672 = v675;
LABEL_838:
                                if ( v651 < 0 )
                                {
                                  v777 = 0LL;
                                  v673 = 0LL;
                                  if ( v672 )
                                  {
                                    v778 = (unsigned __int8 *)v672[1];
                                    if ( v778 )
                                    {
                                      v682 = GetProcessHeap();
                                      HeapFree(v682, 0, v778);
                                      v672[1] = 0LL;
                                    }
                                    v778 = (unsigned __int8 *)v672[3];
                                    if ( v778 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, v778);
                                      v672[3] = 0LL;
                                    }
                                    v778 = (unsigned __int8 *)v672[5];
                                    if ( v778 )
                                    {
                                      v684 = GetProcessHeap();
                                      HeapFree(v684, 0, v778);
                                      v672[5] = 0LL;
                                    }
                                    v685 = GetProcessHeap();
                                    HeapFree(v685, 0, v672);
                                    v673 = 0LL;
                                    v777 = 0LL;
                                  }
                                }
                                else
                                {
                                  v673 = (unsigned int *)v672;
                                  v777 = v672;
                                }
LABEL_861:
                                v493 = v651 | 0x10000000;
                                if ( v493 < 0 )
                                  goto LABEL_714;
                                if ( !v673 || (v686 = *((_QWORD *)v673 + 1), (Size = v686) == 0) || !*v673 )
                                {
                                  v493 = -805306355;
                                  goto LABEL_714;
                                }
                                v825 = (void *)(*v673 - 8LL);
                                v687 = (char)v825;
                                v689 = (int *)DirectUI::HAlloc((DirectUI *)v825);
                                pcchLength = (size_t)v689;
                                if ( !v689 )
                                {
LABEL_894:
                                  v493 = -805306367;
                                  v827 = 0LL;
                                  goto LABEL_714;
                                }
                                LOBYTE(v688) = 0;
                                v774 = 0;
                                v826 = (LPVOID)0x7F1137FAB69605ELL;
                                v690 = (SIZE_T)v689;
                                v691 = (unsigned __int8 *)v686;
                                v778 = (unsigned __int8 *)v689;
                                v692 = v687 & 7;
                                if ( (v687 & 7) != 0 )
                                {
                                  v789 = 0;
                                  v693 = 0;
                                  LODWORD(v790) = 0;
                                  v694 = 0;
                                  if ( !v692 )
                                  {
                                    v699 = 154101157;
                                    v780 = 0;
                                    v789 = 0;
LABEL_884:
                                    v699 = v699 >> (8 * (4 - v692)) << (8 * (4 - v692));
                                    goto LABEL_886;
                                  }
                                  v695 = v773;
                                  v696 = v777;
                                  do
                                  {
                                    v697 = *v691++;
                                    if ( v693 >= 4 )
                                      v789 |= v697 << v797;
                                    else
                                      v694 |= v697 << (v797 - 32);
                                    v797 -= 8;
                                    v693 = v790 + 1;
                                    LODWORD(v790) = v693;
                                  }
                                  while ( (int)v693 < v692 );
                                  v698 = v778;
                                  v780 = v694;
                                  v699 = v694 ^ 0x92F65A5;
                                  v700 = v789 ^ 0x699A899C;
                                  v701 = v694;
                                  v688 = (void *)(v694 ^ 0x92F65A5);
                                  v791 = v789 ^ 0x699A899C;
                                  v702 = 0;
                                  v703 = v789 ^ 0x699A899C;
                                  LODWORD(v790) = 0;
                                  do
                                  {
                                    v773 = v695;
                                    v787 = (SIZE_T)(v698 + 1);
                                    if ( v702 >= 4 )
                                    {
                                      v700 = (v700 << 8) | HIBYTE(v700);
                                      v704 = v700;
                                    }
                                    else
                                    {
                                      v688 = (void *)(((_DWORD)v688 << 8) | ((unsigned int)v688 >> 24));
                                      v704 = (char)v688;
                                    }
                                    *v698 = v704;
                                    v698 = (_BYTE *)v787;
                                    v702 = v790 + 1;
                                    v695 = v773;
                                    LODWORD(v790) = v702;
                                  }
                                  while ( v702 < v692 );
                                  LOBYTE(v688) = v774;
                                  v690 = v787;
                                  v21 = v767;
                                  v689 = (int *)pcchLength;
                                  v780 = v701;
                                  v777 = v696;
                                  j = (size_t)v452;
                                  v788 = v67;
                                  v785 = v65;
                                  if ( (unsigned int)v692 > 4 )
                                  {
                                    v694 = v703 >> (8 * (8 - v692)) << (8 * (8 - v692));
                                    goto LABEL_886;
                                  }
                                  v694 = 0;
                                  if ( (unsigned int)v692 < 4 )
                                    goto LABEL_884;
                                }
                                else
                                {
                                  v699 = 0;
                                  v780 = 0;
                                  v694 = 0;
                                }
LABEL_886:
                                v778 = (unsigned __int8 *)((unsigned __int64)v825 >> 3);
                                if ( (unsigned __int64)v825 >> 3 )
                                {
                                  v705 = HIDWORD(v826);
                                  v706 = (_BYTE *)(v690 + 7);
                                  LODWORD(v688) = v780;
                                  v707 = (char *)v778;
                                  v708 = HIDWORD(v826) ^ 0xAB69605E;
                                  v709 = WORD2(v826);
                                  HIDWORD(dwBytes) = 24670;
                                  v710 = v691 + 2;
                                  v791 = WORD2(v826);
                                  do
                                  {
                                    v711 = v710[1] | ((*v710 | ((*(v710 - 1) | (*(v710 - 2) << 8)) << 8)) << 8);
                                    v712 = v711 ^ v699;
                                    v713 = v710[4] | ((v710[3] | (v710[2] << 8)) << 8);
                                    v714 = v710[5];
                                    v778 = v710 + 8;
                                    v715 = v714 | (v713 << 8);
                                    v716 = v708 ^ v712 ^ v715 ^ v694;
                                    v717 = (__ROR4__(v716, 22) + v709 * __ROR4__(v716 + 1419157410, 27)) ^ v712;
                                    v718 = (WORD1(v826) * __ROR4__(v705 + v717, 9) - __ROR4__(v717, 30)) ^ v716;
                                    v719 = (HIDWORD(dwBytes) * (v718 - v709) - (v718 >> 13)) ^ v717;
                                    v720 = (HIWORD(v826) * __ROR4__(WORD1(v826) ^ v719, 26) - __ROR4__(v719, 30)) ^ v718;
                                    v721 = (v705 - (v720 ^ 0xAB69605E)) ^ v719;
                                    v722 = (WORD1(v826) * (v709 ^ v721)) ^ __ROR4__(v721, 6) ^ v720;
                                    v723 = (__ROR4__(v722, 30) + HIDWORD(dwBytes) * __ROR4__(v705 + v722, 15)) ^ v721;
                                    v724 = (HIWORD(v826) * __ROR4__(v723 + 1419157410, 14) - __ROR4__(v723, 24)) ^ v722;
                                    v725 = __ROR4__(v724, 10) ^ (v709 * __ROR4__(v724 ^ 0xAB69605E, 12)) ^ v723;
                                    v726 = (v725 >> 10) ^ (WORD1(v826) * (HIWORD(v826) ^ v725)) ^ v724;
                                    v727 = (HIWORD(v826) * (HIDWORD(dwBytes) + __ROR4__(~v726, 5))) ^ v725;
                                    v728 = v726 ^ (v727 - HIWORD(v826)) ^ 0xAB69605E;
                                    v729 = ((v728 >> 2) + v709 * __ROR4__(v728 ^ HIWORD(v826), 30)) ^ v727;
                                    v730 = (__ROR4__(v729, 25) + WORD1(v826) * __ROR4__(v729 - v705, 6)) ^ v728;
                                    v731 = (HIDWORD(dwBytes) * (v730 ^ v709) + __ROR4__(v730, 9)) ^ v729;
                                    v732 = (__ROR4__(v731, 25) + HIWORD(v826) * __ROR4__(v731 ^ WORD1(v826), 27)) ^ v730;
                                    v733 = v708 ^ v731 ^ v732;
                                    v734 = (v709 * (__ROR4__(v733, 3) - WORD1(v826))) ^ v732;
                                    v735 = (HIDWORD(dwBytes) * __ROR4__(v734 - v705, 1) - __ROR4__(v734, 6)) ^ v733;
                                    v736 = (__ROR4__(v735, 18) + HIWORD(v826) * __ROR4__(v735 - 1419157410, 29)) ^ v734;
                                    v737 = (v709 * __ROR4__(v736 - 1419157410, 17) - __ROR4__(v736, 14)) ^ v735;
                                    v738 = (v737 >> 3) ^ (WORD1(v826) * (HIDWORD(dwBytes) ^ v737)) ^ v736;
                                    v739 = v738 ^ v705;
                                    v740 = v738;
                                    v694 = v789 ^ v738;
                                    v789 = v715;
                                    v699 = (unsigned int)v688 ^ v737 ^ __ROR4__(v740, 30) ^ (HIDWORD(dwBytes)
                                                                                           * __ROR4__(v739, 28));
                                    *(v706 - 4) = v699;
                                    *v706 = v694;
                                    v706 += 8;
                                    v688 = (void *)v711;
                                    *(v706 - 13) = (unsigned __int64)v699 >> 8;
                                    *(v706 - 9) = BYTE1(v694);
                                    v710 = v778;
                                    *(v706 - 14) = (unsigned __int16)((unsigned __int64)v699 >> 8) >> 8;
                                    *(v706 - 10) = (unsigned __int16)(v694 >> 8) >> 8;
                                    *(v706 - 15) = __ROR4__(
                                                     ((((unsigned __int64)v699 >> 8) | (v699 << 24)) >> 8) | ((((unsigned __int64)v699 >> 8) | (v699 << 24)) << 24),
                                                     8);
                                    v709 = v791;
                                    *(v706 - 11) = __ROR4__(
                                                     (((v694 >> 8) | (v694 << 24)) >> 8) | (((v694 >> 8) | (v694 << 24)) << 24),
                                                     8);
                                    --v707;
                                  }
                                  while ( v707 );
                                  LOBYTE(v688) = v774;
                                  v21 = v767;
                                  v65 = v785;
                                  v67 = v788;
                                  v452 = (unsigned int *)j;
                                  v689 = (int *)pcchLength;
                                }
                                v741 = 0LL;
                                if ( v825 )
                                {
                                  do
                                    LOBYTE(v688) = *((_BYTE *)v689 + v741++) ^ (unsigned __int8)v688;
                                  while ( v741 < (unsigned __int64)v825 );
                                }
                                j = (size_t)v775;
                                v742 = v777;
                                v826 = v773;
                                if ( (unsigned __int8)v688 != *(_QWORD *)((char *)v825 + Size) )
                                {
                                  DirectUI::HFree((DirectUI *)v689, v688);
                                  goto LABEL_894;
                                }
                                v781 = v689;
                                v789 = 0;
                                if ( (unsigned int)v825 >= 4 )
                                {
                                  v791 = *v689;
                                  v743 = RtlULongLongAdd((unsigned __int64)v689, 4LL, (__int64 *)&v781);
                                  v597 = v826;
                                  v744 = v743;
                                  v775 = (LPVOID)j;
                                  v827 = v745;
                                  v777 = v746;
                                  if ( v743 < 0 )
                                    goto LABEL_933;
                                  v744 = RtlUIntAdd(0, 4, (int *)&v789);
                                  v775 = (LPVOID)j;
                                  v827 = v689;
                                  v777 = v742;
                                  if ( v744 < 0 )
                                    goto LABEL_933;
                                  if ( (unsigned int)v825 - v789 < 4 )
                                  {
                                    v775 = (LPVOID)j;
LABEL_931:
                                    v777 = v742;
                                    v827 = v689;
LABEL_932:
                                    v744 = -1073741762;
                                    goto LABEL_933;
                                  }
                                  v797 = *(_DWORD *)v781;
                                  v744 = RtlULongLongAdd((unsigned __int64)v781, 4LL, (__int64 *)&v781);
                                  v827 = v747;
                                  v775 = (LPVOID)j;
                                  v777 = v748;
                                  if ( v744 < 0 )
                                    goto LABEL_933;
                                  v744 = RtlUIntAdd(v789, 4, (int *)&v789);
                                  v827 = v689;
                                  v775 = (LPVOID)j;
                                  v777 = v742;
                                  if ( v744 < 0 )
                                    goto LABEL_933;
                                  if ( (unsigned int)v825 - v789 < v797 )
                                  {
LABEL_930:
                                    v775 = (LPVOID)j;
                                    goto LABEL_931;
                                  }
                                  v749 = RtlUIntAdd(v789, v797, (int *)&v789);
                                  v597 = v826;
                                  v744 = v749;
                                  v775 = (LPVOID)j;
                                  v827 = v689;
                                  v777 = v742;
                                  if ( v749 < 0 )
                                    goto LABEL_933;
                                  pcchLength = v797;
                                  if ( (char *)v689 + (unsigned int)v825 >= (char *)v781 + v797
                                    && (unsigned __int64)v689
                                     + (unsigned int)v825
                                     - (unsigned __int64)v797
                                     - (_QWORD)v781 < 8 )
                                  {
                                    v597 = v826;
                                    Size = 0LL;
                                    v744 = 0;
                                    v787 = 0LL;
                                    v795 = 0LL;
                                    v794 = 0LL;
                                    LODWORD(dwBytes) = 0;
                                    v827 = v689;
                                    v777 = v742;
                                    v775 = (LPVOID)j;
                                    if ( !v781 )
                                      goto LABEL_918;
                                    v778 = (unsigned __int8 *)v781;
                                    v744 = RtlULongLongAdd((unsigned __int64)v781, pcchLength, (__int64 *)&v787);
                                    v827 = v750;
                                    v777 = v751;
                                    v775 = (LPVOID)j;
                                    if ( v744 >= 0 )
                                    {
                                      v827 = v750;
                                      v752 = v778;
                                      v777 = v751;
                                      v753 = v787;
                                      v775 = (LPVOID)j;
                                      while ( (unsigned __int64)v752 < v753 )
                                      {
                                        v744 = RtlULongLongAdd((unsigned __int64)v752, 4LL, (__int64 *)&v795);
                                        if ( v744 < 0 )
                                          goto LABEL_926;
                                        if ( v795 > v755 )
                                          goto LABEL_916;
                                        v757 = *v754;
                                        LODWORD(v790) = v756;
                                        v744 = RtlUIntAdd(4u, v757, (int *)&v790);
                                        if ( v744 < 0 )
                                          goto LABEL_933;
                                        v744 = RtlULongLongAdd(v758, (unsigned int)v790, (__int64 *)&v794);
                                        if ( v744 < 0 )
                                          goto LABEL_926;
                                        v752 = v794;
                                        if ( (unsigned __int64)v794 > v753 )
                                          goto LABEL_916;
                                        LODWORD(dwBytes) = dwBytes + 1;
                                      }
                                      if ( v752 != (LPVOID)v753 )
                                      {
LABEL_916:
                                        v744 = -1073741811;
                                        goto LABEL_933;
                                      }
LABEL_918:
                                      if ( v797 )
                                      {
                                        v759 = GetProcessHeap();
                                        v760 = pcchLength;
                                        Size = (SIZE_T)HeapAlloc(v759, 8u, pcchLength);
                                        v761 = (void *)Size;
                                        if ( !Size )
                                        {
                                          v744 = -1073741801;
                                          goto LABEL_926;
                                        }
                                        v744 = 0;
                                      }
                                      else
                                      {
                                        v760 = pcchLength;
                                        v761 = (void *)Size;
                                      }
                                      if ( v781 )
                                        memcpy_0(v761, v781, v760);
                                      v813[1] = (LPVOID)Size;
                                      v813[0] = (LPVOID)__PAIR64__(v797, dwBytes);
LABEL_926:
                                      if ( v744 < 0 || v791 == LODWORD(v813[0]) )
                                        goto LABEL_933;
                                      goto LABEL_932;
                                    }
LABEL_933:
                                    v493 = v744 | 0x10000000;
LABEL_715:
                                    if ( !v597 )
                                    {
LABEL_717:
                                      if ( v452 )
                                      {
                                        v599 = (void *)*((_QWORD *)v452 + 1);
                                        if ( v599 )
                                        {
                                          v600 = GetProcessHeap();
                                          HeapFree(v600, 0, v599);
                                          *((_QWORD *)v452 + 1) = 0LL;
                                        }
                                        v601 = (void *)*((_QWORD *)v452 + 3);
                                        if ( v601 )
                                        {
                                          v602 = GetProcessHeap();
                                          HeapFree(v602, 0, v601);
                                          *((_QWORD *)v452 + 3) = 0LL;
                                        }
                                        v603 = (void *)*((_QWORD *)v452 + 5);
                                        if ( v603 )
                                        {
                                          v604 = GetProcessHeap();
                                          HeapFree(v604, 0, v603);
                                          *((_QWORD *)v452 + 5) = 0LL;
                                        }
                                        v605 = GetProcessHeap();
                                        HeapFree(v605, 0, v452);
                                      }
                                      v606 = v775;
                                      if ( v775 )
                                      {
                                        v607 = GetProcessHeap();
                                        HeapFree(v607, 0, v606);
                                      }
                                      v608 = v803;
                                      if ( v803 )
                                      {
                                        v609 = GetProcessHeap();
                                        HeapFree(v609, 0, v608);
                                      }
                                      v610 = v777;
                                      if ( v777 )
                                      {
                                        v611 = (void *)*((_QWORD *)v777 + 1);
                                        if ( v611 )
                                        {
                                          v612 = GetProcessHeap();
                                          HeapFree(v612, 0, v611);
                                          v610[1] = 0LL;
                                        }
                                        v613 = (void *)v610[3];
                                        if ( v613 )
                                        {
                                          v614 = GetProcessHeap();
                                          HeapFree(v614, 0, v613);
                                          v610[3] = 0LL;
                                        }
                                        v615 = (void *)v610[5];
                                        if ( v615 )
                                        {
                                          v616 = GetProcessHeap();
                                          HeapFree(v616, 0, v615);
                                          v610[5] = 0LL;
                                        }
                                        v617 = GetProcessHeap();
                                        HeapFree(v617, 0, v610);
                                      }
                                      v618 = v827;
                                      if ( v827 )
                                      {
                                        v619 = GetProcessHeap();
                                        HeapFree(v619, 0, v618);
                                      }
                                      if ( v493 >= 0 )
                                      {
                                        if ( LODWORD(v813[0]) )
                                        {
                                          v620 = v813[1];
                                          if ( v813[1] )
                                          {
                                            v787 = (SIZE_T)v813[1];
                                            if ( (int)RtlULongLongAdd((unsigned __int64)v813[1], 4LL, (__int64 *)&v787) >= 0 )
                                            {
                                              v623 = (int *)v787;
                                              if ( !*v620 )
                                                v623 = 0LL;
                                              if ( *v620 == (_DWORD)v622 && *v623 >= 0 && v620 && v621 > 1 )
                                              {
                                                for ( j = (size_t)v620; ; v620 = (_DWORD *)j )
                                                {
                                                  v624 = RtlULongLongAdd((unsigned __int64)v620, v622, (__int64 *)&j);
                                                  if ( v625
                                                    || v624 < 0
                                                    || (int)RtlULongLongAdd(j, (unsigned int)*v620, (__int64 *)&j) < 0 )
                                                  {
                                                    break;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_568;
                                    }
LABEL_716:
                                    v598 = GetProcessHeap();
                                    HeapFree(v598, 0, v597);
                                    goto LABEL_717;
                                  }
                                }
                                v597 = v826;
                                goto LABEL_930;
                              }
                              v569 = (unsigned int *)v826;
LABEL_678:
                              v452 = v569;
                              v826 = 0LL;
                              goto LABEL_679;
                            }
                            v558 = -1073741801;
                          }
                          v563 = v773;
                          goto LABEL_668;
                        }
                        goto LABEL_568;
                      }
                      v482 = (v800 + 7) & 0xFFFFFFF8;
                      if ( v482 < v800 )
                        goto LABEL_568;
                      v800 = (v800 + 7) & 0xFFFFFFF8;
                      v483 = v482;
                      v484 = GetProcessHeap();
                      v485 = HeapAlloc(v484, 8u, v483);
                      pcchLength = (size_t)v485;
                      if ( v485 )
                      {
                        *v485 = v792[0];
                        v794 = v485;
                        v486 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (__int64 *)&v794);
                        v787 = v488;
                        v480 = v486;
                        if ( v486 >= 0 )
                        {
                          v489 = v794;
                          *(_DWORD *)v794 = HIDWORD(v792[0]);
                          v490 = RtlULongLongAdd((unsigned __int64)v489, v487, (__int64 *)&v794);
                          v787 = v491;
                          v480 = v490;
                          if ( v490 >= 0 )
                          {
                            *(_QWORD *)(v800 + v491 - 8) = v778;
                            memcpy_0(v794, (const void *)v792[1], HIDWORD(v792[0]));
                            v481 = v800;
                            v773 = (LPVOID)pcchLength;
                            LODWORD(Src) = v800;
LABEL_634:
                            v785 = v65;
                            v788 = v67;
                            goto LABEL_635;
                          }
                        }
                        v492 = GetProcessHeap();
                        HeapFree(v492, 0, (LPVOID)v787);
                      }
                      else
                      {
                        v480 = -1073741801;
                      }
                      v481 = 0;
                      goto LABEL_634;
                    }
LABEL_319:
                    v260 = GetProcessHeap();
                    HeapFree(v260, 0, v137);
                    goto LABEL_320;
                  }
                  v775 = v255;
                  HIDWORD(dwBytes) = 4;
                  v767 = RtlUIntAdd(4u, v812, (int *)&dwBytes + 1);
                  v21 = v767;
                  if ( v767 < 0 )
                    goto LABEL_314;
                  v767 = RtlUIntAdd(HIDWORD(dwBytes), v256, (int *)&dwBytes + 1);
                  v21 = v767;
                  if ( v767 < 0
                    || (v767 = RtlUIntAdd(HIDWORD(dwBytes), v790, (int *)&dwBytes + 1), v21 = v767, v767 < 0)
                    || (v767 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v21 = v767, v767 < 0)
                    || (v767 = RtlUIntAdd(HIDWORD(dwBytes), v259, (int *)&dwBytes + 1), v21 = v767, v767 < 0) )
                  {
LABEL_314:
                    if ( v21 < 0 )
                      goto LABEL_318;
                  }
                  else
                  {
                    v258 = HIDWORD(dwBytes);
                  }
                  v775 = v257;
                  if ( v258 > 0x400000 )
                  {
                    v21 = -2147418113;
                    goto LABEL_317;
                  }
                  LODWORD(Src) = v258;
                  v282 = v258;
                  v283 = GetProcessHeap();
                  v284 = HeapAlloc(v283, 8u, v282);
                  v285 = v794;
                  if ( v284 )
                    v285 = v284;
                  v794 = v285;
                  v21 = v284 != 0LL ? 0x10000000 : -805306345;
                  v767 = v21;
                  if ( !v284 )
                    goto LABEL_361;
                  phModule = 0LL;
                  v819 = 0LL;
                  v820 = 0LL;
                  if ( !v775 || !v285 )
                  {
                    v21 = -2147024809;
                    goto LABEL_360;
                  }
                  LODWORD(v820) = v780;
                  *(_QWORD *)((char *)&v820 + 4) = (unsigned int)Src;
                  *(_QWORD *)&v819 = v775;
                  *((_QWORD *)&v819 + 1) = v285;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v287 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v288 = ((__int64 (__fastcall *)(__int64, __int128 *))v287)(134LL, &v819);
                    v21 = v288 | 0x10000000;
                    v767 = v288 | 0x10000000;
                    if ( v288 >= 0 )
                    {
                      v289 = DWORD1(v820);
                      goto LABEL_367;
                    }
                  }
                  else
                  {
                    v286 = GetLastError();
                    v767 = v286;
                    v21 = v286;
                    if ( v286 > 0 )
                    {
                      v21 = (unsigned __int16)v286 | 0x80070000;
                      v767 = v21;
                    }
                    if ( v21 >= 0 )
                    {
                      v21 = -2147467259;
                      v767 = -2147467259;
                    }
                  }
                  if ( v21 == -805306333 )
                  {
                    v21 = -2147024774;
                    goto LABEL_360;
                  }
                  if ( v21 < 0 )
                    goto LABEL_361;
                  v289 = (unsigned int)Src;
LABEL_367:
                  v825 = v794;
                  j = 0LL;
                  v771 = 0;
                  if ( v289 < 4 )
                  {
LABEL_368:
                    v21 = -805306306;
                    goto LABEL_360;
                  }
                  v290 = *(unsigned int *)v794;
                  LODWORD(v793) = *(_DWORD *)v794;
                  v291 = RtlULongLongAdd((unsigned __int64)v794, 4LL, (__int64 *)&v825);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  v291 = RtlUIntAdd(0, 4, (int *)&v771);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  if ( v293 - v771 < (unsigned int)v290 )
                    goto LABEL_368;
                  Src = v825;
                  pcchLength = v290;
                  v291 = RtlULongLongAdd((unsigned __int64)v825, (unsigned int)v290, (__int64 *)&v825);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  v291 = RtlUIntAdd(v771, v290, (int *)&v771);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  if ( v294 - v771 < 4 )
                    goto LABEL_368;
                  LODWORD(v790) = *(_DWORD *)v825;
                  v291 = RtlULongLongAdd((unsigned __int64)v825, 4LL, (__int64 *)&v825);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  v291 = RtlUIntAdd(v771, 4, (int *)&v771);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  if ( v295 - v771 < (unsigned int)v296 )
                    goto LABEL_368;
                  v795 = (SIZE_T)v825;
                  Size = v296;
                  v291 = RtlULongLongAdd((unsigned __int64)v825, (unsigned int)v296, (__int64 *)&v825);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  v291 = RtlUIntAdd(v771, v297, (int *)&v771);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  if ( v298 - v771 < 4 )
                    goto LABEL_368;
                  LODWORD(dwBytes) = *(_DWORD *)v825;
                  v291 = RtlULongLongAdd((unsigned __int64)v825, 4LL, (__int64 *)&v825);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  v291 = RtlUIntAdd(v771, 4, (int *)&v771);
                  v292 = 0LL;
                  if ( v291 < 0 )
                    goto LABEL_425;
                  if ( v299 - v771 < v300 )
                    goto LABEL_368;
                  v291 = RtlUIntAdd(v771, v300, (int *)&v771);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
LABEL_425:
                    v310 = v773;
                    goto LABEL_426;
                  }
                  if ( v301 != v771 || (unsigned int)(v290 + v302 + v303) + 12LL != v301 )
                    goto LABEL_368;
                  v304 = GetProcessHeap();
                  v305 = HeapAlloc(v304, 8u, 0x30uLL);
                  v306 = 0LL;
                  if ( v305 )
                    v306 = v305;
                  v827 = v306;
                  v778 = 0LL;
                  v291 = v305 == 0LL ? 0xC0000017 : 0;
                  if ( !v305 )
                    goto LABEL_393;
                  v307 = Src;
                  if ( Src )
                  {
                    *v306 = v793;
                    v308 = GetProcessHeap();
                    v309 = HeapAlloc(v308, 8u, pcchLength);
                    if ( !v309 )
                    {
                      v291 = -1073741801;
LABEL_393:
                      v310 = v773;
LABEL_394:
                      v311 = v827;
                      if ( v827 )
                      {
                        v778 = (unsigned __int8 *)*((_QWORD *)v827 + 1);
                        if ( v778 )
                        {
                          v312 = GetProcessHeap();
                          HeapFree(v312, 0, v778);
                          v311 = v827;
                          *((_QWORD *)v827 + 1) = 0LL;
                        }
                        v778 = (unsigned __int8 *)v311[3];
                        if ( v778 )
                        {
                          v313 = GetProcessHeap();
                          HeapFree(v313, 0, v778);
                          v311 = v827;
                          *((_QWORD *)v827 + 3) = 0LL;
                        }
                        v778 = (unsigned __int8 *)v311[5];
                        if ( v778 )
                        {
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, v778);
                          *((_QWORD *)v827 + 5) = 0LL;
                        }
                        v315 = GetProcessHeap();
                        HeapFree(v315, 0, v827);
                      }
                      v292 = (_QWORD *)j;
                      goto LABEL_403;
                    }
                    *((_QWORD *)v827 + 1) = v309;
                    v291 = 0;
                    memcpy_0(v309, v307, pcchLength);
                    v310 = v773;
                    v306 = v827;
                    v826 = v122;
                    v788 = v22;
                    v785 = v25;
                  }
                  else
                  {
                    v310 = v773;
                    *v306 = 0;
                    *((_QWORD *)v306 + 1) = 0LL;
                  }
                  if ( v795 )
                  {
                    v306[4] = v790;
                    v317 = GetProcessHeap();
                    v318 = HeapAlloc(v317, 8u, Size);
                    if ( !v318 )
                    {
LABEL_413:
                      v291 = -1073741801;
                      goto LABEL_394;
                    }
                    *((_QWORD *)v827 + 3) = v318;
                    v291 = 0;
                    memcpy_0(v318, (const void *)v795, Size);
                    v306 = v827;
                    v826 = v122;
                    v788 = v22;
                    v785 = v25;
                    v773 = v310;
                  }
                  else
                  {
                    v306[4] = 0;
                    *((_QWORD *)v306 + 3) = 0LL;
                  }
                  if ( v825 )
                  {
                    v319 = (unsigned int)dwBytes;
                    v306[8] = dwBytes;
                    v320 = v319;
                    v778 = (unsigned __int8 *)v319;
                    v321 = GetProcessHeap();
                    v322 = HeapAlloc(v321, 8u, v320);
                    if ( !v322 )
                      goto LABEL_413;
                    *((_QWORD *)v827 + 5) = v322;
                    v291 = 0;
                    memcpy_0(v322, v825, (size_t)v778);
                    v306 = v827;
                    v826 = v122;
                    v788 = v22;
                    v785 = v25;
                    v773 = v310;
                  }
                  else
                  {
                    v306[8] = 0;
                    *((_QWORD *)v306 + 5) = 0LL;
                  }
                  v292 = v306;
                  j = (size_t)v306;
LABEL_403:
                  v316 = 0LL;
                  if ( v291 < 0 )
                  {
                    v777 = 0LL;
                    if ( !v292 )
                      goto LABEL_427;
                    v778 = (unsigned __int8 *)v292[1];
                    if ( v778 )
                    {
                      v323 = GetProcessHeap();
                      HeapFree(v323, 0, v778);
                      v292 = (_QWORD *)j;
                      *(_QWORD *)(j + 8) = 0LL;
                    }
                    v778 = (unsigned __int8 *)v292[3];
                    if ( v778 )
                    {
                      v324 = GetProcessHeap();
                      HeapFree(v324, 0, v778);
                      v292 = (_QWORD *)j;
                      *(_QWORD *)(j + 24) = 0LL;
                    }
                    v778 = (unsigned __int8 *)v292[5];
                    if ( v778 )
                    {
                      v325 = GetProcessHeap();
                      HeapFree(v325, 0, v778);
                      *(_QWORD *)(j + 40) = 0LL;
                    }
                    v326 = GetProcessHeap();
                    HeapFree(v326, 0, (LPVOID)j);
                    v292 = 0LL;
                  }
                  v777 = v292;
LABEL_426:
                  v316 = (unsigned int *)v292;
LABEL_427:
                  v21 = v291 | 0x10000000;
                  v767 = v21;
                  if ( v21 < 0 )
                    goto LABEL_361;
                  if ( !v316 || (v790 = *((_QWORD *)v316 + 1)) == 0 || !*v316 )
                  {
                    v21 = -805306355;
                    goto LABEL_360;
                  }
                  v825 = (void *)(*v316 - 8LL);
                  v327 = (char)v825;
                  v795 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v825);
                  v329 = (DirectUI *)v795;
                  if ( !v795 )
                  {
                    v137 = (unsigned __int8 *)v773;
                    goto LABEL_501;
                  }
                  v330 = (unsigned __int8 *)v790;
                  LOBYTE(v328) = 0;
                  v774 = 0;
                  v827 = (LPVOID)0x7F1137FAB69605ELL;
                  v331 = v795;
                  j = v790;
                  pcchLength = v795;
                  v332 = v327 & 7;
                  if ( (v327 & 7) != 0 )
                  {
                    v333 = 0;
                    dwBytes = 0LL;
                    if ( !v332 )
                    {
                      v341 = 154101157;
                      HIDWORD(dwBytes) = 0;
                      v346 = 0;
                      v780 = 0;
LABEL_451:
                      v341 = v341 >> (8 * (4 - v332)) << (8 * (4 - v332));
                      goto LABEL_453;
                    }
                    v334 = v777;
                    v335 = 56;
                    LODWORD(Src) = 56;
                    while ( 1 )
                    {
                      v336 = *v330++;
                      if ( (unsigned int)dwBytes >= 4 )
                      {
                        v338 = v336 << v335;
                        v337 = HIDWORD(dwBytes);
                        v333 |= v338;
                      }
                      else
                      {
                        v337 = (v336 << (v335 - 32)) | HIDWORD(dwBytes);
                        HIDWORD(dwBytes) = v337;
                      }
                      LODWORD(Src) = (_DWORD)Src - 8;
                      LODWORD(dwBytes) = dwBytes + 1;
                      if ( (int)dwBytes >= v332 )
                        break;
                      v335 = (char)Src;
                    }
                    j = (size_t)v330;
                    v339 = (size_t)v330;
                    v780 = v333;
                    v340 = v333;
                    v341 = v337 ^ 0x92F65A5;
                    v328 = (void *)(v337 ^ 0x92F65A5u);
                    v342 = v780 ^ 0x699A899C;
                    v343 = v780 ^ 0x699A899C;
                    LODWORD(dwBytes) = 0;
                    v344 = pcchLength;
                    do
                    {
                      HIDWORD(dwBytes) = v337;
                      Size = v344 + 1;
                      if ( (int)dwBytes >= 4 )
                      {
                        v343 = (v343 << 8) | HIBYTE(v343);
                        v345 = v343;
                      }
                      else
                      {
                        v328 = (void *)(((_DWORD)v328 << 8) | ((unsigned int)v328 >> 24));
                        v345 = (char)v328;
                      }
                      *(_BYTE *)pcchLength = v345;
                      v344 = Size;
                      LODWORD(dwBytes) = dwBytes + 1;
                      v337 = HIDWORD(dwBytes);
                      pcchLength = Size;
                    }
                    while ( (int)dwBytes < v332 );
                    LOBYTE(v328) = v774;
                    v329 = (DirectUI *)v795;
                    v780 = v340;
                    j = v339;
                    v777 = v334;
                    v331 = Size;
                    LODWORD(v793) = v342;
                    v773 = v310;
                    v826 = v122;
                    v785 = v25;
                    v788 = v22;
                    if ( (unsigned int)v332 > 4 )
                    {
                      v346 = v342 >> (8 * (8 - v332)) << (8 * (8 - v332));
                      goto LABEL_453;
                    }
                    v346 = 0;
                    if ( (unsigned int)v332 < 4 )
                      goto LABEL_451;
                  }
                  else
                  {
                    v780 = -1;
                    v346 = 0;
                    HIDWORD(dwBytes) = 0;
                    v341 = 0;
                  }
LABEL_453:
                  v778 = (unsigned __int8 *)((unsigned __int64)v825 >> 3);
                  if ( (unsigned __int64)v825 >> 3 )
                  {
                    v347 = HIDWORD(v827);
                    v348 = (_BYTE *)(v331 + 7);
                    v349 = HIDWORD(dwBytes);
                    v350 = (unsigned __int8 *)(j + 2);
                    LODWORD(v328) = v780;
                    v351 = (char *)v778;
                    v352 = WORD2(v827);
                    LODWORD(v793) = WORD2(v827);
                    v771 = 24670;
                    do
                    {
                      v353 = v350[1] | ((*v350 | ((*(v350 - 1) | (*(v350 - 2) << 8)) << 8)) << 8);
                      v354 = v353 ^ v341;
                      v355 = v350[4] | ((v350[3] | (v350[2] << 8)) << 8);
                      v356 = v350[5];
                      v778 = v350 + 8;
                      v357 = v356 | (v355 << 8);
                      v358 = v347 ^ v354 ^ v357 ^ v346 ^ 0xAB69605E;
                      v359 = (__ROR4__(v358, 22) + v352 * __ROR4__(v358 + 1419157410, 27)) ^ v354;
                      v360 = (WORD1(v827) * __ROR4__(v359 + v347, 9) - __ROR4__(v359, 30)) ^ v358;
                      v361 = (v771 * (v360 - v352) - (v360 >> 13)) ^ v359;
                      v362 = (HIWORD(v827) * __ROR4__(WORD1(v827) ^ v361, 26) - __ROR4__(v361, 30)) ^ v360;
                      v363 = (v347 - (v362 ^ 0xAB69605E)) ^ v361;
                      v364 = (WORD1(v827) * (v352 ^ v363)) ^ __ROR4__(v363, 6) ^ v362;
                      v365 = (__ROR4__(v364, 30) + v771 * __ROR4__(v364 + v347, 15)) ^ v363;
                      v366 = (HIWORD(v827) * __ROR4__(v365 + 1419157410, 14) - __ROR4__(v365, 24)) ^ v364;
                      v367 = __ROR4__(v366, 10) ^ (v352 * __ROR4__(v366 ^ 0xAB69605E, 12)) ^ v365;
                      v368 = (v367 >> 10) ^ (WORD1(v827) * (v367 ^ HIWORD(v827))) ^ v366;
                      v369 = (HIWORD(v827) * (v771 + __ROR4__(~v368, 5))) ^ v367;
                      v370 = v368 ^ (v369 - HIWORD(v827)) ^ 0xAB69605E;
                      v371 = ((v370 >> 2) + v352 * __ROR4__(HIWORD(v827) ^ v370, 30)) ^ v369;
                      v372 = (__ROR4__(v371, 25) + WORD1(v827) * __ROR4__(v371 - v347, 6)) ^ v370;
                      v373 = (v771 * (v352 ^ v372) + __ROR4__(v372, 9)) ^ v371;
                      v374 = (__ROR4__(v373, 25) + HIWORD(v827) * __ROR4__(WORD1(v827) ^ v373, 27)) ^ v372;
                      v375 = v347 ^ v373 ^ v374 ^ 0xAB69605E;
                      v376 = (v352 * (__ROR4__(v375, 3) - WORD1(v827))) ^ v374;
                      v377 = (v771 * __ROR4__(v376 - v347, 1) - __ROR4__(v376, 6)) ^ v375;
                      v378 = (__ROR4__(v377, 18) + HIWORD(v827) * __ROR4__(v377 - 1419157410, 29)) ^ v376;
                      v379 = (v352 * __ROR4__(v378 - 1419157410, 17) - __ROR4__(v378, 14)) ^ v377;
                      v380 = (v379 >> 3) ^ (WORD1(v827) * (v771 ^ v379)) ^ v378;
                      v381 = __ROR4__(v380, 30);
                      v382 = __ROR4__(v347 ^ v380, 28);
                      v346 = (unsigned int)v328 ^ v380;
                      v328 = (void *)v357;
                      v341 = v349 ^ v379 ^ v381 ^ (v771 * v382);
                      *(v348 - 4) = v341;
                      *v348 = v346;
                      v348 += 8;
                      v349 = v353;
                      *(v348 - 13) = (unsigned __int64)v341 >> 8;
                      *(v348 - 9) = BYTE1(v346);
                      v350 = v778;
                      *(v348 - 14) = (unsigned __int16)((unsigned __int64)v341 >> 8) >> 8;
                      *(v348 - 10) = (unsigned __int16)(v346 >> 8) >> 8;
                      *(v348 - 15) = __ROR4__(
                                       ((((unsigned __int64)v341 >> 8) | (v341 << 24)) >> 8) | ((((unsigned __int64)v341 >> 8) | (v341 << 24)) << 24),
                                       8);
                      v352 = v793;
                      *(v348 - 11) = __ROR4__(
                                       (((v346 >> 8) | (v346 << 24)) >> 8) | (((v346 >> 8) | (v346 << 24)) << 24),
                                       8);
                      --v351;
                    }
                    while ( v351 );
                    LOBYTE(v328) = v774;
                    v22 = v788;
                    v25 = v785;
                    v122 = (int *)v826;
                    v329 = (DirectUI *)v795;
                  }
                  v383 = 0LL;
                  if ( v825 )
                  {
                    do
                      LOBYTE(v328) = *((_BYTE *)v329 + v383++) ^ (unsigned __int8)v328;
                    while ( v383 < (unsigned __int64)v825 );
                  }
                  v137 = (unsigned __int8 *)v773;
                  v827 = v775;
                  v826 = v773;
                  if ( (unsigned __int8)v328 != *(_QWORD *)((char *)v825 + v790) )
                  {
                    DirectUI::HFree(v329, v328);
LABEL_501:
                    v781 = 0LL;
                    v21 = -805306367;
                    v767 = -805306367;
                    goto LABEL_318;
                  }
                  v788 = v329;
                  HIDWORD(dwBytes) = 0;
                  if ( (unsigned int)v825 < 4 )
                  {
                    v384 = -1073741762;
                    v775 = v827;
                    v781 = v329;
LABEL_499:
                    v21 = v384 | 0x10000000;
                    goto LABEL_317;
                  }
                  LODWORD(v793) = *(_DWORD *)v329;
                  v384 = RtlULongLongAdd((unsigned __int64)v329, 4LL, (__int64 *)&v788);
                  v775 = v827;
                  v781 = v385;
                  v777 = v386;
                  if ( v384 < 0 )
                    goto LABEL_499;
                  v384 = RtlUIntAdd(0, 4, (int *)&dwBytes + 1);
                  v781 = v387;
                  v775 = v827;
                  v777 = v388;
                  if ( v384 < 0 )
                    goto LABEL_499;
                  if ( (unsigned int)((_DWORD)v825 - HIDWORD(dwBytes)) >= 4 )
                  {
                    v771 = *(_DWORD *)v788;
                    v384 = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&v788);
                    v781 = v389;
                    v775 = v827;
                    v777 = v390;
                    if ( v384 < 0 )
                      goto LABEL_499;
                    v384 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                    v781 = v387;
                    v775 = v827;
                    v777 = v388;
                    if ( v384 < 0 )
                      goto LABEL_499;
                    if ( (int)v825 - HIDWORD(dwBytes) >= v771 )
                    {
                      v384 = RtlUIntAdd(HIDWORD(dwBytes), v771, (int *)&dwBytes + 1);
                      v781 = v387;
                      v775 = v827;
                      v777 = v388;
                      if ( v384 < 0 )
                        goto LABEL_499;
                      if ( &v387[(unsigned int)v825] >= (char *)v788 + v771
                        && (unsigned __int64)&v387[(unsigned int)v825 - (_QWORD)v788 - v771] < 8 )
                      {
                        v384 = 0;
                        v773 = v826;
                        v391 = v788;
                        pcchLength = 0LL;
                        Size = 0LL;
                        v795 = 0LL;
                        v825 = 0LL;
                        LODWORD(dwBytes) = 0;
                        v781 = v387;
                        v777 = v388;
                        v775 = v827;
                        if ( v788 )
                        {
                          v778 = (unsigned __int8 *)v788;
                          v384 = RtlULongLongAdd((unsigned __int64)v788, v771, (__int64 *)&Size);
                          v781 = v392;
                          v777 = v393;
                          v773 = v826;
                          v775 = v827;
                          if ( v384 < 0 )
                          {
LABEL_498:
                            v137 = (unsigned __int8 *)v773;
                            goto LABEL_499;
                          }
                          v781 = v392;
                          v137 = (unsigned __int8 *)v826;
                          v394 = v778;
                          v777 = v393;
                          v395 = Size;
                          v773 = v826;
                          v775 = v827;
                          while ( (unsigned __int64)v394 < v395 )
                          {
                            v384 = RtlULongLongAdd((unsigned __int64)v394, 4LL, (__int64 *)&v795);
                            if ( v384 < 0 )
                              goto LABEL_494;
                            if ( v795 > v397 )
                              goto LABEL_483;
                            v399 = *v396;
                            LODWORD(Src) = v398;
                            v384 = RtlUIntAdd(4u, v399, (int *)&Src);
                            if ( v384 < 0 )
                              goto LABEL_499;
                            v384 = RtlULongLongAdd(v400, (unsigned int)Src, (__int64 *)&v825);
                            if ( v384 < 0 )
                              goto LABEL_494;
                            v394 = v825;
                            if ( (unsigned __int64)v825 > v395 )
                              goto LABEL_483;
                            LODWORD(dwBytes) = dwBytes + 1;
                          }
                          if ( v394 != (void *)v395 )
                          {
LABEL_483:
                            v384 = -1073741811;
                            goto LABEL_499;
                          }
                          v391 = v788;
                        }
                        v401 = v771;
                        if ( v771 )
                        {
                          v402 = GetProcessHeap();
                          pcchLength = (size_t)HeapAlloc(v402, 8u, v771);
                          v403 = (void *)pcchLength;
                          if ( !pcchLength )
                          {
                            v384 = -1073741801;
                            goto LABEL_494;
                          }
                          v401 = v771;
                          v384 = 0;
                        }
                        else
                        {
                          v403 = (void *)pcchLength;
                        }
                        if ( v391 )
                          memcpy_0(v403, v391, v401);
                        v801[1] = (LPVOID)pcchLength;
                        v801[0] = (LPVOID)__PAIR64__(v771, dwBytes);
LABEL_494:
                        if ( v384 >= 0 )
                        {
                          v137 = (unsigned __int8 *)v773;
                          if ( (_DWORD)v793 != LODWORD(v801[0]) )
                            v384 = -1073741762;
                          goto LABEL_499;
                        }
                        goto LABEL_498;
                      }
                      v137 = (unsigned __int8 *)v826;
                    }
                  }
                  v384 = -1073741762;
                  v775 = v827;
                  v777 = v388;
                  v781 = v387;
                  goto LABEL_499;
                }
                v141 = (v799 + 7) & 0xFFFFFFF8;
                if ( v141 < v799 )
                {
                  v21 = -805306219;
                  goto LABEL_86;
                }
                v799 = (v799 + 7) & 0xFFFFFFF8;
                v142 = v141;
                v143 = GetProcessHeap();
                v144 = (unsigned __int8 *)HeapAlloc(v143, 8u, v142);
                v139 = 0LL;
                v137 = v144;
                if ( v144 )
                {
                  *(_DWORD *)v144 = lpMem[0];
                  j = (size_t)v144;
                  v145 = RtlULongLongAdd((unsigned __int64)v144, 4LL, (__int64 *)&j);
                  pcchLength = v147;
                  v140 = v145;
                  if ( v145 >= 0 )
                  {
                    v148 = j;
                    *(_DWORD *)j = HIDWORD(lpMem[0]);
                    v149 = RtlULongLongAdd(v148, v146, (__int64 *)&j);
                    pcchLength = (size_t)v137;
                    v140 = v149;
                    if ( v149 >= 0 )
                    {
                      *(_QWORD *)&v137[v799 - 8] = Size;
                      memcpy_0((void *)j, lpMem[1], HIDWORD(lpMem[0]));
                      v138 = v799;
                      v139 = 0LL;
                      v773 = v137;
LABEL_209:
                      v788 = v22;
                      v785 = v25;
                      goto LABEL_210;
                    }
                  }
                  v150 = GetProcessHeap();
                  HeapFree(v150, 0, (LPVOID)pcchLength);
                  v139 = 0LL;
                }
                else
                {
                  v140 = -1073741801;
                }
                v138 = 0;
                v137 = 0LL;
                goto LABEL_209;
              }
              v124 = (int *)lpMem[1];
              v125 = 0;
              pcchLength = (size_t)lpMem[1];
              while ( v125 < v114 )
              {
                v126 = *v124;
                LODWORD(dwBytes) = 0;
                v767 = RtlUIntAdd(4u, v126, (int *)&dwBytes);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v767 = RtlULongLongAdd(v127, (unsigned int)dwBytes, (__int64 *)&pcchLength);
                v21 = v767;
                if ( v767 < 0 )
                  goto LABEL_87;
                v124 = (int *)pcchLength;
                v125 = v128 + 1;
              }
              v767 = RtlULongLongAdd((unsigned __int64)v124, 4LL, (__int64 *)&v779);
              v21 = v767;
              if ( v767 < 0 )
              {
                v122 = 0LL;
                goto LABEL_185;
              }
              if ( v129 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              {
                v130 = v779;
                *v129 = v123;
                *v130 = v123;
                ++LODWORD(lpMem[0]);
                v122 = 0LL;
                goto LABEL_186;
              }
LABEL_182:
              v21 = -1073741789;
              v767 = -1073741789;
              goto LABEL_87;
            }
          }
          if ( v21 < 0 )
            goto LABEL_87;
          goto LABEL_171;
        }
        v95 = (int *)lpMem[1];
        v96 = 0;
        pcchLength = (size_t)lpMem[1];
        while ( v96 < v85 )
        {
          v97 = *v95;
          LODWORD(dwBytes) = 0;
          v767 = RtlUIntAdd(4u, v97, (int *)&dwBytes);
          v21 = v767;
          if ( v767 < 0 )
            goto LABEL_87;
          v767 = RtlULongLongAdd(v98, (unsigned int)dwBytes, (__int64 *)&pcchLength);
          v21 = v767;
          if ( v767 < 0 )
            goto LABEL_87;
          v95 = (int *)pcchLength;
          v96 = v99 + 1;
        }
        v767 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&v779);
        v21 = v767;
        if ( v767 < 0 )
          goto LABEL_137;
        if ( v100 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        {
          v101 = (SIZE_T *)v779;
          v102 = v787;
          *v100 = 8;
          *v101 = v102;
          v94 = (int)lpMem[0];
LABEL_128:
          LODWORD(lpMem[0]) = v94 + 1;
          goto LABEL_138;
        }
LABEL_560:
        v21 = -1073741789;
        goto LABEL_86;
      }
    }
    if ( v21 < 0 )
      goto LABEL_87;
    goto LABEL_125;
  }
LABEL_961:
  v765 = GetDlgItem(v3, 1);
  SetFocus(v765);
}
