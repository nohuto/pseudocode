/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18036B1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     StringCchLengthW @ 0x180118C8C (StringCchLengthW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180188BE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1801AD94C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801CA460 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180275AB0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  HMENU v5; // r13
  UINT v6; // r12d
  __int16 v7; // bx
  HMENU v8; // rdi
  bool v9; // al
  bool v10; // al
  int v11; // ebx
  int v12; // esi
  HLOCAL v13; // rax
  int v14; // r14d
  void *v15; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v17; // rax
  void *v18; // r13
  _DWORD *v19; // r10
  HANDLE v20; // rax
  _QWORD *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // r9d
  int v26; // r11d
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  size_t v30; // rdx
  HRESULT v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  int v36; // r11d
  unsigned int v37; // esi
  HANDLE v38; // rax
  void *v39; // rax
  unsigned int v40; // r11d
  int v41; // eax
  _DWORD *v42; // r9
  _DWORD *v43; // rax
  int v44; // r10d
  int v45; // eax
  int v46; // eax
  unsigned int v47; // r11d
  int *v48; // r9
  unsigned int v49; // esi
  int v50; // edx
  unsigned __int64 v51; // r9
  _DWORD *v52; // r9
  size_t v53; // r10
  void *v54; // rsi
  HANDLE v55; // rax
  void *v56; // rsi
  HANDLE v57; // rax
  HANDLE v58; // rax
  HANDLE v59; // rax
  void *v60; // r12
  HANDLE v61; // rax
  _OWORD *v62; // rax
  void *v63; // r13
  HANDLE v64; // rax
  _QWORD *v65; // rax
  int v66; // eax
  int v67; // r9d
  int v68; // r11d
  int v69; // eax
  int v70; // r9d
  int v71; // r11d
  int v72; // eax
  int v73; // r11d
  unsigned int v74; // esi
  HANDLE v75; // rax
  LPVOID v76; // rax
  int v77; // eax
  int v78; // eax
  unsigned int v79; // r11d
  int *v80; // r9
  unsigned int v81; // esi
  int v82; // edx
  unsigned __int64 v83; // r9
  unsigned int *v84; // r9
  unsigned int v85; // r10d
  size_t v86; // r8
  int v87; // eax
  size_t v88; // rdx
  int v89; // r11d
  int *v90; // r9
  int v91; // edx
  unsigned __int64 v92; // r9
  int v93; // r10d
  int v94; // eax
  _DWORD *v95; // r9
  SIZE_T *v96; // rax
  SIZE_T v97; // rcx
  HRESULT v98; // eax
  unsigned int v99; // r11d
  int v100; // eax
  int v101; // eax
  int *v102; // r9
  unsigned int v103; // esi
  int v104; // edx
  unsigned __int64 v105; // r9
  _DWORD *v106; // r9
  __int64 v107; // r10
  void *v108; // rcx
  int v109; // eax
  unsigned int v110; // r11d
  int *v111; // r9
  int v112; // edx
  unsigned __int64 v113; // r9
  int v114; // r10d
  int v115; // eax
  _DWORD *v116; // r9
  _DWORD *v117; // rax
  int *v118; // r9
  int v119; // edx
  unsigned __int64 v120; // r9
  int v121; // r10d
  int v122; // eax
  _DWORD *v123; // r9
  _DWORD *v124; // rax
  unsigned int v125; // ecx
  unsigned int v126; // r9d
  int *v127; // rsi
  unsigned int v128; // r9d
  int v129; // r14d
  unsigned int v130; // eax
  unsigned int v131; // esi
  HANDLE v132; // rax
  char *v133; // rax
  char *v134; // rsi
  size_t v135; // rcx
  HANDLE v136; // rax
  unsigned __int8 *v137; // r14
  char *v138; // rax
  int v139; // r10d
  char *v140; // r8
  unsigned __int64 v141; // rcx
  unsigned __int8 v142; // al
  char *v143; // rcx
  int v144; // r8d
  unsigned __int8 *v145; // rdx
  unsigned int v146; // r11d
  int v147; // r9d
  char v148; // r11
  unsigned int v149; // esi
  unsigned int v150; // eax
  int v151; // r8d
  unsigned int v152; // ecx
  unsigned int v153; // r8d
  unsigned int v154; // edi
  unsigned int v155; // ebx
  char v156; // cl
  int v157; // r14d
  int v158; // edi
  _BYTE *v159; // r12
  char *v160; // rsi
  unsigned __int8 *v161; // rcx
  int v162; // r13d
  int v163; // r10d
  int v164; // r9d
  int v165; // r8d
  int v166; // r11d
  int v167; // r8d
  int v168; // r11d
  int v169; // r8d
  unsigned int v170; // r11d
  int v171; // r8d
  int v172; // r11d
  int v173; // r8d
  int v174; // r11d
  unsigned int v175; // r8d
  int v176; // r11d
  unsigned int v177; // r8d
  unsigned int v178; // r11d
  int v179; // r8d
  int v180; // r11d
  int v181; // r8d
  int v182; // r11d
  int v183; // r8d
  int v184; // r11d
  int v185; // r8d
  int v186; // r11d
  unsigned int v187; // r8d
  int v188; // r11d
  int v189; // r8d
  int v190; // r8d
  unsigned int v191; // r8d
  unsigned int v192; // edx
  HANDLE v193; // rax
  void *v194; // rcx
  void *v195; // rax
  signed int v196; // r14d
  _QWORD *v197; // r14
  HANDLE v198; // rax
  void *v199; // rax
  HANDLE v200; // rax
  LPVOID v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  size_t v207; // rax
  HANDLE v208; // rax
  size_t v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  LPVOID v214; // rax
  _OWORD *v215; // rcx
  HANDLE v216; // rax
  LPVOID v217; // rax
  LPVOID v218; // rdx
  int v219; // edx
  int v220; // r14d
  unsigned int v221; // esi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  const void **v224; // rsi
  int v225; // eax
  size_t v226; // rcx
  void *v227; // rcx
  int v228; // eax
  size_t v229; // r9
  void *v230; // rcx
  int v231; // eax
  size_t v232; // r9
  HANDLE v233; // rax
  int v234; // eax
  void *v235; // r9
  void *v236; // r10
  unsigned int v237; // ecx
  HANDLE v238; // rax
  HANDLE v239; // rax
  HANDLE v240; // rax
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  _QWORD *v247; // rsi
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  int v254; // r14d
  void *v255; // r9
  void *v256; // r10
  void *v257; // r14
  unsigned int *v258; // rcx
  unsigned int v259; // esi
  int v260; // r10d
  int v261; // eax
  void *v262; // r9
  unsigned int *v263; // rcx
  unsigned int v264; // esi
  int v265; // r10d
  void *v266; // r9
  void *v267; // r9
  unsigned int v268; // r11d
  int v269; // r10d
  int v270; // eax
  unsigned int v271; // esi
  HANDLE v272; // rax
  LPVOID v273; // rax
  SIZE_T v274; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v277; // eax
  unsigned int v278; // r10d
  size_t v279; // rsi
  signed int v280; // r14d
  int v281; // r10d
  int v282; // r10d
  int v283; // r10d
  SIZE_T v284; // r11
  int v285; // r11d
  int v286; // r10d
  unsigned int v287; // r9d
  int v288; // r10d
  int v289; // r9d
  int v290; // r10d
  int v291; // r11d
  HANDLE v292; // rax
  _DWORD *v293; // rax
  _DWORD *v294; // rcx
  void *v295; // rsi
  HANDLE v296; // rax
  void *v297; // rcx
  _QWORD *v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  size_t *v303; // rax
  unsigned int *v304; // r9
  HANDLE v305; // rax
  void *v306; // rcx
  size_t v307; // rax
  unsigned int v308; // r14d
  HANDLE v309; // rax
  void *v310; // rcx
  HANDLE v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  char v315; // r14
  DirectUI *v316; // rax
  DirectUI *v317; // r9
  unsigned __int8 v318; // al
  unsigned __int8 *v319; // r10
  SIZE_T v320; // rcx
  int v321; // r11d
  char v322; // cl
  void *v323; // rdx
  void *v324; // r8
  int v325; // r9d
  int v326; // r14d
  int v327; // ecx
  int v328; // r14d
  int v329; // edi
  unsigned int v330; // r14d
  void *v331; // rbx
  unsigned int v332; // r10d
  int v333; // eax
  unsigned int v334; // edx
  int v335; // r13d
  _BYTE *v336; // r12
  unsigned int v337; // ebx
  unsigned __int8 *v338; // rdx
  int v339; // r15d
  size_t v340; // rsi
  int v341; // r9d
  int v342; // eax
  int v343; // r11d
  int v344; // r14d
  int v345; // r10d
  int v346; // ecx
  int v347; // r10d
  unsigned int v348; // r8d
  int v349; // r14d
  unsigned int v350; // r8d
  int v351; // r14d
  int v352; // r8d
  unsigned int v353; // r14d
  int v354; // r8d
  int v355; // r14d
  int v356; // r8d
  unsigned int v357; // r14d
  int v358; // r8d
  int v359; // r14d
  unsigned int v360; // ebx
  int v361; // r14d
  int v362; // ebx
  int v363; // r14d
  int v364; // ebx
  unsigned int v365; // r8d
  int v366; // ebx
  int v367; // r8d
  int v368; // ebx
  unsigned int v369; // r8d
  unsigned int v370; // ebx
  int v371; // ecx
  int v372; // r14d
  SIZE_T i; // rcx
  void *v374; // r10
  void *v375; // r9
  void *v376; // r10
  void *v377; // r9
  void *v378; // r10
  const void **v379; // r11
  void *v380; // r9
  void *v381; // r10
  unsigned __int64 v382; // r9
  SIZE_T v383; // r10
  int *v384; // r9
  unsigned __int64 v385; // r10
  int v386; // r11d
  int v387; // edx
  unsigned __int64 v388; // r9
  unsigned int v389; // ecx
  HANDLE v390; // rax
  void *v391; // r9
  int v392; // r9d
  int *v393; // r14
  LPVOID v394; // rcx
  int v395; // r9d
  unsigned int v396; // r10d
  int v397; // eax
  int v398; // r9d
  int v399; // r9d
  size_t *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r9d
  unsigned int v403; // r10d
  int v404; // eax
  int v405; // r9d
  int v406; // r9d
  _DWORD *v407; // rax
  LPVOID v408; // rcx
  unsigned int v409; // r9d
  unsigned int v410; // r10d
  int v411; // eax
  int v412; // r9d
  int v413; // r11d
  size_t v414; // rax
  LPVOID v415; // rcx
  unsigned int v416; // r9d
  unsigned int v417; // r10d
  int v418; // eax
  int v419; // r9d
  int v420; // r9d
  _DWORD *v421; // rax
  LPVOID v422; // rcx
  unsigned int v423; // r9d
  int v424; // r10d
  int v425; // eax
  int v426; // r10d
  size_t v427; // r11
  int *v428; // rax
  unsigned int v429; // esi
  int v430; // eax
  int v431; // r9d
  _DWORD *v432; // r10
  _DWORD *v433; // rax
  unsigned int v434; // r10d
  unsigned int v435; // eax
  void *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rbx
  HANDLE v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  int *v442; // r11
  int v443; // edx
  unsigned __int64 v444; // r11
  int v445; // eax
  unsigned int v446; // r9d
  unsigned int *v447; // r11
  unsigned int v448; // r9d
  int *v449; // r10
  unsigned int v450; // r11d
  int v451; // edx
  unsigned __int64 v452; // r10
  int v453; // eax
  int v454; // r11d
  unsigned int *v455; // r10
  unsigned int v456; // r9d
  int *v457; // r10
  unsigned int j; // r11d
  int v459; // edx
  unsigned __int64 v460; // r10
  int v461; // eax
  int v462; // r11d
  _QWORD *v463; // rax
  LPVOID v464; // rcx
  unsigned int v465; // ecx
  unsigned int v466; // r9d
  int v467; // esi
  unsigned int v468; // r9d
  unsigned int v469; // eax
  unsigned int v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // rax
  int v473; // eax
  SIZE_T v474; // r9
  SIZE_T v475; // rcx
  int v476; // eax
  SIZE_T v477; // r9
  HANDLE v478; // rax
  int v479; // esi
  unsigned __int8 *v480; // rsi
  char *v481; // rax
  int v482; // r10d
  char *v483; // r8
  unsigned __int64 v484; // rcx
  unsigned __int8 v485; // al
  char *v486; // rcx
  int v487; // r8d
  unsigned __int8 *v488; // rdx
  unsigned int v489; // r11d
  int v490; // r9d
  char v491; // r8
  int v492; // eax
  int v493; // ecx
  unsigned int v494; // r8d
  unsigned int v495; // edi
  int v496; // r14d
  unsigned int v497; // ebx
  SIZE_T v498; // rax
  char v499; // cl
  int v500; // esi
  int v501; // edi
  _BYTE *v502; // r14
  SIZE_T v503; // r15
  unsigned __int8 *v504; // rcx
  int v505; // r12d
  int v506; // r10d
  int v507; // r9d
  int v508; // r8d
  int v509; // r11d
  int v510; // r8d
  int v511; // r11d
  int v512; // r8d
  unsigned int v513; // r11d
  int v514; // r8d
  int v515; // r11d
  int v516; // r8d
  int v517; // r11d
  int v518; // r8d
  int v519; // r11d
  unsigned int v520; // r8d
  unsigned int v521; // r11d
  int v522; // r8d
  int v523; // r11d
  int v524; // r8d
  int v525; // r11d
  int v526; // r8d
  int v527; // r11d
  int v528; // r8d
  int v529; // r11d
  unsigned int v530; // r8d
  int v531; // r11d
  int v532; // eax
  unsigned int v533; // r8d
  unsigned int v534; // edx
  HANDLE v535; // rax
  SIZE_T *v536; // rax
  SIZE_T *v537; // rbx
  signed int v538; // esi
  unsigned int v539; // esi
  HANDLE v540; // rax
  void *v541; // rax
  void *v542; // rsi
  HANDLE v543; // rax
  _OWORD *v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  size_t v549; // rax
  int *v550; // rbx
  HANDLE v551; // rax
  _QWORD *v552; // rax
  HANDLE v553; // rax
  size_t v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  LPVOID v559; // r9
  int v560; // edx
  int v561; // esi
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  const void **v565; // rbx
  int v566; // eax
  size_t v567; // rcx
  LPVOID v568; // rcx
  int v569; // eax
  size_t v570; // r9
  LPVOID v571; // rcx
  int v572; // eax
  size_t v573; // r9
  HANDLE v574; // rax
  int v575; // eax
  void *v576; // r9
  unsigned int v577; // ecx
  void *v578; // rbx
  HANDLE v579; // rax
  _QWORD *v580; // rbx
  void *v581; // rdi
  HANDLE v582; // rax
  void *v583; // rdi
  HANDLE v584; // rax
  void *v585; // rdi
  HANDLE v586; // rax
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  _QWORD *v592; // rbx
  void *v593; // rdi
  HANDLE v594; // rax
  void *v595; // rdi
  HANDLE v596; // rax
  void *v597; // rdi
  HANDLE v598; // rax
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  _DWORD *v602; // rbx
  unsigned int v603; // r9d
  _DWORD *v604; // rax
  int v605; // eax
  int v606; // r9d
  void *v607; // rbx
  void *v608; // r9
  void *v609; // r10
  void *v610; // rsi
  unsigned int *v611; // rcx
  unsigned int v612; // ebx
  int v613; // r10d
  int v614; // eax
  void *v615; // r9
  unsigned int *v616; // rcx
  unsigned int v617; // ebx
  int v618; // r10d
  void *v619; // r9
  void *v620; // r9
  unsigned int v621; // r11d
  int v622; // r10d
  int v623; // eax
  unsigned int v624; // ebx
  HANDLE v625; // rax
  LPVOID v626; // rax
  void *v627; // r10
  signed int v628; // eax
  FARPROC v629; // rax
  int v630; // eax
  unsigned int v631; // r9d
  SIZE_T v632; // rbx
  int v633; // eax
  signed int v634; // esi
  int v635; // r9d
  int v636; // r9d
  int v637; // r9d
  SIZE_T v638; // r11
  int v639; // r11d
  int v640; // r9d
  int v641; // r9d
  unsigned int v642; // r10d
  int v643; // r9d
  int v644; // r10d
  int v645; // r11d
  HANDLE v646; // rax
  SIZE_T *v647; // rax
  SIZE_T *v648; // rbx
  HANDLE v649; // rax
  void *v650; // rax
  HANDLE v651; // rax
  HANDLE v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  SIZE_T *v655; // rbx
  unsigned int *v656; // r9
  void *v657; // rbx
  _QWORD *v658; // rax
  HANDLE v659; // rax
  void *v660; // rcx
  SIZE_T v661; // rcx
  unsigned int v662; // esi
  HANDLE v663; // rax
  void *v664; // rcx
  HANDLE v665; // rax
  HANDLE v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  unsigned __int8 *v669; // rsi
  char v670; // bl
  DirectUI *v671; // rax
  DirectUI *v672; // r10
  char v673; // r11
  size_t v674; // rcx
  unsigned __int8 v675; // al
  unsigned int v676; // ebx
  int v677; // r11d
  void *v678; // rdx
  void *v679; // r8
  void *v680; // r9
  int v681; // ecx
  SIZE_T v682; // rdi
  unsigned int v683; // r14d
  unsigned int v684; // esi
  unsigned int v685; // r10d
  unsigned int v686; // eax
  unsigned int v687; // ebx
  char v688; // dl
  int v689; // r9d
  int v690; // r15d
  _BYTE *v691; // r13
  unsigned __int8 *v692; // r12
  unsigned int v693; // r14d
  SIZE_T v694; // rax
  int v695; // r11d
  int v696; // r10d
  int v697; // ecx
  int v698; // r11d
  int v699; // esi
  int v700; // r10d
  unsigned int v701; // r8d
  int v702; // esi
  unsigned int v703; // r8d
  int v704; // esi
  int v705; // r8d
  unsigned int v706; // esi
  int v707; // r8d
  int v708; // esi
  int v709; // r8d
  unsigned int v710; // esi
  int v711; // r8d
  int v712; // esi
  unsigned int v713; // ebx
  int v714; // esi
  int v715; // ebx
  int v716; // esi
  int v717; // ebx
  int v718; // r8d
  int v719; // ebx
  int v720; // r8d
  int v721; // ebx
  unsigned int v722; // r8d
  int v723; // ebx
  int v724; // esi
  int v725; // ecx
  SIZE_T k; // rcx
  void *v727; // r11
  void *v728; // r9
  int v729; // eax
  int v730; // esi
  void *v731; // r10
  void *v732; // r9
  void *v733; // r11
  void *v734; // r10
  void *v735; // r9
  void *v736; // r11
  int v737; // eax
  void *v738; // r9
  void *v739; // r10
  void *v740; // r11
  SIZE_T v741; // r10
  void *v742; // r9
  int *v743; // r9
  SIZE_T v744; // r10
  int v745; // r11d
  int v746; // edx
  unsigned __int64 v747; // r9
  HANDLE v748; // rax
  size_t v749; // rdi
  void *v750; // rcx
  int v751; // eax
  int v752; // eax
  int v753; // eax
  int v755; // [rsp+30h] [rbp-D0h]
  int v756; // [rsp+30h] [rbp-D0h]
  int v757; // [rsp+30h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  size_t m; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T Size; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v761; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v762; // [rsp+58h] [rbp-A8h]
  LPVOID v763; // [rsp+60h] [rbp-A0h]
  LPVOID v764; // [rsp+68h] [rbp-98h]
  SIZE_T v765; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v766; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v768; // [rsp+88h] [rbp-78h]
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  void *v770; // [rsp+98h] [rbp-68h] BYREF
  void *v771; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v772; // [rsp+A8h] [rbp-58h]
  void *v773; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v774; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v776; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v777; // [rsp+D8h] [rbp-28h] BYREF
  SIZE_T v778; // [rsp+E0h] [rbp-20h] BYREF
  int v779; // [rsp+E8h] [rbp-18h]
  size_t v780[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *v781; // [rsp+100h] [rbp+0h]
  int v782; // [rsp+108h] [rbp+8h]
  SIZE_T v783; // [rsp+110h] [rbp+10h] BYREF
  _DWORD *v784; // [rsp+118h] [rbp+18h] BYREF
  int v785; // [rsp+120h] [rbp+20h]
  unsigned int v786; // [rsp+124h] [rbp+24h] BYREF
  unsigned int v787; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v788; // [rsp+130h] [rbp+30h] BYREF
  LPVOID v789[2]; // [rsp+138h] [rbp+38h]
  unsigned int v790; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v791; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v792; // [rsp+150h] [rbp+50h]
  unsigned int v793; // [rsp+154h] [rbp+54h] BYREF
  UINT v794; // [rsp+158h] [rbp+58h]
  int v795; // [rsp+15Ch] [rbp+5Ch]
  int v796; // [rsp+160h] [rbp+60h]
  unsigned int v797; // [rsp+164h] [rbp+64h] BYREF
  int v798; // [rsp+168h] [rbp+68h]
  LPVOID v799[2]; // [rsp+170h] [rbp+70h]
  UINT uInsert; // [rsp+180h] [rbp+80h]
  int *v801; // [rsp+188h] [rbp+88h] BYREF
  HMODULE phModule; // [rsp+190h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+98h] BYREF
  void *v804; // [rsp+1A0h] [rbp+A0h]
  HMENU v805; // [rsp+1A8h] [rbp+A8h]
  HMENU v806; // [rsp+1B0h] [rbp+B0h]
  __int128 v807; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v808; // [rsp+1C8h] [rbp+C8h]
  __int128 v809; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v810; // [rsp+1E8h] [rbp+E8h]
  void *v811; // [rsp+210h] [rbp+110h] BYREF
  LPVOID v812; // [rsp+218h] [rbp+118h]
  int v813; // [rsp+220h] [rbp+120h]

  v5 = a2;
  v806 = a2;
  v6 = a4;
  v794 = a4;
  uInsert = a3;
  v7 = a4;
  v805 = SHLoadPopupMenu(g_hinst, 0x113u);
  v8 = v805;
  if ( !v805 )
    return (unsigned __int16)(v7 - v6);
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    v9 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2);
    CheckMenuItem(v805, 4u, 8 * v9);
  }
  else
  {
    DeleteMenu(v805, 4u, 0);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork") )
  {
    v10 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8);
    CheckMenuItem(v805, 5u, 8 * v10);
  }
  else
  {
    DeleteMenu(v805, 5u, 0);
  }
  v11 = 0;
  v813 = 0;
  v779 = 0;
  v801 = 0LL;
  v12 = 0;
  v785 = 0;
  v792 = 0;
  v788 = 0LL;
  v796 = 0;
  v13 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v788, v13);
  v804 = v788;
  if ( !v788 )
  {
    v14 = -2147024882;
    goto LABEL_931;
  }
  HIDWORD(dwBytes) = 0;
  v15 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v789 = 0LL;
  ProcessHeap = GetProcessHeap();
  v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v782 = -1;
  v18 = v17;
  v772 = v17;
  v19 = 0LL;
  v774 = 56;
  v14 = -1073741801;
  if ( !v17 )
  {
    v18 = 0LL;
LABEL_59:
    v755 = v14;
    goto LABEL_60;
  }
  LODWORD(Size) = 160;
  *v17 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v17[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v17[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v17[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v17[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v17[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v17[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v17[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v17[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v17[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v19 = 0LL;
  v773 = v21;
  v15 = v21;
  if ( !v21 )
  {
    v755 = -1073741801;
    v15 = 0LL;
    v773 = 0LL;
    LODWORD(v771) = 0;
    goto LABEL_60;
  }
  *v21 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v771) = 8;
  v765 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(Src) = 0;
  v22 = RtlUIntAdd(4u, 4, (int *)&Src);
  v755 = v22;
  v14 = v22;
  if ( v22 < 0 )
    goto LABEL_60;
  v23 = RtlUIntAdd(0, (int)Src, (int *)&dwBytes);
  v14 = v23 | 0x10000000;
  v755 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_60;
  LODWORD(Src) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 160, (int *)&Src);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v24 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v14 = v26 | v24;
  v755 = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_60;
  LODWORD(Src) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, v25, (int *)&Src);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v27 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v14 = v28 | v27;
  v755 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_60;
  LODWORD(Src) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 8, (int *)&Src);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v29 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v14 = v29 | 0x10000000;
  v755 = v29 | 0x10000000;
  if ( v29 < 0 )
    goto LABEL_60;
  pcchLength = (size_t)v19;
  v31 = StringCchLengthW(L"FileExplorer-DisableLibraries", v30, &pcchLength);
  v19 = 0LL;
  if ( v31 < 0 )
  {
LABEL_24:
    v14 = -1073741762;
    goto LABEL_59;
  }
  LODWORD(Src) = 0;
  v755 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&Src);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v32 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v14 = v32 | 0x10000000;
  v755 = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_60;
  LODWORD(Src) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Src);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v33 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v14 = v34 | v33;
  v755 = v34 | v33;
  if ( (v34 | v33) < 0 )
    goto LABEL_60;
  LODWORD(Src) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Src);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v35 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
  v14 = v36 | v35;
  v755 = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_60;
  HIDWORD(lpMem[0]) = dwBytes;
  v37 = dwBytes;
  v38 = GetProcessHeap();
  v39 = HeapAlloc(v38, 8u, v37);
  v19 = 0LL;
  if ( !v39 )
  {
    v14 = -1073741801;
    goto LABEL_59;
  }
  lpMem[1] = v39;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v777) = 0;
  v776 = 0LL;
  pcchLength = (size_t)v39;
  v41 = RtlULongLongAdd((unsigned __int64)v39, 4LL, (__int64 *)&v777);
  v19 = 0LL;
  v755 = v41;
  v14 = v41;
  if ( v41 < 0 )
    goto LABEL_60;
  if ( v42 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_36:
    v14 = -1073741789;
    goto LABEL_59;
  }
  v43 = v777;
  *v42 = 4;
  *v43 = 0;
  v40 = ++LODWORD(lpMem[0]);
  LODWORD(v777) = 0;
  v776 = 0LL;
  if ( !v18 )
    goto LABEL_57;
  v44 = Size;
  if ( lpMem[1] )
  {
    v48 = (int *)lpMem[1];
    v49 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v49 < v40 )
    {
      v50 = *v48;
      LODWORD(Size) = 0;
      v755 = RtlUIntAdd(4u, v50, (int *)&Size);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v14 = RtlULongLongAdd(v51, (unsigned int)Size, (__int64 *)&pcchLength);
      v755 = v14;
      if ( v14 < 0 )
        goto LABEL_550;
      v48 = (int *)pcchLength;
      ++v49;
    }
    v755 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v777);
    v14 = v755;
    if ( v755 >= 0 )
    {
      if ( (char *)v52 + v53 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_51;
      *v52 = v53;
      memcpy_0(v777, v18, v53);
      v47 = (unsigned int)lpMem[0];
      goto LABEL_43;
    }
    v19 = 0LL;
  }
  else
  {
    LODWORD(Size) = 0;
    v45 = RtlUIntAdd(4u, v44, (int *)&Size);
    v19 = 0LL;
    v755 = v45;
    v14 = v45;
    if ( v45 < 0 )
      goto LABEL_60;
    v46 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (int *)lpMem + 1);
    v47 = (unsigned int)lpMem[0];
    v14 = v46;
    v755 = v46;
    if ( v46 >= 0 )
    {
LABEL_43:
      LODWORD(lpMem[0]) = ++v47;
      goto LABEL_55;
    }
  }
  if ( v14 < 0 )
    goto LABEL_60;
LABEL_55:
  LODWORD(v777) = 0;
  v776 = 0LL;
  if ( v15 )
  {
    if ( !(_DWORD)v771 )
      goto LABEL_57;
  }
  else if ( (_DWORD)v771 )
  {
LABEL_57:
    v14 = -1073741811;
    goto LABEL_58;
  }
  if ( lpMem[1] )
  {
    v80 = (int *)lpMem[1];
    v81 = 0;
    pcchLength = (size_t)lpMem[1];
    while ( v81 < v47 )
    {
      v82 = *v80;
      LODWORD(Size) = 0;
      v755 = RtlUIntAdd(4u, v82, (int *)&Size);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v14 = RtlULongLongAdd(v83, (unsigned int)Size, (__int64 *)&pcchLength);
      v755 = v14;
      if ( v14 < 0 )
        goto LABEL_550;
      v80 = (int *)pcchLength;
      ++v81;
    }
    v755 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (__int64 *)&v777);
    v14 = v755;
    if ( v755 >= 0 )
    {
      v86 = v85;
      if ( (char *)v84 + v85 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        goto LABEL_51;
      *v84 = v85;
      v19 = 0LL;
      if ( v15 )
      {
        memcpy_0(v777, v15, v86);
        v19 = 0LL;
      }
      v79 = (unsigned int)lpMem[0];
      goto LABEL_86;
    }
    v19 = 0LL;
  }
  else
  {
    LODWORD(Size) = 0;
    v77 = RtlUIntAdd(4u, (int)v771, (int *)&Size);
    v19 = 0LL;
    v755 = v77;
    v14 = v77;
    if ( v77 < 0 )
      goto LABEL_60;
    v78 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (int *)lpMem + 1);
    v79 = (unsigned int)lpMem[0];
    v14 = v78;
    v755 = v78;
    if ( v78 >= 0 )
    {
LABEL_86:
      LODWORD(lpMem[0]) = ++v79;
      goto LABEL_99;
    }
  }
  if ( v14 < 0 )
    goto LABEL_60;
LABEL_99:
  LODWORD(v777) = 0;
  v776 = 0LL;
  if ( lpMem[1] == v19 )
  {
    LODWORD(Size) = (_DWORD)v19;
    v755 = RtlUIntAdd(4u, 8, (int *)&Size);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_60;
    v87 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (int *)lpMem + 1);
    v89 = (int)lpMem[0];
    v14 = v87;
    v755 = v87;
    if ( v87 >= 0 )
      goto LABEL_102;
  }
  else
  {
    v90 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v19 < v79 )
    {
      v91 = *v90;
      LODWORD(Size) = 0;
      v755 = RtlUIntAdd(4u, v91, (int *)&Size);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v755 = RtlULongLongAdd(v92, (unsigned int)Size, (__int64 *)&pcchLength);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v90 = (int *)pcchLength;
      LODWORD(v19) = v93 + 1;
    }
    v94 = RtlULongLongAdd((unsigned __int64)v90, 4LL, (__int64 *)&v777);
    v19 = 0LL;
    v755 = v94;
    v14 = v94;
    if ( v94 >= 0 )
    {
      if ( v95 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_36;
      v96 = (SIZE_T *)v777;
      v97 = v765;
      *v95 = 8;
      *v96 = v97;
      v89 = (int)lpMem[0];
LABEL_102:
      LODWORD(lpMem[0]) = v89 + 1;
      goto LABEL_112;
    }
  }
  if ( v14 < 0 )
    goto LABEL_60;
LABEL_112:
  m = (size_t)v19;
  v98 = StringCchLengthW(L"FileExplorer-DisableLibraries", v88, &m);
  v19 = 0LL;
  if ( v98 < 0 )
    goto LABEL_24;
  v755 = RtlULongLongAdd(m, 1LL, (__int64 *)&m);
  v14 = v755;
  if ( v755 >= 0 )
  {
    LODWORD(v777) = 0;
    v776 = 0LL;
    if ( 2 * (_DWORD)m )
    {
      if ( !lpMem[1] )
      {
        LODWORD(Size) = 0;
        v100 = RtlUIntAdd(4u, 2 * (int)m, (int *)&Size);
        v19 = 0LL;
        v755 = v100;
        v14 = v100;
        if ( v100 >= 0 )
        {
          v101 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (int *)lpMem + 1);
          v99 = (unsigned int)lpMem[0];
          v14 = v101;
          v755 = v101;
          if ( v101 >= 0 )
          {
            v99 = LODWORD(lpMem[0]) + 1;
            v755 = (int)v19;
            ++LODWORD(lpMem[0]);
            v14 = (int)v19;
          }
        }
        goto LABEL_131;
      }
      v102 = (int *)lpMem[1];
      v103 = 0;
      pcchLength = (size_t)lpMem[1];
      while ( v103 < v99 )
      {
        v104 = *v102;
        LODWORD(Size) = 0;
        v755 = RtlUIntAdd(4u, v104, (int *)&Size);
        v14 = v755;
        if ( v755 < 0 )
          goto LABEL_130;
        v14 = RtlULongLongAdd(v105, (unsigned int)Size, (__int64 *)&pcchLength);
        v755 = v14;
        if ( v14 < 0 )
          goto LABEL_130;
        v102 = (int *)pcchLength;
        ++v103;
      }
      v755 = RtlULongLongAdd((unsigned __int64)v102, 4LL, (__int64 *)&v777);
      v14 = v755;
      if ( v755 >= 0 )
      {
        if ( (char *)v106 + v107 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          v14 = -1073741789;
LABEL_129:
          v755 = v14;
          goto LABEL_130;
        }
        v108 = v777;
        *v106 = v107;
        memcpy_0(v108, L"FileExplorer-DisableLibraries", (unsigned int)v107);
        v99 = ++LODWORD(lpMem[0]);
      }
LABEL_130:
      v19 = 0LL;
      goto LABEL_131;
    }
    v14 = -1073741811;
    goto LABEL_129;
  }
LABEL_131:
  if ( v14 < 0 )
    goto LABEL_60;
  LODWORD(v777) = 0;
  v776 = 0LL;
  if ( lpMem[1] == v19 )
  {
    LODWORD(Size) = (_DWORD)v19;
    v755 = RtlUIntAdd(4u, 4, (int *)&Size);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_60;
    v109 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (int *)lpMem + 1);
    v110 = (unsigned int)lpMem[0];
    v14 = v109;
    v755 = v109;
    if ( v109 >= 0 )
      goto LABEL_135;
  }
  else
  {
    v111 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v19 < v99 )
    {
      v112 = *v111;
      LODWORD(Size) = 0;
      v755 = RtlUIntAdd(4u, v112, (int *)&Size);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v755 = RtlULongLongAdd(v113, (unsigned int)Size, (__int64 *)&pcchLength);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v111 = (int *)pcchLength;
      LODWORD(v19) = v114 + 1;
    }
    v115 = RtlULongLongAdd((unsigned __int64)v111, 4LL, (__int64 *)&v777);
    v19 = 0LL;
    v755 = v115;
    v14 = v115;
    if ( v115 >= 0 )
    {
      if ( v116 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_36;
      v117 = v777;
      *v116 = 4;
      *v117 = 0;
      v110 = (unsigned int)lpMem[0];
LABEL_135:
      LODWORD(lpMem[0]) = ++v110;
      goto LABEL_145;
    }
  }
  if ( v14 < 0 )
    goto LABEL_60;
LABEL_145:
  LODWORD(v777) = 0;
  v776 = 0LL;
  if ( lpMem[1] == v19 )
  {
    LODWORD(Size) = (_DWORD)v19;
    v755 = RtlUIntAdd(4u, 4, (int *)&Size);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_60;
    v755 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (int *)lpMem + 1);
    v14 = v755;
    if ( v755 >= 0 )
      goto LABEL_148;
  }
  else
  {
    v118 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v19 < v110 )
    {
      v119 = *v118;
      LODWORD(Size) = 0;
      v755 = RtlUIntAdd(4u, v119, (int *)&Size);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v755 = RtlULongLongAdd(v120, (unsigned int)Size, (__int64 *)&pcchLength);
      v14 = v755;
      if ( v755 < 0 )
        goto LABEL_550;
      v118 = (int *)pcchLength;
      LODWORD(v19) = v121 + 1;
    }
    v122 = RtlULongLongAdd((unsigned __int64)v118, 4LL, (__int64 *)&v777);
    v19 = 0LL;
    v755 = v122;
    v14 = v122;
    if ( v122 >= 0 )
    {
      if ( v123 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_36;
      v124 = v777;
      *v123 = 4;
      *v124 = 4;
LABEL_148:
      ++LODWORD(lpMem[0]);
      goto LABEL_158;
    }
  }
  if ( v14 < 0 )
    goto LABEL_60;
LABEL_158:
  LODWORD(Size) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Size);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  LODWORD(dwBytes) = Size;
  LODWORD(Size) = (_DWORD)v19;
  v755 = RtlUIntAdd(v125, 8, (int *)&Size);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v755 = RtlUIntAdd(v126, Size, (int *)&dwBytes);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_170;
  LODWORD(Size) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Size);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v755 = RtlUIntAdd(dwBytes, Size, (int *)&dwBytes);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_170;
  LODWORD(Size) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Size);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v755 = RtlUIntAdd(dwBytes, Size, (int *)&dwBytes);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_170;
  LODWORD(Size) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Size);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v755 = RtlUIntAdd(dwBytes, Size, (int *)&dwBytes);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_170;
  LODWORD(Size) = (_DWORD)v19;
  v755 = RtlUIntAdd(4u, 4, (int *)&Size);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v755 = RtlUIntAdd(dwBytes, Size, (int *)&dwBytes);
  v14 = v755;
  if ( v755 < 0 )
  {
LABEL_170:
    if ( v14 < 0 )
      goto LABEL_60;
  }
  else
  {
    HIDWORD(dwBytes) = dwBytes;
  }
  v764 = v19;
  LODWORD(Src) = (_DWORD)v19;
  v127 = v19;
  v761 = v19;
  v763 = v19;
  LODWORD(v771) = (_DWORD)v19;
  v783 = (SIZE_T)v19;
  LODWORD(Size) = (_DWORD)v19;
  v768 = v19;
  v766 = v19;
  pcchLength = __rdtsc();
  v787 = 8;
  v129 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v787);
  if ( v129 >= 0 )
  {
    v130 = (v787 + 7) & 0xFFFFFFF8;
    if ( v130 < v787 )
    {
      v14 = -805306219;
      goto LABEL_59;
    }
    v787 = (v787 + 7) & 0xFFFFFFF8;
    v131 = v130;
    v132 = GetProcessHeap();
    v133 = (char *)HeapAlloc(v132, 8u, v131);
    v19 = 0LL;
    v134 = v133;
    if ( v133 )
    {
      m = (size_t)v133;
      *(_DWORD *)v133 = lpMem[0];
      v129 = RtlULongLongAdd((unsigned __int64)v133, 4LL, (__int64 *)&m);
      if ( v129 >= 0 )
      {
        v135 = m;
        *(_DWORD *)m = HIDWORD(lpMem[0]);
        v129 = RtlULongLongAdd(v135, 4LL, (__int64 *)&m);
        if ( v129 >= 0 )
        {
          *(_QWORD *)&v134[v787 - 8] = pcchLength;
          memcpy_0((void *)m, lpMem[1], HIDWORD(lpMem[0]));
          v128 = v787;
          v19 = 0LL;
          v764 = v134;
          v127 = (int *)v761;
          LODWORD(Src) = v787;
LABEL_181:
          v773 = v15;
          v772 = v18;
          goto LABEL_182;
        }
      }
      v136 = GetProcessHeap();
      HeapFree(v136, 0, v134);
      v19 = 0LL;
    }
    else
    {
      v129 = -1073741801;
    }
    v127 = (int *)v761;
    v128 = (unsigned int)v761;
    goto LABEL_181;
  }
LABEL_182:
  v14 = v129 | 0x10000000;
  v755 = v14;
  if ( v14 < 0 )
  {
LABEL_265:
    v224 = (const void **)v761;
    goto LABEL_266;
  }
  v137 = (unsigned __int8 *)v764;
  m = (size_t)v19;
  if ( !v764 )
  {
    v14 = -805306355;
    goto LABEL_59;
  }
  if ( !v128
    || (v776 = v128 + 8LL,
        v138 = (char *)DirectUI::HAlloc((DirectUI *)v776),
        v139 = 0,
        pcchLength = (size_t)v138,
        (v140 = v138) == 0LL) )
  {
    v224 = (const void **)v761;
    v14 = -805306367;
    v755 = -805306367;
    goto LABEL_267;
  }
  v141 = 0LL;
  v762 = 0;
  if ( (_DWORD)Src )
  {
    v142 = 0;
    do
      v142 ^= v137[v141++];
    while ( v141 < (unsigned int)Src );
    v762 = v142;
  }
  v143 = v140;
  v811 = (void *)0xC81ECB17B1B54A58LL;
  v144 = -1;
  v812 = v143;
  LODWORD(dwBytes) = 0;
  v145 = v137;
  v146 = 0;
  v147 = (unsigned __int8)Src & 7;
  if ( ((unsigned __int8)Src & 7) != 0 )
  {
    LODWORD(dwBytes) = 0;
    v148 = v774;
    v149 = 0;
    v150 = HIDWORD(dwBytes);
    do
    {
      v151 = *v145++;
      if ( v149 >= 4 )
      {
        v152 = (v151 << v148) | dwBytes;
        LODWORD(dwBytes) = v152;
      }
      else
      {
        v152 = dwBytes;
        v139 |= v151 << (v148 - 32);
      }
      ++v149;
      v148 -= 8;
    }
    while ( (int)v149 < v147 );
    v127 = (int *)v761;
    v146 = v139 ^ 0xB17A307A;
    v153 = v152 ^ 0x42F6B18D;
    v154 = v139 ^ 0xB17A307A;
    v756 = 0;
    v155 = v152 ^ 0x42F6B18D;
    do
    {
      dwBytes = __PAIR64__(v150, v152);
      v781 = (char *)v812 + 1;
      if ( v756 >= 4 )
      {
        v155 = (v155 << 8) | HIBYTE(v155);
        v156 = v155;
      }
      else
      {
        v154 = (v154 << 8) | HIBYTE(v154);
        v156 = v154;
      }
      *(_BYTE *)v812 = v156;
      ++v756;
      v150 = HIDWORD(dwBytes);
      v812 = v781;
      v152 = dwBytes;
    }
    while ( v756 < v147 );
    v143 = v781;
    v812 = v781;
    v764 = v137;
    v772 = v18;
    v773 = v15;
    if ( (unsigned int)v147 > 4 )
    {
      v157 = v139;
      v144 = v153 >> (8 * (8 - v147)) << (8 * (8 - v147));
LABEL_204:
      v143 = (char *)v812;
      goto LABEL_208;
    }
    v157 = v139;
    v144 = 0;
    if ( (unsigned int)v147 < 4 )
    {
      v146 = v146 >> (8 * (4 - v147)) << (8 * (4 - v147));
      goto LABEL_204;
    }
  }
  else
  {
    v157 = 0;
  }
LABEL_208:
  v812 = (LPVOID)((unsigned __int64)(unsigned int)Src >> 3);
  if ( v812 )
  {
    v158 = dwBytes;
    v159 = v143 + 7;
    v160 = (char *)v812;
    v161 = v145 + 2;
    v162 = WORD2(v811);
    LODWORD(v778) = 19032;
    v757 = WORD1(v811);
    LODWORD(v781) = HIWORD(v811);
    do
    {
      v163 = v161[1] | ((*v161 | ((*(v161 - 1) | (*(v161 - 2) << 8)) << 8)) << 8);
      v164 = v161[5] | ((v161[4] | ((v161[3] | (v161[2] << 8)) << 8)) << 8);
      v812 = v161 + 8;
      v165 = v164 ^ v144;
      v166 = v163 ^ HIDWORD(v811) ^ (v165 - 19032) ^ v146;
      v167 = (__ROR4__(v166, 7) + WORD1(v811) * __ROR4__(HIDWORD(v811) ^ v166, 15)) ^ v165;
      v168 = (v162 * __ROR4__(v167 - 1313519016, 9) - __ROR4__(v167, 10)) ^ v166;
      v169 = (__ROR4__(v168, 27) + HIWORD(v811) * __ROR4__(v162 ^ v168, 28)) ^ v167;
      v170 = (HIDWORD(v811) - (v169 ^ 0xB1B54A58)) ^ v168;
      v171 = (WORD1(v811) * (v170 - 19032) - (v170 >> 6)) ^ v169;
      v172 = (19032 * (v162 ^ __ROR4__(v171, 15))) ^ v170;
      v173 = (v162 * (HIWORD(v811) + __ROR4__(~v172, 3))) ^ v171;
      v174 = (v173 - HIDWORD(v811) - 19032) ^ v172;
      v175 = (v757 * ((unsigned int)v781 ^ v174)) ^ __ROR4__(v174, 10) ^ v173;
      v176 = __ROR4__(v175, 3) ^ (v162 * __ROR4__(v175 ^ 0x4A58, 26)) ^ v174;
      v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v811))) ^ v175;
      v178 = (v177 >> 15) ^ (19032 * ((8 * (v177 - v162)) | ((v177 - v162) >> 29))) ^ (v177 >> 1) ^ (19032 * (HIWORD(v811) ^ v177)) ^ v176;
      v179 = (WORD1(v811) * (v178 - v162) - (v178 >> 13)) ^ v177;
      v180 = __ROR4__(v179, 11) ^ (v162 * __ROR4__(-1313519016 - v179, 9)) ^ v178;
      v181 = (v180 - HIWORD(v811) + 1313519016) ^ v179;
      v182 = (19032 * (v757 ^ v181) - __ROR4__(v181, 7)) ^ v180;
      v183 = (WORD1(v811) * __ROR4__(HIWORD(v811) ^ v182, 28) - __ROR4__(v182, 16)) ^ v181;
      v184 = (__ROR4__(v183, 4) + v162 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
      v185 = __ROR4__(v184, 9) ^ (HIWORD(v811) * __ROR4__(v184 + 1313519016, 4)) ^ v183;
      v186 = (19032 * __ROR4__(HIDWORD(v811) ^ v185, 24) - __ROR4__(v185, 30)) ^ v184;
      v187 = (WORD1(v811) * __ROR4__(HIDWORD(v811) - v186, 11) - __ROR4__(v186, 12)) ^ v185;
      v188 = (v187 >> 8) ^ (v162 * (WORD1(v811) ^ v187)) ^ v186;
      v189 = v188 ^ v187;
      v146 = v157 ^ v188;
      v190 = HIDWORD(v811) ^ v189;
      *(v159 - 4) = v146;
      v191 = v158 ^ v190 ^ 0xB1B54A58;
      *v159 = v191;
      LODWORD(v778) = v191;
      v159 += 8;
      v157 = v163;
      v158 = v164;
      *(v159 - 13) = BYTE1(v146);
      v192 = (v191 >> 8) | (v191 << 24);
      *(v159 - 9) = BYTE1(v191);
      v161 = (unsigned __int8 *)v812;
      *(v159 - 14) = (unsigned __int16)(v146 >> 8) >> 8;
      *(v159 - 10) = (unsigned __int16)(v191 >> 8) >> 8;
      *(v159 - 15) = __ROR4__((((v146 >> 8) | (v146 << 24)) >> 8) | (((v146 >> 8) | (v146 << 24)) << 24), 8);
      v144 = v778;
      *(v159 - 11) = __ROR4__((v192 >> 8) | (v192 << 24), 8);
      --v160;
    }
    while ( v160 );
    v15 = v773;
    v18 = v772;
    v127 = (int *)v761;
  }
  *(_QWORD *)(pcchLength + (unsigned int)Src) = v762;
  v193 = GetProcessHeap();
  v194 = HeapAlloc(v193, 8u, 0x30uLL);
  v773 = v194;
  v195 = 0LL;
  if ( v194 )
    v195 = v194;
  v812 = v195;
  v772 = 0LL;
  v196 = v194 == 0LL ? 0xC0000017 : 0;
  if ( v194 )
  {
    v197 = v812;
    *(_DWORD *)v812 = v776;
    v198 = GetProcessHeap();
    v199 = HeapAlloc(v198, 8u, (unsigned int)v776);
    if ( v199
      && (v197[1] = v199,
          memcpy_0(v199, (const void *)pcchLength, (unsigned int)v776),
          v773 = v764,
          LODWORD(Src) = HIDWORD(dwBytes),
          *((_DWORD *)v197 + 4) = 160,
          v200 = GetProcessHeap(),
          (v201 = HeapAlloc(v200, 8u, 0xA0uLL)) != 0LL) )
    {
      v197[3] = v201;
      v215 = (_OWORD *)v197[3];
      v764 = v773;
      HIDWORD(dwBytes) = (_DWORD)Src;
      *v215 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
      v215[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
      v215[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
      v215[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
      v215[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
      v215[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
      v215[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
      v215[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
      v215[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
      v215[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
      *((_DWORD *)v197 + 8) = 8;
      v216 = GetProcessHeap();
      v217 = HeapAlloc(v216, 8u, 8uLL);
      if ( v217 )
      {
        v197[5] = v217;
        v218 = v812;
        v196 = 0;
        **((_QWORD **)v812 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v207 = (size_t)v218;
        goto LABEL_228;
      }
      v196 = -1073741801;
      HIDWORD(dwBytes) = (_DWORD)Src;
      v764 = v773;
    }
    else
    {
      v196 = -1073741801;
    }
  }
  v202 = v812;
  if ( v812 )
  {
    v776 = *((_QWORD *)v812 + 1);
    if ( v776 )
    {
      v203 = GetProcessHeap();
      HeapFree(v203, 0, (LPVOID)v776);
      v202 = v812;
      *((_QWORD *)v812 + 1) = 0LL;
    }
    v776 = v202[3];
    if ( v776 )
    {
      v204 = GetProcessHeap();
      HeapFree(v204, 0, (LPVOID)v776);
      v202 = v812;
      *((_QWORD *)v812 + 3) = 0LL;
    }
    v776 = v202[5];
    if ( v776 )
    {
      v205 = GetProcessHeap();
      HeapFree(v205, 0, (LPVOID)v776);
      *((_QWORD *)v812 + 5) = 0LL;
    }
    v206 = GetProcessHeap();
    HeapFree(v206, 0, v812);
  }
  if ( v196 >= 0 )
  {
    v207 = m;
LABEL_228:
    v127 = (int *)v207;
    m = 0LL;
  }
  v772 = v18;
  v773 = v15;
  v761 = v127;
  v208 = GetProcessHeap();
  HeapFree(v208, 0, (LPVOID)pcchLength);
  v209 = m;
  if ( m )
  {
    pcchLength = *(_QWORD *)(m + 8);
    if ( pcchLength )
    {
      v210 = GetProcessHeap();
      HeapFree(v210, 0, (LPVOID)pcchLength);
      v209 = m;
      *(_QWORD *)(m + 8) = 0LL;
    }
    pcchLength = *(_QWORD *)(v209 + 24);
    if ( pcchLength )
    {
      v211 = GetProcessHeap();
      HeapFree(v211, 0, (LPVOID)pcchLength);
      v209 = m;
      *(_QWORD *)(m + 24) = 0LL;
    }
    pcchLength = *(_QWORD *)(v209 + 40);
    if ( pcchLength )
    {
      v212 = GetProcessHeap();
      HeapFree(v212, 0, (LPVOID)pcchLength);
      *(_QWORD *)(m + 40) = 0LL;
    }
    v213 = GetProcessHeap();
    HeapFree(v213, 0, (LPVOID)m);
    v214 = v764;
    v761 = v127;
    v773 = v15;
    v772 = v18;
  }
  else
  {
    v214 = v764;
  }
  v14 = v196 | 0x10000000;
  v776 = (SIZE_T)v214;
  v755 = v14;
  v812 = v127;
  if ( v14 < 0 )
    goto LABEL_264;
  v219 = *v127;
  v798 = 0;
  LODWORD(dwBytes) = 4;
  v220 = RtlUIntAdd(4u, v219, (int *)&dwBytes);
  if ( v220 >= 0 )
  {
    v220 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
    if ( v220 >= 0 )
    {
      v220 = RtlUIntAdd(dwBytes, v127[4], (int *)&dwBytes);
      if ( v220 >= 0 )
      {
        v220 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v220 >= 0 )
        {
          v220 = RtlUIntAdd(dwBytes, v127[8], (int *)&dwBytes);
          if ( v220 >= 0 )
          {
            v798 = dwBytes;
            v221 = dwBytes;
            v222 = GetProcessHeap();
            v223 = HeapAlloc(v222, 8u, v221);
            v224 = (const void **)v761;
            v19 = 0LL;
            pcchLength = (size_t)v223;
            if ( !v223 )
            {
              v254 = -1073741801;
LABEL_294:
              v14 = v254 | 0x10000000;
LABEL_410:
              v755 = v14;
              goto LABEL_266;
            }
            v811 = v223;
            *v223 = *(_DWORD *)v761;
            v225 = RtlULongLongAdd((unsigned __int64)v223, 4LL, (__int64 *)&v811);
            m = v226;
            v220 = v225;
            if ( v225 < 0 )
              goto LABEL_257;
            memcpy_0(v811, v224[1], *(unsigned int *)v224);
            v220 = RtlULongLongAdd((unsigned __int64)v811, *(unsigned int *)v224, (__int64 *)&v811);
            v226 = pcchLength;
            m = pcchLength;
            if ( v220 < 0 )
              goto LABEL_257;
            v227 = v811;
            *(_DWORD *)v811 = *((_DWORD *)v224 + 4);
            v228 = RtlULongLongAdd((unsigned __int64)v227, 4LL, (__int64 *)&v811);
            v226 = v229;
            v220 = v228;
            m = v229;
            if ( v228 < 0 )
              goto LABEL_257;
            memcpy_0(v811, v224[3], *((unsigned int *)v224 + 4));
            v220 = RtlULongLongAdd((unsigned __int64)v811, *((unsigned int *)v224 + 4), (__int64 *)&v811);
            v226 = pcchLength;
            m = pcchLength;
            if ( v220 < 0 )
              goto LABEL_257;
            v230 = v811;
            *(_DWORD *)v811 = *((_DWORD *)v224 + 8);
            v231 = RtlULongLongAdd((unsigned __int64)v230, 4LL, (__int64 *)&v811);
            v226 = v232;
            v220 = v231;
            m = v232;
            if ( v231 < 0
              || (memcpy_0(v811, v224[5], *((unsigned int *)v224 + 8)),
                  v220 = RtlULongLongAdd((unsigned __int64)v811, *((unsigned int *)v224 + 8), (__int64 *)&v811),
                  m = pcchLength,
                  v226 = pcchLength,
                  v220 < 0) )
            {
LABEL_257:
              if ( v226 )
              {
                v233 = GetProcessHeap();
                HeapFree(v233, 0, (LPVOID)m);
              }
            }
            else
            {
              v763 = (LPVOID)pcchLength;
              LODWORD(v771) = v798;
            }
          }
        }
      }
    }
  }
  v14 = v220 | 0x10000000;
  v755 = v14;
  if ( v14 < 0 )
  {
LABEL_264:
    v19 = 0LL;
    goto LABEL_265;
  }
  v791 = 8;
  v234 = RtlUIntAdd(8u, SHIDWORD(dwBytes), (int *)&v791);
  v14 = v234 | 0x10000000;
  v755 = v234 | 0x10000000;
  if ( v234 < 0 )
  {
    v19 = 0LL;
    goto LABEL_265;
  }
  v237 = (v791 + 7) & 0xFFFFFFF8;
  if ( v237 < v791 )
  {
    v14 = -1073741675;
LABEL_263:
    v755 = v14;
    goto LABEL_264;
  }
  v224 = (const void **)v812;
  v797 = (v791 + 7) & 0xFFFFFFF8;
  v763 = v235;
  v764 = v236;
  v755 = RtlUIntAdd(v237, 8, (int *)&v797);
  v14 = v755;
  if ( v755 < 0 )
  {
    v19 = 0LL;
    goto LABEL_266;
  }
  v257 = v256;
  v764 = v256;
  v19 = 0LL;
  v763 = v255;
  if ( !lpMem[1] )
  {
    v14 = -1073741811;
    goto LABEL_410;
  }
  v761 = v224;
  v763 = v255;
  if ( LODWORD(lpMem[0]) <= 1 )
  {
    v14 = -1073741811;
    v755 = -1073741811;
    goto LABEL_265;
  }
  v258 = (unsigned int *)lpMem[1];
  m = (size_t)lpMem[1];
  v773 = v15;
  v772 = v18;
  v764 = v257;
  while ( !(_DWORD)v19 )
  {
    v259 = *v258;
    v755 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_264;
    v755 = RtlULongLongAdd(m, v259, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_264;
    v258 = (unsigned int *)m;
    LODWORD(v19) = v260 + 1;
  }
  LODWORD(v781) = *v258;
  v261 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (__int64 *)&m);
  v19 = 0LL;
  v755 = v261;
  v14 = v261;
  if ( v261 < 0 )
    goto LABEL_265;
  v763 = v262;
  if ( !lpMem[1] || (v763 = v262, LODWORD(lpMem[0]) <= 2) )
  {
    v14 = -1073741811;
LABEL_308:
    v755 = v14;
    goto LABEL_265;
  }
  v263 = (unsigned int *)lpMem[1];
  m = (size_t)lpMem[1];
  while ( (unsigned int)v19 < 2 )
  {
    v264 = *v263;
    v755 = RtlULongLongAdd((unsigned __int64)v263, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_264;
    v755 = RtlULongLongAdd(m, v264, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_264;
    v263 = (unsigned int *)m;
    LODWORD(v19) = v265 + 1;
  }
  v755 = RtlULongLongAdd((unsigned __int64)v263, 4LL, (__int64 *)&m);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_264;
  v763 = v266;
  LODWORD(dwBytes) = 4;
  v755 = RtlUIntAdd(4u, v797, (int *)&dwBytes);
  v14 = v755;
  if ( v755 < 0
    || (v755 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v14 = v755, v755 < 0)
    || (v755 = RtlUIntAdd(dwBytes, (int)v781, (int *)&dwBytes), v14 = v755, v755 < 0)
    || (v755 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v14 = v755, v755 < 0) )
  {
    v19 = 0LL;
  }
  else
  {
    v270 = RtlUIntAdd(dwBytes, v269, (int *)&dwBytes);
    v19 = 0LL;
    v755 = v270;
    v14 = v270;
    if ( v270 >= 0 )
    {
      v268 = dwBytes;
      goto LABEL_324;
    }
  }
  if ( v14 < 0 )
    goto LABEL_265;
LABEL_324:
  v763 = v267;
  if ( v268 > 0x400000 )
  {
    v14 = -2147418113;
    goto LABEL_308;
  }
  LODWORD(Size) = v268;
  v271 = v268;
  v272 = GetProcessHeap();
  v273 = HeapAlloc(v272, 8u, v271);
  v274 = v783;
  v19 = 0LL;
  if ( v273 )
    v274 = (SIZE_T)v273;
  v783 = v274;
  v14 = v273 != 0LL ? 0x10000000 : -805306345;
  v755 = v14;
  if ( !v273 )
    goto LABEL_265;
  phModule = 0LL;
  v809 = 0LL;
  v810 = 0LL;
  if ( !v763 || !v274 )
  {
    v14 = -2147024809;
    goto LABEL_308;
  }
  LODWORD(v810) = (_DWORD)v771;
  *(_QWORD *)((char *)&v810 + 4) = (unsigned int)Size;
  *(_QWORD *)&v809 = v763;
  *((_QWORD *)&v809 + 1) = v274;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v277 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v809);
    v14 = v277 | 0x10000000;
    v755 = v277 | 0x10000000;
    if ( v277 >= 0 )
    {
      v278 = DWORD1(v810);
      goto LABEL_348;
    }
    v19 = 0LL;
  }
  else
  {
    LastError = GetLastError();
    v19 = 0LL;
    v755 = LastError;
    v14 = LastError;
    if ( LastError > 0 )
    {
      v14 = (unsigned __int16)LastError | 0x80070000;
      v755 = v14;
    }
    if ( v14 >= 0 )
    {
      v14 = -2147467259;
      v755 = -2147467259;
    }
  }
  if ( v14 == -805306333 )
  {
    v14 = -2147024774;
    goto LABEL_308;
  }
  if ( v14 < 0 )
    goto LABEL_265;
  v278 = Size;
LABEL_348:
  m = 0LL;
  HIDWORD(dwBytes) = 0;
  v811 = (void *)v783;
  if ( v278 < 4 )
  {
LABEL_349:
    v14 = -805306306;
    goto LABEL_263;
  }
  v279 = *(unsigned int *)v783;
  LODWORD(v781) = *(_DWORD *)v783;
  v280 = RtlULongLongAdd(v783, 4LL, (__int64 *)&v811);
  if ( v280 < 0 )
    goto LABEL_406;
  v280 = RtlUIntAdd(0, 4, (int *)&dwBytes + 1);
  if ( v280 < 0 )
    goto LABEL_406;
  if ( v281 - HIDWORD(dwBytes) < (unsigned int)v279 )
    goto LABEL_349;
  Src = v811;
  pcchLength = v279;
  v280 = RtlULongLongAdd((unsigned __int64)v811, (unsigned int)v279, (__int64 *)&v811);
  if ( v280 < 0 )
    goto LABEL_406;
  v280 = RtlUIntAdd(HIDWORD(dwBytes), v279, (int *)&dwBytes + 1);
  if ( v280 < 0 )
    goto LABEL_406;
  if ( (unsigned int)(v282 - HIDWORD(dwBytes)) < 4 )
    goto LABEL_349;
  LODWORD(v778) = *(_DWORD *)v811;
  v280 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (__int64 *)&v811);
  if ( v280 < 0 )
    goto LABEL_406;
  v280 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
  if ( v280 < 0 )
    goto LABEL_406;
  if ( v283 - HIDWORD(dwBytes) < (unsigned int)v284 )
    goto LABEL_349;
  v771 = v811;
  v776 = v284;
  v280 = RtlULongLongAdd((unsigned __int64)v811, (unsigned int)v284, (__int64 *)&v811);
  if ( v280 < 0 )
    goto LABEL_406;
  v280 = RtlUIntAdd(HIDWORD(dwBytes), v285, (int *)&dwBytes + 1);
  if ( v280 < 0 )
    goto LABEL_406;
  if ( (unsigned int)(v286 - HIDWORD(dwBytes)) < 4 )
    goto LABEL_349;
  LODWORD(Size) = *(_DWORD *)v811;
  v280 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (__int64 *)&v811);
  if ( v280 < 0 )
    goto LABEL_406;
  v280 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
  if ( v280 < 0 )
    goto LABEL_406;
  if ( v288 - HIDWORD(dwBytes) < v287 )
    goto LABEL_349;
  v280 = RtlUIntAdd(HIDWORD(dwBytes), v287, (int *)&dwBytes + 1);
  if ( v280 < 0 )
  {
LABEL_406:
    v224 = (const void **)v761;
    v19 = 0LL;
    v304 = (unsigned int *)v768;
    goto LABEL_407;
  }
  if ( v290 != HIDWORD(dwBytes) || (unsigned int)(v279 + v289 + v291) + 12LL != v290 )
    goto LABEL_349;
  v292 = GetProcessHeap();
  v293 = HeapAlloc(v292, 8u, 0x30uLL);
  v294 = 0LL;
  if ( v293 )
    v294 = v293;
  v812 = v294;
  v768 = 0LL;
  v280 = v293 == 0LL ? 0xC0000017 : 0;
  if ( !v293 )
    goto LABEL_374;
  v295 = Src;
  if ( Src )
  {
    *v294 = (_DWORD)v781;
    v296 = GetProcessHeap();
    v297 = HeapAlloc(v296, 8u, pcchLength);
    if ( !v297 )
    {
      v280 = -1073741801;
LABEL_374:
      v224 = (const void **)v761;
LABEL_375:
      v298 = v812;
      if ( v812 )
      {
        pcchLength = *((_QWORD *)v812 + 1);
        if ( pcchLength )
        {
          v299 = GetProcessHeap();
          HeapFree(v299, 0, (LPVOID)pcchLength);
          v298 = v812;
          *((_QWORD *)v812 + 1) = 0LL;
        }
        pcchLength = v298[3];
        if ( pcchLength )
        {
          v300 = GetProcessHeap();
          HeapFree(v300, 0, (LPVOID)pcchLength);
          v298 = v812;
          *((_QWORD *)v812 + 3) = 0LL;
        }
        pcchLength = v298[5];
        if ( pcchLength )
        {
          v301 = GetProcessHeap();
          HeapFree(v301, 0, (LPVOID)pcchLength);
          *((_QWORD *)v812 + 5) = 0LL;
        }
        v302 = GetProcessHeap();
        HeapFree(v302, 0, v812);
      }
      v303 = (size_t *)m;
      goto LABEL_384;
    }
    *((_QWORD *)v812 + 1) = v297;
    v280 = 0;
    memcpy_0(v297, v295, pcchLength);
    v224 = (const void **)v761;
    v294 = v812;
    v773 = v15;
    v772 = v18;
  }
  else
  {
    v224 = (const void **)v761;
    *v294 = 0;
    *((_QWORD *)v294 + 1) = 0LL;
  }
  if ( v771 )
  {
    v294[4] = v778;
    v305 = GetProcessHeap();
    v306 = HeapAlloc(v305, 8u, v776);
    if ( !v306 )
    {
LABEL_394:
      v280 = -1073741801;
      goto LABEL_375;
    }
    *((_QWORD *)v812 + 3) = v306;
    v280 = 0;
    memcpy_0(v306, v771, v776);
    v294 = v812;
    v761 = v224;
    v773 = v15;
    v772 = v18;
  }
  else
  {
    v294[4] = 0;
    *((_QWORD *)v294 + 3) = 0LL;
  }
  if ( v811 )
  {
    v307 = (unsigned int)Size;
    v294[8] = Size;
    v308 = v307;
    pcchLength = v307;
    v309 = GetProcessHeap();
    v310 = HeapAlloc(v309, 8u, v308);
    if ( !v310 )
      goto LABEL_394;
    *((_QWORD *)v812 + 5) = v310;
    v280 = 0;
    memcpy_0(v310, v811, pcchLength);
    v294 = v812;
    v761 = v224;
    v773 = v15;
    v772 = v18;
  }
  else
  {
    v294[8] = 0;
    *((_QWORD *)v294 + 5) = 0LL;
  }
  v303 = (size_t *)v294;
  m = (size_t)v294;
LABEL_384:
  v19 = 0LL;
  if ( v280 < 0 )
  {
    v768 = 0LL;
    v304 = 0LL;
    if ( v303 )
    {
      pcchLength = v303[1];
      if ( pcchLength )
      {
        v311 = GetProcessHeap();
        HeapFree(v311, 0, (LPVOID)pcchLength);
        v303 = (size_t *)m;
        *(_QWORD *)(m + 8) = 0LL;
      }
      pcchLength = v303[3];
      if ( pcchLength )
      {
        v312 = GetProcessHeap();
        HeapFree(v312, 0, (LPVOID)pcchLength);
        v303 = (size_t *)m;
        *(_QWORD *)(m + 24) = 0LL;
      }
      pcchLength = v303[5];
      if ( pcchLength )
      {
        v313 = GetProcessHeap();
        HeapFree(v313, 0, (LPVOID)pcchLength);
        *(_QWORD *)(m + 40) = 0LL;
      }
      v314 = GetProcessHeap();
      HeapFree(v314, 0, (LPVOID)m);
      v19 = 0LL;
      v304 = 0LL;
      v768 = 0LL;
    }
  }
  else
  {
    v304 = (unsigned int *)v303;
    v768 = v303;
  }
LABEL_407:
  v14 = v280 | 0x10000000;
  v755 = v14;
  if ( v14 < 0 )
    goto LABEL_266;
  if ( !v304 || (v811 = (void *)*((_QWORD *)v304 + 1)) == 0LL || !*v304 )
  {
    v14 = -805306355;
    goto LABEL_410;
  }
  v778 = *v304 - 8LL;
  v315 = v778;
  v316 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v778);
  v19 = 0LL;
  v776 = (SIZE_T)v316;
  v317 = v316;
  if ( v316 )
  {
    v318 = 0;
    v812 = (LPVOID)0x7F1137FAB69605ELL;
    v319 = (unsigned __int8 *)v811;
    v766 = v811;
    v320 = (SIZE_T)v317;
    v762 = 0;
    m = (size_t)v317;
    v321 = v315 & 7;
    if ( (v315 & 7) != 0 )
    {
      dwBytes = 0LL;
      LODWORD(Size) = 0;
      v322 = v774;
      v323 = v764;
      v324 = v768;
      v325 = 0;
      LODWORD(v771) = v774;
      while ( 1 )
      {
        v326 = *v319++;
        if ( (unsigned int)Size >= 4 )
        {
          v328 = v326 << v322;
          v327 = dwBytes;
          v325 |= v328;
        }
        else
        {
          v327 = (v326 << (v322 - 32)) | dwBytes;
          LODWORD(dwBytes) = v327;
        }
        LODWORD(v771) = (_DWORD)v771 - 8;
        LODWORD(Size) = Size + 1;
        if ( (int)Size >= v321 )
          break;
        v322 = (char)v771;
      }
      v329 = dwBytes;
      v766 = v319;
      v330 = v327 ^ 0x92F65A5;
      v331 = v319;
      v332 = v325 ^ 0x699A899C;
      LODWORD(v771) = v327 ^ 0x92F65A5;
      LODWORD(Src) = v325 ^ 0x699A899C;
      LODWORD(Size) = 0;
      v333 = v325;
      v317 = (DirectUI *)v776;
      v320 = v776;
      do
      {
        v764 = v323;
        pcchLength = v320 + 1;
        if ( (int)Size >= 4 )
        {
          v334 = ((_DWORD)Src << 8) | ((unsigned int)Src >> 24);
          LODWORD(Src) = v334;
        }
        else
        {
          v334 = ((_DWORD)v771 << 8) | ((unsigned int)v771 >> 24);
          LODWORD(v771) = v334;
        }
        *(_BYTE *)m = v334;
        v320 = pcchLength;
        LODWORD(Size) = Size + 1;
        v323 = v764;
        m = pcchLength;
      }
      while ( (int)Size < v321 );
      HIDWORD(dwBytes) = v333;
      v318 = v762;
      LODWORD(dwBytes) = v329;
      v766 = v331;
      v768 = v324;
      v761 = v224;
      v772 = v18;
      v773 = v15;
      m = pcchLength;
      if ( (unsigned int)v321 <= 4 )
      {
        LODWORD(Size) = 0;
        if ( (unsigned int)v321 >= 4 )
          goto LABEL_432;
        v330 = v330 >> (8 * (4 - v321)) << (8 * (4 - v321));
      }
      else
      {
        LODWORD(Size) = v332 >> (8 * (8 - v321)) << (8 * (8 - v321));
      }
      v320 = m;
    }
    else
    {
      v330 = 0;
      dwBytes = 0xFFFFFFFF00000000uLL;
      LODWORD(Size) = 0;
    }
LABEL_432:
    pcchLength = v778 >> 3;
    if ( v778 >> 3 )
    {
      v335 = HIDWORD(v812);
      v336 = (_BYTE *)(v320 + 7);
      v337 = Size;
      v338 = (unsigned __int8 *)v766 + 2;
      v339 = HIDWORD(dwBytes);
      v340 = pcchLength;
      v341 = WORD2(v812);
      LODWORD(v771) = 24670;
      v342 = dwBytes;
      LODWORD(v781) = WORD2(v812);
      do
      {
        v343 = v338[1] | ((*v338 | ((*(v338 - 1) | (*(v338 - 2) << 8)) << 8)) << 8);
        v344 = v343 ^ v330;
        v345 = v338[4] | ((v338[3] | (v338[2] << 8)) << 8);
        v346 = v338[5];
        pcchLength = (size_t)(v338 + 8);
        v347 = v346 | (v345 << 8);
        v348 = v344 ^ v347 ^ v337 ^ v335 ^ 0xAB69605E;
        v349 = (__ROR4__(v348, 22) + v341 * __ROR4__(v348 + 1419157410, 27)) ^ v344;
        v350 = (WORD1(v812) * __ROR4__(v349 + v335, 9) - __ROR4__(v349, 30)) ^ v348;
        v351 = ((_DWORD)v771 * (v350 - v341) - (v350 >> 13)) ^ v349;
        v352 = (HIWORD(v812) * __ROR4__(v351 ^ WORD1(v812), 26) - __ROR4__(v351, 30)) ^ v350;
        v353 = (v335 - (v352 ^ 0xAB69605E)) ^ v351;
        v354 = (WORD1(v812) * (v341 ^ v353)) ^ __ROR4__(v353, 6) ^ v352;
        v355 = (__ROR4__(v354, 30) + (_DWORD)v771 * __ROR4__(v354 + v335, 15)) ^ v353;
        v356 = (HIWORD(v812) * __ROR4__(v355 + 1419157410, 14) - __ROR4__(v355, 24)) ^ v354;
        v357 = __ROR4__(v356, 10) ^ (v341 * __ROR4__(v356 ^ 0xAB69605E, 12)) ^ v355;
        v358 = (v357 >> 10) ^ (WORD1(v812) * (v357 ^ HIWORD(v812))) ^ v356;
        v359 = (HIWORD(v812) * ((_DWORD)v771 + __ROR4__(~v358, 5))) ^ v357;
        v360 = v358 ^ (v359 - HIWORD(v812)) ^ 0xAB69605E;
        v361 = ((v360 >> 2) + v341 * __ROR4__(v360 ^ HIWORD(v812), 30)) ^ v359;
        v362 = (__ROR4__(v361, 25) + WORD1(v812) * __ROR4__(v361 - v335, 6)) ^ v360;
        v363 = ((_DWORD)v771 * (v362 ^ v341) + __ROR4__(v362, 9)) ^ v361;
        v364 = (__ROR4__(v363, 25) + HIWORD(v812) * __ROR4__(v363 ^ WORD1(v812), 27)) ^ v362;
        v365 = v335 ^ v363 ^ v364 ^ 0xAB69605E;
        v366 = (v341 * (__ROR4__(v365, 3) - WORD1(v812))) ^ v364;
        v367 = ((_DWORD)v771 * __ROR4__(v366 - v335, 1) - __ROR4__(v366, 6)) ^ v365;
        v368 = (__ROR4__(v367, 18) + HIWORD(v812) * __ROR4__(v367 - 1419157410, 29)) ^ v366;
        v369 = (v341 * __ROR4__(v368 - 1419157410, 17) - __ROR4__(v368, 14)) ^ v367;
        v370 = (v369 >> 3) ^ (WORD1(v812) * ((unsigned int)v771 ^ v369)) ^ v368;
        v371 = __ROR4__(v370, 30);
        v372 = __ROR4__(v335 ^ v370, 28);
        v337 = v339 ^ v370;
        v339 = v347;
        v330 = v342 ^ v369 ^ v371 ^ ((_DWORD)v771 * v372);
        *(v336 - 4) = v330;
        *v336 = v337;
        v336 += 8;
        v342 = v343;
        *(v336 - 13) = BYTE1(v330);
        *(v336 - 9) = BYTE1(v337);
        v338 = (unsigned __int8 *)pcchLength;
        *(v336 - 14) = (unsigned __int16)(v330 >> 8) >> 8;
        *(v336 - 10) = (unsigned __int16)(v337 >> 8) >> 8;
        *(v336 - 15) = __ROR4__((((v330 >> 8) | (v330 << 24)) >> 8) | (((v330 >> 8) | (v330 << 24)) << 24), 8);
        v341 = (int)v781;
        *(v336 - 11) = __ROR4__((((v337 >> 8) | (v337 << 24)) >> 8) | (((v337 >> 8) | (v337 << 24)) << 24), 8);
        --v340;
      }
      while ( v340 );
      v318 = v762;
      v15 = v773;
      v18 = v772;
      v224 = (const void **)v761;
      v317 = (DirectUI *)v776;
    }
    for ( i = 0LL; i < v778; ++i )
      v318 ^= *((_BYTE *)v317 + i);
    v772 = v764;
    v374 = v768;
    v812 = v763;
    if ( v318 != *(_QWORD *)((char *)v811 + v778) )
    {
      DirectUI::HFree(v317, v763);
      v19 = 0LL;
      goto LABEL_440;
    }
    v811 = v317;
    LODWORD(dwBytes) = 0;
    if ( (unsigned int)v778 < 4 )
    {
      v764 = v772;
LABEL_478:
      v254 = -1073741762;
      v766 = v317;
      v768 = v374;
      goto LABEL_479;
    }
    LODWORD(v781) = *(_DWORD *)v317;
    v254 = RtlULongLongAdd((unsigned __int64)v317, 4LL, (__int64 *)&v811);
    v764 = v772;
    v766 = v375;
    v768 = v376;
    v763 = v812;
    if ( v254 < 0 )
      goto LABEL_479;
    v254 = RtlUIntAdd(0, 4, (int *)&dwBytes);
    v763 = v812;
    v766 = v317;
    v768 = v374;
    v764 = v772;
    if ( v254 < 0 )
      goto LABEL_479;
    if ( (unsigned int)(v778 - dwBytes) < 4 )
    {
      v764 = v772;
LABEL_477:
      v763 = v812;
      goto LABEL_478;
    }
    HIDWORD(dwBytes) = *(_DWORD *)v811;
    v254 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (__int64 *)&v811);
    v766 = v377;
    v764 = v772;
    v763 = v812;
    v768 = v378;
    if ( v254 < 0 )
      goto LABEL_479;
    v254 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
    v766 = v317;
    v764 = v772;
    v763 = v812;
    v768 = v374;
    if ( v254 < 0 )
      goto LABEL_479;
    if ( (unsigned int)(v778 - dwBytes) < HIDWORD(dwBytes) )
      goto LABEL_476;
    v254 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (int *)&dwBytes);
    v766 = v317;
    v224 = v379;
    v764 = v772;
    v763 = v812;
    v768 = v374;
    if ( v254 < 0 )
    {
LABEL_479:
      v19 = 0LL;
      goto LABEL_294;
    }
    if ( (char *)v317 + (unsigned int)v778 < (char *)v811 + HIDWORD(dwBytes)
      || (unsigned __int64)v317 + (unsigned int)v778 - (_QWORD)v811 - HIDWORD(dwBytes) >= 8 )
    {
LABEL_476:
      v224 = v379;
      v764 = v772;
      goto LABEL_477;
    }
    v764 = v772;
    v254 = 0;
    v224 = v379;
    v763 = v812;
    pcchLength = 0LL;
    v776 = 0LL;
    v761 = 0LL;
    v778 = 0LL;
    LODWORD(Size) = 0;
    v766 = v317;
    v768 = v374;
    if ( v811 )
    {
      v771 = v811;
      v254 = RtlULongLongAdd((unsigned __int64)v811, HIDWORD(dwBytes), (__int64 *)&v776);
      v766 = v380;
      v768 = v381;
      v764 = v772;
      v763 = v812;
      if ( v254 < 0 )
        goto LABEL_473;
      v766 = v380;
      v382 = (unsigned __int64)v771;
      v768 = v381;
      v383 = v776;
      v764 = v772;
      v763 = v812;
      while ( v382 < v383 )
      {
        v254 = RtlULongLongAdd(v382, 4LL, (__int64 *)&v761);
        if ( v254 < 0 )
          goto LABEL_473;
        if ( (unsigned __int64)v761 > v385 )
          goto LABEL_463;
        v387 = *v384;
        LODWORD(v771) = v386;
        v254 = RtlUIntAdd(4u, v387, (int *)&v771);
        if ( v254 < 0 )
          goto LABEL_479;
        v254 = RtlULongLongAdd(v388, (unsigned int)v771, (__int64 *)&v778);
        if ( v254 < 0 )
          goto LABEL_473;
        v382 = v778;
        if ( v778 > v383 )
          goto LABEL_463;
        LODWORD(Size) = Size + 1;
      }
      if ( v382 != v383 )
      {
LABEL_463:
        v254 = -1073741811;
        goto LABEL_479;
      }
    }
    v389 = HIDWORD(dwBytes);
    if ( !HIDWORD(dwBytes) )
    {
      v391 = (void *)pcchLength;
      goto LABEL_470;
    }
    v390 = GetProcessHeap();
    v391 = HeapAlloc(v390, 8u, HIDWORD(dwBytes));
    pcchLength = (size_t)v391;
    if ( v391 )
    {
      v389 = HIDWORD(dwBytes);
      v254 = 0;
LABEL_470:
      if ( v811 )
        memcpy_0(v391, v811, v389);
      v789[1] = (LPVOID)pcchLength;
      v789[0] = (LPVOID)__PAIR64__(HIDWORD(dwBytes), Size);
      goto LABEL_473;
    }
    v254 = -1073741801;
LABEL_473:
    v19 = 0LL;
    if ( v254 >= 0 && (_DWORD)v781 != LODWORD(v789[0]) )
      v254 = -1073741762;
    goto LABEL_294;
  }
LABEL_440:
  v14 = -805306367;
  v766 = 0LL;
  v755 = -805306367;
LABEL_266:
  if ( v764 != v19 )
  {
LABEL_267:
    v238 = GetProcessHeap();
    HeapFree(v238, 0, v764);
    v19 = 0LL;
  }
  if ( v224 )
  {
    pcchLength = (size_t)v224[1];
    if ( pcchLength )
    {
      v239 = GetProcessHeap();
      HeapFree(v239, 0, (LPVOID)pcchLength);
      v224[1] = 0LL;
    }
    pcchLength = (size_t)v224[3];
    if ( pcchLength )
    {
      v240 = GetProcessHeap();
      HeapFree(v240, 0, (LPVOID)pcchLength);
      v224[3] = 0LL;
    }
    pcchLength = (size_t)v224[5];
    if ( pcchLength )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, (LPVOID)pcchLength);
      v224[5] = 0LL;
    }
    v242 = GetProcessHeap();
    HeapFree(v242, 0, v224);
    v19 = 0LL;
  }
  v243 = v763;
  if ( v763 )
  {
    v244 = GetProcessHeap();
    HeapFree(v244, 0, v243);
    v19 = 0LL;
  }
  v245 = (void *)v783;
  if ( v783 )
  {
    v246 = GetProcessHeap();
    HeapFree(v246, 0, v245);
    v19 = 0LL;
  }
  v247 = v768;
  if ( v768 )
  {
    pcchLength = *((_QWORD *)v768 + 1);
    if ( pcchLength )
    {
      v248 = GetProcessHeap();
      HeapFree(v248, 0, (LPVOID)pcchLength);
      v247[1] = 0LL;
    }
    pcchLength = v247[3];
    if ( pcchLength )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, (LPVOID)pcchLength);
      v247[3] = 0LL;
    }
    pcchLength = v247[5];
    if ( pcchLength )
    {
      v250 = GetProcessHeap();
      HeapFree(v250, 0, (LPVOID)pcchLength);
      v247[5] = 0LL;
    }
    v251 = GetProcessHeap();
    HeapFree(v251, 0, v247);
    v19 = 0LL;
  }
  v252 = v766;
  if ( v766 )
  {
    v253 = GetProcessHeap();
    HeapFree(v253, 0, v252);
    v19 = 0LL;
  }
  if ( v14 < 0 )
    goto LABEL_60;
  if ( !LODWORD(v789[0]) )
  {
LABEL_292:
    v14 = -1073425151;
    goto LABEL_59;
  }
  if ( v789[1] == v19 || LODWORD(v789[0]) <= (unsigned int)v19 )
    goto LABEL_482;
  pcchLength = (size_t)v789[1];
  v755 = RtlULongLongAdd((unsigned __int64)v789[1], 4LL, (__int64 *)&pcchLength);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v393 = (int *)pcchLength;
  if ( !v392 )
    v393 = v19;
  if ( v392 != 4 )
    goto LABEL_36;
  v14 = *v393;
  v755 = v14;
  if ( v14 == -805306333 )
  {
    LODWORD(Size) = -2147024774;
  }
  else
  {
    LODWORD(Size) = v14;
    if ( v14 != -2147024774 )
    {
      LODWORD(Size) = v14;
      if ( v14 < 0 )
        goto LABEL_60;
    }
  }
  if ( LODWORD(v789[0]) != 6 )
    goto LABEL_292;
  if ( v789[1] == v19 )
    goto LABEL_482;
  v394 = v789[1];
  v395 = (int)v19;
  m = (size_t)v789[1];
  while ( !v395 )
  {
    v755 = RtlULongLongAdd((unsigned __int64)v394, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_550;
    v397 = RtlULongLongAdd(m, v396, (__int64 *)&m);
    v19 = 0LL;
    v755 = v397;
    v14 = v397;
    if ( v397 < 0 )
      goto LABEL_60;
    v394 = (LPVOID)m;
    v395 = v398 + 1;
  }
  v755 = RtlULongLongAdd((unsigned __int64)v394, 4LL, (__int64 *)&m);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v400 = (size_t *)m;
  if ( !v399 )
    v400 = (size_t *)v19;
  if ( v399 != 8 )
    goto LABEL_36;
  pcchLength = *v400;
  if ( v789[1] == v19 )
    goto LABEL_482;
  v401 = v789[1];
  v402 = (unsigned int)v19;
  m = (size_t)v789[1];
  while ( v402 < 2 )
  {
    v755 = RtlULongLongAdd((unsigned __int64)v401, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_550;
    v404 = RtlULongLongAdd(m, v403, (__int64 *)&m);
    v19 = 0LL;
    v755 = v404;
    v14 = v404;
    if ( v404 < 0 )
      goto LABEL_60;
    v401 = (LPVOID)m;
    v402 = v405 + 1;
  }
  v755 = RtlULongLongAdd((unsigned __int64)v401, 4LL, (__int64 *)&m);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v407 = (_DWORD *)m;
  if ( !v406 )
    v407 = v19;
  if ( v406 != 4 )
    goto LABEL_36;
  LODWORD(v781) = *v407;
  if ( v789[1] == v19 )
    goto LABEL_482;
  v408 = v789[1];
  v409 = (unsigned int)v19;
  m = (size_t)v789[1];
  while ( v409 < 3 )
  {
    v755 = RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_550;
    v411 = RtlULongLongAdd(m, v410, (__int64 *)&m);
    v19 = 0LL;
    v755 = v411;
    v14 = v411;
    if ( v411 < 0 )
      goto LABEL_60;
    v408 = (LPVOID)m;
    v409 = v412 + 1;
  }
  v755 = RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&m);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v414 = m;
  if ( !v413 )
    v414 = (size_t)v19;
  v776 = v414;
  if ( v789[1] == v19 )
    goto LABEL_482;
  v415 = v789[1];
  v416 = (unsigned int)v19;
  m = (size_t)v789[1];
  while ( v416 < 4 )
  {
    v755 = RtlULongLongAdd((unsigned __int64)v415, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_550;
    v418 = RtlULongLongAdd(m, v417, (__int64 *)&m);
    v19 = 0LL;
    v755 = v418;
    v14 = v418;
    if ( v418 < 0 )
      goto LABEL_60;
    v415 = (LPVOID)m;
    v416 = v419 + 1;
  }
  v755 = RtlULongLongAdd((unsigned __int64)v415, 4LL, (__int64 *)&m);
  v14 = v755;
  if ( v755 < 0 )
    goto LABEL_60;
  v421 = (_DWORD *)m;
  if ( !v420 )
    v421 = v19;
  if ( v420 != 4 )
    goto LABEL_36;
  LODWORD(v778) = *v421;
  if ( v789[1] == v19 )
  {
LABEL_482:
    v14 = -1073741811;
    goto LABEL_59;
  }
  v422 = v789[1];
  m = (size_t)v789[1];
  while ( (unsigned int)v19 < 5 )
  {
    v755 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_550;
    v755 = RtlULongLongAdd(m, v423, (__int64 *)&m);
    v14 = v755;
    if ( v755 < 0 )
      goto LABEL_550;
    v422 = (LPVOID)m;
    LODWORD(v19) = v424 + 1;
  }
  v425 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (__int64 *)&m);
  v755 = v425;
  v14 = v425;
  if ( v425 < 0 )
  {
    v755 = v425;
LABEL_550:
    v19 = 0LL;
    goto LABEL_60;
  }
  v428 = (int *)m;
  if ( !v426 )
    v428 = 0LL;
  if ( v426 != 4 )
  {
LABEL_51:
    v14 = -1073741789;
LABEL_58:
    v19 = 0LL;
    goto LABEL_59;
  }
  if ( v765 != pcchLength )
  {
    v14 = -1073425151;
    goto LABEL_58;
  }
  v796 = *v428;
  v792 = (int)v781;
  if ( (unsigned int)v778 > 4 || (unsigned int)v427 > 4 )
  {
    v14 = -2147024774;
    goto LABEL_58;
  }
  memcpy_0(v804, (const void *)v776, v427);
  v19 = 0LL;
  if ( (_DWORD)Size )
  {
    v14 = Size;
    v755 = Size;
  }
LABEL_60:
  lpMem[0] = 0LL;
  v54 = lpMem[1];
  if ( lpMem[1] )
  {
    v55 = GetProcessHeap();
    HeapFree(v55, 0, v54);
    v19 = 0LL;
    lpMem[1] = 0LL;
  }
  v789[0] = 0LL;
  v56 = v789[1];
  if ( v789[1] )
  {
    v57 = GetProcessHeap();
    HeapFree(v57, 0, v56);
    v19 = 0LL;
    v789[1] = 0LL;
  }
  if ( v18 )
  {
    v58 = GetProcessHeap();
    HeapFree(v58, 0, v18);
    v19 = 0LL;
  }
  if ( v15 )
  {
    v59 = GetProcessHeap();
    HeapFree(v59, 0, v15);
    v19 = 0LL;
  }
  if ( v14 < 0 )
  {
    v11 = v779;
    v12 = v779;
    goto LABEL_930;
  }
  if ( v796 != (_DWORD)v19 )
  {
    *(_OWORD *)v780 = 0LL;
    v60 = v19;
    *(_OWORD *)v799 = 0LL;
    v61 = GetProcessHeap();
    v62 = HeapAlloc(v61, 8u, 0xA0uLL);
    v19 = 0LL;
    v63 = v62;
    if ( v62 )
    {
      LODWORD(v771) = 160;
      *v62 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v62[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v62[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v62[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v62[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v62[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v62[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v62[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v62[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v62[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      v64 = GetProcessHeap();
      v65 = HeapAlloc(v64, 8u, 8uLL);
      v19 = 0LL;
      v60 = v65;
      if ( v65 )
      {
        *v65 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        v788 = (LPVOID)__rdtsc();
        LODWORD(dwBytes) = 0;
        LODWORD(Src) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&Src) < 0 )
          goto LABEL_558;
        if ( (int)RtlUIntAdd(0, (int)Src, (int *)&dwBytes) < 0 )
          goto LABEL_558;
        LODWORD(Src) = (_DWORD)v19;
        if ( (int)RtlUIntAdd(4u, 160, (int *)&Src) < 0 )
          goto LABEL_558;
        v66 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
        if ( (v68 | v66) < 0 )
          goto LABEL_558;
        LODWORD(Src) = (_DWORD)v19;
        if ( (int)RtlUIntAdd(4u, v67, (int *)&Src) < 0 )
          goto LABEL_558;
        v69 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
        if ( (v71 | v69) < 0 )
          goto LABEL_558;
        LODWORD(Src) = (_DWORD)v19;
        if ( (int)RtlUIntAdd(4u, v70, (int *)&Src) < 0 )
          goto LABEL_558;
        v72 = RtlUIntAdd(dwBytes, (int)Src, (int *)&dwBytes);
        if ( (v73 | v72) < 0 )
          goto LABEL_558;
        HIDWORD(v780[0]) = dwBytes;
        v74 = dwBytes;
        v75 = GetProcessHeap();
        v76 = HeapAlloc(v75, 8u, v74);
        v19 = 0LL;
        if ( !v76 )
          goto LABEL_558;
        v780[1] = (size_t)v76;
        LODWORD(v784) = 0;
        v783 = 0LL;
        LODWORD(v780[0]) = 0;
        v429 = Size;
        v776 = (SIZE_T)v76;
        v772 = v60;
        v773 = v63;
        v430 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (__int64 *)&v784);
        if ( v430 < 0 || (unsigned __int64)(v432 + 2) > v780[1] + HIDWORD(v780[0]) )
          goto LABEL_557;
        v433 = v784;
        *v432 = 4;
        *v433 = 4;
        v434 = ++LODWORD(v780[0]);
        v435 = 0;
        LODWORD(v770) = 0;
        pcchLength = 0LL;
        if ( v63 )
        {
          if ( !v431 )
            goto LABEL_557;
        }
        else if ( v431 )
        {
LABEL_557:
          v19 = 0LL;
          goto LABEL_558;
        }
        if ( v780[1] )
        {
          v442 = (int *)v780[1];
          v765 = v780[1];
          while ( 1 )
          {
            LODWORD(v771) = v435;
            if ( v435 >= v434 )
              break;
            v443 = *v442;
            LODWORD(Size) = 0;
            if ( (int)RtlUIntAdd(4u, v443, (int *)&Size) < 0
              || (int)RtlULongLongAdd(v444, (unsigned int)Size, (__int64 *)&v765) < 0 )
            {
              goto LABEL_557;
            }
            v442 = (int *)v765;
            v435 = (_DWORD)v771 + 1;
          }
          v445 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&v770);
          v19 = 0LL;
          if ( v445 < 0 || (unsigned __int64)v447 + v446 + 4 > v780[1] + HIDWORD(v780[0]) )
            goto LABEL_558;
          *v447 = v446;
          if ( v63 )
          {
            memcpy_0(v770, v63, v446);
            v19 = 0LL;
          }
        }
        else
        {
          LODWORD(Size) = 0;
          if ( (int)RtlUIntAdd(4u, v431, (int *)&Size) < 0
            || (int)RtlUIntAdd(HIDWORD(v780[0]), Size, (int *)v780 + 1) < 0 )
          {
            goto LABEL_558;
          }
        }
        v448 = LODWORD(v780[0]) + 1;
        LODWORD(v770) = 0;
        ++LODWORD(v780[0]);
        pcchLength = 0LL;
        if ( v60 )
        {
          if ( !v429 )
            goto LABEL_558;
        }
        else if ( v429 )
        {
          goto LABEL_558;
        }
        if ( (_DWORD *)v780[1] == v19 )
        {
          LODWORD(Size) = (_DWORD)v19;
          if ( (int)RtlUIntAdd(4u, v429, (int *)&Size) < 0
            || (int)RtlUIntAdd(HIDWORD(v780[0]), Size, (int *)v780 + 1) < 0 )
          {
            goto LABEL_558;
          }
        }
        else
        {
          v449 = (int *)v780[1];
          v450 = 0;
          v765 = v780[1];
          while ( v450 < v448 )
          {
            v451 = *v449;
            LODWORD(Size) = 0;
            if ( (int)RtlUIntAdd(4u, v451, (int *)&Size) < 0 )
              goto LABEL_557;
            v453 = RtlULongLongAdd(v452, (unsigned int)Size, (__int64 *)&v765);
            v19 = 0LL;
            if ( v453 < 0 )
              goto LABEL_558;
            v449 = (int *)v765;
            v450 = v454 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v449, 4LL, (__int64 *)&v770) < 0
            || (unsigned __int64)v455 + v429 + 4 > v780[1] + HIDWORD(v780[0]) )
          {
            goto LABEL_557;
          }
          *v455 = v429;
          v19 = 0LL;
          if ( v60 )
          {
            memcpy_0(v770, v60, v429);
            v19 = 0LL;
          }
        }
        v456 = LODWORD(v780[0]) + 1;
        LODWORD(v770) = 0;
        ++LODWORD(v780[0]);
        pcchLength = 0LL;
        if ( (_DWORD *)v780[1] == v19 )
        {
          LODWORD(Size) = (_DWORD)v19;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&Size) < 0 || (int)RtlUIntAdd(HIDWORD(v780[0]), Size, (int *)v780 + 1) < 0 )
            goto LABEL_558;
          ++LODWORD(v780[0]);
        }
        else
        {
          v457 = (int *)v780[1];
          v765 = v780[1];
          for ( j = 0; j < v456; j = v462 + 1 )
          {
            v459 = *v457;
            LODWORD(Size) = 0;
            if ( (int)RtlUIntAdd(4u, v459, (int *)&Size) < 0 )
              goto LABEL_557;
            v461 = RtlULongLongAdd(v460, (unsigned int)Size, (__int64 *)&v765);
            v19 = 0LL;
            if ( v461 < 0 )
              goto LABEL_558;
            v457 = (int *)v765;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, (__int64 *)&v770) < 0
            || (unsigned __int64)(v19 + 3) > v780[1] + HIDWORD(v780[0]) )
          {
            goto LABEL_557;
          }
          v463 = v770;
          v464 = v788;
          *v19 = 8;
          *v463 = v464;
          ++LODWORD(v780[0]);
          LODWORD(v19) = 0;
        }
        LODWORD(Size) = (_DWORD)v19;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&Size) < 0 )
          goto LABEL_558;
        LODWORD(v771) = Size;
        LODWORD(Size) = (_DWORD)v19;
        if ( (int)RtlUIntAdd(v465, 8, (int *)&Size) < 0 || (int)RtlUIntAdd(v466, Size, (int *)&v771) < 0 )
          goto LABEL_558;
        v779 = (int)v771;
        LODWORD(v771) = (_DWORD)v19;
        v761 = v19;
        v768 = v19;
        v763 = v19;
        LODWORD(Src) = (_DWORD)v19;
        v788 = v19;
        LODWORD(Size) = (_DWORD)v19;
        v764 = v19;
        v812 = v19;
        pcchLength = __rdtsc();
        v786 = 8;
        v467 = RtlUIntAdd(8u, SHIDWORD(v780[0]), (int *)&v786);
        if ( v467 < 0 )
        {
LABEL_623:
          v479 = v467 | 0x10000000;
          if ( v479 < 0 )
          {
LABEL_704:
            v578 = v761;
            goto LABEL_705;
          }
          v480 = (unsigned __int8 *)v761;
          m = (size_t)v19;
          if ( !v761 )
            goto LABEL_558;
          if ( !v468
            || (v783 = v468 + 8LL,
                v481 = (char *)DirectUI::HAlloc((DirectUI *)v783),
                v482 = 0,
                pcchLength = (size_t)v481,
                (v483 = v481) == 0LL) )
          {
            v578 = v761;
            v479 = -805306367;
            goto LABEL_706;
          }
          v484 = 0LL;
          v762 = 0;
          if ( (_DWORD)v771 )
          {
            v485 = 0;
            do
              v485 ^= v480[v484++];
            while ( v484 < (unsigned int)v771 );
            v762 = v485;
          }
          v486 = v483;
          v811 = (void *)0xC81ECB17B1B54A58LL;
          v487 = -1;
          v766 = v486;
          LODWORD(dwBytes) = 0;
          v488 = v480;
          v489 = 0;
          v490 = (unsigned __int8)v771 & 7;
          if ( ((unsigned __int8)v771 & 7) != 0 )
          {
            LODWORD(dwBytes) = 0;
            v491 = v774;
            do
            {
              v492 = *v488++;
              if ( v489 >= 4 )
              {
                v493 = (v492 << v491) | dwBytes;
                LODWORD(dwBytes) = v493;
              }
              else
              {
                v493 = dwBytes;
                v482 |= v492 << (v491 - 32);
              }
              ++v489;
              v491 -= 8;
            }
            while ( (int)v489 < v490 );
            v489 = v482 ^ 0xB17A307A;
            v494 = v493 ^ 0x42F6B18D;
            v495 = v482 ^ 0xB17A307A;
            v496 = 0;
            v497 = v493 ^ 0x42F6B18D;
            v498 = (SIZE_T)v766;
            do
            {
              LODWORD(dwBytes) = v493;
              v765 = v498 + 1;
              if ( v496 >= 4 )
              {
                v497 = (v497 << 8) | HIBYTE(v497);
                v499 = v497;
              }
              else
              {
                v495 = (v495 << 8) | HIBYTE(v495);
                v499 = v495;
              }
              ++v496;
              *(_BYTE *)v766 = v499;
              v498 = v765;
              v493 = dwBytes;
              v766 = (LPVOID)v765;
            }
            while ( v496 < v490 );
            v14 = v755;
            v486 = (char *)v765;
            HIDWORD(dwBytes) = v482;
            v761 = v480;
            v773 = v63;
            v772 = v60;
            v766 = (LPVOID)v765;
            if ( (unsigned int)v490 <= 4 )
            {
              v500 = HIDWORD(dwBytes);
              v487 = 0;
              if ( (unsigned int)v490 < 4 )
              {
                v489 = v489 >> (8 * (4 - v490)) << (8 * (4 - v490));
                v486 = (char *)v766;
              }
LABEL_645:
              v765 = (unsigned __int64)(unsigned int)v771 >> 3;
              if ( v765 )
              {
                v501 = dwBytes;
                v502 = v486 + 7;
                v503 = v765;
                v504 = v488 + 2;
                v505 = WORD2(v811);
                LODWORD(v781) = 19032;
                LODWORD(v778) = WORD1(v811);
                do
                {
                  v506 = v504[1] | ((*v504 | ((*(v504 - 1) | (*(v504 - 2) << 8)) << 8)) << 8);
                  v507 = v504[5] | ((v504[4] | ((v504[3] | (v504[2] << 8)) << 8)) << 8);
                  v765 = (SIZE_T)(v504 + 8);
                  v508 = v507 ^ v487;
                  v509 = v506 ^ HIDWORD(v811) ^ (v508 - 19032) ^ v489;
                  v510 = (__ROR4__(v509, 7) + WORD1(v811) * __ROR4__(v509 ^ HIDWORD(v811), 15)) ^ v508;
                  v511 = (v505 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
                  v512 = (__ROR4__(v511, 27) + HIWORD(v811) * __ROR4__(v511 ^ v505, 28)) ^ v510;
                  v513 = (HIDWORD(v811) - (v512 ^ 0xB1B54A58)) ^ v511;
                  v514 = (WORD1(v811) * (v513 - 19032) - (v513 >> 6)) ^ v512;
                  v515 = (19032 * (v505 ^ __ROR4__(v514, 15))) ^ v513;
                  v516 = (v505 * (HIWORD(v811) + __ROR4__(~v515, 3))) ^ v514;
                  v517 = (v516 - HIDWORD(v811) - 19032) ^ v515;
                  v518 = (v778 * (v517 ^ HIWORD(v811))) ^ __ROR4__(v517, 10) ^ v516;
                  v519 = __ROR4__(v518, 3) ^ (v505 * __ROR4__(v518 ^ 0x4A58, 26)) ^ v517;
                  v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v811))) ^ v518;
                  v521 = (v520 >> 15) ^ (19032 * ((8 * (v520 - v505)) | ((v520 - v505) >> 29))) ^ (v520 >> 1) ^ (19032 * (v520 ^ HIWORD(v811))) ^ v519;
                  v522 = (WORD1(v811) * (v521 - v505) - (v521 >> 13)) ^ v520;
                  v523 = __ROR4__(v522, 11) ^ (v505 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
                  v524 = (v523 - HIWORD(v811) + 1313519016) ^ v522;
                  v525 = (19032 * (v524 ^ WORD1(v811)) - __ROR4__(v524, 7)) ^ v523;
                  v526 = (WORD1(v811) * __ROR4__(v525 ^ HIWORD(v811), 28) - __ROR4__(v525, 16)) ^ v524;
                  v527 = (__ROR4__(v526, 4) + v505 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
                  v528 = __ROR4__(v527, 9) ^ (HIWORD(v811) * __ROR4__(v527 + 1313519016, 4)) ^ v526;
                  v529 = (19032 * __ROR4__(v528 ^ HIDWORD(v811), 24) - __ROR4__(v528, 30)) ^ v527;
                  v530 = (WORD1(v811) * __ROR4__(HIDWORD(v811) - v529, 11) - __ROR4__(v529, 12)) ^ v528;
                  v531 = (v530 >> 8) ^ (v505 * (v530 ^ WORD1(v811))) ^ v529;
                  v532 = v531 ^ HIDWORD(v811);
                  v489 = v500 ^ v531;
                  *(v502 - 4) = v489;
                  v533 = v501 ^ v532 ^ v530 ^ 0xB1B54A58;
                  *v502 = v533;
                  LODWORD(v781) = v533;
                  v502 += 8;
                  v500 = v506;
                  v501 = v507;
                  *(v502 - 13) = BYTE1(v489);
                  v534 = (v533 >> 8) | (v533 << 24);
                  *(v502 - 9) = BYTE1(v533);
                  v504 = (unsigned __int8 *)v765;
                  *(v502 - 14) = (unsigned __int16)(v489 >> 8) >> 8;
                  *(v502 - 10) = (unsigned __int16)(v533 >> 8) >> 8;
                  *(v502 - 15) = __ROR4__((((v489 >> 8) | (v489 << 24)) >> 8) | (((v489 >> 8) | (v489 << 24)) << 24), 8);
                  v487 = (int)v781;
                  *(v502 - 11) = __ROR4__((v534 >> 8) | (v534 << 24), 8);
                  --v503;
                }
                while ( v503 );
                v14 = v755;
                v60 = v772;
                v63 = v773;
              }
              *(_QWORD *)(pcchLength + (unsigned int)v771) = v762;
              v535 = GetProcessHeap();
              v536 = (SIZE_T *)HeapAlloc(v535, 8u, 0x30uLL);
              v776 = (SIZE_T)v536;
              v537 = 0LL;
              if ( v536 )
                v537 = v536;
              v766 = v537;
              v765 = 0LL;
              v538 = v536 == 0LL ? 0xC0000017 : 0;
              if ( v776 )
              {
                v539 = v783;
                *(_DWORD *)v537 = v783;
                v540 = GetProcessHeap();
                v541 = HeapAlloc(v540, 8u, v539);
                if ( !v541 )
                  goto LABEL_654;
                v537[1] = (SIZE_T)v541;
                memcpy_0(v541, (const void *)pcchLength, v539);
                v542 = v761;
                v783 = (SIZE_T)v761;
                v537 = (SIZE_T *)v766;
                *((_DWORD *)v766 + 4) = 160;
                v543 = GetProcessHeap();
                v544 = HeapAlloc(v543, 8u, 0xA0uLL);
                if ( v544 )
                {
                  v537[3] = (SIZE_T)v544;
                  v761 = v542;
                  *v544 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v544[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v544[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v544[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v544[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v544[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v544[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v544[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v544[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v544[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v537 + 8) = 8;
                  v551 = GetProcessHeap();
                  v552 = HeapAlloc(v551, 8u, 8uLL);
                  if ( v552 )
                  {
                    v537[5] = (SIZE_T)v552;
                    v538 = 0;
                    *v552 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v549 = (size_t)v537;
                    goto LABEL_665;
                  }
                  v538 = -1073741801;
                  v761 = (LPVOID)v783;
                }
                else
                {
LABEL_654:
                  v538 = -1073741801;
                }
              }
              if ( v537 )
              {
                v765 = v537[1];
                if ( v765 )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, (LPVOID)v765);
                  v537[1] = 0LL;
                }
                v765 = v537[3];
                if ( v765 )
                {
                  v546 = GetProcessHeap();
                  HeapFree(v546, 0, (LPVOID)v765);
                  v537[3] = 0LL;
                }
                v765 = v537[5];
                if ( v765 )
                {
                  v547 = GetProcessHeap();
                  HeapFree(v547, 0, (LPVOID)v765);
                  v537[5] = 0LL;
                }
                v548 = GetProcessHeap();
                HeapFree(v548, 0, v537);
              }
              if ( v538 < 0 )
              {
                v550 = (int *)v768;
                goto LABEL_672;
              }
              v549 = m;
LABEL_665:
              v550 = (int *)v549;
              m = 0LL;
LABEL_672:
              v773 = v63;
              v772 = v60;
              v768 = v550;
              v553 = GetProcessHeap();
              HeapFree(v553, 0, (LPVOID)pcchLength);
              v554 = m;
              if ( m )
              {
                v765 = *(_QWORD *)(m + 8);
                if ( v765 )
                {
                  v555 = GetProcessHeap();
                  HeapFree(v555, 0, (LPVOID)v765);
                  v554 = m;
                  *(_QWORD *)(m + 8) = 0LL;
                }
                v765 = *(_QWORD *)(v554 + 24);
                if ( v765 )
                {
                  v556 = GetProcessHeap();
                  HeapFree(v556, 0, (LPVOID)v765);
                  v554 = m;
                  *(_QWORD *)(m + 24) = 0LL;
                }
                v765 = *(_QWORD *)(v554 + 40);
                if ( v765 )
                {
                  v557 = GetProcessHeap();
                  HeapFree(v557, 0, (LPVOID)v765);
                  *(_QWORD *)(m + 40) = 0LL;
                }
                v558 = GetProcessHeap();
                HeapFree(v558, 0, (LPVOID)m);
                v559 = v761;
                v768 = v550;
                v772 = v60;
                v773 = v63;
              }
              else
              {
                v559 = v761;
              }
              v479 = v538 | 0x10000000;
              v776 = (SIZE_T)v559;
              v811 = v550;
              if ( v479 < 0 )
                goto LABEL_703;
              v560 = *v550;
              v795 = 0;
              LODWORD(dwBytes) = 4;
              v561 = RtlUIntAdd(4u, v560, (int *)&dwBytes);
              if ( v561 >= 0 )
              {
                v561 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v561 >= 0 )
                {
                  v561 = RtlUIntAdd(dwBytes, v550[4], (int *)&dwBytes);
                  if ( v561 >= 0 )
                  {
                    v561 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    if ( v561 >= 0 )
                    {
                      v561 = RtlUIntAdd(dwBytes, v550[8], (int *)&dwBytes);
                      if ( v561 >= 0 )
                      {
                        v795 = dwBytes;
                        v562 = dwBytes;
                        v563 = GetProcessHeap();
                        v564 = HeapAlloc(v563, 8u, v562);
                        v19 = 0LL;
                        pcchLength = (size_t)v564;
                        if ( !v564 )
                        {
                          v479 = -805306345;
                          goto LABEL_704;
                        }
                        v565 = (const void **)v768;
                        v766 = v564;
                        *v564 = *(_DWORD *)v768;
                        v566 = RtlULongLongAdd((unsigned __int64)v564, 4LL, (__int64 *)&v766);
                        m = v567;
                        v561 = v566;
                        if ( v566 < 0 )
                          goto LABEL_697;
                        memcpy_0(v766, v565[1], *(unsigned int *)v565);
                        v561 = RtlULongLongAdd((unsigned __int64)v766, *(unsigned int *)v565, (__int64 *)&v766);
                        v567 = pcchLength;
                        m = pcchLength;
                        if ( v561 < 0 )
                          goto LABEL_697;
                        v568 = v766;
                        *(_DWORD *)v766 = *((_DWORD *)v565 + 4);
                        v569 = RtlULongLongAdd((unsigned __int64)v568, 4LL, (__int64 *)&v766);
                        v567 = v570;
                        v561 = v569;
                        m = v570;
                        if ( v569 < 0 )
                          goto LABEL_697;
                        memcpy_0(v766, v565[3], *((unsigned int *)v565 + 4));
                        v561 = RtlULongLongAdd((unsigned __int64)v766, *((unsigned int *)v565 + 4), (__int64 *)&v766);
                        v567 = pcchLength;
                        m = pcchLength;
                        if ( v561 < 0 )
                          goto LABEL_697;
                        v571 = v766;
                        *(_DWORD *)v766 = *((_DWORD *)v565 + 8);
                        v572 = RtlULongLongAdd((unsigned __int64)v571, 4LL, (__int64 *)&v766);
                        v567 = v573;
                        v561 = v572;
                        m = v573;
                        if ( v572 < 0
                          || (memcpy_0(v766, v565[5], *((unsigned int *)v565 + 8)),
                              v561 = RtlULongLongAdd(
                                       (unsigned __int64)v766,
                                       *((unsigned int *)v565 + 8),
                                       (__int64 *)&v766),
                              m = pcchLength,
                              v567 = pcchLength,
                              v561 < 0) )
                        {
LABEL_697:
                          if ( v567 )
                          {
                            v574 = GetProcessHeap();
                            HeapFree(v574, 0, (LPVOID)m);
                          }
                        }
                        else
                        {
                          v763 = (LPVOID)pcchLength;
                          LODWORD(Src) = v795;
                        }
                      }
                    }
                  }
                }
              }
              v479 = v561 | 0x10000000;
              if ( v479 < 0 )
                goto LABEL_703;
              v790 = 8;
              v575 = RtlUIntAdd(8u, v779, (int *)&v790);
              v479 = v575 | 0x10000000;
              if ( v575 < 0 )
              {
                v19 = 0LL;
                goto LABEL_704;
              }
              v577 = (v790 + 7) & 0xFFFFFFF8;
              if ( v577 < v790 )
              {
                v479 = -1073741675;
LABEL_703:
                v19 = 0LL;
                goto LABEL_704;
              }
              v607 = v811;
              v768 = v811;
              v793 = (v790 + 7) & 0xFFFFFFF8;
              v763 = v576;
              v479 = RtlUIntAdd(v577, 8, (int *)&v793);
              if ( v479 < 0 )
              {
                v578 = v609;
                v19 = 0LL;
                goto LABEL_705;
              }
              v610 = v609;
              v761 = v609;
              v19 = 0LL;
              v768 = v607;
              v763 = v608;
              if ( !v780[1] )
                goto LABEL_747;
              v768 = v607;
              v763 = v608;
              if ( LODWORD(v780[0]) <= 1 )
                goto LABEL_747;
              v611 = (unsigned int *)v780[1];
              m = v780[1];
              v772 = v60;
              v773 = v63;
              v761 = v610;
              while ( !(_DWORD)v19 )
              {
                v612 = *v611;
                v479 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&m);
                if ( v479 < 0 )
                  goto LABEL_703;
                v479 = RtlULongLongAdd(m, v612, (__int64 *)&m);
                if ( v479 < 0 )
                  goto LABEL_703;
                v611 = (unsigned int *)m;
                LODWORD(v19) = v613 + 1;
              }
              v779 = *v611;
              v614 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&m);
              v19 = 0LL;
              v479 = v614;
              if ( v614 < 0 )
                goto LABEL_704;
              v763 = v615;
              if ( !v780[1] || (v763 = v615, LODWORD(v780[0]) <= 2) )
              {
LABEL_747:
                v479 = -1073741811;
                goto LABEL_704;
              }
              v616 = (unsigned int *)v780[1];
              m = v780[1];
              while ( (unsigned int)v19 < 2 )
              {
                v617 = *v616;
                v479 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&m);
                if ( v479 < 0 )
                  goto LABEL_703;
                v479 = RtlULongLongAdd(m, v617, (__int64 *)&m);
                if ( v479 < 0 )
                  goto LABEL_703;
                v616 = (unsigned int *)m;
                LODWORD(v19) = v618 + 1;
              }
              v479 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&m);
              if ( v479 < 0 )
                goto LABEL_703;
              v763 = v619;
              LODWORD(dwBytes) = 4;
              v479 = RtlUIntAdd(4u, v793, (int *)&dwBytes);
              if ( v479 < 0
                || (v479 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v479 < 0)
                || (v479 = RtlUIntAdd(dwBytes, v779, (int *)&dwBytes), v479 < 0)
                || (v479 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v479 < 0) )
              {
                v19 = 0LL;
              }
              else
              {
                v623 = RtlUIntAdd(dwBytes, v622, (int *)&dwBytes);
                v19 = 0LL;
                v479 = v623;
                if ( v623 >= 0 )
                {
                  v621 = dwBytes;
                  goto LABEL_771;
                }
              }
              if ( v479 < 0 )
                goto LABEL_704;
LABEL_771:
              v763 = v620;
              if ( v621 > 0x400000 )
              {
                v479 = -2147418113;
                goto LABEL_704;
              }
              LODWORD(Size) = v621;
              v624 = v621;
              v625 = GetProcessHeap();
              v626 = HeapAlloc(v625, 8u, v624);
              v627 = v788;
              if ( v626 )
                v627 = v626;
              v788 = v627;
              v479 = v626 != 0LL ? 0x10000000 : -805306345;
              if ( !v626 )
                goto LABEL_703;
              hModule = 0LL;
              v807 = 0LL;
              v808 = 0LL;
              if ( !v763 || !v627 )
              {
                v479 = -2147024809;
                goto LABEL_703;
              }
              LODWORD(v808) = (_DWORD)Src;
              *(_QWORD *)((char *)&v808 + 4) = (unsigned int)Size;
              *(_QWORD *)&v807 = v763;
              *((_QWORD *)&v807 + 1) = v627;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v629 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v630 = ((__int64 (__fastcall *)(__int64, __int128 *))v629)(134LL, &v807);
                v479 = v630 | 0x10000000;
                if ( v630 >= 0 )
                {
                  v631 = DWORD1(v808);
LABEL_795:
                  m = 0LL;
                  HIDWORD(dwBytes) = 0;
                  v766 = v788;
                  if ( v631 < 4 )
                  {
LABEL_796:
                    v479 = -805306306;
                    goto LABEL_703;
                  }
                  v632 = *(unsigned int *)v788;
                  v779 = *(_DWORD *)v788;
                  v633 = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&v766);
                  v19 = 0LL;
                  v634 = v633;
                  if ( v633 >= 0 )
                  {
                    v634 = RtlUIntAdd(0, 4, (int *)&dwBytes + 1);
                    if ( v634 >= 0 )
                    {
                      if ( v635 - HIDWORD(dwBytes) < (unsigned int)v632 )
                      {
LABEL_800:
                        v479 = -805306306;
                        goto LABEL_704;
                      }
                      pcchLength = (size_t)v766;
                      v765 = v632;
                      v634 = RtlULongLongAdd((unsigned __int64)v766, v632, (__int64 *)&v766);
                      if ( v634 >= 0 )
                      {
                        v634 = RtlUIntAdd(HIDWORD(dwBytes), v632, (int *)&dwBytes + 1);
                        if ( v634 >= 0 )
                        {
                          if ( (unsigned int)(v636 - HIDWORD(dwBytes)) < 4 )
                            goto LABEL_800;
                          LODWORD(v781) = *(_DWORD *)v766;
                          v634 = RtlULongLongAdd((unsigned __int64)v766, 4LL, (__int64 *)&v766);
                          if ( v634 >= 0 )
                          {
                            v634 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                            if ( v634 >= 0 )
                            {
                              if ( v637 - HIDWORD(dwBytes) < (unsigned int)v638 )
                                goto LABEL_800;
                              v783 = (SIZE_T)v766;
                              v776 = v638;
                              v634 = RtlULongLongAdd((unsigned __int64)v766, (unsigned int)v638, (__int64 *)&v766);
                              if ( v634 >= 0 )
                              {
                                v634 = RtlUIntAdd(HIDWORD(dwBytes), v639, (int *)&dwBytes + 1);
                                if ( v634 >= 0 )
                                {
                                  if ( (unsigned int)(v640 - HIDWORD(dwBytes)) < 4 )
                                    goto LABEL_800;
                                  LODWORD(v778) = *(_DWORD *)v766;
                                  v634 = RtlULongLongAdd((unsigned __int64)v766, 4LL, (__int64 *)&v766);
                                  if ( v634 >= 0 )
                                  {
                                    v634 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                                    if ( v634 >= 0 )
                                    {
                                      if ( v641 - HIDWORD(dwBytes) < v642 )
                                        goto LABEL_796;
                                      v634 = RtlUIntAdd(HIDWORD(dwBytes), v642, (int *)&dwBytes + 1);
                                      if ( v634 >= 0 )
                                      {
                                        if ( v643 != HIDWORD(dwBytes)
                                          || (unsigned int)(v645 + v632 + v644) + 12LL != v643 )
                                        {
                                          goto LABEL_796;
                                        }
                                        v646 = GetProcessHeap();
                                        v647 = (SIZE_T *)HeapAlloc(v646, 8u, 0x30uLL);
                                        Size = (SIZE_T)v647;
                                        v648 = 0LL;
                                        if ( v647 )
                                          v648 = v647;
                                        v811 = v648;
                                        v764 = 0LL;
                                        v634 = v647 == 0LL ? 0xC0000017 : 0;
                                        if ( !Size )
                                          goto LABEL_822;
                                        if ( pcchLength )
                                        {
                                          *(_DWORD *)v648 = v779;
                                          v649 = GetProcessHeap();
                                          v650 = HeapAlloc(v649, 8u, v765);
                                          if ( !v650 )
                                          {
                                            v634 = -1073741801;
LABEL_822:
                                            if ( v648 )
                                            {
                                              v765 = v648[1];
                                              if ( v765 )
                                              {
                                                v651 = GetProcessHeap();
                                                HeapFree(v651, 0, (LPVOID)v765);
                                                v648[1] = 0LL;
                                              }
                                              v765 = v648[3];
                                              if ( v765 )
                                              {
                                                v652 = GetProcessHeap();
                                                HeapFree(v652, 0, (LPVOID)v765);
                                                v648[3] = 0LL;
                                              }
                                              v765 = v648[5];
                                              if ( v765 )
                                              {
                                                v653 = GetProcessHeap();
                                                HeapFree(v653, 0, (LPVOID)v765);
                                                v648[5] = 0LL;
                                              }
                                              v654 = GetProcessHeap();
                                              HeapFree(v654, 0, v648);
                                            }
                                            v655 = (SIZE_T *)m;
                                            goto LABEL_831;
                                          }
                                          v648[1] = (SIZE_T)v650;
                                          v634 = 0;
                                          memcpy_0(v650, (const void *)pcchLength, v765);
                                          v657 = v768;
                                          v772 = v60;
                                          v773 = v63;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v648 = 0;
                                          v648[1] = 0LL;
                                          v657 = v768;
                                        }
                                        v658 = v811;
                                        if ( v783 )
                                        {
                                          *((_DWORD *)v811 + 4) = (_DWORD)v781;
                                          v659 = GetProcessHeap();
                                          v660 = HeapAlloc(v659, 8u, v776);
                                          if ( !v660 )
                                          {
LABEL_841:
                                            v648 = (SIZE_T *)v811;
                                            v634 = -1073741801;
                                            goto LABEL_822;
                                          }
                                          *((_QWORD *)v811 + 3) = v660;
                                          v634 = 0;
                                          memcpy_0(v660, (const void *)v783, v776);
                                          v658 = v811;
                                          v768 = v657;
                                          v772 = v60;
                                          v773 = v63;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v811 + 4) = 0;
                                          v658[3] = 0LL;
                                        }
                                        if ( v766 )
                                        {
                                          v661 = (unsigned int)v778;
                                          *((_DWORD *)v658 + 8) = v778;
                                          v662 = v661;
                                          v765 = v661;
                                          v663 = GetProcessHeap();
                                          v664 = HeapAlloc(v663, 8u, v662);
                                          if ( !v664 )
                                            goto LABEL_841;
                                          *((_QWORD *)v811 + 5) = v664;
                                          v634 = 0;
                                          memcpy_0(v664, v766, v765);
                                          v658 = v811;
                                          v768 = v657;
                                          v772 = v60;
                                          v773 = v63;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v658 + 8) = 0;
                                          v658[5] = 0LL;
                                        }
                                        v655 = v658;
LABEL_831:
                                        v19 = 0LL;
                                        if ( v634 < 0 )
                                        {
                                          v764 = 0LL;
                                          v656 = 0LL;
                                          if ( v655 )
                                          {
                                            v765 = v655[1];
                                            if ( v765 )
                                            {
                                              v665 = GetProcessHeap();
                                              HeapFree(v665, 0, (LPVOID)v765);
                                              v655[1] = 0LL;
                                            }
                                            v765 = v655[3];
                                            if ( v765 )
                                            {
                                              v666 = GetProcessHeap();
                                              HeapFree(v666, 0, (LPVOID)v765);
                                              v655[3] = 0LL;
                                            }
                                            v765 = v655[5];
                                            if ( v765 )
                                            {
                                              v667 = GetProcessHeap();
                                              HeapFree(v667, 0, (LPVOID)v765);
                                              v655[5] = 0LL;
                                            }
                                            v668 = GetProcessHeap();
                                            HeapFree(v668, 0, v655);
                                            v19 = 0LL;
                                            v656 = 0LL;
                                            v764 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v656 = (unsigned int *)v655;
                                          v764 = v655;
                                        }
LABEL_855:
                                        v479 = v634 | 0x10000000;
                                        if ( v479 < 0 )
                                          goto LABEL_704;
                                        if ( !v656
                                          || (v669 = (unsigned __int8 *)*((_QWORD *)v656 + 1), (v776 = (SIZE_T)v669) == 0)
                                          || *v656 == (_DWORD)v19 )
                                        {
                                          v479 = -805306355;
                                          goto LABEL_704;
                                        }
                                        v778 = *v656 - 8LL;
                                        v670 = v778;
                                        v671 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v778);
                                        pcchLength = (size_t)v671;
                                        v672 = v671;
                                        if ( !v671 )
                                        {
LABEL_884:
                                          v19 = 0LL;
                                          v479 = -805306367;
                                          v812 = 0LL;
                                          goto LABEL_704;
                                        }
                                        v673 = v670;
                                        v762 = 0;
                                        v811 = (void *)0x7F1137FAB69605ELL;
                                        v674 = (size_t)v671;
                                        v783 = (SIZE_T)v669;
                                        v675 = 0;
                                        m = (size_t)v672;
                                        v676 = 0;
                                        v677 = v673 & 7;
                                        if ( !v677 )
                                        {
                                          v689 = 0;
                                          v684 = 0;
LABEL_876:
                                          if ( v778 >> 3 )
                                          {
                                            v690 = HIDWORD(v811);
                                            v691 = (_BYTE *)(v674 + 7);
                                            LODWORD(Size) = WORD2(v811);
                                            LODWORD(v781) = WORD1(v811);
                                            v774 = 24670;
                                            v779 = HIDWORD(v811) ^ 0xAB69605E;
                                            v692 = (unsigned __int8 *)(v783 + 2);
                                            v693 = HIDWORD(v811) ^ 0xAB69605E;
                                            v694 = v778 >> 3;
                                            do
                                            {
                                              v695 = *(v692 - 1) | (*(v692 - 2) << 8);
                                              v696 = v692[2] << 8;
                                              v697 = *v692;
                                              v692 += 8;
                                              v698 = *(v692 - 7) | ((v697 | (v695 << 8)) << 8);
                                              v699 = v698 ^ v684;
                                              v700 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v696) << 8)) << 8);
                                              v701 = v699 ^ v700 ^ v676 ^ v690 ^ 0xAB69605E;
                                              v702 = (__ROR4__(v701, 22) + Size * __ROR4__(v701 + 1419157410, 27)) ^ v699;
                                              v703 = (WORD1(v811) * __ROR4__(v690 + v702, 9) - __ROR4__(v702, 30)) ^ v701;
                                              v704 = (v774 * (v703 - Size) - (v703 >> 13)) ^ v702;
                                              v705 = (HIWORD(v811) * __ROR4__(WORD1(v811) ^ v704, 26)
                                                    - __ROR4__(v704, 30)) ^ v703;
                                              v706 = (v690 - (v705 ^ 0xAB69605E)) ^ v704;
                                              v707 = ((_DWORD)v781 * (Size ^ v706)) ^ __ROR4__(v706, 6) ^ v705;
                                              v708 = (__ROR4__(v707, 30) + v774 * __ROR4__(v690 + v707, 15)) ^ v706;
                                              v709 = (HIWORD(v811) * __ROR4__(v708 + 1419157410, 14) - __ROR4__(v708, 24)) ^ v707;
                                              v710 = __ROR4__(v709, 10) ^ (Size * __ROR4__(v709 ^ 0xAB69605E, 12)) ^ v708;
                                              v711 = (v710 >> 10) ^ (WORD1(v811) * (HIWORD(v811) ^ v710)) ^ v709;
                                              v712 = (HIWORD(v811) * (v774 + __ROR4__(~v711, 5))) ^ v710;
                                              v713 = v711 ^ (v712 - HIWORD(v811)) ^ 0xAB69605E;
                                              v714 = ((v713 >> 2) + Size * __ROR4__(HIWORD(v811) ^ v713, 30)) ^ v712;
                                              v715 = (__ROR4__(v714, 25) + WORD1(v811) * __ROR4__(v714 - v690, 6)) ^ v713;
                                              v716 = (v774 * (Size ^ v715) + __ROR4__(v715, 9)) ^ v714;
                                              v717 = (__ROR4__(v716, 25)
                                                    + HIWORD(v811) * __ROR4__(WORD1(v811) ^ v716, 27)) ^ v715;
                                              v718 = v693 ^ v716 ^ v717;
                                              v719 = (Size * (__ROR4__(v718, 3) - WORD1(v811))) ^ v717;
                                              v720 = (v774 * __ROR4__(v719 - v690, 1) - __ROR4__(v719, 6)) ^ v718;
                                              v721 = (__ROR4__(v720, 18) + HIWORD(v811)
                                                                         * __ROR4__(v720 - 1419157410, 29)) ^ v719;
                                              v722 = (Size * __ROR4__(v721 - 1419157410, 17) - __ROR4__(v721, 14)) ^ v720;
                                              v723 = (v722 >> 3) ^ (WORD1(v811) * (v722 ^ v774)) ^ v721;
                                              v724 = v723 ^ v690;
                                              v725 = v723;
                                              v676 = v782 ^ v723;
                                              v782 = v700;
                                              v684 = v689 ^ v722 ^ __ROR4__(v725, 30) ^ (v774 * __ROR4__(v724, 28));
                                              *(v691 - 4) = v684;
                                              *v691 = v676;
                                              v691 += 8;
                                              *(v691 - 13) = BYTE1(v684);
                                              *(v691 - 9) = BYTE1(v676);
                                              *(v691 - 14) = (unsigned __int16)(v684 >> 8) >> 8;
                                              *(v691 - 10) = (unsigned __int16)(v676 >> 8) >> 8;
                                              *(v691 - 15) = __ROR4__(
                                                               (((v684 >> 8) | (v684 << 24)) >> 8) | (((v684 >> 8) | (v684 << 24)) << 24),
                                                               8);
                                              v689 = v698;
                                              *(v691 - 11) = __ROR4__(
                                                               (((v676 >> 8) | (v676 << 24)) >> 8) | (((v676 >> 8) | (v676 << 24)) << 24),
                                                               8);
                                              --v694;
                                            }
                                            while ( v694 );
                                            v675 = v762;
                                            v14 = v755;
                                            v60 = v772;
                                            v63 = v773;
                                            v672 = (DirectUI *)pcchLength;
                                          }
                                          for ( k = 0LL; k < v778; ++k )
                                            v675 ^= *((_BYTE *)v672 + k);
                                          v727 = v768;
                                          v772 = v761;
                                          v728 = v764;
                                          v766 = v763;
                                          if ( v675 != *(_QWORD *)(v778 + v776) )
                                          {
                                            DirectUI::HFree(v672, v763);
                                            goto LABEL_884;
                                          }
                                          v773 = v672;
                                          v774 = 0;
                                          if ( (unsigned int)v778 >= 4 )
                                          {
                                            v779 = *(_DWORD *)v672;
                                            v729 = RtlULongLongAdd((unsigned __int64)v672, 4LL, (__int64 *)&v773);
                                            v578 = v772;
                                            v730 = v729;
                                            v763 = v766;
                                            v812 = v731;
                                            v764 = v732;
                                            v768 = v733;
                                            if ( v729 < 0 )
                                              goto LABEL_926;
                                            v730 = RtlUIntAdd(0, 4, (int *)&v774);
                                            v763 = v766;
                                            v812 = v672;
                                            v764 = v728;
                                            v768 = v727;
                                            if ( v730 < 0 )
                                              goto LABEL_926;
                                            if ( (unsigned int)v778 - v774 < 4 )
                                            {
                                              v763 = v766;
LABEL_925:
                                              v768 = v727;
                                              v730 = -1073741762;
                                              v764 = v728;
                                              v812 = v672;
                                              goto LABEL_926;
                                            }
                                            LODWORD(Size) = *(_DWORD *)v773;
                                            v730 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v773);
                                            v812 = v734;
                                            v763 = v766;
                                            v764 = v735;
                                            v768 = v736;
                                            if ( v730 < 0 )
                                              goto LABEL_926;
                                            v730 = RtlUIntAdd(v774, 4, (int *)&v774);
                                            v812 = v672;
                                            v763 = v766;
                                            v764 = v728;
                                            v768 = v727;
                                            if ( v730 < 0 )
                                              goto LABEL_926;
                                            if ( (unsigned int)v778 - v774 < (unsigned int)Size )
                                            {
                                              v763 = v766;
                                              goto LABEL_925;
                                            }
                                            v737 = RtlUIntAdd(v774, Size, (int *)&v774);
                                            v578 = v772;
                                            v730 = v737;
                                            v763 = v766;
                                            v812 = v672;
                                            v764 = v728;
                                            v768 = v727;
                                            if ( v737 < 0 )
                                            {
LABEL_926:
                                              v19 = 0LL;
LABEL_927:
                                              v479 = v730 | 0x10000000;
LABEL_705:
                                              if ( !v578 )
                                              {
LABEL_707:
                                                v580 = v768;
                                                if ( v768 )
                                                {
                                                  v581 = (void *)*((_QWORD *)v768 + 1);
                                                  if ( v581 )
                                                  {
                                                    v582 = GetProcessHeap();
                                                    HeapFree(v582, 0, v581);
                                                    v580[1] = 0LL;
                                                  }
                                                  v583 = (void *)v580[3];
                                                  if ( v583 )
                                                  {
                                                    v584 = GetProcessHeap();
                                                    HeapFree(v584, 0, v583);
                                                    v580[3] = 0LL;
                                                  }
                                                  v585 = (void *)v580[5];
                                                  if ( v585 )
                                                  {
                                                    v586 = GetProcessHeap();
                                                    HeapFree(v586, 0, v585);
                                                    v580[5] = 0LL;
                                                  }
                                                  v587 = GetProcessHeap();
                                                  HeapFree(v587, 0, v580);
                                                  v19 = 0LL;
                                                }
                                                v588 = v763;
                                                if ( v763 )
                                                {
                                                  v589 = GetProcessHeap();
                                                  HeapFree(v589, 0, v588);
                                                  v19 = 0LL;
                                                }
                                                v590 = v788;
                                                if ( v788 )
                                                {
                                                  v591 = GetProcessHeap();
                                                  HeapFree(v591, 0, v590);
                                                  v19 = 0LL;
                                                }
                                                v592 = v764;
                                                if ( v764 )
                                                {
                                                  v593 = (void *)*((_QWORD *)v764 + 1);
                                                  if ( v593 )
                                                  {
                                                    v594 = GetProcessHeap();
                                                    HeapFree(v594, 0, v593);
                                                    v592[1] = 0LL;
                                                  }
                                                  v595 = (void *)v592[3];
                                                  if ( v595 )
                                                  {
                                                    v596 = GetProcessHeap();
                                                    HeapFree(v596, 0, v595);
                                                    v592[3] = 0LL;
                                                  }
                                                  v597 = (void *)v592[5];
                                                  if ( v597 )
                                                  {
                                                    v598 = GetProcessHeap();
                                                    HeapFree(v598, 0, v597);
                                                    v592[5] = 0LL;
                                                  }
                                                  v599 = GetProcessHeap();
                                                  HeapFree(v599, 0, v592);
                                                  v19 = 0LL;
                                                }
                                                v600 = v812;
                                                if ( v812 )
                                                {
                                                  v601 = GetProcessHeap();
                                                  HeapFree(v601, 0, v600);
                                                  v19 = 0LL;
                                                }
                                                if ( v479 >= 0 )
                                                {
                                                  if ( LODWORD(v799[0]) )
                                                  {
                                                    v602 = v799[1];
                                                    if ( v799[1] )
                                                    {
                                                      v765 = (SIZE_T)v799[1];
                                                      if ( (int)RtlULongLongAdd(
                                                                  (unsigned __int64)v799[1],
                                                                  4LL,
                                                                  (__int64 *)&v765) >= 0 )
                                                      {
                                                        v604 = (_DWORD *)v765;
                                                        if ( *v602 == (_DWORD)v19 )
                                                          v604 = v19;
                                                        if ( *v602 == 4 && *v604 >= (int)v19 && v602 && v603 > 1 )
                                                        {
                                                          for ( m = (size_t)v602; ; v602 = (_DWORD *)m )
                                                          {
                                                            v605 = RtlULongLongAdd(
                                                                     (unsigned __int64)v602,
                                                                     4LL,
                                                                     (__int64 *)&m);
                                                            if ( v606
                                                              || v605 < 0
                                                              || (int)RtlULongLongAdd(
                                                                        m,
                                                                        (unsigned int)*v602,
                                                                        (__int64 *)&m) < 0 )
                                                            {
                                                              break;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_558;
                                              }
LABEL_706:
                                              v579 = GetProcessHeap();
                                              HeapFree(v579, 0, v578);
                                              v19 = 0LL;
                                              goto LABEL_707;
                                            }
                                            pcchLength = (unsigned int)Size;
                                            if ( (char *)v672 + (unsigned int)v778 >= (char *)v773 + (unsigned int)Size
                                              && (unsigned __int64)(unsigned int)v778
                                               + (DirectUI *)((char *)v672 - (unsigned int)Size)
                                               - (DirectUI *)v773 < 8 )
                                            {
                                              v578 = v772;
                                              v730 = 0;
                                              v763 = v766;
                                              v776 = 0LL;
                                              v765 = 0LL;
                                              v783 = 0LL;
                                              v811 = 0LL;
                                              LODWORD(v771) = 0;
                                              v812 = v672;
                                              v764 = v728;
                                              v768 = v727;
                                              if ( v773 )
                                              {
                                                v781 = (char *)v773;
                                                v730 = RtlULongLongAdd(
                                                         (unsigned __int64)v773,
                                                         pcchLength,
                                                         (__int64 *)&v765);
                                                v812 = v739;
                                                v763 = v766;
                                                v764 = v738;
                                                v768 = v740;
                                                if ( v730 < 0 )
                                                  goto LABEL_920;
                                                v812 = v739;
                                                v741 = v765;
                                                v764 = v738;
                                                v742 = v781;
                                                v768 = v740;
                                                v763 = v766;
                                                while ( (unsigned __int64)v742 < v741 )
                                                {
                                                  v730 = RtlULongLongAdd((unsigned __int64)v742, 4LL, (__int64 *)&v783);
                                                  if ( v730 < 0 )
                                                    goto LABEL_920;
                                                  if ( v783 > v744 )
                                                    goto LABEL_910;
                                                  v746 = *v743;
                                                  LODWORD(Src) = v745;
                                                  v730 = RtlUIntAdd(4u, v746, (int *)&Src);
                                                  if ( v730 < 0 )
                                                    goto LABEL_926;
                                                  v730 = RtlULongLongAdd(v747, (unsigned int)Src, (__int64 *)&v811);
                                                  if ( v730 < 0 )
                                                    goto LABEL_920;
                                                  v742 = v811;
                                                  if ( (unsigned __int64)v811 > v741 )
                                                    goto LABEL_910;
                                                  LODWORD(v771) = (_DWORD)v771 + 1;
                                                }
                                                if ( v742 != (void *)v741 )
                                                {
LABEL_910:
                                                  v730 = -1073741811;
                                                  goto LABEL_926;
                                                }
                                              }
                                              if ( !(_DWORD)Size )
                                              {
                                                v749 = pcchLength;
                                                v750 = (void *)v776;
                                                goto LABEL_917;
                                              }
                                              v748 = GetProcessHeap();
                                              v749 = pcchLength;
                                              v750 = HeapAlloc(v748, 8u, pcchLength);
                                              v776 = (SIZE_T)v750;
                                              if ( v750 )
                                              {
                                                v730 = 0;
LABEL_917:
                                                if ( v773 )
                                                  memcpy_0(v750, v773, v749);
                                                v799[1] = (LPVOID)v776;
                                                v799[0] = (LPVOID)__PAIR64__(Size, (unsigned int)v771);
                                                goto LABEL_920;
                                              }
                                              v730 = -1073741801;
LABEL_920:
                                              v19 = 0LL;
                                              if ( v730 >= 0 && v779 != LODWORD(v799[0]) )
                                                v730 = -1073741762;
                                              goto LABEL_927;
                                            }
                                            v763 = v766;
                                          }
                                          v578 = v772;
                                          goto LABEL_925;
                                        }
                                        v782 = 0;
                                        LODWORD(Size) = 0;
                                        v678 = v768;
                                        v679 = v761;
                                        v680 = v764;
                                        do
                                        {
                                          v681 = *v669++;
                                          LODWORD(v771) = v681;
                                          if ( (unsigned int)Size >= 4 )
                                          {
                                            LODWORD(v771) = (_DWORD)v771 << v774;
                                            v782 |= (unsigned int)v771;
                                          }
                                          else
                                          {
                                            LODWORD(v771) = (_DWORD)v771 << (v774 - 32);
                                            v676 |= (unsigned int)v771;
                                          }
                                          v774 -= 8;
                                          LODWORD(Size) = Size + 1;
                                        }
                                        while ( (int)Size < v677 );
                                        v783 = (SIZE_T)v669;
                                        v682 = (SIZE_T)v669;
                                        v683 = v782 ^ 0x699A899C;
                                        LODWORD(dwBytes) = v676;
                                        v684 = v676 ^ 0x92F65A5;
                                        v685 = v676;
                                        v686 = v676 ^ 0x92F65A5;
                                        v779 = v782 ^ 0x699A899C;
                                        LODWORD(Size) = 0;
                                        v674 = m;
                                        v687 = v782 ^ 0x699A899C;
                                        do
                                        {
                                          v768 = v678;
                                          v765 = v674 + 1;
                                          if ( (int)Size >= 4 )
                                          {
                                            v683 = (v683 << 8) | HIBYTE(v683);
                                            v688 = v683;
                                          }
                                          else
                                          {
                                            v686 = (v686 << 8) | HIBYTE(v686);
                                            v688 = v686;
                                          }
                                          *(_BYTE *)m = v688;
                                          v674 = v765;
                                          LODWORD(Size) = Size + 1;
                                          v678 = v768;
                                          m = v765;
                                        }
                                        while ( (int)Size < v677 );
                                        v675 = v762;
                                        v14 = v755;
                                        LODWORD(dwBytes) = v685;
                                        v672 = (DirectUI *)pcchLength;
                                        v783 = v682;
                                        v764 = v680;
                                        v761 = v679;
                                        v773 = v63;
                                        v772 = v60;
                                        m = v765;
                                        if ( (unsigned int)v677 <= 4 )
                                        {
                                          v676 = 0;
                                          if ( (unsigned int)v677 >= 4 )
                                            goto LABEL_875;
                                          v684 = v684 >> (8 * (4 - v677)) << (8 * (4 - v677));
                                        }
                                        else
                                        {
                                          v676 = v687 >> (8 * (8 - v677)) << (8 * (8 - v677));
                                        }
                                        v674 = m;
LABEL_875:
                                        v689 = dwBytes;
                                        goto LABEL_876;
                                      }
                                    }
                                  }
                                  v19 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v656 = (unsigned int *)v764;
                  goto LABEL_855;
                }
                v19 = 0LL;
              }
              else
              {
                v628 = GetLastError();
                v19 = 0LL;
                v479 = v628;
                if ( v628 > 0 )
                  v479 = (unsigned __int16)v628 | 0x80070000;
                if ( v479 >= 0 )
                  v479 = -2147467259;
              }
              if ( v479 == -805306333 )
              {
                v479 = -2147024774;
                goto LABEL_704;
              }
              if ( v479 < 0 )
                goto LABEL_704;
              v631 = Size;
              goto LABEL_795;
            }
            v487 = v494 >> (8 * (8 - v490)) << (8 * (8 - v490));
            v486 = (char *)v765;
          }
          v500 = v482;
          goto LABEL_645;
        }
        v469 = (v786 + 7) & 0xFFFFFFF8;
        if ( v469 < v786 )
          goto LABEL_558;
        v786 = (v786 + 7) & 0xFFFFFFF8;
        v470 = v469;
        v471 = GetProcessHeap();
        v472 = HeapAlloc(v471, 8u, v470);
        v19 = 0LL;
        v776 = (SIZE_T)v472;
        if ( v472 )
        {
          v783 = (SIZE_T)v472;
          *v472 = v780[0];
          v473 = RtlULongLongAdd((unsigned __int64)v472, 4LL, (__int64 *)&v783);
          v765 = v474;
          v467 = v473;
          if ( v473 >= 0 )
          {
            v475 = v783;
            *(_DWORD *)v783 = HIDWORD(v780[0]);
            v476 = RtlULongLongAdd(v475, 4LL, (__int64 *)&v783);
            v765 = v477;
            v467 = v476;
            if ( v476 >= 0 )
            {
              *(_QWORD *)(v786 + v477 - 8) = pcchLength;
              memcpy_0((void *)v783, (const void *)v780[1], HIDWORD(v780[0]));
              v19 = 0LL;
              v468 = v786;
              v761 = (LPVOID)v776;
              LODWORD(v771) = v786;
LABEL_622:
              v772 = v60;
              v773 = v63;
              goto LABEL_623;
            }
          }
          v478 = GetProcessHeap();
          HeapFree(v478, 0, (LPVOID)v765);
          v19 = 0LL;
        }
        else
        {
          v467 = -1073741801;
        }
        v468 = (unsigned int)v771;
        goto LABEL_622;
      }
      v60 = 0LL;
    }
    else
    {
      v63 = 0LL;
    }
LABEL_558:
    v780[0] = 0LL;
    v436 = (void *)v780[1];
    if ( v780[1] )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v19 = 0LL;
      v780[1] = 0LL;
    }
    v799[0] = 0LL;
    v438 = v799[1];
    if ( v799[1] )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v19 = 0LL;
      v799[1] = 0LL;
    }
    if ( v63 )
    {
      v440 = GetProcessHeap();
      HeapFree(v440, 0, v63);
      v19 = 0LL;
    }
    if ( v60 )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, v60);
      v19 = 0LL;
    }
  }
  v11 = v792;
  v12 = v813;
  v801 = (int *)v804;
  v788 = v19;
LABEL_930:
  v5 = v806;
  v6 = v794;
  v8 = v805;
LABEL_931:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v788);
  if ( v14 >= 0 )
  {
    if ( v11 != 4 )
    {
LABEL_939:
      v785 = -1073418210;
      goto LABEL_943;
    }
    v12 = *v801;
  }
  else
  {
    switch ( v14 )
    {
      case -805306316:
        v785 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v785 = -1073418201;
        break;
      case -805306306:
        v785 = -1073418200;
        break;
      default:
        v785 = v14;
        if ( v14 == -2147024774 )
          goto LABEL_939;
        break;
    }
  }
LABEL_943:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v801);
  if ( v785 >= 0 && v12 )
  {
    DeleteMenu(v8, 3u, 0);
  }
  else
  {
    v751 = ShouldNavPaneContextMenuShowLibrariesOption();
    CheckMenuItem(v8, 3u, v751 != 0 ? 8 : 0);
  }
  v752 = ShouldNavPaneContextMenuShowAllFoldersOption();
  CheckMenuItem(v8, 1u, v752 != 0 ? 8 : 0);
  v753 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
  CheckMenuItem(v8, 2u, v753 != 0 ? 8 : 0);
  v7 = Shell_MergeMenus(v5, v8, uInsert, v6, uIDAdjustMax, 6u);
  DestroyMenu(v8);
  return (unsigned __int16)(v7 - v6);
}
