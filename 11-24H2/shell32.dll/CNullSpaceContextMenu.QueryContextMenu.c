/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 *     ShouldNavPaneContextMenuShowLibrariesOption
 *     StringCchLengthW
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
  UINT v11; // ebx
  UINT v12; // esi
  HLOCAL v13; // rax
  int v14; // r14d
  void *v15; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v17; // rax
  void *v18; // r13
  _DWORD *v19; // r10
  HANDLE v20; // rax
  _QWORD *v21; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  UINT v25; // r9d
  int v26; // r11d
  NTSTATUS v27; // eax
  int v28; // r11d
  NTSTATUS v29; // eax
  size_t v30; // rdx
  HRESULT v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  int v34; // r11d
  NTSTATUS v35; // eax
  int v36; // r11d
  UINT v37; // esi
  HANDLE v38; // rax
  LPVOID v39; // rax
  UINT v40; // r11d
  NTSTATUS v41; // eax
  _DWORD *v42; // r9
  _DWORD *v43; // rax
  UINT v44; // r10d
  NTSTATUS v45; // eax
  NTSTATUS v46; // eax
  UINT v47; // r11d
  UINT *v48; // r9
  UINT v49; // esi
  UINT v50; // edx
  ULONGLONG v51; // r9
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
  NTSTATUS v66; // eax
  UINT v67; // r9d
  int v68; // r11d
  NTSTATUS v69; // eax
  UINT v70; // r9d
  int v71; // r11d
  NTSTATUS v72; // eax
  int v73; // r11d
  UINT v74; // esi
  HANDLE v75; // rax
  LPVOID v76; // rax
  NTSTATUS v77; // eax
  NTSTATUS v78; // eax
  unsigned int v79; // r11d
  UINT *v80; // r9
  UINT v81; // esi
  UINT v82; // edx
  ULONGLONG v83; // r9
  unsigned int *v84; // r9
  unsigned int v85; // r10d
  size_t v86; // r8
  NTSTATUS v87; // eax
  size_t v88; // rdx
  UINT v89; // r11d
  UINT *v90; // r9
  UINT v91; // edx
  ULONGLONG v92; // r9
  int v93; // r10d
  NTSTATUS v94; // eax
  _DWORD *v95; // r9
  _QWORD *v96; // rax
  ULONGLONG v97; // rcx
  HRESULT v98; // eax
  UINT v99; // r11d
  NTSTATUS v100; // eax
  NTSTATUS v101; // eax
  UINT *v102; // r9
  UINT v103; // esi
  UINT v104; // edx
  ULONGLONG v105; // r9
  _DWORD *v106; // r9
  __int64 v107; // r10
  void *v108; // rcx
  NTSTATUS v109; // eax
  unsigned int v110; // r11d
  UINT *v111; // r9
  UINT v112; // edx
  ULONGLONG v113; // r9
  int v114; // r10d
  NTSTATUS v115; // eax
  _DWORD *v116; // r9
  _DWORD *v117; // rax
  UINT *v118; // r9
  UINT v119; // edx
  ULONGLONG v120; // r9
  int v121; // r10d
  NTSTATUS v122; // eax
  _DWORD *v123; // r9
  _DWORD *v124; // rax
  UINT v125; // ecx
  UINT v126; // r9d
  UINT *v127; // rsi
  unsigned int v128; // r9d
  NTSTATUS v129; // r14d
  UINT v130; // eax
  UINT v131; // esi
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
  UINT v150; // eax
  int v151; // r8d
  UINT v152; // ecx
  unsigned int v153; // r8d
  unsigned int v154; // edi
  unsigned int v155; // ebx
  char v156; // cl
  int v157; // r14d
  UINT v158; // edi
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
  UINT v175; // r8d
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
  LPVOID v194; // rcx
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
  UINT v219; // edx
  NTSTATUS v220; // r14d
  UINT v221; // esi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  const void **v224; // rsi
  NTSTATUS v225; // eax
  size_t v226; // rcx
  ULONGLONG v227; // rcx
  NTSTATUS v228; // eax
  size_t v229; // r9
  ULONGLONG v230; // rcx
  NTSTATUS v231; // eax
  size_t v232; // r9
  HANDLE v233; // rax
  NTSTATUS v234; // eax
  void *v235; // r9
  void *v236; // r10
  UINT v237; // ecx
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
  NTSTATUS v254; // r14d
  void *v255; // r9
  void *v256; // r10
  void *v257; // r14
  UINT *v258; // rcx
  UINT v259; // esi
  int v260; // r10d
  NTSTATUS v261; // eax
  void *v262; // r9
  unsigned int *v263; // rcx
  unsigned int v264; // esi
  int v265; // r10d
  void *v266; // r9
  void *v267; // r9
  UINT v268; // r11d
  UINT v269; // r10d
  NTSTATUS v270; // eax
  UINT v271; // esi
  HANDLE v272; // rax
  LPVOID v273; // rax
  ULONGLONG v274; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v277; // eax
  UINT v278; // r10d
  size_t v279; // rsi
  NTSTATUS v280; // r14d
  int v281; // r10d
  int v282; // r10d
  int v283; // r10d
  ULONGLONG v284; // r11
  UINT v285; // r11d
  int v286; // r10d
  UINT v287; // r9d
  int v288; // r10d
  int v289; // r9d
  int v290; // r10d
  int v291; // r11d
  HANDLE v292; // rax
  _DWORD *v293; // rax
  _DWORD *v294; // rcx
  const void *v295; // rsi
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
  ULONGLONG v320; // rcx
  int v321; // r11d
  char v322; // cl
  void *v323; // rdx
  void *v324; // r8
  UINT v325; // r9d
  int v326; // r14d
  UINT v327; // ecx
  int v328; // r14d
  UINT v329; // edi
  UINT v330; // r14d
  ULONGLONG v331; // rbx
  unsigned int v332; // r10d
  UINT v333; // eax
  UINT v334; // edx
  int v335; // r13d
  _BYTE *v336; // r12
  unsigned int v337; // ebx
  unsigned __int8 *v338; // rdx
  UINT v339; // r15d
  size_t v340; // rsi
  UINT v341; // r9d
  UINT v342; // eax
  int v343; // r11d
  int v344; // r14d
  int v345; // r10d
  int v346; // ecx
  int v347; // r10d
  unsigned int v348; // r8d
  int v349; // r14d
  unsigned int v350; // r8d
  UINT v351; // r14d
  int v352; // r8d
  unsigned int v353; // r14d
  int v354; // r8d
  UINT v355; // r14d
  int v356; // r8d
  unsigned int v357; // r14d
  int v358; // r8d
  UINT v359; // r14d
  unsigned int v360; // ebx
  int v361; // r14d
  int v362; // ebx
  UINT v363; // r14d
  int v364; // ebx
  unsigned int v365; // r8d
  int v366; // ebx
  UINT v367; // r8d
  int v368; // ebx
  unsigned int v369; // r8d
  UINT v370; // ebx
  int v371; // ecx
  int v372; // r14d
  ULONGLONG i; // rcx
  void *v374; // r10
  ULONGLONG v375; // r9
  void *v376; // r10
  ULONGLONG v377; // r9
  void *v378; // r10
  const void **v379; // r11
  ULONGLONG v380; // r9
  void *v381; // r10
  ULONGLONG v382; // r9
  ULONGLONG v383; // r10
  UINT *v384; // r9
  ULONGLONG v385; // r10
  UINT v386; // r11d
  UINT v387; // edx
  ULONGLONG v388; // r9
  UINT v389; // ecx
  HANDLE v390; // rax
  void *v391; // r9
  int v392; // r9d
  int *v393; // r14
  LPVOID v394; // rcx
  int v395; // r9d
  unsigned int v396; // r10d
  NTSTATUS v397; // eax
  int v398; // r9d
  int v399; // r9d
  size_t *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r9d
  unsigned int v403; // r10d
  NTSTATUS v404; // eax
  int v405; // r9d
  int v406; // r9d
  UINT *v407; // rax
  LPVOID v408; // rcx
  unsigned int v409; // r9d
  unsigned int v410; // r10d
  NTSTATUS v411; // eax
  int v412; // r9d
  int v413; // r11d
  size_t v414; // rax
  LPVOID v415; // rcx
  unsigned int v416; // r9d
  unsigned int v417; // r10d
  NTSTATUS v418; // eax
  int v419; // r9d
  int v420; // r9d
  _DWORD *v421; // rax
  LPVOID v422; // rcx
  unsigned int v423; // r9d
  int v424; // r10d
  NTSTATUS v425; // eax
  int v426; // r10d
  size_t v427; // r11
  int *v428; // rax
  UINT v429; // esi
  NTSTATUS v430; // eax
  UINT v431; // r9d
  _DWORD *v432; // r10
  _DWORD *v433; // rax
  UINT v434; // r10d
  UINT v435; // eax
  void *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rbx
  HANDLE v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  UINT *v442; // r11
  UINT v443; // edx
  ULONGLONG v444; // r11
  NTSTATUS v445; // eax
  unsigned int v446; // r9d
  unsigned int *v447; // r11
  UINT v448; // r9d
  UINT *v449; // r10
  UINT v450; // r11d
  UINT v451; // edx
  ULONGLONG v452; // r10
  NTSTATUS v453; // eax
  int v454; // r11d
  UINT *v455; // r10
  UINT v456; // r9d
  UINT *v457; // r10
  UINT j; // r11d
  UINT v459; // edx
  ULONGLONG v460; // r10
  NTSTATUS v461; // eax
  int v462; // r11d
  _QWORD *v463; // rax
  ULONGLONG v464; // rcx
  UINT v465; // ecx
  UINT v466; // r9d
  NTSTATUS v467; // esi
  UINT v468; // r9d
  UINT v469; // eax
  UINT v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // rax
  NTSTATUS v473; // eax
  ULONGLONG v474; // r9
  ULONGLONG v475; // rcx
  NTSTATUS v476; // eax
  ULONGLONG v477; // r9
  HANDLE v478; // rax
  int v479; // esi
  ULONGLONG v480; // rsi
  LPVOID v481; // rax
  UINT v482; // r10d
  ULONGLONG v483; // r8
  unsigned __int64 v484; // rcx
  unsigned __int8 v485; // al
  ULONGLONG v486; // rcx
  UINT v487; // r8d
  unsigned __int8 *v488; // rdx
  unsigned int v489; // r11d
  int v490; // r9d
  char v491; // r8
  int v492; // eax
  UINT v493; // ecx
  unsigned int v494; // r8d
  unsigned int v495; // edi
  int v496; // r14d
  unsigned int v497; // ebx
  ULONGLONG v498; // rax
  char v499; // cl
  UINT v500; // esi
  UINT v501; // edi
  _BYTE *v502; // r14
  ULONGLONG v503; // r15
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
  _QWORD *v536; // rax
  _QWORD *v537; // rbx
  signed int v538; // esi
  unsigned int v539; // esi
  HANDLE v540; // rax
  void *v541; // rax
  ULONGLONG v542; // rsi
  HANDLE v543; // rax
  _OWORD *v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  size_t v549; // rax
  UINT *v550; // rbx
  HANDLE v551; // rax
  _QWORD *v552; // rax
  HANDLE v553; // rax
  size_t v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  ULONGLONG v559; // r9
  UINT v560; // edx
  NTSTATUS v561; // esi
  UINT v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  const void **v565; // rbx
  NTSTATUS v566; // eax
  size_t v567; // rcx
  ULONGLONG v568; // rcx
  NTSTATUS v569; // eax
  size_t v570; // r9
  ULONGLONG v571; // rcx
  NTSTATUS v572; // eax
  size_t v573; // r9
  HANDLE v574; // rax
  NTSTATUS v575; // eax
  void *v576; // r9
  UINT v577; // ecx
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
  NTSTATUS v605; // eax
  int v606; // r9d
  void *v607; // rbx
  void *v608; // r9
  ULONGLONG v609; // r10
  ULONGLONG v610; // rsi
  UINT *v611; // rcx
  UINT v612; // ebx
  int v613; // r10d
  NTSTATUS v614; // eax
  void *v615; // r9
  unsigned int *v616; // rcx
  unsigned int v617; // ebx
  int v618; // r10d
  void *v619; // r9
  void *v620; // r9
  UINT v621; // r11d
  UINT v622; // r10d
  NTSTATUS v623; // eax
  UINT v624; // ebx
  HANDLE v625; // rax
  LPVOID v626; // rax
  ULONGLONG v627; // r10
  signed int v628; // eax
  FARPROC v629; // rax
  int v630; // eax
  UINT v631; // r9d
  ULONGLONG v632; // rbx
  NTSTATUS v633; // eax
  NTSTATUS v634; // esi
  int v635; // r9d
  int v636; // r9d
  int v637; // r9d
  ULONGLONG v638; // r11
  UINT v639; // r11d
  int v640; // r9d
  int v641; // r9d
  UINT v642; // r10d
  int v643; // r9d
  int v644; // r10d
  int v645; // r11d
  HANDLE v646; // rax
  _QWORD *v647; // rax
  _QWORD *v648; // rbx
  HANDLE v649; // rax
  void *v650; // rax
  HANDLE v651; // rax
  HANDLE v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  ULONGLONG *v655; // rbx
  unsigned int *v656; // r9
  void *v657; // rbx
  ULONGLONG v658; // rax
  HANDLE v659; // rax
  void *v660; // rcx
  ULONGLONG v661; // rcx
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
  UINT v676; // ebx
  int v677; // r11d
  void *v678; // rdx
  ULONGLONG v679; // r8
  void *v680; // r9
  UINT v681; // ecx
  ULONGLONG v682; // rdi
  unsigned int v683; // r14d
  UINT v684; // esi
  UINT v685; // r10d
  unsigned int v686; // eax
  unsigned int v687; // ebx
  char v688; // dl
  UINT v689; // r9d
  int v690; // r15d
  _BYTE *v691; // r13
  unsigned __int8 *v692; // r12
  unsigned int v693; // r14d
  ULONGLONG v694; // rax
  int v695; // r11d
  int v696; // r10d
  int v697; // ecx
  int v698; // r11d
  int v699; // esi
  int v700; // r10d
  unsigned int v701; // r8d
  UINT v702; // esi
  unsigned int v703; // r8d
  UINT v704; // esi
  int v705; // r8d
  unsigned int v706; // esi
  UINT v707; // r8d
  UINT v708; // esi
  int v709; // r8d
  UINT v710; // esi
  int v711; // r8d
  UINT v712; // esi
  unsigned int v713; // ebx
  UINT v714; // esi
  int v715; // ebx
  UINT v716; // esi
  int v717; // ebx
  int v718; // r8d
  UINT v719; // ebx
  UINT v720; // r8d
  int v721; // ebx
  UINT v722; // r8d
  UINT v723; // ebx
  int v724; // esi
  UINT v725; // ecx
  ULONGLONG k; // rcx
  void *v727; // r11
  void *v728; // r9
  NTSTATUS v729; // eax
  NTSTATUS v730; // esi
  void *v731; // r10
  void *v732; // r9
  void *v733; // r11
  void *v734; // r10
  void *v735; // r9
  void *v736; // r11
  NTSTATUS v737; // eax
  void *v738; // r9
  void *v739; // r10
  void *v740; // r11
  ULONGLONG v741; // r10
  ULONGLONG v742; // r9
  UINT *v743; // r9
  ULONGLONG v744; // r10
  UINT v745; // r11d
  UINT v746; // edx
  ULONGLONG v747; // r9
  HANDLE v748; // rax
  size_t v749; // rdi
  void *v750; // rcx
  int v751; // eax
  int v752; // eax
  int v753; // eax
  int v755; // [rsp+30h] [rbp-D0h]
  int v756; // [rsp+30h] [rbp-D0h]
  int v757; // [rsp+30h] [rbp-D0h]
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  UINT v759; // [rsp+38h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+40h] [rbp-C0h] BYREF
  UINT uAddend[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v762; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v763; // [rsp+58h] [rbp-A8h]
  LPVOID v764; // [rsp+60h] [rbp-A0h]
  LPVOID v765; // [rsp+68h] [rbp-98h]
  ULONGLONG Size; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG v767; // [rsp+78h] [rbp-88h] BYREF
  UINT puResult[2]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v769; // [rsp+88h] [rbp-78h]
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v771; // [rsp+98h] [rbp-68h] BYREF
  UINT v772[2]; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v773; // [rsp+A8h] [rbp-58h]
  ULONGLONG v774; // [rsp+B0h] [rbp-50h] BYREF
  UINT v775; // [rsp+B8h] [rbp-48h] BYREF
  UINT v776[4]; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG v777; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG v779; // [rsp+E0h] [rbp-20h] BYREF
  UINT v780; // [rsp+E8h] [rbp-18h]
  UINT v781[4]; // [rsp+F0h] [rbp-10h] BYREF
  UINT v782[2]; // [rsp+100h] [rbp+0h]
  int v783; // [rsp+108h] [rbp+8h]
  ULONGLONG dwBytes; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v785; // [rsp+118h] [rbp+18h] BYREF
  int v786; // [rsp+120h] [rbp+20h]
  UINT v787; // [rsp+124h] [rbp+24h] BYREF
  UINT v788; // [rsp+128h] [rbp+28h] BYREF
  ULONGLONG v789; // [rsp+130h] [rbp+30h] BYREF
  LPVOID lpMem[2]; // [rsp+138h] [rbp+38h]
  UINT v791; // [rsp+148h] [rbp+48h] BYREF
  UINT v792; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v793; // [rsp+150h] [rbp+50h]
  UINT v794; // [rsp+154h] [rbp+54h] BYREF
  UINT v795; // [rsp+158h] [rbp+58h]
  UINT v796; // [rsp+15Ch] [rbp+5Ch]
  int v797; // [rsp+160h] [rbp+60h]
  UINT v798; // [rsp+164h] [rbp+64h] BYREF
  UINT v799; // [rsp+168h] [rbp+68h]
  ULONGLONG v800[2]; // [rsp+170h] [rbp+70h]
  UINT uInsert; // [rsp+180h] [rbp+80h]
  UINT *v802; // [rsp+188h] [rbp+88h] BYREF
  HMODULE phModule; // [rsp+190h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+98h] BYREF
  void *v805; // [rsp+1A0h] [rbp+A0h]
  HMENU v806; // [rsp+1A8h] [rbp+A8h]
  HMENU v807; // [rsp+1B0h] [rbp+B0h]
  __int128 v808; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v809; // [rsp+1C8h] [rbp+C8h]
  __int128 v810; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v811; // [rsp+1E8h] [rbp+E8h]
  ULONGLONG v812; // [rsp+210h] [rbp+110h] BYREF
  LPVOID v813; // [rsp+218h] [rbp+118h]
  UINT v814; // [rsp+220h] [rbp+120h]

  v5 = a2;
  v807 = a2;
  v6 = a4;
  v795 = a4;
  uInsert = a3;
  v7 = a4;
  v806 = SHLoadPopupMenu(g_hinst, 0x113u);
  v8 = v806;
  if ( !v806 )
  {
    return (unsigned __int16)(v7 - v6);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    v9 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2);
    CheckMenuItem(v806, 4u, 8 * v9);
  }
  else
  {
    DeleteMenu(v806, 4u, 0);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork") )
  {
    v10 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8);
    CheckMenuItem(v806, 5u, 8 * v10);
  }
  else
  {
    DeleteMenu(v806, 5u, 0);
  }
  v11 = 0;
  v814 = 0;
  v780 = 0;
  v802 = 0LL;
  v12 = 0;
  v786 = 0;
  v793 = 0;
  v789 = 0LL;
  v797 = 0;
  v13 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v789, v13);
  v805 = (void *)v789;
  if ( !v789 )
  {
    v14 = -2147024882;
    goto LABEL_931;
  }
  v759 = 0;
  v15 = 0LL;
  *(_OWORD *)v776 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v783 = -1;
  v18 = v17;
  v773 = v17;
  v19 = 0LL;
  v775 = 56;
  v14 = -1073741801;
  if ( !v17 )
  {
    v18 = 0LL;
LABEL_59:
    v755 = v14;
    goto LABEL_60;
  }
  uAddend[0] = 160;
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
  v774 = (ULONGLONG)v21;
  v15 = v21;
  if ( !v21 )
  {
    v755 = -1073741801;
    v15 = 0LL;
    v774 = 0LL;
    v772[0] = 0;
    goto LABEL_60;
  }
  *v21 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v772[0] = 8;
  Size = __rdtsc();
  uAugend = 0;
  puResult[0] = 0;
  v22 = RtlUIntAdd(4u, 4u, puResult);
  v755 = v22;
  v14 = v22;
  if ( v22 < 0 )
  {
    goto LABEL_60;
  }
  v23 = RtlUIntAdd(0, puResult[0], &uAugend);
  v14 = v23 | 0x10000000;
  v755 = v23 | 0x10000000;
  if ( v23 < 0 )
  {
    goto LABEL_60;
  }
  puResult[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 0xA0u, puResult);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v24 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v14 = v26 | v24;
  v755 = v26 | v24;
  if ( (v26 | v24) < 0 )
  {
    goto LABEL_60;
  }
  puResult[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, v25, puResult);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v27 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v14 = v28 | v27;
  v755 = v28 | v27;
  if ( (v28 | v27) < 0 )
  {
    goto LABEL_60;
  }
  puResult[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 8u, puResult);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v29 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v14 = v29 | 0x10000000;
  v755 = v29 | 0x10000000;
  if ( v29 < 0 )
  {
    goto LABEL_60;
  }
  pcchLength = (size_t)v19;
  v31 = StringCchLengthW(L"FileExplorer-DisableLibraries", v30, &pcchLength);
  v19 = 0LL;
  if ( v31 < 0 )
  {
LABEL_24:
    v14 = -1073741762;
    goto LABEL_59;
  }
  puResult[0] = 0;
  v755 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v32 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v14 = v32 | 0x10000000;
  v755 = v32 | 0x10000000;
  if ( v32 < 0 )
  {
    goto LABEL_60;
  }
  puResult[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, puResult);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v33 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v14 = v34 | v33;
  v755 = v34 | v33;
  if ( (v34 | v33) < 0 )
  {
    goto LABEL_60;
  }
  puResult[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, puResult);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v35 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v14 = v36 | v35;
  v755 = v36 | v35;
  if ( (v36 | v35) < 0 )
  {
    goto LABEL_60;
  }
  v776[1] = uAugend;
  v37 = uAugend;
  v38 = GetProcessHeap();
  v39 = HeapAlloc(v38, 8u, v37);
  v19 = 0LL;
  if ( !v39 )
  {
    v14 = -1073741801;
    goto LABEL_59;
  }
  *(_QWORD *)&v776[2] = v39;
  v776[0] = 0;
  LODWORD(pullResult) = 0;
  v777 = 0LL;
  pcchLength = (size_t)v39;
  v41 = RtlULongLongAdd((ULONGLONG)v39, 4uLL, &pullResult);
  v19 = 0LL;
  v755 = v41;
  v14 = v41;
  if ( v41 < 0 )
  {
    goto LABEL_60;
  }
  if ( (unsigned __int64)(v42 + 2) > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
  {
LABEL_36:
    v14 = -1073741789;
    goto LABEL_59;
  }
  v43 = (_DWORD *)pullResult;
  *v42 = 4;
  *v43 = 0;
  v40 = ++v776[0];
  LODWORD(pullResult) = 0;
  v777 = 0LL;
  if ( !v18 )
  {
    goto LABEL_57;
  }
  v44 = uAddend[0];
  if ( *(_QWORD *)&v776[2] )
  {
    v48 = *(UINT **)&v776[2];
    v49 = 0;
    pcchLength = *(_QWORD *)&v776[2];
    while ( v49 < v40 )
    {
      v50 = *v48;
      uAddend[0] = 0;
      v755 = RtlUIntAdd(4u, v50, uAddend);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v14 = RtlULongLongAdd(v51, uAddend[0], &pcchLength);
      v755 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_550;
      }
      v48 = (UINT *)pcchLength;
      ++v49;
    }
    v755 = RtlULongLongAdd((ULONGLONG)v48, 4uLL, &pullResult);
    v14 = v755;
    if ( v755 >= 0 )
    {
      if ( (unsigned __int64)v52 + v53 + 4 > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
      {
        goto LABEL_51;
      }
      *v52 = v53;
      memcpy_0((void *)pullResult, v18, v53);
      v47 = v776[0];
      goto LABEL_43;
    }
    v19 = 0LL;
  }
  else
  {
    uAddend[0] = 0;
    v45 = RtlUIntAdd(4u, v44, uAddend);
    v19 = 0LL;
    v755 = v45;
    v14 = v45;
    if ( v45 < 0 )
    {
      goto LABEL_60;
    }
    v46 = RtlUIntAdd(v776[1], uAddend[0], &v776[1]);
    v47 = v776[0];
    v14 = v46;
    v755 = v46;
    if ( v46 >= 0 )
    {
LABEL_43:
      v776[0] = ++v47;
      goto LABEL_55;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_60;
  }
LABEL_55:
  LODWORD(pullResult) = 0;
  v777 = 0LL;
  if ( v15 )
  {
    if ( !v772[0] )
    {
      goto LABEL_57;
    }
  }
  else if ( v772[0] )
  {
LABEL_57:
    v14 = -1073741811;
    goto LABEL_58;
  }
  if ( *(_QWORD *)&v776[2] )
  {
    v80 = *(UINT **)&v776[2];
    v81 = 0;
    pcchLength = *(_QWORD *)&v776[2];
    while ( v81 < v47 )
    {
      v82 = *v80;
      uAddend[0] = 0;
      v755 = RtlUIntAdd(4u, v82, uAddend);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v14 = RtlULongLongAdd(v83, uAddend[0], &pcchLength);
      v755 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_550;
      }
      v80 = (UINT *)pcchLength;
      ++v81;
    }
    v755 = RtlULongLongAdd((ULONGLONG)v80, 4uLL, &pullResult);
    v14 = v755;
    if ( v755 >= 0 )
    {
      v86 = v85;
      if ( (unsigned __int64)v84 + v85 + 4 > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
      {
        goto LABEL_51;
      }
      *v84 = v85;
      v19 = 0LL;
      if ( v15 )
      {
        memcpy_0((void *)pullResult, v15, v86);
        v19 = 0LL;
      }
      v79 = v776[0];
      goto LABEL_86;
    }
    v19 = 0LL;
  }
  else
  {
    uAddend[0] = 0;
    v77 = RtlUIntAdd(4u, v772[0], uAddend);
    v19 = 0LL;
    v755 = v77;
    v14 = v77;
    if ( v77 < 0 )
    {
      goto LABEL_60;
    }
    v78 = RtlUIntAdd(v776[1], uAddend[0], &v776[1]);
    v79 = v776[0];
    v14 = v78;
    v755 = v78;
    if ( v78 >= 0 )
    {
LABEL_86:
      v776[0] = ++v79;
      goto LABEL_99;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_60;
  }
LABEL_99:
  LODWORD(pullResult) = 0;
  v777 = 0LL;
  if ( *(_DWORD **)&v776[2] == v19 )
  {
    uAddend[0] = (unsigned int)v19;
    v755 = RtlUIntAdd(4u, 8u, uAddend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_60;
    }
    v87 = RtlUIntAdd(v776[1], uAddend[0], &v776[1]);
    v89 = v776[0];
    v14 = v87;
    v755 = v87;
    if ( v87 >= 0 )
    {
      goto LABEL_102;
    }
  }
  else
  {
    v90 = *(UINT **)&v776[2];
    pcchLength = *(_QWORD *)&v776[2];
    while ( (unsigned int)v19 < v79 )
    {
      v91 = *v90;
      uAddend[0] = 0;
      v755 = RtlUIntAdd(4u, v91, uAddend);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v755 = RtlULongLongAdd(v92, uAddend[0], &pcchLength);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v90 = (UINT *)pcchLength;
      LODWORD(v19) = v93 + 1;
    }
    v94 = RtlULongLongAdd((ULONGLONG)v90, 4uLL, &pullResult);
    v19 = 0LL;
    v755 = v94;
    v14 = v94;
    if ( v94 >= 0 )
    {
      if ( (unsigned __int64)(v95 + 3) > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
      {
        goto LABEL_36;
      }
      v96 = (_QWORD *)pullResult;
      v97 = Size;
      *v95 = 8;
      *v96 = v97;
      v89 = v776[0];
LABEL_102:
      v776[0] = v89 + 1;
      goto LABEL_112;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_60;
  }
LABEL_112:
  ullAugend = (size_t)v19;
  v98 = StringCchLengthW(L"FileExplorer-DisableLibraries", v88, &ullAugend);
  v19 = 0LL;
  if ( v98 < 0 )
  {
    goto LABEL_24;
  }
  v755 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v14 = v755;
  if ( v755 >= 0 )
  {
    LODWORD(pullResult) = 0;
    v777 = 0LL;
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( !*(_QWORD *)&v776[2] )
      {
        uAddend[0] = 0;
        v100 = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
        v19 = 0LL;
        v755 = v100;
        v14 = v100;
        if ( v100 >= 0 )
        {
          v101 = RtlUIntAdd(v776[1], uAddend[0], &v776[1]);
          v99 = v776[0];
          v14 = v101;
          v755 = v101;
          if ( v101 >= 0 )
          {
            v99 = v776[0] + 1;
            v755 = (int)v19;
            ++v776[0];
            v14 = (int)v19;
          }
        }
        goto LABEL_131;
      }
      v102 = *(UINT **)&v776[2];
      v103 = 0;
      pcchLength = *(_QWORD *)&v776[2];
      while ( v103 < v99 )
      {
        v104 = *v102;
        uAddend[0] = 0;
        v755 = RtlUIntAdd(4u, v104, uAddend);
        v14 = v755;
        if ( v755 < 0 )
        {
          goto LABEL_130;
        }
        v14 = RtlULongLongAdd(v105, uAddend[0], &pcchLength);
        v755 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_130;
        }
        v102 = (UINT *)pcchLength;
        ++v103;
      }
      v755 = RtlULongLongAdd((ULONGLONG)v102, 4uLL, &pullResult);
      v14 = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)v106 + v107 + 4 > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
        {
          v14 = -1073741789;
LABEL_129:
          v755 = v14;
          goto LABEL_130;
        }
        v108 = (void *)pullResult;
        *v106 = v107;
        memcpy_0(v108, L"FileExplorer-DisableLibraries", (unsigned int)v107);
        v99 = ++v776[0];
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
  {
    goto LABEL_60;
  }
  LODWORD(pullResult) = 0;
  v777 = 0LL;
  if ( *(_DWORD **)&v776[2] == v19 )
  {
    uAddend[0] = (unsigned int)v19;
    v755 = RtlUIntAdd(4u, 4u, uAddend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_60;
    }
    v109 = RtlUIntAdd(v776[1], uAddend[0], &v776[1]);
    v110 = v776[0];
    v14 = v109;
    v755 = v109;
    if ( v109 >= 0 )
    {
      goto LABEL_135;
    }
  }
  else
  {
    v111 = *(UINT **)&v776[2];
    pcchLength = *(_QWORD *)&v776[2];
    while ( (unsigned int)v19 < v99 )
    {
      v112 = *v111;
      uAddend[0] = 0;
      v755 = RtlUIntAdd(4u, v112, uAddend);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v755 = RtlULongLongAdd(v113, uAddend[0], &pcchLength);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v111 = (UINT *)pcchLength;
      LODWORD(v19) = v114 + 1;
    }
    v115 = RtlULongLongAdd((ULONGLONG)v111, 4uLL, &pullResult);
    v19 = 0LL;
    v755 = v115;
    v14 = v115;
    if ( v115 >= 0 )
    {
      if ( (unsigned __int64)(v116 + 2) > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
      {
        goto LABEL_36;
      }
      v117 = (_DWORD *)pullResult;
      *v116 = 4;
      *v117 = 0;
      v110 = v776[0];
LABEL_135:
      v776[0] = ++v110;
      goto LABEL_145;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_60;
  }
LABEL_145:
  LODWORD(pullResult) = 0;
  v777 = 0LL;
  if ( *(_DWORD **)&v776[2] == v19 )
  {
    uAddend[0] = (unsigned int)v19;
    v755 = RtlUIntAdd(4u, 4u, uAddend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_60;
    }
    v755 = RtlUIntAdd(v776[1], uAddend[0], &v776[1]);
    v14 = v755;
    if ( v755 >= 0 )
    {
      goto LABEL_148;
    }
  }
  else
  {
    v118 = *(UINT **)&v776[2];
    pcchLength = *(_QWORD *)&v776[2];
    while ( (unsigned int)v19 < v110 )
    {
      v119 = *v118;
      uAddend[0] = 0;
      v755 = RtlUIntAdd(4u, v119, uAddend);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v755 = RtlULongLongAdd(v120, uAddend[0], &pcchLength);
      v14 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_550;
      }
      v118 = (UINT *)pcchLength;
      LODWORD(v19) = v121 + 1;
    }
    v122 = RtlULongLongAdd((ULONGLONG)v118, 4uLL, &pullResult);
    v19 = 0LL;
    v755 = v122;
    v14 = v122;
    if ( v122 >= 0 )
    {
      if ( (unsigned __int64)(v123 + 2) > *(_QWORD *)&v776[2] + (unsigned __int64)v776[1] )
      {
        goto LABEL_36;
      }
      v124 = (_DWORD *)pullResult;
      *v123 = 4;
      *v124 = 4;
LABEL_148:
      ++v776[0];
      goto LABEL_158;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_60;
  }
LABEL_158:
  uAddend[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, uAddend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  uAugend = uAddend[0];
  uAddend[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(v125, 8u, uAddend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v755 = RtlUIntAdd(v126, uAddend[0], &uAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_170;
  }
  uAddend[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, uAddend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v755 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_170;
  }
  uAddend[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, uAddend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v755 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_170;
  }
  uAddend[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, uAddend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v755 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_170;
  }
  uAddend[0] = (unsigned int)v19;
  v755 = RtlUIntAdd(4u, 4u, uAddend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v755 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
LABEL_170:
    if ( v14 < 0 )
    {
      goto LABEL_60;
    }
  }
  else
  {
    v759 = uAugend;
  }
  v765 = v19;
  puResult[0] = (unsigned int)v19;
  v127 = v19;
  v762 = (ULONGLONG)v19;
  v764 = v19;
  v772[0] = (unsigned int)v19;
  dwBytes = (ULONGLONG)v19;
  uAddend[0] = (unsigned int)v19;
  v769 = v19;
  v767 = (ULONGLONG)v19;
  pcchLength = __rdtsc();
  v788 = 8;
  v129 = RtlUIntAdd(8u, v776[1], &v788);
  if ( v129 >= 0 )
  {
    v130 = (v788 + 7) & 0xFFFFFFF8;
    if ( v130 < v788 )
    {
      v14 = -805306219;
      goto LABEL_59;
    }
    v788 = (v788 + 7) & 0xFFFFFFF8;
    v131 = v130;
    v132 = GetProcessHeap();
    v133 = (char *)HeapAlloc(v132, 8u, v131);
    v19 = 0LL;
    v134 = v133;
    if ( v133 )
    {
      ullAugend = (size_t)v133;
      *(_DWORD *)v133 = v776[0];
      v129 = RtlULongLongAdd((ULONGLONG)v133, 4uLL, &ullAugend);
      if ( v129 >= 0 )
      {
        v135 = ullAugend;
        *(_DWORD *)ullAugend = v776[1];
        v129 = RtlULongLongAdd(v135, 4uLL, &ullAugend);
        if ( v129 >= 0 )
        {
          *(_QWORD *)&v134[v788 - 8] = pcchLength;
          memcpy_0((void *)ullAugend, *(const void **)&v776[2], v776[1]);
          v128 = v788;
          v19 = 0LL;
          v765 = v134;
          v127 = (UINT *)v762;
          puResult[0] = v788;
LABEL_181:
          v774 = (ULONGLONG)v15;
          v773 = v18;
          goto LABEL_182;
        }
      }
      v136 = GetProcessHeap();
      HeapFree(v136, 0, v134);
      v19 = 0LL;
    }
    else
    {
      v129 = STATUS_NO_MEMORY;
    }
    v127 = (UINT *)v762;
    v128 = v762;
    goto LABEL_181;
  }
LABEL_182:
  v14 = v129 | 0x10000000;
  v755 = v14;
  if ( v14 < 0 )
  {
LABEL_265:
    v224 = (const void **)v762;
    goto LABEL_266;
  }
  v137 = (unsigned __int8 *)v765;
  ullAugend = (size_t)v19;
  if ( !v765 )
  {
    v14 = -805306355;
    goto LABEL_59;
  }
  if ( !v128
    || (v777 = v128 + 8LL,
        v138 = (char *)DirectUI::HAlloc((DirectUI *)v777),
        v139 = 0,
        pcchLength = (size_t)v138,
        (v140 = v138) == 0LL) )
  {
    v224 = (const void **)v762;
    v14 = -805306367;
    v755 = -805306367;
    goto LABEL_267;
  }
  v141 = 0LL;
  v763 = 0;
  if ( puResult[0] )
  {
    v142 = 0;
    do
    {
      v142 ^= v137[v141++];
    }
    while ( v141 < puResult[0] );
    v763 = v142;
  }
  v143 = v140;
  v812 = 0xC81ECB17B1B54A58uLL;
  v144 = -1;
  v813 = v143;
  uAugend = 0;
  v145 = v137;
  v146 = 0;
  v147 = puResult[0] & 7;
  if ( (puResult[0] & 7) != 0 )
  {
    uAugend = 0;
    v148 = v775;
    v149 = 0;
    v150 = v759;
    do
    {
      v151 = *v145++;
      if ( v149 >= 4 )
      {
        v152 = (v151 << v148) | uAugend;
        uAugend = v152;
      }
      else
      {
        v152 = uAugend;
        v139 |= v151 << (v148 - 32);
      }
      ++v149;
      v148 -= 8;
    }
    while ( (int)v149 < v147 );
    v127 = (UINT *)v762;
    v146 = v139 ^ 0xB17A307A;
    v153 = v152 ^ 0x42F6B18D;
    v154 = v139 ^ 0xB17A307A;
    v756 = 0;
    v155 = v152 ^ 0x42F6B18D;
    do
    {
      v759 = v150;
      uAugend = v152;
      *(_QWORD *)v782 = (char *)v813 + 1;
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
      *(_BYTE *)v813 = v156;
      ++v756;
      v150 = v759;
      v813 = *(LPVOID *)v782;
      v152 = uAugend;
    }
    while ( v756 < v147 );
    v143 = *(char **)v782;
    v813 = *(LPVOID *)v782;
    v765 = v137;
    v773 = v18;
    v774 = (ULONGLONG)v15;
    if ( (unsigned int)v147 > 4 )
    {
      v157 = v139;
      v144 = v153 >> (8 * (8 - v147)) << (8 * (8 - v147));
LABEL_204:
      v143 = (char *)v813;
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
  v813 = (LPVOID)((unsigned __int64)puResult[0] >> 3);
  if ( v813 )
  {
    v158 = uAugend;
    v159 = v143 + 7;
    v160 = (char *)v813;
    v161 = v145 + 2;
    v162 = WORD2(v812);
    LODWORD(v779) = 19032;
    v757 = WORD1(v812);
    v782[0] = HIWORD(v812);
    do
    {
      v163 = v161[1] | ((*v161 | ((*(v161 - 1) | (*(v161 - 2) << 8)) << 8)) << 8);
      v164 = v161[5] | ((v161[4] | ((v161[3] | (v161[2] << 8)) << 8)) << 8);
      v813 = v161 + 8;
      v165 = v164 ^ v144;
      v166 = v163 ^ HIDWORD(v812) ^ (v165 - 19032) ^ v146;
      v167 = (__ROR4__(v166, 7) + WORD1(v812) * __ROR4__(HIDWORD(v812) ^ v166, 15)) ^ v165;
      v168 = (v162 * __ROR4__(v167 - 1313519016, 9) - __ROR4__(v167, 10)) ^ v166;
      v169 = (__ROR4__(v168, 27) + HIWORD(v812) * __ROR4__(v162 ^ v168, 28)) ^ v167;
      v170 = (HIDWORD(v812) - (v169 ^ 0xB1B54A58)) ^ v168;
      v171 = (WORD1(v812) * (v170 - 19032) - (v170 >> 6)) ^ v169;
      v172 = (19032 * (v162 ^ __ROR4__(v171, 15))) ^ v170;
      v173 = (v162 * (HIWORD(v812) + __ROR4__(~v172, 3))) ^ v171;
      v174 = (v173 - HIDWORD(v812) - 19032) ^ v172;
      v175 = (v757 * (v782[0] ^ v174)) ^ __ROR4__(v174, 10) ^ v173;
      v176 = __ROR4__(v175, 3) ^ (v162 * __ROR4__(v175 ^ 0x4A58, 26)) ^ v174;
      v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v812))) ^ v175;
      v178 = (v177 >> 15) ^ (19032 * ((8 * (v177 - v162)) | ((v177 - v162) >> 29))) ^ (v177 >> 1) ^ (19032 * (HIWORD(v812) ^ v177)) ^ v176;
      v179 = (WORD1(v812) * (v178 - v162) - (v178 >> 13)) ^ v177;
      v180 = __ROR4__(v179, 11) ^ (v162 * __ROR4__(-1313519016 - v179, 9)) ^ v178;
      v181 = (v180 - HIWORD(v812) + 1313519016) ^ v179;
      v182 = (19032 * (v757 ^ v181) - __ROR4__(v181, 7)) ^ v180;
      v183 = (WORD1(v812) * __ROR4__(HIWORD(v812) ^ v182, 28) - __ROR4__(v182, 16)) ^ v181;
      v184 = (__ROR4__(v183, 4) + v162 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
      v185 = __ROR4__(v184, 9) ^ (HIWORD(v812) * __ROR4__(v184 + 1313519016, 4)) ^ v183;
      v186 = (19032 * __ROR4__(HIDWORD(v812) ^ v185, 24) - __ROR4__(v185, 30)) ^ v184;
      v187 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v186, 11) - __ROR4__(v186, 12)) ^ v185;
      v188 = (v187 >> 8) ^ (v162 * (WORD1(v812) ^ v187)) ^ v186;
      v189 = v188 ^ v187;
      v146 = v157 ^ v188;
      v190 = HIDWORD(v812) ^ v189;
      *(v159 - 4) = v146;
      v191 = v158 ^ v190 ^ 0xB1B54A58;
      *v159 = v191;
      LODWORD(v779) = v191;
      v159 += 8;
      v157 = v163;
      v158 = v164;
      *(v159 - 13) = BYTE1(v146);
      v192 = (v191 >> 8) | (v191 << 24);
      *(v159 - 9) = BYTE1(v191);
      v161 = (unsigned __int8 *)v813;
      *(v159 - 14) = (unsigned __int16)(v146 >> 8) >> 8;
      *(v159 - 10) = (unsigned __int16)(v191 >> 8) >> 8;
      *(v159 - 15) = __ROR4__((((v146 >> 8) | (v146 << 24)) >> 8) | (((v146 >> 8) | (v146 << 24)) << 24), 8);
      v144 = v779;
      *(v159 - 11) = __ROR4__((v192 >> 8) | (v192 << 24), 8);
      --v160;
    }
    while ( v160 );
    v15 = (void *)v774;
    v18 = v773;
    v127 = (UINT *)v762;
  }
  *(_QWORD *)(pcchLength + puResult[0]) = v763;
  v193 = GetProcessHeap();
  v194 = HeapAlloc(v193, 8u, 0x30uLL);
  v774 = (ULONGLONG)v194;
  v195 = 0LL;
  if ( v194 )
  {
    v195 = v194;
  }
  v813 = v195;
  v773 = 0LL;
  v196 = v194 == 0LL ? 0xC0000017 : 0;
  if ( v194 )
  {
    v197 = v813;
    *(_DWORD *)v813 = v777;
    v198 = GetProcessHeap();
    v199 = HeapAlloc(v198, 8u, (unsigned int)v777);
    if ( v199
      && (v197[1] = v199,
          memcpy_0(v199, (const void *)pcchLength, (unsigned int)v777),
          v774 = (ULONGLONG)v765,
          puResult[0] = v759,
          *((_DWORD *)v197 + 4) = 160,
          v200 = GetProcessHeap(),
          (v201 = HeapAlloc(v200, 8u, 0xA0uLL)) != 0LL) )
    {
      v197[3] = v201;
      v215 = (_OWORD *)v197[3];
      v765 = (LPVOID)v774;
      v759 = puResult[0];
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
        v218 = v813;
        v196 = 0;
        **((_QWORD **)v813 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v207 = (size_t)v218;
        goto LABEL_228;
      }
      v196 = -1073741801;
      v759 = puResult[0];
      v765 = (LPVOID)v774;
    }
    else
    {
      v196 = -1073741801;
    }
  }
  v202 = v813;
  if ( v813 )
  {
    v777 = *((_QWORD *)v813 + 1);
    if ( v777 )
    {
      v203 = GetProcessHeap();
      HeapFree(v203, 0, (LPVOID)v777);
      v202 = v813;
      *((_QWORD *)v813 + 1) = 0LL;
    }
    v777 = v202[3];
    if ( v777 )
    {
      v204 = GetProcessHeap();
      HeapFree(v204, 0, (LPVOID)v777);
      v202 = v813;
      *((_QWORD *)v813 + 3) = 0LL;
    }
    v777 = v202[5];
    if ( v777 )
    {
      v205 = GetProcessHeap();
      HeapFree(v205, 0, (LPVOID)v777);
      *((_QWORD *)v813 + 5) = 0LL;
    }
    v206 = GetProcessHeap();
    HeapFree(v206, 0, v813);
  }
  if ( v196 >= 0 )
  {
    v207 = ullAugend;
LABEL_228:
    v127 = (UINT *)v207;
    ullAugend = 0LL;
  }
  v773 = v18;
  v774 = (ULONGLONG)v15;
  v762 = (ULONGLONG)v127;
  v208 = GetProcessHeap();
  HeapFree(v208, 0, (LPVOID)pcchLength);
  v209 = ullAugend;
  if ( ullAugend )
  {
    pcchLength = *(_QWORD *)(ullAugend + 8);
    if ( pcchLength )
    {
      v210 = GetProcessHeap();
      HeapFree(v210, 0, (LPVOID)pcchLength);
      v209 = ullAugend;
      *(_QWORD *)(ullAugend + 8) = 0LL;
    }
    pcchLength = *(_QWORD *)(v209 + 24);
    if ( pcchLength )
    {
      v211 = GetProcessHeap();
      HeapFree(v211, 0, (LPVOID)pcchLength);
      v209 = ullAugend;
      *(_QWORD *)(ullAugend + 24) = 0LL;
    }
    pcchLength = *(_QWORD *)(v209 + 40);
    if ( pcchLength )
    {
      v212 = GetProcessHeap();
      HeapFree(v212, 0, (LPVOID)pcchLength);
      *(_QWORD *)(ullAugend + 40) = 0LL;
    }
    v213 = GetProcessHeap();
    HeapFree(v213, 0, (LPVOID)ullAugend);
    v214 = v765;
    v762 = (ULONGLONG)v127;
    v774 = (ULONGLONG)v15;
    v773 = v18;
  }
  else
  {
    v214 = v765;
  }
  v14 = v196 | 0x10000000;
  v777 = (ULONGLONG)v214;
  v755 = v14;
  v813 = v127;
  if ( v14 < 0 )
  {
    goto LABEL_264;
  }
  v219 = *v127;
  v799 = 0;
  uAugend = 4;
  v220 = RtlUIntAdd(4u, v219, &uAugend);
  if ( v220 >= 0 )
  {
    v220 = RtlUIntAdd(uAugend, 4u, &uAugend);
    if ( v220 >= 0 )
    {
      v220 = RtlUIntAdd(uAugend, v127[4], &uAugend);
      if ( v220 >= 0 )
      {
        v220 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v220 >= 0 )
        {
          v220 = RtlUIntAdd(uAugend, v127[8], &uAugend);
          if ( v220 >= 0 )
          {
            v799 = uAugend;
            v221 = uAugend;
            v222 = GetProcessHeap();
            v223 = HeapAlloc(v222, 8u, v221);
            v224 = (const void **)v762;
            v19 = 0LL;
            pcchLength = (size_t)v223;
            if ( !v223 )
            {
              v254 = STATUS_NO_MEMORY;
LABEL_294:
              v14 = v254 | 0x10000000;
LABEL_410:
              v755 = v14;
              goto LABEL_266;
            }
            v812 = (ULONGLONG)v223;
            *v223 = *(_DWORD *)v762;
            v225 = RtlULongLongAdd((ULONGLONG)v223, 4uLL, &v812);
            ullAugend = v226;
            v220 = v225;
            if ( v225 < 0 )
            {
              goto LABEL_257;
            }
            memcpy_0((void *)v812, v224[1], *(unsigned int *)v224);
            v220 = RtlULongLongAdd(v812, *(unsigned int *)v224, &v812);
            v226 = pcchLength;
            ullAugend = pcchLength;
            if ( v220 < 0 )
            {
              goto LABEL_257;
            }
            v227 = v812;
            *(_DWORD *)v812 = *((_DWORD *)v224 + 4);
            v228 = RtlULongLongAdd(v227, 4uLL, &v812);
            v226 = v229;
            v220 = v228;
            ullAugend = v229;
            if ( v228 < 0 )
            {
              goto LABEL_257;
            }
            memcpy_0((void *)v812, v224[3], *((unsigned int *)v224 + 4));
            v220 = RtlULongLongAdd(v812, *((unsigned int *)v224 + 4), &v812);
            v226 = pcchLength;
            ullAugend = pcchLength;
            if ( v220 < 0 )
            {
              goto LABEL_257;
            }
            v230 = v812;
            *(_DWORD *)v812 = *((_DWORD *)v224 + 8);
            v231 = RtlULongLongAdd(v230, 4uLL, &v812);
            v226 = v232;
            v220 = v231;
            ullAugend = v232;
            if ( v231 < 0
              || (memcpy_0((void *)v812, v224[5], *((unsigned int *)v224 + 8)),
                  v220 = RtlULongLongAdd(v812, *((unsigned int *)v224 + 8), &v812),
                  ullAugend = pcchLength,
                  v226 = pcchLength,
                  v220 < 0) )
            {
LABEL_257:
              if ( v226 )
              {
                v233 = GetProcessHeap();
                HeapFree(v233, 0, (LPVOID)ullAugend);
              }
            }
            else
            {
              v764 = (LPVOID)pcchLength;
              v772[0] = v799;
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
  v792 = 8;
  v234 = RtlUIntAdd(8u, v759, &v792);
  v14 = v234 | 0x10000000;
  v755 = v234 | 0x10000000;
  if ( v234 < 0 )
  {
    v19 = 0LL;
    goto LABEL_265;
  }
  v237 = (v792 + 7) & 0xFFFFFFF8;
  if ( v237 < v792 )
  {
    v14 = -1073741675;
LABEL_263:
    v755 = v14;
    goto LABEL_264;
  }
  v224 = (const void **)v813;
  v798 = (v792 + 7) & 0xFFFFFFF8;
  v764 = v235;
  v765 = v236;
  v755 = RtlUIntAdd(v237, 8u, &v798);
  v14 = v755;
  if ( v755 < 0 )
  {
    v19 = 0LL;
    goto LABEL_266;
  }
  v257 = v256;
  v765 = v256;
  v19 = 0LL;
  v764 = v255;
  if ( !*(_QWORD *)&v776[2] )
  {
    v14 = -1073741811;
    goto LABEL_410;
  }
  v762 = (ULONGLONG)v224;
  v764 = v255;
  if ( v776[0] <= 1 )
  {
    v14 = -1073741811;
    v755 = -1073741811;
    goto LABEL_265;
  }
  v258 = *(UINT **)&v776[2];
  ullAugend = *(_QWORD *)&v776[2];
  v774 = (ULONGLONG)v15;
  v773 = v18;
  v765 = v257;
  while ( !(_DWORD)v19 )
  {
    v259 = *v258;
    v755 = RtlULongLongAdd((ULONGLONG)v258, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_264;
    }
    v755 = RtlULongLongAdd(ullAugend, v259, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_264;
    }
    v258 = (UINT *)ullAugend;
    LODWORD(v19) = v260 + 1;
  }
  v782[0] = *v258;
  v261 = RtlULongLongAdd((ULONGLONG)v258, 4uLL, &ullAugend);
  v19 = 0LL;
  v755 = v261;
  v14 = v261;
  if ( v261 < 0 )
  {
    goto LABEL_265;
  }
  v764 = v262;
  if ( !*(_QWORD *)&v776[2] || (v764 = v262, v776[0] <= 2) )
  {
    v14 = -1073741811;
LABEL_308:
    v755 = v14;
    goto LABEL_265;
  }
  v263 = *(unsigned int **)&v776[2];
  ullAugend = *(_QWORD *)&v776[2];
  while ( (unsigned int)v19 < 2 )
  {
    v264 = *v263;
    v755 = RtlULongLongAdd((ULONGLONG)v263, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_264;
    }
    v755 = RtlULongLongAdd(ullAugend, v264, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_264;
    }
    v263 = (unsigned int *)ullAugend;
    LODWORD(v19) = v265 + 1;
  }
  v755 = RtlULongLongAdd((ULONGLONG)v263, 4uLL, &ullAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_264;
  }
  v764 = v266;
  uAugend = 4;
  v755 = RtlUIntAdd(4u, v798, &uAugend);
  v14 = v755;
  if ( v755 < 0
    || (v755 = RtlUIntAdd(uAugend, 4u, &uAugend), v14 = v755, v755 < 0)
    || (v755 = RtlUIntAdd(uAugend, v782[0], &uAugend), v14 = v755, v755 < 0)
    || (v755 = RtlUIntAdd(uAugend, 4u, &uAugend), v14 = v755, v755 < 0) )
  {
    v19 = 0LL;
  }
  else
  {
    v270 = RtlUIntAdd(uAugend, v269, &uAugend);
    v19 = 0LL;
    v755 = v270;
    v14 = v270;
    if ( v270 >= 0 )
    {
      v268 = uAugend;
      goto LABEL_324;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_265;
  }
LABEL_324:
  v764 = v267;
  if ( v268 > 0x400000 )
  {
    v14 = -2147418113;
    goto LABEL_308;
  }
  uAddend[0] = v268;
  v271 = v268;
  v272 = GetProcessHeap();
  v273 = HeapAlloc(v272, 8u, v271);
  v274 = dwBytes;
  v19 = 0LL;
  if ( v273 )
  {
    v274 = (ULONGLONG)v273;
  }
  dwBytes = v274;
  v14 = v273 != 0LL ? 0x10000000 : -805306345;
  v755 = v14;
  if ( !v273 )
  {
    goto LABEL_265;
  }
  phModule = 0LL;
  v810 = 0LL;
  v811 = 0LL;
  if ( !v764 || !v274 )
  {
    v14 = -2147024809;
    goto LABEL_308;
  }
  LODWORD(v811) = v772[0];
  *(_QWORD *)((char *)&v811 + 4) = uAddend[0];
  *(_QWORD *)&v810 = v764;
  *((_QWORD *)&v810 + 1) = v274;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v277 = ProcAddress(134LL, &v810);
    v14 = v277 | 0x10000000;
    v755 = v277 | 0x10000000;
    if ( v277 >= 0 )
    {
      v278 = DWORD1(v811);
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
  {
    goto LABEL_265;
  }
  v278 = uAddend[0];
LABEL_348:
  ullAugend = 0LL;
  v759 = 0;
  v812 = dwBytes;
  if ( v278 < 4 )
  {
LABEL_349:
    v14 = -805306306;
    goto LABEL_263;
  }
  v279 = *(unsigned int *)dwBytes;
  v782[0] = *(_DWORD *)dwBytes;
  v280 = RtlULongLongAdd(dwBytes, 4uLL, &v812);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  v280 = RtlUIntAdd(0, 4u, &v759);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  if ( v281 - v759 < (unsigned int)v279 )
  {
    goto LABEL_349;
  }
  *(_QWORD *)puResult = v812;
  pcchLength = v279;
  v280 = RtlULongLongAdd(v812, (unsigned int)v279, &v812);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  v280 = RtlUIntAdd(v759, v279, &v759);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  if ( v282 - v759 < 4 )
  {
    goto LABEL_349;
  }
  LODWORD(v779) = *(_DWORD *)v812;
  v280 = RtlULongLongAdd(v812, 4uLL, &v812);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  v280 = RtlUIntAdd(v759, 4u, &v759);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  if ( v283 - v759 < (unsigned int)v284 )
  {
    goto LABEL_349;
  }
  *(_QWORD *)v772 = v812;
  v777 = v284;
  v280 = RtlULongLongAdd(v812, (unsigned int)v284, &v812);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  v280 = RtlUIntAdd(v759, v285, &v759);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  if ( v286 - v759 < 4 )
  {
    goto LABEL_349;
  }
  uAddend[0] = *(_DWORD *)v812;
  v280 = RtlULongLongAdd(v812, 4uLL, &v812);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  v280 = RtlUIntAdd(v759, 4u, &v759);
  if ( v280 < 0 )
  {
    goto LABEL_406;
  }
  if ( v288 - v759 < v287 )
  {
    goto LABEL_349;
  }
  v280 = RtlUIntAdd(v759, v287, &v759);
  if ( v280 < 0 )
  {
LABEL_406:
    v224 = (const void **)v762;
    v19 = 0LL;
    v304 = (unsigned int *)v769;
    goto LABEL_407;
  }
  if ( v290 != v759 || (unsigned int)(v279 + v289 + v291) + 12LL != v290 )
  {
    goto LABEL_349;
  }
  v292 = GetProcessHeap();
  v293 = HeapAlloc(v292, 8u, 0x30uLL);
  v294 = 0LL;
  if ( v293 )
  {
    v294 = v293;
  }
  v813 = v294;
  v769 = 0LL;
  v280 = v293 == 0LL ? 0xC0000017 : 0;
  if ( !v293 )
  {
    goto LABEL_374;
  }
  v295 = *(const void **)puResult;
  if ( *(_QWORD *)puResult )
  {
    *v294 = v782[0];
    v296 = GetProcessHeap();
    v297 = HeapAlloc(v296, 8u, pcchLength);
    if ( !v297 )
    {
      v280 = STATUS_NO_MEMORY;
LABEL_374:
      v224 = (const void **)v762;
LABEL_375:
      v298 = v813;
      if ( v813 )
      {
        pcchLength = *((_QWORD *)v813 + 1);
        if ( pcchLength )
        {
          v299 = GetProcessHeap();
          HeapFree(v299, 0, (LPVOID)pcchLength);
          v298 = v813;
          *((_QWORD *)v813 + 1) = 0LL;
        }
        pcchLength = v298[3];
        if ( pcchLength )
        {
          v300 = GetProcessHeap();
          HeapFree(v300, 0, (LPVOID)pcchLength);
          v298 = v813;
          *((_QWORD *)v813 + 3) = 0LL;
        }
        pcchLength = v298[5];
        if ( pcchLength )
        {
          v301 = GetProcessHeap();
          HeapFree(v301, 0, (LPVOID)pcchLength);
          *((_QWORD *)v813 + 5) = 0LL;
        }
        v302 = GetProcessHeap();
        HeapFree(v302, 0, v813);
      }
      v303 = (size_t *)ullAugend;
      goto LABEL_384;
    }
    *((_QWORD *)v813 + 1) = v297;
    v280 = 0;
    memcpy_0(v297, v295, pcchLength);
    v224 = (const void **)v762;
    v294 = v813;
    v774 = (ULONGLONG)v15;
    v773 = v18;
  }
  else
  {
    v224 = (const void **)v762;
    *v294 = 0;
    *((_QWORD *)v294 + 1) = 0LL;
  }
  if ( *(_QWORD *)v772 )
  {
    v294[4] = v779;
    v305 = GetProcessHeap();
    v306 = HeapAlloc(v305, 8u, v777);
    if ( !v306 )
    {
LABEL_394:
      v280 = STATUS_NO_MEMORY;
      goto LABEL_375;
    }
    *((_QWORD *)v813 + 3) = v306;
    v280 = 0;
    memcpy_0(v306, *(const void **)v772, v777);
    v294 = v813;
    v762 = (ULONGLONG)v224;
    v774 = (ULONGLONG)v15;
    v773 = v18;
  }
  else
  {
    v294[4] = 0;
    *((_QWORD *)v294 + 3) = 0LL;
  }
  if ( v812 )
  {
    v307 = uAddend[0];
    v294[8] = uAddend[0];
    v308 = v307;
    pcchLength = v307;
    v309 = GetProcessHeap();
    v310 = HeapAlloc(v309, 8u, v308);
    if ( !v310 )
    {
      goto LABEL_394;
    }
    *((_QWORD *)v813 + 5) = v310;
    v280 = 0;
    memcpy_0(v310, (const void *)v812, pcchLength);
    v294 = v813;
    v762 = (ULONGLONG)v224;
    v774 = (ULONGLONG)v15;
    v773 = v18;
  }
  else
  {
    v294[8] = 0;
    *((_QWORD *)v294 + 5) = 0LL;
  }
  v303 = (size_t *)v294;
  ullAugend = (size_t)v294;
LABEL_384:
  v19 = 0LL;
  if ( v280 < 0 )
  {
    v769 = 0LL;
    v304 = 0LL;
    if ( v303 )
    {
      pcchLength = v303[1];
      if ( pcchLength )
      {
        v311 = GetProcessHeap();
        HeapFree(v311, 0, (LPVOID)pcchLength);
        v303 = (size_t *)ullAugend;
        *(_QWORD *)(ullAugend + 8) = 0LL;
      }
      pcchLength = v303[3];
      if ( pcchLength )
      {
        v312 = GetProcessHeap();
        HeapFree(v312, 0, (LPVOID)pcchLength);
        v303 = (size_t *)ullAugend;
        *(_QWORD *)(ullAugend + 24) = 0LL;
      }
      pcchLength = v303[5];
      if ( pcchLength )
      {
        v313 = GetProcessHeap();
        HeapFree(v313, 0, (LPVOID)pcchLength);
        *(_QWORD *)(ullAugend + 40) = 0LL;
      }
      v314 = GetProcessHeap();
      HeapFree(v314, 0, (LPVOID)ullAugend);
      v19 = 0LL;
      v304 = 0LL;
      v769 = 0LL;
    }
  }
  else
  {
    v304 = (unsigned int *)v303;
    v769 = v303;
  }
LABEL_407:
  v14 = v280 | 0x10000000;
  v755 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_266;
  }
  if ( !v304 || (v812 = *((_QWORD *)v304 + 1)) == 0 || !*v304 )
  {
    v14 = -805306355;
    goto LABEL_410;
  }
  v779 = *v304 - 8LL;
  v315 = v779;
  v316 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v779);
  v19 = 0LL;
  v777 = (ULONGLONG)v316;
  v317 = v316;
  if ( v316 )
  {
    v318 = 0;
    v813 = (LPVOID)0x7F1137FAB69605ELL;
    v319 = (unsigned __int8 *)v812;
    v767 = v812;
    v320 = (ULONGLONG)v317;
    v763 = 0;
    ullAugend = (size_t)v317;
    v321 = v315 & 7;
    if ( (v315 & 7) != 0 )
    {
      v759 = 0;
      uAugend = 0;
      uAddend[0] = 0;
      v322 = v775;
      v323 = v765;
      v324 = v769;
      v325 = 0;
      for ( v772[0] = v775; ; v322 = v772[0] )
      {
        v326 = *v319++;
        if ( uAddend[0] >= 4 )
        {
          v328 = v326 << v322;
          v327 = uAugend;
          v325 |= v328;
        }
        else
        {
          v327 = (v326 << (v322 - 32)) | uAugend;
          uAugend = v327;
        }
        v772[0] -= 8;
        if ( (int)++uAddend[0] >= v321 )
        {
          break;
        }
      }
      v329 = uAugend;
      v767 = (ULONGLONG)v319;
      v330 = v327 ^ 0x92F65A5;
      v331 = (ULONGLONG)v319;
      v332 = v325 ^ 0x699A899C;
      v772[0] = v327 ^ 0x92F65A5;
      puResult[0] = v325 ^ 0x699A899C;
      uAddend[0] = 0;
      v333 = v325;
      v317 = (DirectUI *)v777;
      v320 = v777;
      do
      {
        v765 = v323;
        pcchLength = v320 + 1;
        if ( (int)uAddend[0] >= 4 )
        {
          v334 = (puResult[0] << 8) | HIBYTE(puResult[0]);
          puResult[0] = v334;
        }
        else
        {
          v334 = (v772[0] << 8) | HIBYTE(v772[0]);
          v772[0] = v334;
        }
        *(_BYTE *)ullAugend = v334;
        v320 = pcchLength;
        ++uAddend[0];
        v323 = v765;
        ullAugend = pcchLength;
      }
      while ( (int)uAddend[0] < v321 );
      v759 = v333;
      v318 = v763;
      uAugend = v329;
      v767 = v331;
      v769 = v324;
      v762 = (ULONGLONG)v224;
      v773 = v18;
      v774 = (ULONGLONG)v15;
      ullAugend = pcchLength;
      if ( (unsigned int)v321 <= 4 )
      {
        uAddend[0] = 0;
        if ( (unsigned int)v321 >= 4 )
        {
          goto LABEL_432;
        }
        v330 = v330 >> (8 * (4 - v321)) << (8 * (4 - v321));
      }
      else
      {
        uAddend[0] = v332 >> (8 * (8 - v321)) << (8 * (8 - v321));
      }
      v320 = ullAugend;
    }
    else
    {
      v330 = 0;
      uAugend = 0;
      v759 = -1;
      uAddend[0] = 0;
    }
LABEL_432:
    pcchLength = v779 >> 3;
    if ( v779 >> 3 )
    {
      v335 = HIDWORD(v813);
      v336 = (_BYTE *)(v320 + 7);
      v337 = uAddend[0];
      v338 = (unsigned __int8 *)(v767 + 2);
      v339 = v759;
      v340 = pcchLength;
      v341 = WORD2(v813);
      v772[0] = 24670;
      v342 = uAugend;
      v782[0] = WORD2(v813);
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
        v350 = (WORD1(v813) * __ROR4__(v349 + v335, 9) - __ROR4__(v349, 30)) ^ v348;
        v351 = (v772[0] * (v350 - v341) - (v350 >> 13)) ^ v349;
        v352 = (HIWORD(v813) * __ROR4__(v351 ^ WORD1(v813), 26) - __ROR4__(v351, 30)) ^ v350;
        v353 = (v335 - (v352 ^ 0xAB69605E)) ^ v351;
        v354 = (WORD1(v813) * (v341 ^ v353)) ^ __ROR4__(v353, 6) ^ v352;
        v355 = (__ROR4__(v354, 30) + v772[0] * __ROR4__(v354 + v335, 15)) ^ v353;
        v356 = (HIWORD(v813) * __ROR4__(v355 + 1419157410, 14) - __ROR4__(v355, 24)) ^ v354;
        v357 = __ROR4__(v356, 10) ^ (v341 * __ROR4__(v356 ^ 0xAB69605E, 12)) ^ v355;
        v358 = (v357 >> 10) ^ (WORD1(v813) * (v357 ^ HIWORD(v813))) ^ v356;
        v359 = (HIWORD(v813) * (v772[0] + __ROR4__(~v358, 5))) ^ v357;
        v360 = v358 ^ (v359 - HIWORD(v813)) ^ 0xAB69605E;
        v361 = ((v360 >> 2) + v341 * __ROR4__(v360 ^ HIWORD(v813), 30)) ^ v359;
        v362 = (__ROR4__(v361, 25) + WORD1(v813) * __ROR4__(v361 - v335, 6)) ^ v360;
        v363 = (v772[0] * (v362 ^ v341) + __ROR4__(v362, 9)) ^ v361;
        v364 = (__ROR4__(v363, 25) + HIWORD(v813) * __ROR4__(v363 ^ WORD1(v813), 27)) ^ v362;
        v365 = v335 ^ v363 ^ v364 ^ 0xAB69605E;
        v366 = (v341 * (__ROR4__(v365, 3) - WORD1(v813))) ^ v364;
        v367 = (v772[0] * __ROR4__(v366 - v335, 1) - __ROR4__(v366, 6)) ^ v365;
        v368 = (__ROR4__(v367, 18) + HIWORD(v813) * __ROR4__(v367 - 1419157410, 29)) ^ v366;
        v369 = (v341 * __ROR4__(v368 - 1419157410, 17) - __ROR4__(v368, 14)) ^ v367;
        v370 = (v369 >> 3) ^ (WORD1(v813) * (v772[0] ^ v369)) ^ v368;
        v371 = __ROR4__(v370, 30);
        v372 = __ROR4__(v335 ^ v370, 28);
        v337 = v339 ^ v370;
        v339 = v347;
        v330 = v342 ^ v369 ^ v371 ^ (v772[0] * v372);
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
        v341 = v782[0];
        *(v336 - 11) = __ROR4__((((v337 >> 8) | (v337 << 24)) >> 8) | (((v337 >> 8) | (v337 << 24)) << 24), 8);
        --v340;
      }
      while ( v340 );
      v318 = v763;
      v15 = (void *)v774;
      v18 = v773;
      v224 = (const void **)v762;
      v317 = (DirectUI *)v777;
    }
    for ( i = 0LL; i < v779; ++i )
    {
      v318 ^= *((_BYTE *)v317 + i);
    }
    v773 = v765;
    v374 = v769;
    v813 = v764;
    if ( v318 != *(_QWORD *)(v779 + v812) )
    {
      DirectUI::HFree(v317, v764);
      v19 = 0LL;
      goto LABEL_440;
    }
    v812 = (ULONGLONG)v317;
    uAugend = 0;
    if ( (unsigned int)v779 < 4 )
    {
      v765 = v773;
LABEL_478:
      v254 = STATUS_DATA_ERROR;
      v767 = (ULONGLONG)v317;
      v769 = v374;
      goto LABEL_479;
    }
    v782[0] = *(_DWORD *)v317;
    v254 = RtlULongLongAdd((ULONGLONG)v317, 4uLL, &v812);
    v765 = v773;
    v767 = v375;
    v769 = v376;
    v764 = v813;
    if ( v254 < 0 )
    {
      goto LABEL_479;
    }
    v254 = RtlUIntAdd(0, 4u, &uAugend);
    v764 = v813;
    v767 = (ULONGLONG)v317;
    v769 = v374;
    v765 = v773;
    if ( v254 < 0 )
    {
      goto LABEL_479;
    }
    if ( (unsigned int)v779 - uAugend < 4 )
    {
      v765 = v773;
LABEL_477:
      v764 = v813;
      goto LABEL_478;
    }
    v759 = *(_DWORD *)v812;
    v254 = RtlULongLongAdd(v812, 4uLL, &v812);
    v767 = v377;
    v765 = v773;
    v764 = v813;
    v769 = v378;
    if ( v254 < 0 )
    {
      goto LABEL_479;
    }
    v254 = RtlUIntAdd(uAugend, 4u, &uAugend);
    v767 = (ULONGLONG)v317;
    v765 = v773;
    v764 = v813;
    v769 = v374;
    if ( v254 < 0 )
    {
      goto LABEL_479;
    }
    if ( (unsigned int)v779 - uAugend < v759 )
    {
      goto LABEL_476;
    }
    v254 = RtlUIntAdd(uAugend, v759, &uAugend);
    v767 = (ULONGLONG)v317;
    v224 = v379;
    v765 = v773;
    v764 = v813;
    v769 = v374;
    if ( v254 < 0 )
    {
LABEL_479:
      v19 = 0LL;
      goto LABEL_294;
    }
    if ( (unsigned __int64)v317 + (unsigned int)v779 < v759 + v812
      || (unsigned __int64)v317 + (unsigned int)v779 - v812 - v759 >= 8 )
    {
LABEL_476:
      v224 = v379;
      v765 = v773;
      goto LABEL_477;
    }
    v765 = v773;
    v254 = 0;
    v224 = v379;
    v764 = v813;
    pcchLength = 0LL;
    v777 = 0LL;
    v762 = 0LL;
    v779 = 0LL;
    uAddend[0] = 0;
    v767 = (ULONGLONG)v317;
    v769 = v374;
    if ( v812 )
    {
      *(_QWORD *)v772 = v812;
      v254 = RtlULongLongAdd(v812, v759, &v777);
      v767 = v380;
      v769 = v381;
      v765 = v773;
      v764 = v813;
      if ( v254 < 0 )
      {
        goto LABEL_473;
      }
      v767 = v380;
      v382 = *(_QWORD *)v772;
      v769 = v381;
      v383 = v777;
      v765 = v773;
      v764 = v813;
      while ( v382 < v383 )
      {
        v254 = RtlULongLongAdd(v382, 4uLL, &v762);
        if ( v254 < 0 )
        {
          goto LABEL_473;
        }
        if ( v762 > v385 )
        {
          goto LABEL_463;
        }
        v387 = *v384;
        v772[0] = v386;
        v254 = RtlUIntAdd(4u, v387, v772);
        if ( v254 < 0 )
        {
          goto LABEL_479;
        }
        v254 = RtlULongLongAdd(v388, v772[0], &v779);
        if ( v254 < 0 )
        {
          goto LABEL_473;
        }
        v382 = v779;
        if ( v779 > v383 )
        {
          goto LABEL_463;
        }
        ++uAddend[0];
      }
      if ( v382 != v383 )
      {
LABEL_463:
        v254 = STATUS_INVALID_PARAMETER;
        goto LABEL_479;
      }
    }
    v389 = v759;
    if ( !v759 )
    {
      v391 = (void *)pcchLength;
      goto LABEL_470;
    }
    v390 = GetProcessHeap();
    v391 = HeapAlloc(v390, 8u, v759);
    pcchLength = (size_t)v391;
    if ( v391 )
    {
      v389 = v759;
      v254 = 0;
LABEL_470:
      if ( v812 )
      {
        memcpy_0(v391, (const void *)v812, v389);
      }
      lpMem[1] = (LPVOID)pcchLength;
      lpMem[0] = (LPVOID)__PAIR64__(v759, uAddend[0]);
      goto LABEL_473;
    }
    v254 = STATUS_NO_MEMORY;
LABEL_473:
    v19 = 0LL;
    if ( v254 >= 0 && v782[0] != LODWORD(lpMem[0]) )
    {
      v254 = STATUS_DATA_ERROR;
    }
    goto LABEL_294;
  }
LABEL_440:
  v14 = -805306367;
  v767 = 0LL;
  v755 = -805306367;
LABEL_266:
  if ( v765 != v19 )
  {
LABEL_267:
    v238 = GetProcessHeap();
    HeapFree(v238, 0, v765);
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
  v243 = v764;
  if ( v764 )
  {
    v244 = GetProcessHeap();
    HeapFree(v244, 0, v243);
    v19 = 0LL;
  }
  v245 = (void *)dwBytes;
  if ( dwBytes )
  {
    v246 = GetProcessHeap();
    HeapFree(v246, 0, v245);
    v19 = 0LL;
  }
  v247 = v769;
  if ( v769 )
  {
    pcchLength = *((_QWORD *)v769 + 1);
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
  v252 = (void *)v767;
  if ( v767 )
  {
    v253 = GetProcessHeap();
    HeapFree(v253, 0, v252);
    v19 = 0LL;
  }
  if ( v14 < 0 )
  {
    goto LABEL_60;
  }
  if ( !LODWORD(lpMem[0]) )
  {
LABEL_292:
    v14 = -1073425151;
    goto LABEL_59;
  }
  if ( lpMem[1] == v19 || LODWORD(lpMem[0]) <= (unsigned int)v19 )
  {
    goto LABEL_482;
  }
  pcchLength = (size_t)lpMem[1];
  v755 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v393 = (int *)pcchLength;
  if ( !v392 )
  {
    v393 = v19;
  }
  if ( v392 != 4 )
  {
    goto LABEL_36;
  }
  v14 = *v393;
  v755 = v14;
  if ( v14 == -805306333 )
  {
    uAddend[0] = -2147024774;
  }
  else
  {
    uAddend[0] = v14;
    if ( v14 != -2147024774 )
    {
      uAddend[0] = v14;
      if ( v14 < 0 )
      {
        goto LABEL_60;
      }
    }
  }
  if ( LODWORD(lpMem[0]) != 6 )
  {
    goto LABEL_292;
  }
  if ( lpMem[1] == v19 )
  {
    goto LABEL_482;
  }
  v394 = lpMem[1];
  v395 = (int)v19;
  ullAugend = (size_t)lpMem[1];
  while ( !v395 )
  {
    v755 = RtlULongLongAdd((ULONGLONG)v394, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_550;
    }
    v397 = RtlULongLongAdd(ullAugend, v396, &ullAugend);
    v19 = 0LL;
    v755 = v397;
    v14 = v397;
    if ( v397 < 0 )
    {
      goto LABEL_60;
    }
    v394 = (LPVOID)ullAugend;
    v395 = v398 + 1;
  }
  v755 = RtlULongLongAdd((ULONGLONG)v394, 4uLL, &ullAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v400 = (size_t *)ullAugend;
  if ( !v399 )
  {
    v400 = (size_t *)v19;
  }
  if ( v399 != 8 )
  {
    goto LABEL_36;
  }
  pcchLength = *v400;
  if ( lpMem[1] == v19 )
  {
    goto LABEL_482;
  }
  v401 = lpMem[1];
  v402 = (unsigned int)v19;
  ullAugend = (size_t)lpMem[1];
  while ( v402 < 2 )
  {
    v755 = RtlULongLongAdd((ULONGLONG)v401, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_550;
    }
    v404 = RtlULongLongAdd(ullAugend, v403, &ullAugend);
    v19 = 0LL;
    v755 = v404;
    v14 = v404;
    if ( v404 < 0 )
    {
      goto LABEL_60;
    }
    v401 = (LPVOID)ullAugend;
    v402 = v405 + 1;
  }
  v755 = RtlULongLongAdd((ULONGLONG)v401, 4uLL, &ullAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v407 = (UINT *)ullAugend;
  if ( !v406 )
  {
    v407 = v19;
  }
  if ( v406 != 4 )
  {
    goto LABEL_36;
  }
  v782[0] = *v407;
  if ( lpMem[1] == v19 )
  {
    goto LABEL_482;
  }
  v408 = lpMem[1];
  v409 = (unsigned int)v19;
  ullAugend = (size_t)lpMem[1];
  while ( v409 < 3 )
  {
    v755 = RtlULongLongAdd((ULONGLONG)v408, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_550;
    }
    v411 = RtlULongLongAdd(ullAugend, v410, &ullAugend);
    v19 = 0LL;
    v755 = v411;
    v14 = v411;
    if ( v411 < 0 )
    {
      goto LABEL_60;
    }
    v408 = (LPVOID)ullAugend;
    v409 = v412 + 1;
  }
  v755 = RtlULongLongAdd((ULONGLONG)v408, 4uLL, &ullAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v414 = ullAugend;
  if ( !v413 )
  {
    v414 = (size_t)v19;
  }
  v777 = v414;
  if ( lpMem[1] == v19 )
  {
    goto LABEL_482;
  }
  v415 = lpMem[1];
  v416 = (unsigned int)v19;
  ullAugend = (size_t)lpMem[1];
  while ( v416 < 4 )
  {
    v755 = RtlULongLongAdd((ULONGLONG)v415, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_550;
    }
    v418 = RtlULongLongAdd(ullAugend, v417, &ullAugend);
    v19 = 0LL;
    v755 = v418;
    v14 = v418;
    if ( v418 < 0 )
    {
      goto LABEL_60;
    }
    v415 = (LPVOID)ullAugend;
    v416 = v419 + 1;
  }
  v755 = RtlULongLongAdd((ULONGLONG)v415, 4uLL, &ullAugend);
  v14 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_60;
  }
  v421 = (_DWORD *)ullAugend;
  if ( !v420 )
  {
    v421 = v19;
  }
  if ( v420 != 4 )
  {
    goto LABEL_36;
  }
  LODWORD(v779) = *v421;
  if ( lpMem[1] == v19 )
  {
LABEL_482:
    v14 = -1073741811;
    goto LABEL_59;
  }
  v422 = lpMem[1];
  ullAugend = (size_t)lpMem[1];
  while ( (unsigned int)v19 < 5 )
  {
    v755 = RtlULongLongAdd((ULONGLONG)v422, 4uLL, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_550;
    }
    v755 = RtlULongLongAdd(ullAugend, v423, &ullAugend);
    v14 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_550;
    }
    v422 = (LPVOID)ullAugend;
    LODWORD(v19) = v424 + 1;
  }
  v425 = RtlULongLongAdd((ULONGLONG)v422, 4uLL, &ullAugend);
  v755 = v425;
  v14 = v425;
  if ( v425 < 0 )
  {
    v755 = v425;
LABEL_550:
    v19 = 0LL;
    goto LABEL_60;
  }
  v428 = (int *)ullAugend;
  if ( !v426 )
  {
    v428 = 0LL;
  }
  if ( v426 != 4 )
  {
LABEL_51:
    v14 = -1073741789;
LABEL_58:
    v19 = 0LL;
    goto LABEL_59;
  }
  if ( Size != pcchLength )
  {
    v14 = -1073425151;
    goto LABEL_58;
  }
  v797 = *v428;
  v793 = v782[0];
  if ( (unsigned int)v779 > 4 || (unsigned int)v427 > 4 )
  {
    v14 = -2147024774;
    goto LABEL_58;
  }
  memcpy_0(v805, (const void *)v777, v427);
  v19 = 0LL;
  if ( uAddend[0] )
  {
    v14 = uAddend[0];
    v755 = uAddend[0];
  }
LABEL_60:
  *(_QWORD *)v776 = 0LL;
  v54 = *(void **)&v776[2];
  if ( *(_QWORD *)&v776[2] )
  {
    v55 = GetProcessHeap();
    HeapFree(v55, 0, v54);
    v19 = 0LL;
    *(_QWORD *)&v776[2] = 0LL;
  }
  lpMem[0] = 0LL;
  v56 = lpMem[1];
  if ( lpMem[1] )
  {
    v57 = GetProcessHeap();
    HeapFree(v57, 0, v56);
    v19 = 0LL;
    lpMem[1] = 0LL;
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
    v11 = v780;
    v12 = v780;
    goto LABEL_930;
  }
  if ( v797 != (_DWORD)v19 )
  {
    *(_OWORD *)v781 = 0LL;
    v60 = v19;
    *(_OWORD *)v800 = 0LL;
    v61 = GetProcessHeap();
    v62 = HeapAlloc(v61, 8u, 0xA0uLL);
    v19 = 0LL;
    v63 = v62;
    if ( v62 )
    {
      v772[0] = 160;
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
        uAddend[0] = 8;
        v789 = __rdtsc();
        uAugend = 0;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
        {
          goto LABEL_558;
        }
        if ( RtlUIntAdd(0, puResult[0], &uAugend) < 0 )
        {
          goto LABEL_558;
        }
        puResult[0] = (unsigned int)v19;
        if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 )
        {
          goto LABEL_558;
        }
        v66 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
        if ( (v68 | v66) < 0 )
        {
          goto LABEL_558;
        }
        puResult[0] = (unsigned int)v19;
        if ( RtlUIntAdd(4u, v67, puResult) < 0 )
        {
          goto LABEL_558;
        }
        v69 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
        if ( (v71 | v69) < 0 )
        {
          goto LABEL_558;
        }
        puResult[0] = (unsigned int)v19;
        if ( RtlUIntAdd(4u, v70, puResult) < 0 )
        {
          goto LABEL_558;
        }
        v72 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
        if ( (v73 | v72) < 0 )
        {
          goto LABEL_558;
        }
        v781[1] = uAugend;
        v74 = uAugend;
        v75 = GetProcessHeap();
        v76 = HeapAlloc(v75, 8u, v74);
        v19 = 0LL;
        if ( !v76 )
        {
          goto LABEL_558;
        }
        *(_QWORD *)&v781[2] = v76;
        LODWORD(v785) = 0;
        dwBytes = 0LL;
        v781[0] = 0;
        v429 = uAddend[0];
        v777 = (ULONGLONG)v76;
        v773 = v60;
        v774 = (ULONGLONG)v63;
        v430 = RtlULongLongAdd((ULONGLONG)v76, 4uLL, &v785);
        if ( v430 < 0 || (unsigned __int64)(v432 + 2) > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
        {
          goto LABEL_557;
        }
        v433 = (_DWORD *)v785;
        *v432 = 4;
        *v433 = 4;
        v434 = ++v781[0];
        v435 = 0;
        LODWORD(v771) = 0;
        pcchLength = 0LL;
        if ( v63 )
        {
          if ( !v431 )
          {
            goto LABEL_557;
          }
        }
        else if ( v431 )
        {
LABEL_557:
          v19 = 0LL;
          goto LABEL_558;
        }
        if ( *(_QWORD *)&v781[2] )
        {
          v442 = *(UINT **)&v781[2];
          Size = *(_QWORD *)&v781[2];
          while ( 1 )
          {
            v772[0] = v435;
            if ( v435 >= v434 )
            {
              break;
            }
            v443 = *v442;
            uAddend[0] = 0;
            if ( RtlUIntAdd(4u, v443, uAddend) < 0 || RtlULongLongAdd(v444, uAddend[0], &Size) < 0 )
            {
              goto LABEL_557;
            }
            v442 = (UINT *)Size;
            v435 = v772[0] + 1;
          }
          v445 = RtlULongLongAdd((ULONGLONG)v442, 4uLL, &v771);
          v19 = 0LL;
          if ( v445 < 0 || (unsigned __int64)v447 + v446 + 4 > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
          {
            goto LABEL_558;
          }
          *v447 = v446;
          if ( v63 )
          {
            memcpy_0((void *)v771, v63, v446);
            v19 = 0LL;
          }
        }
        else
        {
          uAddend[0] = 0;
          if ( RtlUIntAdd(4u, v431, uAddend) < 0 || RtlUIntAdd(v781[1], uAddend[0], &v781[1]) < 0 )
          {
            goto LABEL_558;
          }
        }
        v448 = v781[0] + 1;
        LODWORD(v771) = 0;
        ++v781[0];
        pcchLength = 0LL;
        if ( v60 )
        {
          if ( !v429 )
          {
            goto LABEL_558;
          }
        }
        else if ( v429 )
        {
          goto LABEL_558;
        }
        if ( *(_DWORD **)&v781[2] == v19 )
        {
          uAddend[0] = (unsigned int)v19;
          if ( RtlUIntAdd(4u, v429, uAddend) < 0 || RtlUIntAdd(v781[1], uAddend[0], &v781[1]) < 0 )
          {
            goto LABEL_558;
          }
        }
        else
        {
          v449 = *(UINT **)&v781[2];
          v450 = 0;
          Size = *(_QWORD *)&v781[2];
          while ( v450 < v448 )
          {
            v451 = *v449;
            uAddend[0] = 0;
            if ( RtlUIntAdd(4u, v451, uAddend) < 0 )
            {
              goto LABEL_557;
            }
            v453 = RtlULongLongAdd(v452, uAddend[0], &Size);
            v19 = 0LL;
            if ( v453 < 0 )
            {
              goto LABEL_558;
            }
            v449 = (UINT *)Size;
            v450 = v454 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v771) < 0
            || (unsigned __int64)v455 + v429 + 4 > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
          {
            goto LABEL_557;
          }
          *v455 = v429;
          v19 = 0LL;
          if ( v60 )
          {
            memcpy_0((void *)v771, v60, v429);
            v19 = 0LL;
          }
        }
        v456 = v781[0] + 1;
        LODWORD(v771) = 0;
        ++v781[0];
        pcchLength = 0LL;
        if ( *(_DWORD **)&v781[2] == v19 )
        {
          uAddend[0] = (unsigned int)v19;
          if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v781[1], uAddend[0], &v781[1]) < 0 )
          {
            goto LABEL_558;
          }
          ++v781[0];
        }
        else
        {
          v457 = *(UINT **)&v781[2];
          Size = *(_QWORD *)&v781[2];
          for ( j = 0; j < v456; j = v462 + 1 )
          {
            v459 = *v457;
            uAddend[0] = 0;
            if ( RtlUIntAdd(4u, v459, uAddend) < 0 )
            {
              goto LABEL_557;
            }
            v461 = RtlULongLongAdd(v460, uAddend[0], &Size);
            v19 = 0LL;
            if ( v461 < 0 )
            {
              goto LABEL_558;
            }
            v457 = (UINT *)Size;
          }
          if ( RtlULongLongAdd((ULONGLONG)v457, 4uLL, &v771) < 0
            || (unsigned __int64)(v19 + 3) > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
          {
            goto LABEL_557;
          }
          v463 = (_QWORD *)v771;
          v464 = v789;
          *v19 = 8;
          *v463 = v464;
          ++v781[0];
          LODWORD(v19) = 0;
        }
        uAddend[0] = (unsigned int)v19;
        if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
        {
          goto LABEL_558;
        }
        v772[0] = uAddend[0];
        uAddend[0] = (unsigned int)v19;
        if ( RtlUIntAdd(v465, 8u, uAddend) < 0 || RtlUIntAdd(v466, uAddend[0], v772) < 0 )
        {
          goto LABEL_558;
        }
        v780 = v772[0];
        v772[0] = (unsigned int)v19;
        v762 = (ULONGLONG)v19;
        v769 = v19;
        v764 = v19;
        puResult[0] = (unsigned int)v19;
        v789 = (ULONGLONG)v19;
        uAddend[0] = (unsigned int)v19;
        v765 = v19;
        v813 = v19;
        pcchLength = __rdtsc();
        v787 = 8;
        v467 = RtlUIntAdd(8u, v781[1], &v787);
        if ( v467 < 0 )
        {
LABEL_623:
          v479 = v467 | 0x10000000;
          if ( v479 < 0 )
          {
LABEL_704:
            v578 = (void *)v762;
            goto LABEL_705;
          }
          v480 = v762;
          ullAugend = (size_t)v19;
          if ( !v762 )
          {
            goto LABEL_558;
          }
          if ( !v468
            || (dwBytes = v468 + 8LL,
                v481 = DirectUI::HAlloc((DirectUI *)dwBytes),
                v482 = 0,
                pcchLength = (size_t)v481,
                (v483 = (ULONGLONG)v481) == 0) )
          {
            v578 = (void *)v762;
            v479 = -805306367;
            goto LABEL_706;
          }
          v484 = 0LL;
          v763 = 0;
          if ( v772[0] )
          {
            v485 = 0;
            do
            {
              v485 ^= *(_BYTE *)(v484 + v480);
              ++v484;
            }
            while ( v484 < v772[0] );
            v763 = v485;
          }
          v486 = v483;
          v812 = 0xC81ECB17B1B54A58uLL;
          v487 = -1;
          v767 = v486;
          uAugend = 0;
          v488 = (unsigned __int8 *)v480;
          v489 = 0;
          v490 = v772[0] & 7;
          if ( (v772[0] & 7) != 0 )
          {
            uAugend = 0;
            v491 = v775;
            do
            {
              v492 = *v488++;
              if ( v489 >= 4 )
              {
                v493 = (v492 << v491) | uAugend;
                uAugend = v493;
              }
              else
              {
                v493 = uAugend;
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
            v498 = v767;
            do
            {
              uAugend = v493;
              Size = v498 + 1;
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
              *(_BYTE *)v767 = v499;
              v498 = Size;
              v493 = uAugend;
              v767 = Size;
            }
            while ( v496 < v490 );
            v14 = v755;
            v486 = Size;
            v759 = v482;
            v762 = v480;
            v774 = (ULONGLONG)v63;
            v773 = v60;
            v767 = Size;
            if ( (unsigned int)v490 <= 4 )
            {
              v500 = v759;
              v487 = 0;
              if ( (unsigned int)v490 < 4 )
              {
                v489 = v489 >> (8 * (4 - v490)) << (8 * (4 - v490));
                v486 = v767;
              }
LABEL_645:
              Size = (unsigned __int64)v772[0] >> 3;
              if ( Size )
              {
                v501 = uAugend;
                v502 = (_BYTE *)(v486 + 7);
                v503 = Size;
                v504 = v488 + 2;
                v505 = WORD2(v812);
                v782[0] = 19032;
                LODWORD(v779) = WORD1(v812);
                do
                {
                  v506 = v504[1] | ((*v504 | ((*(v504 - 1) | (*(v504 - 2) << 8)) << 8)) << 8);
                  v507 = v504[5] | ((v504[4] | ((v504[3] | (v504[2] << 8)) << 8)) << 8);
                  Size = (ULONGLONG)(v504 + 8);
                  v508 = v507 ^ v487;
                  v509 = v506 ^ HIDWORD(v812) ^ (v508 - 19032) ^ v489;
                  v510 = (__ROR4__(v509, 7) + WORD1(v812) * __ROR4__(v509 ^ HIDWORD(v812), 15)) ^ v508;
                  v511 = (v505 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
                  v512 = (__ROR4__(v511, 27) + HIWORD(v812) * __ROR4__(v511 ^ v505, 28)) ^ v510;
                  v513 = (HIDWORD(v812) - (v512 ^ 0xB1B54A58)) ^ v511;
                  v514 = (WORD1(v812) * (v513 - 19032) - (v513 >> 6)) ^ v512;
                  v515 = (19032 * (v505 ^ __ROR4__(v514, 15))) ^ v513;
                  v516 = (v505 * (HIWORD(v812) + __ROR4__(~v515, 3))) ^ v514;
                  v517 = (v516 - HIDWORD(v812) - 19032) ^ v515;
                  v518 = (v779 * (v517 ^ HIWORD(v812))) ^ __ROR4__(v517, 10) ^ v516;
                  v519 = __ROR4__(v518, 3) ^ (v505 * __ROR4__(v518 ^ 0x4A58, 26)) ^ v517;
                  v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v812))) ^ v518;
                  v521 = (v520 >> 15) ^ (19032 * ((8 * (v520 - v505)) | ((v520 - v505) >> 29))) ^ (v520 >> 1) ^ (19032 * (v520 ^ HIWORD(v812))) ^ v519;
                  v522 = (WORD1(v812) * (v521 - v505) - (v521 >> 13)) ^ v520;
                  v523 = __ROR4__(v522, 11) ^ (v505 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
                  v524 = (v523 - HIWORD(v812) + 1313519016) ^ v522;
                  v525 = (19032 * (v524 ^ WORD1(v812)) - __ROR4__(v524, 7)) ^ v523;
                  v526 = (WORD1(v812) * __ROR4__(v525 ^ HIWORD(v812), 28) - __ROR4__(v525, 16)) ^ v524;
                  v527 = (__ROR4__(v526, 4) + v505 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
                  v528 = __ROR4__(v527, 9) ^ (HIWORD(v812) * __ROR4__(v527 + 1313519016, 4)) ^ v526;
                  v529 = (19032 * __ROR4__(v528 ^ HIDWORD(v812), 24) - __ROR4__(v528, 30)) ^ v527;
                  v530 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v529, 11) - __ROR4__(v529, 12)) ^ v528;
                  v531 = (v530 >> 8) ^ (v505 * (v530 ^ WORD1(v812))) ^ v529;
                  v532 = v531 ^ HIDWORD(v812);
                  v489 = v500 ^ v531;
                  *(v502 - 4) = v489;
                  v533 = v501 ^ v532 ^ v530 ^ 0xB1B54A58;
                  *v502 = v533;
                  v782[0] = v533;
                  v502 += 8;
                  v500 = v506;
                  v501 = v507;
                  *(v502 - 13) = BYTE1(v489);
                  v534 = (v533 >> 8) | (v533 << 24);
                  *(v502 - 9) = BYTE1(v533);
                  v504 = (unsigned __int8 *)Size;
                  *(v502 - 14) = (unsigned __int16)(v489 >> 8) >> 8;
                  *(v502 - 10) = (unsigned __int16)(v533 >> 8) >> 8;
                  *(v502 - 15) = __ROR4__((((v489 >> 8) | (v489 << 24)) >> 8) | (((v489 >> 8) | (v489 << 24)) << 24), 8);
                  v487 = v782[0];
                  *(v502 - 11) = __ROR4__((v534 >> 8) | (v534 << 24), 8);
                  --v503;
                }
                while ( v503 );
                v14 = v755;
                v60 = v773;
                v63 = (void *)v774;
              }
              *(_QWORD *)(pcchLength + v772[0]) = v763;
              v535 = GetProcessHeap();
              v536 = HeapAlloc(v535, 8u, 0x30uLL);
              v777 = (ULONGLONG)v536;
              v537 = 0LL;
              if ( v536 )
              {
                v537 = v536;
              }
              v767 = (ULONGLONG)v537;
              Size = 0LL;
              v538 = v536 == 0LL ? 0xC0000017 : 0;
              if ( v777 )
              {
                v539 = dwBytes;
                *(_DWORD *)v537 = dwBytes;
                v540 = GetProcessHeap();
                v541 = HeapAlloc(v540, 8u, v539);
                if ( !v541 )
                {
                  goto LABEL_654;
                }
                v537[1] = v541;
                memcpy_0(v541, (const void *)pcchLength, v539);
                v542 = v762;
                dwBytes = v762;
                v537 = (_QWORD *)v767;
                *(_DWORD *)(v767 + 16) = 160;
                v543 = GetProcessHeap();
                v544 = HeapAlloc(v543, 8u, 0xA0uLL);
                if ( v544 )
                {
                  v537[3] = v544;
                  v762 = v542;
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
                    v537[5] = v552;
                    v538 = 0;
                    *v552 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v549 = (size_t)v537;
                    goto LABEL_665;
                  }
                  v538 = -1073741801;
                  v762 = dwBytes;
                }
                else
                {
LABEL_654:
                  v538 = -1073741801;
                }
              }
              if ( v537 )
              {
                Size = v537[1];
                if ( Size )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, (LPVOID)Size);
                  v537[1] = 0LL;
                }
                Size = v537[3];
                if ( Size )
                {
                  v546 = GetProcessHeap();
                  HeapFree(v546, 0, (LPVOID)Size);
                  v537[3] = 0LL;
                }
                Size = v537[5];
                if ( Size )
                {
                  v547 = GetProcessHeap();
                  HeapFree(v547, 0, (LPVOID)Size);
                  v537[5] = 0LL;
                }
                v548 = GetProcessHeap();
                HeapFree(v548, 0, v537);
              }
              if ( v538 < 0 )
              {
                v550 = (UINT *)v769;
                goto LABEL_672;
              }
              v549 = ullAugend;
LABEL_665:
              v550 = (UINT *)v549;
              ullAugend = 0LL;
LABEL_672:
              v774 = (ULONGLONG)v63;
              v773 = v60;
              v769 = v550;
              v553 = GetProcessHeap();
              HeapFree(v553, 0, (LPVOID)pcchLength);
              v554 = ullAugend;
              if ( ullAugend )
              {
                Size = *(_QWORD *)(ullAugend + 8);
                if ( Size )
                {
                  v555 = GetProcessHeap();
                  HeapFree(v555, 0, (LPVOID)Size);
                  v554 = ullAugend;
                  *(_QWORD *)(ullAugend + 8) = 0LL;
                }
                Size = *(_QWORD *)(v554 + 24);
                if ( Size )
                {
                  v556 = GetProcessHeap();
                  HeapFree(v556, 0, (LPVOID)Size);
                  v554 = ullAugend;
                  *(_QWORD *)(ullAugend + 24) = 0LL;
                }
                Size = *(_QWORD *)(v554 + 40);
                if ( Size )
                {
                  v557 = GetProcessHeap();
                  HeapFree(v557, 0, (LPVOID)Size);
                  *(_QWORD *)(ullAugend + 40) = 0LL;
                }
                v558 = GetProcessHeap();
                HeapFree(v558, 0, (LPVOID)ullAugend);
                v559 = v762;
                v769 = v550;
                v773 = v60;
                v774 = (ULONGLONG)v63;
              }
              else
              {
                v559 = v762;
              }
              v479 = v538 | 0x10000000;
              v777 = v559;
              v812 = (ULONGLONG)v550;
              if ( v479 < 0 )
              {
                goto LABEL_703;
              }
              v560 = *v550;
              v796 = 0;
              uAugend = 4;
              v561 = RtlUIntAdd(4u, v560, &uAugend);
              if ( v561 >= 0 )
              {
                v561 = RtlUIntAdd(uAugend, 4u, &uAugend);
                if ( v561 >= 0 )
                {
                  v561 = RtlUIntAdd(uAugend, v550[4], &uAugend);
                  if ( v561 >= 0 )
                  {
                    v561 = RtlUIntAdd(uAugend, 4u, &uAugend);
                    if ( v561 >= 0 )
                    {
                      v561 = RtlUIntAdd(uAugend, v550[8], &uAugend);
                      if ( v561 >= 0 )
                      {
                        v796 = uAugend;
                        v562 = uAugend;
                        v563 = GetProcessHeap();
                        v564 = HeapAlloc(v563, 8u, v562);
                        v19 = 0LL;
                        pcchLength = (size_t)v564;
                        if ( !v564 )
                        {
                          v479 = -805306345;
                          goto LABEL_704;
                        }
                        v565 = (const void **)v769;
                        v767 = (ULONGLONG)v564;
                        *v564 = *(_DWORD *)v769;
                        v566 = RtlULongLongAdd((ULONGLONG)v564, 4uLL, &v767);
                        ullAugend = v567;
                        v561 = v566;
                        if ( v566 < 0 )
                        {
                          goto LABEL_697;
                        }
                        memcpy_0((void *)v767, v565[1], *(unsigned int *)v565);
                        v561 = RtlULongLongAdd(v767, *(unsigned int *)v565, &v767);
                        v567 = pcchLength;
                        ullAugend = pcchLength;
                        if ( v561 < 0 )
                        {
                          goto LABEL_697;
                        }
                        v568 = v767;
                        *(_DWORD *)v767 = *((_DWORD *)v565 + 4);
                        v569 = RtlULongLongAdd(v568, 4uLL, &v767);
                        v567 = v570;
                        v561 = v569;
                        ullAugend = v570;
                        if ( v569 < 0 )
                        {
                          goto LABEL_697;
                        }
                        memcpy_0((void *)v767, v565[3], *((unsigned int *)v565 + 4));
                        v561 = RtlULongLongAdd(v767, *((unsigned int *)v565 + 4), &v767);
                        v567 = pcchLength;
                        ullAugend = pcchLength;
                        if ( v561 < 0 )
                        {
                          goto LABEL_697;
                        }
                        v571 = v767;
                        *(_DWORD *)v767 = *((_DWORD *)v565 + 8);
                        v572 = RtlULongLongAdd(v571, 4uLL, &v767);
                        v567 = v573;
                        v561 = v572;
                        ullAugend = v573;
                        if ( v572 < 0
                          || (memcpy_0((void *)v767, v565[5], *((unsigned int *)v565 + 8)),
                              v561 = RtlULongLongAdd(v767, *((unsigned int *)v565 + 8), &v767),
                              ullAugend = pcchLength,
                              v567 = pcchLength,
                              v561 < 0) )
                        {
LABEL_697:
                          if ( v567 )
                          {
                            v574 = GetProcessHeap();
                            HeapFree(v574, 0, (LPVOID)ullAugend);
                          }
                        }
                        else
                        {
                          v764 = (LPVOID)pcchLength;
                          puResult[0] = v796;
                        }
                      }
                    }
                  }
                }
              }
              v479 = v561 | 0x10000000;
              if ( v479 < 0 )
              {
                goto LABEL_703;
              }
              v791 = 8;
              v575 = RtlUIntAdd(8u, v780, &v791);
              v479 = v575 | 0x10000000;
              if ( v575 < 0 )
              {
                v19 = 0LL;
                goto LABEL_704;
              }
              v577 = (v791 + 7) & 0xFFFFFFF8;
              if ( v577 < v791 )
              {
                v479 = -1073741675;
LABEL_703:
                v19 = 0LL;
                goto LABEL_704;
              }
              v607 = (void *)v812;
              v769 = (LPVOID)v812;
              v794 = (v791 + 7) & 0xFFFFFFF8;
              v764 = v576;
              v479 = RtlUIntAdd(v577, 8u, &v794);
              if ( v479 < 0 )
              {
                v578 = (void *)v609;
                v19 = 0LL;
                goto LABEL_705;
              }
              v610 = v609;
              v762 = v609;
              v19 = 0LL;
              v769 = v607;
              v764 = v608;
              if ( !*(_QWORD *)&v781[2] )
              {
                goto LABEL_747;
              }
              v769 = v607;
              v764 = v608;
              if ( v781[0] <= 1 )
              {
                goto LABEL_747;
              }
              v611 = *(UINT **)&v781[2];
              ullAugend = *(_QWORD *)&v781[2];
              v773 = v60;
              v774 = (ULONGLONG)v63;
              v762 = v610;
              while ( !(_DWORD)v19 )
              {
                v612 = *v611;
                v479 = RtlULongLongAdd((ULONGLONG)v611, 4uLL, &ullAugend);
                if ( v479 < 0 )
                {
                  goto LABEL_703;
                }
                v479 = RtlULongLongAdd(ullAugend, v612, &ullAugend);
                if ( v479 < 0 )
                {
                  goto LABEL_703;
                }
                v611 = (UINT *)ullAugend;
                LODWORD(v19) = v613 + 1;
              }
              v780 = *v611;
              v614 = RtlULongLongAdd((ULONGLONG)v611, 4uLL, &ullAugend);
              v19 = 0LL;
              v479 = v614;
              if ( v614 < 0 )
              {
                goto LABEL_704;
              }
              v764 = v615;
              if ( !*(_QWORD *)&v781[2] || (v764 = v615, v781[0] <= 2) )
              {
LABEL_747:
                v479 = -1073741811;
                goto LABEL_704;
              }
              v616 = *(unsigned int **)&v781[2];
              ullAugend = *(_QWORD *)&v781[2];
              while ( (unsigned int)v19 < 2 )
              {
                v617 = *v616;
                v479 = RtlULongLongAdd((ULONGLONG)v616, 4uLL, &ullAugend);
                if ( v479 < 0 )
                {
                  goto LABEL_703;
                }
                v479 = RtlULongLongAdd(ullAugend, v617, &ullAugend);
                if ( v479 < 0 )
                {
                  goto LABEL_703;
                }
                v616 = (unsigned int *)ullAugend;
                LODWORD(v19) = v618 + 1;
              }
              v479 = RtlULongLongAdd((ULONGLONG)v616, 4uLL, &ullAugend);
              if ( v479 < 0 )
              {
                goto LABEL_703;
              }
              v764 = v619;
              uAugend = 4;
              v479 = RtlUIntAdd(4u, v794, &uAugend);
              if ( v479 < 0
                || (v479 = RtlUIntAdd(uAugend, 4u, &uAugend), v479 < 0)
                || (v479 = RtlUIntAdd(uAugend, v780, &uAugend), v479 < 0)
                || (v479 = RtlUIntAdd(uAugend, 4u, &uAugend), v479 < 0) )
              {
                v19 = 0LL;
              }
              else
              {
                v623 = RtlUIntAdd(uAugend, v622, &uAugend);
                v19 = 0LL;
                v479 = v623;
                if ( v623 >= 0 )
                {
                  v621 = uAugend;
                  goto LABEL_771;
                }
              }
              if ( v479 < 0 )
              {
                goto LABEL_704;
              }
LABEL_771:
              v764 = v620;
              if ( v621 > 0x400000 )
              {
                v479 = -2147418113;
                goto LABEL_704;
              }
              uAddend[0] = v621;
              v624 = v621;
              v625 = GetProcessHeap();
              v626 = HeapAlloc(v625, 8u, v624);
              v627 = v789;
              if ( v626 )
              {
                v627 = (ULONGLONG)v626;
              }
              v789 = v627;
              v479 = v626 != 0LL ? 0x10000000 : -805306345;
              if ( !v626 )
              {
                goto LABEL_703;
              }
              hModule = 0LL;
              v808 = 0LL;
              v809 = 0LL;
              if ( !v764 || !v627 )
              {
                v479 = -2147024809;
                goto LABEL_703;
              }
              LODWORD(v809) = puResult[0];
              *(_QWORD *)((char *)&v809 + 4) = uAddend[0];
              *(_QWORD *)&v808 = v764;
              *((_QWORD *)&v808 + 1) = v627;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v629 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v630 = v629(134LL, &v808);
                v479 = v630 | 0x10000000;
                if ( v630 >= 0 )
                {
                  v631 = DWORD1(v809);
LABEL_795:
                  ullAugend = 0LL;
                  v759 = 0;
                  v767 = v789;
                  if ( v631 < 4 )
                  {
LABEL_796:
                    v479 = -805306306;
                    goto LABEL_703;
                  }
                  v632 = *(unsigned int *)v789;
                  v780 = *(_DWORD *)v789;
                  v633 = RtlULongLongAdd(v789, 4uLL, &v767);
                  v19 = 0LL;
                  v634 = v633;
                  if ( v633 >= 0 )
                  {
                    v634 = RtlUIntAdd(0, 4u, &v759);
                    if ( v634 >= 0 )
                    {
                      if ( v635 - v759 < (unsigned int)v632 )
                      {
LABEL_800:
                        v479 = -805306306;
                        goto LABEL_704;
                      }
                      pcchLength = v767;
                      Size = v632;
                      v634 = RtlULongLongAdd(v767, v632, &v767);
                      if ( v634 >= 0 )
                      {
                        v634 = RtlUIntAdd(v759, v632, &v759);
                        if ( v634 >= 0 )
                        {
                          if ( v636 - v759 < 4 )
                          {
                            goto LABEL_800;
                          }
                          v782[0] = *(_DWORD *)v767;
                          v634 = RtlULongLongAdd(v767, 4uLL, &v767);
                          if ( v634 >= 0 )
                          {
                            v634 = RtlUIntAdd(v759, 4u, &v759);
                            if ( v634 >= 0 )
                            {
                              if ( v637 - v759 < (unsigned int)v638 )
                              {
                                goto LABEL_800;
                              }
                              dwBytes = v767;
                              v777 = v638;
                              v634 = RtlULongLongAdd(v767, (unsigned int)v638, &v767);
                              if ( v634 >= 0 )
                              {
                                v634 = RtlUIntAdd(v759, v639, &v759);
                                if ( v634 >= 0 )
                                {
                                  if ( v640 - v759 < 4 )
                                  {
                                    goto LABEL_800;
                                  }
                                  LODWORD(v779) = *(_DWORD *)v767;
                                  v634 = RtlULongLongAdd(v767, 4uLL, &v767);
                                  if ( v634 >= 0 )
                                  {
                                    v634 = RtlUIntAdd(v759, 4u, &v759);
                                    if ( v634 >= 0 )
                                    {
                                      if ( v641 - v759 < v642 )
                                      {
                                        goto LABEL_796;
                                      }
                                      v634 = RtlUIntAdd(v759, v642, &v759);
                                      if ( v634 >= 0 )
                                      {
                                        if ( v643 != v759 || (unsigned int)(v645 + v632 + v644) + 12LL != v643 )
                                        {
                                          goto LABEL_796;
                                        }
                                        v646 = GetProcessHeap();
                                        v647 = HeapAlloc(v646, 8u, 0x30uLL);
                                        *(_QWORD *)uAddend = v647;
                                        v648 = 0LL;
                                        if ( v647 )
                                        {
                                          v648 = v647;
                                        }
                                        v812 = (ULONGLONG)v648;
                                        v765 = 0LL;
                                        v634 = v647 == 0LL ? 0xC0000017 : 0;
                                        if ( !*(_QWORD *)uAddend )
                                        {
                                          goto LABEL_822;
                                        }
                                        if ( pcchLength )
                                        {
                                          *(_DWORD *)v648 = v780;
                                          v649 = GetProcessHeap();
                                          v650 = HeapAlloc(v649, 8u, Size);
                                          if ( !v650 )
                                          {
                                            v634 = STATUS_NO_MEMORY;
LABEL_822:
                                            if ( v648 )
                                            {
                                              Size = v648[1];
                                              if ( Size )
                                              {
                                                v651 = GetProcessHeap();
                                                HeapFree(v651, 0, (LPVOID)Size);
                                                v648[1] = 0LL;
                                              }
                                              Size = v648[3];
                                              if ( Size )
                                              {
                                                v652 = GetProcessHeap();
                                                HeapFree(v652, 0, (LPVOID)Size);
                                                v648[3] = 0LL;
                                              }
                                              Size = v648[5];
                                              if ( Size )
                                              {
                                                v653 = GetProcessHeap();
                                                HeapFree(v653, 0, (LPVOID)Size);
                                                v648[5] = 0LL;
                                              }
                                              v654 = GetProcessHeap();
                                              HeapFree(v654, 0, v648);
                                            }
                                            v655 = (ULONGLONG *)ullAugend;
                                            goto LABEL_831;
                                          }
                                          v648[1] = v650;
                                          v634 = 0;
                                          memcpy_0(v650, (const void *)pcchLength, Size);
                                          v657 = v769;
                                          v773 = v60;
                                          v774 = (ULONGLONG)v63;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v648 = 0;
                                          v648[1] = 0LL;
                                          v657 = v769;
                                        }
                                        v658 = v812;
                                        if ( dwBytes )
                                        {
                                          *(_DWORD *)(v812 + 16) = v782[0];
                                          v659 = GetProcessHeap();
                                          v660 = HeapAlloc(v659, 8u, v777);
                                          if ( !v660 )
                                          {
LABEL_841:
                                            v648 = (_QWORD *)v812;
                                            v634 = STATUS_NO_MEMORY;
                                            goto LABEL_822;
                                          }
                                          *(_QWORD *)(v812 + 24) = v660;
                                          v634 = 0;
                                          memcpy_0(v660, (const void *)dwBytes, v777);
                                          v658 = v812;
                                          v769 = v657;
                                          v773 = v60;
                                          v774 = (ULONGLONG)v63;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v812 + 16) = 0;
                                          *(_QWORD *)(v658 + 24) = 0LL;
                                        }
                                        if ( v767 )
                                        {
                                          v661 = (unsigned int)v779;
                                          *(_DWORD *)(v658 + 32) = v779;
                                          v662 = v661;
                                          Size = v661;
                                          v663 = GetProcessHeap();
                                          v664 = HeapAlloc(v663, 8u, v662);
                                          if ( !v664 )
                                          {
                                            goto LABEL_841;
                                          }
                                          *(_QWORD *)(v812 + 40) = v664;
                                          v634 = 0;
                                          memcpy_0(v664, (const void *)v767, Size);
                                          v658 = v812;
                                          v769 = v657;
                                          v773 = v60;
                                          v774 = (ULONGLONG)v63;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v658 + 32) = 0;
                                          *(_QWORD *)(v658 + 40) = 0LL;
                                        }
                                        v655 = (ULONGLONG *)v658;
LABEL_831:
                                        v19 = 0LL;
                                        if ( v634 < 0 )
                                        {
                                          v765 = 0LL;
                                          v656 = 0LL;
                                          if ( v655 )
                                          {
                                            Size = v655[1];
                                            if ( Size )
                                            {
                                              v665 = GetProcessHeap();
                                              HeapFree(v665, 0, (LPVOID)Size);
                                              v655[1] = 0LL;
                                            }
                                            Size = v655[3];
                                            if ( Size )
                                            {
                                              v666 = GetProcessHeap();
                                              HeapFree(v666, 0, (LPVOID)Size);
                                              v655[3] = 0LL;
                                            }
                                            Size = v655[5];
                                            if ( Size )
                                            {
                                              v667 = GetProcessHeap();
                                              HeapFree(v667, 0, (LPVOID)Size);
                                              v655[5] = 0LL;
                                            }
                                            v668 = GetProcessHeap();
                                            HeapFree(v668, 0, v655);
                                            v19 = 0LL;
                                            v656 = 0LL;
                                            v765 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v656 = (unsigned int *)v655;
                                          v765 = v655;
                                        }
LABEL_855:
                                        v479 = v634 | 0x10000000;
                                        if ( v479 < 0 )
                                        {
                                          goto LABEL_704;
                                        }
                                        if ( !v656
                                          || (v669 = (unsigned __int8 *)*((_QWORD *)v656 + 1),
                                              (v777 = (ULONGLONG)v669) == 0)
                                          || *v656 == (_DWORD)v19 )
                                        {
                                          v479 = -805306355;
                                          goto LABEL_704;
                                        }
                                        v779 = *v656 - 8LL;
                                        v670 = v779;
                                        v671 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v779);
                                        pcchLength = (size_t)v671;
                                        v672 = v671;
                                        if ( !v671 )
                                        {
LABEL_884:
                                          v19 = 0LL;
                                          v479 = -805306367;
                                          v813 = 0LL;
                                          goto LABEL_704;
                                        }
                                        v673 = v670;
                                        v763 = 0;
                                        v812 = 0x7F1137FAB69605ELL;
                                        v674 = (size_t)v671;
                                        dwBytes = (ULONGLONG)v669;
                                        v675 = 0;
                                        ullAugend = (size_t)v672;
                                        v676 = 0;
                                        v677 = v673 & 7;
                                        if ( !v677 )
                                        {
                                          v689 = 0;
                                          v684 = 0;
LABEL_876:
                                          if ( v779 >> 3 )
                                          {
                                            v690 = HIDWORD(v812);
                                            v691 = (_BYTE *)(v674 + 7);
                                            uAddend[0] = WORD2(v812);
                                            v782[0] = WORD1(v812);
                                            v775 = 24670;
                                            v780 = HIDWORD(v812) ^ 0xAB69605E;
                                            v692 = (unsigned __int8 *)(dwBytes + 2);
                                            v693 = HIDWORD(v812) ^ 0xAB69605E;
                                            v694 = v779 >> 3;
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
                                              v702 = (__ROR4__(v701, 22) + uAddend[0] * __ROR4__(v701 + 1419157410, 27)) ^ v699;
                                              v703 = (WORD1(v812) * __ROR4__(v690 + v702, 9) - __ROR4__(v702, 30)) ^ v701;
                                              v704 = (v775 * (v703 - uAddend[0]) - (v703 >> 13)) ^ v702;
                                              v705 = (HIWORD(v812) * __ROR4__(WORD1(v812) ^ v704, 26)
                                                    - __ROR4__(v704, 30)) ^ v703;
                                              v706 = (v690 - (v705 ^ 0xAB69605E)) ^ v704;
                                              v707 = (v782[0] * (uAddend[0] ^ v706)) ^ __ROR4__(v706, 6) ^ v705;
                                              v708 = (__ROR4__(v707, 30) + v775 * __ROR4__(v690 + v707, 15)) ^ v706;
                                              v709 = (HIWORD(v812) * __ROR4__(v708 + 1419157410, 14) - __ROR4__(v708, 24)) ^ v707;
                                              v710 = __ROR4__(v709, 10) ^ (uAddend[0] * __ROR4__(v709 ^ 0xAB69605E, 12)) ^ v708;
                                              v711 = (v710 >> 10) ^ (WORD1(v812) * (HIWORD(v812) ^ v710)) ^ v709;
                                              v712 = (HIWORD(v812) * (v775 + __ROR4__(~v711, 5))) ^ v710;
                                              v713 = v711 ^ (v712 - HIWORD(v812)) ^ 0xAB69605E;
                                              v714 = ((v713 >> 2) + uAddend[0] * __ROR4__(HIWORD(v812) ^ v713, 30)) ^ v712;
                                              v715 = (__ROR4__(v714, 25) + WORD1(v812) * __ROR4__(v714 - v690, 6)) ^ v713;
                                              v716 = (v775 * (uAddend[0] ^ v715) + __ROR4__(v715, 9)) ^ v714;
                                              v717 = (__ROR4__(v716, 25)
                                                    + HIWORD(v812) * __ROR4__(WORD1(v812) ^ v716, 27)) ^ v715;
                                              v718 = v693 ^ v716 ^ v717;
                                              v719 = (uAddend[0] * (__ROR4__(v718, 3) - WORD1(v812))) ^ v717;
                                              v720 = (v775 * __ROR4__(v719 - v690, 1) - __ROR4__(v719, 6)) ^ v718;
                                              v721 = (__ROR4__(v720, 18) + HIWORD(v812)
                                                                         * __ROR4__(v720 - 1419157410, 29)) ^ v719;
                                              v722 = (uAddend[0] * __ROR4__(v721 - 1419157410, 17) - __ROR4__(v721, 14)) ^ v720;
                                              v723 = (v722 >> 3) ^ (WORD1(v812) * (v722 ^ v775)) ^ v721;
                                              v724 = v723 ^ v690;
                                              v725 = v723;
                                              v676 = v783 ^ v723;
                                              v783 = v700;
                                              v684 = v689 ^ v722 ^ __ROR4__(v725, 30) ^ (v775 * __ROR4__(v724, 28));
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
                                            v675 = v763;
                                            v14 = v755;
                                            v60 = v773;
                                            v63 = (void *)v774;
                                            v672 = (DirectUI *)pcchLength;
                                          }
                                          for ( k = 0LL; k < v779; ++k )
                                          {
                                            v675 ^= *((_BYTE *)v672 + k);
                                          }
                                          v727 = v769;
                                          v773 = (LPVOID)v762;
                                          v728 = v765;
                                          v767 = (ULONGLONG)v764;
                                          if ( v675 != *(_QWORD *)(v779 + v777) )
                                          {
                                            DirectUI::HFree(v672, v764);
                                            goto LABEL_884;
                                          }
                                          v774 = (ULONGLONG)v672;
                                          v775 = 0;
                                          if ( (unsigned int)v779 >= 4 )
                                          {
                                            v780 = *(_DWORD *)v672;
                                            v729 = RtlULongLongAdd((ULONGLONG)v672, 4uLL, &v774);
                                            v578 = v773;
                                            v730 = v729;
                                            v764 = (LPVOID)v767;
                                            v813 = v731;
                                            v765 = v732;
                                            v769 = v733;
                                            if ( v729 < 0 )
                                            {
                                              goto LABEL_926;
                                            }
                                            v730 = RtlUIntAdd(0, 4u, &v775);
                                            v764 = (LPVOID)v767;
                                            v813 = v672;
                                            v765 = v728;
                                            v769 = v727;
                                            if ( v730 < 0 )
                                            {
                                              goto LABEL_926;
                                            }
                                            if ( (unsigned int)v779 - v775 < 4 )
                                            {
                                              v764 = (LPVOID)v767;
LABEL_925:
                                              v769 = v727;
                                              v730 = STATUS_DATA_ERROR;
                                              v765 = v728;
                                              v813 = v672;
                                              goto LABEL_926;
                                            }
                                            uAddend[0] = *(_DWORD *)v774;
                                            v730 = RtlULongLongAdd(v774, 4uLL, &v774);
                                            v813 = v734;
                                            v764 = (LPVOID)v767;
                                            v765 = v735;
                                            v769 = v736;
                                            if ( v730 < 0 )
                                            {
                                              goto LABEL_926;
                                            }
                                            v730 = RtlUIntAdd(v775, 4u, &v775);
                                            v813 = v672;
                                            v764 = (LPVOID)v767;
                                            v765 = v728;
                                            v769 = v727;
                                            if ( v730 < 0 )
                                            {
                                              goto LABEL_926;
                                            }
                                            if ( (unsigned int)v779 - v775 < uAddend[0] )
                                            {
                                              v764 = (LPVOID)v767;
                                              goto LABEL_925;
                                            }
                                            v737 = RtlUIntAdd(v775, uAddend[0], &v775);
                                            v578 = v773;
                                            v730 = v737;
                                            v764 = (LPVOID)v767;
                                            v813 = v672;
                                            v765 = v728;
                                            v769 = v727;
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
                                                v580 = v769;
                                                if ( v769 )
                                                {
                                                  v581 = (void *)*((_QWORD *)v769 + 1);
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
                                                v588 = v764;
                                                if ( v764 )
                                                {
                                                  v589 = GetProcessHeap();
                                                  HeapFree(v589, 0, v588);
                                                  v19 = 0LL;
                                                }
                                                v590 = (void *)v789;
                                                if ( v789 )
                                                {
                                                  v591 = GetProcessHeap();
                                                  HeapFree(v591, 0, v590);
                                                  v19 = 0LL;
                                                }
                                                v592 = v765;
                                                if ( v765 )
                                                {
                                                  v593 = (void *)*((_QWORD *)v765 + 1);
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
                                                v600 = v813;
                                                if ( v813 )
                                                {
                                                  v601 = GetProcessHeap();
                                                  HeapFree(v601, 0, v600);
                                                  v19 = 0LL;
                                                }
                                                if ( v479 >= 0 )
                                                {
                                                  if ( LODWORD(v800[0]) )
                                                  {
                                                    v602 = (_DWORD *)v800[1];
                                                    if ( v800[1] )
                                                    {
                                                      Size = v800[1];
                                                      if ( RtlULongLongAdd(v800[1], 4uLL, &Size) >= 0 )
                                                      {
                                                        v604 = (_DWORD *)Size;
                                                        if ( *v602 == (_DWORD)v19 )
                                                        {
                                                          v604 = v19;
                                                        }
                                                        if ( *v602 == 4 && *v604 >= (int)v19 && v602 && v603 > 1 )
                                                        {
                                                          for ( ullAugend = (size_t)v602; ; v602 = (_DWORD *)ullAugend )
                                                          {
                                                            v605 = RtlULongLongAdd((ULONGLONG)v602, 4uLL, &ullAugend);
                                                            if ( v606
                                                              || v605 < 0
                                                              || RtlULongLongAdd(
                                                                   ullAugend,
                                                                   (unsigned int)*v602,
                                                                   &ullAugend) < 0 )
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
                                            pcchLength = uAddend[0];
                                            if ( (unsigned __int64)v672 + (unsigned int)v779 >= uAddend[0] + v774
                                              && (unsigned __int64)v672 + (unsigned int)v779 - v774 - uAddend[0] < 8 )
                                            {
                                              v578 = v773;
                                              v730 = 0;
                                              v764 = (LPVOID)v767;
                                              v777 = 0LL;
                                              Size = 0LL;
                                              dwBytes = 0LL;
                                              v812 = 0LL;
                                              v772[0] = 0;
                                              v813 = v672;
                                              v765 = v728;
                                              v769 = v727;
                                              if ( v774 )
                                              {
                                                *(_QWORD *)v782 = v774;
                                                v730 = RtlULongLongAdd(v774, pcchLength, &Size);
                                                v813 = v739;
                                                v764 = (LPVOID)v767;
                                                v765 = v738;
                                                v769 = v740;
                                                if ( v730 < 0 )
                                                {
                                                  goto LABEL_920;
                                                }
                                                v813 = v739;
                                                v741 = Size;
                                                v765 = v738;
                                                v742 = *(_QWORD *)v782;
                                                v769 = v740;
                                                v764 = (LPVOID)v767;
                                                while ( v742 < v741 )
                                                {
                                                  v730 = RtlULongLongAdd(v742, 4uLL, &dwBytes);
                                                  if ( v730 < 0 )
                                                  {
                                                    goto LABEL_920;
                                                  }
                                                  if ( dwBytes > v744 )
                                                  {
                                                    goto LABEL_910;
                                                  }
                                                  v746 = *v743;
                                                  puResult[0] = v745;
                                                  v730 = RtlUIntAdd(4u, v746, puResult);
                                                  if ( v730 < 0 )
                                                  {
                                                    goto LABEL_926;
                                                  }
                                                  v730 = RtlULongLongAdd(v747, puResult[0], &v812);
                                                  if ( v730 < 0 )
                                                  {
                                                    goto LABEL_920;
                                                  }
                                                  v742 = v812;
                                                  if ( v812 > v741 )
                                                  {
                                                    goto LABEL_910;
                                                  }
                                                  ++v772[0];
                                                }
                                                if ( v742 != v741 )
                                                {
LABEL_910:
                                                  v730 = STATUS_INVALID_PARAMETER;
                                                  goto LABEL_926;
                                                }
                                              }
                                              if ( !uAddend[0] )
                                              {
                                                v749 = pcchLength;
                                                v750 = (void *)v777;
                                                goto LABEL_917;
                                              }
                                              v748 = GetProcessHeap();
                                              v749 = pcchLength;
                                              v750 = HeapAlloc(v748, 8u, pcchLength);
                                              v777 = (ULONGLONG)v750;
                                              if ( v750 )
                                              {
                                                v730 = 0;
LABEL_917:
                                                if ( v774 )
                                                {
                                                  memcpy_0(v750, (const void *)v774, v749);
                                                }
                                                v800[1] = v777;
                                                v800[0] = __PAIR64__(uAddend[0], v772[0]);
                                                goto LABEL_920;
                                              }
                                              v730 = STATUS_NO_MEMORY;
LABEL_920:
                                              v19 = 0LL;
                                              if ( v730 >= 0 && v780 != LODWORD(v800[0]) )
                                              {
                                                v730 = STATUS_DATA_ERROR;
                                              }
                                              goto LABEL_927;
                                            }
                                            v764 = (LPVOID)v767;
                                          }
                                          v578 = v773;
                                          goto LABEL_925;
                                        }
                                        v783 = 0;
                                        uAddend[0] = 0;
                                        v678 = v769;
                                        v679 = v762;
                                        v680 = v765;
                                        do
                                        {
                                          v681 = *v669++;
                                          v772[0] = v681;
                                          if ( uAddend[0] >= 4 )
                                          {
                                            v772[0] <<= v775;
                                            v783 |= v772[0];
                                          }
                                          else
                                          {
                                            v772[0] <<= v775 - 32;
                                            v676 |= v772[0];
                                          }
                                          v775 -= 8;
                                          ++uAddend[0];
                                        }
                                        while ( (int)uAddend[0] < v677 );
                                        dwBytes = (ULONGLONG)v669;
                                        v682 = (ULONGLONG)v669;
                                        v683 = v783 ^ 0x699A899C;
                                        uAugend = v676;
                                        v684 = v676 ^ 0x92F65A5;
                                        v685 = v676;
                                        v686 = v676 ^ 0x92F65A5;
                                        v780 = v783 ^ 0x699A899C;
                                        uAddend[0] = 0;
                                        v674 = ullAugend;
                                        v687 = v783 ^ 0x699A899C;
                                        do
                                        {
                                          v769 = v678;
                                          Size = v674 + 1;
                                          if ( (int)uAddend[0] >= 4 )
                                          {
                                            v683 = (v683 << 8) | HIBYTE(v683);
                                            v688 = v683;
                                          }
                                          else
                                          {
                                            v686 = (v686 << 8) | HIBYTE(v686);
                                            v688 = v686;
                                          }
                                          *(_BYTE *)ullAugend = v688;
                                          v674 = Size;
                                          ++uAddend[0];
                                          v678 = v769;
                                          ullAugend = Size;
                                        }
                                        while ( (int)uAddend[0] < v677 );
                                        v675 = v763;
                                        v14 = v755;
                                        uAugend = v685;
                                        v672 = (DirectUI *)pcchLength;
                                        dwBytes = v682;
                                        v765 = v680;
                                        v762 = v679;
                                        v774 = (ULONGLONG)v63;
                                        v773 = v60;
                                        ullAugend = Size;
                                        if ( (unsigned int)v677 <= 4 )
                                        {
                                          v676 = 0;
                                          if ( (unsigned int)v677 >= 4 )
                                          {
                                            goto LABEL_875;
                                          }
                                          v684 = v684 >> (8 * (4 - v677)) << (8 * (4 - v677));
                                        }
                                        else
                                        {
                                          v676 = v687 >> (8 * (8 - v677)) << (8 * (8 - v677));
                                        }
                                        v674 = ullAugend;
LABEL_875:
                                        v689 = uAugend;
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
                  v656 = (unsigned int *)v765;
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
                {
                  v479 = (unsigned __int16)v628 | 0x80070000;
                }
                if ( v479 >= 0 )
                {
                  v479 = -2147467259;
                }
              }
              if ( v479 == -805306333 )
              {
                v479 = -2147024774;
                goto LABEL_704;
              }
              if ( v479 < 0 )
              {
                goto LABEL_704;
              }
              v631 = uAddend[0];
              goto LABEL_795;
            }
            v487 = v494 >> (8 * (8 - v490)) << (8 * (8 - v490));
            v486 = Size;
          }
          v500 = v482;
          goto LABEL_645;
        }
        v469 = (v787 + 7) & 0xFFFFFFF8;
        if ( v469 < v787 )
        {
          goto LABEL_558;
        }
        v787 = (v787 + 7) & 0xFFFFFFF8;
        v470 = v469;
        v471 = GetProcessHeap();
        v472 = HeapAlloc(v471, 8u, v470);
        v19 = 0LL;
        v777 = (ULONGLONG)v472;
        if ( v472 )
        {
          dwBytes = (ULONGLONG)v472;
          *v472 = v781[0];
          v473 = RtlULongLongAdd((ULONGLONG)v472, 4uLL, &dwBytes);
          Size = v474;
          v467 = v473;
          if ( v473 >= 0 )
          {
            v475 = dwBytes;
            *(_DWORD *)dwBytes = v781[1];
            v476 = RtlULongLongAdd(v475, 4uLL, &dwBytes);
            Size = v477;
            v467 = v476;
            if ( v476 >= 0 )
            {
              *(_QWORD *)(v787 + v477 - 8) = pcchLength;
              memcpy_0((void *)dwBytes, *(const void **)&v781[2], v781[1]);
              v19 = 0LL;
              v468 = v787;
              v762 = v777;
              v772[0] = v787;
LABEL_622:
              v773 = v60;
              v774 = (ULONGLONG)v63;
              goto LABEL_623;
            }
          }
          v478 = GetProcessHeap();
          HeapFree(v478, 0, (LPVOID)Size);
          v19 = 0LL;
        }
        else
        {
          v467 = STATUS_NO_MEMORY;
        }
        v468 = v772[0];
        goto LABEL_622;
      }
      v60 = 0LL;
    }
    else
    {
      v63 = 0LL;
    }
LABEL_558:
    *(_QWORD *)v781 = 0LL;
    v436 = *(void **)&v781[2];
    if ( *(_QWORD *)&v781[2] )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v19 = 0LL;
      *(_QWORD *)&v781[2] = 0LL;
    }
    v800[0] = 0LL;
    v438 = (void *)v800[1];
    if ( v800[1] )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v19 = 0LL;
      v800[1] = 0LL;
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
  v11 = v793;
  v12 = v814;
  v802 = (UINT *)v805;
  v789 = (ULONGLONG)v19;
LABEL_930:
  v5 = v807;
  v6 = v795;
  v8 = v806;
LABEL_931:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v789);
  if ( v14 >= 0 )
  {
    if ( v11 != 4 )
    {
LABEL_939:
      v786 = -1073418210;
      goto LABEL_943;
    }
    v12 = *v802;
  }
  else
  {
    switch ( v14 )
    {
      case -805306316:
        v786 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v786 = -1073418201;
        break;
      case -805306306:
        v786 = -1073418200;
        break;
      default:
        v786 = v14;
        if ( v14 == -2147024774 )
        {
          goto LABEL_939;
        }
        break;
    }
  }
LABEL_943:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v802);
  if ( v786 >= 0 && v12 )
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
