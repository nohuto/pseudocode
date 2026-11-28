/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x180278100
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800F6524 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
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

__int64 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // esi
  HLOCAL v3; // rax
  unsigned int v4; // edi
  int v5; // r14d
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  unsigned int *v8; // rax
  unsigned int *v9; // r12
  unsigned int *v10; // r11
  HANDLE v11; // rax
  _QWORD *v12; // rax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  int v17; // r9d
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  size_t v22; // rdx
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // r9d
  int v29; // eax
  int v30; // r9d
  unsigned int v31; // esi
  HANDLE v32; // rax
  void *v33; // rax
  unsigned int v34; // esi
  unsigned int v35; // r11d
  _DWORD *v36; // r9
  int v37; // r10d
  _DWORD *v38; // rax
  int v39; // eax
  unsigned int v40; // r11d
  int *v41; // r9
  int v42; // edx
  unsigned __int64 v43; // r9
  _DWORD *v44; // r9
  size_t v45; // r10
  void *v46; // rsi
  HANDLE v47; // rax
  void *v48; // rsi
  HANDLE v49; // rax
  HANDLE v50; // rax
  HANDLE v51; // rax
  unsigned int *v52; // r15
  HANDLE v53; // rax
  _OWORD *v54; // rax
  void *v55; // r12
  HANDLE v56; // rax
  unsigned int *v57; // rax
  int v58; // eax
  int v59; // r9d
  int v60; // r10d
  int v61; // eax
  int v62; // r9d
  int v63; // r10d
  int v64; // eax
  int v65; // r10d
  unsigned int v66; // esi
  HANDLE v67; // rax
  void *v68; // rax
  int v69; // eax
  unsigned int v70; // r11d
  unsigned int v71; // esi
  size_t v72; // rdx
  int *v73; // r9
  unsigned int v74; // esi
  int v75; // edx
  unsigned __int64 v76; // r9
  unsigned int *v77; // r9
  unsigned int v78; // r10d
  unsigned int v79; // r11d
  int v80; // eax
  int *v81; // r9
  unsigned int v82; // r10d
  int v83; // edx
  unsigned __int64 v84; // r9
  int v85; // r10d
  _DWORD *v86; // r9
  _QWORD *v87; // rax
  SIZE_T v88; // rcx
  int *v89; // r9
  int v90; // edx
  unsigned __int64 v91; // r9
  _DWORD *v92; // r9
  __int64 v93; // r10
  void *v94; // rcx
  int v95; // eax
  unsigned int v96; // r10d
  unsigned int v97; // r11d
  unsigned int v98; // r10d
  int *v99; // r9
  unsigned int v100; // r10d
  int v101; // edx
  unsigned __int64 v102; // r9
  int v103; // r10d
  unsigned int *v104; // r9
  _DWORD *v105; // rax
  int *v106; // r9
  unsigned int v107; // r10d
  int v108; // edx
  unsigned __int64 v109; // r9
  int v110; // r10d
  int v111; // eax
  unsigned int *v112; // r9
  _DWORD *v113; // rax
  unsigned int v114; // ecx
  unsigned int v115; // r9d
  unsigned int v116; // r10d
  unsigned int v117; // r10d
  unsigned int v118; // r10d
  unsigned int v119; // r10d
  int *v120; // r13
  unsigned int v121; // r9d
  int v122; // r14d
  unsigned int v123; // ecx
  unsigned int v124; // esi
  HANDLE v125; // rax
  char *v126; // rax
  char *v127; // rsi
  unsigned int v128; // r9d
  size_t v129; // rcx
  HANDLE v130; // rax
  unsigned __int8 *v131; // r14
  unsigned __int64 v132; // rsi
  unsigned __int64 v133; // rcx
  unsigned __int8 v134; // al
  size_t v135; // rax
  unsigned int v136; // esi
  unsigned __int64 v137; // rcx
  int v138; // r8d
  unsigned __int8 *v139; // rdx
  unsigned int v140; // r9d
  int v141; // r10d
  int v142; // eax
  char v143; // si
  unsigned int v144; // r13d
  int v145; // r8d
  int v146; // ecx
  unsigned int v147; // r8d
  unsigned int v148; // edi
  unsigned int v149; // ebx
  char v150; // cl
  int v151; // r14d
  int v152; // r15d
  int v153; // edi
  char *v154; // r13
  unsigned __int8 *v155; // rcx
  int v156; // r10d
  int v157; // r9d
  int v158; // r8d
  int v159; // esi
  int v160; // r8d
  int v161; // esi
  int v162; // r8d
  unsigned int v163; // esi
  int v164; // r8d
  int v165; // esi
  int v166; // r8d
  int v167; // esi
  int v168; // r8d
  int v169; // esi
  unsigned int v170; // r8d
  unsigned int v171; // esi
  int v172; // r8d
  int v173; // esi
  int v174; // r8d
  int v175; // esi
  int v176; // r8d
  int v177; // esi
  int v178; // r8d
  int v179; // esi
  unsigned int v180; // r8d
  int v181; // esi
  int v182; // r8d
  unsigned int v183; // r8d
  _BYTE *v184; // rdi
  unsigned int v185; // edx
  HANDLE v186; // rax
  LPVOID v187; // rsi
  size_t v188; // rax
  signed int v189; // r14d
  size_t v190; // r14
  size_t v191; // rsi
  HANDLE v192; // rax
  void *v193; // rax
  void *v194; // rsi
  size_t v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  int *v200; // rax
  HANDLE v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  int v207; // edx
  int v208; // r14d
  HANDLE v209; // rax
  LPVOID v210; // rax
  _OWORD *v211; // rcx
  HANDLE v212; // rax
  LPVOID v213; // rax
  size_t v214; // rdx
  unsigned int v215; // esi
  HANDLE v216; // rax
  _DWORD *v217; // rax
  void *v218; // rsi
  void *v219; // rcx
  void *v220; // rax
  void *v221; // rcx
  void *v222; // rcx
  HANDLE v223; // rax
  unsigned int v224; // esi
  int v225; // eax
  void *v226; // r10
  void *v227; // r11
  int v228; // r9d
  unsigned int v229; // ecx
  void *v230; // rax
  HANDLE v231; // rax
  void *v232; // rsi
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  _QWORD *v243; // rsi
  void *v244; // r13
  HANDLE v245; // rax
  void *v246; // r13
  HANDLE v247; // rax
  void *v248; // r13
  HANDLE v249; // rax
  HANDLE v250; // rax
  DirectUI *v251; // rsi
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
  HANDLE v269; // rax
  LPVOID v270; // rax
  SIZE_T v271; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v274; // eax
  unsigned int v275; // r9d
  int v276; // eax
  signed int v277; // r14d
  int v278; // r9d
  size_t v279; // r10
  int v280; // r10d
  int v281; // r9d
  int v282; // r9d
  SIZE_T v283; // r11
  int v284; // r11d
  int v285; // r9d
  int v286; // r9d
  unsigned int v287; // r10d
  int v288; // r9d
  int v289; // r10d
  int v290; // r11d
  HANDLE v291; // rax
  void *v292; // rax
  _DWORD *v293; // rcx
  HANDLE v294; // rax
  void *v295; // rcx
  HANDLE v296; // rax
  void *v297; // rcx
  SIZE_T v298; // rax
  unsigned int v299; // r14d
  HANDLE v300; // rax
  void *v301; // rcx
  _QWORD *v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  SIZE_T *v307; // rax
  unsigned int *v308; // r9
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  HANDLE v312; // rax
  char v313; // r14
  DirectUI *v314; // rax
  unsigned __int64 v315; // rdx
  DirectUI *v316; // r9
  unsigned __int8 *v317; // r10
  int v318; // r11d
  void *v319; // rax
  char v320; // cl
  void *v321; // r8
  unsigned int v322; // r9d
  int v323; // r14d
  int v324; // ecx
  int v325; // r14d
  int v326; // edi
  unsigned int v327; // r14d
  size_t v328; // rbx
  unsigned int v329; // r10d
  int v330; // ecx
  int v331; // r15d
  unsigned int v332; // ebx
  int v333; // r13d
  SIZE_T v334; // r12
  int v335; // r9d
  unsigned __int8 *v336; // rcx
  unsigned int v337; // r11d
  int v338; // r14d
  int v339; // r10d
  int v340; // eax
  int v341; // r10d
  unsigned int v342; // r8d
  int v343; // r14d
  unsigned int v344; // r8d
  int v345; // r14d
  int v346; // r8d
  unsigned int v347; // r14d
  int v348; // r8d
  int v349; // r14d
  int v350; // r8d
  unsigned int v351; // r14d
  int v352; // r8d
  int v353; // r14d
  unsigned int v354; // ebx
  int v355; // r14d
  int v356; // ebx
  int v357; // r14d
  int v358; // ebx
  unsigned int v359; // r8d
  int v360; // ebx
  int v361; // r8d
  int v362; // ebx
  unsigned int v363; // r8d
  int v364; // ebx
  int v365; // eax
  int v366; // r14d
  _BYTE *v367; // rdx
  unsigned int v368; // ecx
  int v369; // r9d
  unsigned __int64 v370; // rax
  void *v371; // r10
  int v372; // r14d
  DirectUI *v373; // r9
  void *v374; // r10
  DirectUI *v375; // r9
  void *v376; // r10
  DirectUI *v377; // r9
  void *v378; // r10
  SIZE_T v379; // r9
  unsigned __int64 v380; // r10
  int *v381; // r9
  SIZE_T v382; // r10
  int v383; // edx
  unsigned __int64 v384; // r9
  HANDLE v385; // rax
  size_t v386; // rsi
  void *v387; // rcx
  int v388; // r9d
  __int64 v389; // r10
  int *v390; // r14
  LPVOID v391; // rcx
  int v392; // r9d
  __int64 v393; // rsi
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  SIZE_T *v397; // rax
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
  void *v410; // rax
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
  SIZE_T v454; // rcx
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
  SIZE_T v467; // rcx
  int v468; // eax
  SIZE_T v469; // r9
  HANDLE v470; // rax
  int v471; // esi
  unsigned __int8 *v472; // rsi
  unsigned __int64 v473; // rcx
  unsigned __int8 v474; // al
  int v475; // r8d
  SIZE_T v476; // rax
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
  unsigned __int64 v490; // rsi
  int v491; // r14d
  int v492; // edi
  int v493; // r13d
  SIZE_T v494; // rsi
  unsigned int v495; // r12d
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
  _BYTE *v525; // rdi
  unsigned int v526; // r8d
  unsigned int v527; // ecx
  unsigned int v528; // edx
  int v529; // r8d
  int v530; // eax
  HANDLE v531; // rax
  LPVOID v532; // rbx
  size_t v533; // rax
  signed int v534; // esi
  size_t v535; // rsi
  size_t v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  void *v539; // rbx
  size_t v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  unsigned int *v545; // rax
  HANDLE v546; // rax
  _QWORD *v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  int v552; // edx
  int v553; // ecx
  int v554; // esi
  HANDLE v555; // rax
  _OWORD *v556; // rax
  HANDLE v557; // rax
  LPVOID v558; // rax
  size_t v559; // rdx
  unsigned int v560; // ebx
  HANDLE v561; // rax
  DirectUI *v562; // rax
  DirectUI *v563; // rbx
  DirectUI *v564; // rcx
  DirectUI *v565; // rax
  DirectUI *v566; // rcx
  DirectUI *v567; // rcx
  HANDLE v568; // rax
  int v569; // eax
  void *v570; // r9
  void *v571; // r11
  unsigned int v572; // ecx
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  _QWORD *v586; // rbx
  void *v587; // r13
  HANDLE v588; // rax
  void *v589; // r13
  HANDLE v590; // rax
  void *v591; // r13
  HANDLE v592; // rax
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  unsigned int v596; // r9d
  _DWORD *v597; // rbx
  unsigned int v598; // r10d
  _DWORD *v599; // rax
  int v600; // eax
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
  int v612; // r11d
  int v613; // eax
  void *v614; // r9
  int v615; // ecx
  int v616; // r10d
  void *v617; // r9
  unsigned int v618; // ebx
  HANDLE v619; // rax
  LPVOID v620; // rax
  void *v621; // r10
  signed int v622; // eax
  FARPROC v623; // rax
  int v624; // eax
  unsigned int v625; // r9d
  SIZE_T v626; // rbx
  signed int v627; // esi
  int v628; // r9d
  int v629; // r9d
  int v630; // r9d
  SIZE_T v631; // r11
  int v632; // r11d
  int v633; // r9d
  int v634; // r9d
  unsigned int v635; // r10d
  int v636; // r9d
  int v637; // r10d
  int v638; // r11d
  HANDLE v639; // rax
  SIZE_T *v640; // rax
  SIZE_T *v641; // rbx
  HANDLE v642; // rax
  void *v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  SIZE_T *v648; // rbx
  unsigned int *v649; // r9
  void *v650; // rbx
  _QWORD *v651; // rax
  HANDLE v652; // rax
  void *v653; // rcx
  SIZE_T v654; // rcx
  unsigned int v655; // esi
  HANDLE v656; // rax
  void *v657; // rcx
  HANDLE v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  SIZE_T v662; // rsi
  char v663; // bl
  size_t v664; // rax
  void *v665; // rdx
  DirectUI *v666; // r9
  unsigned __int8 *v667; // r11
  int v668; // r10d
  unsigned int v669; // ecx
  unsigned int v670; // ebx
  void *v671; // rax
  void *v672; // r8
  int v673; // esi
  _BYTE *v674; // r14
  unsigned int v675; // esi
  unsigned int v676; // r9d
  unsigned int v677; // edi
  int v678; // ecx
  unsigned int v679; // ebx
  char v680; // al
  int v681; // r14d
  _BYTE *v682; // r15
  SIZE_T v683; // r13
  unsigned int v684; // r12d
  unsigned int v685; // r9d
  unsigned __int8 *v686; // rcx
  unsigned int v687; // r11d
  int v688; // esi
  int v689; // r10d
  int v690; // eax
  int v691; // r10d
  int v692; // r8d
  int v693; // esi
  unsigned int v694; // r8d
  int v695; // esi
  int v696; // r8d
  unsigned int v697; // esi
  int v698; // r8d
  int v699; // esi
  int v700; // r8d
  unsigned int v701; // esi
  int v702; // r8d
  int v703; // esi
  unsigned int v704; // ebx
  int v705; // esi
  int v706; // ebx
  int v707; // esi
  int v708; // ebx
  int v709; // esi
  int v710; // ebx
  int v711; // esi
  int v712; // ebx
  unsigned int v713; // esi
  int v714; // ebx
  int v715; // ecx
  int v716; // eax
  unsigned __int64 v717; // rax
  void *v718; // r10
  int v719; // eax
  int v720; // esi
  void *v721; // r9
  void *v722; // r10
  void *v723; // r9
  void *v724; // r10
  int v725; // eax
  void *v726; // r9
  void *v727; // r10
  unsigned __int64 v728; // r9
  SIZE_T v729; // r10
  int *v730; // r9
  SIZE_T v731; // r10
  int v732; // edx
  unsigned __int64 v733; // r9
  unsigned int v734; // ecx
  HANDLE v735; // rax
  void *v736; // r9
  void *v737; // rsi
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  HANDLE v741; // rax
  HANDLE v742; // rax
  int Src; // [rsp+38h] [rbp-D0h]
  int Srca; // [rsp+38h] [rbp-D0h]
  int Srcb; // [rsp+38h] [rbp-D0h]
  const void *Srcc; // [rsp+38h] [rbp-D0h]
  size_t v748; // [rsp+40h] [rbp-C8h] BYREF
  size_t i; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v750; // [rsp+50h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v752; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 v753; // [rsp+64h] [rbp-A4h]
  LPVOID v754; // [rsp+68h] [rbp-A0h]
  size_t pcchLength; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v756; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v757; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v758; // [rsp+88h] [rbp-80h]
  DirectUI *v759; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v760; // [rsp+98h] [rbp-70h]
  SIZE_T Size; // [rsp+A0h] [rbp-68h]
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int *v763; // [rsp+B8h] [rbp-50h]
  SIZE_T v764; // [rsp+C0h] [rbp-48h]
  void *v765; // [rsp+C8h] [rbp-40h] BYREF
  void *v766; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v767; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v768; // [rsp+E0h] [rbp-28h]
  unsigned int v769; // [rsp+E4h] [rbp-24h]
  size_t v770[2]; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v771; // [rsp+F8h] [rbp-10h] BYREF
  int v772; // [rsp+100h] [rbp-8h]
  unsigned int v773; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v774; // [rsp+108h] [rbp+0h]
  unsigned int v775; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v776; // [rsp+114h] [rbp+Ch] BYREF
  LPVOID v777; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v778[2]; // [rsp+120h] [rbp+18h]
  unsigned int v779; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v780; // [rsp+134h] [rbp+2Ch] BYREF
  int v781; // [rsp+138h] [rbp+30h]
  unsigned int v782; // [rsp+13Ch] [rbp+34h] BYREF
  int v783; // [rsp+140h] [rbp+38h]
  int v784; // [rsp+144h] [rbp+3Ch]
  unsigned int v785; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v786; // [rsp+14Ch] [rbp+44h]
  LPVOID v787[2]; // [rsp+150h] [rbp+48h]
  unsigned int *v788; // [rsp+160h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+168h] [rbp+60h] BYREF
  void *v790; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  __int128 v792; // [rsp+180h] [rbp+78h] BYREF
  __int128 v793; // [rsp+190h] [rbp+88h]
  __int128 v794; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v795; // [rsp+1B0h] [rbp+A8h]
  void *v796; // [rsp+1D8h] [rbp+D0h] BYREF
  LPVOID v797; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID v798; // [rsp+1E8h] [rbp+E0h]
  unsigned int v799; // [rsp+1F0h] [rbp+E8h]

  v1 = 0;
  v799 = 0;
  v2 = 0;
  v769 = 0;
  v788 = 0LL;
  v772 = 0;
  v786 = 0;
  v777 = 0LL;
  v783 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v777, v3);
  v790 = v777;
  if ( !v777 )
  {
    v4 = 1;
    v5 = -2147024882;
    goto LABEL_927;
  }
  LODWORD(v757) = 0;
  v6 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v778 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v768 = -1;
  v9 = v8;
  v763 = v8;
  v10 = 0LL;
  v773 = 56;
  v5 = -1073741801;
  if ( !v8 )
  {
    Src = -1073741801;
    v9 = 0LL;
    goto LABEL_52;
  }
  v752 = 160;
  *(_OWORD *)v8 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v8 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v8 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v8 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v8 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v8 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v8 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v8 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v8 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v8 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v10 = 0LL;
  v766 = v12;
  v6 = v12;
  if ( !v12 )
  {
    Src = -1073741801;
    v6 = 0LL;
    v766 = 0LL;
    LODWORD(v760) = 0;
    goto LABEL_52;
  }
  *v12 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v760) = 8;
  v767 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v748) = 0;
  v13 = RtlUIntAdd(4u, 4, (int *)&v748);
  Src = v13;
  v5 = v13;
  if ( v13 < 0 )
    goto LABEL_52;
  v14 = RtlUIntAdd(0, v748, (int *)&dwBytes);
  v5 = v14 | 0x10000000;
  Src = v14 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_52;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v15, 160, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  v16 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = v16 | 0x10000000;
  Src = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_52;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v18, v17, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  v19 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = v19 | 0x10000000;
  Src = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_52;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v20, v20 + 4, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  v21 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = v23 | v21;
  Src = v23 | v21;
  if ( (v23 | v21) < 0 )
    goto LABEL_51;
  pcchLength = 0LL;
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v22, &pcchLength) < 0 )
  {
LABEL_17:
    v5 = -1073741762;
LABEL_50:
    Src = v5;
    goto LABEL_51;
  }
  LODWORD(v748) = 0;
  Src = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_51;
  v24 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = v24 | 0x10000000;
  Src = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_51;
  LODWORD(v748) = 0;
  Src = RtlUIntAdd(v25, v25, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  v26 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = v28 | v26;
  Src = v28 | v26;
  if ( (v28 | v26) < 0 )
    goto LABEL_52;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v27, v27, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  v29 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = v30 | v29;
  Src = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_52;
  HIDWORD(lpMem[0]) = dwBytes;
  v31 = dwBytes;
  v32 = GetProcessHeap();
  v33 = HeapAlloc(v32, 8u, v31);
  v10 = 0LL;
  if ( !v33 )
  {
    v5 = -1073741801;
LABEL_27:
    Src = v5;
    goto LABEL_52;
  }
  lpMem[1] = v33;
  v34 = 0;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v765) = 0;
  v764 = 0LL;
  pcchLength = (size_t)v33;
  Src = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v765);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_51;
  if ( v36 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_503;
  v38 = v765;
  *v36 = v37;
  *v38 = 0;
  v35 = ++LODWORD(lpMem[0]);
  LODWORD(v765) = 0;
  v764 = 0LL;
  if ( !v9 )
    goto LABEL_49;
  if ( lpMem[1] )
  {
    v41 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( v34 < v35 )
    {
      v42 = *v41;
      LODWORD(v748) = 0;
      Src = RtlUIntAdd(4u, v42, (int *)&v748);
      v5 = Src;
      if ( Src < 0 )
        goto LABEL_51;
      v5 = RtlULongLongAdd(v43, (unsigned int)v748, (__int64 *)&pcchLength);
      Src = v5;
      if ( v5 < 0 )
        goto LABEL_51;
      v41 = (int *)pcchLength;
      ++v34;
    }
    Src = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v765);
    v5 = Src;
    if ( Src >= 0 )
    {
      if ( (char *)v44 + v45 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_44;
      *v44 = v45;
      memcpy_0(v765, v9, v45);
      v40 = (unsigned int)lpMem[0];
      goto LABEL_36;
    }
  }
  else
  {
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, v752, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_52;
    v39 = RtlUIntAdd(HIDWORD(lpMem[0]), v748, (int *)lpMem + 1);
    v40 = (unsigned int)lpMem[0];
    v5 = v39;
    Src = v39;
    if ( v39 >= 0 )
    {
LABEL_36:
      LODWORD(lpMem[0]) = ++v40;
      goto LABEL_47;
    }
  }
  if ( v5 < 0 )
  {
LABEL_51:
    v10 = 0LL;
    goto LABEL_52;
  }
LABEL_47:
  LODWORD(v765) = 0;
  v764 = 0LL;
  if ( v6 )
  {
    if ( !(_DWORD)v760 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v760 )
  {
LABEL_49:
    v5 = -1073741811;
    goto LABEL_50;
  }
  if ( !lpMem[1] )
  {
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, v760, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_52;
    v69 = RtlUIntAdd(HIDWORD(lpMem[0]), v748, (int *)lpMem + 1);
    v70 = (unsigned int)lpMem[0];
    v5 = v69;
    Src = v69;
    if ( v69 >= 0 )
    {
      v70 = ++LODWORD(lpMem[0]);
      v71 = 0;
      goto LABEL_81;
    }
    v71 = 0;
    goto LABEL_80;
  }
  v73 = (int *)lpMem[1];
  v74 = 0;
  pcchLength = (size_t)lpMem[1];
  while ( v74 < v40 )
  {
    v75 = *v73;
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, v75, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_51;
    v5 = RtlULongLongAdd(v76, (unsigned int)v748, (__int64 *)&pcchLength);
    Src = v5;
    if ( v5 < 0 )
      goto LABEL_51;
    v73 = (int *)pcchLength;
    ++v74;
  }
  v71 = 0;
  Src = RtlULongLongAdd((unsigned __int64)v73, 4LL, (__int64 *)&v765);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_80:
    if ( v5 < 0 )
      goto LABEL_51;
    goto LABEL_81;
  }
  if ( (char *)v77 + v78 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    goto LABEL_44;
  *v77 = v78;
  if ( v6 )
    memcpy_0(v765, v6, v78);
  v70 = ++LODWORD(lpMem[0]);
LABEL_81:
  LODWORD(v765) = 0;
  v764 = 0LL;
  if ( !lpMem[1] )
  {
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, 8, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_52;
    v5 = RtlUIntAdd(HIDWORD(lpMem[0]), v748, (int *)lpMem + 1);
    Src = v5;
    if ( v5 >= 0 )
    {
      ++LODWORD(lpMem[0]);
      v71 = 0;
      goto LABEL_97;
    }
    v71 = 0;
    goto LABEL_96;
  }
  v81 = (int *)lpMem[1];
  v82 = 0;
  pcchLength = (size_t)lpMem[1];
  while ( v82 < v70 )
  {
    v83 = *v81;
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, v83, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_51;
    Src = RtlULongLongAdd(v84, (unsigned int)v748, (__int64 *)&pcchLength);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_51;
    v81 = (int *)pcchLength;
    v82 = v85 + 1;
  }
  Src = RtlULongLongAdd((unsigned __int64)v81, 4LL, (__int64 *)&v765);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_96:
    if ( v5 < 0 )
      goto LABEL_51;
    goto LABEL_97;
  }
  if ( v86 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_44;
  v87 = v765;
  v88 = v767;
  *v86 = 8;
  *v87 = v88;
  ++LODWORD(lpMem[0]);
LABEL_97:
  i = 0LL;
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v72, &i) < 0 )
    goto LABEL_17;
  Src = RtlULongLongAdd(i, 1LL, (__int64 *)&i);
  v5 = Src;
  if ( Src >= 0 )
  {
    LODWORD(v765) = 0;
    v764 = 0LL;
    if ( !(2 * (_DWORD)i) )
    {
      v5 = -1073741811;
LABEL_123:
      Src = v5;
      goto LABEL_124;
    }
    if ( !lpMem[1] )
    {
      LODWORD(v748) = 0;
      Src = RtlUIntAdd(4u, 2 * (int)i, (int *)&v748);
      v5 = Src;
      if ( Src >= 0 )
      {
        v80 = RtlUIntAdd(HIDWORD(lpMem[0]), v748, (int *)lpMem + 1);
        v79 = (unsigned int)lpMem[0];
        v5 = v80;
        Src = v80;
        if ( v80 >= 0 )
        {
          v79 = LODWORD(lpMem[0]) + 1;
          Src = 0;
          ++LODWORD(lpMem[0]);
          v5 = 0;
        }
      }
      goto LABEL_124;
    }
    v89 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( v71 < v79 )
    {
      v90 = *v89;
      LODWORD(v748) = 0;
      Src = RtlUIntAdd(4u, v90, (int *)&v748);
      v5 = Src;
      if ( Src < 0 )
        goto LABEL_124;
      v5 = RtlULongLongAdd(v91, (unsigned int)v748, (__int64 *)&pcchLength);
      Src = v5;
      if ( v5 < 0 )
        goto LABEL_124;
      v89 = (int *)pcchLength;
      ++v71;
    }
    Src = RtlULongLongAdd((unsigned __int64)v89, 4LL, (__int64 *)&v765);
    v5 = Src;
    if ( Src >= 0 )
    {
      if ( (char *)v92 + v93 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        v94 = v765;
        *v92 = v93;
        memcpy_0(v94, L"shell32-license-ShowBackupReminder", (unsigned int)v93);
        v79 = ++LODWORD(lpMem[0]);
        goto LABEL_124;
      }
      v5 = -1073741789;
      goto LABEL_123;
    }
  }
LABEL_124:
  if ( v5 < 0 )
    goto LABEL_51;
  LODWORD(v765) = 0;
  v764 = 0LL;
  if ( !lpMem[1] )
  {
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, 4, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_52;
    v95 = RtlUIntAdd(HIDWORD(lpMem[0]), v748, (int *)lpMem + 1);
    v97 = (unsigned int)lpMem[0];
    v5 = v95;
    Src = v95;
    if ( v95 >= 0 )
    {
      v97 = ++LODWORD(lpMem[0]);
      goto LABEL_130;
    }
    goto LABEL_129;
  }
  v99 = (int *)lpMem[1];
  v100 = 0;
  pcchLength = (size_t)lpMem[1];
  while ( v100 < v79 )
  {
    v101 = *v99;
    LODWORD(v748) = 0;
    Src = RtlUIntAdd(4u, v101, (int *)&v748);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_51;
    Src = RtlULongLongAdd(v102, (unsigned int)v748, (__int64 *)&pcchLength);
    v5 = Src;
    if ( Src < 0 )
      goto LABEL_51;
    v99 = (int *)pcchLength;
    v100 = v103 + 1;
  }
  Src = RtlULongLongAdd((unsigned __int64)v99, 4LL, (__int64 *)&v765);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_129:
    if ( v5 < 0 )
      goto LABEL_51;
    goto LABEL_130;
  }
  if ( v104 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_44;
  v105 = v765;
  *v104 = v96;
  *v105 = 0;
  v97 = ++LODWORD(lpMem[0]);
LABEL_130:
  LODWORD(v765) = 0;
  v764 = 0LL;
  if ( lpMem[1] )
  {
    v106 = (int *)lpMem[1];
    v107 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v107 < v97 )
    {
      v108 = *v106;
      LODWORD(v748) = 0;
      Src = RtlUIntAdd(4u, v108, (int *)&v748);
      v5 = Src;
      if ( Src < 0 )
        goto LABEL_51;
      Src = RtlULongLongAdd(v109, (unsigned int)v748, (__int64 *)&pcchLength);
      v5 = Src;
      if ( Src < 0 )
        goto LABEL_51;
      v106 = (int *)pcchLength;
      v107 = v110 + 1;
    }
    v111 = RtlULongLongAdd((unsigned __int64)v106, 4LL, (__int64 *)&v765);
    v10 = 0LL;
    Src = v111;
    v5 = v111;
    if ( v111 < 0 )
      goto LABEL_150;
    if ( v112 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      v113 = v765;
      *v112 = v98;
      *v113 = v98;
LABEL_133:
      ++LODWORD(lpMem[0]);
      goto LABEL_151;
    }
LABEL_503:
    v5 = -1073741789;
    goto LABEL_27;
  }
  LODWORD(v748) = 0;
  Src = RtlUIntAdd(v96, v96, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  Src = RtlUIntAdd(HIDWORD(lpMem[0]), v748, (int *)lpMem + 1);
  v5 = Src;
  if ( Src >= 0 )
    goto LABEL_133;
LABEL_150:
  if ( v5 < 0 )
    goto LABEL_52;
LABEL_151:
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v98, v98, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  LODWORD(dwBytes) = v748;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v114, 8, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  Src = RtlUIntAdd(v115, v748, (int *)&dwBytes);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_163;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v116, v116, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  Src = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_163;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v117, v117, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  Src = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_163;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v118, v118, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  Src = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_163;
  LODWORD(v748) = (_DWORD)v10;
  Src = RtlUIntAdd(v119, v119, (int *)&v748);
  v5 = Src;
  if ( Src < 0 )
    goto LABEL_52;
  Src = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_163:
    if ( v5 < 0 )
      goto LABEL_52;
  }
  else
  {
    LODWORD(v757) = dwBytes;
  }
  v750 = v10;
  LODWORD(v756) = (_DWORD)v10;
  v120 = (int *)v10;
  v797 = v10;
  v754 = v10;
  LODWORD(v760) = (_DWORD)v10;
  v771 = (SIZE_T)v10;
  v752 = (unsigned int)v10;
  v758 = v10;
  v759 = (DirectUI *)v10;
  pcchLength = __rdtsc();
  v776 = 8;
  v122 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v776);
  if ( v122 >= 0 )
  {
    v123 = (v776 + 7) & 0xFFFFFFF8;
    if ( v123 < v776 )
    {
      v5 = -805306219;
LABEL_167:
      Src = v5;
      goto LABEL_52;
    }
    v776 = (v776 + 7) & 0xFFFFFFF8;
    v124 = v123;
    v125 = GetProcessHeap();
    v126 = (char *)HeapAlloc(v125, 8u, v124);
    v10 = 0LL;
    v127 = v126;
    if ( v126 )
    {
      *(_DWORD *)v126 = lpMem[0];
      i = (size_t)v126;
      v122 = RtlULongLongAdd((unsigned __int64)v126, 4LL, (__int64 *)&i);
      if ( v122 >= 0 )
      {
        v129 = i;
        *(_DWORD *)i = HIDWORD(lpMem[0]);
        v122 = RtlULongLongAdd(v129, v128, (__int64 *)&i);
        if ( v122 >= 0 )
        {
          *(_QWORD *)&v127[v776 - 8] = pcchLength;
          memcpy_0((void *)i, lpMem[1], HIDWORD(lpMem[0]));
          v121 = v776;
          v10 = 0LL;
          LODWORD(v756) = v776;
          v750 = v127;
LABEL_175:
          v766 = v6;
          v763 = v9;
          goto LABEL_176;
        }
      }
      v130 = GetProcessHeap();
      HeapFree(v130, 0, v127);
      v10 = 0LL;
    }
    else
    {
      v122 = -1073741801;
    }
    v121 = v756;
    goto LABEL_175;
  }
LABEL_176:
  v5 = v122 | 0x10000000;
  Src = v5;
  if ( v5 < 0 )
  {
LABEL_261:
    v230 = v750;
    goto LABEL_262;
  }
  v131 = (unsigned __int8 *)v750;
  v798 = v10;
  if ( !v750 )
  {
    v5 = -805306355;
    goto LABEL_167;
  }
  v132 = v121;
  if ( v121 )
  {
    Size = v121 + 8LL;
    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size);
    if ( pcchLength )
    {
      v753 = 0;
      v133 = 0LL;
      if ( v132 )
      {
        v134 = 0;
        do
          v134 ^= v131[v133++];
        while ( v133 < v132 );
        v753 = v134;
      }
      v796 = (void *)0xC81ECB17B1B54A58LL;
      v135 = pcchLength;
      LODWORD(dwBytes) = 0;
      v136 = 0;
      i = pcchLength;
      v137 = (unsigned int)v756;
      v138 = -1;
      v139 = v131;
      v140 = v756 & 7;
      if ( (v756 & 7) == 0 )
      {
        v151 = 0;
LABEL_200:
        v774 = (LPVOID)(v137 >> 3);
        if ( v137 >> 3 )
        {
          v152 = WORD2(v796);
          v153 = dwBytes;
          v154 = (char *)v774;
          LODWORD(v748) = WORD1(v796);
          Srcb = HIWORD(v796);
          v155 = v139 + 2;
          i = v135 + 7;
          do
          {
            v156 = v155[1] | ((*v155 | ((*(v155 - 1) | (*(v155 - 2) << 8)) << 8)) << 8);
            v157 = v155[5] | ((v155[4] | ((v155[3] | (v155[2] << 8)) << 8)) << 8);
            v774 = v155 + 8;
            v158 = v157 ^ v138;
            v159 = v156 ^ HIDWORD(v796) ^ (v158 - 19032) ^ v136;
            v160 = (__ROR4__(v159, 7) + WORD1(v796) * __ROR4__(HIDWORD(v796) ^ v159, 15)) ^ v158;
            v161 = (v152 * __ROR4__(v160 - 1313519016, 9) - __ROR4__(v160, 10)) ^ v159;
            v162 = (__ROR4__(v161, 27) + HIWORD(v796) * __ROR4__(v152 ^ v161, 28)) ^ v160;
            v163 = (HIDWORD(v796) - (v162 ^ 0xB1B54A58)) ^ v161;
            v164 = (WORD1(v796) * (v163 - 19032) - (v163 >> 6)) ^ v162;
            v165 = (19032 * (v152 ^ __ROR4__(v164, 15))) ^ v163;
            v166 = (v152 * (HIWORD(v796) + __ROR4__(~v165, 3))) ^ v164;
            v167 = (v166 - HIDWORD(v796) - 19032) ^ v165;
            v168 = (v748 * (Srcb ^ v167)) ^ __ROR4__(v167, 10) ^ v166;
            v169 = __ROR4__(v168, 3) ^ (v152 * __ROR4__(v168 ^ 0x4A58, 26)) ^ v167;
            v170 = (19032 * (__ROR4__(v169, 15) - HIWORD(v796))) ^ v168;
            v171 = (v170 >> 15) ^ (19032 * ((8 * (v170 - v152)) | ((v170 - v152) >> 29))) ^ (v170 >> 1) ^ (19032 * (HIWORD(v796) ^ v170)) ^ v169;
            v172 = (WORD1(v796) * (v171 - v152) - (v171 >> 13)) ^ v170;
            v173 = __ROR4__(v172, 11) ^ (v152 * __ROR4__(-1313519016 - v172, 9)) ^ v171;
            v174 = (v173 - HIWORD(v796) + 1313519016) ^ v172;
            v175 = (19032 * (v748 ^ v174) - __ROR4__(v174, 7)) ^ v173;
            v176 = (WORD1(v796) * __ROR4__(HIWORD(v796) ^ v175, 28) - __ROR4__(v175, 16)) ^ v174;
            v177 = (__ROR4__(v176, 4) + v152 * __ROR4__(-1313519016 - v176, 10)) ^ v175;
            v178 = __ROR4__(v177, 9) ^ (HIWORD(v796) * __ROR4__(v177 + 1313519016, 4)) ^ v176;
            v179 = (19032 * __ROR4__(v178 ^ HIDWORD(v796), 24) - __ROR4__(v178, 30)) ^ v177;
            v180 = (WORD1(v796) * __ROR4__(HIDWORD(v796) - v179, 11) - __ROR4__(v179, 12)) ^ v178;
            v181 = (v180 >> 8) ^ (v152 * (v180 ^ WORD1(v796))) ^ v179;
            v182 = v181 ^ HIDWORD(v796) ^ v180;
            v136 = v151 ^ v181;
            v183 = v153 ^ v182 ^ 0xB1B54A58;
            v184 = (_BYTE *)i;
            i += 8LL;
            v151 = v156;
            LODWORD(dwBytes) = v183;
            *(v184 - 4) = v136;
            *v184 = v183;
            *(v184 - 5) = BYTE1(v136);
            v185 = (v183 >> 8) | (v183 << 24);
            *(v184 - 1) = BYTE1(v183);
            v155 = (unsigned __int8 *)v774;
            *(v184 - 6) = (unsigned __int16)(v136 >> 8) >> 8;
            *(v184 - 2) = (unsigned __int16)(v183 >> 8) >> 8;
            *(v184 - 7) = __ROR4__((((v136 >> 8) | (v136 << 24)) >> 8) | (((v136 >> 8) | (v136 << 24)) << 24), 8);
            v138 = dwBytes;
            *(v184 - 3) = __ROR4__((v185 >> 8) | (v185 << 24), 8);
            --v154;
            v153 = v157;
          }
          while ( v154 );
          v6 = v766;
          v9 = v763;
          v120 = (int *)v797;
        }
        *(_QWORD *)(pcchLength + (unsigned int)v756) = v753;
        v186 = GetProcessHeap();
        v187 = HeapAlloc(v186, 8u, 0x30uLL);
        v188 = 0LL;
        if ( v187 )
          v188 = (size_t)v187;
        i = v188;
        v774 = 0LL;
        v189 = v187 == 0LL ? 0xC0000017 : 0;
        if ( v187 )
        {
          v190 = i;
          v191 = (unsigned int)Size;
          *(_DWORD *)i = Size;
          v192 = GetProcessHeap();
          v193 = HeapAlloc(v192, 8u, (unsigned int)v191);
          if ( v193 )
          {
            *(_QWORD *)(v190 + 8) = v193;
            memcpy_0(v193, (const void *)pcchLength, v191);
            v194 = v750;
            LODWORD(v748) = v757;
            *(_DWORD *)(v190 + 16) = 160;
            v209 = GetProcessHeap();
            v210 = HeapAlloc(v209, 8u, 0xA0uLL);
            if ( v210 )
            {
              *(_QWORD *)(v190 + 24) = v210;
              v211 = *(_OWORD **)(v190 + 24);
              LODWORD(v757) = v748;
              *v211 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v211[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v211[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v211[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v211[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v211[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v211[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v211[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v211[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v211[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v190 + 32) = 8;
              v212 = GetProcessHeap();
              v213 = HeapAlloc(v212, 8u, 8uLL);
              if ( v213 )
              {
                *(_QWORD *)(v190 + 40) = v213;
                v214 = i;
                v189 = 0;
                **(_QWORD **)(i + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v200 = (int *)v214;
                goto LABEL_220;
              }
              v189 = -1073741801;
              LODWORD(v757) = v748;
            }
            else
            {
              v189 = -1073741801;
            }
LABEL_210:
            v195 = i;
            if ( i )
            {
              Size = *(_QWORD *)(i + 8);
              if ( Size )
              {
                v196 = GetProcessHeap();
                HeapFree(v196, 0, (LPVOID)Size);
                v195 = i;
                *(_QWORD *)(i + 8) = 0LL;
              }
              Size = *(_QWORD *)(v195 + 24);
              if ( Size )
              {
                v197 = GetProcessHeap();
                HeapFree(v197, 0, (LPVOID)Size);
                v195 = i;
                *(_QWORD *)(i + 24) = 0LL;
              }
              Size = *(_QWORD *)(v195 + 40);
              if ( Size )
              {
                v198 = GetProcessHeap();
                HeapFree(v198, 0, (LPVOID)Size);
                *(_QWORD *)(i + 40) = 0LL;
              }
              v199 = GetProcessHeap();
              HeapFree(v199, 0, (LPVOID)i);
            }
            if ( v189 < 0 )
            {
LABEL_221:
              v750 = v194;
              v763 = v9;
              v766 = v6;
              v797 = v120;
              v201 = GetProcessHeap();
              HeapFree(v201, 0, (LPVOID)pcchLength);
              v202 = v798;
              if ( v798 )
              {
                Size = *((_QWORD *)v798 + 1);
                if ( Size )
                {
                  v203 = GetProcessHeap();
                  HeapFree(v203, 0, (LPVOID)Size);
                  v202 = v798;
                  *((_QWORD *)v798 + 1) = 0LL;
                }
                Size = v202[3];
                if ( Size )
                {
                  v204 = GetProcessHeap();
                  HeapFree(v204, 0, (LPVOID)Size);
                  v202 = v798;
                  *((_QWORD *)v798 + 3) = 0LL;
                }
                Size = v202[5];
                if ( Size )
                {
                  v205 = GetProcessHeap();
                  HeapFree(v205, 0, (LPVOID)Size);
                  *((_QWORD *)v798 + 5) = 0LL;
                }
                v206 = GetProcessHeap();
                HeapFree(v206, 0, v798);
                v797 = v120;
                v766 = v6;
                v763 = v9;
                v750 = v194;
              }
              v5 = v189 | 0x10000000;
              pcchLength = (size_t)v194;
              Src = v5;
              if ( v5 < 0 )
                goto LABEL_260;
              v207 = *v120;
              v781 = 0;
              LODWORD(dwBytes) = 4;
              v208 = RtlUIntAdd(4u, v207, (int *)&dwBytes);
              if ( v208 >= 0 )
              {
                v208 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v208 >= 0 )
                {
                  v208 = RtlUIntAdd(dwBytes, v120[4], (int *)&dwBytes);
                  if ( v208 >= 0 )
                  {
                    v208 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    if ( v208 >= 0 )
                    {
                      v208 = RtlUIntAdd(dwBytes, v120[8], (int *)&dwBytes);
                      if ( v208 >= 0 )
                      {
                        v781 = dwBytes;
                        v215 = dwBytes;
                        v216 = GetProcessHeap();
                        v217 = HeapAlloc(v216, 8u, v215);
                        v10 = 0LL;
                        v218 = v217;
                        if ( !v217 )
                        {
                          v5 = -805306345;
LABEL_290:
                          Src = v5;
                          goto LABEL_261;
                        }
                        *v217 = *v120;
                        v796 = v217;
                        v208 = RtlULongLongAdd((unsigned __int64)v217, 4LL, (__int64 *)&v796);
                        v220 = v219;
                        if ( v208 < 0 )
                          goto LABEL_253;
                        memcpy_0(v796, *((const void **)v120 + 1), (unsigned int)*v120);
                        v208 = RtlULongLongAdd((unsigned __int64)v796, (unsigned int)*v120, (__int64 *)&v796);
                        v220 = v218;
                        if ( v208 < 0 )
                          goto LABEL_253;
                        v221 = v796;
                        *(_DWORD *)v796 = v120[4];
                        v208 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&v796);
                        v220 = v218;
                        if ( v208 < 0 )
                          goto LABEL_253;
                        memcpy_0(v796, *((const void **)v120 + 3), (unsigned int)v120[4]);
                        v208 = RtlULongLongAdd((unsigned __int64)v796, (unsigned int)v120[4], (__int64 *)&v796);
                        v220 = v218;
                        if ( v208 < 0
                          || (v222 = v796,
                              *(_DWORD *)v796 = v120[8],
                              v208 = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&v796),
                              v220 = v218,
                              v208 < 0)
                          || (memcpy_0(v796, *((const void **)v120 + 5), (unsigned int)v120[8]),
                              v208 = RtlULongLongAdd((unsigned __int64)v796, (unsigned int)v120[8], (__int64 *)&v796),
                              v220 = v218,
                              v208 < 0) )
                        {
LABEL_253:
                          if ( v220 )
                          {
                            v223 = GetProcessHeap();
                            HeapFree(v223, 0, v218);
                          }
                        }
                        else
                        {
                          LODWORD(v760) = v781;
                          v754 = v218;
                        }
                      }
                    }
                  }
                }
              }
              v5 = v208 | 0x10000000;
              Src = v5;
              if ( v5 < 0 )
              {
LABEL_260:
                v10 = 0LL;
                goto LABEL_261;
              }
              v780 = 8;
              v224 = 0;
              v225 = RtlUIntAdd(8u, v757, (int *)&v780);
              v5 = v228 | v225;
              Src = v228 | v225;
              if ( (v228 | v225) < 0 )
              {
                v10 = 0LL;
                goto LABEL_261;
              }
              v229 = (v780 + 7) & 0xFFFFFFF8;
              if ( v229 < v780 )
              {
                v5 = -1073741675;
LABEL_259:
                Src = v5;
                goto LABEL_260;
              }
              v782 = (v780 + 7) & 0xFFFFFFF8;
              v754 = v226;
              v750 = v227;
              Src = RtlUIntAdd(v229, 8, (int *)&v782);
              v5 = Src;
              if ( Src < 0 )
              {
                v230 = v254;
                v10 = 0LL;
                goto LABEL_262;
              }
              v255 = v254;
              v750 = v254;
              v10 = 0LL;
              v754 = v253;
              if ( !lpMem[1] )
              {
LABEL_293:
                v5 = -1073741811;
                goto LABEL_290;
              }
              v256 = 1;
              v754 = v253;
              if ( LODWORD(lpMem[0]) <= 1 )
              {
                v230 = v750;
                v5 = -1073741811;
                Src = -1073741811;
                goto LABEL_262;
              }
              v257 = lpMem[1];
              i = (size_t)lpMem[1];
              v797 = v120;
              v766 = v6;
              v763 = v9;
              v750 = v255;
              while ( (unsigned int)v10 < v256 )
              {
                LODWORD(v748) = *v257;
                Src = RtlULongLongAdd((unsigned __int64)v257, 4LL, (__int64 *)&i);
                v5 = Src;
                if ( Src < 0 )
                  goto LABEL_260;
                Src = RtlULongLongAdd(i, (unsigned int)v748, (__int64 *)&i);
                v5 = Src;
                if ( Src < 0 )
                  goto LABEL_260;
                v257 = (_DWORD *)i;
                LODWORD(v10) = v256 + v258;
              }
              LODWORD(v756) = *v257;
              v259 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (__int64 *)&i);
              v10 = 0LL;
              Src = v259;
              v5 = v259;
              if ( v259 < 0 )
                goto LABEL_261;
              v754 = v260;
              if ( !lpMem[1] )
                goto LABEL_293;
              v754 = v260;
              if ( LODWORD(lpMem[0]) <= 2 )
                goto LABEL_293;
              v261 = lpMem[1];
              i = (size_t)lpMem[1];
              while ( (unsigned int)v10 < 2 )
              {
                LODWORD(v748) = *v261;
                Src = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&i);
                v5 = Src;
                if ( Src < 0 )
                  goto LABEL_260;
                Src = RtlULongLongAdd(i, (unsigned int)v748, (__int64 *)&i);
                v5 = Src;
                if ( Src < 0 )
                  goto LABEL_260;
                v261 = (_DWORD *)i;
                LODWORD(v10) = v262 + v263;
              }
              v264 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&i);
              v10 = 0LL;
              Src = v264;
              v5 = v264;
              if ( v264 < 0 )
                goto LABEL_261;
              v754 = v265;
              LODWORD(dwBytes) = 4;
              Src = RtlUIntAdd(4u, v782, (int *)&dwBytes);
              v5 = Src;
              if ( Src < 0 )
                goto LABEL_316;
              Src = RtlUIntAdd(dwBytes, v266, (int *)&dwBytes);
              v5 = Src;
              if ( Src < 0
                || (Src = RtlUIntAdd(dwBytes, v756, (int *)&dwBytes), v5 = Src, Src < 0)
                || (Src = RtlUIntAdd(dwBytes, (int)v10 + 4, (int *)&dwBytes), v5 = Src, Src < 0)
                || (Src = RtlUIntAdd(dwBytes, v268, (int *)&dwBytes), v5 = Src, Src < 0) )
              {
LABEL_316:
                if ( v5 < 0 )
                  goto LABEL_261;
              }
              else
              {
                v224 = dwBytes;
              }
              v754 = v267;
              if ( v224 > 0x400000 )
              {
                v5 = -2147418113;
                goto LABEL_290;
              }
              v752 = v224;
              v269 = GetProcessHeap();
              v270 = HeapAlloc(v269, 8u, v224);
              v271 = v771;
              if ( v270 )
                v271 = (SIZE_T)v270;
              v771 = v271;
              v5 = v270 != 0LL ? 0x10000000 : -805306345;
              Src = v5;
              if ( !v270 )
                goto LABEL_260;
              phModule = 0LL;
              v794 = 0LL;
              v795 = 0LL;
              if ( !v754 || !v271 )
              {
                v5 = -2147024809;
                goto LABEL_259;
              }
              LODWORD(v795) = v760;
              *(_QWORD *)((char *)&v795 + 4) = v752;
              *(_QWORD *)&v794 = v754;
              *((_QWORD *)&v794 + 1) = v271;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v274 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v794);
                v5 = v274 | 0x10000000;
                Src = v274 | 0x10000000;
                if ( v274 >= 0 )
                {
                  v275 = DWORD1(v795);
LABEL_341:
                  i = 0LL;
                  LODWORD(v757) = 0;
                  v796 = (void *)v771;
                  if ( v275 < 4 )
                  {
LABEL_342:
                    v5 = -805306306;
                    goto LABEL_259;
                  }
                  LODWORD(v748) = *(_DWORD *)v771;
                  v276 = RtlULongLongAdd(v771, 4LL, (__int64 *)&v796);
                  v10 = 0LL;
                  v277 = v276;
                  if ( v276 >= 0 )
                  {
                    v277 = RtlUIntAdd(0, 4, (int *)&v757);
                    if ( v277 >= 0 )
                    {
                      if ( v278 - (int)v757 < (unsigned int)v279 )
                      {
LABEL_346:
                        v5 = -805306306;
                        goto LABEL_290;
                      }
                      v756 = (SIZE_T)v796;
                      pcchLength = v279;
                      v277 = RtlULongLongAdd((unsigned __int64)v796, v279, (__int64 *)&v796);
                      if ( v277 >= 0 )
                      {
                        v277 = RtlUIntAdd(v757, v280, (int *)&v757);
                        if ( v277 >= 0 )
                        {
                          if ( (unsigned int)(v281 - v757) < 4 )
                            goto LABEL_346;
                          v752 = *(_DWORD *)v796;
                          v277 = RtlULongLongAdd((unsigned __int64)v796, 4LL, (__int64 *)&v796);
                          if ( v277 >= 0 )
                          {
                            v277 = RtlUIntAdd(v757, 4, (int *)&v757);
                            if ( v277 >= 0 )
                            {
                              if ( v282 - (int)v757 < (unsigned int)v283 )
                                goto LABEL_342;
                              Srcc = v796;
                              dwBytes = v283;
                              v277 = RtlULongLongAdd((unsigned __int64)v796, (unsigned int)v283, (__int64 *)&v796);
                              if ( v277 >= 0 )
                              {
                                v277 = RtlUIntAdd(v757, v284, (int *)&v757);
                                if ( v277 >= 0 )
                                {
                                  if ( (unsigned int)(v285 - v757) < 4 )
                                    goto LABEL_342;
                                  LODWORD(v760) = *(_DWORD *)v796;
                                  v277 = RtlULongLongAdd((unsigned __int64)v796, 4LL, (__int64 *)&v796);
                                  if ( v277 >= 0 )
                                  {
                                    v277 = RtlUIntAdd(v757, 4, (int *)&v757);
                                    if ( v277 >= 0 )
                                    {
                                      if ( v286 - (int)v757 < v287 )
                                        goto LABEL_342;
                                      v277 = RtlUIntAdd(v757, v287, (int *)&v757);
                                      if ( v277 >= 0 )
                                      {
                                        if ( v288 != (_DWORD)v757 || (unsigned int)(v289 + v290 + v748) + 12LL != v288 )
                                          goto LABEL_342;
                                        v291 = GetProcessHeap();
                                        v292 = HeapAlloc(v291, 8u, 0x30uLL);
                                        v774 = v292;
                                        v293 = 0LL;
                                        if ( v292 )
                                          v293 = v292;
                                        v798 = v293;
                                        Size = 0LL;
                                        v277 = v292 == 0LL ? 0xC0000017 : 0;
                                        if ( !v774 )
                                          goto LABEL_376;
                                        if ( v756 )
                                        {
                                          *v293 = v748;
                                          v294 = GetProcessHeap();
                                          v295 = HeapAlloc(v294, 8u, pcchLength);
                                          if ( !v295 )
                                            goto LABEL_375;
                                          *((_QWORD *)v798 + 1) = v295;
                                          v277 = 0;
                                          memcpy_0(v295, (const void *)v756, pcchLength);
                                          v293 = v798;
                                          v797 = v120;
                                          v766 = v6;
                                          v763 = v9;
                                        }
                                        else
                                        {
                                          *v293 = 0;
                                          *((_QWORD *)v293 + 1) = 0LL;
                                        }
                                        if ( !Srcc )
                                        {
                                          v293[4] = 0;
                                          *((_QWORD *)v293 + 3) = 0LL;
LABEL_373:
                                          if ( v796 )
                                          {
                                            v298 = (unsigned int)v760;
                                            v293[8] = v760;
                                            v299 = v298;
                                            Size = v298;
                                            v300 = GetProcessHeap();
                                            v301 = HeapAlloc(v300, 8u, v299);
                                            if ( !v301 )
                                              goto LABEL_375;
                                            *((_QWORD *)v798 + 5) = v301;
                                            v277 = 0;
                                            memcpy_0(v301, v796, Size);
                                            v293 = v798;
                                            v797 = v120;
                                            v766 = v6;
                                            v763 = v9;
                                          }
                                          else
                                          {
                                            v293[8] = 0;
                                            *((_QWORD *)v293 + 5) = 0LL;
                                          }
                                          v307 = (SIZE_T *)v293;
                                          i = (size_t)v293;
LABEL_385:
                                          v10 = 0LL;
                                          if ( v277 < 0 )
                                          {
                                            v758 = 0LL;
                                            v308 = 0LL;
                                            if ( v307 )
                                            {
                                              Size = v307[1];
                                              if ( Size )
                                              {
                                                v309 = GetProcessHeap();
                                                HeapFree(v309, 0, (LPVOID)Size);
                                                v307 = (SIZE_T *)i;
                                                *(_QWORD *)(i + 8) = 0LL;
                                              }
                                              Size = v307[3];
                                              if ( Size )
                                              {
                                                v310 = GetProcessHeap();
                                                HeapFree(v310, 0, (LPVOID)Size);
                                                v307 = (SIZE_T *)i;
                                                *(_QWORD *)(i + 24) = 0LL;
                                              }
                                              Size = v307[5];
                                              if ( Size )
                                              {
                                                v311 = GetProcessHeap();
                                                HeapFree(v311, 0, (LPVOID)Size);
                                                *(_QWORD *)(i + 40) = 0LL;
                                              }
                                              v312 = GetProcessHeap();
                                              HeapFree(v312, 0, (LPVOID)i);
                                              v10 = 0LL;
                                              v308 = 0LL;
                                              v758 = 0LL;
                                            }
                                          }
                                          else
                                          {
                                            v308 = (unsigned int *)v307;
                                            v758 = v307;
                                          }
                                          goto LABEL_400;
                                        }
                                        v293[4] = v752;
                                        v296 = GetProcessHeap();
                                        v297 = HeapAlloc(v296, 8u, dwBytes);
                                        if ( v297 )
                                        {
                                          *((_QWORD *)v798 + 3) = v297;
                                          v277 = 0;
                                          memcpy_0(v297, Srcc, dwBytes);
                                          v293 = v798;
                                          v797 = v120;
                                          v766 = v6;
                                          v763 = v9;
                                          goto LABEL_373;
                                        }
LABEL_375:
                                        v277 = -1073741801;
LABEL_376:
                                        v302 = v798;
                                        if ( v798 )
                                        {
                                          Size = *((_QWORD *)v798 + 1);
                                          if ( Size )
                                          {
                                            v303 = GetProcessHeap();
                                            HeapFree(v303, 0, (LPVOID)Size);
                                            v302 = v798;
                                            *((_QWORD *)v798 + 1) = 0LL;
                                          }
                                          Size = v302[3];
                                          if ( Size )
                                          {
                                            v304 = GetProcessHeap();
                                            HeapFree(v304, 0, (LPVOID)Size);
                                            v302 = v798;
                                            *((_QWORD *)v798 + 3) = 0LL;
                                          }
                                          Size = v302[5];
                                          if ( Size )
                                          {
                                            v305 = GetProcessHeap();
                                            HeapFree(v305, 0, (LPVOID)Size);
                                            *((_QWORD *)v798 + 5) = 0LL;
                                          }
                                          v306 = GetProcessHeap();
                                          HeapFree(v306, 0, v798);
                                        }
                                        v307 = (SIZE_T *)i;
                                        goto LABEL_385;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v10 = 0LL;
                        }
                      }
                    }
                  }
                  v308 = (unsigned int *)v758;
LABEL_400:
                  v5 = v277 | 0x10000000;
                  Src = v5;
                  if ( v5 < 0 )
                    goto LABEL_261;
                  if ( !v308 || (v757 = *((_QWORD *)v308 + 1)) == 0 || *v308 == (_DWORD)v10 )
                  {
                    v5 = -805306355;
                    goto LABEL_290;
                  }
                  v796 = (void *)(*v308 - 8LL);
                  v313 = (char)v796;
                  v314 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v796);
                  v10 = 0LL;
                  v759 = v314;
                  v316 = v314;
                  if ( !v314 )
                  {
LABEL_431:
                    v5 = -805306367;
                    v759 = 0LL;
                    Src = -805306367;
                    goto LABEL_261;
                  }
                  v317 = (unsigned __int8 *)v757;
                  LOBYTE(v315) = 0;
                  v753 = 0;
                  v798 = (LPVOID)0x7F1137FAB69605ELL;
                  i = v757;
                  pcchLength = (size_t)v314;
                  v318 = v313 & 7;
                  if ( (v313 & 7) != 0 )
                  {
                    LODWORD(dwBytes) = 0;
                    LODWORD(v756) = 0;
                    v752 = 0;
                    v319 = v750;
                    v320 = 56;
                    v321 = v758;
                    v322 = 0;
                    LODWORD(v760) = 56;
                    while ( 1 )
                    {
                      v323 = *v317++;
                      if ( v752 >= 4 )
                      {
                        v325 = v323 << v320;
                        v324 = v756;
                        v322 |= v325;
                      }
                      else
                      {
                        v324 = (v323 << (v320 - 32)) | v756;
                        LODWORD(v756) = v324;
                      }
                      LODWORD(v760) = v760 - 8;
                      if ( (int)++v752 >= v318 )
                        break;
                      v320 = v760;
                    }
                    v326 = v756;
                    i = (size_t)v317;
                    v327 = v324 ^ 0x92F65A5;
                    v328 = (size_t)v317;
                    v329 = v322 ^ 0x699A899C;
                    LODWORD(v748) = v324 ^ 0x92F65A5;
                    LODWORD(v760) = v322 ^ 0x699A899C;
                    v752 = 0;
                    v315 = v322;
                    v316 = v759;
                    do
                    {
                      v750 = v319;
                      Size = pcchLength + 1;
                      if ( (int)v752 >= 4 )
                      {
                        v330 = ((_DWORD)v760 << 8) | ((unsigned __int64)(unsigned int)v760 >> 24);
                        LODWORD(v760) = v330;
                      }
                      else
                      {
                        v330 = ((_DWORD)v748 << 8) | ((unsigned __int64)(unsigned int)v748 >> 24);
                        LODWORD(v748) = v330;
                      }
                      *(_BYTE *)pcchLength = v330;
                      ++v752;
                      v319 = v750;
                      pcchLength = Size;
                    }
                    while ( (int)v752 < v318 );
                    LODWORD(dwBytes) = v315;
                    v314 = (DirectUI *)Size;
                    LOBYTE(v315) = v753;
                    LODWORD(v756) = v326;
                    i = v328;
                    v758 = v321;
                    v797 = v120;
                    v763 = v9;
                    v766 = v6;
                    if ( (unsigned int)v318 <= 4 )
                    {
                      v752 = 0;
                      if ( (unsigned int)v318 < 4 )
                        v327 = v327 >> (8 * (4 - v318)) << (8 * (4 - v318));
                    }
                    else
                    {
                      v752 = v329 >> (8 * (8 - v318)) << (8 * (8 - v318));
                    }
                  }
                  else
                  {
                    LODWORD(dwBytes) = -1;
                    v327 = 0;
                    LODWORD(v756) = 0;
                    v752 = 0;
                  }
                  Size = (unsigned __int64)v796 >> 3;
                  if ( (unsigned __int64)v796 >> 3 )
                  {
                    v331 = HIDWORD(v798);
                    v332 = v752;
                    LODWORD(v315) = v756;
                    v333 = dwBytes;
                    v334 = Size;
                    LODWORD(v760) = 24670;
                    pcchLength = (size_t)v314 + 7;
                    v335 = WORD2(v798);
                    v336 = (unsigned __int8 *)(i + 2);
                    LODWORD(v748) = WORD2(v798);
                    do
                    {
                      v337 = v336[1] | ((*v336 | ((*(v336 - 1) | (*(v336 - 2) << 8)) << 8)) << 8);
                      v338 = v337 ^ v327;
                      v339 = v336[4] | ((v336[3] | (v336[2] << 8)) << 8);
                      v340 = v336[5];
                      Size = (SIZE_T)(v336 + 8);
                      v341 = v340 | (v339 << 8);
                      v342 = v331 ^ v338 ^ v341 ^ v332 ^ 0xAB69605E;
                      v343 = (__ROR4__(v342, 22) + v335 * __ROR4__(v342 + 1419157410, 27)) ^ v338;
                      v344 = (WORD1(v798) * __ROR4__(v343 + v331, 9) - __ROR4__(v343, 30)) ^ v342;
                      v345 = (v760 * (v344 - v335) - (v344 >> 13)) ^ v343;
                      v346 = (HIWORD(v798) * __ROR4__(WORD1(v798) ^ v345, 26) - __ROR4__(v345, 30)) ^ v344;
                      v347 = (v331 - (v346 ^ 0xAB69605E)) ^ v345;
                      v348 = (WORD1(v798) * (v335 ^ v347)) ^ __ROR4__(v347, 6) ^ v346;
                      v349 = (__ROR4__(v348, 30) + v760 * __ROR4__(v348 + v331, 15)) ^ v347;
                      v350 = (HIWORD(v798) * __ROR4__(v349 + 1419157410, 14) - __ROR4__(v349, 24)) ^ v348;
                      v351 = __ROR4__(v350, 10) ^ (v335 * __ROR4__(v350 ^ 0xAB69605E, 12)) ^ v349;
                      v352 = (v351 >> 10) ^ (WORD1(v798) * (v351 ^ HIWORD(v798))) ^ v350;
                      v353 = (HIWORD(v798) * (v760 + __ROR4__(~v352, 5))) ^ v351;
                      v354 = v352 ^ (v353 - HIWORD(v798)) ^ 0xAB69605E;
                      v355 = ((v354 >> 2) + v335 * __ROR4__(HIWORD(v798) ^ v354, 30)) ^ v353;
                      v356 = (__ROR4__(v355, 25) + WORD1(v798) * __ROR4__(v355 - v331, 6)) ^ v354;
                      v357 = (v760 * (v335 ^ v356) + __ROR4__(v356, 9)) ^ v355;
                      v358 = (__ROR4__(v357, 25) + HIWORD(v798) * __ROR4__(WORD1(v798) ^ v357, 27)) ^ v356;
                      v359 = v331 ^ v357 ^ v358 ^ 0xAB69605E;
                      v360 = (v335 * (__ROR4__(v359, 3) - WORD1(v798))) ^ v358;
                      v361 = (v760 * __ROR4__(v360 - v331, 1) - __ROR4__(v360, 6)) ^ v359;
                      v362 = (__ROR4__(v361, 18) + HIWORD(v798) * __ROR4__(v361 - 1419157410, 29)) ^ v360;
                      v363 = (v335 * __ROR4__(v362 - 1419157410, 17) - __ROR4__(v362, 14)) ^ v361;
                      v364 = (v363 >> 3) ^ (WORD1(v798) * (v760 ^ v363)) ^ v362;
                      v365 = __ROR4__(v364, 30);
                      v366 = __ROR4__(v331 ^ v364, 28);
                      v332 = v333 ^ v364;
                      v333 = v341;
                      v327 = v315 ^ v363 ^ v365 ^ (v760 * v366);
                      v367 = (_BYTE *)pcchLength;
                      pcchLength += 8LL;
                      v368 = ((unsigned __int64)v327 >> 8) | (v327 << 24);
                      *(v367 - 4) = v327;
                      *v367 = v332;
                      *(v367 - 5) = (unsigned __int64)v327 >> 8;
                      *(v367 - 1) = BYTE1(v332);
                      v369 = (v368 >> 8) | (v368 << 24);
                      v336 = (unsigned __int8 *)Size;
                      *(v367 - 6) = v369;
                      *(v367 - 2) = (unsigned __int16)(v332 >> 8) >> 8;
                      *(v367 - 7) = __ROR4__(v369, 8);
                      v335 = v748;
                      *(v367 - 3) = __ROR4__(
                                      (((v332 >> 8) | (v332 << 24)) >> 8) | (((v332 >> 8) | (v332 << 24)) << 24),
                                      8);
                      v315 = v337;
                      --v334;
                    }
                    while ( v334 );
                    LOBYTE(v315) = v753;
                    v6 = v766;
                    v9 = v763;
                    v120 = (int *)v797;
                    v316 = v759;
                  }
                  v370 = 0LL;
                  if ( v796 )
                  {
                    do
                      LOBYTE(v315) = *((_BYTE *)v316 + v370++) ^ v315;
                    while ( v370 < (unsigned __int64)v796 );
                  }
                  v798 = v754;
                  v371 = v758;
                  v797 = v750;
                  if ( (unsigned __int8)v315 != *(_QWORD *)((char *)v796 + v757) )
                  {
                    DirectUI::HFree(v316, (void *)v315);
                    v10 = 0LL;
                    goto LABEL_431;
                  }
                  v766 = v316;
                  LODWORD(v756) = 0;
                  if ( (unsigned int)v796 < 4 )
                    goto LABEL_433;
                  LODWORD(dwBytes) = *(_DWORD *)v316;
                  v372 = RtlULongLongAdd((unsigned __int64)v316, 4LL, (__int64 *)&v766);
                  v230 = v797;
                  v754 = v798;
                  v759 = v373;
                  v758 = v374;
                  v750 = v797;
                  if ( v372 < 0 )
                    goto LABEL_435;
                  v372 = RtlUIntAdd(0, 4, (int *)&v756);
                  v754 = v798;
                  v230 = v797;
                  v750 = v797;
                  v759 = v316;
                  v758 = v371;
                  if ( v372 < 0 )
                    goto LABEL_435;
                  if ( (unsigned int)((_DWORD)v796 - v756) < 4 )
                  {
                    v230 = v797;
                    goto LABEL_434;
                  }
                  v752 = *(_DWORD *)v766;
                  v372 = RtlULongLongAdd((unsigned __int64)v766, 4LL, (__int64 *)&v766);
                  v230 = v797;
                  v750 = v797;
                  v759 = v375;
                  v758 = v376;
                  v754 = v798;
                  if ( v372 < 0 )
                    goto LABEL_435;
                  v372 = RtlUIntAdd(v756, 4, (int *)&v756);
                  v230 = v797;
                  v750 = v797;
                  v759 = v316;
                  v758 = v371;
                  v754 = v798;
                  if ( v372 < 0 )
                    goto LABEL_435;
                  if ( (int)v796 - (int)v756 < v752 )
                    goto LABEL_433;
                  v372 = RtlUIntAdd(v756, v752, (int *)&v756);
                  v230 = v797;
                  v750 = v797;
                  v759 = v316;
                  v758 = v371;
                  v754 = v798;
                  if ( v372 < 0 )
                    goto LABEL_435;
                  pcchLength = v752;
                  if ( (char *)v316 + (unsigned int)v796 < (char *)v766 + v752
                    || (unsigned __int64)(unsigned int)v796 + (DirectUI *)((char *)v316 - v752) - (DirectUI *)v766 >= 8 )
                  {
LABEL_433:
                    v230 = v797;
LABEL_434:
                    v372 = -1073741762;
                    v754 = v798;
                    v758 = v371;
                    v759 = v316;
                    v750 = v230;
LABEL_435:
                    v10 = 0LL;
LABEL_436:
                    v5 = v372 | 0x10000000;
                    Src = v5;
LABEL_262:
                    if ( !v230 )
                      goto LABEL_264;
                    goto LABEL_263;
                  }
                  v750 = v797;
                  v372 = 0;
                  v754 = v798;
                  v796 = 0LL;
                  v748 = 0LL;
                  v756 = 0LL;
                  v757 = 0LL;
                  LODWORD(v760) = 0;
                  v759 = v316;
                  v758 = v371;
                  if ( v766 )
                  {
                    Size = (SIZE_T)v766;
                    v372 = RtlULongLongAdd((unsigned __int64)v766, pcchLength, (__int64 *)&v748);
                    v759 = v377;
                    v758 = v378;
                    v750 = v797;
                    v754 = v798;
                    if ( v372 < 0 )
                      goto LABEL_468;
                    v759 = v377;
                    v379 = Size;
                    v10 = 0LL;
                    v758 = v378;
                    v380 = v748;
                    v754 = v798;
                    v750 = v797;
                    while ( v379 < v380 )
                    {
                      v372 = RtlULongLongAdd(v379, 4LL, (__int64 *)&v756);
                      if ( v372 < 0 )
                        goto LABEL_468;
                      if ( v756 > v382 )
                        goto LABEL_457;
                      v383 = *v381;
                      LODWORD(v748) = (_DWORD)v10;
                      v372 = RtlUIntAdd(4u, v383, (int *)&v748);
                      if ( v372 < 0 )
                        goto LABEL_458;
                      v372 = RtlULongLongAdd(v384, (unsigned int)v748, (__int64 *)&v757);
                      if ( v372 < 0 )
                        goto LABEL_468;
                      v379 = v757;
                      if ( v757 > v380 )
                        goto LABEL_457;
                      LODWORD(v760) = v760 + 1;
                    }
                    if ( v379 != v380 )
                    {
LABEL_457:
                      v372 = -1073741811;
                      goto LABEL_458;
                    }
                  }
                  if ( v752 )
                  {
                    v385 = GetProcessHeap();
                    v386 = pcchLength;
                    v387 = HeapAlloc(v385, 8u, pcchLength);
                    v796 = v387;
                    if ( !v387 )
                    {
                      v372 = -1073741801;
                      goto LABEL_468;
                    }
                    v372 = 0;
                  }
                  else
                  {
                    v386 = pcchLength;
                    v387 = v796;
                  }
                  if ( v766 )
                    memcpy_0(v387, v766, v386);
                  v778[1] = v796;
                  v778[0] = (LPVOID)__PAIR64__(v752, v760);
LABEL_468:
                  v10 = 0LL;
                  if ( v372 < 0 )
                  {
LABEL_458:
                    v230 = v750;
                  }
                  else
                  {
                    v230 = v750;
                    if ( (_DWORD)dwBytes != LODWORD(v778[0]) )
                      v372 = -1073741762;
                  }
                  goto LABEL_436;
                }
                v10 = 0LL;
              }
              else
              {
                LastError = GetLastError();
                v10 = 0LL;
                Src = LastError;
                v5 = LastError;
                if ( LastError > 0 )
                {
                  v5 = (unsigned __int16)LastError | 0x80070000;
                  Src = v5;
                }
                if ( v5 >= 0 )
                {
                  v5 = -2147467259;
                  Src = -2147467259;
                }
              }
              if ( v5 == -805306333 )
              {
                v5 = -2147024774;
                goto LABEL_290;
              }
              if ( v5 < 0 )
                goto LABEL_261;
              v275 = v752;
              goto LABEL_341;
            }
            v200 = (int *)v798;
LABEL_220:
            v120 = v200;
            v798 = 0LL;
            goto LABEL_221;
          }
          v189 = -1073741801;
        }
        v194 = v750;
        goto LABEL_210;
      }
      LODWORD(dwBytes) = 0;
      v141 = 0;
      v142 = v757;
      v143 = 56;
      v144 = 0;
      do
      {
        v145 = *v139++;
        if ( v144 >= 4 )
        {
          v146 = (v145 << v143) | dwBytes;
          LODWORD(dwBytes) = v146;
        }
        else
        {
          v146 = dwBytes;
          v141 |= v145 << (v143 - 32);
        }
        ++v144;
        v143 -= 8;
      }
      while ( (int)v144 < (int)v140 );
      v120 = (int *)v797;
      v136 = v141 ^ 0xB17A307A;
      v147 = v146 ^ 0x42F6B18D;
      v148 = v141 ^ 0xB17A307A;
      Srca = 0;
      v149 = v146 ^ 0x42F6B18D;
      do
      {
        LODWORD(v757) = v142;
        LODWORD(dwBytes) = v146;
        v748 = i + 1;
        if ( Srca >= 4 )
        {
          v149 = (v149 << 8) | HIBYTE(v149);
          v150 = v149;
        }
        else
        {
          v148 = (v148 << 8) | HIBYTE(v148);
          v150 = v148;
        }
        *(_BYTE *)i = v150;
        ++Srca;
        v142 = v757;
        i = v748;
        v146 = dwBytes;
      }
      while ( Srca < (int)v140 );
      v135 = v748;
      v750 = v131;
      v763 = v9;
      v766 = v6;
      if ( v140 <= 4 )
      {
        v138 = 0;
        if ( v140 < 4 )
        {
          v151 = v141;
          v136 = v136 >> (8 * (4 - v140)) << (8 * (4 - v140));
          goto LABEL_199;
        }
      }
      else
      {
        v138 = v147 >> (8 * (8 - v140)) << (8 * (8 - v140));
      }
      v151 = v141;
LABEL_199:
      v137 = (unsigned int)v756;
      goto LABEL_200;
    }
  }
  v5 = -805306367;
  Src = -805306367;
LABEL_263:
  v231 = GetProcessHeap();
  HeapFree(v231, 0, v750);
  v10 = 0LL;
LABEL_264:
  if ( v120 )
  {
    v232 = (void *)*((_QWORD *)v120 + 1);
    if ( v232 )
    {
      v233 = GetProcessHeap();
      HeapFree(v233, 0, v232);
      *((_QWORD *)v120 + 1) = 0LL;
    }
    v234 = (void *)*((_QWORD *)v120 + 3);
    if ( v234 )
    {
      v235 = GetProcessHeap();
      HeapFree(v235, 0, v234);
      *((_QWORD *)v120 + 3) = 0LL;
    }
    v236 = (void *)*((_QWORD *)v120 + 5);
    if ( v236 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      *((_QWORD *)v120 + 5) = 0LL;
    }
    v238 = GetProcessHeap();
    HeapFree(v238, 0, v120);
    v10 = 0LL;
  }
  v239 = v754;
  if ( v754 )
  {
    v240 = GetProcessHeap();
    HeapFree(v240, 0, v239);
    v10 = 0LL;
  }
  v241 = (void *)v771;
  if ( v771 )
  {
    v242 = GetProcessHeap();
    HeapFree(v242, 0, v241);
    v10 = 0LL;
  }
  v243 = v758;
  if ( v758 )
  {
    v244 = (void *)*((_QWORD *)v758 + 1);
    if ( v244 )
    {
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v244);
      v243[1] = 0LL;
    }
    v246 = (void *)v243[3];
    if ( v246 )
    {
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v246);
      v243[3] = 0LL;
    }
    v248 = (void *)v243[5];
    if ( v248 )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, v248);
      v243[5] = 0LL;
    }
    v250 = GetProcessHeap();
    HeapFree(v250, 0, v243);
    v10 = 0LL;
  }
  v251 = v759;
  if ( v759 )
  {
    v252 = GetProcessHeap();
    HeapFree(v252, 0, v251);
    v10 = 0LL;
  }
  if ( v5 >= 0 )
  {
    if ( !LODWORD(v778[0]) )
    {
LABEL_288:
      v5 = -1073425151;
      goto LABEL_27;
    }
    if ( v778[1] == v10 || LODWORD(v778[0]) <= (unsigned int)v10 )
      goto LABEL_505;
    pcchLength = (size_t)v778[1];
    Src = RtlULongLongAdd((unsigned __int64)v778[1], 4LL, (__int64 *)&pcchLength);
    v5 = Src;
    if ( Src >= 0 )
    {
      v390 = (int *)pcchLength;
      if ( !v388 )
        v390 = (int *)v10;
      if ( v388 != (_DWORD)v389 )
        goto LABEL_503;
      v5 = *v390;
      Src = v5;
      if ( v5 == -805306333 )
      {
        v752 = -2147024774;
      }
      else
      {
        v752 = v5;
        if ( v5 != -2147024774 )
        {
          v752 = v5;
          if ( v5 < 0 )
            goto LABEL_52;
        }
      }
      if ( LODWORD(v778[0]) != 6 )
        goto LABEL_288;
      if ( v778[1] == v10 )
        goto LABEL_505;
      v391 = v778[1];
      v392 = (int)v10;
      i = (size_t)v778[1];
      v393 = v389;
      while ( !v392 )
      {
        Src = RtlULongLongAdd((unsigned __int64)v391, v393, (__int64 *)&i);
        v5 = Src;
        if ( Src < 0 )
          goto LABEL_52;
        Src = RtlULongLongAdd(i, v394, (__int64 *)&i);
        v5 = Src;
        if ( Src < 0 )
          goto LABEL_52;
        v391 = (LPVOID)i;
        v392 = v395 + 1;
      }
      Src = RtlULongLongAdd((unsigned __int64)v391, v393, (__int64 *)&i);
      v5 = Src;
      if ( Src >= 0 )
      {
        v397 = (SIZE_T *)i;
        if ( !v396 )
          v397 = (SIZE_T *)v10;
        if ( v396 != 8 )
          goto LABEL_503;
        Size = *v397;
        if ( v778[1] == v10 )
          goto LABEL_505;
        v398 = v778[1];
        v399 = (unsigned int)v10;
        i = (size_t)v778[1];
        while ( v399 < 2 )
        {
          Src = RtlULongLongAdd((unsigned __int64)v398, v393, (__int64 *)&i);
          v5 = Src;
          if ( Src < 0 )
            goto LABEL_52;
          Src = RtlULongLongAdd(i, v400, (__int64 *)&i);
          v5 = Src;
          if ( Src < 0 )
            goto LABEL_52;
          v398 = (LPVOID)i;
          v399 = v401 + 1;
        }
        Src = RtlULongLongAdd((unsigned __int64)v398, v393, (__int64 *)&i);
        v5 = Src;
        if ( Src >= 0 )
        {
          v403 = (_DWORD *)i;
          if ( !v402 )
            v403 = v10;
          if ( v402 != (_DWORD)v393 )
            goto LABEL_503;
          LODWORD(v748) = *v403;
          if ( v778[1] == v10 )
          {
LABEL_505:
            v5 = -1073741811;
            goto LABEL_27;
          }
          v404 = v778[1];
          v405 = (unsigned int)v10;
          i = (size_t)v778[1];
          while ( v405 < 3 )
          {
            Src = RtlULongLongAdd((unsigned __int64)v404, v393, (__int64 *)&i);
            v5 = Src;
            if ( Src < 0 )
              goto LABEL_52;
            Src = RtlULongLongAdd(i, v406, (__int64 *)&i);
            v5 = Src;
            if ( Src < 0 )
              goto LABEL_52;
            v404 = (LPVOID)i;
            v405 = v407 + 1;
          }
          Src = RtlULongLongAdd((unsigned __int64)v404, v393, (__int64 *)&i);
          v5 = Src;
          if ( Src < 0 )
            goto LABEL_51;
          v410 = (void *)i;
          if ( !v409 )
            v410 = 0LL;
          v774 = v410;
          if ( !v778[1] )
            goto LABEL_49;
          v411 = v778[1];
          v412 = 0;
          i = (size_t)v778[1];
          while ( v412 < (unsigned int)v408 )
          {
            Src = RtlULongLongAdd((unsigned __int64)v411, 4LL, (__int64 *)&i);
            v5 = Src;
            if ( Src < 0 )
              goto LABEL_51;
            Src = RtlULongLongAdd(i, v413, (__int64 *)&i);
            v5 = Src;
            if ( Src < 0 )
              goto LABEL_51;
            v411 = (LPVOID)i;
            v412 = v414 + 1;
            v408 = 4LL;
          }
          Src = RtlULongLongAdd((unsigned __int64)v411, v408, (__int64 *)&i);
          v5 = Src;
          if ( Src < 0 )
            goto LABEL_51;
          v417 = (_DWORD *)i;
          if ( !v415 )
            v417 = 0LL;
          if ( v415 == v416 )
          {
            LODWORD(v760) = *v417;
            if ( !v778[1] )
              goto LABEL_49;
            v418 = v778[1];
            v419 = 0;
            i = (size_t)v778[1];
            while ( v419 < 5 )
            {
              Src = RtlULongLongAdd((unsigned __int64)v418, 4LL, (__int64 *)&i);
              v5 = Src;
              if ( Src < 0 )
                goto LABEL_51;
              Src = RtlULongLongAdd(i, v420, (__int64 *)&i);
              v5 = Src;
              if ( Src < 0 )
                goto LABEL_51;
              v418 = (LPVOID)i;
              v419 = v421 + 1;
            }
            v422 = RtlULongLongAdd((unsigned __int64)v418, 4LL, (__int64 *)&i);
            Src = v422;
            v5 = v422;
            if ( v422 < 0 )
            {
              Src = v422;
              goto LABEL_51;
            }
            v425 = (int *)i;
            if ( !v423 )
              v425 = 0LL;
            if ( v423 == 4 )
            {
              if ( v767 != Size )
              {
                v5 = -1073425151;
                goto LABEL_50;
              }
              v783 = *v425;
              v786 = v748;
              if ( (unsigned int)v760 > 4 || (unsigned int)v424 > 4 )
              {
                v5 = -2147024774;
                goto LABEL_50;
              }
              memcpy_0(v790, v774, v424);
              v10 = 0LL;
              if ( v752 )
              {
                v5 = v752;
                Src = v752;
              }
              goto LABEL_52;
            }
          }
LABEL_44:
          v5 = -1073741789;
          goto LABEL_50;
        }
      }
    }
  }
LABEL_52:
  lpMem[0] = 0LL;
  v46 = lpMem[1];
  if ( lpMem[1] )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v46);
    v10 = 0LL;
    lpMem[1] = 0LL;
  }
  v778[0] = 0LL;
  v48 = v778[1];
  if ( v778[1] )
  {
    v49 = GetProcessHeap();
    HeapFree(v49, 0, v48);
    v10 = 0LL;
    v778[1] = 0LL;
  }
  if ( v9 )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v9);
    v10 = 0LL;
  }
  if ( v6 )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v6);
    v10 = 0LL;
  }
  if ( v5 >= 0 )
  {
    if ( v783 == (_DWORD)v10 )
    {
      v4 = 1;
LABEL_925:
      v1 = v786;
      v2 = v799;
      v788 = (unsigned int *)v790;
      v777 = v10;
      goto LABEL_927;
    }
    *(_OWORD *)v770 = 0LL;
    v52 = v10;
    *(_OWORD *)v787 = 0LL;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, 0xA0uLL);
    v10 = 0LL;
    v55 = v54;
    if ( !v54 )
    {
      v55 = 0LL;
      goto LABEL_915;
    }
    LODWORD(v760) = 160;
    *v54 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v54[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v54[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v54[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v54[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v54[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v54[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v54[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v54[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v54[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v56 = GetProcessHeap();
    v57 = (unsigned int *)HeapAlloc(v56, 8u, 8uLL);
    v10 = 0LL;
    v52 = v57;
    if ( !v57 )
    {
      v52 = 0LL;
      goto LABEL_915;
    }
    *(_QWORD *)v57 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v752 = 8;
    Size = __rdtsc();
    LODWORD(v756) = 0;
    LODWORD(v748) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v748) < 0 )
      goto LABEL_915;
    if ( (int)RtlUIntAdd(0, v748, (int *)&v756) < 0 )
      goto LABEL_915;
    LODWORD(v748) = (_DWORD)v10;
    if ( (int)RtlUIntAdd((int)v10 + 4, 160, (int *)&v748) < 0 )
      goto LABEL_915;
    v58 = RtlUIntAdd(v756, v748, (int *)&v756);
    if ( (v60 | v58) < 0 )
      goto LABEL_915;
    LODWORD(v748) = (_DWORD)v10;
    if ( (int)RtlUIntAdd((int)v10 + 4, v59, (int *)&v748) < 0 )
      goto LABEL_915;
    v61 = RtlUIntAdd(v756, v748, (int *)&v756);
    if ( (v63 | v61) < 0 )
      goto LABEL_915;
    LODWORD(v748) = (_DWORD)v10;
    if ( (int)RtlUIntAdd((int)v10 + 4, v62, (int *)&v748) < 0 )
      goto LABEL_915;
    v64 = RtlUIntAdd(v756, v748, (int *)&v756);
    if ( (v65 | v64) < 0 )
      goto LABEL_915;
    HIDWORD(v770[0]) = v756;
    v66 = v756;
    v67 = GetProcessHeap();
    v68 = HeapAlloc(v67, 8u, v66);
    v10 = 0LL;
    if ( !v68 )
      goto LABEL_915;
    v770[1] = (size_t)v68;
    LODWORD(v765) = 0;
    v764 = 0LL;
    LODWORD(v770[0]) = 0;
    v426 = v752;
    v777 = v68;
    v763 = v52;
    v766 = v55;
    v427 = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v765);
    v10 = 0LL;
    if ( v427 < 0 || (unsigned __int64)(v429 + 2) > v770[1] + HIDWORD(v770[0]) )
      goto LABEL_915;
    v430 = v765;
    *v429 = 4;
    *v430 = 4;
    v431 = ++LODWORD(v770[0]);
    v432 = 0;
    LODWORD(v765) = 0;
    v764 = 0LL;
    if ( v55 )
    {
      if ( !v428 )
        goto LABEL_915;
    }
    else if ( v428 )
    {
      goto LABEL_915;
    }
    if ( v770[1] )
    {
      v433 = (int *)v770[1];
      v767 = v770[1];
      while ( 1 )
      {
        v752 = v432;
        if ( v432 >= v431 )
          break;
        v434 = *v433;
        LODWORD(v748) = 0;
        if ( (int)RtlUIntAdd(4u, v434, (int *)&v748) < 0 )
          goto LABEL_914;
        v436 = RtlULongLongAdd(v435, (unsigned int)v748, (__int64 *)&v767);
        v10 = 0LL;
        if ( v436 < 0 )
          goto LABEL_915;
        v433 = (int *)v767;
        v432 = v752 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v433, 4LL, (__int64 *)&v765) < 0
        || (unsigned __int64)v438 + v437 + 4 > v770[1] + HIDWORD(v770[0]) )
      {
LABEL_914:
        v10 = 0LL;
        goto LABEL_915;
      }
      *v438 = v437;
      v10 = 0LL;
      if ( v55 )
      {
        memcpy_0(v765, v55, v437);
        v10 = 0LL;
      }
    }
    else
    {
      LODWORD(v748) = 0;
      if ( (int)RtlUIntAdd(4u, v428, (int *)&v748) < 0 || (int)RtlUIntAdd(HIDWORD(v770[0]), v748, (int *)v770 + 1) < 0 )
        goto LABEL_915;
    }
    v439 = LODWORD(v770[0]) + 1;
    LODWORD(v765) = 0;
    ++LODWORD(v770[0]);
    v764 = 0LL;
    if ( v52 )
    {
      if ( !v426 )
        goto LABEL_915;
    }
    else if ( v426 )
    {
      goto LABEL_915;
    }
    if ( (unsigned int *)v770[1] == v10 )
    {
      LODWORD(v748) = (_DWORD)v10;
      if ( (int)RtlUIntAdd(4u, v426, (int *)&v748) < 0 || (int)RtlUIntAdd(HIDWORD(v770[0]), v748, (int *)v770 + 1) < 0 )
        goto LABEL_915;
    }
    else
    {
      v440 = (int *)v770[1];
      v767 = v770[1];
      while ( (unsigned int)v10 < v439 )
      {
        v441 = *v440;
        LODWORD(v748) = 0;
        if ( (int)RtlUIntAdd(4u, v441, (int *)&v748) < 0
          || (int)RtlULongLongAdd(v442, (unsigned int)v748, (__int64 *)&v767) < 0 )
        {
          goto LABEL_914;
        }
        v440 = (int *)v767;
        LODWORD(v10) = v443 + 1;
      }
      v444 = RtlULongLongAdd((unsigned __int64)v440, 4LL, (__int64 *)&v765);
      v10 = 0LL;
      if ( v444 < 0 || (unsigned __int64)v445 + v426 + 4 > v770[1] + HIDWORD(v770[0]) )
        goto LABEL_915;
      *v445 = v426;
      if ( v52 )
      {
        memcpy_0(v765, v52, v426);
        v10 = 0LL;
      }
    }
    v446 = LODWORD(v770[0]) + 1;
    LODWORD(v765) = 0;
    ++LODWORD(v770[0]);
    v764 = 0LL;
    if ( (unsigned int *)v770[1] == v10 )
    {
      LODWORD(v748) = (_DWORD)v10;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v748) < 0 || (int)RtlUIntAdd(HIDWORD(v770[0]), v748, (int *)v770 + 1) < 0 )
        goto LABEL_915;
    }
    else
    {
      v447 = (int *)v770[1];
      v767 = v770[1];
      while ( (unsigned int)v10 < v446 )
      {
        v448 = *v447;
        LODWORD(v748) = 0;
        if ( (int)RtlUIntAdd(4u, v448, (int *)&v748) < 0
          || (int)RtlULongLongAdd(v449, (unsigned int)v748, (__int64 *)&v767) < 0 )
        {
          goto LABEL_914;
        }
        v447 = (int *)v767;
        LODWORD(v10) = v450 + 1;
      }
      v451 = RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&v765);
      v10 = 0LL;
      if ( v451 < 0 || (unsigned __int64)(v452 + 3) > v770[1] + HIDWORD(v770[0]) )
        goto LABEL_915;
      v453 = v765;
      v454 = Size;
      *v452 = 8;
      *v453 = v454;
    }
    ++LODWORD(v770[0]);
    LODWORD(v748) = (_DWORD)v10;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v748) < 0
      || (v752 = v748, LODWORD(v748) = (_DWORD)v10, (int)RtlUIntAdd(v455, v455 + 4, (int *)&v748) < 0)
      || (int)RtlUIntAdd(v456, v748, (int *)&v752) < 0 )
    {
LABEL_915:
      v4 = 1;
LABEL_916:
      v770[0] = 0LL;
      v737 = (void *)v770[1];
      if ( v770[1] )
      {
        v738 = GetProcessHeap();
        HeapFree(v738, 0, v737);
        v10 = 0LL;
        v770[1] = 0LL;
      }
      v787[0] = 0LL;
      v739 = v787[1];
      if ( v787[1] )
      {
        v740 = GetProcessHeap();
        HeapFree(v740, 0, v739);
        v10 = 0LL;
        v787[1] = 0LL;
      }
      if ( v55 )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v55);
        v10 = 0LL;
      }
      if ( v52 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v52);
        v10 = 0LL;
      }
      goto LABEL_925;
    }
    v769 = v752;
    v457 = v10;
    v752 = (unsigned int)v10;
    v750 = v10;
    LODWORD(dwBytes) = (_DWORD)v10;
    i = (size_t)v10;
    v754 = v10;
    LODWORD(v757) = (_DWORD)v10;
    v777 = v10;
    v758 = v10;
    v798 = v10;
    Size = __rdtsc();
    v775 = 8;
    v458 = RtlUIntAdd(8u, SHIDWORD(v770[0]), (int *)&v775);
    if ( v458 < 0 )
    {
LABEL_605:
      v471 = v458 | 0x10000000;
      if ( v471 < 0 )
      {
LABEL_684:
        v573 = v750;
LABEL_685:
        v4 = 1;
        goto LABEL_686;
      }
      v472 = (unsigned __int8 *)v750;
      v797 = v10;
      if ( v750 )
      {
        v774 = (LPVOID)v459;
        if ( !v459 || (v764 = v459 + 8LL, (v759 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v764)) == 0LL) )
        {
          v573 = v750;
          v471 = -805306367;
          v4 = 1;
          goto LABEL_687;
        }
        v473 = 0LL;
        v753 = 0;
        if ( (_DWORD)dwBytes )
        {
          v474 = 0;
          do
            v474 ^= v472[v473++];
          while ( v473 < (unsigned int)dwBytes );
          v753 = v474;
        }
        v771 = (SIZE_T)v759;
        v475 = -1;
        v796 = (void *)0xC81ECB17B1B54A58LL;
        LODWORD(v760) = 0;
        v476 = (SIZE_T)v759;
        LODWORD(v756) = 0;
        v477 = v472;
        v478 = 0;
        v479 = dwBytes & 7;
        if ( (dwBytes & 7) != 0 )
        {
          LODWORD(v756) = 0;
          v480 = 0;
          v481 = 56;
          v482 = 0;
          do
          {
            v483 = *v477++;
            if ( v482 >= 4 )
            {
              v484 = v756;
              v480 |= v483 << v481;
            }
            else
            {
              v484 = (v483 << (v481 - 32)) | v756;
              LODWORD(v756) = v484;
            }
            ++v482;
            v481 -= 8;
          }
          while ( (int)v482 < v479 );
          v5 = Src;
          LODWORD(v760) = v480;
          v478 = v484 ^ 0xB17A307A;
          v485 = v480;
          v486 = v480 ^ 0x42F6B18D;
          v487 = v484 ^ 0xB17A307A;
          LODWORD(v748) = 0;
          v488 = v486;
          v476 = v771;
          do
          {
            LODWORD(v756) = v484;
            v767 = v476 + 1;
            if ( (int)v748 >= 4 )
            {
              v488 = (v488 << 8) | HIBYTE(v488);
              v489 = v488;
            }
            else
            {
              v487 = (v487 << 8) | HIBYTE(v487);
              v489 = v487;
            }
            *(_BYTE *)v771 = v489;
            v476 = v767;
            LODWORD(v748) = v748 + 1;
            v484 = v756;
            v771 = v767;
          }
          while ( (int)v748 < v479 );
          v457 = (unsigned int *)i;
          LODWORD(v760) = v485;
          v750 = v472;
          v766 = v55;
          v763 = v52;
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
        v490 = (unsigned int)dwBytes;
        Size = (unsigned __int64)(unsigned int)dwBytes >> 3;
        if ( Size )
        {
          v491 = WORD2(v796);
          v492 = v756;
          v493 = v760;
          v494 = Size;
          LODWORD(dwBytes) = WORD1(v796);
          LODWORD(v748) = HIDWORD(v796) ^ 0xB1B54A58;
          v495 = HIDWORD(v796) ^ 0xB1B54A58;
          v496 = v477 + 2;
          pcchLength = v476 + 7;
          do
          {
            v497 = v496[1] | ((*v496 | ((*(v496 - 1) | (*(v496 - 2) << 8)) << 8)) << 8);
            v498 = v496[5] | ((v496[4] | ((v496[3] | (v496[2] << 8)) << 8)) << 8);
            Size = (SIZE_T)(v496 + 8);
            v499 = v498 ^ v475;
            v500 = v497 ^ HIDWORD(v796) ^ (v499 - 19032) ^ v478;
            v501 = (__ROR4__(v500, 7) + WORD1(v796) * __ROR4__(v500 ^ HIDWORD(v796), 15)) ^ v499;
            v502 = (v491 * __ROR4__(v501 - 1313519016, 9) - __ROR4__(v501, 10)) ^ v500;
            v503 = (__ROR4__(v502, 27) + HIWORD(v796) * __ROR4__(v502 ^ v491, 28)) ^ v501;
            v504 = (HIDWORD(v796) - (v503 ^ 0xB1B54A58)) ^ v502;
            v505 = (WORD1(v796) * (v504 - 19032) - (v504 >> 6)) ^ v503;
            v506 = (19032 * (v491 ^ __ROR4__(v505, 15))) ^ v504;
            v507 = (v491 * (HIWORD(v796) + __ROR4__(~v506, 3))) ^ v505;
            v508 = (v507 - HIDWORD(v796) - 19032) ^ v506;
            v509 = (dwBytes * (v508 ^ HIWORD(v796))) ^ __ROR4__(v508, 10) ^ v507;
            v510 = __ROR4__(v509, 3) ^ (v491 * __ROR4__(v509 ^ 0x4A58, 26)) ^ v508;
            v511 = (19032 * (__ROR4__(v510, 15) - HIWORD(v796))) ^ v509;
            v512 = (v511 >> 15) ^ (19032 * ((8 * (v511 - v491)) | ((v511 - v491) >> 29))) ^ (v511 >> 1) ^ (19032 * (v511 ^ HIWORD(v796))) ^ v510;
            v513 = (WORD1(v796) * (v512 - v491) - (v512 >> 13)) ^ v511;
            v514 = __ROR4__(v513, 11) ^ (v491 * __ROR4__(-1313519016 - v513, 9)) ^ v512;
            v515 = (v514 - HIWORD(v796) + 1313519016) ^ v513;
            v516 = (19032 * (v515 ^ WORD1(v796)) - __ROR4__(v515, 7)) ^ v514;
            v517 = (WORD1(v796) * __ROR4__(v516 ^ HIWORD(v796), 28) - __ROR4__(v516, 16)) ^ v515;
            v518 = (__ROR4__(v517, 4) + v491 * __ROR4__(-1313519016 - v517, 10)) ^ v516;
            v519 = __ROR4__(v518, 9) ^ (HIWORD(v796) * __ROR4__(v518 + 1313519016, 4)) ^ v517;
            v520 = (19032 * __ROR4__(v519 ^ HIDWORD(v796), 24) - __ROR4__(v519, 30)) ^ v518;
            v521 = (WORD1(v796) * __ROR4__(HIDWORD(v796) - v520, 11) - __ROR4__(v520, 12)) ^ v519;
            v522 = (v521 >> 8) ^ (v491 * (v521 ^ WORD1(v796))) ^ v520;
            v523 = v522 ^ v495;
            v524 = v492 ^ v522;
            v525 = (_BYTE *)pcchLength;
            pcchLength += 8LL;
            v526 = v493 ^ v523 ^ v521;
            LODWORD(v748) = v524;
            LODWORD(v760) = v526;
            *(v525 - 4) = v524;
            v493 = v498;
            *v525 = v526;
            v527 = (v524 >> 8) | (v524 << 24);
            *(v525 - 5) = BYTE1(v524);
            v528 = (v526 >> 8) | (v526 << 24);
            *(v525 - 1) = BYTE1(v526);
            v529 = (v527 >> 8) | (v527 << 24);
            v496 = (unsigned __int8 *)Size;
            *(v525 - 6) = v529;
            v530 = (v528 >> 8) | (v528 << 24);
            v478 = v748;
            *(v525 - 2) = v530;
            *(v525 - 7) = __ROR4__(v529, 8);
            v475 = v760;
            *(v525 - 3) = __ROR4__(v530, 8);
            v492 = v497;
            --v494;
          }
          while ( v494 );
          v5 = Src;
          v52 = v763;
          v55 = v766;
          v457 = (unsigned int *)i;
          v490 = (unsigned __int64)v774;
        }
        *(_QWORD *)((char *)v759 + v490) = v753;
        v531 = GetProcessHeap();
        v532 = HeapAlloc(v531, 8u, 0x30uLL);
        v533 = 0LL;
        if ( v532 )
          v533 = (size_t)v532;
        i = v533;
        Size = 0LL;
        v534 = v532 == 0LL ? 0xC0000017 : 0;
        if ( v532 )
        {
          v535 = i;
          v536 = (unsigned int)v764;
          *(_DWORD *)i = v764;
          v537 = GetProcessHeap();
          v538 = HeapAlloc(v537, 8u, (unsigned int)v536);
          if ( v538 )
          {
            *(_QWORD *)(v535 + 8) = v538;
            memcpy_0(v538, v759, v536);
            v539 = v750;
            *(_DWORD *)(v535 + 16) = 160;
            v555 = GetProcessHeap();
            v556 = HeapAlloc(v555, 8u, 0xA0uLL);
            if ( v556 )
            {
              *(_QWORD *)(v535 + 24) = v556;
              *v556 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v556[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v556[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v556[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v556[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v556[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v556[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v556[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v556[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v556[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v535 + 32) = 8;
              v557 = GetProcessHeap();
              v558 = HeapAlloc(v557, 8u, 8uLL);
              if ( v558 )
              {
                *(_QWORD *)(v535 + 40) = v558;
                v559 = i;
                v534 = 0;
                **(_QWORD **)(i + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v545 = (unsigned int *)v559;
                goto LABEL_648;
              }
            }
            v534 = -1073741801;
LABEL_638:
            v540 = i;
            if ( i )
            {
              v764 = *(_QWORD *)(i + 8);
              if ( v764 )
              {
                v541 = GetProcessHeap();
                HeapFree(v541, 0, (LPVOID)v764);
                v540 = i;
                *(_QWORD *)(i + 8) = 0LL;
              }
              v764 = *(_QWORD *)(v540 + 24);
              if ( v764 )
              {
                v542 = GetProcessHeap();
                HeapFree(v542, 0, (LPVOID)v764);
                v540 = i;
                *(_QWORD *)(i + 24) = 0LL;
              }
              v764 = *(_QWORD *)(v540 + 40);
              if ( v764 )
              {
                v543 = GetProcessHeap();
                HeapFree(v543, 0, (LPVOID)v764);
                *(_QWORD *)(i + 40) = 0LL;
              }
              v544 = GetProcessHeap();
              HeapFree(v544, 0, (LPVOID)i);
            }
            if ( v534 < 0 )
            {
LABEL_649:
              v750 = v539;
              v766 = v55;
              v763 = v52;
              i = (size_t)v457;
              v546 = GetProcessHeap();
              HeapFree(v546, 0, v759);
              v547 = v797;
              if ( v797 )
              {
                v764 = *((_QWORD *)v797 + 1);
                if ( v764 )
                {
                  v548 = GetProcessHeap();
                  HeapFree(v548, 0, (LPVOID)v764);
                  v547 = v797;
                  *((_QWORD *)v797 + 1) = 0LL;
                }
                v764 = v547[3];
                if ( v764 )
                {
                  v549 = GetProcessHeap();
                  HeapFree(v549, 0, (LPVOID)v764);
                  v547 = v797;
                  *((_QWORD *)v797 + 3) = 0LL;
                }
                v764 = v547[5];
                if ( v764 )
                {
                  v550 = GetProcessHeap();
                  HeapFree(v550, 0, (LPVOID)v764);
                  *((_QWORD *)v797 + 5) = 0LL;
                }
                v551 = GetProcessHeap();
                HeapFree(v551, 0, v797);
                i = (size_t)v457;
                v763 = v52;
                v766 = v55;
                v750 = v539;
              }
              v471 = v534 | 0x10000000;
              pcchLength = (size_t)v539;
              if ( v471 < 0 )
                goto LABEL_683;
              v552 = *v457;
              LODWORD(dwBytes) = 4;
              v784 = 0;
              v554 = RtlUIntAdd(4u, v552, (int *)&dwBytes);
              if ( v554 >= 0 )
              {
                v554 = RtlUIntAdd(dwBytes, v553, (int *)&dwBytes);
                if ( v554 >= 0 )
                {
                  v554 = RtlUIntAdd(dwBytes, v457[4], (int *)&dwBytes);
                  if ( v554 >= 0 )
                  {
                    v554 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    if ( v554 >= 0 )
                    {
                      v554 = RtlUIntAdd(dwBytes, v457[8], (int *)&dwBytes);
                      if ( v554 >= 0 )
                      {
                        v784 = dwBytes;
                        v560 = dwBytes;
                        v561 = GetProcessHeap();
                        v562 = (DirectUI *)HeapAlloc(v561, 8u, v560);
                        v10 = 0LL;
                        v563 = v562;
                        if ( !v562 )
                        {
                          v471 = -805306345;
                          goto LABEL_684;
                        }
                        *(_DWORD *)v562 = *v457;
                        v759 = v562;
                        v554 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&v759);
                        v565 = v564;
                        if ( v554 < 0 )
                          goto LABEL_677;
                        memcpy_0(v759, *((const void **)v457 + 1), *v457);
                        v554 = RtlULongLongAdd((unsigned __int64)v759, *v457, (__int64 *)&v759);
                        v565 = v563;
                        if ( v554 < 0 )
                          goto LABEL_677;
                        v566 = v759;
                        *(_DWORD *)v759 = v457[4];
                        v554 = RtlULongLongAdd((unsigned __int64)v566, 4LL, (__int64 *)&v759);
                        v565 = v563;
                        if ( v554 < 0 )
                          goto LABEL_677;
                        memcpy_0(v759, *((const void **)v457 + 3), v457[4]);
                        v554 = RtlULongLongAdd((unsigned __int64)v759, v457[4], (__int64 *)&v759);
                        v565 = v563;
                        if ( v554 < 0
                          || (v567 = v759,
                              *(_DWORD *)v759 = v457[8],
                              v554 = RtlULongLongAdd((unsigned __int64)v567, 4LL, (__int64 *)&v759),
                              v565 = v563,
                              v554 < 0)
                          || (memcpy_0(v759, *((const void **)v457 + 5), v457[8]),
                              v554 = RtlULongLongAdd((unsigned __int64)v759, v457[8], (__int64 *)&v759),
                              v565 = v563,
                              v554 < 0) )
                        {
LABEL_677:
                          if ( v565 )
                          {
                            v568 = GetProcessHeap();
                            HeapFree(v568, 0, v563);
                          }
                        }
                        else
                        {
                          LODWORD(v757) = v784;
                          v754 = v563;
                        }
                      }
                    }
                  }
                }
              }
              v471 = v554 | 0x10000000;
              if ( v471 < 0 )
                goto LABEL_683;
              v779 = 8;
              v569 = RtlUIntAdd(8u, v769, (int *)&v779);
              v471 = v569 | 0x10000000;
              if ( v569 < 0 )
              {
                v10 = 0LL;
                goto LABEL_684;
              }
              v572 = (v779 + 7) & 0xFFFFFFF8;
              if ( v572 < v779 )
              {
                v471 = -1073741675;
LABEL_683:
                v10 = 0LL;
                goto LABEL_684;
              }
              v785 = (v779 + 7) & 0xFFFFFFF8;
              v754 = v570;
              v55 = v571;
              v602 = RtlUIntAdd(v572, 8, (int *)&v785);
              v10 = 0LL;
              v471 = v602;
              if ( v602 < 0 )
              {
LABEL_729:
                v573 = v604;
                goto LABEL_685;
              }
              v605 = v604;
              v750 = v604;
              v754 = v603;
              if ( !v770[1] )
              {
                v471 = -1073741811;
                goto LABEL_729;
              }
              v606 = 1;
              v754 = v603;
              if ( LODWORD(v770[0]) <= 1 )
                goto LABEL_731;
              v607 = (int *)v770[1];
              v797 = (LPVOID)v770[1];
              i = (size_t)v457;
              v763 = v52;
              v766 = v55;
              v750 = v605;
              while ( (unsigned int)v10 < v606 )
              {
                v769 = *v607;
                v471 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v797);
                if ( v471 < 0 || (v471 = RtlULongLongAdd((unsigned __int64)v797, v769, (__int64 *)&v797), v471 < 0) )
                {
LABEL_738:
                  v573 = v750;
                  v4 = v606;
                  v10 = 0LL;
                  goto LABEL_686;
                }
                v607 = (int *)v797;
                LODWORD(v10) = v606 + v608;
              }
              LODWORD(v748) = *v607;
              v609 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v797);
              v10 = 0LL;
              v471 = v609;
              if ( v609 < 0 )
                goto LABEL_732;
              v754 = v610;
              if ( !v770[1] || (v754 = v610, LODWORD(v770[0]) <= 2) )
              {
LABEL_731:
                v471 = -1073741811;
LABEL_732:
                v573 = v750;
                v4 = v606;
                goto LABEL_686;
              }
              v611 = (int *)v770[1];
              v797 = (LPVOID)v770[1];
              while ( (unsigned int)v10 < 2 )
              {
                v769 = *v611;
                v471 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v797);
                if ( v471 < 0 )
                  goto LABEL_738;
                v471 = RtlULongLongAdd((unsigned __int64)v797, v769, (__int64 *)&v797);
                if ( v471 < 0 )
                  goto LABEL_738;
                v611 = (int *)v797;
                LODWORD(v10) = v606 + v612;
              }
              v613 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v797);
              v10 = 0LL;
              v471 = v613;
              if ( v613 < 0 )
                goto LABEL_684;
              v754 = v614;
              LODWORD(dwBytes) = 4;
              v471 = RtlUIntAdd(4u, v785, (int *)&dwBytes);
              if ( v471 < 0 )
                goto LABEL_684;
              v471 = RtlUIntAdd(dwBytes, v615, (int *)&dwBytes);
              if ( v471 < 0 )
                goto LABEL_684;
              v471 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
              if ( v471 < 0 )
                goto LABEL_684;
              v471 = RtlUIntAdd(dwBytes, (int)v10 + 4, (int *)&dwBytes);
              if ( v471 < 0 )
                goto LABEL_684;
              v471 = RtlUIntAdd(dwBytes, v616, (int *)&dwBytes);
              if ( v471 < 0 )
                goto LABEL_684;
              v618 = dwBytes;
              v754 = v617;
              if ( (unsigned int)dwBytes > 0x400000 )
              {
                v471 = -2147418113;
                goto LABEL_684;
              }
              v752 = dwBytes;
              v619 = GetProcessHeap();
              v620 = HeapAlloc(v619, 8u, v618);
              v621 = v777;
              v10 = 0LL;
              if ( v620 )
                v621 = v620;
              v777 = v621;
              v471 = v620 != 0LL ? 0x10000000 : -805306345;
              if ( !v620 )
                goto LABEL_684;
              hModule = 0LL;
              v792 = 0LL;
              v793 = 0LL;
              if ( !v754 || !v621 )
              {
                v471 = -2147024809;
                goto LABEL_684;
              }
              LODWORD(v793) = v757;
              *(_QWORD *)((char *)&v793 + 4) = v752;
              *(_QWORD *)&v792 = v754;
              *((_QWORD *)&v792 + 1) = v621;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v624 = ((__int64 (__fastcall *)(__int64, __int128 *))v623)(134LL, &v792);
                v471 = v624 | 0x10000000;
                if ( v624 >= 0 )
                {
                  v625 = DWORD1(v793);
                  v10 = 0LL;
                  goto LABEL_778;
                }
                v10 = 0LL;
              }
              else
              {
                v622 = GetLastError();
                v10 = 0LL;
                v471 = v622;
                if ( v622 > 0 )
                  v471 = (unsigned __int16)v622 | 0x80070000;
                if ( v471 >= 0 )
                  v471 = -2147467259;
              }
              if ( v471 == -805306333 )
              {
                v471 = -2147024774;
                goto LABEL_684;
              }
              if ( v471 < 0 )
                goto LABEL_684;
              v625 = v752;
LABEL_778:
              v759 = (DirectUI *)v777;
              v760 = 0LL;
              LODWORD(v757) = 0;
              if ( v625 < 4 )
              {
LABEL_779:
                v471 = -805306306;
                goto LABEL_684;
              }
              v626 = *(unsigned int *)v777;
              v769 = *(_DWORD *)v777;
              v627 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (__int64 *)&v759);
              if ( v627 >= 0 )
              {
                v627 = RtlUIntAdd(0, 4, (int *)&v757);
                if ( v627 >= 0 )
                {
                  if ( v628 - (int)v757 < (unsigned int)v626 )
                    goto LABEL_779;
                  pcchLength = (size_t)v759;
                  v767 = v626;
                  v627 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)v626, (__int64 *)&v759);
                  if ( v627 >= 0 )
                  {
                    v627 = RtlUIntAdd(v757, v626, (int *)&v757);
                    if ( v627 >= 0 )
                    {
                      if ( (unsigned int)(v629 - v757) < 4 )
                        goto LABEL_779;
                      LODWORD(v748) = *(_DWORD *)v759;
                      v627 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                      if ( v627 >= 0 )
                      {
                        v627 = RtlUIntAdd(v757, 4, (int *)&v757);
                        if ( v627 >= 0 )
                        {
                          if ( v630 - (int)v757 < (unsigned int)v631 )
                          {
LABEL_789:
                            v471 = -805306306;
                            goto LABEL_683;
                          }
                          v796 = v759;
                          v771 = v631;
                          v627 = RtlULongLongAdd((unsigned __int64)v759, v631, (__int64 *)&v759);
                          if ( v627 >= 0 )
                          {
                            v627 = RtlUIntAdd(v757, v632, (int *)&v757);
                            if ( v627 >= 0 )
                            {
                              if ( (unsigned int)(v633 - v757) < 4 )
                                goto LABEL_789;
                              v752 = *(_DWORD *)v759;
                              v627 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                              if ( v627 >= 0 )
                              {
                                v627 = RtlUIntAdd(v757, 4, (int *)&v757);
                                if ( v627 >= 0 )
                                {
                                  if ( v634 - (int)v757 < v635 )
                                    goto LABEL_789;
                                  v627 = RtlUIntAdd(v757, v635, (int *)&v757);
                                  if ( v627 >= 0 )
                                  {
                                    if ( v636 != (_DWORD)v757 || (unsigned int)(v637 + v638 + v626) + 12LL != v636 )
                                      goto LABEL_789;
                                    v639 = GetProcessHeap();
                                    v640 = (SIZE_T *)HeapAlloc(v639, 8u, 0x30uLL);
                                    Size = (SIZE_T)v640;
                                    v641 = 0LL;
                                    if ( v640 )
                                      v641 = v640;
                                    v797 = v641;
                                    v764 = 0LL;
                                    v627 = v640 == 0LL ? 0xC0000017 : 0;
                                    if ( !Size )
                                      goto LABEL_805;
                                    if ( pcchLength )
                                    {
                                      *(_DWORD *)v641 = v769;
                                      v642 = GetProcessHeap();
                                      v643 = HeapAlloc(v642, 8u, v767);
                                      if ( !v643 )
                                      {
                                        v627 = -1073741801;
LABEL_805:
                                        if ( v641 )
                                        {
                                          v764 = v641[1];
                                          if ( v764 )
                                          {
                                            v644 = GetProcessHeap();
                                            HeapFree(v644, 0, (LPVOID)v764);
                                            v641[1] = 0LL;
                                          }
                                          v764 = v641[3];
                                          if ( v764 )
                                          {
                                            v645 = GetProcessHeap();
                                            HeapFree(v645, 0, (LPVOID)v764);
                                            v641[3] = 0LL;
                                          }
                                          v764 = v641[5];
                                          if ( v764 )
                                          {
                                            v646 = GetProcessHeap();
                                            HeapFree(v646, 0, (LPVOID)v764);
                                            v641[5] = 0LL;
                                          }
                                          v647 = GetProcessHeap();
                                          HeapFree(v647, 0, v641);
                                        }
                                        v648 = (SIZE_T *)v760;
                                        goto LABEL_814;
                                      }
                                      v641[1] = (SIZE_T)v643;
                                      v627 = 0;
                                      memcpy_0(v643, (const void *)pcchLength, v767);
                                      v650 = v750;
                                      i = (size_t)v457;
                                      v763 = v52;
                                      v766 = v55;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v641 = 0;
                                      v641[1] = 0LL;
                                      v650 = v750;
                                    }
                                    v651 = v797;
                                    if ( v796 )
                                    {
                                      *((_DWORD *)v797 + 4) = v748;
                                      v652 = GetProcessHeap();
                                      v653 = HeapAlloc(v652, 8u, v771);
                                      if ( !v653 )
                                      {
LABEL_824:
                                        v641 = (SIZE_T *)v797;
                                        v627 = -1073741801;
                                        goto LABEL_805;
                                      }
                                      *((_QWORD *)v797 + 3) = v653;
                                      v627 = 0;
                                      memcpy_0(v653, v796, v771);
                                      v651 = v797;
                                      i = (size_t)v457;
                                      v763 = v52;
                                      v766 = v55;
                                      v750 = v650;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v797 + 4) = 0;
                                      v651[3] = 0LL;
                                    }
                                    if ( v759 )
                                    {
                                      v654 = v752;
                                      *((_DWORD *)v651 + 8) = v752;
                                      v655 = v654;
                                      v764 = v654;
                                      v656 = GetProcessHeap();
                                      v657 = HeapAlloc(v656, 8u, v655);
                                      if ( !v657 )
                                        goto LABEL_824;
                                      *((_QWORD *)v797 + 5) = v657;
                                      v627 = 0;
                                      memcpy_0(v657, v759, v764);
                                      v651 = v797;
                                      i = (size_t)v457;
                                      v763 = v52;
                                      v766 = v55;
                                      v750 = v650;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v651 + 8) = 0;
                                      v651[5] = 0LL;
                                    }
                                    v648 = v651;
LABEL_814:
                                    v10 = 0LL;
                                    if ( v627 < 0 )
                                    {
                                      v758 = 0LL;
                                      v649 = 0LL;
                                      if ( v648 )
                                      {
                                        v764 = v648[1];
                                        if ( v764 )
                                        {
                                          v658 = GetProcessHeap();
                                          HeapFree(v658, 0, (LPVOID)v764);
                                          v648[1] = 0LL;
                                        }
                                        v764 = v648[3];
                                        if ( v764 )
                                        {
                                          v659 = GetProcessHeap();
                                          HeapFree(v659, 0, (LPVOID)v764);
                                          v648[3] = 0LL;
                                        }
                                        v764 = v648[5];
                                        if ( v764 )
                                        {
                                          v660 = GetProcessHeap();
                                          HeapFree(v660, 0, (LPVOID)v764);
                                          v648[5] = 0LL;
                                        }
                                        v661 = GetProcessHeap();
                                        HeapFree(v661, 0, v648);
                                        v10 = 0LL;
                                        v649 = 0LL;
                                        v758 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v649 = (unsigned int *)v648;
                                      v758 = v648;
                                    }
LABEL_838:
                                    v471 = v627 | 0x10000000;
                                    if ( v471 < 0 )
                                      goto LABEL_684;
                                    if ( !v649
                                      || (v662 = *((_QWORD *)v649 + 1), (Size = v662) == 0)
                                      || *v649 == (_DWORD)v10 )
                                    {
                                      v471 = -805306355;
                                      goto LABEL_684;
                                    }
                                    v796 = (void *)(*v649 - 8LL);
                                    v663 = (char)v796;
                                    v664 = (size_t)DirectUI::HAlloc((DirectUI *)v796);
                                    v10 = 0LL;
                                    pcchLength = v664;
                                    v666 = (DirectUI *)v664;
                                    if ( !v664 )
                                    {
LABEL_871:
                                      v471 = -805306367;
                                      v798 = 0LL;
                                      goto LABEL_684;
                                    }
                                    LOBYTE(v665) = 0;
                                    v797 = (LPVOID)0x7F1137FAB69605ELL;
                                    v753 = 0;
                                    v764 = v664;
                                    v667 = (unsigned __int8 *)v662;
                                    v668 = v663 & 7;
                                    if ( (v663 & 7) != 0 )
                                    {
                                      v768 = 0;
                                      v669 = 0;
                                      LODWORD(v748) = 0;
                                      v670 = 0;
                                      if ( !v668 )
                                      {
                                        v675 = 154101157;
                                        LODWORD(v760) = 0;
                                        v768 = 0;
LABEL_861:
                                        v675 = v675 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                        goto LABEL_863;
                                      }
                                      v671 = v750;
                                      v672 = v758;
                                      do
                                      {
                                        v673 = *v667++;
                                        if ( v669 >= 4 )
                                          v768 |= v673 << v773;
                                        else
                                          v670 |= v673 << (v773 - 32);
                                        v773 -= 8;
                                        v669 = v748 + 1;
                                        LODWORD(v748) = v669;
                                      }
                                      while ( (int)v669 < v668 );
                                      v674 = (_BYTE *)v764;
                                      LODWORD(v760) = v670;
                                      v675 = v670 ^ 0x92F65A5;
                                      v676 = v768 ^ 0x699A899C;
                                      v677 = v670;
                                      v665 = (void *)(v670 ^ 0x92F65A5);
                                      v769 = v768 ^ 0x699A899C;
                                      v678 = 0;
                                      v679 = v768 ^ 0x699A899C;
                                      LODWORD(v748) = 0;
                                      do
                                      {
                                        v750 = v671;
                                        v767 = (SIZE_T)(v674 + 1);
                                        if ( v678 >= 4 )
                                        {
                                          v676 = (v676 << 8) | HIBYTE(v676);
                                          v680 = v676;
                                        }
                                        else
                                        {
                                          v665 = (void *)(((_DWORD)v665 << 8) | ((unsigned int)v665 >> 24));
                                          v680 = (char)v665;
                                        }
                                        *v674 = v680;
                                        v674 = (_BYTE *)v767;
                                        v678 = v748 + 1;
                                        v671 = v750;
                                        LODWORD(v748) = v678;
                                      }
                                      while ( v678 < v668 );
                                      LOBYTE(v665) = v753;
                                      v664 = v767;
                                      v5 = Src;
                                      v666 = (DirectUI *)pcchLength;
                                      LODWORD(v760) = v677;
                                      v758 = v672;
                                      i = (size_t)v457;
                                      v766 = v55;
                                      v763 = v52;
                                      if ( (unsigned int)v668 > 4 )
                                      {
                                        v670 = v679 >> (8 * (8 - v668)) << (8 * (8 - v668));
                                        goto LABEL_863;
                                      }
                                      v670 = 0;
                                      if ( (unsigned int)v668 < 4 )
                                        goto LABEL_861;
                                    }
                                    else
                                    {
                                      LODWORD(v760) = 0;
                                      v670 = 0;
                                      v675 = 0;
                                    }
LABEL_863:
                                    v764 = (unsigned __int64)v796 >> 3;
                                    if ( (unsigned __int64)v796 >> 3 )
                                    {
                                      v681 = HIDWORD(v797);
                                      v682 = (_BYTE *)(v664 + 7);
                                      LODWORD(v665) = v760;
                                      v683 = v764;
                                      v684 = HIDWORD(v797) ^ 0xAB69605E;
                                      v685 = WORD2(v797);
                                      LODWORD(v756) = 24670;
                                      v686 = v667 + 2;
                                      v769 = WORD2(v797);
                                      do
                                      {
                                        v687 = v686[1] | ((*v686 | ((*(v686 - 1) | (*(v686 - 2) << 8)) << 8)) << 8);
                                        v688 = v687 ^ v675;
                                        v689 = v686[4] | ((v686[3] | (v686[2] << 8)) << 8);
                                        v690 = v686[5];
                                        v764 = (SIZE_T)(v686 + 8);
                                        v691 = v690 | (v689 << 8);
                                        v692 = v688 ^ v691 ^ v670 ^ v684;
                                        v693 = (__ROR4__(v692, 22) + v685 * __ROR4__(v692 + 1419157410, 27)) ^ v688;
                                        v694 = (WORD1(v797) * __ROR4__(v681 + v693, 9) - __ROR4__(v693, 30)) ^ v692;
                                        v695 = (v756 * (v694 - v685) - (v694 >> 13)) ^ v693;
                                        v696 = (HIWORD(v797) * __ROR4__(WORD1(v797) ^ v695, 26) - __ROR4__(v695, 30)) ^ v694;
                                        v697 = (v681 - (v696 ^ 0xAB69605E)) ^ v695;
                                        v698 = (WORD1(v797) * (v685 ^ v697)) ^ __ROR4__(v697, 6) ^ v696;
                                        v699 = (__ROR4__(v698, 30) + v756 * __ROR4__(v681 + v698, 15)) ^ v697;
                                        v700 = (HIWORD(v797) * __ROR4__(v699 + 1419157410, 14) - __ROR4__(v699, 24)) ^ v698;
                                        v701 = __ROR4__(v700, 10) ^ (v685 * __ROR4__(v700 ^ 0xAB69605E, 12)) ^ v699;
                                        v702 = (v701 >> 10) ^ (WORD1(v797) * (HIWORD(v797) ^ v701)) ^ v700;
                                        v703 = (HIWORD(v797) * (v756 + __ROR4__(~v702, 5))) ^ v701;
                                        v704 = v702 ^ (v703 - HIWORD(v797)) ^ 0xAB69605E;
                                        v705 = ((v704 >> 2) + v685 * __ROR4__(HIWORD(v797) ^ v704, 30)) ^ v703;
                                        v706 = (__ROR4__(v705, 25) + WORD1(v797) * __ROR4__(v705 - v681, 6)) ^ v704;
                                        v707 = (v756 * (v685 ^ v706) + __ROR4__(v706, 9)) ^ v705;
                                        v708 = (__ROR4__(v707, 25) + HIWORD(v797) * __ROR4__(WORD1(v797) ^ v707, 27)) ^ v706;
                                        v709 = v708 ^ v684 ^ v707;
                                        v710 = (v685 * (__ROR4__(v709, 3) - WORD1(v797))) ^ v708;
                                        v711 = (v756 * __ROR4__(v710 - v681, 1) - __ROR4__(v710, 6)) ^ v709;
                                        v712 = (__ROR4__(v711, 18) + HIWORD(v797) * __ROR4__(v711 - 1419157410, 29)) ^ v710;
                                        v713 = (v685 * __ROR4__(v712 - 1419157410, 17) - __ROR4__(v712, 14)) ^ v711;
                                        v714 = (v713 >> 3) ^ (WORD1(v797) * (v713 ^ v756)) ^ v712;
                                        v715 = v714 ^ v681;
                                        v716 = v714;
                                        v670 = v768 ^ v714;
                                        v768 = v691;
                                        v675 = (unsigned int)v665 ^ __ROR4__(v716, 30) ^ (v756 * __ROR4__(v715, 28)) ^ v713;
                                        v665 = (void *)v687;
                                        *(v682 - 4) = v675;
                                        *v682 = v670;
                                        v682 += 8;
                                        *(v682 - 13) = (unsigned __int64)v675 >> 8;
                                        *(v682 - 9) = BYTE1(v670);
                                        v686 = (unsigned __int8 *)v764;
                                        *(v682 - 14) = (unsigned __int16)((unsigned __int64)v675 >> 8) >> 8;
                                        *(v682 - 10) = (unsigned __int16)(v670 >> 8) >> 8;
                                        *(v682 - 15) = __ROR4__(
                                                         ((((unsigned __int64)v675 >> 8) | (v675 << 24)) >> 8) | ((((unsigned __int64)v675 >> 8) | (v675 << 24)) << 24),
                                                         8);
                                        v685 = v769;
                                        *(v682 - 11) = __ROR4__(
                                                         (((v670 >> 8) | (v670 << 24)) >> 8) | (((v670 >> 8) | (v670 << 24)) << 24),
                                                         8);
                                        --v683;
                                      }
                                      while ( v683 );
                                      LOBYTE(v665) = v753;
                                      v5 = Src;
                                      v52 = v763;
                                      v55 = v766;
                                      v457 = (unsigned int *)i;
                                      v666 = (DirectUI *)pcchLength;
                                    }
                                    v717 = 0LL;
                                    if ( v796 )
                                    {
                                      do
                                        LOBYTE(v665) = *((_BYTE *)v666 + v717++) ^ (unsigned __int8)v665;
                                      while ( v717 < (unsigned __int64)v796 );
                                    }
                                    i = (size_t)v754;
                                    v718 = v758;
                                    v797 = v750;
                                    if ( (unsigned __int8)v665 != *(_QWORD *)((char *)v796 + Size) )
                                    {
                                      DirectUI::HFree(v666, v665);
                                      v10 = 0LL;
                                      goto LABEL_871;
                                    }
                                    v759 = v666;
                                    LODWORD(v756) = 0;
                                    if ( (unsigned int)v796 >= 4 )
                                    {
                                      v769 = *(_DWORD *)v666;
                                      v719 = RtlULongLongAdd((unsigned __int64)v666, 4LL, (__int64 *)&v759);
                                      v573 = v797;
                                      v720 = v719;
                                      v754 = (LPVOID)i;
                                      v798 = v721;
                                      v758 = v722;
                                      if ( v719 < 0 )
                                        goto LABEL_910;
                                      v720 = RtlUIntAdd(0, 4, (int *)&v756);
                                      v754 = (LPVOID)i;
                                      v798 = v666;
                                      v758 = v718;
                                      if ( v720 < 0 )
                                        goto LABEL_910;
                                      if ( (unsigned int)((_DWORD)v796 - v756) < 4 )
                                      {
                                        v754 = (LPVOID)i;
LABEL_909:
                                        v720 = -1073741762;
                                        v758 = v718;
                                        v798 = v666;
                                        goto LABEL_910;
                                      }
                                      v768 = *(_DWORD *)v759;
                                      v720 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                                      v798 = v723;
                                      v754 = (LPVOID)i;
                                      v758 = v724;
                                      if ( v720 < 0 )
                                        goto LABEL_910;
                                      v720 = RtlUIntAdd(v756, 4, (int *)&v756);
                                      v798 = v666;
                                      v754 = (LPVOID)i;
                                      v758 = v718;
                                      if ( v720 < 0 )
                                        goto LABEL_910;
                                      if ( (int)v796 - (int)v756 < v768 )
                                      {
LABEL_908:
                                        v754 = (LPVOID)i;
                                        goto LABEL_909;
                                      }
                                      v725 = RtlUIntAdd(v756, v768, (int *)&v756);
                                      v573 = v797;
                                      v720 = v725;
                                      v754 = (LPVOID)i;
                                      v798 = v666;
                                      v758 = v718;
                                      if ( v725 < 0 )
                                      {
LABEL_910:
                                        v4 = 1;
                                        v10 = 0LL;
LABEL_911:
                                        v471 = v720 | 0x10000000;
LABEL_686:
                                        if ( !v573 )
                                        {
LABEL_688:
                                          if ( v457 )
                                          {
                                            v575 = (void *)*((_QWORD *)v457 + 1);
                                            if ( v575 )
                                            {
                                              v576 = GetProcessHeap();
                                              HeapFree(v576, 0, v575);
                                              *((_QWORD *)v457 + 1) = 0LL;
                                            }
                                            v577 = (void *)*((_QWORD *)v457 + 3);
                                            if ( v577 )
                                            {
                                              v578 = GetProcessHeap();
                                              HeapFree(v578, 0, v577);
                                              *((_QWORD *)v457 + 3) = 0LL;
                                            }
                                            v579 = (void *)*((_QWORD *)v457 + 5);
                                            if ( v579 )
                                            {
                                              v580 = GetProcessHeap();
                                              HeapFree(v580, 0, v579);
                                              *((_QWORD *)v457 + 5) = 0LL;
                                            }
                                            v581 = GetProcessHeap();
                                            HeapFree(v581, 0, v457);
                                            v10 = 0LL;
                                          }
                                          v582 = v754;
                                          if ( v754 )
                                          {
                                            v583 = GetProcessHeap();
                                            HeapFree(v583, 0, v582);
                                            v10 = 0LL;
                                          }
                                          v584 = v777;
                                          if ( v777 )
                                          {
                                            v585 = GetProcessHeap();
                                            HeapFree(v585, 0, v584);
                                            v10 = 0LL;
                                          }
                                          v586 = v758;
                                          if ( v758 )
                                          {
                                            v587 = (void *)*((_QWORD *)v758 + 1);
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
                                            v10 = 0LL;
                                          }
                                          v594 = v798;
                                          if ( v798 )
                                          {
                                            v595 = GetProcessHeap();
                                            HeapFree(v595, 0, v594);
                                            v10 = 0LL;
                                          }
                                          if ( v471 >= 0 )
                                          {
                                            v596 = 1;
                                            if ( LODWORD(v787[0]) )
                                            {
                                              v597 = v787[1];
                                              if ( v787[1] )
                                              {
                                                v767 = (SIZE_T)v787[1];
                                                if ( (int)RtlULongLongAdd(
                                                            (unsigned __int64)v787[1],
                                                            4LL,
                                                            (__int64 *)&v767) >= 0 )
                                                {
                                                  v599 = (_DWORD *)v767;
                                                  if ( *v597 == (_DWORD)v10 )
                                                    v599 = v10;
                                                  if ( *v597 == 4 && *v599 >= (int)v10 && v597 && v598 > v596 )
                                                  {
                                                    for ( i = (size_t)v597; ; v597 = (_DWORD *)i )
                                                    {
                                                      v600 = RtlULongLongAdd((unsigned __int64)v597, 4LL, (__int64 *)&i);
                                                      if ( v601 >= v596
                                                        || v600 < 0
                                                        || (int)RtlULongLongAdd(i, (unsigned int)*v597, (__int64 *)&i) < 0 )
                                                      {
                                                        break;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v4 = v596;
                                          }
                                          goto LABEL_916;
                                        }
LABEL_687:
                                        v574 = GetProcessHeap();
                                        HeapFree(v574, 0, v573);
                                        v10 = 0LL;
                                        goto LABEL_688;
                                      }
                                      if ( (char *)v666 + (unsigned int)v796 >= (char *)v759 + v768
                                        && (unsigned __int64)(unsigned int)v796
                                         + (DirectUI *)((char *)v666 - v768)
                                         - v759 < 8 )
                                      {
                                        v573 = v797;
                                        v720 = 0;
                                        pcchLength = 0LL;
                                        v767 = 0LL;
                                        v771 = 0LL;
                                        v766 = 0LL;
                                        LODWORD(v748) = 0;
                                        v798 = v666;
                                        v758 = v718;
                                        v754 = (LPVOID)i;
                                        if ( v759 )
                                        {
                                          v764 = (SIZE_T)v759;
                                          v720 = RtlULongLongAdd((unsigned __int64)v759, v768, (__int64 *)&v767);
                                          v798 = v726;
                                          v758 = v727;
                                          v754 = (LPVOID)i;
                                          v4 = 1;
                                          if ( v720 >= 0 )
                                          {
                                            v798 = v726;
                                            v10 = 0LL;
                                            v728 = v764;
                                            v758 = v727;
                                            v729 = v767;
                                            v754 = (LPVOID)i;
                                            while ( v728 < v729 )
                                            {
                                              v720 = RtlULongLongAdd(v728, 4LL, (__int64 *)&v771);
                                              if ( v720 < 0 )
                                                goto LABEL_904;
                                              if ( v771 > v731 )
                                                goto LABEL_894;
                                              v732 = *v730;
                                              v773 = (unsigned int)v10;
                                              v720 = RtlUIntAdd(4u, v732, (int *)&v773);
                                              if ( v720 < 0 )
                                                goto LABEL_911;
                                              v720 = RtlULongLongAdd(v733, v773, (__int64 *)&v766);
                                              if ( v720 < 0 )
                                                goto LABEL_904;
                                              v728 = (unsigned __int64)v766;
                                              if ( (unsigned __int64)v766 > v729 )
                                                goto LABEL_894;
                                              LODWORD(v748) = v748 + 1;
                                            }
                                            if ( v728 == v729 )
                                              goto LABEL_896;
LABEL_894:
                                            v720 = -1073741811;
                                            goto LABEL_911;
                                          }
                                          goto LABEL_904;
                                        }
                                        v4 = 1;
LABEL_896:
                                        v734 = v768;
                                        if ( v768 )
                                        {
                                          v735 = GetProcessHeap();
                                          v736 = HeapAlloc(v735, 8u, v768);
                                          pcchLength = (size_t)v736;
                                          if ( !v736 )
                                          {
                                            v720 = -1073741801;
LABEL_904:
                                            v10 = 0LL;
                                            if ( v720 >= 0 && v769 != LODWORD(v787[0]) )
                                              v720 = -1073741762;
                                            goto LABEL_911;
                                          }
                                          v734 = v768;
                                          v720 = 0;
                                        }
                                        else
                                        {
                                          v736 = (void *)pcchLength;
                                        }
                                        if ( v759 )
                                          memcpy_0(v736, v759, v734);
                                        v787[1] = (LPVOID)pcchLength;
                                        v787[0] = (LPVOID)__PAIR64__(v768, v748);
                                        goto LABEL_904;
                                      }
                                    }
                                    v573 = v797;
                                    goto LABEL_908;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v10 = 0LL;
                    }
                  }
                }
              }
              v649 = (unsigned int *)v758;
              goto LABEL_838;
            }
            v545 = (unsigned int *)v797;
LABEL_648:
            v457 = v545;
            v797 = 0LL;
            goto LABEL_649;
          }
          v534 = -1073741801;
        }
        v539 = v750;
        goto LABEL_638;
      }
      goto LABEL_915;
    }
    v460 = (v775 + 7) & 0xFFFFFFF8;
    if ( v460 < v775 )
      goto LABEL_915;
    v775 = (v775 + 7) & 0xFFFFFFF8;
    v461 = v460;
    v462 = GetProcessHeap();
    v463 = HeapAlloc(v462, 8u, v461);
    v10 = 0LL;
    v774 = v463;
    if ( v463 )
    {
      *v463 = v770[0];
      v771 = (SIZE_T)v463;
      v464 = RtlULongLongAdd((unsigned __int64)v463, 4LL, (__int64 *)&v771);
      v767 = v466;
      v458 = v464;
      if ( v464 >= 0 )
      {
        v467 = v771;
        *(_DWORD *)v771 = HIDWORD(v770[0]);
        v468 = RtlULongLongAdd(v467, v465, (__int64 *)&v771);
        v767 = v469;
        v458 = v468;
        if ( v468 >= 0 )
        {
          *(_QWORD *)(v775 + v469 - 8) = Size;
          memcpy_0((void *)v771, (const void *)v770[1], HIDWORD(v770[0]));
          v10 = 0LL;
          v459 = v775;
          v750 = v774;
          LODWORD(dwBytes) = v775;
LABEL_604:
          v763 = v52;
          v766 = v55;
          goto LABEL_605;
        }
      }
      v470 = GetProcessHeap();
      HeapFree(v470, 0, (LPVOID)v767);
      v10 = 0LL;
    }
    else
    {
      v458 = -1073741801;
    }
    v459 = (unsigned int)v457;
    goto LABEL_604;
  }
  v1 = v769;
  v4 = 1;
  v2 = v769;
LABEL_927:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v777);
  if ( v5 >= 0 )
  {
    if ( v1 == 4 )
    {
      v2 = *v788;
      goto LABEL_939;
    }
    goto LABEL_935;
  }
  if ( v5 != -805306316 )
  {
    if ( v5 == -805306139 || v5 == -1073425151 )
    {
      v772 = -1073418201;
      goto LABEL_939;
    }
    if ( v5 == -805306306 )
    {
      v772 = -1073418200;
      goto LABEL_939;
    }
    v772 = v5;
    if ( v5 != -2147024774 )
      goto LABEL_939;
LABEL_935:
    v772 = -1073418210;
    goto LABEL_939;
  }
  v772 = -1073418222;
LABEL_939:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v788);
  if ( v772 < 0 || v2 != v4 )
    return 0;
  return v4;
}
