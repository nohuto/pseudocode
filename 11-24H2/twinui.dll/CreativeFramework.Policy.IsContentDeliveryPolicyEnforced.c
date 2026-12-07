/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int *v1; // rbx
  int v2; // esi
  int v3; // edi
  HLOCAL v4; // rax
  signed int LastError; // r14d
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  NTSTATUS v11; // eax
  UINT v12; // r10d
  NTSTATUS v13; // eax
  UINT v14; // r9d
  UINT v15; // r10d
  int v16; // r11d
  NTSTATUS v17; // eax
  UINT v18; // r9d
  UINT v19; // r10d
  int v20; // r11d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  NTSTATUS v23; // eax
  UINT v24; // r10d
  NTSTATUS v25; // eax
  UINT v26; // r10d
  int v27; // r11d
  NTSTATUS v28; // eax
  int v29; // r11d
  UINT v30; // r14d
  HANDLE v31; // rax
  LPVOID v32; // rax
  NTSTATUS v33; // eax
  UINT *v34; // r9
  UINT v35; // r10d
  _DWORD *v36; // rax
  UINT v37; // r11d
  unsigned int *v38; // r13
  NTSTATUS v39; // eax
  unsigned int v40; // r11d
  UINT *v41; // r9
  UINT v42; // r10d
  UINT v43; // edx
  ULONGLONG v44; // r9
  int v45; // r10d
  _DWORD *v46; // r9
  UINT v47; // r10d
  NTSTATUS v48; // eax
  UINT v49; // r11d
  UINT *v50; // r9
  UINT v51; // edx
  ULONGLONG v52; // r9
  _DWORD *v53; // r9
  size_t v54; // r10
  NTSTATUS v55; // eax
  size_t v56; // rdx
  UINT v57; // r11d
  UINT *v58; // r9
  UINT v59; // r10d
  UINT v60; // edx
  ULONGLONG v61; // r9
  int v62; // r10d
  _DWORD *v63; // r9
  _QWORD *v64; // rax
  ULONGLONG v65; // rcx
  UINT v66; // r11d
  NTSTATUS v67; // eax
  UINT *v68; // r9
  UINT v69; // edx
  ULONGLONG v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  NTSTATUS v74; // eax
  UINT v75; // r10d
  UINT v76; // r11d
  UINT *v77; // r9
  UINT v78; // r10d
  UINT v79; // edx
  ULONGLONG v80; // r9
  int v81; // r10d
  UINT *v82; // r9
  _DWORD *v83; // rax
  UINT v84; // r10d
  UINT *v85; // r9
  UINT v86; // r10d
  UINT v87; // edx
  ULONGLONG v88; // r9
  int v89; // r10d
  UINT *v90; // r9
  _DWORD *v91; // rax
  UINT v92; // ecx
  UINT v93; // r9d
  UINT v94; // r10d
  UINT v95; // r10d
  UINT v96; // r10d
  UINT v97; // r10d
  UINT v98; // r9d
  NTSTATUS v99; // r14d
  UINT v100; // ecx
  UINT v101; // r14d
  HANDLE v102; // rax
  _DWORD *v103; // rax
  NTSTATUS v104; // eax
  unsigned int v105; // r10d
  size_t v106; // rcx
  size_t v107; // rcx
  NTSTATUS v108; // eax
  size_t v109; // r9
  HANDLE v110; // rax
  unsigned __int8 *v111; // r14
  LPVOID v112; // r8
  unsigned __int64 v113; // rcx
  char v114; // al
  size_t v115; // rcx
  UINT v116; // r8d
  unsigned __int8 *v117; // rdx
  unsigned int v118; // r11d
  int v119; // r9d
  int v120; // r10d
  char v121; // r11
  unsigned int v122; // ebx
  UINT v123; // eax
  int v124; // r8d
  UINT v125; // ecx
  _BYTE *v126; // r13
  unsigned int v127; // r8d
  unsigned int v128; // esi
  unsigned int v129; // edi
  char v130; // al
  bool v131; // cc
  int v132; // r14d
  UINT v133; // esi
  char *v134; // rbx
  int v135; // r15d
  unsigned int v136; // r13d
  unsigned __int8 *v137; // rcx
  int v138; // r10d
  int v139; // r9d
  int v140; // r8d
  int v141; // r11d
  int v142; // r8d
  int v143; // r11d
  int v144; // r8d
  unsigned int v145; // r11d
  int v146; // r8d
  int v147; // r11d
  int v148; // r8d
  int v149; // r11d
  int v150; // r8d
  int v151; // r11d
  unsigned int v152; // r8d
  unsigned int v153; // r11d
  int v154; // r8d
  int v155; // r11d
  int v156; // r8d
  int v157; // r11d
  int v158; // r8d
  int v159; // r11d
  int v160; // r8d
  int v161; // r11d
  unsigned int v162; // r8d
  int v163; // r11d
  int v164; // r8d
  unsigned int v165; // r8d
  _BYTE *v166; // rsi
  unsigned int v167; // edx
  HANDLE v168; // rax
  LPVOID v169; // rcx
  size_t v170; // rax
  signed int v171; // r14d
  size_t v172; // r14
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  LPVOID v176; // rax
  size_t v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  unsigned int *v182; // rax
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  LPVOID v189; // rax
  _OWORD *v190; // rcx
  HANDLE v191; // rax
  LPVOID v192; // rax
  size_t v193; // rdx
  UINT v194; // edx
  UINT v195; // ecx
  NTSTATUS v196; // r14d
  UINT v197; // r14d
  HANDLE v198; // rax
  _DWORD *v199; // rax
  NTSTATUS v200; // eax
  size_t v201; // rcx
  NTSTATUS v202; // eax
  ULONGLONG v203; // rcx
  NTSTATUS v204; // eax
  size_t v205; // r9
  NTSTATUS v206; // eax
  ULONGLONG v207; // rcx
  NTSTATUS v208; // eax
  size_t v209; // r9
  HANDLE v210; // rax
  NTSTATUS v211; // eax
  void *v212; // r9
  void *v213; // r10
  UINT v214; // ecx
  void *v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  void *v221; // r13
  HANDLE v222; // rax
  void *v223; // r13
  HANDLE v224; // rax
  _QWORD *v225; // r13
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  void *v230; // r13
  HANDLE v231; // rax
  void *v232; // r9
  void *v233; // r10
  void *v234; // r14
  _DWORD *v235; // rcx
  int v236; // r10d
  int v237; // r10d
  void *v238; // r9
  _DWORD *v239; // rcx
  unsigned int v240; // r10d
  int v241; // r10d
  void *v242; // r9
  UINT v243; // ecx
  UINT v244; // r10d
  void *v245; // r9
  UINT v246; // r14d
  HANDLE v247; // rax
  LPVOID v248; // rax
  ULONGLONG v249; // r11
  bool v250; // sf
  FARPROC ProcAddress; // rax
  int v252; // eax
  UINT v253; // r9d
  NTSTATUS v254; // r14d
  _QWORD *v255; // rax
  int v256; // r9d
  size_t v257; // r10
  UINT v258; // r10d
  int v259; // r9d
  int v260; // r9d
  SIZE_T v261; // r11
  UINT v262; // r11d
  int v263; // r9d
  int v264; // r9d
  UINT v265; // r10d
  int v266; // r9d
  int v267; // r10d
  int v268; // r11d
  HANDLE v269; // rax
  void *v270; // rax
  _DWORD *v271; // rcx
  HANDLE v272; // rax
  void *v273; // rcx
  HANDLE v274; // rax
  void *v275; // rcx
  unsigned __int8 *v276; // rax
  unsigned int v277; // r14d
  HANDLE v278; // rax
  void *v279; // rcx
  _QWORD *v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  unsigned int *v285; // r9
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  char v290; // r14
  void *v291; // rdx
  DirectUI *v292; // r9
  unsigned __int8 *v293; // r10
  DirectUI *v294; // rax
  int v295; // r11d
  void *v296; // rax
  char v297; // cl
  void *v298; // r8
  int v299; // r14d
  UINT v300; // ecx
  int v301; // r14d
  UINT v302; // esi
  UINT v303; // r14d
  size_t v304; // rdi
  UINT v305; // r10d
  UINT v306; // ebx
  unsigned int v307; // r9d
  UINT v308; // ecx
  int v309; // r12d
  _BYTE *v310; // r15
  UINT v311; // edi
  UINT v312; // ebx
  char *v313; // r13
  int v314; // r9d
  unsigned __int8 *v315; // rcx
  int v316; // r11d
  int v317; // r14d
  int v318; // r10d
  int v319; // eax
  unsigned int v320; // r10d
  unsigned int v321; // r8d
  int v322; // r14d
  unsigned int v323; // r8d
  UINT v324; // r14d
  int v325; // r8d
  unsigned int v326; // r14d
  int v327; // r8d
  UINT v328; // r14d
  int v329; // r8d
  unsigned int v330; // r14d
  int v331; // r8d
  UINT v332; // r14d
  unsigned int v333; // edi
  int v334; // r14d
  int v335; // edi
  UINT v336; // r14d
  int v337; // edi
  unsigned int v338; // r8d
  int v339; // edi
  UINT v340; // r8d
  int v341; // edi
  unsigned int v342; // r8d
  UINT v343; // edi
  int v344; // eax
  int v345; // r14d
  ULONGLONG i; // rax
  void *v347; // r10
  NTSTATUS v348; // r14d
  ULONGLONG v349; // r9
  void *v350; // r10
  ULONGLONG v351; // r9
  void *v352; // r10
  ULONGLONG v353; // r9
  void *v354; // r10
  unsigned __int8 *v355; // r9
  SIZE_T v356; // r10
  UINT *v357; // r9
  ULONGLONG v358; // r10
  UINT v359; // r11d
  UINT v360; // edx
  ULONGLONG v361; // r9
  UINT v362; // ecx
  HANDLE v363; // rax
  void *v364; // r9
  int v365; // r9d
  ULONGLONG v366; // r10
  signed int *v367; // r14
  size_t v368; // rcx
  int v369; // r9d
  ULONGLONG v370; // r11
  unsigned int v371; // r10d
  int v372; // r9d
  int v373; // r9d
  ULONGLONG v374; // r11
  LPVOID *v375; // rax
  size_t v376; // rcx
  unsigned int v377; // r9d
  unsigned int v378; // r10d
  int v379; // r9d
  int v380; // r9d
  ULONGLONG v381; // r11
  _DWORD *v382; // rax
  size_t v383; // rcx
  unsigned int v384; // r9d
  unsigned int v385; // r10d
  int v386; // r9d
  ULONGLONG v387; // r10
  int v388; // r11d
  size_t v389; // rax
  size_t v390; // rcx
  unsigned int v391; // r9d
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  int v395; // r10d
  UINT *v396; // rax
  size_t v397; // rcx
  unsigned int v398; // r10d
  unsigned int v399; // r9d
  int v400; // r10d
  int v401; // r10d
  size_t v402; // r11
  int *v403; // rax
  void *v404; // r13
  HANDLE v405; // rax
  void *v406; // r13
  HANDLE v407; // rax
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // r15
  HANDLE v411; // rax
  _OWORD *v412; // r12
  HANDLE v413; // rax
  _QWORD *v414; // rax
  UINT v415; // r10d
  NTSTATUS v416; // eax
  UINT v417; // r10d
  int v418; // r11d
  NTSTATUS v419; // eax
  UINT v420; // r10d
  int v421; // r11d
  NTSTATUS v422; // eax
  int v423; // r11d
  UINT v424; // ebx
  HANDLE v425; // rax
  LPVOID v426; // rbx
  ULONGLONG v427; // r9
  UINT v428; // ebx
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  HANDLE v434; // rax
  NTSTATUS v435; // eax
  UINT *v436; // r9
  UINT v437; // r10d
  _DWORD *v438; // rax
  UINT v439; // r9d
  unsigned int *v440; // r13
  UINT v441; // r10d
  UINT *v442; // r10
  UINT v443; // r11d
  UINT v444; // edx
  ULONGLONG v445; // r10
  int v446; // r11d
  _DWORD *v447; // r10
  UINT v448; // r9d
  UINT v449; // r10d
  UINT *v450; // r10
  UINT v451; // r11d
  UINT v452; // edx
  ULONGLONG v453; // r10
  int v454; // r11d
  UINT *v455; // r10
  UINT v456; // r9d
  UINT v457; // r10d
  UINT *v458; // r10
  UINT v459; // r11d
  UINT v460; // edx
  ULONGLONG v461; // r10
  int v462; // r11d
  _DWORD *v463; // r10
  _QWORD *v464; // rax
  unsigned __int8 *v465; // rcx
  UINT v466; // ecx
  UINT v467; // r9d
  NTSTATUS v468; // ebx
  UINT v469; // r9d
  UINT v470; // ecx
  UINT v471; // ebx
  HANDLE v472; // rax
  _DWORD *v473; // rax
  NTSTATUS v474; // eax
  unsigned int v475; // r10d
  ULONGLONG v476; // rcx
  ULONGLONG v477; // rcx
  NTSTATUS v478; // eax
  ULONGLONG v479; // r9
  HANDLE v480; // rax
  int v481; // ebx
  unsigned __int8 *v482; // rbx
  LPVOID v483; // r8
  unsigned __int64 v484; // rcx
  char v485; // al
  ULONGLONG v486; // rcx
  int v487; // r8d
  unsigned __int8 *v488; // rdx
  unsigned int v489; // r11d
  int v490; // r9d
  int v491; // r10d
  char v492; // r8
  int v493; // eax
  UINT v494; // ecx
  unsigned int v495; // r8d
  unsigned int v496; // esi
  int v497; // r13d
  unsigned int v498; // edi
  ULONGLONG v499; // rax
  char v500; // cl
  int v501; // ebx
  UINT v502; // esi
  char *v503; // r13
  int v504; // r14d
  unsigned int v505; // r12d
  unsigned __int8 *v506; // rcx
  int v507; // r10d
  int v508; // r9d
  int v509; // r8d
  int v510; // r11d
  int v511; // r8d
  int v512; // r11d
  int v513; // r8d
  unsigned int v514; // r11d
  int v515; // r8d
  int v516; // r11d
  int v517; // r8d
  int v518; // r11d
  int v519; // r8d
  int v520; // r11d
  unsigned int v521; // r8d
  unsigned int v522; // r11d
  int v523; // r8d
  int v524; // r11d
  int v525; // r8d
  int v526; // r11d
  int v527; // r8d
  int v528; // r11d
  int v529; // r8d
  int v530; // r11d
  unsigned int v531; // r8d
  int v532; // r11d
  int v533; // eax
  _BYTE *v534; // rbx
  unsigned int v535; // r8d
  unsigned int v536; // edx
  HANDLE v537; // rax
  LPVOID v538; // rdi
  size_t v539; // rax
  signed int v540; // ebx
  size_t v541; // rbx
  size_t v542; // rdi
  HANDLE v543; // rax
  void *v544; // rax
  void *v545; // rdi
  size_t v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  ULONGLONG v551; // rax
  HANDLE v552; // rax
  ULONGLONG v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  UINT v558; // edx
  UINT v559; // ecx
  NTSTATUS v560; // ebx
  HANDLE v561; // rax
  _OWORD *v562; // rax
  HANDLE v563; // rax
  LPVOID v564; // rax
  size_t v565; // rdx
  UINT v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // rax
  NTSTATUS v569; // eax
  size_t v570; // rcx
  NTSTATUS v571; // eax
  ULONGLONG v572; // rcx
  NTSTATUS v573; // eax
  ULONGLONG v574; // r9
  NTSTATUS v575; // eax
  ULONGLONG v576; // rcx
  NTSTATUS v577; // eax
  ULONGLONG v578; // r9
  HANDLE v579; // rax
  NTSTATUS v580; // eax
  void *v581; // r9
  void *v582; // r10
  UINT v583; // ecx
  NTSTATUS v584; // ebx
  void *v585; // r9
  UINT *v586; // rcx
  int v587; // r10d
  int v588; // r10d
  void *v589; // r9
  UINT *v590; // rcx
  unsigned int v591; // r10d
  int v592; // r10d
  void *v593; // r9
  UINT v594; // ecx
  UINT v595; // r10d
  void *v596; // r9
  UINT v597; // eax
  UINT v598; // ebx
  HANDLE v599; // rax
  LPVOID v600; // rax
  ULONGLONG v601; // r11
  signed int v602; // eax
  FARPROC v603; // rax
  int v604; // eax
  UINT v605; // r9d
  NTSTATUS v606; // eax
  unsigned int *v607; // r11
  NTSTATUS v608; // ebx
  unsigned int *v609; // rcx
  int v610; // r9d
  ULONGLONG v611; // r10
  UINT v612; // r10d
  int v613; // r9d
  NTSTATUS v614; // eax
  unsigned int *v615; // r10
  int v616; // r9d
  SIZE_T v617; // r11
  UINT v618; // r11d
  int v619; // r9d
  int v620; // r9d
  UINT v621; // r10d
  int v622; // r9d
  int v623; // r10d
  int v624; // r11d
  HANDLE v625; // rax
  void *v626; // rax
  ULONGLONG v627; // rcx
  HANDLE v628; // rax
  void *v629; // rcx
  HANDLE v630; // rax
  void *v631; // rcx
  unsigned __int64 v632; // rax
  unsigned int v633; // ebx
  HANDLE v634; // rax
  void *v635; // rcx
  ULONGLONG v636; // rax
  HANDLE v637; // rax
  HANDLE v638; // rax
  HANDLE v639; // rax
  HANDLE v640; // rax
  unsigned int *v641; // rax
  unsigned int *v642; // r9
  HANDLE v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  char v647; // bl
  void *v648; // rdx
  DirectUI *v649; // r9
  unsigned __int8 *v650; // rax
  SIZE_T v651; // r8
  int v652; // r11d
  unsigned int v653; // ebx
  void *v654; // r8
  int v655; // r10d
  UINT v656; // ecx
  UINT v657; // ebx
  ULONGLONG v658; // rsi
  UINT v659; // r10d
  int v660; // r14d
  UINT v661; // r9d
  size_t v662; // rax
  char v663; // cl
  int v664; // r14d
  _BYTE *v665; // r15
  unsigned int v666; // r12d
  UINT v667; // edi
  unsigned __int8 *v668; // rcx
  char *v669; // r13
  UINT v670; // r9d
  int v671; // r11d
  int v672; // ebx
  int v673; // r10d
  int v674; // eax
  UINT v675; // r10d
  UINT v676; // r8d
  int v677; // ebx
  unsigned int v678; // r8d
  UINT v679; // ebx
  int v680; // r8d
  unsigned int v681; // ebx
  int v682; // r8d
  UINT v683; // ebx
  int v684; // r8d
  unsigned int v685; // ebx
  int v686; // r8d
  UINT v687; // ebx
  unsigned int v688; // edx
  int v689; // ebx
  int v690; // edx
  UINT v691; // ebx
  int v692; // edx
  int v693; // ebx
  int v694; // edx
  UINT v695; // ebx
  int v696; // edx
  unsigned int v697; // ebx
  UINT v698; // edx
  int v699; // ecx
  UINT v700; // eax
  ULONGLONG j; // rax
  void *v702; // r10
  void *v703; // r9
  void *v704; // r10
  void *v705; // r9
  void *v706; // r10
  void *v707; // r9
  void *v708; // r10
  void *v709; // r8
  const void *v710; // rdi
  ULONGLONG v711; // rcx
  void *v712; // r9
  void *v713; // r10
  ULONGLONG v714; // r10
  ULONGLONG v715; // r9
  UINT *v716; // r9
  ULONGLONG v717; // r10
  UINT v718; // r11d
  UINT v719; // edx
  ULONGLONG v720; // r9
  HANDLE v721; // rax
  size_t v722; // rsi
  void *v723; // rax
  HANDLE v724; // rax
  void *v725; // rdi
  HANDLE v726; // rax
  void *v727; // rdi
  HANDLE v728; // rax
  void *v729; // rdi
  HANDLE v730; // rax
  HANDLE v731; // rax
  void *v732; // rdi
  HANDLE v733; // rax
  void *v734; // rdi
  HANDLE v735; // rax
  _QWORD *v736; // rdi
  void *v737; // rsi
  HANDLE v738; // rax
  void *v739; // rsi
  HANDLE v740; // rax
  void *v741; // rsi
  HANDLE v742; // rax
  HANDLE v743; // rax
  void *v744; // rdi
  HANDLE v745; // rax
  _DWORD *v746; // rbx
  unsigned int v747; // r9d
  ULONGLONG v748; // r10
  int *v749; // rax
  NTSTATUS v750; // eax
  int v751; // r9d
  __int64 v752; // r8
  __int64 v753; // r9
  int v755; // [rsp+38h] [rbp-D0h]
  int v756; // [rsp+38h] [rbp-D0h]
  int v757; // [rsp+38h] [rbp-D0h]
  UINT uAddend; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT uAugend[2]; // [rsp+40h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v761; // [rsp+50h] [rbp-B8h]
  __int64 v762; // [rsp+58h] [rbp-B0h]
  UINT puResult[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v764; // [rsp+68h] [rbp-A0h]
  unsigned __int8 *lpMem_4; // [rsp+70h] [rbp-98h]
  ULONGLONG pullResult; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v767; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v768; // [rsp+88h] [rbp-80h]
  UINT v769[4]; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG v770; // [rsp+A0h] [rbp-68h] BYREF
  size_t pcchLength; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v772; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T dwBytes; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG v774; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v775; // [rsp+C8h] [rbp-40h] BYREF
  UINT v776; // [rsp+D0h] [rbp-38h] BYREF
  UINT v777; // [rsp+D4h] [rbp-34h]
  UINT v778; // [rsp+D8h] [rbp-30h]
  UINT v779; // [rsp+DCh] [rbp-2Ch]
  ULONGLONG v780; // [rsp+E0h] [rbp-28h] BYREF
  UINT v781[4]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG ullAddend; // [rsp+F8h] [rbp-10h]
  UINT v783[2]; // [rsp+100h] [rbp-8h] BYREF
  UINT v784; // [rsp+108h] [rbp+0h] BYREF
  UINT v785; // [rsp+10Ch] [rbp+4h] BYREF
  ULONGLONG v786[2]; // [rsp+110h] [rbp+8h]
  UINT v787; // [rsp+120h] [rbp+18h] BYREF
  UINT v788; // [rsp+124h] [rbp+1Ch] BYREF
  ULONGLONG v789; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v790; // [rsp+130h] [rbp+28h] BYREF
  SIZE_T Size; // [rsp+138h] [rbp+30h]
  UINT v792; // [rsp+140h] [rbp+38h]
  int v793; // [rsp+144h] [rbp+3Ch]
  UINT v794; // [rsp+148h] [rbp+40h] BYREF
  UINT v795; // [rsp+14Ch] [rbp+44h]
  int v796; // [rsp+150h] [rbp+48h]
  int v797; // [rsp+154h] [rbp+4Ch]
  UINT v798; // [rsp+158h] [rbp+50h] BYREF
  ULONGLONG v799[2]; // [rsp+160h] [rbp+58h]
  int *v800; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+78h] BYREF
  void *v803; // [rsp+188h] [rbp+80h]
  __int128 v804; // [rsp+190h] [rbp+88h] BYREF
  __int128 v805; // [rsp+1A0h] [rbp+98h]
  __int128 v806; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v807; // [rsp+1C0h] [rbp+B8h]
  ULONGLONG v808; // [rsp+1E8h] [rbp+E0h] BYREF
  ULONGLONG v809; // [rsp+1F0h] [rbp+E8h] BYREF
  LPVOID v810; // [rsp+1F8h] [rbp+F0h]

  v1 = 0LL;
  v796 = 0;
  v2 = 0;
  v800 = 0LL;
  v3 = 0;
  v797 = 0;
  v789 = 0LL;
  v793 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v789, v4);
  v803 = (void *)v789;
  if ( v789 )
  {
    uAugend[1] = 0;
    v6 = 0LL;
    *(_OWORD *)v769 = 0LL;
    *(_OWORD *)v786 = 0LL;
    ProcessHeap = GetProcessHeap();
    v776 = -1;
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v770 = (ULONGLONG)v8;
    v778 = 56;
    if ( !v8 )
    {
      LastError = -1073741801;
      v755 = -1073741801;
      v8 = 0LL;
      goto LABEL_495;
    }
    *v8 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v8[1] = *((_OWORD *)&_ImageBase + 314434);
    v8[2] = *((_OWORD *)&_ImageBase + 314435);
    v8[3] = *((_OWORD *)&_ImageBase + 314436);
    v8[4] = *((_OWORD *)&_ImageBase + 314437);
    v8[5] = *((_OWORD *)&_ImageBase + 314438);
    v8[6] = *((_OWORD *)&_ImageBase + 314439);
    v8[7] = *((_OWORD *)&_ImageBase + 314440);
    v8[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v8[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v774 = (ULONGLONG)v10;
    v6 = v10;
    if ( !v10 )
    {
      LastError = -1073741801;
      v755 = -1073741801;
      v6 = 0LL;
      goto LABEL_495;
    }
    *v10 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend = 8;
    v775 = __rdtsc();
    uAugend[0] = 0;
    puResult[0] = 0;
    v755 = RtlUIntAdd(4u, 4u, puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v11 = RtlUIntAdd(0, puResult[0], uAugend);
    LastError = v11 | 0x10000000;
    v755 = v11 | 0x10000000;
    if ( v11 < 0 )
    {
      goto LABEL_495;
    }
    puResult[0] = 0;
    v755 = RtlUIntAdd(v12, 0xA0u, puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v13 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v16 | v13;
    v755 = v16 | v13;
    if ( (v16 | v13) < 0 )
    {
      goto LABEL_495;
    }
    puResult[0] = 0;
    v755 = RtlUIntAdd(v15, v14, puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v17 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v20 | v17;
    v755 = v20 | v17;
    if ( (v20 | v17) < 0 )
    {
      goto LABEL_495;
    }
    puResult[0] = 0;
    v755 = RtlUIntAdd(v19, v18, puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v21 | 0x10000000;
    v755 = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_495;
    }
    pcchLength = 0LL;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v22, &pcchLength) < 0 )
    {
LABEL_70:
      LastError = -1073741762;
LABEL_494:
      v755 = LastError;
      goto LABEL_495;
    }
    puResult[0] = 0;
    v755 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v23 | 0x10000000;
    v755 = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_495;
    }
    puResult[0] = 0;
    v755 = RtlUIntAdd(v24, v24, puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v27 | v25;
    v755 = v27 | v25;
    if ( (v27 | v25) < 0 )
    {
      goto LABEL_495;
    }
    puResult[0] = 0;
    v755 = RtlUIntAdd(v26, v26, puResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    v28 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    LastError = v29 | v28;
    v755 = v29 | v28;
    if ( (v29 | v28) < 0 )
    {
      goto LABEL_495;
    }
    v769[1] = uAugend[0];
    v30 = uAugend[0];
    v31 = GetProcessHeap();
    v32 = HeapAlloc(v31, 8u, v30);
    if ( !v32 )
    {
      v33 = STATUS_NO_MEMORY;
      LastError = -1073741801;
      goto LABEL_25;
    }
    *(_QWORD *)&v769[2] = v32;
    v769[0] = 0;
    LODWORD(pullResult) = 0;
    lpMem_4 = 0LL;
    pcchLength = (size_t)v32;
    v755 = RtlULongLongAdd((ULONGLONG)v32, 4uLL, &pullResult);
    LastError = v755;
    if ( v755 < 0 )
    {
      goto LABEL_495;
    }
    if ( (unsigned __int64)(v34 + 2) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
    {
      goto LABEL_486;
    }
    v36 = (_DWORD *)pullResult;
    *v34 = v35;
    *v36 = 0;
    v37 = ++v769[0];
    LODWORD(pullResult) = 0;
    lpMem_4 = 0LL;
    if ( *(_QWORD *)&v769[2] )
    {
      v41 = *(UINT **)&v769[2];
      v42 = 0;
      pcchLength = *(_QWORD *)&v769[2];
      while ( v42 < v37 )
      {
        v43 = *v41;
        puResult[0] = 0;
        v755 = RtlUIntAdd(4u, v43, puResult);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v755 = RtlULongLongAdd(v44, puResult[0], &pcchLength);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v41 = (UINT *)pcchLength;
        v42 = v45 + 1;
      }
      v755 = RtlULongLongAdd((ULONGLONG)v41, 4uLL, &pullResult);
      LastError = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)(v46 + 41) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          goto LABEL_486;
        }
        *v46 = 160;
        v38 = 0LL;
        memcpy_0((void *)pullResult, v8, 0xA0uLL);
        v40 = v769[0];
        goto LABEL_31;
      }
      v38 = 0LL;
    }
    else
    {
      puResult[0] = 0;
      v38 = 0LL;
      v755 = RtlUIntAdd(v35, 0xA0u, puResult);
      LastError = v755;
      if ( v755 < 0 )
      {
        goto LABEL_495;
      }
      v39 = RtlUIntAdd(v769[1], puResult[0], &v769[1]);
      v40 = v769[0];
      LastError = v39;
      v755 = v39;
      if ( v39 >= 0 )
      {
LABEL_31:
        v769[0] = ++v40;
        goto LABEL_42;
      }
    }
    if ( LastError < 0 )
    {
      goto LABEL_495;
    }
LABEL_42:
    LODWORD(pullResult) = 0;
    lpMem_4 = 0LL;
    if ( !v6 )
    {
      goto LABEL_493;
    }
    v47 = uAddend;
    if ( *(_QWORD *)&v769[2] )
    {
      v50 = *(UINT **)&v769[2];
      pcchLength = *(_QWORD *)&v769[2];
      while ( (unsigned int)v38 < v40 )
      {
        v51 = *v50;
        uAddend = 0;
        v755 = RtlUIntAdd(4u, v51, &uAddend);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v755 = RtlULongLongAdd(v52, uAddend, &pcchLength);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v50 = (UINT *)pcchLength;
        LODWORD(v38) = (_DWORD)v38 + 1;
      }
      v38 = 0LL;
      v755 = RtlULongLongAdd((ULONGLONG)v50, 4uLL, &pullResult);
      LastError = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)v53 + v54 + 4 > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          goto LABEL_486;
        }
        *v53 = v54;
        memcpy_0((void *)pullResult, v6, v54);
        v49 = v769[0];
        goto LABEL_46;
      }
    }
    else
    {
      uAddend = 0;
      v755 = RtlUIntAdd(4u, v47, &uAddend);
      LastError = v755;
      if ( v755 < 0 )
      {
        goto LABEL_495;
      }
      v48 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
      v49 = v769[0];
      LastError = v48;
      v755 = v48;
      if ( v48 >= 0 )
      {
LABEL_46:
        v769[0] = ++v49;
        goto LABEL_56;
      }
    }
    if ( LastError < 0 )
    {
      goto LABEL_495;
    }
LABEL_56:
    LODWORD(pullResult) = 0;
    lpMem_4 = 0LL;
    if ( *(_QWORD *)&v769[2] )
    {
      v58 = *(UINT **)&v769[2];
      v59 = 0;
      pcchLength = *(_QWORD *)&v769[2];
      while ( v59 < v49 )
      {
        v60 = *v58;
        uAddend = 0;
        v755 = RtlUIntAdd(4u, v60, &uAddend);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v755 = RtlULongLongAdd(v61, uAddend, &pcchLength);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v58 = (UINT *)pcchLength;
        v59 = v62 + 1;
      }
      v755 = RtlULongLongAdd((ULONGLONG)v58, 4uLL, &pullResult);
      LastError = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)(v63 + 3) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          goto LABEL_486;
        }
        v64 = (_QWORD *)pullResult;
        v65 = v775;
        *v63 = 8;
        *v64 = v65;
        v57 = v769[0];
        goto LABEL_59;
      }
    }
    else
    {
      uAddend = 0;
      v755 = RtlUIntAdd(4u, 8u, &uAddend);
      LastError = v755;
      if ( v755 < 0 )
      {
        goto LABEL_495;
      }
      v55 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
      v57 = v769[0];
      LastError = v55;
      v755 = v55;
      if ( v55 >= 0 )
      {
LABEL_59:
        v769[0] = v57 + 1;
        goto LABEL_69;
      }
    }
    if ( LastError < 0 )
    {
      goto LABEL_495;
    }
LABEL_69:
    ullAugend = 0LL;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v56, &ullAugend) < 0 )
    {
      goto LABEL_70;
    }
    v755 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    LastError = v755;
    if ( v755 >= 0 )
    {
      LODWORD(pullResult) = 0;
      lpMem_4 = 0LL;
      if ( !(2 * (_DWORD)ullAugend) )
      {
        LastError = -1073741811;
LABEL_88:
        v755 = LastError;
        goto LABEL_89;
      }
      if ( !*(_QWORD *)&v769[2] )
      {
        uAddend = 0;
        v755 = RtlUIntAdd(4u, 2 * ullAugend, &uAddend);
        LastError = v755;
        if ( v755 >= 0 )
        {
          v67 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
          v66 = v769[0];
          LastError = v67;
          v755 = v67;
          if ( v67 >= 0 )
          {
            v66 = v769[0] + 1;
            v755 = 0;
            ++v769[0];
            LastError = 0;
          }
        }
        goto LABEL_89;
      }
      v68 = *(UINT **)&v769[2];
      pcchLength = *(_QWORD *)&v769[2];
      while ( (unsigned int)v38 < v66 )
      {
        v69 = *v68;
        uAddend = 0;
        v755 = RtlUIntAdd(4u, v69, &uAddend);
        LastError = v755;
        if ( v755 < 0 || (LastError = RtlULongLongAdd(v70, uAddend, &pcchLength), v755 = LastError, LastError < 0) )
        {
          v38 = 0LL;
          goto LABEL_89;
        }
        v68 = (UINT *)pcchLength;
        LODWORD(v38) = (_DWORD)v38 + 1;
      }
      v38 = 0LL;
      v755 = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
      LastError = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)v71 + v72 + 4 <= *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          v73 = (void *)pullResult;
          *v71 = v72;
          memcpy_0(v73, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v72);
          v66 = ++v769[0];
          goto LABEL_89;
        }
        LastError = -1073741789;
        goto LABEL_88;
      }
    }
LABEL_89:
    if ( LastError < 0 )
    {
      goto LABEL_495;
    }
    LODWORD(pullResult) = 0;
    lpMem_4 = 0LL;
    if ( *(_QWORD *)&v769[2] )
    {
      v77 = *(UINT **)&v769[2];
      v78 = 0;
      pcchLength = *(_QWORD *)&v769[2];
      while ( v78 < v66 )
      {
        v79 = *v77;
        uAddend = 0;
        v755 = RtlUIntAdd(4u, v79, &uAddend);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v755 = RtlULongLongAdd(v80, uAddend, &pcchLength);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_495;
        }
        v77 = (UINT *)pcchLength;
        v78 = v81 + 1;
      }
      v755 = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
      LastError = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)(v82 + 2) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          goto LABEL_486;
        }
        v83 = (_DWORD *)pullResult;
        *v82 = v75;
        *v83 = 0;
        v76 = v769[0];
        goto LABEL_93;
      }
    }
    else
    {
      uAddend = 0;
      v755 = RtlUIntAdd(4u, 4u, &uAddend);
      LastError = v755;
      if ( v755 < 0 )
      {
        goto LABEL_495;
      }
      v74 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
      v76 = v769[0];
      LastError = v74;
      v755 = v74;
      if ( v74 >= 0 )
      {
LABEL_93:
        v769[0] = ++v76;
LABEL_103:
        LODWORD(pullResult) = 0;
        lpMem_4 = 0LL;
        if ( !*(_QWORD *)&v769[2] )
        {
          uAddend = 0;
          v755 = RtlUIntAdd(v75, v75, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
          LastError = v755;
          if ( v755 >= 0 )
          {
            goto LABEL_106;
          }
LABEL_115:
          if ( LastError < 0 )
          {
            goto LABEL_495;
          }
LABEL_116:
          uAddend = 0;
          v755 = RtlUIntAdd(v84, v84, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          uAugend[0] = uAddend;
          uAddend = 0;
          v755 = RtlUIntAdd(v92, 8u, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlUIntAdd(v93, uAddend, uAugend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_128;
          }
          uAddend = 0;
          v755 = RtlUIntAdd(v94, v94, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_128;
          }
          uAddend = 0;
          v755 = RtlUIntAdd(v95, v95, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_128;
          }
          uAddend = 0;
          v755 = RtlUIntAdd(v96, v96, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_128;
          }
          uAddend = 0;
          v755 = RtlUIntAdd(v97, v97, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
          LastError = v755;
          if ( v755 < 0 )
          {
LABEL_128:
            if ( LastError < 0 )
            {
              goto LABEL_495;
            }
          }
          else
          {
            uAugend[1] = uAugend[0];
          }
          v761 = 0LL;
          v764 = 0LL;
          puResult[0] = 0;
          v780 = 0LL;
          uAddend = 0;
          v768 = 0LL;
          v767 = 0LL;
          v777 = 0;
          v809 = 0LL;
          dwBytes = __rdtsc();
          v784 = 8;
          v99 = RtlUIntAdd(8u, v769[1], &v784);
          if ( v99 < 0 )
          {
LABEL_140:
            LastError = v99 | 0x10000000;
            v755 = LastError;
            if ( LastError < 0 )
            {
LABEL_223:
              v215 = v761;
              goto LABEL_224;
            }
            v810 = 0LL;
            v111 = (unsigned __int8 *)v761;
            if ( !v761 )
            {
              LastError = -805306355;
              goto LABEL_494;
            }
            if ( !v98
              || (dwBytes = v98 + 8LL, v112 = DirectUI::HAlloc((DirectUI *)dwBytes), (pcchLength = (size_t)v112) == 0) )
            {
              LastError = -805306367;
              v755 = -805306367;
              goto LABEL_225;
            }
            LOBYTE(v762) = 0;
            v113 = 0LL;
            if ( v777 )
            {
              v114 = 0;
              do
              {
                v114 ^= v111[v113++];
              }
              while ( v113 < v777 );
              LOBYTE(v762) = v114;
            }
            v808 = 0xC81ECB17B1B54A58uLL;
            v115 = (size_t)v112;
            uAugend[0] = 0;
            v116 = -1;
            ullAugend = v115;
            v117 = v111;
            v118 = 0;
            v119 = v777 & 7;
            if ( (v777 & 7) != 0 )
            {
              uAugend[0] = 0;
              v120 = 0;
              v121 = 56;
              v122 = 0;
              v123 = uAugend[1];
              do
              {
                v124 = *v117++;
                if ( v122 >= 4 )
                {
                  v125 = (v124 << v121) | uAugend[0];
                  uAugend[0] = v125;
                }
                else
                {
                  v125 = uAugend[0];
                  v120 |= v124 << (v121 - 32);
                }
                ++v122;
                v121 -= 8;
              }
              while ( (int)v122 < v119 );
              v126 = (_BYTE *)ullAugend;
              v118 = v120 ^ 0xB17A307A;
              v127 = v125 ^ 0x42F6B18D;
              v128 = v120 ^ 0xB17A307A;
              v1 = 0LL;
              v129 = v125 ^ 0x42F6B18D;
              v756 = 0;
              do
              {
                uAugend[1] = v123;
                ullAugend = (size_t)(v126 + 1);
                uAugend[0] = v125;
                if ( v756 >= 4 )
                {
                  v129 = (v129 << 8) | HIBYTE(v129);
                  v130 = v129;
                }
                else
                {
                  v128 = (v128 << 8) | HIBYTE(v128);
                  v130 = v128;
                }
                *v126 = v130;
                v126 = (_BYTE *)ullAugend;
                v125 = uAugend[0];
                v131 = ++v756 < v119;
                v123 = uAugend[1];
              }
              while ( v131 );
              v761 = v111;
              v115 = ullAugend;
              v38 = (unsigned int *)v809;
              v770 = (ULONGLONG)v8;
              v774 = (ULONGLONG)v6;
              if ( (unsigned int)v119 > 4 )
              {
                v116 = v127 >> (8 * (8 - v119)) << (8 * (8 - v119));
                v115 = ullAugend;
LABEL_162:
                v132 = v120;
                goto LABEL_163;
              }
              v116 = 0;
              if ( (unsigned int)v119 >= 4 )
              {
                goto LABEL_162;
              }
              v132 = v120;
              v118 = v118 >> (8 * (4 - v119)) << (8 * (4 - v119));
              v115 = ullAugend;
            }
            else
            {
              v132 = 0;
            }
LABEL_163:
            lpMem_4 = (unsigned __int8 *)((unsigned __int64)v777 >> 3);
            if ( lpMem_4 )
            {
              v133 = uAugend[0];
              v134 = (char *)lpMem_4;
              v135 = WORD2(v808);
              v783[0] = 19032;
              v757 = WORD1(v808);
              LODWORD(ullAddend) = HIWORD(v808);
              v136 = HIDWORD(v808) ^ 0xB1B54A58;
              ullAugend = v115 + 7;
              v137 = v117 + 2;
              do
              {
                v138 = v137[1] | ((*v137 | ((*(v137 - 1) | (*(v137 - 2) << 8)) << 8)) << 8);
                v139 = v137[5] | ((v137[4] | ((v137[3] | (v137[2] << 8)) << 8)) << 8);
                lpMem_4 = v137 + 8;
                v140 = v139 ^ v116;
                v141 = v138 ^ HIDWORD(v808) ^ (v140 - 19032) ^ v118;
                v142 = (__ROR4__(v141, 7) + WORD1(v808) * __ROR4__(HIDWORD(v808) ^ v141, 15)) ^ v140;
                v143 = (v135 * __ROR4__(v142 - 1313519016, 9) - __ROR4__(v142, 10)) ^ v141;
                v144 = (__ROR4__(v143, 27) + HIWORD(v808) * __ROR4__(v135 ^ v143, 28)) ^ v142;
                v145 = (HIDWORD(v808) - (v144 ^ 0xB1B54A58)) ^ v143;
                v146 = (WORD1(v808) * (v145 - 19032) - (v145 >> 6)) ^ v144;
                v147 = (19032 * (v135 ^ __ROR4__(v146, 15))) ^ v145;
                v148 = (v135 * (HIWORD(v808) + __ROR4__(~v147, 3))) ^ v146;
                v149 = (v148 - HIDWORD(v808) - 19032) ^ v147;
                v150 = (v757 * (ullAddend ^ v149)) ^ __ROR4__(v149, 10) ^ v148;
                v151 = __ROR4__(v150, 3) ^ (v135 * __ROR4__(v150 ^ 0x4A58, 26)) ^ v149;
                v152 = (19032 * (__ROR4__(v151, 15) - HIWORD(v808))) ^ v150;
                v153 = (v152 >> 15) ^ (19032 * ((8 * (v152 - v135)) | ((v152 - v135) >> 29))) ^ (v152 >> 1) ^ (19032 * (HIWORD(v808) ^ v152)) ^ v151;
                v154 = (WORD1(v808) * (v153 - v135) - (v153 >> 13)) ^ v152;
                v155 = __ROR4__(v154, 11) ^ (v135 * __ROR4__(-1313519016 - v154, 9)) ^ v153;
                v156 = (v155 - HIWORD(v808) + 1313519016) ^ v154;
                v157 = (19032 * (v757 ^ v156) - __ROR4__(v156, 7)) ^ v155;
                v158 = (WORD1(v808) * __ROR4__(HIWORD(v808) ^ v157, 28) - __ROR4__(v157, 16)) ^ v156;
                v159 = (__ROR4__(v158, 4) + v135 * __ROR4__(-1313519016 - v158, 10)) ^ v157;
                v160 = __ROR4__(v159, 9) ^ (HIWORD(v808) * __ROR4__(v159 + 1313519016, 4)) ^ v158;
                v161 = (19032 * __ROR4__(v160 ^ HIDWORD(v808), 24) - __ROR4__(v160, 30)) ^ v159;
                v162 = (WORD1(v808) * __ROR4__(HIDWORD(v808) - v161, 11) - __ROR4__(v161, 12)) ^ v160;
                v163 = (v162 >> 8) ^ (v135 * (v162 ^ WORD1(v808))) ^ v161;
                v164 = v163 ^ v136 ^ v162;
                v118 = v132 ^ v163;
                v165 = v133 ^ v164;
                v166 = (_BYTE *)ullAugend;
                ullAugend += 8LL;
                v132 = v138;
                v783[0] = v165;
                *(v166 - 4) = v118;
                *v166 = v165;
                *(v166 - 5) = BYTE1(v118);
                v167 = (v165 >> 8) | (v165 << 24);
                *(v166 - 1) = BYTE1(v165);
                v137 = lpMem_4;
                *(v166 - 6) = (unsigned __int16)(v118 >> 8) >> 8;
                *(v166 - 2) = (unsigned __int16)(v165 >> 8) >> 8;
                *(v166 - 7) = __ROR4__((((v118 >> 8) | (v118 << 24)) >> 8) | (((v118 >> 8) | (v118 << 24)) << 24), 8);
                v116 = v783[0];
                *(v166 - 3) = __ROR4__((v167 >> 8) | (v167 << 24), 8);
                v133 = v139;
                --v134;
              }
              while ( v134 );
              v1 = v800;
              v6 = (void *)v774;
              v8 = (_OWORD *)v770;
              v38 = (unsigned int *)v809;
            }
            *(_QWORD *)(pcchLength + v777) = (unsigned __int8)v762;
            v168 = GetProcessHeap();
            v169 = HeapAlloc(v168, 8u, 0x30uLL);
            v809 = (ULONGLONG)v169;
            v170 = 0LL;
            if ( v169 )
            {
              v170 = (size_t)v169;
            }
            ullAugend = v170;
            lpMem_4 = 0LL;
            v171 = v169 == 0LL ? 0xC0000017 : 0;
            if ( v169 )
            {
              v172 = ullAugend;
              *(_DWORD *)ullAugend = dwBytes;
              v173 = GetProcessHeap();
              v174 = HeapAlloc(v173, 8u, (unsigned int)dwBytes);
              if ( v174
                && (*(_QWORD *)(v172 + 8) = v174,
                    memcpy_0(v174, (const void *)pcchLength, (unsigned int)dwBytes),
                    v770 = (ULONGLONG)v761,
                    v777 = uAugend[1],
                    *(_DWORD *)(v172 + 16) = 160,
                    v175 = GetProcessHeap(),
                    (v176 = HeapAlloc(v175, 8u, 0xA0uLL)) != 0LL) )
              {
                *(_QWORD *)(v172 + 24) = v176;
                v190 = *(_OWORD **)(v172 + 24);
                v761 = (LPVOID)v770;
                uAugend[1] = v777;
                *v190 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v190[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v190[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v190[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v190[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v190[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v190[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v190[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v190[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v190[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *(_DWORD *)(v172 + 32) = 8;
                v191 = GetProcessHeap();
                v192 = HeapAlloc(v191, 8u, 8uLL);
                if ( v192 )
                {
                  *(_QWORD *)(v172 + 40) = v192;
                  v193 = ullAugend;
                  v171 = 0;
                  **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v182 = (unsigned int *)v193;
                  goto LABEL_183;
                }
                v171 = -1073741801;
                uAugend[1] = v777;
                v761 = (LPVOID)v770;
              }
              else
              {
                v171 = -1073741801;
              }
            }
            v177 = ullAugend;
            if ( ullAugend )
            {
              lpMem_4 = *(unsigned __int8 **)(ullAugend + 8);
              if ( lpMem_4 )
              {
                v178 = GetProcessHeap();
                HeapFree(v178, 0, lpMem_4);
                v177 = ullAugend;
                *(_QWORD *)(ullAugend + 8) = 0LL;
              }
              lpMem_4 = *(unsigned __int8 **)(v177 + 24);
              if ( lpMem_4 )
              {
                v179 = GetProcessHeap();
                HeapFree(v179, 0, lpMem_4);
                v177 = ullAugend;
                *(_QWORD *)(ullAugend + 24) = 0LL;
              }
              lpMem_4 = *(unsigned __int8 **)(v177 + 40);
              if ( lpMem_4 )
              {
                v180 = GetProcessHeap();
                HeapFree(v180, 0, lpMem_4);
                *(_QWORD *)(ullAugend + 40) = 0LL;
              }
              v181 = GetProcessHeap();
              HeapFree(v181, 0, (LPVOID)ullAugend);
            }
            if ( v171 < 0 )
            {
LABEL_184:
              v770 = (ULONGLONG)v8;
              v774 = (ULONGLONG)v6;
              v809 = (ULONGLONG)v38;
              v183 = GetProcessHeap();
              HeapFree(v183, 0, (LPVOID)pcchLength);
              v184 = v810;
              if ( v810 )
              {
                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v810 + 1);
                if ( lpMem_4 )
                {
                  v185 = GetProcessHeap();
                  HeapFree(v185, 0, lpMem_4);
                  v184 = v810;
                  *((_QWORD *)v810 + 1) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v184[3];
                if ( lpMem_4 )
                {
                  v186 = GetProcessHeap();
                  HeapFree(v186, 0, lpMem_4);
                  v184 = v810;
                  *((_QWORD *)v810 + 3) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v184[5];
                if ( lpMem_4 )
                {
                  v187 = GetProcessHeap();
                  HeapFree(v187, 0, lpMem_4);
                  *((_QWORD *)v810 + 5) = 0LL;
                }
                v188 = GetProcessHeap();
                HeapFree(v188, 0, v810);
                v189 = v761;
                v809 = (ULONGLONG)v38;
                v774 = (ULONGLONG)v6;
                v770 = (ULONGLONG)v8;
              }
              else
              {
                v189 = v761;
              }
              LastError = v171 | 0x10000000;
              dwBytes = (SIZE_T)v189;
              v755 = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_223;
              }
              v194 = *v38;
              v795 = 0;
              uAugend[0] = 4;
              v196 = RtlUIntAdd(4u, v194, uAugend);
              if ( v196 >= 0 )
              {
                v196 = RtlUIntAdd(uAugend[0], v195, uAugend);
                if ( v196 >= 0 )
                {
                  v196 = RtlUIntAdd(uAugend[0], v38[4], uAugend);
                  if ( v196 >= 0 )
                  {
                    v196 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                    if ( v196 >= 0 )
                    {
                      v196 = RtlUIntAdd(uAugend[0], v38[8], uAugend);
                      if ( v196 >= 0 )
                      {
                        v795 = uAugend[0];
                        v197 = uAugend[0];
                        v198 = GetProcessHeap();
                        v199 = HeapAlloc(v198, 8u, v197);
                        pcchLength = (size_t)v199;
                        if ( !v199 )
                        {
                          LastError = -805306345;
                          goto LABEL_222;
                        }
                        *v199 = *v38;
                        v808 = (ULONGLONG)v199;
                        v200 = RtlULongLongAdd((ULONGLONG)v199, 4uLL, &v808);
                        ullAugend = v201;
                        v196 = v200;
                        if ( v200 < 0 )
                        {
                          goto LABEL_215;
                        }
                        memcpy_0((void *)v808, *((const void **)v38 + 1), *v38);
                        v202 = RtlULongLongAdd(v808, *v38, &v808);
                        v201 = pcchLength;
                        v196 = v202;
                        ullAugend = pcchLength;
                        if ( v202 < 0 )
                        {
                          goto LABEL_215;
                        }
                        v203 = v808;
                        *(_DWORD *)v808 = v38[4];
                        v204 = RtlULongLongAdd(v203, 4uLL, &v808);
                        v201 = v205;
                        v196 = v204;
                        ullAugend = v205;
                        if ( v204 < 0 )
                        {
                          goto LABEL_215;
                        }
                        memcpy_0((void *)v808, *((const void **)v38 + 3), v38[4]);
                        v206 = RtlULongLongAdd(v808, v38[4], &v808);
                        v201 = pcchLength;
                        v196 = v206;
                        ullAugend = pcchLength;
                        if ( v206 < 0 )
                        {
                          goto LABEL_215;
                        }
                        v207 = v808;
                        *(_DWORD *)v808 = v38[8];
                        v208 = RtlULongLongAdd(v207, 4uLL, &v808);
                        v201 = v209;
                        v196 = v208;
                        ullAugend = v209;
                        if ( v208 < 0
                          || (memcpy_0((void *)v808, *((const void **)v38 + 5), v38[8]),
                              v196 = RtlULongLongAdd(v808, v38[8], &v808),
                              ullAugend = pcchLength,
                              v201 = pcchLength,
                              v196 < 0) )
                        {
LABEL_215:
                          if ( v201 )
                          {
                            v210 = GetProcessHeap();
                            HeapFree(v210, 0, (LPVOID)ullAugend);
                          }
                        }
                        else
                        {
                          v764 = (void *)pcchLength;
                          puResult[0] = v795;
                        }
                      }
                    }
                  }
                }
              }
              LastError = v196 | 0x10000000;
              v755 = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_223;
              }
              v787 = 8;
              v211 = RtlUIntAdd(8u, uAugend[1], &v787);
              LastError = v211 | 0x10000000;
              v755 = v211 | 0x10000000;
              if ( v211 < 0 )
              {
                goto LABEL_223;
              }
              v214 = (v787 + 7) & 0xFFFFFFF8;
              if ( v214 < v787 )
              {
                LastError = -1073741675;
LABEL_222:
                v755 = LastError;
                goto LABEL_223;
              }
              v794 = (v787 + 7) & 0xFFFFFFF8;
              v764 = v212;
              v761 = v213;
              v755 = RtlUIntAdd(v214, 8u, &v794);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_254;
              }
              v234 = v233;
              v761 = v233;
              v764 = v232;
              if ( !*(_QWORD *)&v769[2] )
              {
                LastError = -1073741811;
                v755 = -1073741811;
LABEL_254:
                v215 = v233;
                goto LABEL_224;
              }
              v764 = v232;
              if ( v769[0] <= 1 )
              {
                LastError = -1073741811;
                v215 = v233;
                v755 = -1073741811;
                v761 = v233;
                goto LABEL_224;
              }
              v235 = *(_DWORD **)&v769[2];
              v236 = 0;
              ullAugend = *(_QWORD *)&v769[2];
              v809 = (ULONGLONG)v38;
              v774 = (ULONGLONG)v6;
              v770 = (ULONGLONG)v8;
              v761 = v234;
              while ( !v236 )
              {
                LODWORD(ullAddend) = *v235;
                v755 = RtlULongLongAdd((ULONGLONG)v235, 4uLL, &ullAugend);
                LastError = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_223;
                }
                v755 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                LastError = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_223;
                }
                v235 = (_DWORD *)ullAugend;
                v236 = v237 + 1;
              }
              v783[0] = *v235;
              LastError = RtlULongLongAdd((ULONGLONG)v235, 4uLL, &ullAugend);
              v755 = LastError;
              if ( LastError < 0 )
              {
                goto LABEL_223;
              }
              v764 = v238;
              if ( !*(_QWORD *)&v769[2] || (v764 = v238, v769[0] <= 2) )
              {
                LastError = -1073741811;
                goto LABEL_222;
              }
              v239 = *(_DWORD **)&v769[2];
              v240 = 0;
              ullAugend = *(_QWORD *)&v769[2];
              while ( v240 < 2 )
              {
                LODWORD(ullAddend) = *v239;
                v755 = RtlULongLongAdd((ULONGLONG)v239, 4uLL, &ullAugend);
                LastError = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_223;
                }
                v755 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                LastError = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_223;
                }
                v239 = (_DWORD *)ullAugend;
                v240 = v241 + 1;
              }
              v755 = RtlULongLongAdd((ULONGLONG)v239, 4uLL, &ullAugend);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_223;
              }
              v764 = v242;
              uAugend[0] = 4;
              v755 = RtlUIntAdd(4u, v794, uAugend);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_223;
              }
              v755 = RtlUIntAdd(uAugend[0], v243, uAugend);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_223;
              }
              v755 = RtlUIntAdd(uAugend[0], v783[0], uAugend);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_223;
              }
              v755 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_223;
              }
              v755 = RtlUIntAdd(uAugend[0], v244, uAugend);
              LastError = v755;
              if ( v755 < 0 )
              {
                goto LABEL_223;
              }
              v764 = v245;
              if ( uAugend[0] > 0x400000 )
              {
                LastError = -2147418113;
                goto LABEL_222;
              }
              uAddend = uAugend[0];
              v246 = uAugend[0];
              v247 = GetProcessHeap();
              v248 = HeapAlloc(v247, 8u, v246);
              v249 = v780;
              if ( v248 )
              {
                v249 = (ULONGLONG)v248;
              }
              v780 = v249;
              LastError = v248 != 0LL ? 0x10000000 : -805306345;
              v755 = LastError;
              if ( !v248 )
              {
                goto LABEL_223;
              }
              phModule = 0LL;
              v806 = 0LL;
              v807 = 0LL;
              if ( !v764 || !v249 )
              {
                LastError = -2147024809;
                goto LABEL_222;
              }
              LODWORD(v807) = puResult[0];
              *(_QWORD *)((char *)&v807 + 4) = uAddend;
              *(_QWORD *)&v806 = v764;
              *((_QWORD *)&v806 + 1) = v249;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v252 = ProcAddress(134LL, &v806);
                LastError = v252 | 0x10000000;
                v755 = v252 | 0x10000000;
                if ( v252 >= 0 )
                {
                  v253 = DWORD1(v807);
                  goto LABEL_299;
                }
              }
              else
              {
                LastError = GetLastError();
                v755 = LastError;
                v250 = LastError < 0;
                if ( LastError > 0 )
                {
                  LastError = (unsigned __int16)LastError | 0x80070000;
                  v755 = LastError;
                  v250 = LastError < 0;
                }
                if ( !v250 )
                {
                  LastError = -2147467259;
                  v755 = -2147467259;
                }
              }
              if ( LastError == -805306333 )
              {
                LastError = -2147024774;
                goto LABEL_222;
              }
              if ( LastError < 0 )
              {
                goto LABEL_223;
              }
              v253 = uAddend;
LABEL_299:
              v808 = v780;
              ullAugend = 0LL;
              uAugend[1] = 0;
              if ( v253 < 4 )
              {
LABEL_300:
                LastError = -805306306;
                goto LABEL_222;
              }
              uAddend = *(_DWORD *)v780;
              v254 = RtlULongLongAdd(v780, 4uLL, &v808);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              v254 = RtlUIntAdd(0, 4u, &uAugend[1]);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              if ( v256 - uAugend[1] < (unsigned int)v257 )
              {
                goto LABEL_300;
              }
              dwBytes = v808;
              pcchLength = v257;
              v254 = RtlULongLongAdd(v808, (unsigned int)v257, &v808);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              v254 = RtlUIntAdd(uAugend[1], v258, &uAugend[1]);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              if ( v259 - uAugend[1] < 4 )
              {
                goto LABEL_300;
              }
              LODWORD(ullAddend) = *(_DWORD *)v808;
              v254 = RtlULongLongAdd(v808, 4uLL, &v808);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              v254 = RtlUIntAdd(uAugend[1], 4u, &uAugend[1]);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              if ( v260 - uAugend[1] < (unsigned int)v261 )
              {
                goto LABEL_300;
              }
              *(_QWORD *)puResult = v808;
              Size = v261;
              v254 = RtlULongLongAdd(v808, (unsigned int)v261, &v808);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              v254 = RtlUIntAdd(uAugend[1], v262, &uAugend[1]);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              if ( v263 - uAugend[1] < 4 )
              {
                goto LABEL_300;
              }
              v783[0] = *(_DWORD *)v808;
              v254 = RtlULongLongAdd(v808, 4uLL, &v808);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              v254 = RtlUIntAdd(uAugend[1], 4u, &uAugend[1]);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              if ( v264 - uAugend[1] < v265 )
              {
                goto LABEL_300;
              }
              v254 = RtlUIntAdd(uAugend[1], v265, &uAugend[1]);
              v255 = 0LL;
              if ( v254 < 0 )
              {
                goto LABEL_344;
              }
              if ( v266 != uAugend[1] || v267 + v268 + uAddend + 12LL != v266 )
              {
                goto LABEL_300;
              }
              v269 = GetProcessHeap();
              v270 = HeapAlloc(v269, 8u, 0x30uLL);
              v768 = v270;
              v271 = 0LL;
              if ( v270 )
              {
                v271 = v270;
              }
              v810 = v271;
              lpMem_4 = 0LL;
              v254 = v270 == 0LL ? 0xC0000017 : 0;
              if ( !v768 )
              {
                goto LABEL_333;
              }
              if ( dwBytes )
              {
                *v271 = uAddend;
                v272 = GetProcessHeap();
                v273 = HeapAlloc(v272, 8u, pcchLength);
                if ( !v273 )
                {
                  goto LABEL_332;
                }
                *((_QWORD *)v810 + 1) = v273;
                v254 = 0;
                memcpy_0(v273, (const void *)dwBytes, pcchLength);
                v271 = v810;
                v809 = (ULONGLONG)v38;
                v774 = (ULONGLONG)v6;
                v770 = (ULONGLONG)v8;
              }
              else
              {
                *v271 = 0;
                *((_QWORD *)v271 + 1) = 0LL;
              }
              if ( !*(_QWORD *)puResult )
              {
                v271[4] = 0;
                *((_QWORD *)v271 + 3) = 0LL;
LABEL_330:
                if ( v808 )
                {
                  v276 = (unsigned __int8 *)v783[0];
                  v271[8] = v783[0];
                  v277 = (unsigned int)v276;
                  lpMem_4 = v276;
                  v278 = GetProcessHeap();
                  v279 = HeapAlloc(v278, 8u, v277);
                  if ( !v279 )
                  {
                    goto LABEL_332;
                  }
                  *((_QWORD *)v810 + 5) = v279;
                  v254 = 0;
                  memcpy_0(v279, (const void *)v808, (size_t)lpMem_4);
                  v271 = v810;
                  v809 = (ULONGLONG)v38;
                  v774 = (ULONGLONG)v6;
                  v770 = (ULONGLONG)v8;
                }
                else
                {
                  v271[8] = 0;
                  *((_QWORD *)v271 + 5) = 0LL;
                }
                v255 = v271;
                ullAugend = (size_t)v271;
LABEL_342:
                if ( v254 < 0 )
                {
                  v768 = 0LL;
                  v285 = 0LL;
                  if ( !v255 )
                  {
                    goto LABEL_345;
                  }
                  lpMem_4 = (unsigned __int8 *)v255[1];
                  if ( lpMem_4 )
                  {
                    v286 = GetProcessHeap();
                    HeapFree(v286, 0, lpMem_4);
                    v255 = (_QWORD *)ullAugend;
                    *(_QWORD *)(ullAugend + 8) = 0LL;
                  }
                  lpMem_4 = (unsigned __int8 *)v255[3];
                  if ( lpMem_4 )
                  {
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, lpMem_4);
                    v255 = (_QWORD *)ullAugend;
                    *(_QWORD *)(ullAugend + 24) = 0LL;
                  }
                  lpMem_4 = (unsigned __int8 *)v255[5];
                  if ( lpMem_4 )
                  {
                    v288 = GetProcessHeap();
                    HeapFree(v288, 0, lpMem_4);
                    *(_QWORD *)(ullAugend + 40) = 0LL;
                  }
                  v289 = GetProcessHeap();
                  HeapFree(v289, 0, (LPVOID)ullAugend);
                  v255 = 0LL;
                }
                v768 = v255;
LABEL_344:
                v285 = (unsigned int *)v255;
LABEL_345:
                LastError = v254 | 0x10000000;
                v755 = LastError;
                if ( LastError < 0 )
                {
                  goto LABEL_223;
                }
                if ( !v285 || (*(_QWORD *)v783 = *((_QWORD *)v285 + 1)) == 0LL || !*v285 )
                {
                  LastError = -805306355;
                  goto LABEL_222;
                }
                v808 = *v285 - 8LL;
                v290 = v808;
                v292 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v808);
                dwBytes = (SIZE_T)v292;
                if ( !v292 )
                {
LABEL_387:
                  LastError = -805306367;
                  v767 = 0LL;
                  v755 = -805306367;
                  goto LABEL_223;
                }
                v293 = *(unsigned __int8 **)v783;
                LOBYTE(v291) = 0;
                LOBYTE(v762) = 0;
                v810 = (LPVOID)0x7F1137FAB69605ELL;
                v294 = v292;
                pcchLength = (size_t)v292;
                ullAugend = *(_QWORD *)v783;
                v295 = v290 & 7;
                if ( (v290 & 7) != 0 )
                {
                  uAugend[0] = 0;
                  uAddend = 0;
                  v296 = v761;
                  v297 = 56;
                  v298 = v768;
                  v291 = 0LL;
                  for ( puResult[0] = 56; ; v297 = puResult[0] )
                  {
                    v299 = *v293++;
                    if ( uAddend >= 4 )
                    {
                      v301 = v299 << v297;
                      v300 = uAugend[0];
                      v291 = (void *)(v301 | (unsigned int)v291);
                    }
                    else
                    {
                      v300 = (v299 << (v297 - 32)) | uAugend[0];
                      uAugend[0] = v300;
                    }
                    puResult[0] -= 8;
                    if ( (int)++uAddend >= v295 )
                    {
                      break;
                    }
                  }
                  v302 = uAugend[0];
                  ullAugend = (size_t)v293;
                  v303 = v300 ^ 0x92F65A5;
                  v304 = (size_t)v293;
                  v305 = (unsigned int)v291 ^ 0x699A899C;
                  v306 = (unsigned int)v291;
                  LOBYTE(v291) = v762;
                  uAddend = 0;
                  v307 = v300 ^ 0x92F65A5;
                  puResult[0] = v305;
                  do
                  {
                    v761 = v296;
                    lpMem_4 = (unsigned __int8 *)(pcchLength + 1);
                    if ( (int)uAddend >= 4 )
                    {
                      v308 = (puResult[0] << 8) | ((unsigned __int64)puResult[0] >> 24);
                      puResult[0] = v308;
                    }
                    else
                    {
                      v307 = (v307 << 8) | HIBYTE(v307);
                      LOBYTE(v308) = v307;
                    }
                    *(_BYTE *)pcchLength = v308;
                    ++uAddend;
                    v296 = v761;
                    pcchLength = (size_t)lpMem_4;
                  }
                  while ( (int)uAddend < v295 );
                  v292 = (DirectUI *)dwBytes;
                  v294 = (DirectUI *)lpMem_4;
                  uAugend[1] = v306;
                  v1 = v800;
                  uAugend[0] = v302;
                  ullAugend = v304;
                  v768 = v298;
                  v809 = (ULONGLONG)v38;
                  v770 = (ULONGLONG)v8;
                  v774 = (ULONGLONG)v6;
                  if ( (unsigned int)v295 <= 4 )
                  {
                    uAddend = 0;
                    if ( (unsigned int)v295 < 4 )
                    {
                      v303 = v303 >> (8 * (4 - v295)) << (8 * (4 - v295));
                    }
                  }
                  else
                  {
                    uAddend = v305 >> (8 * (8 - v295)) << (8 * (8 - v295));
                  }
                }
                else
                {
                  v303 = 0;
                  uAugend[1] = -1;
                  uAugend[0] = 0;
                  uAddend = 0;
                }
                lpMem_4 = (unsigned __int8 *)(v808 >> 3);
                if ( v808 >> 3 )
                {
                  v309 = HIDWORD(v810);
                  v310 = (char *)v294 + 7;
                  v311 = uAddend;
                  v312 = uAugend[0];
                  LODWORD(v291) = uAugend[1];
                  v313 = (char *)lpMem_4;
                  puResult[0] = 24670;
                  v314 = WORD2(v810);
                  v315 = (unsigned __int8 *)(ullAugend + 2);
                  LODWORD(ullAddend) = WORD2(v810);
                  do
                  {
                    v316 = v315[1] | ((*v315 | ((*(v315 - 1) | (*(v315 - 2) << 8)) << 8)) << 8);
                    v317 = v316 ^ v303;
                    v318 = v315[4] | ((v315[3] | (v315[2] << 8)) << 8);
                    v319 = v315[5];
                    lpMem_4 = v315 + 8;
                    v320 = v319 | (v318 << 8);
                    v321 = v317 ^ v320 ^ v311 ^ v309 ^ 0xAB69605E;
                    v322 = (__ROR4__(v321, 22) + v314 * __ROR4__(v321 + 1419157410, 27)) ^ v317;
                    v323 = (WORD1(v810) * __ROR4__(v322 + v309, 9) - __ROR4__(v322, 30)) ^ v321;
                    v324 = (puResult[0] * (v323 - v314) - (v323 >> 13)) ^ v322;
                    v325 = (HIWORD(v810) * __ROR4__(v324 ^ WORD1(v810), 26) - __ROR4__(v324, 30)) ^ v323;
                    v326 = (v309 - (v325 ^ 0xAB69605E)) ^ v324;
                    v327 = (WORD1(v810) * (v314 ^ v326)) ^ __ROR4__(v326, 6) ^ v325;
                    v328 = (__ROR4__(v327, 30) + puResult[0] * __ROR4__(v327 + v309, 15)) ^ v326;
                    v329 = (HIWORD(v810) * __ROR4__(v328 + 1419157410, 14) - __ROR4__(v328, 24)) ^ v327;
                    v330 = __ROR4__(v329, 10) ^ (v314 * __ROR4__(v329 ^ 0xAB69605E, 12)) ^ v328;
                    v331 = (v330 >> 10) ^ (WORD1(v810) * (v330 ^ HIWORD(v810))) ^ v329;
                    v332 = (HIWORD(v810) * (puResult[0] + __ROR4__(~v331, 5))) ^ v330;
                    v333 = v331 ^ (v332 - HIWORD(v810)) ^ 0xAB69605E;
                    v334 = ((v333 >> 2) + v314 * __ROR4__(v333 ^ HIWORD(v810), 30)) ^ v332;
                    v335 = (__ROR4__(v334, 25) + WORD1(v810) * __ROR4__(v334 - v309, 6)) ^ v333;
                    v336 = (puResult[0] * (v335 ^ v314) + __ROR4__(v335, 9)) ^ v334;
                    v337 = (__ROR4__(v336, 25) + HIWORD(v810) * __ROR4__(v336 ^ WORD1(v810), 27)) ^ v335;
                    v338 = v309 ^ v336 ^ v337 ^ 0xAB69605E;
                    v339 = (v314 * (__ROR4__(v338, 3) - WORD1(v810))) ^ v337;
                    v340 = (puResult[0] * __ROR4__(v339 - v309, 1) - __ROR4__(v339, 6)) ^ v338;
                    v341 = (__ROR4__(v340, 18) + HIWORD(v810) * __ROR4__(v340 - 1419157410, 29)) ^ v339;
                    v342 = (v314 * __ROR4__(v341 - 1419157410, 17) - __ROR4__(v341, 14)) ^ v340;
                    v343 = (v342 >> 3) ^ (WORD1(v810) * (puResult[0] ^ v342)) ^ v341;
                    v344 = __ROR4__(v343, 30);
                    v345 = __ROR4__(v309 ^ v343, 28);
                    v311 = (unsigned int)v291 ^ v343;
                    v291 = (void *)v320;
                    v303 = v312 ^ v342 ^ v344 ^ (puResult[0] * v345);
                    *(v310 - 4) = v303;
                    *v310 = v311;
                    v310 += 8;
                    v312 = v316;
                    *(v310 - 13) = (unsigned __int64)v303 >> 8;
                    *(v310 - 9) = BYTE1(v311);
                    v315 = lpMem_4;
                    *(v310 - 14) = (unsigned __int16)((unsigned __int64)v303 >> 8) >> 8;
                    *(v310 - 10) = (unsigned __int16)(v311 >> 8) >> 8;
                    *(v310 - 15) = __ROR4__(
                                     ((((unsigned __int64)v303 >> 8) | (v303 << 24)) >> 8) | ((((unsigned __int64)v303 >> 8) | (v303 << 24)) << 24),
                                     8);
                    v314 = ullAddend;
                    *(v310 - 11) = __ROR4__(
                                     (((v311 >> 8) | (v311 << 24)) >> 8) | (((v311 >> 8) | (v311 << 24)) << 24),
                                     8);
                    --v313;
                  }
                  while ( v313 );
                  LOBYTE(v291) = v762;
                  v1 = v800;
                  v6 = (void *)v774;
                  v8 = (_OWORD *)v770;
                  v38 = (unsigned int *)v809;
                  v292 = (DirectUI *)dwBytes;
                }
                for ( i = 0LL; i < v808; ++i )
                {
                  LOBYTE(v291) = *((_BYTE *)v292 + i) ^ (unsigned __int8)v291;
                }
                v810 = v764;
                v347 = v768;
                v809 = (ULONGLONG)v761;
                if ( (unsigned __int8)v291 != *(_QWORD *)(v808 + *(_QWORD *)v783) )
                {
                  DirectUI::HFree(v292, v291);
                  goto LABEL_387;
                }
                v774 = (ULONGLONG)v292;
                uAugend[0] = 0;
                if ( (unsigned int)v808 < 4 )
                {
                  goto LABEL_389;
                }
                LODWORD(ullAddend) = *(_DWORD *)v292;
                v348 = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v774);
                v215 = (void *)v809;
                v764 = v810;
                v767 = v349;
                v768 = v350;
                v761 = (LPVOID)v809;
                if ( v348 < 0 )
                {
                  goto LABEL_425;
                }
                v348 = RtlUIntAdd(0, 4u, uAugend);
                v764 = v810;
                v215 = (void *)v809;
                v761 = (LPVOID)v809;
                v767 = (ULONGLONG)v292;
                v768 = v347;
                if ( v348 < 0 )
                {
                  goto LABEL_425;
                }
                if ( (unsigned int)(v808 - uAugend[0]) < 4 )
                {
                  v215 = (void *)v809;
                  goto LABEL_390;
                }
                uAugend[1] = *(_DWORD *)v774;
                v348 = RtlULongLongAdd(v774, 4uLL, &v774);
                v215 = (void *)v809;
                v761 = (LPVOID)v809;
                v767 = v351;
                v768 = v352;
                v764 = v810;
                if ( v348 < 0 )
                {
                  goto LABEL_425;
                }
                v348 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                v215 = (void *)v809;
                v761 = (LPVOID)v809;
                v767 = (ULONGLONG)v292;
                v768 = v347;
                v764 = v810;
                if ( v348 < 0 )
                {
                  goto LABEL_425;
                }
                if ( (unsigned int)(v808 - uAugend[0]) < uAugend[1] )
                {
                  goto LABEL_389;
                }
                v348 = RtlUIntAdd(uAugend[0], uAugend[1], uAugend);
                v215 = (void *)v809;
                v761 = (LPVOID)v809;
                v767 = (ULONGLONG)v292;
                v768 = v347;
                v764 = v810;
                if ( v348 < 0 )
                {
                  goto LABEL_425;
                }
                if ( (unsigned __int64)v292 + (unsigned int)v808 < uAugend[1] + v774
                  || (unsigned __int64)v292 + (unsigned int)v808 - uAugend[1] - v774 >= 8 )
                {
LABEL_389:
                  v215 = (void *)v809;
LABEL_390:
                  v348 = STATUS_DATA_ERROR;
                  v764 = v810;
                  v768 = v347;
                  v767 = (ULONGLONG)v292;
                  v761 = v215;
LABEL_425:
                  LastError = v348 | 0x10000000;
                  v755 = LastError;
LABEL_224:
                  if ( !v215 )
                  {
LABEL_226:
                    if ( v38 )
                    {
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v38 + 1);
                      if ( lpMem_4 )
                      {
                        v217 = GetProcessHeap();
                        HeapFree(v217, 0, lpMem_4);
                        *((_QWORD *)v38 + 1) = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v38 + 3);
                      if ( lpMem_4 )
                      {
                        v218 = GetProcessHeap();
                        HeapFree(v218, 0, lpMem_4);
                        *((_QWORD *)v38 + 3) = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v38 + 5);
                      if ( lpMem_4 )
                      {
                        v219 = GetProcessHeap();
                        HeapFree(v219, 0, lpMem_4);
                        *((_QWORD *)v38 + 5) = 0LL;
                      }
                      v220 = GetProcessHeap();
                      HeapFree(v220, 0, v38);
                    }
                    v221 = v764;
                    if ( v764 )
                    {
                      v222 = GetProcessHeap();
                      HeapFree(v222, 0, v221);
                    }
                    v223 = (void *)v780;
                    if ( v780 )
                    {
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, v223);
                    }
                    v225 = v768;
                    if ( v768 )
                    {
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v768 + 1);
                      if ( lpMem_4 )
                      {
                        v226 = GetProcessHeap();
                        HeapFree(v226, 0, lpMem_4);
                        v225[1] = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)v225[3];
                      if ( lpMem_4 )
                      {
                        v227 = GetProcessHeap();
                        HeapFree(v227, 0, lpMem_4);
                        v225[3] = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)v225[5];
                      if ( lpMem_4 )
                      {
                        v228 = GetProcessHeap();
                        HeapFree(v228, 0, lpMem_4);
                        v225[5] = 0LL;
                      }
                      v229 = GetProcessHeap();
                      HeapFree(v229, 0, v225);
                    }
                    v230 = (void *)v767;
                    if ( v767 )
                    {
                      v231 = GetProcessHeap();
                      HeapFree(v231, 0, v230);
                    }
                    if ( LastError < 0 )
                    {
                      goto LABEL_495;
                    }
                    if ( !LODWORD(v786[0]) )
                    {
LABEL_250:
                      LastError = -1073425151;
                      goto LABEL_494;
                    }
                    if ( v786[1] )
                    {
                      pcchLength = v786[1];
                      v755 = RtlULongLongAdd(v786[1], 4uLL, &pcchLength);
                      LastError = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_495;
                      }
                      v367 = (signed int *)pcchLength;
                      if ( !v365 )
                      {
                        v367 = 0LL;
                      }
                      if ( v365 != (_DWORD)v366 )
                      {
                        goto LABEL_486;
                      }
                      LastError = *v367;
                      v755 = LastError;
                      if ( LastError == -805306333 )
                      {
                        uAddend = -2147024774;
                      }
                      else
                      {
                        uAddend = LastError;
                        if ( LastError != -2147024774 )
                        {
                          uAddend = LastError;
                          if ( LastError < 0 )
                          {
                            goto LABEL_495;
                          }
                        }
                      }
                      if ( LODWORD(v786[0]) != 6 )
                      {
                        goto LABEL_250;
                      }
                      if ( v786[1] )
                      {
                        v368 = v786[1];
                        v369 = 0;
                        ullAugend = v786[1];
                        v370 = v366;
                        while ( !v369 )
                        {
                          v755 = RtlULongLongAdd(v368, v370, &ullAugend);
                          LastError = v755;
                          if ( v755 < 0 )
                          {
                            goto LABEL_495;
                          }
                          v755 = RtlULongLongAdd(ullAugend, v371, &ullAugend);
                          LastError = v755;
                          if ( v755 < 0 )
                          {
                            goto LABEL_495;
                          }
                          v368 = ullAugend;
                          v369 = v372 + 1;
                        }
                        v755 = RtlULongLongAdd(v368, v370, &ullAugend);
                        LastError = v755;
                        if ( v755 < 0 )
                        {
                          goto LABEL_495;
                        }
                        v375 = (LPVOID *)ullAugend;
                        if ( !v373 )
                        {
                          v375 = 0LL;
                        }
                        if ( v373 != 8 )
                        {
                          goto LABEL_486;
                        }
                        lpMem_4 = (unsigned __int8 *)*v375;
                        if ( v786[1] )
                        {
                          v376 = v786[1];
                          v377 = 0;
                          ullAugend = v786[1];
                          while ( v377 < 2 )
                          {
                            v755 = RtlULongLongAdd(v376, v374, &ullAugend);
                            LastError = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_495;
                            }
                            v755 = RtlULongLongAdd(ullAugend, v378, &ullAugend);
                            LastError = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_495;
                            }
                            v376 = ullAugend;
                            v377 = v379 + 1;
                          }
                          v755 = RtlULongLongAdd(v376, v374, &ullAugend);
                          LastError = v755;
                          if ( v755 < 0 )
                          {
                            goto LABEL_495;
                          }
                          v382 = (_DWORD *)ullAugend;
                          if ( !v380 )
                          {
                            v382 = 0LL;
                          }
                          if ( v380 != (_DWORD)v381 )
                          {
                            goto LABEL_486;
                          }
                          LODWORD(ullAddend) = *v382;
                          if ( v786[1] )
                          {
                            v383 = v786[1];
                            v384 = 0;
                            ullAugend = v786[1];
                            while ( v384 < 3 )
                            {
                              v755 = RtlULongLongAdd(v383, v381, &ullAugend);
                              LastError = v755;
                              if ( v755 < 0 )
                              {
                                goto LABEL_495;
                              }
                              v755 = RtlULongLongAdd(ullAugend, v385, &ullAugend);
                              LastError = v755;
                              if ( v755 < 0 )
                              {
                                goto LABEL_495;
                              }
                              v383 = ullAugend;
                              v384 = v386 + 1;
                            }
                            v755 = RtlULongLongAdd(v383, 4uLL, &ullAugend);
                            LastError = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_495;
                            }
                            v389 = ullAugend;
                            if ( !v388 )
                            {
                              v389 = 0LL;
                            }
                            pcchLength = v389;
                            if ( v786[1] )
                            {
                              v390 = v786[1];
                              v391 = 0;
                              ullAugend = v786[1];
                              while ( v391 < (unsigned int)v387 )
                              {
                                v755 = RtlULongLongAdd(v390, 4uLL, &ullAugend);
                                LastError = v755;
                                if ( v755 < 0 )
                                {
                                  goto LABEL_495;
                                }
                                v755 = RtlULongLongAdd(ullAugend, v392, &ullAugend);
                                LastError = v755;
                                if ( v755 < 0 )
                                {
                                  goto LABEL_495;
                                }
                                v390 = ullAugend;
                                v391 = v393 + 1;
                                v387 = 4LL;
                              }
                              v755 = RtlULongLongAdd(v390, v387, &ullAugend);
                              LastError = v755;
                              if ( v755 < 0 )
                              {
                                goto LABEL_495;
                              }
                              v396 = (UINT *)ullAugend;
                              if ( !v394 )
                              {
                                v396 = 0LL;
                              }
                              if ( v394 != v395 )
                              {
                                goto LABEL_486;
                              }
                              v783[0] = *v396;
                              if ( v786[1] )
                              {
                                v397 = v786[1];
                                v398 = 0;
                                ullAugend = v786[1];
                                while ( v398 < 5 )
                                {
                                  v755 = RtlULongLongAdd(v397, 4uLL, &ullAugend);
                                  LastError = v755;
                                  if ( v755 < 0 )
                                  {
                                    goto LABEL_495;
                                  }
                                  v755 = RtlULongLongAdd(ullAugend, v399, &ullAugend);
                                  LastError = v755;
                                  if ( v755 < 0 )
                                  {
                                    goto LABEL_495;
                                  }
                                  v397 = ullAugend;
                                  v398 = v400 + 1;
                                }
                                v33 = RtlULongLongAdd(v397, 4uLL, &ullAugend);
                                v755 = v33;
                                LastError = v33;
                                if ( v33 >= 0 )
                                {
                                  v403 = (int *)ullAugend;
                                  if ( !v401 )
                                  {
                                    v403 = 0LL;
                                  }
                                  if ( v401 != 4 )
                                  {
                                    goto LABEL_486;
                                  }
                                  if ( (unsigned __int8 *)v775 != lpMem_4 )
                                  {
                                    goto LABEL_250;
                                  }
                                  v793 = *v403;
                                  v797 = ullAddend;
                                  if ( v783[0] > 4 || (unsigned int)v402 > 4 )
                                  {
                                    LastError = -2147024774;
                                    goto LABEL_494;
                                  }
                                  memcpy_0(v803, (const void *)pcchLength, v402);
                                  if ( uAddend )
                                  {
                                    LastError = uAddend;
                                    v755 = uAddend;
                                  }
LABEL_495:
                                  *(_QWORD *)v769 = 0LL;
                                  v404 = *(void **)&v769[2];
                                  if ( *(_QWORD *)&v769[2] )
                                  {
                                    v405 = GetProcessHeap();
                                    HeapFree(v405, 0, v404);
                                    *(_QWORD *)&v769[2] = 0LL;
                                  }
                                  v786[0] = 0LL;
                                  v406 = (void *)v786[1];
                                  if ( v786[1] )
                                  {
                                    v407 = GetProcessHeap();
                                    HeapFree(v407, 0, v406);
                                    v786[1] = 0LL;
                                  }
                                  if ( v8 )
                                  {
                                    v408 = GetProcessHeap();
                                    HeapFree(v408, 0, v8);
                                  }
                                  if ( v6 )
                                  {
                                    v409 = GetProcessHeap();
                                    HeapFree(v409, 0, v6);
                                  }
                                  if ( LastError < 0 )
                                  {
                                    v3 = 0;
                                    v2 = 0;
                                    goto LABEL_887;
                                  }
                                  if ( !v793 )
                                  {
                                    goto LABEL_526;
                                  }
                                  *(_OWORD *)v781 = 0LL;
                                  v410 = 0LL;
                                  *(_OWORD *)v799 = 0LL;
                                  v411 = GetProcessHeap();
                                  v412 = HeapAlloc(v411, 8u, 0xA0uLL);
                                  if ( !v412 )
                                  {
                                    v412 = 0LL;
                                    goto LABEL_518;
                                  }
                                  *v412 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                  v412[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                  v412[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                  v412[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                  v412[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                  v412[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                  v412[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                  v412[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                  v412[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                  v412[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                  v413 = GetProcessHeap();
                                  v414 = HeapAlloc(v413, 8u, 8uLL);
                                  v410 = v414;
                                  if ( !v414 )
                                  {
                                    v410 = 0LL;
                                    goto LABEL_518;
                                  }
                                  *v414 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                  uAddend = 8;
                                  lpMem_4 = (unsigned __int8 *)__rdtsc();
                                  uAugend[0] = 0;
                                  puResult[0] = 0;
                                  if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  puResult[0] = 0;
                                  if ( RtlUIntAdd(v415, 0xA0u, puResult) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  v416 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                  if ( (v418 | v416) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  puResult[0] = 0;
                                  if ( RtlUIntAdd(v417, 8u, puResult) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  v419 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                  if ( (v421 | v419) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  puResult[0] = 0;
                                  if ( RtlUIntAdd(v420, 8u, puResult) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  v422 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                                  if ( (v423 | v422) < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  v781[1] = uAugend[0];
                                  v424 = uAugend[0];
                                  v425 = GetProcessHeap();
                                  v426 = HeapAlloc(v425, 8u, v424);
                                  if ( !v426 )
                                  {
                                    goto LABEL_518;
                                  }
                                  *(_QWORD *)&v781[2] = v426;
                                  v427 = (ULONGLONG)v426;
                                  LODWORD(v790) = 0;
                                  dwBytes = (SIZE_T)v426;
                                  v428 = uAddend;
                                  v789 = 0LL;
                                  v781[0] = 0;
                                  v770 = (ULONGLONG)v410;
                                  v774 = (ULONGLONG)v412;
                                  v435 = RtlULongLongAdd(v427, 4uLL, &v790);
                                  if ( v435 < 0
                                    || (unsigned __int64)(v436 + 2) > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
                                  {
                                    goto LABEL_518;
                                  }
                                  v438 = (_DWORD *)v790;
                                  *v436 = v437;
                                  *v438 = v437;
                                  v439 = ++v781[0];
                                  LODWORD(v772) = 0;
                                  pcchLength = 0LL;
                                  if ( *(_QWORD *)&v781[2] )
                                  {
                                    v442 = *(UINT **)&v781[2];
                                    v443 = 0;
                                    v775 = *(_QWORD *)&v781[2];
                                    while ( v443 < v439 )
                                    {
                                      v444 = *v442;
                                      uAddend = 0;
                                      if ( RtlUIntAdd(4u, v444, &uAddend) < 0
                                        || RtlULongLongAdd(v445, uAddend, &v775) < 0 )
                                      {
                                        goto LABEL_518;
                                      }
                                      v442 = (UINT *)v775;
                                      v443 = v446 + 1;
                                    }
                                    if ( RtlULongLongAdd((ULONGLONG)v442, 4uLL, &v772) < 0
                                      || (unsigned __int64)(v447 + 41) > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
                                    {
                                      goto LABEL_518;
                                    }
                                    *v447 = 160;
                                    v440 = 0LL;
                                    memcpy_0((void *)v772, v412, 0xA0uLL);
                                    v441 = 4;
                                  }
                                  else
                                  {
                                    uAddend = 0;
                                    v440 = 0LL;
                                    if ( RtlUIntAdd(v437, 0xA0u, &uAddend) < 0
                                      || RtlUIntAdd(v781[1], uAddend, &v781[1]) < 0 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  v448 = v781[0] + 1;
                                  LODWORD(v772) = 0;
                                  ++v781[0];
                                  pcchLength = 0LL;
                                  if ( v410 )
                                  {
                                    if ( !v428 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  else if ( v428 )
                                  {
                                    goto LABEL_518;
                                  }
                                  if ( *(_QWORD *)&v781[2] )
                                  {
                                    v450 = *(UINT **)&v781[2];
                                    v451 = 0;
                                    v775 = *(_QWORD *)&v781[2];
                                    while ( v451 < v448 )
                                    {
                                      v452 = *v450;
                                      uAddend = 0;
                                      if ( RtlUIntAdd(4u, v452, &uAddend) < 0
                                        || RtlULongLongAdd(v453, uAddend, &v775) < 0 )
                                      {
                                        goto LABEL_518;
                                      }
                                      v450 = (UINT *)v775;
                                      v451 = v454 + 1;
                                    }
                                    if ( RtlULongLongAdd((ULONGLONG)v450, 4uLL, &v772) < 0
                                      || (unsigned __int64)v455 + v428 + 4 > *(_QWORD *)&v781[2]
                                                                           + (unsigned __int64)v781[1] )
                                    {
                                      goto LABEL_518;
                                    }
                                    *v455 = v428;
                                    if ( v410 )
                                    {
                                      memcpy_0((void *)v772, v410, v428);
                                    }
                                    v449 = 4;
                                  }
                                  else
                                  {
                                    uAddend = 0;
                                    if ( RtlUIntAdd(v441, v428, &uAddend) < 0
                                      || RtlUIntAdd(v781[1], uAddend, &v781[1]) < 0 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  v456 = v781[0] + 1;
                                  LODWORD(v772) = 0;
                                  ++v781[0];
                                  pcchLength = 0LL;
                                  if ( *(_QWORD *)&v781[2] )
                                  {
                                    v458 = *(UINT **)&v781[2];
                                    v459 = 0;
                                    v775 = *(_QWORD *)&v781[2];
                                    while ( v459 < v456 )
                                    {
                                      v460 = *v458;
                                      uAddend = 0;
                                      if ( RtlUIntAdd(4u, v460, &uAddend) < 0
                                        || RtlULongLongAdd(v461, uAddend, &v775) < 0 )
                                      {
                                        goto LABEL_518;
                                      }
                                      v458 = (UINT *)v775;
                                      v459 = v462 + 1;
                                    }
                                    if ( RtlULongLongAdd((ULONGLONG)v458, 4uLL, &v772) < 0
                                      || (unsigned __int64)(v463 + 3) > *(_QWORD *)&v781[2] + (unsigned __int64)v781[1] )
                                    {
                                      goto LABEL_518;
                                    }
                                    v464 = (_QWORD *)v772;
                                    v465 = lpMem_4;
                                    *v463 = 8;
                                    v457 = 4;
                                    *v464 = v465;
                                  }
                                  else
                                  {
                                    uAddend = 0;
                                    if ( RtlUIntAdd(v449, 8u, &uAddend) < 0
                                      || RtlUIntAdd(v781[1], uAddend, &v781[1]) < 0 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  ++v781[0];
                                  uAddend = 0;
                                  if ( RtlUIntAdd(v457, v457, &uAddend) < 0
                                    || (puResult[0] = uAddend, uAddend = 0, RtlUIntAdd(v466, 8u, &uAddend) < 0)
                                    || RtlUIntAdd(v467, uAddend, puResult) < 0 )
                                  {
LABEL_518:
                                    v429 = *(void **)&v781[2];
                                    *(_QWORD *)v781 = 0LL;
                                    if ( *(_QWORD *)&v781[2] )
                                    {
                                      v430 = GetProcessHeap();
                                      HeapFree(v430, 0, v429);
                                      *(_QWORD *)&v781[2] = 0LL;
                                    }
                                    v431 = (void *)v799[1];
                                    v799[0] = 0LL;
                                    if ( v799[1] )
                                    {
                                      v432 = GetProcessHeap();
                                      HeapFree(v432, 0, v431);
                                      v799[1] = 0LL;
                                    }
                                    if ( v412 )
                                    {
                                      v433 = GetProcessHeap();
                                      HeapFree(v433, 0, v412);
                                    }
                                    if ( v410 )
                                    {
                                      v434 = GetProcessHeap();
                                      HeapFree(v434, 0, v410);
                                    }
LABEL_526:
                                    v3 = v797;
                                    v1 = (int *)v803;
                                    v2 = v796;
                                    v789 = 0LL;
                                    goto LABEL_887;
                                  }
                                  v764 = 0LL;
                                  v777 = 0;
                                  v789 = 0LL;
                                  uAddend = 0;
                                  v761 = 0LL;
                                  v810 = 0LL;
                                  v779 = puResult[0];
                                  v768 = 0LL;
                                  puResult[0] = 0;
                                  ullAugend = 0LL;
                                  lpMem_4 = (unsigned __int8 *)__rdtsc();
                                  v785 = 8;
                                  v468 = RtlUIntAdd(8u, v781[1], &v785);
                                  if ( v468 < 0 )
                                  {
LABEL_585:
                                    v481 = v468 | 0x10000000;
                                    if ( v481 < 0 )
                                    {
                                      v545 = v768;
                                      goto LABEL_847;
                                    }
                                    v482 = (unsigned __int8 *)v768;
                                    v809 = 0LL;
                                    if ( v768 )
                                    {
                                      if ( !v469
                                        || (v780 = v469 + 8LL,
                                            v483 = DirectUI::HAlloc((DirectUI *)v780),
                                            (dwBytes = (SIZE_T)v483) == 0) )
                                      {
                                        v545 = v768;
                                        v481 = -805306367;
                                        goto LABEL_848;
                                      }
                                      LOBYTE(v762) = 0;
                                      v484 = 0LL;
                                      if ( puResult[0] )
                                      {
                                        v485 = 0;
                                        do
                                        {
                                          v485 ^= v482[v484++];
                                        }
                                        while ( v484 < puResult[0] );
                                        LOBYTE(v762) = v485;
                                      }
                                      v808 = 0xC81ECB17B1B54A58uLL;
                                      v486 = (ULONGLONG)v483;
                                      uAugend[0] = 0;
                                      v487 = -1;
                                      v767 = v486;
                                      v488 = v482;
                                      v489 = 0;
                                      v490 = puResult[0] & 7;
                                      if ( (puResult[0] & 7) != 0 )
                                      {
                                        uAugend[0] = 0;
                                        v491 = 0;
                                        v492 = 56;
                                        do
                                        {
                                          v493 = *v488++;
                                          if ( v489 >= 4 )
                                          {
                                            v494 = (v493 << v492) | uAugend[0];
                                            uAugend[0] = v494;
                                          }
                                          else
                                          {
                                            v494 = uAugend[0];
                                            v491 |= v493 << (v492 - 32);
                                          }
                                          ++v489;
                                          v492 -= 8;
                                        }
                                        while ( (int)v489 < v490 );
                                        v489 = v491 ^ 0xB17A307A;
                                        v495 = v494 ^ 0x42F6B18D;
                                        v496 = v491 ^ 0xB17A307A;
                                        v497 = 0;
                                        v498 = v494 ^ 0x42F6B18D;
                                        v499 = v767;
                                        do
                                        {
                                          uAugend[0] = v494;
                                          v775 = v499 + 1;
                                          if ( v497 >= 4 )
                                          {
                                            v498 = (v498 << 8) | HIBYTE(v498);
                                            v500 = v498;
                                          }
                                          else
                                          {
                                            v496 = (v496 << 8) | HIBYTE(v496);
                                            v500 = v496;
                                          }
                                          ++v497;
                                          *(_BYTE *)v767 = v500;
                                          v499 = v775;
                                          v494 = uAugend[0];
                                          v767 = v775;
                                        }
                                        while ( v497 < v490 );
                                        v440 = (unsigned int *)ullAugend;
                                        v486 = v775;
                                        v768 = v482;
                                        v774 = (ULONGLONG)v412;
                                        v770 = (ULONGLONG)v410;
                                        v767 = v775;
                                        if ( (unsigned int)v490 > 4 )
                                        {
                                          v487 = v495 >> (8 * (8 - v490)) << (8 * (8 - v490));
                                          v486 = v775;
LABEL_606:
                                          v501 = v491;
                                          goto LABEL_607;
                                        }
                                        v487 = 0;
                                        if ( (unsigned int)v490 >= 4 )
                                        {
                                          goto LABEL_606;
                                        }
                                        v501 = v491;
                                        v489 = v489 >> (8 * (4 - v490)) << (8 * (4 - v490));
                                        v486 = v767;
                                      }
                                      else
                                      {
                                        v501 = 0;
                                      }
LABEL_607:
                                      lpMem_4 = (unsigned __int8 *)((unsigned __int64)puResult[0] >> 3);
                                      if ( lpMem_4 )
                                      {
                                        v502 = uAugend[0];
                                        v503 = (char *)lpMem_4;
                                        v504 = WORD2(v808);
                                        v783[0] = 19032;
                                        LODWORD(Size) = WORD1(v808);
                                        v505 = HIDWORD(v808) ^ 0xB1B54A58;
                                        pcchLength = v486 + 7;
                                        v506 = v488 + 2;
                                        do
                                        {
                                          v507 = v506[1] | ((*v506 | ((*(v506 - 1) | (*(v506 - 2) << 8)) << 8)) << 8);
                                          v508 = v506[5] | ((v506[4] | ((v506[3] | (v506[2] << 8)) << 8)) << 8);
                                          lpMem_4 = v506 + 8;
                                          v509 = v508 ^ v487;
                                          v510 = v507 ^ HIDWORD(v808) ^ (v509 - 19032) ^ v489;
                                          v511 = (__ROR4__(v510, 7) + WORD1(v808) * __ROR4__(v510 ^ HIDWORD(v808), 15)) ^ v509;
                                          v512 = (v504 * __ROR4__(v511 - 1313519016, 9) - __ROR4__(v511, 10)) ^ v510;
                                          v513 = (__ROR4__(v512, 27) + HIWORD(v808) * __ROR4__(v512 ^ v504, 28)) ^ v511;
                                          v514 = (HIDWORD(v808) - (v513 ^ 0xB1B54A58)) ^ v512;
                                          v515 = (WORD1(v808) * (v514 - 19032) - (v514 >> 6)) ^ v513;
                                          v516 = (19032 * (v504 ^ __ROR4__(v515, 15))) ^ v514;
                                          v517 = (v504 * (HIWORD(v808) + __ROR4__(~v516, 3))) ^ v515;
                                          v518 = (v517 - HIDWORD(v808) - 19032) ^ v516;
                                          v519 = (Size * (v518 ^ HIWORD(v808))) ^ __ROR4__(v518, 10) ^ v517;
                                          v520 = __ROR4__(v519, 3) ^ (v504 * __ROR4__(v519 ^ 0x4A58, 26)) ^ v518;
                                          v521 = (19032 * (__ROR4__(v520, 15) - HIWORD(v808))) ^ v519;
                                          v522 = (v521 >> 15) ^ (19032 * ((8 * (v521 - v504)) | ((v521 - v504) >> 29))) ^ (v521 >> 1) ^ (19032 * (v521 ^ HIWORD(v808))) ^ v520;
                                          v523 = (WORD1(v808) * (v522 - v504) - (v522 >> 13)) ^ v521;
                                          v524 = __ROR4__(v523, 11) ^ (v504 * __ROR4__(-1313519016 - v523, 9)) ^ v522;
                                          v525 = (v524 - HIWORD(v808) + 1313519016) ^ v523;
                                          v526 = (19032 * (v525 ^ WORD1(v808)) - __ROR4__(v525, 7)) ^ v524;
                                          v527 = (WORD1(v808) * __ROR4__(v526 ^ HIWORD(v808), 28) - __ROR4__(v526, 16)) ^ v525;
                                          v528 = (__ROR4__(v527, 4) + v504 * __ROR4__(-1313519016 - v527, 10)) ^ v526;
                                          v529 = __ROR4__(v528, 9) ^ (HIWORD(v808) * __ROR4__(v528 + 1313519016, 4)) ^ v527;
                                          v530 = (19032 * __ROR4__(v529 ^ HIDWORD(v808), 24) - __ROR4__(v529, 30)) ^ v528;
                                          v531 = (WORD1(v808) * __ROR4__(HIDWORD(v808) - v530, 11) - __ROR4__(v530, 12)) ^ v529;
                                          v532 = (v531 >> 8) ^ (v504 * (v531 ^ WORD1(v808))) ^ v530;
                                          v533 = v532 ^ v505;
                                          v489 = v501 ^ v532;
                                          v534 = (_BYTE *)pcchLength;
                                          pcchLength += 8LL;
                                          v535 = v502 ^ v533 ^ v531;
                                          LODWORD(ullAddend) = v535;
                                          *(v534 - 4) = v489;
                                          *v534 = v535;
                                          v502 = v508;
                                          *(v534 - 5) = (unsigned __int64)v489 >> 8;
                                          v536 = (v535 >> 8) | (v535 << 24);
                                          *(v534 - 1) = BYTE1(v535);
                                          v506 = lpMem_4;
                                          *(v534 - 6) = (unsigned __int16)((unsigned __int64)v489 >> 8) >> 8;
                                          *(v534 - 2) = (unsigned __int16)(v535 >> 8) >> 8;
                                          *(v534 - 7) = __ROR4__(
                                                          ((((unsigned __int64)v489 >> 8) | (v489 << 24)) >> 8) | ((((unsigned __int64)v489 >> 8) | (v489 << 24)) << 24),
                                                          8);
                                          v487 = ullAddend;
                                          *(v534 - 3) = __ROR4__((v536 >> 8) | (v536 << 24), 8);
                                          v501 = v507;
                                          --v503;
                                        }
                                        while ( v503 );
                                        LastError = v755;
                                        v410 = (void *)v770;
                                        v412 = (_OWORD *)v774;
                                        v440 = (unsigned int *)ullAugend;
                                      }
                                      *(_QWORD *)(dwBytes + puResult[0]) = (unsigned __int8)v762;
                                      v537 = GetProcessHeap();
                                      v538 = HeapAlloc(v537, 8u, 0x30uLL);
                                      v539 = 0LL;
                                      if ( v538 )
                                      {
                                        v539 = (size_t)v538;
                                      }
                                      ullAugend = v539;
                                      lpMem_4 = 0LL;
                                      v540 = v538 == 0LL ? 0xC0000017 : 0;
                                      if ( v538 )
                                      {
                                        v541 = ullAugend;
                                        v542 = (unsigned int)v780;
                                        *(_DWORD *)ullAugend = v780;
                                        v543 = GetProcessHeap();
                                        v544 = HeapAlloc(v543, 8u, (unsigned int)v542);
                                        if ( v544 )
                                        {
                                          *(_QWORD *)(v541 + 8) = v544;
                                          memcpy_0(v544, (const void *)dwBytes, v542);
                                          v545 = v768;
                                          *(_DWORD *)(v541 + 16) = 160;
                                          v561 = GetProcessHeap();
                                          v562 = HeapAlloc(v561, 8u, 0xA0uLL);
                                          if ( v562 )
                                          {
                                            *(_QWORD *)(v541 + 24) = v562;
                                            *v562 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                            v562[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                            v562[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                            v562[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                            v562[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                            v562[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                            v562[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                            v562[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                            v562[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                            v562[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                            *(_DWORD *)(v541 + 32) = 8;
                                            v563 = GetProcessHeap();
                                            v564 = HeapAlloc(v563, 8u, 8uLL);
                                            if ( v564 )
                                            {
                                              *(_QWORD *)(v541 + 40) = v564;
                                              v565 = ullAugend;
                                              v540 = 0;
                                              **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                              v551 = v565;
                                              goto LABEL_627;
                                            }
                                          }
                                          v540 = -1073741801;
LABEL_617:
                                          v546 = ullAugend;
                                          if ( ullAugend )
                                          {
                                            lpMem_4 = *(unsigned __int8 **)(ullAugend + 8);
                                            if ( lpMem_4 )
                                            {
                                              v547 = GetProcessHeap();
                                              HeapFree(v547, 0, lpMem_4);
                                              v546 = ullAugend;
                                              *(_QWORD *)(ullAugend + 8) = 0LL;
                                            }
                                            lpMem_4 = *(unsigned __int8 **)(v546 + 24);
                                            if ( lpMem_4 )
                                            {
                                              v548 = GetProcessHeap();
                                              HeapFree(v548, 0, lpMem_4);
                                              v546 = ullAugend;
                                              *(_QWORD *)(ullAugend + 24) = 0LL;
                                            }
                                            lpMem_4 = *(unsigned __int8 **)(v546 + 40);
                                            if ( lpMem_4 )
                                            {
                                              v549 = GetProcessHeap();
                                              HeapFree(v549, 0, lpMem_4);
                                              *(_QWORD *)(ullAugend + 40) = 0LL;
                                            }
                                            v550 = GetProcessHeap();
                                            HeapFree(v550, 0, (LPVOID)ullAugend);
                                          }
                                          if ( v540 < 0 )
                                          {
                                            goto LABEL_628;
                                          }
                                          v551 = v809;
LABEL_627:
                                          v440 = (unsigned int *)v551;
                                          v809 = 0LL;
LABEL_628:
                                          v768 = v545;
                                          v774 = (ULONGLONG)v412;
                                          v770 = (ULONGLONG)v410;
                                          ullAugend = (size_t)v440;
                                          v552 = GetProcessHeap();
                                          HeapFree(v552, 0, (LPVOID)dwBytes);
                                          v553 = v809;
                                          if ( v809 )
                                          {
                                            lpMem_4 = *(unsigned __int8 **)(v809 + 8);
                                            if ( lpMem_4 )
                                            {
                                              v554 = GetProcessHeap();
                                              HeapFree(v554, 0, lpMem_4);
                                              v553 = v809;
                                              *(_QWORD *)(v809 + 8) = 0LL;
                                            }
                                            lpMem_4 = *(unsigned __int8 **)(v553 + 24);
                                            if ( lpMem_4 )
                                            {
                                              v555 = GetProcessHeap();
                                              HeapFree(v555, 0, lpMem_4);
                                              v553 = v809;
                                              *(_QWORD *)(v809 + 24) = 0LL;
                                            }
                                            lpMem_4 = *(unsigned __int8 **)(v553 + 40);
                                            if ( lpMem_4 )
                                            {
                                              v556 = GetProcessHeap();
                                              HeapFree(v556, 0, lpMem_4);
                                              *(_QWORD *)(v809 + 40) = 0LL;
                                            }
                                            v557 = GetProcessHeap();
                                            HeapFree(v557, 0, (LPVOID)v809);
                                            ullAugend = (size_t)v440;
                                            v770 = (ULONGLONG)v410;
                                            v774 = (ULONGLONG)v412;
                                            v768 = v545;
                                          }
                                          v481 = v540 | 0x10000000;
                                          if ( v481 < 0 )
                                          {
                                            goto LABEL_847;
                                          }
                                          v558 = *v440;
                                          v792 = 0;
                                          uAugend[0] = 4;
                                          v560 = RtlUIntAdd(4u, v558, uAugend);
                                          if ( v560 >= 0 )
                                          {
                                            v560 = RtlUIntAdd(uAugend[0], v559, uAugend);
                                            if ( v560 >= 0 )
                                            {
                                              v560 = RtlUIntAdd(uAugend[0], v440[4], uAugend);
                                              if ( v560 >= 0 )
                                              {
                                                v560 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                                if ( v560 >= 0 )
                                                {
                                                  v560 = RtlUIntAdd(uAugend[0], v440[8], uAugend);
                                                  if ( v560 >= 0 )
                                                  {
                                                    v792 = uAugend[0];
                                                    v566 = uAugend[0];
                                                    v567 = GetProcessHeap();
                                                    v568 = HeapAlloc(v567, 8u, v566);
                                                    pcchLength = (size_t)v568;
                                                    if ( !v568 )
                                                    {
                                                      v584 = STATUS_NO_MEMORY;
                                                      goto LABEL_666;
                                                    }
                                                    *v568 = *v440;
                                                    v767 = (ULONGLONG)v568;
                                                    v569 = RtlULongLongAdd((ULONGLONG)v568, 4uLL, &v767);
                                                    v809 = v570;
                                                    v560 = v569;
                                                    if ( v569 < 0 )
                                                    {
                                                      goto LABEL_659;
                                                    }
                                                    memcpy_0((void *)v767, *((const void **)v440 + 1), *v440);
                                                    v571 = RtlULongLongAdd(v767, *v440, &v767);
                                                    v570 = pcchLength;
                                                    v560 = v571;
                                                    v809 = pcchLength;
                                                    if ( v571 < 0 )
                                                    {
                                                      goto LABEL_659;
                                                    }
                                                    v572 = v767;
                                                    *(_DWORD *)v767 = v440[4];
                                                    v573 = RtlULongLongAdd(v572, 4uLL, &v767);
                                                    v570 = v574;
                                                    v560 = v573;
                                                    v809 = v574;
                                                    if ( v573 < 0 )
                                                    {
                                                      goto LABEL_659;
                                                    }
                                                    memcpy_0((void *)v767, *((const void **)v440 + 3), v440[4]);
                                                    v575 = RtlULongLongAdd(v767, v440[4], &v767);
                                                    v570 = pcchLength;
                                                    v560 = v575;
                                                    v809 = pcchLength;
                                                    if ( v575 < 0 )
                                                    {
                                                      goto LABEL_659;
                                                    }
                                                    v576 = v767;
                                                    *(_DWORD *)v767 = v440[8];
                                                    v577 = RtlULongLongAdd(v576, 4uLL, &v767);
                                                    v570 = v578;
                                                    v560 = v577;
                                                    v809 = v578;
                                                    if ( v577 < 0
                                                      || (memcpy_0((void *)v767, *((const void **)v440 + 5), v440[8]),
                                                          v560 = RtlULongLongAdd(v767, v440[8], &v767),
                                                          v809 = pcchLength,
                                                          v570 = pcchLength,
                                                          v560 < 0) )
                                                    {
LABEL_659:
                                                      if ( v570 )
                                                      {
                                                        v579 = GetProcessHeap();
                                                        HeapFree(v579, 0, (LPVOID)v809);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v764 = (void *)pcchLength;
                                                      v777 = v792;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v481 = v560 | 0x10000000;
                                          if ( v481 < 0 )
                                          {
                                            goto LABEL_847;
                                          }
                                          v788 = 8;
                                          v580 = RtlUIntAdd(8u, v779, &v788);
                                          v481 = v580 | 0x10000000;
                                          if ( v580 < 0 )
                                          {
                                            goto LABEL_693;
                                          }
                                          v583 = (v788 + 7) & 0xFFFFFFF8;
                                          if ( v583 < v788 )
                                          {
                                            v481 = -1073741675;
                                            goto LABEL_847;
                                          }
                                          v798 = (v788 + 7) & 0xFFFFFFF8;
                                          v764 = v581;
                                          v545 = v582;
                                          v481 = RtlUIntAdd(v583, 8u, &v798);
                                          if ( v481 < 0 )
                                          {
                                            goto LABEL_847;
                                          }
                                          v764 = v585;
                                          if ( !*(_QWORD *)&v781[2] )
                                          {
                                            goto LABEL_670;
                                          }
                                          v764 = v585;
                                          if ( v781[0] <= 1 )
                                          {
                                            goto LABEL_670;
                                          }
                                          v586 = *(UINT **)&v781[2];
                                          v587 = 0;
                                          v809 = *(_QWORD *)&v781[2];
                                          ullAugend = (size_t)v440;
                                          v770 = (ULONGLONG)v410;
                                          v774 = (ULONGLONG)v412;
                                          v768 = v545;
                                          while ( !v587 )
                                          {
                                            v779 = *v586;
                                            v481 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &v809);
                                            if ( v481 < 0 )
                                            {
                                              goto LABEL_847;
                                            }
                                            v481 = RtlULongLongAdd(v809, v779, &v809);
                                            if ( v481 < 0 )
                                            {
                                              goto LABEL_847;
                                            }
                                            v586 = (UINT *)v809;
                                            v587 = v588 + 1;
                                          }
                                          LODWORD(ullAddend) = *v586;
                                          v481 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &v809);
                                          if ( v481 < 0 )
                                          {
                                            goto LABEL_847;
                                          }
                                          v764 = v589;
                                          if ( !*(_QWORD *)&v781[2] || (v764 = v589, v781[0] <= 2) )
                                          {
LABEL_670:
                                            v481 = -1073741811;
                                            goto LABEL_847;
                                          }
                                          v590 = *(UINT **)&v781[2];
                                          v591 = 0;
                                          v809 = *(_QWORD *)&v781[2];
                                          while ( v591 < 2 )
                                          {
                                            v779 = *v590;
                                            v481 = RtlULongLongAdd((ULONGLONG)v590, 4uLL, &v809);
                                            if ( v481 < 0 )
                                            {
                                              goto LABEL_847;
                                            }
                                            v481 = RtlULongLongAdd(v809, v779, &v809);
                                            if ( v481 < 0 )
                                            {
                                              goto LABEL_847;
                                            }
                                            v590 = (UINT *)v809;
                                            v591 = v592 + 1;
                                          }
                                          v481 = RtlULongLongAdd((ULONGLONG)v590, 4uLL, &v809);
                                          if ( v481 < 0 )
                                          {
                                            goto LABEL_847;
                                          }
                                          v764 = v593;
                                          uAugend[0] = 4;
                                          v481 = RtlUIntAdd(4u, v798, uAugend);
                                          if ( v481 < 0
                                            || (v481 = RtlUIntAdd(uAugend[0], v594, uAugend), v481 < 0)
                                            || (v481 = RtlUIntAdd(uAugend[0], ullAddend, uAugend), v481 < 0)
                                            || (v481 = RtlUIntAdd(uAugend[0], 4u, uAugend), v481 < 0)
                                            || (v481 = RtlUIntAdd(uAugend[0], v595, uAugend), v481 < 0) )
                                          {
LABEL_693:
                                            if ( v481 < 0 )
                                            {
                                              goto LABEL_847;
                                            }
                                            v597 = 0;
                                          }
                                          else
                                          {
                                            v764 = v596;
                                            if ( uAugend[0] > 0x400000 )
                                            {
                                              v481 = -2147418113;
                                              goto LABEL_847;
                                            }
                                            v597 = uAugend[0];
                                            uAddend = uAugend[0];
                                          }
                                          v598 = v597;
                                          v599 = GetProcessHeap();
                                          v600 = HeapAlloc(v599, 8u, v598);
                                          v601 = v789;
                                          if ( v600 )
                                          {
                                            v601 = (ULONGLONG)v600;
                                          }
                                          v789 = v601;
                                          v481 = v600 != 0LL ? 0x10000000 : -805306345;
                                          if ( v600 )
                                          {
                                            hModule = 0LL;
                                            v804 = 0LL;
                                            v805 = 0LL;
                                            if ( !v764 || !v601 )
                                            {
                                              v481 = -2147024809;
                                              goto LABEL_847;
                                            }
                                            LODWORD(v805) = v777;
                                            *(_QWORD *)((char *)&v805 + 4) = uAddend;
                                            *(_QWORD *)&v804 = v764;
                                            *((_QWORD *)&v804 + 1) = v601;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                              && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v604 = v603(134LL, &v804);
                                              v481 = v604 | 0x10000000;
                                              if ( v604 >= 0 )
                                              {
                                                v605 = DWORD1(v805);
                                                goto LABEL_713;
                                              }
                                            }
                                            else
                                            {
                                              v602 = GetLastError();
                                              v481 = v602;
                                              if ( v602 > 0 )
                                              {
                                                v481 = (unsigned __int16)v602 | 0x80070000;
                                              }
                                              if ( v481 >= 0 )
                                              {
                                                v481 = -2147467259;
                                              }
                                            }
                                            if ( v481 == -805306333 )
                                            {
                                              v481 = -2147024774;
                                              goto LABEL_847;
                                            }
                                            if ( v481 >= 0 )
                                            {
                                              v605 = uAddend;
LABEL_713:
                                              v809 = 0LL;
                                              uAugend[1] = 0;
                                              v808 = v789;
                                              if ( v605 < 4 )
                                              {
LABEL_714:
                                                v481 = -805306306;
                                                goto LABEL_847;
                                              }
                                              uAddend = *(_DWORD *)v789;
                                              v606 = RtlULongLongAdd(v789, 4uLL, &v808);
                                              v607 = 0LL;
                                              v608 = v606;
                                              if ( v606 < 0 )
                                              {
                                                goto LABEL_769;
                                              }
                                              v608 = RtlUIntAdd(0, 4u, &uAugend[1]);
                                              if ( v608 < 0 )
                                              {
                                                v642 = v609;
                                                goto LABEL_770;
                                              }
                                              if ( v610 - uAugend[1] < (unsigned int)v611 )
                                              {
                                                goto LABEL_714;
                                              }
                                              pcchLength = v808;
                                              v775 = v611;
                                              v608 = RtlULongLongAdd(v808, (unsigned int)v611, &v808);
                                              if ( v608 < 0 )
                                              {
                                                goto LABEL_769;
                                              }
                                              v608 = RtlUIntAdd(uAugend[1], v612, &uAugend[1]);
                                              if ( v608 < 0 )
                                              {
                                                goto LABEL_769;
                                              }
                                              if ( v613 - uAugend[1] < 4 )
                                              {
                                                goto LABEL_714;
                                              }
                                              v779 = *(_DWORD *)v808;
                                              v614 = RtlULongLongAdd(v808, 4uLL, &v808);
                                              v615 = 0LL;
                                              v608 = v614;
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_774;
                                              }
                                              v608 = RtlUIntAdd(uAugend[1], 4u, &uAugend[1]);
                                              if ( v608 < 0 )
                                              {
                                                goto LABEL_774;
                                              }
                                              if ( v616 - uAugend[1] < (unsigned int)v617 )
                                              {
                                                goto LABEL_714;
                                              }
                                              v780 = v808;
                                              dwBytes = v617;
                                              v608 = RtlULongLongAdd(v808, (unsigned int)v617, &v808);
                                              if ( v608 < 0
                                                || (v608 = RtlUIntAdd(uAugend[1], v618, &uAugend[1]), v608 < 0) )
                                              {
LABEL_774:
                                                v642 = v615;
                                                goto LABEL_770;
                                              }
                                              if ( v619 - uAugend[1] < 4 )
                                              {
                                                goto LABEL_714;
                                              }
                                              LODWORD(ullAddend) = *(_DWORD *)v808;
                                              v608 = RtlULongLongAdd(v808, 4uLL, &v808);
                                              if ( v608 < 0 )
                                              {
                                                goto LABEL_773;
                                              }
                                              v608 = RtlUIntAdd(uAugend[1], 4u, &uAugend[1]);
                                              if ( v608 < 0 )
                                              {
                                                goto LABEL_773;
                                              }
                                              if ( v620 - uAugend[1] < v621 )
                                              {
                                                goto LABEL_714;
                                              }
                                              v608 = RtlUIntAdd(uAugend[1], v621, &uAugend[1]);
                                              if ( v608 < 0 )
                                              {
LABEL_773:
                                                v642 = 0LL;
                                                goto LABEL_770;
                                              }
                                              if ( v622 != uAugend[1] || v623 + v624 + uAddend + 12LL != v622 )
                                              {
                                                goto LABEL_714;
                                              }
                                              v625 = GetProcessHeap();
                                              v626 = HeapAlloc(v625, 8u, 0x30uLL);
                                              v761 = v626;
                                              v627 = 0LL;
                                              if ( v626 )
                                              {
                                                v627 = (ULONGLONG)v626;
                                              }
                                              v767 = v627;
                                              lpMem_4 = 0LL;
                                              v608 = v626 == 0LL ? 0xC0000017 : 0;
                                              if ( !v761 )
                                              {
                                                goto LABEL_747;
                                              }
                                              if ( pcchLength )
                                              {
                                                *(_DWORD *)v627 = uAddend;
                                                v628 = GetProcessHeap();
                                                v629 = HeapAlloc(v628, 8u, v775);
                                                if ( !v629 )
                                                {
                                                  goto LABEL_746;
                                                }
                                                *(_QWORD *)(v767 + 8) = v629;
                                                v608 = 0;
                                                memcpy_0(v629, (const void *)pcchLength, v775);
                                                v627 = v767;
                                                ullAugend = (size_t)v440;
                                                v770 = (ULONGLONG)v410;
                                                v774 = (ULONGLONG)v412;
                                                v768 = v545;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v627 = 0;
                                                *(_QWORD *)(v627 + 8) = 0LL;
                                              }
                                              if ( !v780 )
                                              {
                                                *(_DWORD *)(v627 + 16) = 0;
                                                *(_QWORD *)(v627 + 24) = 0LL;
LABEL_744:
                                                if ( v808 )
                                                {
                                                  v632 = (unsigned int)ullAddend;
                                                  *(_DWORD *)(v627 + 32) = ullAddend;
                                                  v633 = v632;
                                                  lpMem_4 = (unsigned __int8 *)v632;
                                                  v634 = GetProcessHeap();
                                                  v635 = HeapAlloc(v634, 8u, v633);
                                                  if ( !v635 )
                                                  {
                                                    goto LABEL_746;
                                                  }
                                                  *(_QWORD *)(v767 + 40) = v635;
                                                  v608 = 0;
                                                  memcpy_0(v635, (const void *)v808, (size_t)lpMem_4);
                                                  v627 = v767;
                                                  ullAugend = (size_t)v440;
                                                  v770 = (ULONGLONG)v410;
                                                  v774 = (ULONGLONG)v412;
                                                  v768 = v545;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v627 + 32) = 0;
                                                  *(_QWORD *)(v627 + 40) = 0LL;
                                                }
                                                v641 = (unsigned int *)v627;
                                                v809 = v627;
                                                goto LABEL_756;
                                              }
                                              *(_DWORD *)(v627 + 16) = v779;
                                              v630 = GetProcessHeap();
                                              v631 = HeapAlloc(v630, 8u, dwBytes);
                                              if ( v631 )
                                              {
                                                *(_QWORD *)(v767 + 24) = v631;
                                                v608 = 0;
                                                memcpy_0(v631, (const void *)v780, dwBytes);
                                                v627 = v767;
                                                ullAugend = (size_t)v440;
                                                v770 = (ULONGLONG)v410;
                                                v774 = (ULONGLONG)v412;
                                                v768 = v545;
                                                goto LABEL_744;
                                              }
LABEL_746:
                                              v608 = STATUS_NO_MEMORY;
LABEL_747:
                                              v636 = v767;
                                              if ( v767 )
                                              {
                                                lpMem_4 = *(unsigned __int8 **)(v767 + 8);
                                                if ( lpMem_4 )
                                                {
                                                  v637 = GetProcessHeap();
                                                  HeapFree(v637, 0, lpMem_4);
                                                  v636 = v767;
                                                  *(_QWORD *)(v767 + 8) = 0LL;
                                                }
                                                lpMem_4 = *(unsigned __int8 **)(v636 + 24);
                                                if ( lpMem_4 )
                                                {
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, lpMem_4);
                                                  v636 = v767;
                                                  *(_QWORD *)(v767 + 24) = 0LL;
                                                }
                                                lpMem_4 = *(unsigned __int8 **)(v636 + 40);
                                                if ( lpMem_4 )
                                                {
                                                  v639 = GetProcessHeap();
                                                  HeapFree(v639, 0, lpMem_4);
                                                  *(_QWORD *)(v767 + 40) = 0LL;
                                                }
                                                v640 = GetProcessHeap();
                                                HeapFree(v640, 0, (LPVOID)v767);
                                              }
                                              v641 = (unsigned int *)v809;
LABEL_756:
                                              v642 = 0LL;
                                              if ( v608 >= 0 )
                                              {
                                                v642 = v641;
                                                v761 = v641;
                                                goto LABEL_770;
                                              }
                                              v761 = 0LL;
                                              if ( v641 )
                                              {
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v641 + 1);
                                                if ( lpMem_4 )
                                                {
                                                  v643 = GetProcessHeap();
                                                  HeapFree(v643, 0, lpMem_4);
                                                  v641 = (unsigned int *)v809;
                                                  *(_QWORD *)(v809 + 8) = 0LL;
                                                }
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v641 + 3);
                                                if ( lpMem_4 )
                                                {
                                                  v644 = GetProcessHeap();
                                                  HeapFree(v644, 0, lpMem_4);
                                                  v641 = (unsigned int *)v809;
                                                  *(_QWORD *)(v809 + 24) = 0LL;
                                                }
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v641 + 5);
                                                if ( lpMem_4 )
                                                {
                                                  v645 = GetProcessHeap();
                                                  HeapFree(v645, 0, lpMem_4);
                                                  *(_QWORD *)(v809 + 40) = 0LL;
                                                }
                                                v646 = GetProcessHeap();
                                                HeapFree(v646, 0, (LPVOID)v809);
                                                v607 = 0LL;
                                                v761 = 0LL;
LABEL_769:
                                                v642 = v607;
                                              }
LABEL_770:
                                              v481 = v608 | 0x10000000;
                                              if ( v481 < 0 )
                                              {
                                                goto LABEL_847;
                                              }
                                              if ( !v642 || (ullAddend = *((_QWORD *)v642 + 1)) == 0 || !*v642 )
                                              {
                                                v481 = -805306355;
                                                goto LABEL_847;
                                              }
                                              v808 = *v642 - 8LL;
                                              v647 = v808;
                                              dwBytes = (SIZE_T)DirectUI::HAlloc((DirectUI *)v808);
                                              v649 = (DirectUI *)dwBytes;
                                              if ( !dwBytes )
                                              {
                                                goto LABEL_806;
                                              }
                                              v650 = (unsigned __int8 *)ullAddend;
                                              LOBYTE(v648) = 0;
                                              LOBYTE(v762) = 0;
                                              v809 = 0x7F1137FAB69605ELL;
                                              v651 = dwBytes;
                                              v780 = ullAddend;
                                              pcchLength = dwBytes;
                                              v652 = v647 & 7;
                                              if ( (v647 & 7) != 0 )
                                              {
                                                v653 = 0;
                                                v776 = 0;
                                                uAugend[0] = 0;
                                                if ( v652 )
                                                {
                                                  v654 = v761;
                                                  do
                                                  {
                                                    v655 = *v650++;
                                                    if ( v653 >= 4 )
                                                    {
                                                      v776 |= v655 << v778;
                                                      v656 = uAugend[0];
                                                    }
                                                    else
                                                    {
                                                      v656 = (v655 << (v778 - 32)) | uAugend[0];
                                                      uAugend[0] = v656;
                                                    }
                                                    v778 -= 8;
                                                    ++v653;
                                                  }
                                                  while ( (int)v653 < v652 );
                                                  v780 = (ULONGLONG)v650;
                                                  v657 = v656 ^ 0x92F65A5;
                                                  v658 = (ULONGLONG)v650;
                                                  v659 = v776 ^ 0x699A899C;
                                                  v648 = (void *)(v656 ^ 0x92F65A5);
                                                  v660 = 0;
                                                  v661 = v776 ^ 0x699A899C;
                                                  v662 = pcchLength;
                                                  do
                                                  {
                                                    v761 = v654;
                                                    uAugend[0] = v656;
                                                    v775 = v662 + 1;
                                                    if ( v660 >= 4 )
                                                    {
                                                      v661 = (v661 << 8) | HIBYTE(v661);
                                                      v663 = v661;
                                                    }
                                                    else
                                                    {
                                                      v648 = (void *)(((_DWORD)v648 << 8) | ((unsigned int)v648 >> 24));
                                                      v663 = (char)v648;
                                                    }
                                                    ++v660;
                                                    v654 = v761;
                                                    *(_BYTE *)pcchLength = v663;
                                                    v662 = v775;
                                                    v656 = uAugend[0];
                                                    pcchLength = v775;
                                                  }
                                                  while ( v660 < v652 );
                                                  LOBYTE(v648) = v762;
                                                  v651 = v775;
                                                  LastError = v755;
                                                  v649 = (DirectUI *)dwBytes;
                                                  v780 = v658;
                                                  v768 = v545;
                                                  ullAugend = (size_t)v440;
                                                  v774 = (ULONGLONG)v412;
                                                  v770 = (ULONGLONG)v410;
                                                  if ( (unsigned int)v652 > 4 )
                                                  {
                                                    v778 = v659 >> (8 * (8 - v652)) << (8 * (8 - v652));
                                                    goto LABEL_798;
                                                  }
                                                  v778 = 0;
                                                  if ( (unsigned int)v652 >= 4 )
                                                  {
LABEL_798:
                                                    lpMem_4 = (unsigned __int8 *)(v808 >> 3);
                                                    if ( v808 >> 3 )
                                                    {
                                                      v664 = HIDWORD(v809);
                                                      v665 = (_BYTE *)(v651 + 7);
                                                      LODWORD(v648) = v778;
                                                      v666 = HIDWORD(v809) ^ 0xAB69605E;
                                                      v667 = uAugend[0];
                                                      v668 = (unsigned __int8 *)(v780 + 2);
                                                      v669 = (char *)lpMem_4;
                                                      v670 = WORD2(v809);
                                                      v779 = WORD2(v809);
                                                      puResult[0] = 24670;
                                                      do
                                                      {
                                                        v671 = v668[1] | ((*v668 | ((*(v668 - 1) | (*(v668 - 2) << 8)) << 8)) << 8);
                                                        v672 = v671 ^ v657;
                                                        v673 = v668[4] | ((v668[3] | (v668[2] << 8)) << 8);
                                                        v674 = v668[5];
                                                        lpMem_4 = v668 + 8;
                                                        v675 = v674 | (v673 << 8);
                                                        v676 = v672 ^ v675 ^ (unsigned int)v648 ^ v666;
                                                        v677 = (__ROR4__(v676, 22)
                                                              + v670 * __ROR4__(v676 + 1419157410, 27)) ^ v672;
                                                        v678 = (WORD1(v809) * __ROR4__(v664 + v677, 9)
                                                              - __ROR4__(v677, 30)) ^ v676;
                                                        v679 = (puResult[0] * (v678 - v670) - (v678 >> 13)) ^ v677;
                                                        v680 = (HIWORD(v809) * __ROR4__(WORD1(v809) ^ v679, 26)
                                                              - __ROR4__(v679, 30)) ^ v678;
                                                        v681 = (v664 - (v680 ^ 0xAB69605E)) ^ v679;
                                                        v682 = (WORD1(v809) * (v670 ^ v681)) ^ __ROR4__(v681, 6) ^ v680;
                                                        v683 = (__ROR4__(v682, 30)
                                                              + puResult[0] * __ROR4__(v664 + v682, 15)) ^ v681;
                                                        v684 = (HIWORD(v809) * __ROR4__(v683 + 1419157410, 14)
                                                              - __ROR4__(v683, 24)) ^ v682;
                                                        v685 = __ROR4__(v684, 10) ^ (v670
                                                                                   * __ROR4__(v684 ^ 0xAB69605E, 12)) ^ v683;
                                                        v686 = (v685 >> 10) ^ (WORD1(v809) * (HIWORD(v809) ^ v685)) ^ v684;
                                                        v687 = (HIWORD(v809) * (puResult[0] + __ROR4__(~v686, 5))) ^ v685;
                                                        v688 = v686 ^ (v687 - HIWORD(v809)) ^ 0xAB69605E;
                                                        v689 = ((v688 >> 2) + v670 * __ROR4__(HIWORD(v809) ^ v688, 30)) ^ v687;
                                                        v690 = (__ROR4__(v689, 25)
                                                              + WORD1(v809) * __ROR4__(v689 - v664, 6)) ^ v688;
                                                        v691 = (puResult[0] * (v670 ^ v690) + __ROR4__(v690, 9)) ^ v689;
                                                        v692 = (__ROR4__(v691, 25)
                                                              + HIWORD(v809) * __ROR4__(WORD1(v809) ^ v691, 27)) ^ v690;
                                                        v693 = v692 ^ v666 ^ v691;
                                                        v694 = (v670 * (__ROR4__(v693, 3) - WORD1(v809))) ^ v692;
                                                        v695 = (puResult[0] * __ROR4__(v694 - v664, 1)
                                                              - __ROR4__(v694, 6)) ^ v693;
                                                        v696 = (__ROR4__(v695, 18)
                                                              + HIWORD(v809) * __ROR4__(v695 - 1419157410, 29)) ^ v694;
                                                        v697 = (v670 * __ROR4__(v696 - 1419157410, 17)
                                                              - __ROR4__(v696, 14)) ^ v695;
                                                        v698 = (v697 >> 3) ^ (WORD1(v809) * (v697 ^ puResult[0])) ^ v696;
                                                        v699 = v698 ^ v664;
                                                        v700 = v698;
                                                        v648 = (void *)(v776 ^ v698);
                                                        v776 = v675;
                                                        v657 = v667 ^ __ROR4__(v700, 30) ^ (puResult[0]
                                                                                          * __ROR4__(v699, 28)) ^ v697;
                                                        v667 = v671;
                                                        *(v665 - 4) = v657;
                                                        *v665 = (_BYTE)v648;
                                                        v665 += 8;
                                                        *(v665 - 13) = (unsigned __int64)v657 >> 8;
                                                        *(v665 - 9) = BYTE1(v648);
                                                        v668 = lpMem_4;
                                                        *(v665 - 14) = (unsigned __int16)((unsigned __int64)v657 >> 8) >> 8;
                                                        *(v665 - 10) = (unsigned __int16)((unsigned int)v648 >> 8) >> 8;
                                                        *(v665 - 15) = __ROR4__(
                                                                         ((((unsigned __int64)v657 >> 8) | (v657 << 24)) >> 8) | ((((unsigned __int64)v657 >> 8) | (v657 << 24)) << 24),
                                                                         8);
                                                        v670 = v779;
                                                        *(v665 - 11) = __ROR4__(
                                                                         ((((unsigned int)v648 >> 8) | ((_DWORD)v648 << 24)) >> 8) | ((((unsigned int)v648 >> 8) | ((_DWORD)v648 << 24)) << 24),
                                                                         8);
                                                        --v669;
                                                      }
                                                      while ( v669 );
                                                      LOBYTE(v648) = v762;
                                                      LastError = v755;
                                                      v410 = (void *)v770;
                                                      v412 = (_OWORD *)v774;
                                                      v440 = (unsigned int *)ullAugend;
                                                      v545 = v768;
                                                      v649 = (DirectUI *)dwBytes;
                                                    }
                                                    for ( j = 0LL; j < v808; ++j )
                                                    {
                                                      LOBYTE(v648) = *((_BYTE *)v649 + j) ^ (unsigned __int8)v648;
                                                    }
                                                    v702 = v761;
                                                    ullAugend = (size_t)v764;
                                                    v809 = (ULONGLONG)v545;
                                                    if ( (unsigned __int8)v648 != *(_QWORD *)(v808 + ullAddend) )
                                                    {
                                                      DirectUI::HFree(v649, v648);
LABEL_806:
                                                      v481 = -805306367;
                                                      v810 = 0LL;
                                                      goto LABEL_847;
                                                    }
                                                    v770 = (ULONGLONG)v649;
                                                    v776 = 0;
                                                    if ( (unsigned int)v808 >= 4 )
                                                    {
                                                      v779 = *(_DWORD *)v649;
                                                      v584 = RtlULongLongAdd((ULONGLONG)v649, 4uLL, &v770);
                                                      v810 = v703;
                                                      v764 = (void *)ullAugend;
                                                      v761 = v704;
                                                      if ( v584 < 0 )
                                                      {
                                                        goto LABEL_666;
                                                      }
                                                      v584 = RtlUIntAdd(0, 4u, &v776);
                                                      v764 = (void *)ullAugend;
                                                      v810 = v705;
                                                      v761 = v706;
                                                      if ( v584 < 0 )
                                                      {
                                                        goto LABEL_666;
                                                      }
                                                      if ( (unsigned int)v808 - v776 < 4 )
                                                      {
                                                        v584 = STATUS_DATA_ERROR;
                                                        v810 = v705;
                                                        v761 = v706;
                                                        v764 = (void *)ullAugend;
                                                        goto LABEL_666;
                                                      }
                                                      v778 = *(_DWORD *)v770;
                                                      v584 = RtlULongLongAdd(v770, 4uLL, &v770);
                                                      v810 = v707;
                                                      v764 = (void *)ullAugend;
                                                      v761 = v708;
                                                      if ( v584 < 0 )
                                                      {
                                                        goto LABEL_666;
                                                      }
                                                      v584 = RtlUIntAdd(v776, 4u, &v776);
                                                      v810 = v649;
                                                      v764 = (void *)ullAugend;
                                                      v761 = v702;
                                                      if ( v584 < 0 )
                                                      {
                                                        goto LABEL_666;
                                                      }
                                                      if ( (unsigned int)v808 - v776 >= v778 )
                                                      {
                                                        v584 = RtlUIntAdd(v776, v778, &v776);
                                                        v810 = v649;
                                                        v764 = (void *)ullAugend;
                                                        v709 = v545;
                                                        v761 = v702;
                                                        if ( v584 < 0 )
                                                        {
                                                          goto LABEL_666;
                                                        }
                                                        v710 = (const void *)v770;
                                                        pcchLength = v778;
                                                        if ( (unsigned __int64)v649 + (unsigned int)v808 >= v778 + v770
                                                          && (unsigned __int64)v649 + (unsigned int)v808 - v770 - v778 < 8 )
                                                        {
                                                          dwBytes = 0LL;
                                                          v584 = 0;
                                                          v775 = 0LL;
                                                          v780 = 0LL;
                                                          v774 = 0LL;
                                                          uAddend = 0;
                                                          v810 = v649;
                                                          v761 = v702;
                                                          v768 = v709;
                                                          v764 = (void *)ullAugend;
                                                          if ( v770 )
                                                          {
                                                            lpMem_4 = (unsigned __int8 *)v770;
                                                            v584 = RtlULongLongAdd(v770, pcchLength, &v775);
                                                            v764 = (void *)ullAugend;
                                                            v810 = v712;
                                                            v761 = v713;
                                                            v768 = (LPVOID)v809;
                                                            if ( v584 < 0 )
                                                            {
LABEL_844:
                                                              v545 = v768;
                                                              goto LABEL_666;
                                                            }
                                                            v810 = v712;
                                                            v761 = v713;
                                                            v545 = (void *)v809;
                                                            v714 = v775;
                                                            v715 = v711;
                                                            v768 = (LPVOID)v809;
                                                            v764 = (void *)ullAugend;
                                                            while ( v715 < v714 )
                                                            {
                                                              v584 = RtlULongLongAdd(v715, 4uLL, &v780);
                                                              if ( v584 < 0 )
                                                              {
                                                                goto LABEL_840;
                                                              }
                                                              if ( v780 > v717 )
                                                              {
                                                                goto LABEL_829;
                                                              }
                                                              v719 = *v716;
                                                              puResult[0] = v718;
                                                              v584 = RtlUIntAdd(4u, v719, puResult);
                                                              if ( v584 < 0 )
                                                              {
                                                                goto LABEL_666;
                                                              }
                                                              v584 = RtlULongLongAdd(v720, puResult[0], &v774);
                                                              if ( v584 < 0 )
                                                              {
                                                                goto LABEL_840;
                                                              }
                                                              v715 = v774;
                                                              if ( v774 > v714 )
                                                              {
                                                                goto LABEL_829;
                                                              }
                                                              ++uAddend;
                                                            }
                                                            if ( v715 != v714 )
                                                            {
LABEL_829:
                                                              v584 = STATUS_INVALID_PARAMETER;
                                                              goto LABEL_666;
                                                            }
                                                            v710 = (const void *)v770;
                                                          }
                                                          if ( v778 )
                                                          {
                                                            v721 = GetProcessHeap();
                                                            v722 = pcchLength;
                                                            v723 = HeapAlloc(v721, 8u, pcchLength);
                                                            dwBytes = (SIZE_T)v723;
                                                            if ( !v723 )
                                                            {
                                                              v584 = STATUS_NO_MEMORY;
                                                              goto LABEL_840;
                                                            }
                                                            v584 = 0;
                                                          }
                                                          else
                                                          {
                                                            v722 = pcchLength;
                                                            v723 = (void *)dwBytes;
                                                          }
                                                          if ( v710 )
                                                          {
                                                            memcpy_0(v723, v710, v722);
                                                          }
                                                          v799[1] = dwBytes;
                                                          v799[0] = __PAIR64__(v778, uAddend);
LABEL_840:
                                                          if ( v584 >= 0 )
                                                          {
                                                            v545 = v768;
                                                            if ( v779 != LODWORD(v799[0]) )
                                                            {
                                                              v584 = STATUS_DATA_ERROR;
                                                            }
                                                            goto LABEL_666;
                                                          }
                                                          goto LABEL_844;
                                                        }
                                                        v545 = v709;
                                                      }
                                                    }
                                                    v584 = STATUS_DATA_ERROR;
                                                    v764 = (void *)ullAugend;
                                                    v761 = v702;
                                                    v810 = v649;
LABEL_666:
                                                    v481 = v584 | 0x10000000;
                                                    goto LABEL_847;
                                                  }
                                                }
                                                else
                                                {
                                                  v657 = 154101157;
                                                  uAugend[0] = 0;
                                                  v776 = 0;
                                                  v778 = 0;
                                                }
                                                v657 = v657 >> (8 * (4 - v652)) << (8 * (4 - v652));
                                                goto LABEL_798;
                                              }
                                              uAugend[0] = 0;
                                              v657 = 0;
                                              v778 = 0;
                                              goto LABEL_798;
                                            }
                                          }
LABEL_847:
                                          if ( !v545 )
                                          {
LABEL_849:
                                            if ( v440 )
                                            {
                                              v725 = (void *)*((_QWORD *)v440 + 1);
                                              if ( v725 )
                                              {
                                                v726 = GetProcessHeap();
                                                HeapFree(v726, 0, v725);
                                                *((_QWORD *)v440 + 1) = 0LL;
                                              }
                                              v727 = (void *)*((_QWORD *)v440 + 3);
                                              if ( v727 )
                                              {
                                                v728 = GetProcessHeap();
                                                HeapFree(v728, 0, v727);
                                                *((_QWORD *)v440 + 3) = 0LL;
                                              }
                                              v729 = (void *)*((_QWORD *)v440 + 5);
                                              if ( v729 )
                                              {
                                                v730 = GetProcessHeap();
                                                HeapFree(v730, 0, v729);
                                                *((_QWORD *)v440 + 5) = 0LL;
                                              }
                                              v731 = GetProcessHeap();
                                              HeapFree(v731, 0, v440);
                                            }
                                            v732 = v764;
                                            if ( v764 )
                                            {
                                              v733 = GetProcessHeap();
                                              HeapFree(v733, 0, v732);
                                            }
                                            v734 = (void *)v789;
                                            if ( v789 )
                                            {
                                              v735 = GetProcessHeap();
                                              HeapFree(v735, 0, v734);
                                            }
                                            v736 = v761;
                                            if ( v761 )
                                            {
                                              v737 = (void *)*((_QWORD *)v761 + 1);
                                              if ( v737 )
                                              {
                                                v738 = GetProcessHeap();
                                                HeapFree(v738, 0, v737);
                                                v736[1] = 0LL;
                                              }
                                              v739 = (void *)v736[3];
                                              if ( v739 )
                                              {
                                                v740 = GetProcessHeap();
                                                HeapFree(v740, 0, v739);
                                                v736[3] = 0LL;
                                              }
                                              v741 = (void *)v736[5];
                                              if ( v741 )
                                              {
                                                v742 = GetProcessHeap();
                                                HeapFree(v742, 0, v741);
                                                v736[5] = 0LL;
                                              }
                                              v743 = GetProcessHeap();
                                              HeapFree(v743, 0, v736);
                                            }
                                            v744 = v810;
                                            if ( v810 )
                                            {
                                              v745 = GetProcessHeap();
                                              HeapFree(v745, 0, v744);
                                            }
                                            if ( v481 >= 0 )
                                            {
                                              if ( LODWORD(v799[0]) )
                                              {
                                                v746 = (_DWORD *)v799[1];
                                                if ( v799[1] )
                                                {
                                                  v775 = v799[1];
                                                  if ( RtlULongLongAdd(v799[1], 4uLL, &v775) >= 0 )
                                                  {
                                                    v749 = (int *)v775;
                                                    if ( !*v746 )
                                                    {
                                                      v749 = 0LL;
                                                    }
                                                    if ( *v746 == (_DWORD)v748 && *v749 >= 0 && v746 && v747 > 1 )
                                                    {
                                                      for ( ullAugend = (size_t)v746; ; v746 = (_DWORD *)ullAugend )
                                                      {
                                                        v750 = RtlULongLongAdd((ULONGLONG)v746, v748, &ullAugend);
                                                        if ( v751
                                                          || v750 < 0
                                                          || RtlULongLongAdd(ullAugend, (unsigned int)*v746, &ullAugend) < 0 )
                                                        {
                                                          break;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            goto LABEL_518;
                                          }
LABEL_848:
                                          v724 = GetProcessHeap();
                                          HeapFree(v724, 0, v545);
                                          goto LABEL_849;
                                        }
                                        v540 = -1073741801;
                                      }
                                      v545 = v768;
                                      goto LABEL_617;
                                    }
                                    goto LABEL_518;
                                  }
                                  v470 = (v785 + 7) & 0xFFFFFFF8;
                                  if ( v470 < v785 )
                                  {
                                    goto LABEL_518;
                                  }
                                  v785 = (v785 + 7) & 0xFFFFFFF8;
                                  v471 = v470;
                                  v472 = GetProcessHeap();
                                  v473 = HeapAlloc(v472, 8u, v471);
                                  pcchLength = (size_t)v473;
                                  if ( v473 )
                                  {
                                    *v473 = v781[0];
                                    v780 = (ULONGLONG)v473;
                                    v474 = RtlULongLongAdd((ULONGLONG)v473, 4uLL, &v780);
                                    v775 = v476;
                                    v468 = v474;
                                    if ( v474 >= 0 )
                                    {
                                      v477 = v780;
                                      *(_DWORD *)v780 = v781[1];
                                      v478 = RtlULongLongAdd(v477, v475, &v780);
                                      v775 = v479;
                                      v468 = v478;
                                      if ( v478 >= 0 )
                                      {
                                        *(_QWORD *)(v785 + v479 - 8) = lpMem_4;
                                        memcpy_0((void *)v780, *(const void **)&v781[2], v781[1]);
                                        v469 = v785;
                                        v768 = (LPVOID)pcchLength;
                                        puResult[0] = v785;
LABEL_584:
                                        v770 = (ULONGLONG)v410;
                                        v774 = (ULONGLONG)v412;
                                        goto LABEL_585;
                                      }
                                    }
                                    v480 = GetProcessHeap();
                                    HeapFree(v480, 0, (LPVOID)v775);
                                  }
                                  else
                                  {
                                    v468 = STATUS_NO_MEMORY;
                                  }
                                  v469 = 0;
                                  goto LABEL_584;
                                }
LABEL_25:
                                v755 = v33;
                                goto LABEL_495;
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_493:
                    LastError = -1073741811;
                    goto LABEL_494;
                  }
LABEL_225:
                  v216 = GetProcessHeap();
                  HeapFree(v216, 0, v761);
                  goto LABEL_226;
                }
                v761 = (LPVOID)v809;
                v348 = 0;
                v764 = v810;
                pcchLength = 0LL;
                dwBytes = 0LL;
                v808 = 0LL;
                *(_QWORD *)v783 = 0LL;
                uAddend = 0;
                v767 = (ULONGLONG)v292;
                v768 = v347;
                if ( v774 )
                {
                  lpMem_4 = (unsigned __int8 *)v774;
                  v348 = RtlULongLongAdd(v774, uAugend[1], &dwBytes);
                  v767 = v353;
                  v768 = v354;
                  v761 = (LPVOID)v809;
                  v764 = v810;
                  if ( v348 < 0 )
                  {
LABEL_424:
                    v215 = v761;
                    goto LABEL_425;
                  }
                  v767 = v353;
                  v355 = lpMem_4;
                  v768 = v354;
                  v356 = dwBytes;
                  v764 = v810;
                  v761 = (LPVOID)v809;
                  while ( (unsigned __int64)v355 < v356 )
                  {
                    v348 = RtlULongLongAdd((ULONGLONG)v355, 4uLL, &v808);
                    if ( v348 < 0 )
                    {
                      goto LABEL_421;
                    }
                    if ( v808 > v358 )
                    {
                      goto LABEL_411;
                    }
                    v360 = *v357;
                    puResult[0] = v359;
                    v348 = RtlUIntAdd(4u, v360, puResult);
                    if ( v348 < 0 )
                    {
                      goto LABEL_424;
                    }
                    v348 = RtlULongLongAdd(v361, puResult[0], (ULONGLONG *)v783);
                    if ( v348 < 0 )
                    {
                      goto LABEL_421;
                    }
                    v355 = *(unsigned __int8 **)v783;
                    if ( *(_QWORD *)v783 > v356 )
                    {
                      goto LABEL_411;
                    }
                    ++uAddend;
                  }
                  if ( v355 != (unsigned __int8 *)v356 )
                  {
LABEL_411:
                    v348 = STATUS_INVALID_PARAMETER;
                    goto LABEL_424;
                  }
                }
                v362 = uAugend[1];
                if ( uAugend[1] )
                {
                  v363 = GetProcessHeap();
                  pcchLength = (size_t)HeapAlloc(v363, 8u, uAugend[1]);
                  v364 = (void *)pcchLength;
                  if ( !pcchLength )
                  {
                    v348 = STATUS_NO_MEMORY;
LABEL_421:
                    if ( v348 >= 0 && (_DWORD)ullAddend != LODWORD(v786[0]) )
                    {
                      v348 = STATUS_DATA_ERROR;
                    }
                    goto LABEL_424;
                  }
                  v362 = uAugend[1];
                  v348 = 0;
                }
                else
                {
                  v364 = (void *)pcchLength;
                }
                if ( v774 )
                {
                  memcpy_0(v364, (const void *)v774, v362);
                }
                v786[1] = pcchLength;
                v786[0] = __PAIR64__(uAugend[1], uAddend);
                goto LABEL_421;
              }
              v271[4] = ullAddend;
              v274 = GetProcessHeap();
              v275 = HeapAlloc(v274, 8u, Size);
              if ( v275 )
              {
                *((_QWORD *)v810 + 3) = v275;
                v254 = 0;
                memcpy_0(v275, *(const void **)puResult, Size);
                v271 = v810;
                v809 = (ULONGLONG)v38;
                v774 = (ULONGLONG)v6;
                v770 = (ULONGLONG)v8;
                goto LABEL_330;
              }
LABEL_332:
              v254 = STATUS_NO_MEMORY;
LABEL_333:
              v280 = v810;
              if ( v810 )
              {
                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v810 + 1);
                if ( lpMem_4 )
                {
                  v281 = GetProcessHeap();
                  HeapFree(v281, 0, lpMem_4);
                  v280 = v810;
                  *((_QWORD *)v810 + 1) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v280[3];
                if ( lpMem_4 )
                {
                  v282 = GetProcessHeap();
                  HeapFree(v282, 0, lpMem_4);
                  v280 = v810;
                  *((_QWORD *)v810 + 3) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v280[5];
                if ( lpMem_4 )
                {
                  v283 = GetProcessHeap();
                  HeapFree(v283, 0, lpMem_4);
                  *((_QWORD *)v810 + 5) = 0LL;
                }
                v284 = GetProcessHeap();
                HeapFree(v284, 0, v810);
              }
              v255 = (_QWORD *)ullAugend;
              goto LABEL_342;
            }
            v182 = (unsigned int *)v810;
LABEL_183:
            v38 = v182;
            v810 = 0LL;
            goto LABEL_184;
          }
          v100 = (v784 + 7) & 0xFFFFFFF8;
          if ( v100 < v784 )
          {
            LastError = -805306219;
            goto LABEL_494;
          }
          v784 = (v784 + 7) & 0xFFFFFFF8;
          v101 = v100;
          v102 = GetProcessHeap();
          v103 = HeapAlloc(v102, 8u, v101);
          v810 = v103;
          if ( v103 )
          {
            *v103 = v769[0];
            ullAugend = (size_t)v103;
            v104 = RtlULongLongAdd((ULONGLONG)v103, 4uLL, &ullAugend);
            pcchLength = v106;
            v99 = v104;
            if ( v104 >= 0 )
            {
              v107 = ullAugend;
              *(_DWORD *)ullAugend = v769[1];
              v108 = RtlULongLongAdd(v107, v105, &ullAugend);
              pcchLength = v109;
              v99 = v108;
              if ( v108 >= 0 )
              {
                *(_QWORD *)(v784 + v109 - 8) = dwBytes;
                memcpy_0((void *)ullAugend, *(const void **)&v769[2], v769[1]);
                v98 = v784;
                v761 = v810;
                v777 = v784;
LABEL_139:
                v774 = (ULONGLONG)v6;
                v770 = (ULONGLONG)v8;
                goto LABEL_140;
              }
            }
            v110 = GetProcessHeap();
            HeapFree(v110, 0, (LPVOID)pcchLength);
          }
          else
          {
            v99 = STATUS_NO_MEMORY;
          }
          v98 = 0;
          goto LABEL_139;
        }
        v85 = *(UINT **)&v769[2];
        v86 = 0;
        pcchLength = *(_QWORD *)&v769[2];
        while ( v86 < v76 )
        {
          v87 = *v85;
          uAddend = 0;
          v755 = RtlUIntAdd(4u, v87, &uAddend);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v755 = RtlULongLongAdd(v88, uAddend, &pcchLength);
          LastError = v755;
          if ( v755 < 0 )
          {
            goto LABEL_495;
          }
          v85 = (UINT *)pcchLength;
          v86 = v89 + 1;
        }
        v755 = RtlULongLongAdd((ULONGLONG)v85, 4uLL, &pullResult);
        LastError = v755;
        if ( v755 < 0 )
        {
          goto LABEL_115;
        }
        if ( (unsigned __int64)(v90 + 2) <= *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          v91 = (_DWORD *)pullResult;
          *v90 = v84;
          *v91 = v84;
LABEL_106:
          ++v769[0];
          goto LABEL_116;
        }
LABEL_486:
        LastError = -1073741789;
        goto LABEL_494;
      }
    }
    if ( LastError < 0 )
    {
      goto LABEL_495;
    }
    goto LABEL_103;
  }
  LastError = -2147024882;
LABEL_887:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v789);
  if ( LastError >= 0 && v3 == 4 )
  {
    v2 = *v1;
  }
  if ( v1 )
  {
    LocalFree(v1);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    1u,
    v752,
    v753);
  return (unsigned int)(v2 - 3) > 2;
}
