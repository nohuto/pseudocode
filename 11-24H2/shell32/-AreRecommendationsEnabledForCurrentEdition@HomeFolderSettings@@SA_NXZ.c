/*
 * XREFs of ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ @ 0x1805B82B8
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180118C8C (StringCchLengthW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1801AD94C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802722BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4R.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180275A58 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool HomeFolderSettings::AreRecommendationsEnabledForCurrentEdition(void)
{
  int v0; // edi
  int v1; // ebx
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  void *v7; // r12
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
  DirectUI *v27; // rsi
  unsigned int v28; // r11d
  unsigned int *v29; // r9
  unsigned int v30; // r10d
  _DWORD *v31; // rax
  int v32; // eax
  unsigned int v33; // r11d
  int *v34; // r9
  unsigned int v35; // r10d
  int v36; // edx
  unsigned __int64 v37; // r9
  int v38; // r10d
  _DWORD *v39; // r9
  int v40; // r10d
  void *v41; // rsi
  HANDLE v42; // rax
  void *v43; // rsi
  HANDLE v44; // rax
  HANDLE v45; // rax
  HANDLE v46; // rax
  void *v47; // r15
  HANDLE v48; // rax
  _OWORD *v49; // r12
  int v50; // eax
  unsigned int v51; // r11d
  int *v52; // r9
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
  SIZE_T *v66; // rax
  SIZE_T v67; // rcx
  unsigned int v68; // r11d
  int v69; // eax
  int *v70; // r9
  int v71; // edx
  unsigned __int64 v72; // r9
  _DWORD *v73; // r9
  __int64 v74; // r10
  void *v75; // rcx
  int v76; // eax
  unsigned int v77; // r10d
  unsigned int v78; // r11d
  int *v79; // r9
  unsigned int v80; // r10d
  int v81; // edx
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int *v84; // r9
  _DWORD *v85; // rax
  unsigned int v86; // r10d
  int *v87; // r9
  unsigned int v88; // r10d
  int v89; // edx
  unsigned __int64 v90; // r9
  int v91; // r10d
  unsigned int *v92; // r9
  unsigned int *v93; // rax
  unsigned int v94; // ecx
  unsigned int v95; // r9d
  unsigned int v96; // r10d
  unsigned int v97; // r10d
  unsigned int v98; // r10d
  unsigned int v99; // r10d
  int *v100; // r13
  unsigned int v101; // r9d
  size_t v102; // r10
  int v103; // r14d
  unsigned int v104; // ecx
  unsigned int v105; // esi
  HANDLE v106; // rax
  DirectUI *v107; // rax
  int v108; // eax
  unsigned int v109; // r9d
  size_t v110; // rcx
  size_t v111; // rcx
  int v112; // eax
  HANDLE v113; // rax
  unsigned __int64 v114; // r14
  LPVOID v115; // rax
  int v116; // r10d
  SIZE_T v117; // r8
  unsigned __int64 v118; // rcx
  unsigned __int8 v119; // al
  SIZE_T v120; // rax
  unsigned int v121; // r14d
  DirectUI *v122; // rdx
  unsigned int v123; // r11d
  int v124; // r8d
  unsigned int v125; // r14d
  char v126; // r11
  unsigned int v127; // eax
  int v128; // r9d
  int v129; // ecx
  unsigned int v130; // r14d
  unsigned int v131; // r9d
  _BYTE *v132; // rbx
  unsigned int v133; // edi
  char v134; // al
  int v135; // r8d
  int v136; // edi
  unsigned int v137; // r13d
  char *v138; // rsi
  unsigned int v139; // r12d
  unsigned __int8 *v140; // rcx
  int v141; // r10d
  int v142; // r9d
  int v143; // r14d
  int v144; // r11d
  int v145; // r14d
  int v146; // r11d
  int v147; // r14d
  unsigned int v148; // r11d
  int v149; // r14d
  unsigned int v150; // r11d
  int v151; // r14d
  int v152; // r11d
  int v153; // r14d
  int v154; // r11d
  unsigned int v155; // r14d
  unsigned int v156; // r11d
  int v157; // r14d
  int v158; // r11d
  int v159; // r14d
  unsigned int v160; // r11d
  int v161; // r14d
  int v162; // r11d
  int v163; // r14d
  int v164; // r11d
  unsigned int v165; // eax
  int v166; // r11d
  int v167; // r14d
  _BYTE *v168; // rdi
  HANDLE v169; // rax
  LPVOID v170; // rcx
  void *v171; // rax
  signed int v172; // r14d
  _QWORD *v173; // r14
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  LPVOID v177; // rax
  _QWORD *v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  size_t v183; // rax
  HANDLE v184; // rax
  size_t v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  int v190; // edx
  int v191; // ecx
  int v192; // r14d
  _OWORD *v193; // rcx
  HANDLE v194; // rax
  LPVOID v195; // rax
  LPVOID v196; // rdx
  unsigned int v197; // esi
  HANDLE v198; // rax
  _DWORD *v199; // rax
  void *v200; // rsi
  void *v201; // rcx
  void *v202; // rax
  void *v203; // rcx
  void *v204; // rcx
  HANDLE v205; // rax
  int v206; // eax
  void *v207; // r9
  DirectUI *v208; // r10
  unsigned int v209; // ecx
  void *v210; // r9
  _DWORD *v211; // rcx
  int v212; // r10d
  int v213; // r10d
  void *v214; // r9
  _DWORD *v215; // rcx
  unsigned int v216; // r10d
  int v217; // r10d
  void *v218; // r9
  int v219; // ecx
  void *v220; // r9
  unsigned int v221; // r11d
  int v222; // r10d
  HANDLE v223; // rax
  void *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rsi
  HANDLE v232; // rax
  void *v233; // rsi
  HANDLE v234; // rax
  _QWORD *v235; // rsi
  void *v236; // r13
  HANDLE v237; // rax
  void *v238; // r13
  HANDLE v239; // rax
  void *v240; // r13
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  unsigned int v245; // esi
  HANDLE v246; // rax
  LPVOID v247; // rax
  LPVOID v248; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v251; // eax
  unsigned int v252; // r9d
  size_t v253; // rsi
  signed int v254; // r14d
  _QWORD *v255; // rax
  int v256; // r9d
  int v257; // r9d
  int v258; // r9d
  SIZE_T v259; // r11
  int v260; // r11d
  int v261; // r9d
  int v262; // r9d
  unsigned int v263; // r10d
  int v264; // r9d
  int v265; // r10d
  int v266; // r11d
  HANDLE v267; // rax
  _DWORD *v268; // rax
  _DWORD *v269; // rcx
  void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rcx
  DirectUI *v273; // rsi
  _QWORD *v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  unsigned int *v279; // r9
  HANDLE v280; // rax
  void *v281; // rcx
  unsigned __int8 *v282; // rax
  unsigned int v283; // r14d
  HANDLE v284; // rax
  void *v285; // rcx
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  char v290; // r14
  void *v291; // rdx
  DirectUI *v292; // r9
  unsigned __int8 *v293; // rax
  SIZE_T v294; // r8
  int v295; // r11d
  unsigned int v296; // r14d
  void *v297; // r8
  char v298; // cl
  int v299; // r10d
  int v300; // ecx
  int v301; // r10d
  size_t v302; // rbx
  unsigned int v303; // edi
  unsigned int v304; // r14d
  unsigned int v305; // r10d
  unsigned int v306; // r9d
  size_t v307; // rax
  char v308; // cl
  unsigned int v309; // esi
  int v310; // r12d
  _BYTE *v311; // r15
  unsigned int v312; // ebx
  unsigned __int8 *v313; // rcx
  char *v314; // r13
  int v315; // r9d
  int v316; // r11d
  int v317; // r14d
  int v318; // r10d
  int v319; // eax
  unsigned int v320; // r10d
  unsigned int v321; // r8d
  int v322; // r14d
  unsigned int v323; // r8d
  int v324; // r14d
  int v325; // r8d
  unsigned int v326; // r14d
  int v327; // r8d
  int v328; // r14d
  int v329; // r8d
  unsigned int v330; // r14d
  int v331; // r8d
  int v332; // r14d
  unsigned int v333; // esi
  int v334; // r14d
  int v335; // esi
  int v336; // r14d
  int v337; // esi
  unsigned int v338; // r8d
  int v339; // esi
  int v340; // r8d
  int v341; // esi
  unsigned int v342; // r8d
  int v343; // esi
  int v344; // eax
  int v345; // r14d
  unsigned __int64 j; // rax
  int v347; // r14d
  void *v348; // r9
  void *v349; // r10
  char *v350; // r9
  void *v351; // r10
  void *v352; // r9
  void *v353; // r10
  void *v354; // rsi
  void *v355; // r9
  void *v356; // r10
  DirectUI *v357; // r9
  SIZE_T v358; // r10
  int *v359; // r9
  SIZE_T v360; // r10
  int v361; // r11d
  int v362; // edx
  unsigned __int64 v363; // r9
  unsigned int v364; // ecx
  HANDLE v365; // rax
  void *v366; // r9
  int v367; // r9d
  __int64 v368; // r10
  int *v369; // r14
  LPVOID v370; // rcx
  int v371; // r9d
  __int64 v372; // r11
  unsigned int v373; // r10d
  int v374; // r9d
  int v375; // r9d
  __int64 v376; // r11
  LPVOID *v377; // rax
  LPVOID v378; // rcx
  unsigned int v379; // r9d
  unsigned int v380; // r10d
  int v381; // r9d
  int v382; // r9d
  __int64 v383; // r11
  _DWORD *v384; // rax
  LPVOID v385; // rcx
  __int64 v386; // r13
  int v387; // eax
  unsigned int v388; // r10d
  unsigned int v389; // r9d
  unsigned int *v390; // rcx
  unsigned int v391; // r9d
  unsigned int v392; // esi
  int v393; // r9d
  int v394; // r9d
  _DWORD *v395; // rax
  unsigned int *v396; // rcx
  unsigned int v397; // r9d
  unsigned int v398; // esi
  int v399; // r9d
  int v400; // eax
  int v401; // r9d
  size_t v402; // r10
  const void *v403; // r11
  int *v404; // rax
  HANDLE v405; // rax
  _QWORD *v406; // rax
  int v407; // eax
  unsigned int v408; // r10d
  int v409; // eax
  int v410; // r9d
  unsigned int v411; // r10d
  int v412; // r11d
  int v413; // eax
  unsigned int v414; // r10d
  int v415; // r11d
  int v416; // eax
  int v417; // r11d
  unsigned int v418; // esi
  HANDLE v419; // rax
  LPVOID v420; // rax
  unsigned int v421; // esi
  unsigned int *v422; // r9
  unsigned int v423; // r10d
  __int64 v424; // r11
  unsigned int *v425; // rax
  unsigned int v426; // r9d
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  HANDLE v430; // rax
  HANDLE v431; // rax
  unsigned int v432; // r10d
  __int64 v433; // r11
  int *v434; // r10
  int v435; // edx
  unsigned __int64 v436; // r10
  int v437; // r11d
  _DWORD *v438; // r10
  unsigned int v439; // r9d
  unsigned int v440; // r10d
  int *v441; // r10
  int v442; // edx
  unsigned __int64 v443; // r10
  int v444; // r11d
  unsigned int *v445; // r10
  unsigned int v446; // r9d
  unsigned int v447; // r10d
  int *v448; // r10
  unsigned int v449; // r11d
  int v450; // edx
  unsigned __int64 v451; // r10
  int v452; // r11d
  _DWORD *v453; // r10
  _QWORD *v454; // rax
  unsigned __int8 *v455; // rcx
  unsigned int v456; // ecx
  unsigned int v457; // r9d
  int *v458; // r13
  int v459; // esi
  unsigned int v460; // r9d
  unsigned int v461; // ecx
  unsigned int v462; // esi
  HANDLE v463; // rax
  _DWORD *v464; // rax
  int v465; // eax
  unsigned int v466; // r11d
  SIZE_T v467; // rcx
  unsigned __int64 v468; // rcx
  int v469; // eax
  SIZE_T v470; // r9
  HANDLE v471; // rax
  int v472; // esi
  unsigned __int8 *v473; // rsi
  LPVOID v474; // rax
  unsigned int v475; // r10d
  size_t v476; // r8
  unsigned __int64 v477; // rcx
  unsigned __int8 v478; // al
  size_t v479; // rcx
  int v480; // r8d
  unsigned __int8 *v481; // rdx
  unsigned int v482; // r11d
  int v483; // r9d
  char v484; // r8
  int v485; // eax
  int v486; // ecx
  unsigned int v487; // r8d
  unsigned int v488; // edi
  int v489; // r13d
  unsigned int v490; // ebx
  size_t v491; // rax
  char v492; // cl
  unsigned int v493; // esi
  unsigned int v494; // edi
  char *v495; // r13
  int v496; // r14d
  unsigned int v497; // r12d
  unsigned __int8 *v498; // rcx
  int v499; // r10d
  int v500; // r9d
  int v501; // r8d
  int v502; // r11d
  int v503; // r8d
  int v504; // r11d
  int v505; // r8d
  unsigned int v506; // r11d
  int v507; // r8d
  int v508; // r11d
  int v509; // r8d
  int v510; // r11d
  int v511; // r8d
  int v512; // r11d
  unsigned int v513; // r8d
  unsigned int v514; // r11d
  int v515; // r8d
  int v516; // r11d
  int v517; // r8d
  int v518; // r11d
  int v519; // r8d
  int v520; // r11d
  int v521; // r8d
  int v522; // r11d
  unsigned int v523; // r8d
  int v524; // r11d
  int v525; // eax
  unsigned int v526; // r8d
  _BYTE *v527; // rdi
  unsigned int v528; // edx
  HANDLE v529; // rax
  LPVOID v530; // rbx
  size_t v531; // rax
  signed int v532; // esi
  size_t v533; // rsi
  size_t v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  void *v537; // rbx
  size_t v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  int *v543; // rax
  HANDLE v544; // rax
  _QWORD *v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rbx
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
  unsigned int v570; // ecx
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  _QWORD *v584; // rbx
  void *v585; // rdi
  HANDLE v586; // rax
  void *v587; // rdi
  HANDLE v588; // rax
  void *v589; // rdi
  HANDLE v590; // rax
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  _DWORD *v594; // rbx
  unsigned int v595; // r9d
  __int64 v596; // r10
  int *v597; // rax
  int v598; // eax
  int v599; // r9d
  void *v600; // r9
  void *v601; // r10
  void *v602; // rsi
  unsigned int v603; // ebx
  _DWORD *v604; // rcx
  int v605; // r10d
  int v606; // r10d
  void *v607; // r9
  _DWORD *v608; // rcx
  unsigned int v609; // r10d
  int v610; // r10d
  void *v611; // r9
  int v612; // ecx
  int v613; // r10d
  void *v614; // r9
  unsigned int v615; // ebx
  HANDLE v616; // rax
  LPVOID v617; // rax
  void *v618; // r10
  signed int v619; // eax
  FARPROC v620; // rax
  int v621; // eax
  unsigned int v622; // r9d
  SIZE_T v623; // rbx
  signed int v624; // esi
  int v625; // r9d
  int v626; // r9d
  int v627; // r9d
  SIZE_T v628; // r11
  int v629; // r11d
  int v630; // r9d
  int v631; // r9d
  unsigned int v632; // r10d
  int v633; // r9d
  int v634; // r10d
  int v635; // r11d
  HANDLE v636; // rax
  _QWORD *v637; // rax
  _QWORD *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  _QWORD *v645; // rbx
  unsigned int *v646; // r9
  void *v647; // rbx
  _QWORD *v648; // rax
  HANDLE v649; // rax
  void *v650; // rcx
  unsigned __int8 *v651; // rcx
  unsigned int v652; // esi
  HANDLE v653; // rax
  void *v654; // rcx
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  HANDLE v658; // rax
  SIZE_T v659; // rsi
  char v660; // bl
  void *v661; // rdx
  unsigned __int8 *v662; // r9
  SIZE_T v663; // rax
  unsigned __int8 *v664; // r11
  int v665; // r10d
  int v666; // ecx
  unsigned int v667; // ebx
  void *v668; // rax
  void *v669; // r8
  int v670; // esi
  _BYTE *v671; // r14
  unsigned int v672; // esi
  unsigned int v673; // r9d
  unsigned int v674; // edi
  int v675; // ecx
  unsigned int v676; // ebx
  char v677; // al
  int v678; // r14d
  _BYTE *v679; // r15
  char *v680; // r13
  unsigned int v681; // r12d
  int v682; // r9d
  unsigned __int8 *v683; // rcx
  unsigned int v684; // r11d
  int v685; // esi
  int v686; // r10d
  int v687; // eax
  int v688; // r10d
  unsigned int v689; // r8d
  int v690; // esi
  unsigned int v691; // r8d
  int v692; // esi
  int v693; // r8d
  unsigned int v694; // esi
  int v695; // r8d
  int v696; // esi
  int v697; // r8d
  unsigned int v698; // esi
  int v699; // r8d
  int v700; // esi
  unsigned int v701; // ebx
  int v702; // esi
  int v703; // ebx
  int v704; // esi
  int v705; // ebx
  int v706; // r8d
  int v707; // ebx
  int v708; // r8d
  int v709; // ebx
  unsigned int v710; // r8d
  int v711; // ebx
  int v712; // esi
  int v713; // eax
  unsigned __int64 k; // rax
  void *v715; // r10
  int v716; // eax
  int v717; // esi
  void *v718; // r9
  void *v719; // r10
  void *v720; // r9
  void *v721; // r10
  int v722; // eax
  void *v723; // r9
  void *v724; // r10
  unsigned __int8 *v725; // r9
  SIZE_T v726; // r10
  int *v727; // r9
  SIZE_T v728; // r10
  int v729; // r11d
  int v730; // edx
  unsigned __int64 v731; // r9
  HANDLE v732; // rax
  size_t v733; // rdi
  void *v734; // rcx
  int v735; // ebx
  const char *v737; // [rsp+30h] [rbp-D8h]
  int v738; // [rsp+38h] [rbp-D0h]
  int v739; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  size_t m; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int i; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 v744; // [rsp+54h] [rbp-B4h]
  void *Src; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v746; // [rsp+60h] [rbp-A8h]
  void *v747; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v748; // [rsp+70h] [rbp-98h]
  __int64 v749; // [rsp+78h] [rbp-90h]
  LPVOID v750; // [rsp+80h] [rbp-88h]
  unsigned __int8 *v751; // [rsp+88h] [rbp-80h]
  _DWORD *v752; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v753; // [rsp+98h] [rbp-70h]
  void *v754; // [rsp+A0h] [rbp-68h]
  LPVOID v755; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v758; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v760; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v761; // [rsp+E0h] [rbp-28h]
  unsigned int v762; // [rsp+E8h] [rbp-20h] BYREF
  size_t v763[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v764; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v765; // [rsp+108h] [rbp+0h] BYREF
  unsigned int *v766; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v767; // [rsp+118h] [rbp+10h]
  _DWORD v768[3]; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v769; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v770; // [rsp+12Ch] [rbp+24h] BYREF
  int v771; // [rsp+130h] [rbp+28h]
  LPVOID v772[2]; // [rsp+138h] [rbp+30h]
  LPVOID v773; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v774; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v775; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v776; // [rsp+158h] [rbp+50h]
  unsigned int v777; // [rsp+15Ch] [rbp+54h] BYREF
  int v778; // [rsp+160h] [rbp+58h]
  unsigned int v779; // [rsp+164h] [rbp+5Ch]
  int v780; // [rsp+168h] [rbp+60h]
  unsigned int v781; // [rsp+16Ch] [rbp+64h] BYREF
  LPVOID v782[2]; // [rsp+170h] [rbp+68h]
  int *v783; // [rsp+180h] [rbp+78h] BYREF
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  void *v786; // [rsp+198h] [rbp+90h]
  __int128 v787; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v788; // [rsp+1B0h] [rbp+A8h]
  __int128 v789; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v790; // [rsp+1D0h] [rbp+C8h]
  LPVOID v791; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned __int64 v792; // [rsp+200h] [rbp+F8h]
  void *v793; // [rsp+208h] [rbp+100h] BYREF
  int v794; // [rsp+210h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl);
  v0 = 1;
  v794 = 1;
  v1 = 0;
  v783 = 0LL;
  v771 = 0;
  v780 = 0;
  v773 = 0LL;
  v778 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v773, v2);
  v786 = v773;
  if ( !v773 )
  {
    v3 = -2147024882;
    goto LABEL_900;
  }
  dwBytes_4 = 0;
  v4 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v772 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v762 = -1;
  v7 = v6;
  v754 = v6;
  v767 = 56;
  v3 = -1073741801;
  if ( !v6 )
  {
    v7 = 0LL;
LABEL_49:
    v738 = v3;
    goto LABEL_50;
  }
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
  v761 = HeapAlloc(v8, 8u, 8uLL);
  v4 = v761;
  if ( !v761 )
  {
    v738 = -1073741801;
    v4 = 0LL;
    v761 = 0LL;
    LODWORD(Src) = 0;
    goto LABEL_50;
  }
  *v761 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(Src) = 8;
  v760 = __rdtsc();
  dwBytes = 0;
  i = 0;
  v9 = RtlUIntAdd(4u, 4, (int *)&i);
  v738 = v9;
  v3 = v9;
  if ( v9 < 0 )
    goto LABEL_50;
  v10 = RtlUIntAdd(0, i, (int *)&dwBytes);
  v3 = v10 | 0x10000000;
  v738 = v10 | 0x10000000;
  if ( v10 < 0 )
    goto LABEL_50;
  i = 0;
  v738 = RtlUIntAdd(v11, 160, (int *)&i);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v12 = RtlUIntAdd(dwBytes, i, (int *)&dwBytes);
  v3 = v12 | 0x10000000;
  v738 = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_50;
  i = 0;
  v738 = RtlUIntAdd(v14, v13, (int *)&i);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v15 = RtlUIntAdd(dwBytes, i, (int *)&dwBytes);
  v3 = v15 | 0x10000000;
  v738 = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_50;
  i = 0;
  v738 = RtlUIntAdd(v16, v16 + 4, (int *)&i);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v17 = RtlUIntAdd(dwBytes, i, (int *)&dwBytes);
  v3 = v17 | 0x10000000;
  v738 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_50;
  pcchLength = 0LL;
  if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v18, &pcchLength) < 0 )
  {
LABEL_17:
    v3 = -1073741762;
    goto LABEL_49;
  }
  i = 0;
  v738 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&i);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v19 = RtlUIntAdd(dwBytes, i, (int *)&dwBytes);
  v3 = v19 | 0x10000000;
  v738 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_50;
  i = 0;
  v738 = RtlUIntAdd(v20, v20, (int *)&i);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v21 = RtlUIntAdd(dwBytes, i, (int *)&dwBytes);
  v3 = v21 | 0x10000000;
  v738 = v21 | 0x10000000;
  if ( v21 < 0 )
    goto LABEL_50;
  i = 0;
  v738 = RtlUIntAdd(v22, v22, (int *)&i);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v23 = RtlUIntAdd(dwBytes, i, (int *)&dwBytes);
  v3 = v23 | 0x10000000;
  v738 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_50;
  HIDWORD(lpMem[0]) = dwBytes;
  v24 = dwBytes;
  v25 = GetProcessHeap();
  v26 = HeapAlloc(v25, 8u, v24);
  v27 = 0LL;
  if ( !v26 )
  {
    v3 = -1073741801;
    goto LABEL_49;
  }
  lpMem[1] = v26;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v752) = 0;
  v751 = 0LL;
  pcchLength = (size_t)lpMem[1];
  v738 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v752);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  if ( v29 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_29:
    v3 = -1073741789;
    goto LABEL_49;
  }
  v31 = v752;
  *v29 = v30;
  *v31 = 0;
  v28 = ++LODWORD(lpMem[0]);
  LODWORD(v752) = 0;
  v751 = 0LL;
  if ( !v7 )
    goto LABEL_48;
  if ( lpMem[1] )
  {
    v34 = (int *)lpMem[1];
    v35 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v35 < v28 )
    {
      v36 = *v34;
      i = 0;
      v738 = RtlUIntAdd(4u, v36, (int *)&i);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v738 = RtlULongLongAdd(v37, i, (__int64 *)&pcchLength);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v34 = (int *)pcchLength;
      v35 = v38 + 1;
    }
    v738 = RtlULongLongAdd((unsigned __int64)v34, 4LL, (__int64 *)&v752);
    v3 = v738;
    if ( v738 >= 0 )
    {
      if ( v39 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_29;
      *v39 = 160;
      memcpy_0(v752, v7, 0xA0uLL);
      v33 = (unsigned int)lpMem[0];
      goto LABEL_36;
    }
  }
  else
  {
    i = 0;
    v738 = RtlUIntAdd(v30, 160, (int *)&i);
    v3 = v738;
    if ( v738 < 0 )
      goto LABEL_50;
    v32 = RtlUIntAdd(HIDWORD(lpMem[0]), i, (int *)lpMem + 1);
    v33 = (unsigned int)lpMem[0];
    v3 = v32;
    v738 = v32;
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
  v40 = (int)Src;
  LODWORD(v752) = 0;
  v751 = 0LL;
  if ( v4 )
  {
    if ( !(_DWORD)Src )
      goto LABEL_48;
  }
  else if ( (_DWORD)Src )
  {
    goto LABEL_48;
  }
  if ( lpMem[1] )
  {
    v52 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v27 < v33 )
    {
      v53 = *v52;
      LODWORD(Src) = 0;
      v738 = RtlUIntAdd(4u, v53, (int *)&Src);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v738 = RtlULongLongAdd(v54, (unsigned int)Src, (__int64 *)&pcchLength);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v52 = (int *)pcchLength;
      LODWORD(v27) = (_DWORD)v27 + 1;
    }
    v27 = 0LL;
    v738 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v752);
    v3 = v738;
    if ( v738 >= 0 )
    {
      if ( (char *)v55 + v56 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_29;
      *v55 = v56;
      if ( v4 )
        memcpy_0(v752, v4, v56);
      v51 = (unsigned int)lpMem[0];
LABEL_66:
      LODWORD(lpMem[0]) = ++v51;
      goto LABEL_78;
    }
  }
  else
  {
    LODWORD(Src) = 0;
    v738 = RtlUIntAdd(4u, v40, (int *)&Src);
    v3 = v738;
    if ( v738 < 0 )
      goto LABEL_50;
    v50 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)Src, (int *)lpMem + 1);
    v51 = (unsigned int)lpMem[0];
    v3 = v50;
    v738 = v50;
    if ( v50 >= 0 )
      goto LABEL_66;
  }
  if ( v3 < 0 )
    goto LABEL_50;
LABEL_78:
  LODWORD(v752) = 0;
  v751 = 0LL;
  if ( lpMem[1] )
  {
    v60 = (int *)lpMem[1];
    v61 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v61 < v51 )
    {
      v62 = *v60;
      LODWORD(Src) = 0;
      v738 = RtlUIntAdd(4u, v62, (int *)&Src);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v738 = RtlULongLongAdd(v63, (unsigned int)Src, (__int64 *)&pcchLength);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v60 = (int *)pcchLength;
      v61 = v64 + 1;
    }
    v738 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (__int64 *)&v752);
    v3 = v738;
    if ( v738 >= 0 )
    {
      if ( v65 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_29;
      v66 = (SIZE_T *)v752;
      v67 = v760;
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
    LODWORD(Src) = 0;
    v738 = RtlUIntAdd(4u, 8, (int *)&Src);
    v3 = v738;
    if ( v738 < 0 )
      goto LABEL_50;
    v57 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)Src, (int *)lpMem + 1);
    v59 = (int)lpMem[0];
    v3 = v57;
    v738 = v57;
    if ( v57 >= 0 )
      goto LABEL_81;
  }
  if ( v3 < 0 )
    goto LABEL_50;
LABEL_91:
  m = 0LL;
  if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v58, &m) < 0 )
    goto LABEL_17;
  v738 = RtlULongLongAdd(m, 1LL, (__int64 *)&m);
  v3 = v738;
  if ( v738 >= 0 )
  {
    LODWORD(v752) = 0;
    v751 = 0LL;
    if ( 2 * (_DWORD)m )
    {
      if ( lpMem[1] )
      {
        v70 = (int *)lpMem[1];
        pcchLength = (size_t)lpMem[1];
        while ( (unsigned int)v27 < v68 )
        {
          v71 = *v70;
          LODWORD(Src) = 0;
          v738 = RtlUIntAdd(4u, v71, (int *)&Src);
          v3 = v738;
          if ( v738 < 0 || (v3 = RtlULongLongAdd(v72, (unsigned int)Src, (__int64 *)&pcchLength), v738 = v3, v3 < 0) )
          {
            v27 = 0LL;
            goto LABEL_109;
          }
          v70 = (int *)pcchLength;
          LODWORD(v27) = (_DWORD)v27 + 1;
        }
        v27 = 0LL;
        v738 = RtlULongLongAdd((unsigned __int64)v70, 4LL, (__int64 *)&v752);
        v3 = v738;
        if ( v738 >= 0 )
        {
          if ( (char *)v73 + v74 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          {
            v75 = v752;
            *v73 = v74;
            memcpy_0(v75, L"FileExplorer_Recommendations_Available", (unsigned int)v74);
            v68 = ++LODWORD(lpMem[0]);
          }
          else
          {
            v3 = -1073741789;
            v738 = -1073741789;
          }
        }
      }
      else
      {
        LODWORD(Src) = 0;
        v738 = RtlUIntAdd(4u, 2 * (int)m, (int *)&Src);
        v3 = v738;
        if ( v738 >= 0 )
        {
          v69 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)Src, (int *)lpMem + 1);
          v68 = (unsigned int)lpMem[0];
          v3 = v69;
          v738 = v69;
          if ( v69 >= 0 )
          {
            v68 = LODWORD(lpMem[0]) + 1;
            v738 = 0;
            ++LODWORD(lpMem[0]);
            v3 = 0;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v738 = -1073741811;
    }
  }
LABEL_109:
  if ( v3 < 0 )
    goto LABEL_50;
  LODWORD(v752) = 0;
  v751 = 0LL;
  if ( lpMem[1] )
  {
    v79 = (int *)lpMem[1];
    v80 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v80 < v68 )
    {
      v81 = *v79;
      LODWORD(Src) = 0;
      v738 = RtlUIntAdd(4u, v81, (int *)&Src);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v738 = RtlULongLongAdd(v82, (unsigned int)Src, (__int64 *)&pcchLength);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v79 = (int *)pcchLength;
      v80 = v83 + 1;
    }
    v738 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (__int64 *)&v752);
    v3 = v738;
    if ( v738 >= 0 )
    {
      if ( v84 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_134;
      v85 = v752;
      *v84 = v77;
      *v85 = 0;
      v78 = (unsigned int)lpMem[0];
      goto LABEL_113;
    }
  }
  else
  {
    LODWORD(Src) = 0;
    v738 = RtlUIntAdd(4u, 4, (int *)&Src);
    v3 = v738;
    if ( v738 < 0 )
      goto LABEL_50;
    v76 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)Src, (int *)lpMem + 1);
    v78 = (unsigned int)lpMem[0];
    v3 = v76;
    v738 = v76;
    if ( v76 >= 0 )
    {
LABEL_113:
      LODWORD(lpMem[0]) = ++v78;
      goto LABEL_123;
    }
  }
  if ( v3 < 0 )
    goto LABEL_50;
LABEL_123:
  LODWORD(v752) = 0;
  v751 = 0LL;
  if ( lpMem[1] )
  {
    v87 = (int *)lpMem[1];
    v88 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v88 < v78 )
    {
      v89 = *v87;
      LODWORD(Src) = 0;
      v738 = RtlUIntAdd(4u, v89, (int *)&Src);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v738 = RtlULongLongAdd(v90, (unsigned int)Src, (__int64 *)&pcchLength);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_50;
      v87 = (int *)pcchLength;
      v88 = v91 + 1;
    }
    v738 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (__int64 *)&v752);
    v3 = v738;
    if ( v738 < 0 )
      goto LABEL_136;
    if ( v92 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      v93 = v752;
      *v92 = v86;
      *v93 = v86;
LABEL_126:
      ++LODWORD(lpMem[0]);
      goto LABEL_137;
    }
LABEL_134:
    v3 = -1073741789;
    v738 = -1073741789;
    goto LABEL_50;
  }
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v77, v77, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v738 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)Src, (int *)lpMem + 1);
  v3 = v738;
  if ( v738 >= 0 )
    goto LABEL_126;
LABEL_136:
  if ( v3 < 0 )
    goto LABEL_50;
LABEL_137:
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v86, v86, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  dwBytes = (unsigned int)Src;
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v94, 8, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v738 = RtlUIntAdd(v95, (int)Src, (int *)&dwBytes);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_149;
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v96, v96, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v738 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_149;
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v97, v97, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v738 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_149;
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v98, v98, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v738 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_149;
  LODWORD(Src) = 0;
  v738 = RtlUIntAdd(v99, v99, (int *)&Src);
  v3 = v738;
  if ( v738 < 0 )
    goto LABEL_50;
  v738 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v3 = v738;
  if ( v738 < 0 )
  {
LABEL_149:
    if ( v3 < 0 )
      goto LABEL_50;
  }
  else
  {
    dwBytes_4 = dwBytes;
  }
  v792 = 0LL;
  v753 = 0;
  v100 = 0LL;
  v755 = 0LL;
  v746 = 0LL;
  i = 0;
  *(_QWORD *)&v768[1] = 0LL;
  LODWORD(Src) = 0;
  v748 = 0LL;
  v791 = 0LL;
  Size = __rdtsc();
  v769 = 8;
  v103 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v769);
  if ( v103 >= 0 )
  {
    v104 = (v769 + 7) & 0xFFFFFFF8;
    if ( v104 < v769 )
    {
      v3 = -805306219;
      goto LABEL_49;
    }
    v769 = (v769 + 7) & 0xFFFFFFF8;
    v105 = v104;
    v106 = GetProcessHeap();
    v107 = (DirectUI *)HeapAlloc(v106, 8u, v105);
    v102 = 0LL;
    v27 = v107;
    if ( v107 )
    {
      *(_DWORD *)v107 = lpMem[0];
      m = (size_t)v107;
      v108 = RtlULongLongAdd((unsigned __int64)v107, 4LL, (__int64 *)&m);
      pcchLength = v110;
      v103 = v108;
      if ( v108 >= 0 )
      {
        v111 = m;
        *(_DWORD *)m = HIDWORD(lpMem[0]);
        v112 = RtlULongLongAdd(v111, v109, (__int64 *)&m);
        pcchLength = (size_t)v27;
        v103 = v112;
        if ( v112 >= 0 )
        {
          *(_QWORD *)((char *)v27 + v769 - 8) = Size;
          memcpy_0((void *)m, lpMem[1], HIDWORD(lpMem[0]));
          v101 = v769;
          v102 = 0LL;
          v753 = v769;
          v792 = (unsigned __int64)v27;
LABEL_160:
          v761 = v4;
          v754 = v7;
          goto LABEL_161;
        }
      }
      v113 = GetProcessHeap();
      HeapFree(v113, 0, (LPVOID)pcchLength);
      v101 = 0;
      v102 = 0LL;
    }
    else
    {
      v103 = -1073741801;
      v101 = 0;
    }
    v27 = (DirectUI *)v792;
    goto LABEL_160;
  }
LABEL_161:
  v3 = v103 | 0x10000000;
  v738 = v3;
  if ( v3 < 0 )
    goto LABEL_269;
  m = v102;
  if ( !v27 )
  {
    v3 = -805306355;
    goto LABEL_49;
  }
  v114 = v101;
  if ( v101 )
  {
    Size = v101 + 8LL;
    v115 = DirectUI::HAlloc((DirectUI *)Size);
    v116 = 0;
    pcchLength = (size_t)v115;
    v117 = (SIZE_T)v115;
    if ( v115 )
    {
      v744 = 0;
      v118 = 0LL;
      if ( v114 )
      {
        v119 = 0;
        do
          v119 ^= *((_BYTE *)v27 + v118++);
        while ( v118 < v114 );
        v744 = v119;
      }
      v120 = v117;
      v793 = (void *)0xC81ECB17B1B54A58LL;
      v121 = -1;
      v765 = v117;
      v122 = v27;
      dwBytes = 0;
      v123 = 0;
      v739 = 0;
      v124 = v753 & 7;
      if ( (v753 & 7) != 0 )
      {
        dwBytes = 0;
        v125 = 0;
        v126 = 56;
        v127 = dwBytes_4;
        do
        {
          v128 = *(unsigned __int8 *)v122;
          v122 = (DirectUI *)((char *)v122 + 1);
          if ( v125 >= 4 )
          {
            v129 = (v128 << v126) | dwBytes;
            dwBytes = v129;
          }
          else
          {
            v129 = dwBytes;
            v116 |= v128 << (v126 - 32);
          }
          ++v125;
          v126 -= 8;
        }
        while ( (int)v125 < v124 );
        v123 = v116 ^ 0xB17A307A;
        v130 = v129 ^ 0x42F6B18D;
        v131 = v116 ^ 0xB17A307A;
        v132 = (_BYTE *)v765;
        v133 = v129 ^ 0x42F6B18D;
        do
        {
          dwBytes_4 = v127;
          v765 = (SIZE_T)(v132 + 1);
          dwBytes = v129;
          if ( (int)v100 >= 4 )
          {
            v133 = (v133 << 8) | HIBYTE(v133);
            v134 = v133;
          }
          else
          {
            v131 = (v131 << 8) | HIBYTE(v131);
            v134 = v131;
          }
          *v132 = v134;
          LODWORD(v100) = (_DWORD)v100 + 1;
          v132 = (_BYTE *)v765;
          v127 = dwBytes_4;
          v129 = dwBytes;
        }
        while ( (int)v100 < v124 );
        v100 = (int *)v755;
        v120 = v765;
        v739 = v116;
        v792 = (unsigned __int64)v27;
        v754 = v7;
        v761 = v4;
        if ( (unsigned int)v124 <= 4 )
        {
          v121 = 0;
          if ( (unsigned int)v124 < 4 )
            v123 = v123 >> (8 * (4 - v124)) << (8 * (4 - v124));
        }
        else
        {
          v121 = v130 >> (8 * (8 - v124)) << (8 * (8 - v124));
        }
      }
      v751 = (unsigned __int8 *)((unsigned __int64)v753 >> 3);
      if ( v751 )
      {
        v135 = HIDWORD(v793);
        v136 = v739;
        v137 = dwBytes;
        v138 = (char *)v751;
        LODWORD(v747) = WORD1(v793);
        LODWORD(v764) = WORD2(v793);
        LODWORD(v749) = HIWORD(v793);
        v768[0] = HIDWORD(v793) ^ 0xB1B54A58;
        v139 = HIDWORD(v793) ^ 0xB1B54A58;
        v140 = (unsigned __int8 *)v122 + 2;
        v765 = v120 + 7;
        do
        {
          v141 = v140[1] | ((*v140 | ((*(v140 - 1) | (*(v140 - 2) << 8)) << 8)) << 8);
          v142 = v140[5] | ((v140[4] | ((v140[3] | (v140[2] << 8)) << 8)) << 8);
          v751 = v140 + 8;
          v143 = v142 ^ v121;
          v144 = v141 ^ v135 ^ (v143 - 19032) ^ v123;
          v145 = (__ROR4__(v144, 7) + WORD1(v793) * __ROR4__(v135 ^ v144, 15)) ^ v143;
          v146 = (v764 * __ROR4__(v145 - 1313519016, 9) - __ROR4__(v145, 10)) ^ v144;
          v147 = (__ROR4__(v146, 27) + HIWORD(v793) * __ROR4__(v764 ^ v146, 28)) ^ v145;
          v148 = (v135 - (v147 ^ 0xB1B54A58)) ^ v146;
          v149 = (WORD1(v793) * (v148 - 19032) - (v148 >> 6)) ^ v147;
          v150 = (19032 * (v764 ^ __ROR4__(v149, 15))) ^ v148;
          v151 = (v764 * (HIWORD(v793) + __ROR4__(~v150, 3))) ^ v149;
          v152 = (v151 - v135 - 19032) ^ v150;
          v153 = ((_DWORD)v747 * (v749 ^ v152)) ^ __ROR4__(v152, 10) ^ v151;
          v154 = __ROR4__(v153, 3) ^ (v764 * __ROR4__(v153 ^ 0x4A58, 26)) ^ v152;
          v155 = (19032 * (__ROR4__(v154, 15) - HIWORD(v793))) ^ v153;
          v156 = (v155 >> 15) ^ (19032 * ((8 * (v155 - v764)) | ((v155 - (unsigned int)v764) >> 29))) ^ (v155 >> 1) ^ (19032 * (HIWORD(v793) ^ v155)) ^ v154;
          v157 = (WORD1(v793) * (v156 - v764) - (v156 >> 13)) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (v764 * __ROR4__(-1313519016 - v157, 9)) ^ v156;
          v159 = (v158 - HIWORD(v793) + 1313519016) ^ v157;
          v160 = (19032 * ((unsigned int)v747 ^ v159) - __ROR4__(v159, 7)) ^ v158;
          v161 = (WORD1(v793) * __ROR4__(HIWORD(v793) ^ v160, 28) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + v764 * __ROR4__(-1313519016 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (HIWORD(v793) * __ROR4__(v162 + 1313519016, 4)) ^ v161;
          v164 = (19032 * __ROR4__(v163 ^ v135, 24) - __ROR4__(v163, 30)) ^ v162;
          v165 = (WORD1(v793) * __ROR4__(v135 - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (v764 * (v165 ^ WORD1(v793))) ^ v164;
          v167 = v166 ^ v139 ^ v165;
          v123 = v136 ^ v166;
          v168 = (_BYTE *)v765;
          v121 = v137 ^ v167;
          v765 += 8LL;
          *(v168 - 4) = v123;
          *v168 = v121;
          *(v168 - 5) = BYTE1(v123);
          v137 = v142;
          *(v168 - 1) = (unsigned __int64)v121 >> 8;
          v140 = v751;
          *(v168 - 6) = (unsigned __int16)(v123 >> 8) >> 8;
          *(v168 - 2) = (unsigned __int16)((unsigned __int64)v121 >> 8) >> 8;
          *(v168 - 7) = __ROR4__((((v123 >> 8) | (v123 << 24)) >> 8) | (((v123 >> 8) | (v123 << 24)) << 24), 8);
          v135 = HIDWORD(v793);
          *(v168 - 3) = __ROR4__(
                          ((((unsigned __int64)v121 >> 8) | (v121 << 24)) >> 8) | ((((unsigned __int64)v121 >> 8) | (v121 << 24)) << 24),
                          8);
          v136 = v141;
          --v138;
        }
        while ( v138 );
        v4 = v761;
        v7 = v754;
        v100 = (int *)v755;
        v27 = (DirectUI *)v792;
      }
      *(_QWORD *)(pcchLength + v753) = v744;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v765 = (SIZE_T)v170;
      v171 = 0LL;
      if ( v170 )
        v171 = v170;
      v755 = v171;
      v751 = 0LL;
      v172 = v170 == 0LL ? 0xC0000017 : 0;
      if ( v170 )
      {
        v173 = v755;
        *(_DWORD *)v755 = Size;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, (unsigned int)Size);
        if ( v175
          && (v173[1] = v175,
              memcpy_0(v175, (const void *)pcchLength, (unsigned int)Size),
              LODWORD(v747) = dwBytes_4,
              *((_DWORD *)v173 + 4) = 160,
              v176 = GetProcessHeap(),
              (v177 = HeapAlloc(v176, 8u, 0xA0uLL)) != 0LL) )
        {
          v173[3] = v177;
          v193 = (_OWORD *)v173[3];
          dwBytes_4 = (unsigned int)v747;
          *v193 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v193[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v193[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v193[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v193[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v193[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v193[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v193[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v193[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v193[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v173 + 8) = 8;
          v194 = GetProcessHeap();
          v195 = HeapAlloc(v194, 8u, 8uLL);
          if ( v195 )
          {
            v173[5] = v195;
            v196 = v755;
            v172 = 0;
            **((_QWORD **)v755 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v183 = (size_t)v196;
            goto LABEL_205;
          }
          v172 = -1073741801;
          dwBytes_4 = (unsigned int)v747;
        }
        else
        {
          v172 = -1073741801;
        }
      }
      v178 = v755;
      if ( v755 )
      {
        v751 = (unsigned __int8 *)*((_QWORD *)v755 + 1);
        if ( v751 )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, v751);
          v178 = v755;
          *((_QWORD *)v755 + 1) = 0LL;
        }
        v751 = (unsigned __int8 *)v178[3];
        if ( v751 )
        {
          v180 = GetProcessHeap();
          HeapFree(v180, 0, v751);
          v178 = v755;
          *((_QWORD *)v755 + 3) = 0LL;
        }
        v751 = (unsigned __int8 *)v178[5];
        if ( v751 )
        {
          v181 = GetProcessHeap();
          HeapFree(v181, 0, v751);
          *((_QWORD *)v755 + 5) = 0LL;
        }
        v182 = GetProcessHeap();
        HeapFree(v182, 0, v755);
      }
      if ( v172 < 0 )
        goto LABEL_206;
      v183 = m;
LABEL_205:
      v100 = (int *)v183;
      m = 0LL;
LABEL_206:
      v792 = (unsigned __int64)v27;
      v754 = v7;
      v761 = v4;
      v755 = v100;
      v184 = GetProcessHeap();
      HeapFree(v184, 0, (LPVOID)pcchLength);
      v185 = m;
      if ( m )
      {
        v751 = *(unsigned __int8 **)(m + 8);
        if ( v751 )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, v751);
          v185 = m;
          *(_QWORD *)(m + 8) = 0LL;
        }
        v751 = *(unsigned __int8 **)(v185 + 24);
        if ( v751 )
        {
          v187 = GetProcessHeap();
          HeapFree(v187, 0, v751);
          v185 = m;
          *(_QWORD *)(m + 24) = 0LL;
        }
        v751 = *(unsigned __int8 **)(v185 + 40);
        if ( v751 )
        {
          v188 = GetProcessHeap();
          HeapFree(v188, 0, v751);
          *(_QWORD *)(m + 40) = 0LL;
        }
        v189 = GetProcessHeap();
        HeapFree(v189, 0, (LPVOID)m);
        v755 = v100;
        v761 = v4;
        v754 = v7;
        v792 = (unsigned __int64)v27;
      }
      v3 = v172 | 0x10000000;
      pcchLength = (size_t)v27;
      v738 = v3;
      if ( v3 < 0 )
        goto LABEL_269;
      v190 = *v100;
      v776 = 0;
      dwBytes = 4;
      v192 = RtlUIntAdd(4u, v190, (int *)&dwBytes);
      if ( v192 >= 0 )
      {
        v192 = RtlUIntAdd(dwBytes, v191, (int *)&dwBytes);
        if ( v192 >= 0 )
        {
          v192 = RtlUIntAdd(dwBytes, v100[4], (int *)&dwBytes);
          if ( v192 >= 0 )
          {
            v192 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
            if ( v192 >= 0 )
            {
              v192 = RtlUIntAdd(dwBytes, v100[8], (int *)&dwBytes);
              if ( v192 >= 0 )
              {
                v776 = dwBytes;
                v197 = dwBytes;
                v198 = GetProcessHeap();
                v199 = HeapAlloc(v198, 8u, v197);
                v200 = v199;
                if ( !v199 )
                {
                  v3 = -805306345;
LABEL_311:
                  v738 = v3;
LABEL_312:
                  v27 = (DirectUI *)v792;
                  goto LABEL_269;
                }
                *v199 = *v100;
                v793 = v199;
                v192 = RtlULongLongAdd((unsigned __int64)v199, 4LL, (__int64 *)&v793);
                v202 = v201;
                if ( v192 < 0 )
                  goto LABEL_233;
                memcpy_0(v793, *((const void **)v100 + 1), (unsigned int)*v100);
                v192 = RtlULongLongAdd((unsigned __int64)v793, (unsigned int)*v100, (__int64 *)&v793);
                v202 = v200;
                if ( v192 < 0 )
                  goto LABEL_233;
                v203 = v793;
                *(_DWORD *)v793 = v100[4];
                v192 = RtlULongLongAdd((unsigned __int64)v203, 4LL, (__int64 *)&v793);
                v202 = v200;
                if ( v192 < 0 )
                  goto LABEL_233;
                memcpy_0(v793, *((const void **)v100 + 3), (unsigned int)v100[4]);
                v192 = RtlULongLongAdd((unsigned __int64)v793, (unsigned int)v100[4], (__int64 *)&v793);
                v202 = v200;
                if ( v192 < 0
                  || (v204 = v793,
                      *(_DWORD *)v793 = v100[8],
                      v192 = RtlULongLongAdd((unsigned __int64)v204, 4LL, (__int64 *)&v793),
                      v202 = v200,
                      v192 < 0)
                  || (memcpy_0(v793, *((const void **)v100 + 5), (unsigned int)v100[8]),
                      v192 = RtlULongLongAdd((unsigned __int64)v793, (unsigned int)v100[8], (__int64 *)&v793),
                      v202 = v200,
                      v192 < 0) )
                {
LABEL_233:
                  if ( v202 )
                  {
                    v205 = GetProcessHeap();
                    HeapFree(v205, 0, v200);
                  }
                  v27 = (DirectUI *)v792;
                }
                else
                {
                  v746 = v200;
                  v27 = (DirectUI *)v792;
                  i = v776;
                }
              }
            }
          }
        }
      }
      v3 = v192 | 0x10000000;
      v738 = v3;
      if ( v3 < 0 )
        goto LABEL_269;
      v774 = 8;
      v206 = RtlUIntAdd(8u, dwBytes_4, (int *)&v774);
      v3 = v206 | 0x10000000;
      v738 = v206 | 0x10000000;
      if ( v206 < 0 )
        goto LABEL_269;
      v209 = (v774 + 7) & 0xFFFFFFF8;
      if ( v209 < v774 )
      {
        v3 = -1073741675;
LABEL_268:
        v738 = v3;
        goto LABEL_269;
      }
      v777 = (v774 + 7) & 0xFFFFFFF8;
      v746 = v207;
      v27 = v208;
      v738 = RtlUIntAdd(v209, 8, (int *)&v777);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_269;
      v746 = v210;
      if ( !lpMem[1] || (v746 = v210, LODWORD(lpMem[0]) <= 1) )
      {
LABEL_244:
        v3 = -1073741811;
        goto LABEL_268;
      }
      v211 = lpMem[1];
      v212 = 0;
      m = (size_t)lpMem[1];
      v755 = v100;
      v761 = v4;
      v754 = v7;
      v792 = (unsigned __int64)v27;
      while ( !v212 )
      {
        LODWORD(v749) = *v211;
        v738 = RtlULongLongAdd((unsigned __int64)v211, 4LL, (__int64 *)&m);
        v3 = v738;
        if ( v738 < 0 )
          goto LABEL_269;
        v738 = RtlULongLongAdd(m, (unsigned int)v749, (__int64 *)&m);
        v3 = v738;
        if ( v738 < 0 )
          goto LABEL_269;
        v211 = (_DWORD *)m;
        v212 = v213 + 1;
      }
      LODWORD(v764) = *v211;
      v738 = RtlULongLongAdd((unsigned __int64)v211, 4LL, (__int64 *)&m);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_269;
      v746 = v214;
      if ( !lpMem[1] )
        goto LABEL_244;
      v746 = v214;
      if ( LODWORD(lpMem[0]) <= 2 )
        goto LABEL_244;
      v215 = lpMem[1];
      v216 = 0;
      m = (size_t)lpMem[1];
      while ( v216 < 2 )
      {
        LODWORD(v749) = *v215;
        v738 = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&m);
        v3 = v738;
        if ( v738 < 0 )
          goto LABEL_269;
        v738 = RtlULongLongAdd(m, (unsigned int)v749, (__int64 *)&m);
        v3 = v738;
        if ( v738 < 0 )
          goto LABEL_269;
        v215 = (_DWORD *)m;
        v216 = v217 + 1;
      }
      v738 = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&m);
      v3 = v738;
      if ( v738 < 0 )
      {
LABEL_269:
        if ( !v27 )
          goto LABEL_271;
        goto LABEL_270;
      }
      v746 = v218;
      dwBytes = 4;
      v738 = RtlUIntAdd(4u, v777, (int *)&dwBytes);
      v3 = v738;
      if ( v738 < 0 )
        goto LABEL_265;
      v738 = RtlUIntAdd(dwBytes, v219, (int *)&dwBytes);
      v3 = v738;
      if ( v738 < 0
        || (v738 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes), v3 = v738, v738 < 0)
        || (v738 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v738, v738 < 0)
        || (v738 = RtlUIntAdd(dwBytes, v222, (int *)&dwBytes), v3 = v738, v738 < 0) )
      {
LABEL_265:
        if ( v3 < 0 )
          goto LABEL_269;
      }
      else
      {
        v221 = dwBytes;
      }
      v746 = v220;
      if ( v221 > 0x400000 )
      {
        v3 = -2147418113;
        goto LABEL_268;
      }
      LODWORD(Src) = v221;
      v245 = v221;
      v246 = GetProcessHeap();
      v247 = HeapAlloc(v246, 8u, v245);
      v248 = *(LPVOID *)&v768[1];
      if ( v247 )
        v248 = v247;
      *(_QWORD *)&v768[1] = v248;
      v3 = v247 != 0LL ? 0x10000000 : -805306345;
      v738 = v3;
      if ( !v247 )
        goto LABEL_312;
      phModule = 0LL;
      v789 = 0LL;
      v790 = 0LL;
      if ( !v746 || !v248 )
      {
        v3 = -2147024809;
        goto LABEL_311;
      }
      LODWORD(v790) = i;
      *(_QWORD *)((char *)&v790 + 4) = (unsigned int)Src;
      *(_QWORD *)&v789 = v746;
      *((_QWORD *)&v789 + 1) = v248;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v251 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v789);
        v3 = v251 | 0x10000000;
        v738 = v251 | 0x10000000;
        if ( v251 >= 0 )
        {
          v252 = DWORD1(v790);
          goto LABEL_318;
        }
      }
      else
      {
        LastError = GetLastError();
        v738 = LastError;
        v3 = LastError;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v738 = v3;
        }
        if ( v3 >= 0 )
        {
          v3 = -2147467259;
          v738 = -2147467259;
        }
      }
      if ( v3 == -805306333 )
      {
        v3 = -2147024774;
        goto LABEL_311;
      }
      if ( v3 < 0 )
        goto LABEL_312;
      v252 = (unsigned int)Src;
LABEL_318:
      v747 = *(void **)&v768[1];
      m = 0LL;
      dwBytes_4 = 0;
      if ( v252 < 4 )
      {
LABEL_319:
        v3 = -805306306;
        goto LABEL_311;
      }
      v253 = (unsigned int)**(_DWORD **)&v768[1];
      LODWORD(v749) = **(_DWORD **)&v768[1];
      v254 = RtlULongLongAdd(*(unsigned __int64 *)&v768[1], 4LL, (__int64 *)&v747);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      v254 = RtlUIntAdd(0, 4, (int *)&dwBytes_4);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      if ( v256 - dwBytes_4 < (unsigned int)v253 )
        goto LABEL_319;
      Src = v747;
      pcchLength = v253;
      v254 = RtlULongLongAdd((unsigned __int64)v747, (unsigned int)v253, (__int64 *)&v747);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      v254 = RtlUIntAdd(dwBytes_4, v253, (int *)&dwBytes_4);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      if ( v257 - dwBytes_4 < 4 )
        goto LABEL_319;
      LODWORD(v764) = *(_DWORD *)v747;
      v254 = RtlULongLongAdd((unsigned __int64)v747, 4LL, (__int64 *)&v747);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      v254 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      if ( v258 - dwBytes_4 < (unsigned int)v259 )
        goto LABEL_319;
      v765 = (SIZE_T)v747;
      Size = v259;
      v254 = RtlULongLongAdd((unsigned __int64)v747, (unsigned int)v259, (__int64 *)&v747);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      v254 = RtlUIntAdd(dwBytes_4, v260, (int *)&dwBytes_4);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      if ( v261 - dwBytes_4 < 4 )
        goto LABEL_319;
      v768[0] = *(_DWORD *)v747;
      v254 = RtlULongLongAdd((unsigned __int64)v747, 4LL, (__int64 *)&v747);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      v254 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4);
      v255 = 0LL;
      if ( v254 < 0 )
        goto LABEL_376;
      if ( v262 - dwBytes_4 < v263 )
        goto LABEL_319;
      v254 = RtlUIntAdd(dwBytes_4, v263, (int *)&dwBytes_4);
      v255 = 0LL;
      if ( v254 < 0 )
      {
LABEL_376:
        v273 = (DirectUI *)v792;
        goto LABEL_377;
      }
      if ( v264 != dwBytes_4 || (unsigned int)(v265 + v266 + v253) + 12LL != v264 )
        goto LABEL_319;
      v267 = GetProcessHeap();
      v268 = HeapAlloc(v267, 8u, 0x30uLL);
      v269 = 0LL;
      if ( v268 )
        v269 = v268;
      v793 = v269;
      v751 = 0LL;
      v254 = v268 == 0LL ? 0xC0000017 : 0;
      if ( !v268 )
        goto LABEL_344;
      v270 = Src;
      if ( Src )
      {
        *v269 = v749;
        v271 = GetProcessHeap();
        v272 = HeapAlloc(v271, 8u, pcchLength);
        if ( !v272 )
        {
          v254 = -1073741801;
LABEL_344:
          v273 = (DirectUI *)v792;
LABEL_345:
          v274 = v793;
          if ( v793 )
          {
            v751 = (unsigned __int8 *)*((_QWORD *)v793 + 1);
            if ( v751 )
            {
              v275 = GetProcessHeap();
              HeapFree(v275, 0, v751);
              v274 = v793;
              *((_QWORD *)v793 + 1) = 0LL;
            }
            v751 = (unsigned __int8 *)v274[3];
            if ( v751 )
            {
              v276 = GetProcessHeap();
              HeapFree(v276, 0, v751);
              v274 = v793;
              *((_QWORD *)v793 + 3) = 0LL;
            }
            v751 = (unsigned __int8 *)v274[5];
            if ( v751 )
            {
              v277 = GetProcessHeap();
              HeapFree(v277, 0, v751);
              *((_QWORD *)v793 + 5) = 0LL;
            }
            v278 = GetProcessHeap();
            HeapFree(v278, 0, v793);
          }
          v255 = (_QWORD *)m;
          goto LABEL_354;
        }
        *((_QWORD *)v793 + 1) = v272;
        v254 = 0;
        memcpy_0(v272, v270, pcchLength);
        v273 = (DirectUI *)v792;
        v269 = v793;
        v755 = v100;
        v761 = v4;
        v754 = v7;
      }
      else
      {
        v273 = (DirectUI *)v792;
        *v269 = 0;
        *((_QWORD *)v269 + 1) = 0LL;
      }
      if ( v765 )
      {
        v269[4] = v764;
        v280 = GetProcessHeap();
        v281 = HeapAlloc(v280, 8u, Size);
        if ( !v281 )
        {
LABEL_364:
          v254 = -1073741801;
          goto LABEL_345;
        }
        *((_QWORD *)v793 + 3) = v281;
        v254 = 0;
        memcpy_0(v281, (const void *)v765, Size);
        v269 = v793;
        v755 = v100;
        v761 = v4;
        v754 = v7;
        v792 = (unsigned __int64)v273;
      }
      else
      {
        v269[4] = 0;
        *((_QWORD *)v269 + 3) = 0LL;
      }
      if ( v747 )
      {
        v282 = (unsigned __int8 *)v768[0];
        v269[8] = v768[0];
        v283 = (unsigned int)v282;
        v751 = v282;
        v284 = GetProcessHeap();
        v285 = HeapAlloc(v284, 8u, v283);
        if ( !v285 )
          goto LABEL_364;
        *((_QWORD *)v793 + 5) = v285;
        v254 = 0;
        memcpy_0(v285, v747, (size_t)v751);
        v269 = v793;
        v755 = v100;
        v761 = v4;
        v754 = v7;
        v792 = (unsigned __int64)v273;
      }
      else
      {
        v269[8] = 0;
        *((_QWORD *)v269 + 5) = 0LL;
      }
      v255 = v269;
      m = (size_t)v269;
LABEL_354:
      v279 = 0LL;
      if ( v254 < 0 )
      {
        v748 = 0LL;
        if ( !v255 )
          goto LABEL_378;
        v751 = (unsigned __int8 *)v255[1];
        if ( v751 )
        {
          v286 = GetProcessHeap();
          HeapFree(v286, 0, v751);
          v255 = (_QWORD *)m;
          *(_QWORD *)(m + 8) = 0LL;
        }
        v751 = (unsigned __int8 *)v255[3];
        if ( v751 )
        {
          v287 = GetProcessHeap();
          HeapFree(v287, 0, v751);
          v255 = (_QWORD *)m;
          *(_QWORD *)(m + 24) = 0LL;
        }
        v751 = (unsigned __int8 *)v255[5];
        if ( v751 )
        {
          v288 = GetProcessHeap();
          HeapFree(v288, 0, v751);
          *(_QWORD *)(m + 40) = 0LL;
        }
        v289 = GetProcessHeap();
        HeapFree(v289, 0, (LPVOID)m);
        v255 = 0LL;
      }
      v748 = v255;
LABEL_377:
      v279 = (unsigned int *)v255;
LABEL_378:
      v3 = v254 | 0x10000000;
      v738 = v3;
      if ( v3 < 0 )
        goto LABEL_312;
      if ( !v279 || (v793 = (void *)*((_QWORD *)v279 + 1)) == 0LL || !*v279 )
      {
        v3 = -805306355;
        goto LABEL_311;
      }
      v764 = *v279 - 8LL;
      v290 = v764;
      v765 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v764);
      v292 = (DirectUI *)v765;
      if ( !v765 )
      {
        v27 = (DirectUI *)v792;
        goto LABEL_452;
      }
      v293 = (unsigned __int8 *)v793;
      LOBYTE(v291) = 0;
      v744 = 0;
      v791 = (LPVOID)0x7F1137FAB69605ELL;
      v294 = v765;
      m = (size_t)v793;
      pcchLength = v765;
      v295 = v290 & 7;
      if ( (v290 & 7) != 0 )
      {
        v296 = 0;
        dwBytes = 0;
        LODWORD(Src) = 0;
        if ( !v295 )
        {
          v304 = 154101157;
          dwBytes = 0;
          v309 = 0;
          i = 0;
LABEL_402:
          v304 = v304 >> (8 * (4 - v295)) << (8 * (4 - v295));
          goto LABEL_404;
        }
        v297 = v748;
        v298 = 56;
        for ( i = 56; ; v298 = i )
        {
          v299 = *v293++;
          if ( (unsigned int)Src >= 4 )
          {
            v301 = v299 << v298;
            v300 = dwBytes;
            v296 |= v301;
          }
          else
          {
            v300 = (v299 << (v298 - 32)) | dwBytes;
            dwBytes = v300;
          }
          i -= 8;
          LODWORD(Src) = (_DWORD)Src + 1;
          if ( (int)Src >= v295 )
            break;
        }
        m = (size_t)v293;
        v302 = (size_t)v293;
        i = v296;
        v303 = v296;
        v304 = v300 ^ 0x92F65A5;
        v291 = (void *)(v300 ^ 0x92F65A5u);
        v305 = i ^ 0x699A899C;
        v306 = i ^ 0x699A899C;
        LODWORD(Src) = 0;
        v307 = pcchLength;
        do
        {
          dwBytes = v300;
          Size = v307 + 1;
          if ( (int)Src >= 4 )
          {
            v306 = (v306 << 8) | HIBYTE(v306);
            v308 = v306;
          }
          else
          {
            v291 = (void *)(((_DWORD)v291 << 8) | ((unsigned int)v291 >> 24));
            v308 = (char)v291;
          }
          *(_BYTE *)pcchLength = v308;
          v307 = Size;
          LODWORD(Src) = (_DWORD)Src + 1;
          v300 = dwBytes;
          pcchLength = Size;
        }
        while ( (int)Src < v295 );
        LOBYTE(v291) = v744;
        v292 = (DirectUI *)v765;
        i = v303;
        m = v302;
        v748 = v297;
        v294 = Size;
        LODWORD(v749) = v305;
        v792 = (unsigned __int64)v273;
        v755 = v100;
        v754 = v7;
        v761 = v4;
        if ( (unsigned int)v295 > 4 )
        {
          v309 = v305 >> (8 * (8 - v295)) << (8 * (8 - v295));
          goto LABEL_404;
        }
        v309 = 0;
        if ( (unsigned int)v295 < 4 )
          goto LABEL_402;
      }
      else
      {
        i = -1;
        v309 = 0;
        dwBytes = 0;
        v304 = 0;
      }
LABEL_404:
      v751 = (unsigned __int8 *)(v764 >> 3);
      if ( v764 >> 3 )
      {
        v310 = HIDWORD(v791);
        v311 = (_BYTE *)(v294 + 7);
        v312 = dwBytes;
        v313 = (unsigned __int8 *)(m + 2);
        LODWORD(v291) = i;
        v314 = (char *)v751;
        v315 = WORD2(v791);
        LODWORD(v749) = WORD2(v791);
        v753 = 24670;
        do
        {
          v316 = v313[1] | ((*v313 | ((*(v313 - 1) | (*(v313 - 2) << 8)) << 8)) << 8);
          v317 = v316 ^ v304;
          v318 = v313[4] | ((v313[3] | (v313[2] << 8)) << 8);
          v319 = v313[5];
          v751 = v313 + 8;
          v320 = v319 | (v318 << 8);
          v321 = v317 ^ v320 ^ v309 ^ v310 ^ 0xAB69605E;
          v322 = (__ROR4__(v321, 22) + v315 * __ROR4__(v321 + 1419157410, 27)) ^ v317;
          v323 = (WORD1(v791) * __ROR4__(v322 + v310, 9) - __ROR4__(v322, 30)) ^ v321;
          v324 = (v753 * (v323 - v315) - (v323 >> 13)) ^ v322;
          v325 = (HIWORD(v791) * __ROR4__(WORD1(v791) ^ v324, 26) - __ROR4__(v324, 30)) ^ v323;
          v326 = (v310 - (v325 ^ 0xAB69605E)) ^ v324;
          v327 = (WORD1(v791) * (v315 ^ v326)) ^ __ROR4__(v326, 6) ^ v325;
          v328 = (__ROR4__(v327, 30) + v753 * __ROR4__(v327 + v310, 15)) ^ v326;
          v329 = (HIWORD(v791) * __ROR4__(v328 + 1419157410, 14) - __ROR4__(v328, 24)) ^ v327;
          v330 = __ROR4__(v329, 10) ^ (v315 * __ROR4__(v329 ^ 0xAB69605E, 12)) ^ v328;
          v331 = (v330 >> 10) ^ (WORD1(v791) * (v330 ^ HIWORD(v791))) ^ v329;
          v332 = (HIWORD(v791) * (v753 + __ROR4__(~v331, 5))) ^ v330;
          v333 = v331 ^ (v332 - HIWORD(v791)) ^ 0xAB69605E;
          v334 = ((v333 >> 2) + v315 * __ROR4__(v333 ^ HIWORD(v791), 30)) ^ v332;
          v335 = (__ROR4__(v334, 25) + WORD1(v791) * __ROR4__(v334 - v310, 6)) ^ v333;
          v336 = (v753 * (v315 ^ v335) + __ROR4__(v335, 9)) ^ v334;
          v337 = (__ROR4__(v336, 25) + HIWORD(v791) * __ROR4__(v336 ^ WORD1(v791), 27)) ^ v335;
          v338 = v310 ^ v336 ^ v337 ^ 0xAB69605E;
          v339 = (v315 * (__ROR4__(v338, 3) - WORD1(v791))) ^ v337;
          v340 = (v753 * __ROR4__(v339 - v310, 1) - __ROR4__(v339, 6)) ^ v338;
          v341 = (__ROR4__(v340, 18) + HIWORD(v791) * __ROR4__(v340 - 1419157410, 29)) ^ v339;
          v342 = (v315 * __ROR4__(v341 - 1419157410, 17) - __ROR4__(v341, 14)) ^ v340;
          v343 = (v342 >> 3) ^ (WORD1(v791) * (v753 ^ v342)) ^ v341;
          v344 = __ROR4__(v343, 30);
          v345 = __ROR4__(v310 ^ v343, 28);
          v309 = (unsigned int)v291 ^ v343;
          v291 = (void *)v320;
          v304 = v312 ^ v342 ^ v344 ^ (v753 * v345);
          *(v311 - 4) = v304;
          *v311 = v309;
          v311 += 8;
          v312 = v316;
          *(v311 - 13) = (unsigned __int64)v304 >> 8;
          *(v311 - 9) = BYTE1(v309);
          v313 = v751;
          *(v311 - 14) = (unsigned __int16)((unsigned __int64)v304 >> 8) >> 8;
          *(v311 - 10) = (unsigned __int16)(v309 >> 8) >> 8;
          *(v311 - 15) = __ROR4__(
                           ((((unsigned __int64)v304 >> 8) | (v304 << 24)) >> 8) | ((((unsigned __int64)v304 >> 8) | (v304 << 24)) << 24),
                           8);
          v315 = v749;
          *(v311 - 11) = __ROR4__((((v309 >> 8) | (v309 << 24)) >> 8) | (((v309 >> 8) | (v309 << 24)) << 24), 8);
          --v314;
        }
        while ( v314 );
        LOBYTE(v291) = v744;
        v4 = v761;
        v7 = v754;
        v100 = (int *)v755;
        v292 = (DirectUI *)v765;
      }
      for ( j = 0LL; j < v764; ++j )
        LOBYTE(v291) = *((_BYTE *)v292 + j) ^ (unsigned __int8)v291;
      v27 = (DirectUI *)v792;
      v754 = v746;
      v755 = (LPVOID)v792;
      if ( (unsigned __int8)v291 != *(_QWORD *)((char *)v793 + v764) )
      {
        DirectUI::HFree(v292, v291);
LABEL_452:
        v791 = 0LL;
        v3 = -805306367;
        v738 = -805306367;
        goto LABEL_269;
      }
      v793 = v292;
      dwBytes = 0;
      if ( (unsigned int)v764 < 4 )
      {
        v347 = -1073741762;
        v746 = v754;
        v791 = v292;
LABEL_450:
        v3 = v347 | 0x10000000;
        goto LABEL_268;
      }
      LODWORD(v749) = *(_DWORD *)v292;
      v347 = RtlULongLongAdd((unsigned __int64)v292, 4LL, (__int64 *)&v793);
      v746 = v754;
      v791 = v348;
      v748 = v349;
      if ( v347 < 0 )
        goto LABEL_450;
      v347 = RtlUIntAdd(0, 4, (int *)&dwBytes);
      v791 = v350;
      v746 = v754;
      v748 = v351;
      if ( v347 < 0 )
        goto LABEL_450;
      if ( (unsigned int)v764 - dwBytes >= 4 )
      {
        dwBytes_4 = *(_DWORD *)v793;
        v347 = RtlULongLongAdd((unsigned __int64)v793, 4LL, (__int64 *)&v793);
        v791 = v352;
        v746 = v754;
        v748 = v353;
        if ( v347 < 0 )
          goto LABEL_450;
        v347 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        v791 = v350;
        v746 = v754;
        v748 = v351;
        if ( v347 < 0 )
          goto LABEL_450;
        if ( (unsigned int)v764 - dwBytes >= dwBytes_4 )
        {
          v347 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
          v791 = v350;
          v746 = v754;
          v748 = v351;
          if ( v347 < 0 )
            goto LABEL_450;
          if ( &v350[(unsigned int)v764] >= (char *)v793 + dwBytes_4
            && (unsigned int)v764 + v350 - (_BYTE *)v793 - (unsigned __int64)dwBytes_4 < 8 )
          {
            v347 = 0;
            v792 = (unsigned __int64)v755;
            v354 = v793;
            pcchLength = 0LL;
            Size = 0LL;
            v765 = 0LL;
            v764 = 0LL;
            LODWORD(Src) = 0;
            v791 = v350;
            v748 = v351;
            v746 = v754;
            if ( v793 )
            {
              v751 = (unsigned __int8 *)v793;
              v347 = RtlULongLongAdd((unsigned __int64)v793, dwBytes_4, (__int64 *)&Size);
              v791 = v355;
              v748 = v356;
              v792 = (unsigned __int64)v755;
              v746 = v754;
              if ( v347 < 0 )
              {
LABEL_449:
                v27 = (DirectUI *)v792;
                goto LABEL_450;
              }
              v791 = v355;
              v27 = (DirectUI *)v755;
              v357 = (DirectUI *)v751;
              v748 = v356;
              v358 = Size;
              v792 = (unsigned __int64)v755;
              v746 = v754;
              while ( (unsigned __int64)v357 < v358 )
              {
                v347 = RtlULongLongAdd((unsigned __int64)v357, 4LL, (__int64 *)&v765);
                if ( v347 < 0 )
                  goto LABEL_445;
                if ( v765 > v360 )
                  goto LABEL_434;
                v362 = *v359;
                LODWORD(v747) = v361;
                v347 = RtlUIntAdd(4u, v362, (int *)&v747);
                if ( v347 < 0 )
                  goto LABEL_450;
                v347 = RtlULongLongAdd(v363, (unsigned int)v747, (__int64 *)&v764);
                if ( v347 < 0 )
                  goto LABEL_445;
                v357 = (DirectUI *)v764;
                if ( v764 > v358 )
                  goto LABEL_434;
                LODWORD(Src) = (_DWORD)Src + 1;
              }
              if ( v357 != (DirectUI *)v358 )
              {
LABEL_434:
                v347 = -1073741811;
                goto LABEL_450;
              }
              v354 = v793;
            }
            v364 = dwBytes_4;
            if ( dwBytes_4 )
            {
              v365 = GetProcessHeap();
              pcchLength = (size_t)HeapAlloc(v365, 8u, dwBytes_4);
              v366 = (void *)pcchLength;
              if ( !pcchLength )
              {
                v347 = -1073741801;
                goto LABEL_445;
              }
              v364 = dwBytes_4;
              v347 = 0;
            }
            else
            {
              v366 = (void *)pcchLength;
            }
            if ( v354 )
              memcpy_0(v366, v354, v364);
            v772[1] = (LPVOID)pcchLength;
            v772[0] = (LPVOID)__PAIR64__(dwBytes_4, (unsigned int)Src);
LABEL_445:
            if ( v347 >= 0 )
            {
              v27 = (DirectUI *)v792;
              if ( (_DWORD)v749 != LODWORD(v772[0]) )
                v347 = -1073741762;
              goto LABEL_450;
            }
            goto LABEL_449;
          }
          v27 = (DirectUI *)v755;
        }
      }
      v347 = -1073741762;
      v746 = v754;
      v748 = v351;
      v791 = v350;
      goto LABEL_450;
    }
  }
  v3 = -805306367;
  v738 = -805306367;
LABEL_270:
  v223 = GetProcessHeap();
  HeapFree(v223, 0, v27);
LABEL_271:
  if ( v100 )
  {
    v224 = (void *)*((_QWORD *)v100 + 1);
    if ( v224 )
    {
      v225 = GetProcessHeap();
      HeapFree(v225, 0, v224);
      *((_QWORD *)v100 + 1) = 0LL;
    }
    v226 = (void *)*((_QWORD *)v100 + 3);
    if ( v226 )
    {
      v227 = GetProcessHeap();
      HeapFree(v227, 0, v226);
      *((_QWORD *)v100 + 3) = 0LL;
    }
    v228 = (void *)*((_QWORD *)v100 + 5);
    if ( v228 )
    {
      v229 = GetProcessHeap();
      HeapFree(v229, 0, v228);
      *((_QWORD *)v100 + 5) = 0LL;
    }
    v230 = GetProcessHeap();
    HeapFree(v230, 0, v100);
  }
  v231 = v746;
  if ( v746 )
  {
    v232 = GetProcessHeap();
    HeapFree(v232, 0, v231);
  }
  v233 = *(void **)&v768[1];
  if ( *(_QWORD *)&v768[1] )
  {
    v234 = GetProcessHeap();
    HeapFree(v234, 0, v233);
  }
  v235 = v748;
  if ( v748 )
  {
    v236 = (void *)*((_QWORD *)v748 + 1);
    if ( v236 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      v235[1] = 0LL;
    }
    v238 = (void *)v235[3];
    if ( v238 )
    {
      v239 = GetProcessHeap();
      HeapFree(v239, 0, v238);
      v235[3] = 0LL;
    }
    v240 = (void *)v235[5];
    if ( v240 )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v240);
      v235[5] = 0LL;
    }
    v242 = GetProcessHeap();
    HeapFree(v242, 0, v235);
  }
  v243 = v791;
  if ( v791 )
  {
    v244 = GetProcessHeap();
    HeapFree(v244, 0, v243);
  }
  if ( v3 >= 0 )
  {
    if ( !LODWORD(v772[0]) )
      goto LABEL_295;
    if ( !v772[1] )
      goto LABEL_48;
    pcchLength = (size_t)v772[1];
    v738 = RtlULongLongAdd((unsigned __int64)v772[1], 4LL, (__int64 *)&pcchLength);
    v3 = v738;
    if ( v738 >= 0 )
    {
      v369 = (int *)pcchLength;
      if ( !v367 )
        v369 = 0LL;
      if ( v367 != (_DWORD)v368 )
        goto LABEL_29;
      v3 = *v369;
      v738 = v3;
      if ( v3 == -805306333 )
      {
        LODWORD(Src) = -2147024774;
      }
      else
      {
        LODWORD(Src) = v3;
        if ( v3 != -2147024774 )
        {
          LODWORD(Src) = v3;
          if ( v3 < 0 )
            goto LABEL_50;
        }
      }
      if ( LODWORD(v772[0]) != 6 )
        goto LABEL_295;
      if ( !v772[1] )
        goto LABEL_48;
      v370 = v772[1];
      v371 = 0;
      m = (size_t)v772[1];
      v372 = v368;
      while ( !v371 )
      {
        v738 = RtlULongLongAdd((unsigned __int64)v370, v372, (__int64 *)&m);
        v3 = v738;
        if ( v738 < 0 )
          goto LABEL_50;
        v738 = RtlULongLongAdd(m, v373, (__int64 *)&m);
        v3 = v738;
        if ( v738 < 0 )
          goto LABEL_50;
        v370 = (LPVOID)m;
        v371 = v374 + 1;
      }
      v738 = RtlULongLongAdd((unsigned __int64)v370, v372, (__int64 *)&m);
      v3 = v738;
      if ( v738 >= 0 )
      {
        v377 = (LPVOID *)m;
        if ( !v375 )
          v377 = 0LL;
        if ( v375 != 8 )
          goto LABEL_29;
        v751 = (unsigned __int8 *)*v377;
        if ( v772[1] )
        {
          v378 = v772[1];
          v379 = 0;
          m = (size_t)v772[1];
          while ( v379 < 2 )
          {
            v738 = RtlULongLongAdd((unsigned __int64)v378, v376, (__int64 *)&m);
            v3 = v738;
            if ( v738 < 0 )
              goto LABEL_50;
            v738 = RtlULongLongAdd(m, v380, (__int64 *)&m);
            v3 = v738;
            if ( v738 < 0 )
              goto LABEL_50;
            v378 = (LPVOID)m;
            v379 = v381 + 1;
          }
          v738 = RtlULongLongAdd((unsigned __int64)v378, v376, (__int64 *)&m);
          v3 = v738;
          if ( v738 < 0 )
            goto LABEL_50;
          v384 = (_DWORD *)m;
          if ( !v382 )
            v384 = 0LL;
          if ( v382 != (_DWORD)v383 )
            goto LABEL_29;
          LODWORD(v749) = *v384;
          if ( v772[1] )
          {
            v385 = v772[1];
            m = (size_t)v772[1];
            v386 = v383;
            while ( 1 )
            {
              v387 = RtlULongLongAdd((unsigned __int64)v385, v386, (__int64 *)&m);
              v738 = v387;
              v3 = v387;
              if ( v389 >= 3 )
                break;
              if ( v387 < 0 )
                goto LABEL_50;
              v738 = RtlULongLongAdd(m, v388, (__int64 *)&m);
              v3 = v738;
              if ( v738 < 0 )
                goto LABEL_50;
              v385 = (LPVOID)m;
            }
            if ( v387 < 0 )
              goto LABEL_50;
            if ( !v772[1] )
              goto LABEL_48;
            v390 = (unsigned int *)v772[1];
            v391 = 0;
            m = (size_t)v772[1];
            while ( v391 < (unsigned int)v386 )
            {
              v392 = *v390;
              v738 = RtlULongLongAdd((unsigned __int64)v390, v386, (__int64 *)&m);
              v3 = v738;
              if ( v738 < 0 )
                goto LABEL_50;
              v738 = RtlULongLongAdd(m, v392, (__int64 *)&m);
              v3 = v738;
              if ( v738 < 0 )
                goto LABEL_50;
              v390 = (unsigned int *)m;
              v391 = v393 + 1;
            }
            v738 = RtlULongLongAdd((unsigned __int64)v390, v386, (__int64 *)&m);
            v3 = v738;
            if ( v738 < 0 )
              goto LABEL_50;
            v395 = (_DWORD *)m;
            if ( !v394 )
              v395 = 0LL;
            if ( v394 != (_DWORD)v386 )
              goto LABEL_29;
            LODWORD(v764) = *v395;
            if ( v772[1] )
            {
              v396 = (unsigned int *)v772[1];
              v397 = 0;
              m = (size_t)v772[1];
              while ( v397 < 5 )
              {
                v398 = *v396;
                v738 = RtlULongLongAdd((unsigned __int64)v396, v386, (__int64 *)&m);
                v3 = v738;
                if ( v738 < 0 )
                  goto LABEL_50;
                v738 = RtlULongLongAdd(m, v398, (__int64 *)&m);
                v3 = v738;
                if ( v738 < 0 )
                  goto LABEL_50;
                v396 = (unsigned int *)m;
                v397 = v399 + 1;
              }
              v400 = RtlULongLongAdd((unsigned __int64)v396, v386, (__int64 *)&m);
              v738 = v400;
              v3 = v400;
              if ( v400 < 0 )
                goto LABEL_517;
              v404 = (int *)m;
              if ( !v401 )
                v404 = 0LL;
              if ( v401 != (_DWORD)v386 )
                goto LABEL_29;
              if ( (unsigned __int8 *)v760 != v751 )
              {
LABEL_295:
                v3 = -1073425151;
                goto LABEL_49;
              }
              v778 = *v404;
              v780 = v749;
              if ( (unsigned int)v764 > (unsigned int)v386 || (unsigned int)v402 > (unsigned int)v386 )
              {
                v3 = -2147024774;
                goto LABEL_49;
              }
              memcpy_0(v786, v403, v402);
              v400 = (int)Src;
              if ( (_DWORD)Src )
              {
                v3 = (int)Src;
LABEL_517:
                v738 = v400;
                goto LABEL_50;
              }
              goto LABEL_50;
            }
          }
        }
LABEL_48:
        v3 = -1073741811;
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
  v43 = v772[1];
  v772[0] = 0LL;
  if ( v772[1] )
  {
    v44 = GetProcessHeap();
    HeapFree(v44, 0, v43);
    v43 = 0LL;
    v772[1] = 0LL;
  }
  if ( v7 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v7);
  }
  if ( v4 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v4);
  }
  if ( v3 < 0 )
  {
    v1 = 0;
    goto LABEL_899;
  }
  if ( v778 != (_DWORD)v43 )
  {
    *(_OWORD *)v763 = 0LL;
    v47 = v43;
    *(_OWORD *)v782 = 0LL;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, 0xA0uLL);
    if ( !v49 )
    {
      v49 = v43;
      goto LABEL_534;
    }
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
    v405 = GetProcessHeap();
    v406 = HeapAlloc(v405, 8u, 8uLL);
    v47 = v406;
    if ( !v406 )
    {
      v47 = v43;
      LODWORD(Src) = (_DWORD)v43;
      goto LABEL_534;
    }
    *v406 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(Src) = 8;
    v751 = (unsigned __int8 *)__rdtsc();
    dwBytes = (unsigned int)v43;
    LODWORD(v747) = (_DWORD)v43;
    v407 = RtlUIntAdd(4u, 4, (int *)&v747);
    if ( v407 < 0 )
      goto LABEL_534;
    if ( (int)RtlUIntAdd(0, (int)v747, (int *)&dwBytes) < 0 )
      goto LABEL_534;
    LODWORD(v747) = (_DWORD)v43;
    if ( (int)RtlUIntAdd(v408, 160, (int *)&v747) < 0 )
      goto LABEL_534;
    v409 = RtlUIntAdd(dwBytes, (int)v747, (int *)&dwBytes);
    if ( (v412 | v409) < 0 )
      goto LABEL_534;
    LODWORD(v747) = (_DWORD)v43;
    if ( (int)RtlUIntAdd(v411, v410, (int *)&v747) < 0 )
      goto LABEL_534;
    v413 = RtlUIntAdd(dwBytes, (int)v747, (int *)&dwBytes);
    if ( (v415 | v413) < 0 )
      goto LABEL_534;
    LODWORD(v747) = (_DWORD)v43;
    if ( (int)RtlUIntAdd(v414, v414 + 4, (int *)&v747) < 0 )
      goto LABEL_534;
    v416 = RtlUIntAdd(dwBytes, (int)v747, (int *)&dwBytes);
    if ( (v417 | v416) < 0 )
      goto LABEL_534;
    HIDWORD(v763[0]) = dwBytes;
    v418 = dwBytes;
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, v418);
    if ( !v420 )
      goto LABEL_534;
    v763[1] = (size_t)v420;
    LODWORD(v766) = 0;
    v765 = 0LL;
    LODWORD(v763[0]) = 0;
    v421 = (unsigned int)Src;
    Size = (SIZE_T)v420;
    v754 = v47;
    v761 = v49;
    if ( (int)RtlULongLongAdd((unsigned __int64)v420, 4LL, (__int64 *)&v766) < 0
      || (unsigned __int64)(v422 + 2) > v763[1] + HIDWORD(v763[0]) )
    {
      goto LABEL_534;
    }
    v425 = v766;
    *v422 = v423;
    *v425 = v423;
    v426 = ++LODWORD(v763[0]);
    LODWORD(v758) = 0;
    pcchLength = 0LL;
    if ( v763[1] == v424 )
    {
      LODWORD(v747) = v424;
      if ( (int)RtlUIntAdd(v423, 160, (int *)&v747) < 0
        || (int)RtlUIntAdd(HIDWORD(v763[0]), (int)v747, (int *)v763 + 1) < 0 )
      {
        goto LABEL_534;
      }
    }
    else
    {
      v434 = (int *)v763[1];
      v760 = v763[1];
      while ( (unsigned int)v424 < v426 )
      {
        v435 = *v434;
        LODWORD(v747) = 0;
        if ( (int)RtlUIntAdd(4u, v435, (int *)&v747) < 0
          || (int)RtlULongLongAdd(v436, (unsigned int)v747, (__int64 *)&v760) < 0 )
        {
          goto LABEL_534;
        }
        v434 = (int *)v760;
        LODWORD(v424) = v437 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v434, 4LL, (__int64 *)&v758) < 0
        || (unsigned __int64)(v438 + 41) > v763[1] + HIDWORD(v763[0]) )
      {
        goto LABEL_534;
      }
      *v438 = 160;
      memcpy_0(v758, v49, 0xA0uLL);
      v433 = 0LL;
      v432 = 4;
    }
    v439 = LODWORD(v763[0]) + 1;
    LODWORD(v758) = 0;
    ++LODWORD(v763[0]);
    pcchLength = 0LL;
    if ( v47 )
    {
      if ( !v421 )
        goto LABEL_534;
    }
    else if ( v421 )
    {
      goto LABEL_534;
    }
    if ( v763[1] == v433 )
    {
      LODWORD(v747) = v433;
      if ( (int)RtlUIntAdd(v432, v421, (int *)&v747) < 0
        || (int)RtlUIntAdd(HIDWORD(v763[0]), (int)v747, (int *)v763 + 1) < 0 )
      {
        goto LABEL_534;
      }
    }
    else
    {
      v441 = (int *)v763[1];
      v760 = v763[1];
      while ( (unsigned int)v433 < v439 )
      {
        v442 = *v441;
        LODWORD(v747) = 0;
        if ( (int)RtlUIntAdd(4u, v442, (int *)&v747) < 0
          || (int)RtlULongLongAdd(v443, (unsigned int)v747, (__int64 *)&v760) < 0 )
        {
          goto LABEL_534;
        }
        v441 = (int *)v760;
        LODWORD(v433) = v444 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v441, 4LL, (__int64 *)&v758) < 0
        || (unsigned __int64)v445 + v421 + 4 > v763[1] + HIDWORD(v763[0]) )
      {
        goto LABEL_534;
      }
      *v445 = v421;
      if ( v47 )
        memcpy_0(v758, v47, v421);
      v440 = 4;
    }
    v446 = LODWORD(v763[0]) + 1;
    LODWORD(v758) = 0;
    ++LODWORD(v763[0]);
    pcchLength = 0LL;
    if ( v763[1] )
    {
      v448 = (int *)v763[1];
      v449 = 0;
      v760 = v763[1];
      while ( v449 < v446 )
      {
        v450 = *v448;
        LODWORD(v747) = 0;
        if ( (int)RtlUIntAdd(4u, v450, (int *)&v747) < 0
          || (int)RtlULongLongAdd(v451, (unsigned int)v747, (__int64 *)&v760) < 0 )
        {
          goto LABEL_534;
        }
        v448 = (int *)v760;
        v449 = v452 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v448, 4LL, (__int64 *)&v758) < 0
        || (unsigned __int64)(v453 + 3) > v763[1] + HIDWORD(v763[0]) )
      {
        goto LABEL_534;
      }
      v454 = v758;
      v455 = v751;
      *v453 = 8;
      v447 = 4;
      *v454 = v455;
    }
    else
    {
      LODWORD(v747) = 0;
      if ( (int)RtlUIntAdd(v440, 8, (int *)&v747) < 0
        || (int)RtlUIntAdd(HIDWORD(v763[0]), (int)v747, (int *)v763 + 1) < 0 )
      {
        goto LABEL_534;
      }
    }
    ++LODWORD(v763[0]);
    LODWORD(v747) = 0;
    if ( (int)RtlUIntAdd(v447, v447, (int *)&v747) < 0
      || (LODWORD(Src) = (_DWORD)v747, LODWORD(v747) = 0, (int)RtlUIntAdd(v456, 8, (int *)&v747) < 0)
      || (int)RtlUIntAdd(v457, (int)v747, (int *)&Src) < 0 )
    {
LABEL_534:
      v763[0] = 0LL;
      v43 = (void *)v763[1];
      if ( v763[1] )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v43);
        v43 = 0LL;
        v763[1] = 0LL;
      }
      v782[0] = 0LL;
      v428 = v782[1];
      if ( v782[1] )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v428);
        v782[1] = v43;
      }
      if ( v49 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v49);
      }
      if ( v47 )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v47);
      }
      goto LABEL_542;
    }
    LODWORD(v747) = (_DWORD)Src;
    v458 = 0LL;
    LODWORD(Src) = 0;
    v750 = 0LL;
    i = 0;
    v755 = 0LL;
    v746 = 0LL;
    dwBytes_4 = 0;
    v773 = 0LL;
    v748 = 0LL;
    v793 = 0LL;
    v751 = (unsigned __int8 *)__rdtsc();
    v770 = 8;
    v459 = RtlUIntAdd(8u, SHIDWORD(v763[0]), (int *)&v770);
    if ( v459 < 0 )
    {
LABEL_598:
      v472 = v459 | 0x10000000;
      if ( v472 < 0 )
      {
LABEL_678:
        v571 = v750;
        goto LABEL_679;
      }
      v473 = (unsigned __int8 *)v750;
      v791 = 0LL;
      if ( v750 )
      {
        if ( !v460
          || (v765 = v460 + 8LL,
              v474 = DirectUI::HAlloc((DirectUI *)v765),
              v475 = 0,
              Size = (SIZE_T)v474,
              (v476 = (size_t)v474) == 0) )
        {
          v571 = v750;
          v472 = -805306367;
          goto LABEL_680;
        }
        v477 = 0LL;
        v744 = 0;
        if ( i )
        {
          v478 = 0;
          do
            v478 ^= v473[v477++];
          while ( v477 < i );
          v744 = v478;
        }
        v479 = v476;
        v792 = 0xC81ECB17B1B54A58uLL;
        v480 = -1;
        m = v479;
        dwBytes = 0;
        v481 = v473;
        v482 = 0;
        v483 = i & 7;
        if ( (i & 7) != 0 )
        {
          dwBytes = 0;
          v484 = 56;
          do
          {
            v485 = *v481++;
            if ( v482 >= 4 )
            {
              v486 = (v485 << v484) | dwBytes;
              dwBytes = v486;
            }
            else
            {
              v486 = dwBytes;
              v475 |= v485 << (v484 - 32);
            }
            ++v482;
            v484 -= 8;
          }
          while ( (int)v482 < v483 );
          v482 = v475 ^ 0xB17A307A;
          v487 = v486 ^ 0x42F6B18D;
          v488 = v475 ^ 0xB17A307A;
          v489 = 0;
          v490 = v486 ^ 0x42F6B18D;
          v491 = m;
          do
          {
            dwBytes = v486;
            v760 = v491 + 1;
            if ( v489 >= 4 )
            {
              v490 = (v490 << 8) | HIBYTE(v490);
              v492 = v490;
            }
            else
            {
              v488 = (v488 << 8) | HIBYTE(v488);
              v492 = v488;
            }
            ++v489;
            *(_BYTE *)m = v492;
            v491 = v760;
            v486 = dwBytes;
            m = v760;
          }
          while ( v489 < v483 );
          v458 = (int *)v755;
          v479 = v760;
          v753 = v475;
          v750 = v473;
          v761 = v49;
          v754 = v47;
          m = v760;
          if ( (unsigned int)v483 <= 4 )
          {
            v493 = v753;
            v480 = 0;
            if ( (unsigned int)v483 < 4 )
            {
              v482 = v482 >> (8 * (4 - v483)) << (8 * (4 - v483));
              v479 = m;
            }
LABEL_620:
            v751 = (unsigned __int8 *)((unsigned __int64)i >> 3);
            if ( v751 )
            {
              v494 = dwBytes;
              v495 = (char *)v751;
              v496 = WORD2(v792);
              LODWORD(v764) = 19032;
              v768[0] = WORD1(v792);
              v497 = HIDWORD(v792) ^ 0xB1B54A58;
              pcchLength = v479 + 7;
              v498 = v481 + 2;
              do
              {
                v499 = v498[1] | ((*v498 | ((*(v498 - 1) | (*(v498 - 2) << 8)) << 8)) << 8);
                v500 = v498[5] | ((v498[4] | ((v498[3] | (v498[2] << 8)) << 8)) << 8);
                v751 = v498 + 8;
                v501 = v500 ^ v480;
                v502 = v499 ^ HIDWORD(v792) ^ (v501 - 19032) ^ v482;
                v503 = (__ROR4__(v502, 7) + WORD1(v792) * __ROR4__(v502 ^ HIDWORD(v792), 15)) ^ v501;
                v504 = (v496 * __ROR4__(v503 - 1313519016, 9) - __ROR4__(v503, 10)) ^ v502;
                v505 = (__ROR4__(v504, 27) + HIWORD(v792) * __ROR4__(v504 ^ v496, 28)) ^ v503;
                v506 = (HIDWORD(v792) - (v505 ^ 0xB1B54A58)) ^ v504;
                v507 = (WORD1(v792) * (v506 - 19032) - (v506 >> 6)) ^ v505;
                v508 = (19032 * (v496 ^ __ROR4__(v507, 15))) ^ v506;
                v509 = (v496 * (HIWORD(v792) + __ROR4__(~v508, 3))) ^ v507;
                v510 = (v509 - HIDWORD(v792) - 19032) ^ v508;
                v511 = (v768[0] * (v510 ^ HIWORD(v792))) ^ __ROR4__(v510, 10) ^ v509;
                v512 = __ROR4__(v511, 3) ^ (v496 * __ROR4__(v511 ^ 0x4A58, 26)) ^ v510;
                v513 = (19032 * (__ROR4__(v512, 15) - HIWORD(v792))) ^ v511;
                v514 = (v513 >> 15) ^ (19032 * ((8 * (v513 - v496)) | ((v513 - v496) >> 29))) ^ (v513 >> 1) ^ (19032 * (v513 ^ HIWORD(v792))) ^ v512;
                v515 = (WORD1(v792) * (v514 - v496) - (v514 >> 13)) ^ v513;
                v516 = __ROR4__(v515, 11) ^ (v496 * __ROR4__(-1313519016 - v515, 9)) ^ v514;
                v517 = (v516 - HIWORD(v792) + 1313519016) ^ v515;
                v518 = (19032 * (v517 ^ WORD1(v792)) - __ROR4__(v517, 7)) ^ v516;
                v519 = (WORD1(v792) * __ROR4__(v518 ^ HIWORD(v792), 28) - __ROR4__(v518, 16)) ^ v517;
                v520 = (__ROR4__(v519, 4) + v496 * __ROR4__(-1313519016 - v519, 10)) ^ v518;
                v521 = __ROR4__(v520, 9) ^ (HIWORD(v792) * __ROR4__(v520 + 1313519016, 4)) ^ v519;
                v522 = (19032 * __ROR4__(v521 ^ HIDWORD(v792), 24) - __ROR4__(v521, 30)) ^ v520;
                v523 = (WORD1(v792) * __ROR4__(HIDWORD(v792) - v522, 11) - __ROR4__(v522, 12)) ^ v521;
                v524 = (v523 >> 8) ^ (v496 * (v523 ^ WORD1(v792))) ^ v522;
                v525 = v524 ^ v497;
                v482 = v493 ^ v524;
                v526 = v494 ^ v525 ^ v523;
                v527 = (_BYTE *)pcchLength;
                pcchLength += 8LL;
                v493 = v499;
                LODWORD(v749) = v526;
                *(v527 - 4) = v482;
                *v527 = v526;
                *(v527 - 5) = BYTE1(v482);
                v528 = (v526 >> 8) | (v526 << 24);
                *(v527 - 1) = BYTE1(v526);
                v498 = v751;
                *(v527 - 6) = (unsigned __int16)(v482 >> 8) >> 8;
                *(v527 - 2) = (unsigned __int16)(v526 >> 8) >> 8;
                *(v527 - 7) = __ROR4__((((v482 >> 8) | (v482 << 24)) >> 8) | (((v482 >> 8) | (v482 << 24)) << 24), 8);
                v480 = v749;
                *(v527 - 3) = __ROR4__((v528 >> 8) | (v528 << 24), 8);
                v494 = v500;
                --v495;
              }
              while ( v495 );
              v3 = v738;
              v47 = v754;
              v49 = v761;
              v458 = (int *)v755;
            }
            *(_QWORD *)(Size + i) = v744;
            v529 = GetProcessHeap();
            v530 = HeapAlloc(v529, 8u, 0x30uLL);
            v531 = 0LL;
            if ( v530 )
              v531 = (size_t)v530;
            m = v531;
            v751 = 0LL;
            v532 = v530 == 0LL ? 0xC0000017 : 0;
            if ( v530 )
            {
              v533 = m;
              v534 = (unsigned int)v765;
              *(_DWORD *)m = v765;
              v535 = GetProcessHeap();
              v536 = HeapAlloc(v535, 8u, (unsigned int)v534);
              if ( v536 )
              {
                *(_QWORD *)(v533 + 8) = v536;
                memcpy_0(v536, (const void *)Size, v534);
                v537 = v750;
                *(_DWORD *)(v533 + 16) = 160;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, 0xA0uLL);
                if ( v555 )
                {
                  *(_QWORD *)(v533 + 24) = v555;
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
                  *(_DWORD *)(v533 + 32) = 8;
                  v556 = GetProcessHeap();
                  v557 = HeapAlloc(v556, 8u, 8uLL);
                  if ( v557 )
                  {
                    *(_QWORD *)(v533 + 40) = v557;
                    v558 = m;
                    v532 = 0;
                    **(_QWORD **)(m + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v543 = (int *)v558;
                    goto LABEL_640;
                  }
                }
                v532 = -1073741801;
LABEL_630:
                v538 = m;
                if ( m )
                {
                  v751 = *(unsigned __int8 **)(m + 8);
                  if ( v751 )
                  {
                    v539 = GetProcessHeap();
                    HeapFree(v539, 0, v751);
                    v538 = m;
                    *(_QWORD *)(m + 8) = 0LL;
                  }
                  v751 = *(unsigned __int8 **)(v538 + 24);
                  if ( v751 )
                  {
                    v540 = GetProcessHeap();
                    HeapFree(v540, 0, v751);
                    v538 = m;
                    *(_QWORD *)(m + 24) = 0LL;
                  }
                  v751 = *(unsigned __int8 **)(v538 + 40);
                  if ( v751 )
                  {
                    v541 = GetProcessHeap();
                    HeapFree(v541, 0, v751);
                    *(_QWORD *)(m + 40) = 0LL;
                  }
                  v542 = GetProcessHeap();
                  HeapFree(v542, 0, (LPVOID)m);
                }
                if ( v532 < 0 )
                {
LABEL_641:
                  v750 = v537;
                  v761 = v49;
                  v754 = v47;
                  v755 = v458;
                  v544 = GetProcessHeap();
                  HeapFree(v544, 0, (LPVOID)Size);
                  v545 = v791;
                  if ( v791 )
                  {
                    v751 = (unsigned __int8 *)*((_QWORD *)v791 + 1);
                    if ( v751 )
                    {
                      v546 = GetProcessHeap();
                      HeapFree(v546, 0, v751);
                      v545 = v791;
                      *((_QWORD *)v791 + 1) = 0LL;
                    }
                    v751 = (unsigned __int8 *)v545[3];
                    if ( v751 )
                    {
                      v547 = GetProcessHeap();
                      HeapFree(v547, 0, v751);
                      v545 = v791;
                      *((_QWORD *)v791 + 3) = 0LL;
                    }
                    v751 = (unsigned __int8 *)v545[5];
                    if ( v751 )
                    {
                      v548 = GetProcessHeap();
                      HeapFree(v548, 0, v751);
                      *((_QWORD *)v791 + 5) = 0LL;
                    }
                    v549 = GetProcessHeap();
                    HeapFree(v549, 0, v791);
                    v755 = v458;
                    v754 = v47;
                    v761 = v49;
                    v750 = v537;
                  }
                  v472 = v532 | 0x10000000;
                  pcchLength = (size_t)v537;
                  v550 = v49;
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v551 = *v458;
                  v779 = 0;
                  dwBytes = 4;
                  v553 = RtlUIntAdd(4u, v551, (int *)&dwBytes);
                  if ( v553 >= 0 )
                  {
                    v553 = RtlUIntAdd(dwBytes, v552, (int *)&dwBytes);
                    if ( v553 >= 0 )
                    {
                      v553 = RtlUIntAdd(dwBytes, v458[4], (int *)&dwBytes);
                      if ( v553 >= 0 )
                      {
                        v553 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        if ( v553 >= 0 )
                        {
                          v553 = RtlUIntAdd(dwBytes, v458[8], (int *)&dwBytes);
                          if ( v553 >= 0 )
                          {
                            v779 = dwBytes;
                            v559 = dwBytes;
                            v560 = GetProcessHeap();
                            v561 = HeapAlloc(v560, 8u, v559);
                            v562 = v561;
                            if ( !v561 )
                            {
                              v472 = -805306345;
                              goto LABEL_678;
                            }
                            *v561 = *v458;
                            v791 = v561;
                            v553 = RtlULongLongAdd((unsigned __int64)v561, 4LL, (__int64 *)&v791);
                            v564 = v563;
                            if ( v553 < 0 )
                              goto LABEL_671;
                            memcpy_0(v791, *((const void **)v458 + 1), (unsigned int)*v458);
                            v553 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)*v458, (__int64 *)&v791);
                            v564 = v562;
                            if ( v553 < 0 )
                              goto LABEL_671;
                            v565 = v791;
                            *(_DWORD *)v791 = v458[4];
                            v553 = RtlULongLongAdd((unsigned __int64)v565, 4LL, (__int64 *)&v791);
                            v564 = v562;
                            if ( v553 < 0 )
                              goto LABEL_671;
                            memcpy_0(v791, *((const void **)v458 + 3), (unsigned int)v458[4]);
                            v553 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v458[4], (__int64 *)&v791);
                            v564 = v562;
                            if ( v553 < 0
                              || (v566 = v791,
                                  *(_DWORD *)v791 = v458[8],
                                  v553 = RtlULongLongAdd((unsigned __int64)v566, 4LL, (__int64 *)&v791),
                                  v564 = v562,
                                  v553 < 0)
                              || (memcpy_0(v791, *((const void **)v458 + 5), (unsigned int)v458[8]),
                                  v553 = RtlULongLongAdd(
                                           (unsigned __int64)v791,
                                           (unsigned int)v458[8],
                                           (__int64 *)&v791),
                                  v564 = v562,
                                  v553 < 0) )
                            {
LABEL_671:
                              if ( v564 )
                              {
                                v567 = GetProcessHeap();
                                HeapFree(v567, 0, v562);
                              }
                            }
                            else
                            {
                              dwBytes_4 = v779;
                              v746 = v562;
                            }
                            v550 = v49;
                          }
                        }
                      }
                    }
                  }
                  v472 = v553 | 0x10000000;
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v775 = 8;
                  v568 = RtlUIntAdd(8u, (int)v747, (int *)&v775);
                  v472 = v568 | 0x10000000;
                  if ( v568 < 0 )
                    goto LABEL_678;
                  v570 = (v775 + 7) & 0xFFFFFFF8;
                  if ( v570 < v775 )
                  {
                    v472 = -1073741675;
                    goto LABEL_678;
                  }
                  v781 = (v775 + 7) & 0xFFFFFFF8;
                  v746 = v569;
                  v49 = v550;
                  v472 = RtlUIntAdd(v570, 8, (int *)&v781);
                  if ( v472 < 0 )
                    goto LABEL_723;
                  v602 = v601;
                  v603 = dwBytes_4;
                  v746 = v600;
                  if ( !v763[1] || (v746 = v600, LODWORD(v763[0]) <= 1) )
                  {
                    v472 = -1073741811;
LABEL_723:
                    v571 = v601;
                    goto LABEL_679;
                  }
                  v604 = (_DWORD *)v763[1];
                  v605 = 0;
                  m = v763[1];
                  v755 = v458;
                  v754 = v47;
                  v761 = v49;
                  v750 = v602;
                  while ( !v605 )
                  {
                    LODWORD(v749) = *v604;
                    v472 = RtlULongLongAdd((unsigned __int64)v604, 4LL, (__int64 *)&m);
                    if ( v472 < 0 )
                      goto LABEL_678;
                    v472 = RtlULongLongAdd(m, (unsigned int)v749, (__int64 *)&m);
                    if ( v472 < 0 )
                      goto LABEL_678;
                    v604 = (_DWORD *)m;
                    v605 = v606 + 1;
                  }
                  LODWORD(v764) = *v604;
                  v472 = RtlULongLongAdd((unsigned __int64)v604, 4LL, (__int64 *)&m);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v746 = v607;
                  if ( !v763[1] || (v746 = v607, LODWORD(v763[0]) <= 2) )
                  {
                    v472 = -1073741811;
                    goto LABEL_678;
                  }
                  v608 = (_DWORD *)v763[1];
                  v609 = 0;
                  m = v763[1];
                  while ( v609 < 2 )
                  {
                    LODWORD(v749) = *v608;
                    v472 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&m);
                    if ( v472 < 0 )
                      goto LABEL_678;
                    v472 = RtlULongLongAdd(m, (unsigned int)v749, (__int64 *)&m);
                    if ( v472 < 0 )
                      goto LABEL_678;
                    v608 = (_DWORD *)m;
                    v609 = v610 + 1;
                  }
                  v472 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&m);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v746 = v611;
                  dwBytes = 4;
                  v472 = RtlUIntAdd(4u, v781, (int *)&dwBytes);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v472 = RtlUIntAdd(dwBytes, v612, (int *)&dwBytes);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v472 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v472 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v472 = RtlUIntAdd(dwBytes, v613, (int *)&dwBytes);
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v746 = v614;
                  if ( dwBytes > 0x400000 )
                  {
                    v472 = -2147418113;
                    goto LABEL_678;
                  }
                  dwBytes_4 = v603;
                  LODWORD(Src) = dwBytes;
                  v615 = dwBytes;
                  v616 = GetProcessHeap();
                  v617 = HeapAlloc(v616, 8u, v615);
                  v618 = v773;
                  if ( v617 )
                    v618 = v617;
                  v773 = v618;
                  v472 = v617 != 0LL ? 0x10000000 : -805306345;
                  if ( !v617 )
                    goto LABEL_678;
                  hModule = 0LL;
                  v787 = 0LL;
                  v788 = 0LL;
                  if ( !v746 || !v618 )
                  {
                    v472 = -2147024809;
                    goto LABEL_678;
                  }
                  LODWORD(v788) = dwBytes_4;
                  *(_QWORD *)((char *)&v788 + 4) = (unsigned int)Src;
                  *(_QWORD *)&v787 = v746;
                  *((_QWORD *)&v787 + 1) = v618;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v620 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v621 = ((__int64 (__fastcall *)(__int64, __int128 *))v620)(134LL, &v787);
                    v472 = v621 | 0x10000000;
                    if ( v621 >= 0 )
                    {
                      v622 = DWORD1(v788);
                      goto LABEL_766;
                    }
                  }
                  else
                  {
                    v619 = GetLastError();
                    v472 = v619;
                    if ( v619 > 0 )
                      v472 = (unsigned __int16)v619 | 0x80070000;
                    if ( v472 >= 0 )
                      v472 = -2147467259;
                  }
                  if ( v472 == -805306333 )
                  {
                    v472 = -2147024774;
                    goto LABEL_678;
                  }
                  if ( v472 < 0 )
                    goto LABEL_678;
                  v622 = (unsigned int)Src;
LABEL_766:
                  v791 = v773;
                  *(_QWORD *)&v768[1] = 0LL;
                  dwBytes_4 = 0;
                  if ( v622 < 4 )
                  {
LABEL_767:
                    v472 = -805306306;
                    goto LABEL_678;
                  }
                  v623 = *(unsigned int *)v773;
                  LODWORD(v749) = *(_DWORD *)v773;
                  v624 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v791);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  v624 = RtlUIntAdd(0, 4, (int *)&dwBytes_4);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  if ( v625 - dwBytes_4 < (unsigned int)v623 )
                    goto LABEL_767;
                  pcchLength = (size_t)v791;
                  v760 = v623;
                  v624 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v623, (__int64 *)&v791);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  v624 = RtlUIntAdd(dwBytes_4, v623, (int *)&dwBytes_4);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  if ( v626 - dwBytes_4 < 4 )
                    goto LABEL_767;
                  LODWORD(v764) = *(_DWORD *)v791;
                  v624 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (__int64 *)&v791);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  v624 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  if ( v627 - dwBytes_4 < (unsigned int)v628 )
                    goto LABEL_767;
                  v765 = (SIZE_T)v791;
                  Size = v628;
                  v624 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v628, (__int64 *)&v791);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  v624 = RtlUIntAdd(dwBytes_4, v629, (int *)&dwBytes_4);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  if ( v630 - dwBytes_4 < 4 )
                    goto LABEL_767;
                  v768[0] = *(_DWORD *)v791;
                  v624 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (__int64 *)&v791);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  v624 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4);
                  if ( v624 < 0 )
                    goto LABEL_823;
                  if ( v631 - dwBytes_4 < v632 )
                    goto LABEL_767;
                  v624 = RtlUIntAdd(dwBytes_4, v632, (int *)&dwBytes_4);
                  if ( v624 < 0 )
                  {
LABEL_823:
                    v646 = (unsigned int *)v748;
                    goto LABEL_824;
                  }
                  if ( v633 != dwBytes_4 || (unsigned int)(v634 + v635 + v623) + 12LL != v633 )
                    goto LABEL_767;
                  v636 = GetProcessHeap();
                  v637 = HeapAlloc(v636, 8u, 0x30uLL);
                  m = (size_t)v637;
                  v638 = 0LL;
                  if ( v637 )
                    v638 = v637;
                  v748 = v638;
                  v751 = 0LL;
                  v624 = v637 == 0LL ? 0xC0000017 : 0;
                  if ( !m )
                    goto LABEL_792;
                  if ( pcchLength )
                  {
                    *(_DWORD *)v638 = v749;
                    v639 = GetProcessHeap();
                    v640 = HeapAlloc(v639, 8u, v760);
                    if ( !v640 )
                    {
                      v624 = -1073741801;
LABEL_792:
                      if ( v638 )
                      {
                        v751 = (unsigned __int8 *)v638[1];
                        if ( v751 )
                        {
                          v641 = GetProcessHeap();
                          HeapFree(v641, 0, v751);
                          v638[1] = 0LL;
                        }
                        v751 = (unsigned __int8 *)v638[3];
                        if ( v751 )
                        {
                          v642 = GetProcessHeap();
                          HeapFree(v642, 0, v751);
                          v638[3] = 0LL;
                        }
                        v751 = (unsigned __int8 *)v638[5];
                        if ( v751 )
                        {
                          v643 = GetProcessHeap();
                          HeapFree(v643, 0, v751);
                          v638[5] = 0LL;
                        }
                        v644 = GetProcessHeap();
                        HeapFree(v644, 0, v638);
                      }
                      v645 = *(_QWORD **)&v768[1];
                      goto LABEL_801;
                    }
                    v638[1] = v640;
                    v624 = 0;
                    memcpy_0(v640, (const void *)pcchLength, v760);
                    v647 = v750;
                    v755 = v458;
                    v754 = v47;
                    v761 = v49;
                  }
                  else
                  {
                    *(_DWORD *)v638 = 0;
                    v638[1] = 0LL;
                    v647 = v750;
                  }
                  v648 = v748;
                  if ( v765 )
                  {
                    *((_DWORD *)v748 + 4) = v764;
                    v649 = GetProcessHeap();
                    v650 = HeapAlloc(v649, 8u, Size);
                    if ( !v650 )
                    {
LABEL_811:
                      v638 = v748;
                      v624 = -1073741801;
                      goto LABEL_792;
                    }
                    *((_QWORD *)v748 + 3) = v650;
                    v624 = 0;
                    memcpy_0(v650, (const void *)v765, Size);
                    v648 = v748;
                    v755 = v458;
                    v754 = v47;
                    v761 = v49;
                    v750 = v647;
                  }
                  else
                  {
                    *((_DWORD *)v748 + 4) = 0;
                    v648[3] = 0LL;
                  }
                  if ( v791 )
                  {
                    v651 = (unsigned __int8 *)v768[0];
                    *((_DWORD *)v648 + 8) = v768[0];
                    v652 = (unsigned int)v651;
                    v751 = v651;
                    v653 = GetProcessHeap();
                    v654 = HeapAlloc(v653, 8u, v652);
                    if ( !v654 )
                      goto LABEL_811;
                    *((_QWORD *)v748 + 5) = v654;
                    v624 = 0;
                    memcpy_0(v654, v791, (size_t)v751);
                    v648 = v748;
                    v755 = v458;
                    v754 = v47;
                    v761 = v49;
                    v750 = v647;
                  }
                  else
                  {
                    *((_DWORD *)v648 + 8) = 0;
                    v648[5] = 0LL;
                  }
                  v645 = v648;
LABEL_801:
                  if ( v624 < 0 )
                  {
                    v748 = 0LL;
                    v646 = 0LL;
                    if ( v645 )
                    {
                      v751 = (unsigned __int8 *)v645[1];
                      if ( v751 )
                      {
                        v655 = GetProcessHeap();
                        HeapFree(v655, 0, v751);
                        v645[1] = 0LL;
                      }
                      v751 = (unsigned __int8 *)v645[3];
                      if ( v751 )
                      {
                        v656 = GetProcessHeap();
                        HeapFree(v656, 0, v751);
                        v645[3] = 0LL;
                      }
                      v751 = (unsigned __int8 *)v645[5];
                      if ( v751 )
                      {
                        v657 = GetProcessHeap();
                        HeapFree(v657, 0, v751);
                        v645[5] = 0LL;
                      }
                      v658 = GetProcessHeap();
                      HeapFree(v658, 0, v645);
                      v646 = 0LL;
                      v748 = 0LL;
                    }
                  }
                  else
                  {
                    v646 = (unsigned int *)v645;
                    v748 = v645;
                  }
LABEL_824:
                  v472 = v624 | 0x10000000;
                  if ( v472 < 0 )
                    goto LABEL_678;
                  if ( !v646 || (v659 = *((_QWORD *)v646 + 1), (Size = v659) == 0) || !*v646 )
                  {
                    v472 = -805306355;
                    goto LABEL_678;
                  }
                  v792 = *v646 - 8LL;
                  v660 = v792;
                  v662 = (unsigned __int8 *)DirectUI::HAlloc((DirectUI *)v792);
                  pcchLength = (size_t)v662;
                  if ( !v662 )
                  {
LABEL_857:
                    v472 = -805306367;
                    v793 = 0LL;
                    goto LABEL_678;
                  }
                  LOBYTE(v661) = 0;
                  v744 = 0;
                  v791 = (LPVOID)0x7F1137FAB69605ELL;
                  v663 = (SIZE_T)v662;
                  v664 = (unsigned __int8 *)v659;
                  v751 = v662;
                  v665 = v660 & 7;
                  if ( (v660 & 7) != 0 )
                  {
                    v762 = 0;
                    v666 = 0;
                    LODWORD(v747) = 0;
                    v667 = 0;
                    if ( !v665 )
                    {
                      v672 = 154101157;
                      i = 0;
                      v762 = 0;
LABEL_847:
                      v672 = v672 >> (8 * (4 - v665)) << (8 * (4 - v665));
                      goto LABEL_849;
                    }
                    v668 = v750;
                    v669 = v748;
                    do
                    {
                      v670 = *v664++;
                      if ( (unsigned int)v666 >= 4 )
                        v762 |= v670 << v767;
                      else
                        v667 |= v670 << (v767 - 32);
                      v767 -= 8;
                      v666 = (_DWORD)v747 + 1;
                      LODWORD(v747) = v666;
                    }
                    while ( v666 < v665 );
                    v671 = v751;
                    i = v667;
                    v672 = v667 ^ 0x92F65A5;
                    v673 = v762 ^ 0x699A899C;
                    v674 = v667;
                    v661 = (void *)(v667 ^ 0x92F65A5);
                    LODWORD(v749) = v762 ^ 0x699A899C;
                    v675 = 0;
                    v676 = v762 ^ 0x699A899C;
                    LODWORD(v747) = 0;
                    do
                    {
                      v750 = v668;
                      v760 = (SIZE_T)(v671 + 1);
                      if ( v675 >= 4 )
                      {
                        v673 = (v673 << 8) | HIBYTE(v673);
                        v677 = v673;
                      }
                      else
                      {
                        v661 = (void *)(((_DWORD)v661 << 8) | ((unsigned int)v661 >> 24));
                        v677 = (char)v661;
                      }
                      *v671 = v677;
                      v671 = (_BYTE *)v760;
                      v675 = (_DWORD)v747 + 1;
                      v668 = v750;
                      LODWORD(v747) = v675;
                    }
                    while ( v675 < v665 );
                    LOBYTE(v661) = v744;
                    v663 = v760;
                    v3 = v738;
                    v662 = (unsigned __int8 *)pcchLength;
                    i = v674;
                    v748 = v669;
                    v755 = v458;
                    v761 = v49;
                    v754 = v47;
                    if ( (unsigned int)v665 > 4 )
                    {
                      v667 = v676 >> (8 * (8 - v665)) << (8 * (8 - v665));
                      goto LABEL_849;
                    }
                    v667 = 0;
                    if ( (unsigned int)v665 < 4 )
                      goto LABEL_847;
                  }
                  else
                  {
                    v672 = 0;
                    i = 0;
                    v667 = 0;
                  }
LABEL_849:
                  v751 = (unsigned __int8 *)(v792 >> 3);
                  if ( v792 >> 3 )
                  {
                    v678 = HIDWORD(v791);
                    v679 = (_BYTE *)(v663 + 7);
                    LODWORD(v661) = i;
                    v680 = (char *)v751;
                    v681 = HIDWORD(v791) ^ 0xAB69605E;
                    v682 = WORD2(v791);
                    v753 = 24670;
                    v683 = v664 + 2;
                    LODWORD(v749) = WORD2(v791);
                    do
                    {
                      v684 = v683[1] | ((*v683 | ((*(v683 - 1) | (*(v683 - 2) << 8)) << 8)) << 8);
                      v685 = v684 ^ v672;
                      v686 = v683[4] | ((v683[3] | (v683[2] << 8)) << 8);
                      v687 = v683[5];
                      v751 = v683 + 8;
                      v688 = v687 | (v686 << 8);
                      v689 = v685 ^ v688 ^ v667 ^ v678 ^ 0xAB69605E;
                      v690 = (__ROR4__(v689, 22) + v682 * __ROR4__(v689 + 1419157410, 27)) ^ v685;
                      v691 = (WORD1(v791) * __ROR4__(v678 + v690, 9) - __ROR4__(v690, 30)) ^ v689;
                      v692 = (v753 * (v691 - v682) - (v691 >> 13)) ^ v690;
                      v693 = (HIWORD(v791) * __ROR4__(WORD1(v791) ^ v692, 26) - __ROR4__(v692, 30)) ^ v691;
                      v694 = (v678 - (v693 ^ 0xAB69605E)) ^ v692;
                      v695 = (WORD1(v791) * (v682 ^ v694)) ^ __ROR4__(v694, 6) ^ v693;
                      v696 = (__ROR4__(v695, 30) + v753 * __ROR4__(v678 + v695, 15)) ^ v694;
                      v697 = (HIWORD(v791) * __ROR4__(v696 + 1419157410, 14) - __ROR4__(v696, 24)) ^ v695;
                      v698 = __ROR4__(v697, 10) ^ (v682 * __ROR4__(v697 ^ 0xAB69605E, 12)) ^ v696;
                      v699 = (v698 >> 10) ^ (WORD1(v791) * (HIWORD(v791) ^ v698)) ^ v697;
                      v700 = (HIWORD(v791) * (v753 + __ROR4__(~v699, 5))) ^ v698;
                      v701 = v699 ^ (v700 - HIWORD(v791)) ^ 0xAB69605E;
                      v702 = ((v701 >> 2) + v682 * __ROR4__(HIWORD(v791) ^ v701, 30)) ^ v700;
                      v703 = (__ROR4__(v702, 25) + WORD1(v791) * __ROR4__(v702 - v678, 6)) ^ v701;
                      v704 = (v753 * (v682 ^ v703) + __ROR4__(v703, 9)) ^ v702;
                      v705 = (__ROR4__(v704, 25) + HIWORD(v791) * __ROR4__(WORD1(v791) ^ v704, 27)) ^ v703;
                      v706 = v681 ^ v704 ^ v705;
                      v707 = (v682 * (__ROR4__(v706, 3) - WORD1(v791))) ^ v705;
                      v708 = (v753 * __ROR4__(v707 - v678, 1) - __ROR4__(v707, 6)) ^ v706;
                      v709 = (__ROR4__(v708, 18) + HIWORD(v791) * __ROR4__(v708 - 1419157410, 29)) ^ v707;
                      v710 = (v682 * __ROR4__(v709 - 1419157410, 17) - __ROR4__(v709, 14)) ^ v708;
                      v711 = (v710 >> 3) ^ (WORD1(v791) * (v710 ^ v753)) ^ v709;
                      v712 = v711 ^ v678;
                      v713 = v711;
                      v667 = v762 ^ v711;
                      v762 = v688;
                      v672 = (unsigned int)v661 ^ v710 ^ __ROR4__(v713, 30) ^ (v753 * __ROR4__(v712, 28));
                      *(v679 - 4) = v672;
                      *v679 = v667;
                      v679 += 8;
                      v661 = (void *)v684;
                      *(v679 - 13) = (unsigned __int64)v672 >> 8;
                      *(v679 - 9) = BYTE1(v667);
                      v683 = v751;
                      *(v679 - 14) = (unsigned __int16)((unsigned __int64)v672 >> 8) >> 8;
                      *(v679 - 10) = (unsigned __int16)(v667 >> 8) >> 8;
                      *(v679 - 15) = __ROR4__(
                                       ((((unsigned __int64)v672 >> 8) | (v672 << 24)) >> 8) | ((((unsigned __int64)v672 >> 8) | (v672 << 24)) << 24),
                                       8);
                      v682 = v749;
                      *(v679 - 11) = __ROR4__(
                                       (((v667 >> 8) | (v667 << 24)) >> 8) | (((v667 >> 8) | (v667 << 24)) << 24),
                                       8);
                      --v680;
                    }
                    while ( v680 );
                    LOBYTE(v661) = v744;
                    v3 = v738;
                    v47 = v754;
                    v49 = v761;
                    v458 = (int *)v755;
                    v662 = (unsigned __int8 *)pcchLength;
                  }
                  for ( k = 0LL; k < v792; ++k )
                    LOBYTE(v661) = v662[k] ^ (unsigned __int8)v661;
                  v755 = v746;
                  v715 = v748;
                  v791 = v750;
                  if ( (unsigned __int8)v661 != *(_QWORD *)(v792 + Size) )
                  {
                    DirectUI::HFree((DirectUI *)v662, v661);
                    goto LABEL_857;
                  }
                  m = (size_t)v662;
                  v762 = 0;
                  if ( (unsigned int)v792 >= 4 )
                  {
                    LODWORD(v749) = *(_DWORD *)v662;
                    v716 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&m);
                    v571 = v791;
                    v717 = v716;
                    v746 = v755;
                    v793 = v718;
                    v748 = v719;
                    if ( v716 < 0 )
                      goto LABEL_896;
                    v717 = RtlUIntAdd(0, 4, (int *)&v762);
                    v746 = v755;
                    v793 = v662;
                    v748 = v715;
                    if ( v717 < 0 )
                      goto LABEL_896;
                    if ( (unsigned int)v792 - v762 < 4 )
                    {
                      v746 = v755;
LABEL_894:
                      v748 = v715;
                      v793 = v662;
LABEL_895:
                      v717 = -1073741762;
                      goto LABEL_896;
                    }
                    v767 = *(_DWORD *)m;
                    v717 = RtlULongLongAdd(m, 4LL, (__int64 *)&m);
                    v793 = v720;
                    v746 = v755;
                    v748 = v721;
                    if ( v717 < 0 )
                      goto LABEL_896;
                    v717 = RtlUIntAdd(v762, 4, (int *)&v762);
                    v793 = v662;
                    v746 = v755;
                    v748 = v715;
                    if ( v717 < 0 )
                      goto LABEL_896;
                    if ( (unsigned int)v792 - v762 < v767 )
                    {
LABEL_893:
                      v746 = v755;
                      goto LABEL_894;
                    }
                    v722 = RtlUIntAdd(v762, v767, (int *)&v762);
                    v571 = v791;
                    v717 = v722;
                    v746 = v755;
                    v793 = v662;
                    v748 = v715;
                    if ( v722 < 0 )
                      goto LABEL_896;
                    pcchLength = v767;
                    if ( (unsigned __int64)&v662[(unsigned int)v792] >= v767 + m
                      && (unsigned __int64)&v662[-v767 - m + (unsigned int)v792] < 8 )
                    {
                      v571 = v791;
                      Size = 0LL;
                      v717 = 0;
                      v760 = 0LL;
                      v765 = 0LL;
                      *(_QWORD *)&v768[1] = 0LL;
                      LODWORD(Src) = 0;
                      v793 = v662;
                      v748 = v715;
                      v746 = v755;
                      if ( !m )
                        goto LABEL_881;
                      v751 = (unsigned __int8 *)m;
                      v717 = RtlULongLongAdd(m, pcchLength, (__int64 *)&v760);
                      v793 = v723;
                      v748 = v724;
                      v746 = v755;
                      if ( v717 >= 0 )
                      {
                        v793 = v723;
                        v725 = v751;
                        v748 = v724;
                        v726 = v760;
                        v746 = v755;
                        while ( (unsigned __int64)v725 < v726 )
                        {
                          v717 = RtlULongLongAdd((unsigned __int64)v725, 4LL, (__int64 *)&v765);
                          if ( v717 < 0 )
                            goto LABEL_889;
                          if ( v765 > v728 )
                            goto LABEL_879;
                          v730 = *v727;
                          LODWORD(v747) = v729;
                          v717 = RtlUIntAdd(4u, v730, (int *)&v747);
                          if ( v717 < 0 )
                            goto LABEL_896;
                          v717 = RtlULongLongAdd(v731, (unsigned int)v747, (__int64 *)&v768[1]);
                          if ( v717 < 0 )
                            goto LABEL_889;
                          v725 = *(unsigned __int8 **)&v768[1];
                          if ( *(_QWORD *)&v768[1] > v726 )
                            goto LABEL_879;
                          LODWORD(Src) = (_DWORD)Src + 1;
                        }
                        if ( v725 != (unsigned __int8 *)v726 )
                        {
LABEL_879:
                          v717 = -1073741811;
                          goto LABEL_896;
                        }
LABEL_881:
                        if ( v767 )
                        {
                          v732 = GetProcessHeap();
                          v733 = pcchLength;
                          Size = (SIZE_T)HeapAlloc(v732, 8u, pcchLength);
                          v734 = (void *)Size;
                          if ( !Size )
                          {
                            v717 = -1073741801;
                            goto LABEL_889;
                          }
                          v717 = 0;
                        }
                        else
                        {
                          v733 = pcchLength;
                          v734 = (void *)Size;
                        }
                        if ( m )
                          memcpy_0(v734, (const void *)m, v733);
                        v782[1] = (LPVOID)Size;
                        v782[0] = (LPVOID)__PAIR64__(v767, (unsigned int)Src);
LABEL_889:
                        if ( v717 < 0 || (_DWORD)v749 == LODWORD(v782[0]) )
                          goto LABEL_896;
                        goto LABEL_895;
                      }
LABEL_896:
                      v472 = v717 | 0x10000000;
LABEL_679:
                      if ( !v571 )
                      {
LABEL_681:
                        if ( v458 )
                        {
                          v573 = (void *)*((_QWORD *)v458 + 1);
                          if ( v573 )
                          {
                            v574 = GetProcessHeap();
                            HeapFree(v574, 0, v573);
                            *((_QWORD *)v458 + 1) = 0LL;
                          }
                          v575 = (void *)*((_QWORD *)v458 + 3);
                          if ( v575 )
                          {
                            v576 = GetProcessHeap();
                            HeapFree(v576, 0, v575);
                            *((_QWORD *)v458 + 3) = 0LL;
                          }
                          v577 = (void *)*((_QWORD *)v458 + 5);
                          if ( v577 )
                          {
                            v578 = GetProcessHeap();
                            HeapFree(v578, 0, v577);
                            *((_QWORD *)v458 + 5) = 0LL;
                          }
                          v579 = GetProcessHeap();
                          HeapFree(v579, 0, v458);
                        }
                        v580 = v746;
                        if ( v746 )
                        {
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v580);
                        }
                        v582 = v773;
                        if ( v773 )
                        {
                          v583 = GetProcessHeap();
                          HeapFree(v583, 0, v582);
                        }
                        v584 = v748;
                        if ( v748 )
                        {
                          v585 = (void *)*((_QWORD *)v748 + 1);
                          if ( v585 )
                          {
                            v586 = GetProcessHeap();
                            HeapFree(v586, 0, v585);
                            v584[1] = 0LL;
                          }
                          v587 = (void *)v584[3];
                          if ( v587 )
                          {
                            v588 = GetProcessHeap();
                            HeapFree(v588, 0, v587);
                            v584[3] = 0LL;
                          }
                          v589 = (void *)v584[5];
                          if ( v589 )
                          {
                            v590 = GetProcessHeap();
                            HeapFree(v590, 0, v589);
                            v584[5] = 0LL;
                          }
                          v591 = GetProcessHeap();
                          HeapFree(v591, 0, v584);
                        }
                        v592 = v793;
                        if ( v793 )
                        {
                          v593 = GetProcessHeap();
                          HeapFree(v593, 0, v592);
                        }
                        if ( v472 >= 0 )
                        {
                          if ( LODWORD(v782[0]) )
                          {
                            v594 = v782[1];
                            if ( v782[1] )
                            {
                              v760 = (SIZE_T)v782[1];
                              if ( (int)RtlULongLongAdd((unsigned __int64)v782[1], 4LL, (__int64 *)&v760) >= 0 )
                              {
                                v597 = (int *)v760;
                                if ( !*v594 )
                                  v597 = 0LL;
                                if ( *v594 == (_DWORD)v596 && *v597 >= 0 && v594 && v595 > 1 )
                                {
                                  for ( m = (size_t)v594; ; v594 = (_DWORD *)m )
                                  {
                                    v598 = RtlULongLongAdd((unsigned __int64)v594, v596, (__int64 *)&m);
                                    if ( v599
                                      || v598 < 0
                                      || (int)RtlULongLongAdd(m, (unsigned int)*v594, (__int64 *)&m) < 0 )
                                    {
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_534;
                      }
LABEL_680:
                      v572 = GetProcessHeap();
                      HeapFree(v572, 0, v571);
                      goto LABEL_681;
                    }
                  }
                  v571 = v791;
                  goto LABEL_893;
                }
                v543 = (int *)v791;
LABEL_640:
                v458 = v543;
                v791 = 0LL;
                goto LABEL_641;
              }
              v532 = -1073741801;
            }
            v537 = v750;
            goto LABEL_630;
          }
          v480 = v487 >> (8 * (8 - v483)) << (8 * (8 - v483));
          v479 = v760;
        }
        v493 = v475;
        goto LABEL_620;
      }
      goto LABEL_534;
    }
    v461 = (v770 + 7) & 0xFFFFFFF8;
    if ( v461 < v770 )
      goto LABEL_534;
    v770 = (v770 + 7) & 0xFFFFFFF8;
    v462 = v461;
    v463 = GetProcessHeap();
    v464 = HeapAlloc(v463, 8u, v462);
    pcchLength = (size_t)v464;
    if ( v464 )
    {
      *v464 = v763[0];
      *(_QWORD *)&v768[1] = v464;
      v465 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (__int64 *)&v768[1]);
      v760 = v467;
      v459 = v465;
      if ( v465 >= 0 )
      {
        v468 = *(_QWORD *)&v768[1];
        **(_DWORD **)&v768[1] = HIDWORD(v763[0]);
        v469 = RtlULongLongAdd(v468, v466, (__int64 *)&v768[1]);
        v760 = v470;
        v459 = v469;
        if ( v469 >= 0 )
        {
          *(_QWORD *)(v770 + v470 - 8) = v751;
          memcpy_0(*(void **)&v768[1], (const void *)v763[1], HIDWORD(v763[0]));
          v460 = v770;
          v750 = (LPVOID)pcchLength;
          i = v770;
LABEL_597:
          v754 = v47;
          v761 = v49;
          goto LABEL_598;
        }
      }
      v471 = GetProcessHeap();
      HeapFree(v471, 0, (LPVOID)v760);
    }
    else
    {
      v459 = -1073741801;
    }
    v460 = 0;
    goto LABEL_597;
  }
LABEL_542:
  v1 = v780;
  v783 = (int *)v786;
  v773 = v43;
LABEL_899:
  v0 = v794;
LABEL_900:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v773);
  if ( v3 >= 0 )
  {
    if ( v1 == 4 )
    {
      v0 = *v783;
      goto LABEL_912;
    }
    goto LABEL_908;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v771 = -1073418201;
      goto LABEL_912;
    }
    if ( v3 == -805306306 )
    {
      v771 = -1073418200;
      goto LABEL_912;
    }
    v771 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_912;
LABEL_908:
    v735 = -1073418210;
    goto LABEL_913;
  }
  v771 = -1073418222;
LABEL_912:
  v735 = v771;
LABEL_913:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v783);
  if ( v735 >= 0 )
    return v0 == 1;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x14A,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    (const char *)(unsigned int)v735);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    332LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    (const char *)(unsigned int)v735,
    (unsigned __int64)"Failed reading SLPolicy_FileExplorer_Recommendations_Available",
    v737);
  return 0;
}
