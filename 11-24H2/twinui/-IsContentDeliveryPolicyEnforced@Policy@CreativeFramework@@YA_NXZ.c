/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800EDCB8
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180398640 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800170D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E3F4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x1800A7868 (StringCchLengthW.c)
 *     RtlULongLongAdd @ 0x1800B00C0 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C3C94 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800C4104 (RtlUIntAdd.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180102F98 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010B2C4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int *v1; // rbx
  int v2; // esi
  int v3; // edi
  HLOCAL v4; // rax
  int LastError; // r14d
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // r10d
  int v13; // eax
  int v14; // r9d
  unsigned int v15; // r10d
  int v16; // r11d
  int v17; // eax
  int v18; // r9d
  unsigned int v19; // r10d
  int v20; // r11d
  int v21; // eax
  size_t v22; // rdx
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // r11d
  int v28; // eax
  int v29; // r11d
  unsigned int v30; // r14d
  HANDLE v31; // rax
  void *v32; // rax
  int v33; // eax
  unsigned int *v34; // r9
  unsigned int v35; // r10d
  _DWORD *v36; // rax
  unsigned int v37; // r11d
  int *v38; // r13
  int v39; // eax
  unsigned int v40; // r11d
  int *v41; // r9
  unsigned int v42; // r10d
  int v43; // edx
  unsigned __int64 v44; // r9
  int v45; // r10d
  _DWORD *v46; // r9
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r11d
  int *v50; // r9
  int v51; // edx
  unsigned __int64 v52; // r9
  _DWORD *v53; // r9
  size_t v54; // r10
  int v55; // eax
  size_t v56; // rdx
  int v57; // r11d
  int *v58; // r9
  unsigned int v59; // r10d
  int v60; // edx
  unsigned __int64 v61; // r9
  int v62; // r10d
  _DWORD *v63; // r9
  _QWORD *v64; // rax
  SIZE_T v65; // rcx
  unsigned int v66; // r11d
  int v67; // eax
  int *v68; // r9
  int v69; // edx
  unsigned __int64 v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  int v74; // eax
  unsigned int v75; // r10d
  unsigned int v76; // r11d
  int *v77; // r9
  unsigned int v78; // r10d
  int v79; // edx
  unsigned __int64 v80; // r9
  int v81; // r10d
  unsigned int *v82; // r9
  _DWORD *v83; // rax
  unsigned int v84; // r10d
  int *v85; // r9
  unsigned int v86; // r10d
  int v87; // edx
  unsigned __int64 v88; // r9
  int v89; // r10d
  unsigned int *v90; // r9
  _DWORD *v91; // rax
  unsigned int v92; // ecx
  unsigned int v93; // r9d
  unsigned int v94; // r10d
  unsigned int v95; // r10d
  unsigned int v96; // r10d
  unsigned int v97; // r10d
  unsigned __int64 v98; // rdx
  unsigned int v99; // r9d
  int v100; // r14d
  unsigned int v101; // ecx
  unsigned int v102; // r14d
  HANDLE v103; // rax
  _DWORD *v104; // rax
  int v105; // eax
  unsigned int v106; // r10d
  size_t v107; // rcx
  size_t v108; // rcx
  int v109; // eax
  size_t v110; // r9
  HANDLE v111; // rax
  unsigned __int8 *v112; // r14
  void *v113; // r8
  unsigned __int64 v114; // rcx
  char v115; // al
  size_t v116; // rcx
  int v117; // r8d
  unsigned __int8 *v118; // rdx
  unsigned int v119; // r11d
  int v120; // r9d
  int v121; // r10d
  char v122; // r11
  unsigned int v123; // ebx
  unsigned int v124; // eax
  int v125; // r8d
  int v126; // ecx
  _BYTE *v127; // r13
  unsigned int v128; // r8d
  unsigned int v129; // esi
  unsigned int v130; // edi
  char v131; // al
  bool v132; // cc
  int v133; // r14d
  int v134; // esi
  char *v135; // rbx
  int v136; // r15d
  unsigned int v137; // r13d
  unsigned __int8 *v138; // rcx
  int v139; // r10d
  int v140; // r9d
  int v141; // r8d
  int v142; // r11d
  int v143; // r8d
  int v144; // r11d
  int v145; // r8d
  unsigned int v146; // r11d
  int v147; // r8d
  int v148; // r11d
  int v149; // r8d
  int v150; // r11d
  int v151; // r8d
  int v152; // r11d
  unsigned int v153; // r8d
  unsigned int v154; // r11d
  int v155; // r8d
  int v156; // r11d
  int v157; // r8d
  int v158; // r11d
  int v159; // r8d
  int v160; // r11d
  int v161; // r8d
  int v162; // r11d
  unsigned int v163; // r8d
  int v164; // r11d
  int v165; // r8d
  unsigned int v166; // r8d
  _BYTE *v167; // rsi
  unsigned int v168; // edx
  HANDLE v169; // rax
  void *v170; // rcx
  size_t v171; // rax
  signed int v172; // r14d
  size_t v173; // r14
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  LPVOID v177; // rax
  size_t v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  int *v183; // rax
  HANDLE v184; // rax
  _QWORD *v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  LPVOID v190; // rax
  _OWORD *v191; // rcx
  HANDLE v192; // rax
  LPVOID v193; // rax
  size_t v194; // rdx
  int v195; // edx
  int v196; // ecx
  int v197; // r14d
  unsigned int v198; // r14d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  int v201; // eax
  size_t v202; // rcx
  int v203; // eax
  void *v204; // rcx
  int v205; // eax
  size_t v206; // r9
  int v207; // eax
  void *v208; // rcx
  int v209; // eax
  size_t v210; // r9
  HANDLE v211; // rax
  int v212; // eax
  void *v213; // r9
  void *v214; // r10
  unsigned int v215; // ecx
  void *v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  void *v222; // r13
  HANDLE v223; // rax
  void *v224; // r13
  HANDLE v225; // rax
  _QWORD *v226; // r13
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // r13
  HANDLE v232; // rax
  void *v233; // r9
  void *v234; // r10
  void *v235; // r14
  _DWORD *v236; // rcx
  int v237; // r10d
  int v238; // r10d
  void *v239; // r9
  _DWORD *v240; // rcx
  unsigned int v241; // r10d
  int v242; // r10d
  void *v243; // r9
  int v244; // ecx
  int v245; // r10d
  void *v246; // r9
  unsigned int v247; // r14d
  HANDLE v248; // rax
  LPVOID v249; // rax
  SIZE_T v250; // r11
  bool v251; // sf
  FARPROC ProcAddress; // rax
  int v253; // eax
  unsigned int v254; // r9d
  unsigned __int64 v255; // rdx
  signed int v256; // r14d
  _QWORD *v257; // rax
  int v258; // r9d
  size_t v259; // r10
  int v260; // r10d
  int v261; // r9d
  int v262; // r9d
  SIZE_T v263; // r11
  int v264; // r11d
  int v265; // r9d
  int v266; // r9d
  unsigned int v267; // r10d
  int v268; // r9d
  int v269; // r10d
  int v270; // r11d
  HANDLE v271; // rax
  void *v272; // rax
  _DWORD *v273; // rcx
  HANDLE v274; // rax
  void *v275; // rcx
  HANDLE v276; // rax
  void *v277; // rcx
  unsigned __int64 v278; // rax
  unsigned int v279; // r14d
  HANDLE v280; // rax
  void *v281; // rcx
  _QWORD *v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  unsigned int *v287; // r9
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  char v292; // r14
  void *v293; // rdx
  DirectUI *v294; // r9
  unsigned __int8 *v295; // r10
  DirectUI *v296; // rax
  int v297; // r11d
  void *v298; // rax
  char v299; // cl
  void *v300; // r8
  int v301; // r14d
  int v302; // ecx
  int v303; // r14d
  int v304; // esi
  unsigned int v305; // r14d
  size_t v306; // rdi
  unsigned int v307; // r10d
  unsigned int v308; // ebx
  unsigned int v309; // r9d
  int v310; // ecx
  int v311; // r12d
  _BYTE *v312; // r15
  unsigned int v313; // edi
  int v314; // ebx
  char *v315; // r13
  int v316; // r9d
  unsigned __int8 *v317; // rcx
  int v318; // r11d
  int v319; // r14d
  int v320; // r10d
  int v321; // eax
  unsigned int v322; // r10d
  unsigned int v323; // r8d
  int v324; // r14d
  unsigned int v325; // r8d
  int v326; // r14d
  int v327; // r8d
  unsigned int v328; // r14d
  int v329; // r8d
  int v330; // r14d
  int v331; // r8d
  unsigned int v332; // r14d
  int v333; // r8d
  int v334; // r14d
  unsigned int v335; // edi
  int v336; // r14d
  int v337; // edi
  int v338; // r14d
  int v339; // edi
  unsigned int v340; // r8d
  int v341; // edi
  int v342; // r8d
  int v343; // edi
  unsigned int v344; // r8d
  unsigned int v345; // edi
  int v346; // eax
  int v347; // r14d
  unsigned __int64 v348; // rax
  void *v349; // r10
  int v350; // r14d
  void *v351; // r9
  void *v352; // r10
  void *v353; // r9
  void *v354; // r10
  void *v355; // r9
  void *v356; // r10
  LPVOID v357; // r9
  SIZE_T v358; // r10
  int *v359; // r9
  unsigned __int64 v360; // r10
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
  unsigned int v386; // r9d
  unsigned int v387; // r10d
  int v388; // r9d
  __int64 v389; // r10
  int v390; // r11d
  size_t v391; // rax
  LPVOID v392; // rcx
  unsigned int v393; // r9d
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  int v397; // r10d
  _DWORD *v398; // rax
  LPVOID v399; // rcx
  unsigned int v400; // r10d
  unsigned int v401; // r9d
  int v402; // r10d
  int v403; // r10d
  size_t v404; // r11
  int *v405; // rax
  void *v406; // r13
  HANDLE v407; // rax
  void *v408; // r13
  HANDLE v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // r15
  HANDLE v413; // rax
  _OWORD *v414; // r12
  HANDLE v415; // rax
  _QWORD *v416; // rax
  unsigned int v417; // r10d
  int v418; // eax
  unsigned int v419; // r10d
  int v420; // r11d
  int v421; // eax
  unsigned int v422; // r10d
  int v423; // r11d
  int v424; // eax
  int v425; // r11d
  unsigned int v426; // ebx
  HANDLE v427; // rax
  LPVOID v428; // rbx
  unsigned __int64 v429; // r9
  unsigned int v430; // ebx
  void *v431; // rbx
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  int v437; // eax
  unsigned int *v438; // r9
  unsigned int v439; // r10d
  unsigned int *v440; // rax
  unsigned int v441; // r9d
  unsigned int *v442; // r13
  unsigned int v443; // r10d
  int *v444; // r10
  unsigned int v445; // r11d
  int v446; // edx
  unsigned __int64 v447; // r10
  int v448; // r11d
  _DWORD *v449; // r10
  unsigned int v450; // r9d
  unsigned int v451; // r10d
  int *v452; // r10
  unsigned int v453; // r11d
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
  unsigned __int8 *v467; // rcx
  unsigned int v468; // ecx
  unsigned int v469; // r9d
  unsigned __int64 v470; // rdx
  int v471; // ebx
  unsigned int v472; // r9d
  unsigned int v473; // ecx
  unsigned int v474; // ebx
  HANDLE v475; // rax
  _DWORD *v476; // rax
  int v477; // eax
  unsigned int v478; // r10d
  SIZE_T v479; // rcx
  SIZE_T v480; // rcx
  int v481; // eax
  SIZE_T v482; // r9
  HANDLE v483; // rax
  int v484; // ebx
  unsigned __int8 *v485; // rbx
  void *v486; // r8
  unsigned __int64 v487; // rcx
  char v488; // al
  void *v489; // rcx
  int v490; // r8d
  unsigned __int8 *v491; // rdx
  unsigned int v492; // r11d
  int v493; // r9d
  int v494; // r10d
  char v495; // r8
  int v496; // eax
  int v497; // ecx
  unsigned int v498; // r8d
  unsigned int v499; // esi
  int v500; // r13d
  unsigned int v501; // edi
  SIZE_T v502; // rax
  char v503; // cl
  int v504; // ebx
  int v505; // esi
  char *v506; // r13
  int v507; // r14d
  unsigned int v508; // r12d
  unsigned __int8 *v509; // rcx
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
  _BYTE *v537; // rbx
  unsigned int v538; // r8d
  unsigned int v539; // edx
  HANDLE v540; // rax
  LPVOID v541; // rdi
  size_t v542; // rax
  signed int v543; // ebx
  size_t v544; // rbx
  size_t v545; // rdi
  HANDLE v546; // rax
  void *v547; // rax
  void *v548; // rdi
  size_t v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  unsigned int *v554; // rax
  HANDLE v555; // rax
  _QWORD *v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  int v561; // edx
  int v562; // ecx
  int v563; // ebx
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  LPVOID v567; // rax
  size_t v568; // rdx
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  int v572; // eax
  void *v573; // rcx
  int v574; // eax
  LPVOID v575; // rcx
  int v576; // eax
  void *v577; // r9
  int v578; // eax
  LPVOID v579; // rcx
  int v580; // eax
  void *v581; // r9
  HANDLE v582; // rax
  int v583; // eax
  void *v584; // r9
  void *v585; // r10
  unsigned int v586; // ecx
  int v587; // ebx
  void *v588; // r9
  int *v589; // rcx
  int v590; // r10d
  int v591; // r10d
  void *v592; // r9
  int *v593; // rcx
  unsigned int v594; // r10d
  int v595; // r10d
  void *v596; // r9
  int v597; // ecx
  int v598; // r10d
  void *v599; // r9
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  LPVOID v603; // rax
  void *v604; // r11
  signed int v605; // eax
  FARPROC v606; // rax
  int v607; // eax
  unsigned int v608; // r9d
  int v609; // eax
  unsigned __int64 v610; // rdx
  unsigned int *v611; // r11
  signed int v612; // ebx
  unsigned int *v613; // rcx
  int v614; // r9d
  SIZE_T v615; // r10
  int v616; // r10d
  int v617; // r9d
  int v618; // eax
  unsigned int *v619; // r10
  int v620; // r9d
  SIZE_T v621; // r11
  int v622; // r11d
  int v623; // r9d
  int v624; // r9d
  unsigned int v625; // r10d
  int v626; // r9d
  int v627; // r10d
  int v628; // r11d
  HANDLE v629; // rax
  void *v630; // rax
  _DWORD *v631; // rcx
  HANDLE v632; // rax
  void *v633; // rcx
  HANDLE v634; // rax
  void *v635; // rcx
  unsigned __int64 v636; // rax
  unsigned int v637; // ebx
  HANDLE v638; // rax
  void *v639; // rcx
  _QWORD *v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  unsigned int *v645; // rax
  unsigned int *v646; // r9
  HANDLE v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  char v651; // bl
  void *v652; // rdx
  DirectUI *v653; // r9
  unsigned __int8 *v654; // rax
  SIZE_T v655; // r8
  int v656; // r11d
  unsigned int v657; // ebx
  void *v658; // r8
  int v659; // r10d
  int v660; // ecx
  unsigned int v661; // ebx
  SIZE_T v662; // rsi
  unsigned int v663; // r10d
  int v664; // r14d
  unsigned int v665; // r9d
  size_t v666; // rax
  char v667; // cl
  int v668; // r14d
  _BYTE *v669; // r15
  unsigned int v670; // r12d
  int v671; // edi
  unsigned __int8 *v672; // rcx
  char *v673; // r13
  unsigned int v674; // r9d
  int v675; // r11d
  int v676; // ebx
  int v677; // r10d
  int v678; // eax
  int v679; // r10d
  unsigned int v680; // r8d
  int v681; // ebx
  unsigned int v682; // r8d
  int v683; // ebx
  int v684; // r8d
  unsigned int v685; // ebx
  int v686; // r8d
  int v687; // ebx
  int v688; // r8d
  unsigned int v689; // ebx
  int v690; // r8d
  int v691; // ebx
  unsigned int v692; // edx
  int v693; // ebx
  int v694; // edx
  int v695; // ebx
  int v696; // edx
  int v697; // ebx
  int v698; // edx
  int v699; // ebx
  int v700; // edx
  unsigned int v701; // ebx
  unsigned int v702; // edx
  int v703; // ecx
  unsigned int v704; // eax
  unsigned __int64 v705; // rax
  void *v706; // r10
  void *v707; // r9
  void *v708; // r10
  void *v709; // r9
  void *v710; // r10
  void *v711; // r9
  void *v712; // r10
  void *v713; // r8
  void *v714; // rdi
  void *v715; // rcx
  void *v716; // r9
  void *v717; // r10
  SIZE_T v718; // r10
  void *v719; // r9
  int *v720; // r9
  SIZE_T v721; // r10
  int v722; // r11d
  int v723; // edx
  unsigned __int64 v724; // r9
  HANDLE v725; // rax
  size_t v726; // rsi
  void *v727; // rax
  HANDLE v728; // rax
  void *v729; // rdi
  HANDLE v730; // rax
  void *v731; // rdi
  HANDLE v732; // rax
  void *v733; // rdi
  HANDLE v734; // rax
  HANDLE v735; // rax
  void *v736; // rdi
  HANDLE v737; // rax
  void *v738; // rdi
  HANDLE v739; // rax
  _QWORD *v740; // rdi
  void *v741; // rsi
  HANDLE v742; // rax
  void *v743; // rsi
  HANDLE v744; // rax
  void *v745; // rsi
  HANDLE v746; // rax
  HANDLE v747; // rax
  void *v748; // rdi
  HANDLE v749; // rax
  _DWORD *v750; // rbx
  unsigned int v751; // r9d
  __int64 v752; // r10
  int *v753; // rax
  int v754; // eax
  int v755; // r9d
  __int64 v756; // r8
  __int64 v757; // r9
  int v759; // [rsp+38h] [rbp-D0h]
  int v760; // [rsp+38h] [rbp-D0h]
  int v761; // [rsp+38h] [rbp-D0h]
  size_t v762; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v763; // [rsp+44h] [rbp-C4h] BYREF
  size_t i; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v765; // [rsp+50h] [rbp-B8h]
  __int64 v766; // [rsp+58h] [rbp-B0h]
  void *v767; // [rsp+60h] [rbp-A8h] BYREF
  void *v768; // [rsp+68h] [rbp-A0h]
  unsigned __int8 *lpMem_4; // [rsp+70h] [rbp-98h]
  void *v770; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v771; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v772; // [rsp+88h] [rbp-80h]
  void *Src[2]; // [rsp+90h] [rbp-78h] BYREF
  void *v774; // [rsp+A0h] [rbp-68h] BYREF
  size_t pcchLength; // [rsp+A8h] [rbp-60h] BYREF
  void *v776; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-50h] BYREF
  void *v778; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v779; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v780; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v781; // [rsp+D4h] [rbp-34h]
  unsigned int v782; // [rsp+D8h] [rbp-30h]
  unsigned int v783; // [rsp+DCh] [rbp-2Ch]
  SIZE_T dwBytes; // [rsp+E0h] [rbp-28h] BYREF
  size_t v785[2]; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v786; // [rsp+F8h] [rbp-10h]
  SIZE_T v787; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v788; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v789; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID v790[2]; // [rsp+110h] [rbp+8h]
  unsigned int v791; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v792; // [rsp+124h] [rbp+1Ch] BYREF
  LPVOID v793; // [rsp+128h] [rbp+20h] BYREF
  unsigned int *v794; // [rsp+130h] [rbp+28h] BYREF
  SIZE_T v795; // [rsp+138h] [rbp+30h]
  unsigned int v796; // [rsp+140h] [rbp+38h]
  int v797; // [rsp+144h] [rbp+3Ch]
  unsigned int v798; // [rsp+148h] [rbp+40h] BYREF
  int v799; // [rsp+14Ch] [rbp+44h]
  int v800; // [rsp+150h] [rbp+48h]
  int v801; // [rsp+154h] [rbp+4Ch]
  unsigned int v802; // [rsp+158h] [rbp+50h] BYREF
  LPVOID v803[2]; // [rsp+160h] [rbp+58h]
  int *v804; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+78h] BYREF
  void *v807; // [rsp+188h] [rbp+80h]
  __int128 v808; // [rsp+190h] [rbp+88h] BYREF
  __int128 v809; // [rsp+1A0h] [rbp+98h]
  __int128 v810; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v811; // [rsp+1C0h] [rbp+B8h]
  void *v812; // [rsp+1E8h] [rbp+E0h] BYREF
  LPVOID v813; // [rsp+1F0h] [rbp+E8h] BYREF
  LPVOID v814; // [rsp+1F8h] [rbp+F0h]

  v1 = 0LL;
  v800 = 0;
  v2 = 0;
  v804 = 0LL;
  v3 = 0;
  v801 = 0;
  v793 = 0LL;
  v797 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v793, v4);
  v807 = v793;
  if ( v793 )
  {
    v763 = 0;
    v6 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v790 = 0LL;
    ProcessHeap = GetProcessHeap();
    v780 = -1;
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v774 = v8;
    v782 = 56;
    if ( !v8 )
    {
      LastError = -1073741801;
      v759 = -1073741801;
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
    v778 = v10;
    v6 = v10;
    if ( !v10 )
    {
      LastError = -1073741801;
      v759 = -1073741801;
      v6 = 0LL;
      goto LABEL_495;
    }
    *v10 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v762 = 8LL;
    v779 = __rdtsc();
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(4u, 4, (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v11 = RtlUIntAdd(0, (int)v767, (int *)&v762 + 1);
    LastError = v11 | 0x10000000;
    v759 = v11 | 0x10000000;
    if ( v11 < 0 )
      goto LABEL_495;
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(v12, 160, (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v13 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
    LastError = v16 | v13;
    v759 = v16 | v13;
    if ( (v16 | v13) < 0 )
      goto LABEL_495;
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(v15, v14, (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v17 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
    LastError = v20 | v17;
    v759 = v20 | v17;
    if ( (v20 | v17) < 0 )
      goto LABEL_495;
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(v19, v18, (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v21 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
    LastError = v21 | 0x10000000;
    v759 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_495;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v22, &pcchLength) < 0 )
    {
LABEL_70:
      LastError = -1073741762;
LABEL_494:
      v759 = LastError;
      goto LABEL_495;
    }
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v23 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
    LastError = v23 | 0x10000000;
    v759 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_495;
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(v24, v24, (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v25 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
    LastError = v27 | v25;
    v759 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_495;
    LODWORD(v767) = 0;
    v759 = RtlUIntAdd(v26, v26, (int *)&v767);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    v28 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
    LastError = v29 | v28;
    v759 = v29 | v28;
    if ( (v29 | v28) < 0 )
      goto LABEL_495;
    HIDWORD(Src[0]) = HIDWORD(v762);
    v30 = HIDWORD(v762);
    v31 = GetProcessHeap();
    v32 = HeapAlloc(v31, 8u, v30);
    if ( !v32 )
    {
      v33 = -1073741801;
      LastError = -1073741801;
      goto LABEL_25;
    }
    Src[1] = v32;
    LODWORD(Src[0]) = 0;
    LODWORD(v770) = 0;
    lpMem_4 = 0LL;
    pcchLength = (size_t)v32;
    v759 = RtlULongLongAdd((unsigned __int64)v32, 4LL, (__int64 *)&v770);
    LastError = v759;
    if ( v759 < 0 )
      goto LABEL_495;
    if ( v34 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_486;
    v36 = v770;
    *v34 = v35;
    *v36 = 0;
    v37 = ++LODWORD(Src[0]);
    LODWORD(v770) = 0;
    lpMem_4 = 0LL;
    if ( Src[1] )
    {
      v41 = (int *)Src[1];
      v42 = 0;
      pcchLength = (size_t)Src[1];
      while ( v42 < v37 )
      {
        v43 = *v41;
        LODWORD(v767) = 0;
        v759 = RtlUIntAdd(4u, v43, (int *)&v767);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v759 = RtlULongLongAdd(v44, (unsigned int)v767, (__int64 *)&pcchLength);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v41 = (int *)pcchLength;
        v42 = v45 + 1;
      }
      v759 = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v770);
      LastError = v759;
      if ( v759 >= 0 )
      {
        if ( v46 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_486;
        *v46 = 160;
        v38 = 0LL;
        memcpy_0(v770, v8, 0xA0uLL);
        v40 = (unsigned int)Src[0];
        goto LABEL_31;
      }
      v38 = 0LL;
    }
    else
    {
      LODWORD(v767) = 0;
      v38 = 0LL;
      v759 = RtlUIntAdd(v35, 160, (int *)&v767);
      LastError = v759;
      if ( v759 < 0 )
        goto LABEL_495;
      v39 = RtlUIntAdd(HIDWORD(Src[0]), (int)v767, (int *)Src + 1);
      v40 = (unsigned int)Src[0];
      LastError = v39;
      v759 = v39;
      if ( v39 >= 0 )
      {
LABEL_31:
        LODWORD(Src[0]) = ++v40;
        goto LABEL_42;
      }
    }
    if ( LastError < 0 )
      goto LABEL_495;
LABEL_42:
    LODWORD(v770) = 0;
    lpMem_4 = 0LL;
    if ( !v6 )
      goto LABEL_493;
    v47 = v762;
    if ( Src[1] )
    {
      v50 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      while ( (unsigned int)v38 < v40 )
      {
        v51 = *v50;
        LODWORD(v762) = 0;
        v759 = RtlUIntAdd(4u, v51, (int *)&v762);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v759 = RtlULongLongAdd(v52, (unsigned int)v762, (__int64 *)&pcchLength);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v50 = (int *)pcchLength;
        LODWORD(v38) = (_DWORD)v38 + 1;
      }
      v38 = 0LL;
      v759 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v770);
      LastError = v759;
      if ( v759 >= 0 )
      {
        if ( (char *)v53 + v54 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
          goto LABEL_486;
        *v53 = v54;
        memcpy_0(v770, v6, v54);
        v49 = (unsigned int)Src[0];
        goto LABEL_46;
      }
    }
    else
    {
      LODWORD(v762) = 0;
      v759 = RtlUIntAdd(4u, v47, (int *)&v762);
      LastError = v759;
      if ( v759 < 0 )
        goto LABEL_495;
      v48 = RtlUIntAdd(HIDWORD(Src[0]), v762, (int *)Src + 1);
      v49 = (unsigned int)Src[0];
      LastError = v48;
      v759 = v48;
      if ( v48 >= 0 )
      {
LABEL_46:
        LODWORD(Src[0]) = ++v49;
        goto LABEL_56;
      }
    }
    if ( LastError < 0 )
      goto LABEL_495;
LABEL_56:
    LODWORD(v770) = 0;
    lpMem_4 = 0LL;
    if ( Src[1] )
    {
      v58 = (int *)Src[1];
      v59 = 0;
      pcchLength = (size_t)Src[1];
      while ( v59 < v49 )
      {
        v60 = *v58;
        LODWORD(v762) = 0;
        v759 = RtlUIntAdd(4u, v60, (int *)&v762);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v759 = RtlULongLongAdd(v61, (unsigned int)v762, (__int64 *)&pcchLength);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v58 = (int *)pcchLength;
        v59 = v62 + 1;
      }
      v759 = RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v770);
      LastError = v759;
      if ( v759 >= 0 )
      {
        if ( v63 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_486;
        v64 = v770;
        v65 = v779;
        *v63 = 8;
        *v64 = v65;
        v57 = (int)Src[0];
        goto LABEL_59;
      }
    }
    else
    {
      LODWORD(v762) = 0;
      v759 = RtlUIntAdd(4u, 8, (int *)&v762);
      LastError = v759;
      if ( v759 < 0 )
        goto LABEL_495;
      v55 = RtlUIntAdd(HIDWORD(Src[0]), v762, (int *)Src + 1);
      v57 = (int)Src[0];
      LastError = v55;
      v759 = v55;
      if ( v55 >= 0 )
      {
LABEL_59:
        LODWORD(Src[0]) = v57 + 1;
        goto LABEL_69;
      }
    }
    if ( LastError < 0 )
      goto LABEL_495;
LABEL_69:
    i = 0LL;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v56, &i) < 0 )
      goto LABEL_70;
    v759 = RtlULongLongAdd(i, 1LL, (__int64 *)&i);
    LastError = v759;
    if ( v759 >= 0 )
    {
      LODWORD(v770) = 0;
      lpMem_4 = 0LL;
      if ( !(2 * (_DWORD)i) )
      {
        LastError = -1073741811;
LABEL_88:
        v759 = LastError;
        goto LABEL_89;
      }
      if ( !Src[1] )
      {
        LODWORD(v762) = 0;
        v759 = RtlUIntAdd(4u, 2 * (int)i, (int *)&v762);
        LastError = v759;
        if ( v759 >= 0 )
        {
          v67 = RtlUIntAdd(HIDWORD(Src[0]), v762, (int *)Src + 1);
          v66 = (unsigned int)Src[0];
          LastError = v67;
          v759 = v67;
          if ( v67 >= 0 )
          {
            v66 = LODWORD(Src[0]) + 1;
            v759 = 0;
            ++LODWORD(Src[0]);
            LastError = 0;
          }
        }
        goto LABEL_89;
      }
      v68 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      while ( (unsigned int)v38 < v66 )
      {
        v69 = *v68;
        LODWORD(v762) = 0;
        v759 = RtlUIntAdd(4u, v69, (int *)&v762);
        LastError = v759;
        if ( v759 < 0
          || (LastError = RtlULongLongAdd(v70, (unsigned int)v762, (__int64 *)&pcchLength),
              v759 = LastError,
              LastError < 0) )
        {
          v38 = 0LL;
          goto LABEL_89;
        }
        v68 = (int *)pcchLength;
        LODWORD(v38) = (_DWORD)v38 + 1;
      }
      v38 = 0LL;
      v759 = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v770);
      LastError = v759;
      if ( v759 >= 0 )
      {
        if ( (char *)v71 + v72 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
        {
          v73 = v770;
          *v71 = v72;
          memcpy_0(v73, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v72);
          v66 = ++LODWORD(Src[0]);
          goto LABEL_89;
        }
        LastError = -1073741789;
        goto LABEL_88;
      }
    }
LABEL_89:
    if ( LastError < 0 )
      goto LABEL_495;
    LODWORD(v770) = 0;
    lpMem_4 = 0LL;
    if ( Src[1] )
    {
      v77 = (int *)Src[1];
      v78 = 0;
      pcchLength = (size_t)Src[1];
      while ( v78 < v66 )
      {
        v79 = *v77;
        LODWORD(v762) = 0;
        v759 = RtlUIntAdd(4u, v79, (int *)&v762);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v759 = RtlULongLongAdd(v80, (unsigned int)v762, (__int64 *)&pcchLength);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_495;
        v77 = (int *)pcchLength;
        v78 = v81 + 1;
      }
      v759 = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&v770);
      LastError = v759;
      if ( v759 >= 0 )
      {
        if ( v82 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_486;
        v83 = v770;
        *v82 = v75;
        *v83 = 0;
        v76 = (unsigned int)Src[0];
        goto LABEL_93;
      }
    }
    else
    {
      LODWORD(v762) = 0;
      v759 = RtlUIntAdd(4u, 4, (int *)&v762);
      LastError = v759;
      if ( v759 < 0 )
        goto LABEL_495;
      v74 = RtlUIntAdd(HIDWORD(Src[0]), v762, (int *)Src + 1);
      v76 = (unsigned int)Src[0];
      LastError = v74;
      v759 = v74;
      if ( v74 >= 0 )
      {
LABEL_93:
        LODWORD(Src[0]) = ++v76;
LABEL_103:
        LODWORD(v770) = 0;
        lpMem_4 = 0LL;
        if ( !Src[1] )
        {
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v75, v75, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlUIntAdd(HIDWORD(Src[0]), v762, (int *)Src + 1);
          LastError = v759;
          if ( v759 >= 0 )
            goto LABEL_106;
LABEL_115:
          if ( LastError < 0 )
            goto LABEL_495;
LABEL_116:
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v84, v84, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          HIDWORD(v762) = v762;
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v92, 8, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlUIntAdd(v93, v762, (int *)&v762 + 1);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_128;
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v94, v94, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlUIntAdd(HIDWORD(v762), v762, (int *)&v762 + 1);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_128;
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v95, v95, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlUIntAdd(HIDWORD(v762), v762, (int *)&v762 + 1);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_128;
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v96, v96, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlUIntAdd(HIDWORD(v762), v762, (int *)&v762 + 1);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_128;
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(v97, v97, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlUIntAdd(HIDWORD(v762), v762, (int *)&v762 + 1);
          LastError = v759;
          if ( v759 < 0 )
          {
LABEL_128:
            if ( LastError < 0 )
              goto LABEL_495;
          }
          else
          {
            v763 = HIDWORD(v762);
          }
          v765 = 0LL;
          v768 = 0LL;
          LODWORD(v767) = 0;
          dwBytes = 0LL;
          LODWORD(v762) = 0;
          v772 = 0LL;
          v771 = 0LL;
          v781 = 0;
          v813 = 0LL;
          Size = __rdtsc();
          v788 = 8;
          v100 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v788);
          if ( v100 < 0 )
          {
LABEL_140:
            LastError = v100 | 0x10000000;
            v759 = LastError;
            if ( LastError < 0 )
            {
LABEL_223:
              v216 = v765;
              goto LABEL_224;
            }
            v814 = 0LL;
            v112 = (unsigned __int8 *)v765;
            if ( !v765 )
            {
              LastError = -805306355;
              goto LABEL_494;
            }
            if ( !v99
              || (Size = v99 + 8LL, v113 = DirectUI::HAlloc((DirectUI *)Size, v98), (pcchLength = (size_t)v113) == 0) )
            {
              LastError = -805306367;
              v759 = -805306367;
              goto LABEL_225;
            }
            LOBYTE(v766) = 0;
            v114 = 0LL;
            if ( v781 )
            {
              v115 = 0;
              do
                v115 ^= v112[v114++];
              while ( v114 < v781 );
              LOBYTE(v766) = v115;
            }
            v812 = (void *)0xC81ECB17B1B54A58LL;
            v116 = (size_t)v113;
            HIDWORD(v762) = 0;
            v117 = -1;
            i = v116;
            v118 = v112;
            v119 = 0;
            v120 = v781 & 7;
            if ( (v781 & 7) != 0 )
            {
              HIDWORD(v762) = 0;
              v121 = 0;
              v122 = 56;
              v123 = 0;
              v124 = v763;
              do
              {
                v125 = *v118++;
                if ( v123 >= 4 )
                {
                  v126 = (v125 << v122) | HIDWORD(v762);
                  HIDWORD(v762) = v126;
                }
                else
                {
                  v126 = HIDWORD(v762);
                  v121 |= v125 << (v122 - 32);
                }
                ++v123;
                v122 -= 8;
              }
              while ( (int)v123 < v120 );
              v127 = (_BYTE *)i;
              v119 = v121 ^ 0xB17A307A;
              v128 = v126 ^ 0x42F6B18D;
              v129 = v121 ^ 0xB17A307A;
              v1 = 0LL;
              v130 = v126 ^ 0x42F6B18D;
              v760 = 0;
              do
              {
                v763 = v124;
                i = (size_t)(v127 + 1);
                HIDWORD(v762) = v126;
                if ( v760 >= 4 )
                {
                  v130 = (v130 << 8) | HIBYTE(v130);
                  v131 = v130;
                }
                else
                {
                  v129 = (v129 << 8) | HIBYTE(v129);
                  v131 = v129;
                }
                *v127 = v131;
                v127 = (_BYTE *)i;
                v126 = HIDWORD(v762);
                v132 = ++v760 < v120;
                v124 = v763;
              }
              while ( v132 );
              v765 = v112;
              v116 = i;
              v38 = (int *)v813;
              v774 = v8;
              v778 = v6;
              if ( (unsigned int)v120 > 4 )
              {
                v117 = v128 >> (8 * (8 - v120)) << (8 * (8 - v120));
                v116 = i;
LABEL_162:
                v133 = v121;
                goto LABEL_163;
              }
              v117 = 0;
              if ( (unsigned int)v120 >= 4 )
                goto LABEL_162;
              v133 = v121;
              v119 = v119 >> (8 * (4 - v120)) << (8 * (4 - v120));
              v116 = i;
            }
            else
            {
              v133 = 0;
            }
LABEL_163:
            lpMem_4 = (unsigned __int8 *)((unsigned __int64)v781 >> 3);
            if ( lpMem_4 )
            {
              v134 = HIDWORD(v762);
              v135 = (char *)lpMem_4;
              v136 = WORD2(v812);
              LODWORD(v787) = 19032;
              v761 = WORD1(v812);
              LODWORD(v786) = HIWORD(v812);
              v137 = HIDWORD(v812) ^ 0xB1B54A58;
              i = v116 + 7;
              v138 = v118 + 2;
              do
              {
                v139 = v138[1] | ((*v138 | ((*(v138 - 1) | (*(v138 - 2) << 8)) << 8)) << 8);
                v140 = v138[5] | ((v138[4] | ((v138[3] | (v138[2] << 8)) << 8)) << 8);
                lpMem_4 = v138 + 8;
                v141 = v140 ^ v117;
                v142 = v139 ^ HIDWORD(v812) ^ (v141 - 19032) ^ v119;
                v143 = (__ROR4__(v142, 7) + WORD1(v812) * __ROR4__(HIDWORD(v812) ^ v142, 15)) ^ v141;
                v144 = (v136 * __ROR4__(v143 - 1313519016, 9) - __ROR4__(v143, 10)) ^ v142;
                v145 = (__ROR4__(v144, 27) + HIWORD(v812) * __ROR4__(v136 ^ v144, 28)) ^ v143;
                v146 = (HIDWORD(v812) - (v145 ^ 0xB1B54A58)) ^ v144;
                v147 = (WORD1(v812) * (v146 - 19032) - (v146 >> 6)) ^ v145;
                v148 = (19032 * (v136 ^ __ROR4__(v147, 15))) ^ v146;
                v149 = (v136 * (HIWORD(v812) + __ROR4__(~v148, 3))) ^ v147;
                v150 = (v149 - HIDWORD(v812) - 19032) ^ v148;
                v151 = (v761 * (v786 ^ v150)) ^ __ROR4__(v150, 10) ^ v149;
                v152 = __ROR4__(v151, 3) ^ (v136 * __ROR4__(v151 ^ 0x4A58, 26)) ^ v150;
                v153 = (19032 * (__ROR4__(v152, 15) - HIWORD(v812))) ^ v151;
                v154 = (v153 >> 15) ^ (19032 * ((8 * (v153 - v136)) | ((v153 - v136) >> 29))) ^ (v153 >> 1) ^ (19032 * (HIWORD(v812) ^ v153)) ^ v152;
                v155 = (WORD1(v812) * (v154 - v136) - (v154 >> 13)) ^ v153;
                v156 = __ROR4__(v155, 11) ^ (v136 * __ROR4__(-1313519016 - v155, 9)) ^ v154;
                v157 = (v156 - HIWORD(v812) + 1313519016) ^ v155;
                v158 = (19032 * (v761 ^ v157) - __ROR4__(v157, 7)) ^ v156;
                v159 = (WORD1(v812) * __ROR4__(HIWORD(v812) ^ v158, 28) - __ROR4__(v158, 16)) ^ v157;
                v160 = (__ROR4__(v159, 4) + v136 * __ROR4__(-1313519016 - v159, 10)) ^ v158;
                v161 = __ROR4__(v160, 9) ^ (HIWORD(v812) * __ROR4__(v160 + 1313519016, 4)) ^ v159;
                v162 = (19032 * __ROR4__(v161 ^ HIDWORD(v812), 24) - __ROR4__(v161, 30)) ^ v160;
                v163 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v162, 11) - __ROR4__(v162, 12)) ^ v161;
                v164 = (v163 >> 8) ^ (v136 * (v163 ^ WORD1(v812))) ^ v162;
                v165 = v164 ^ v137 ^ v163;
                v119 = v133 ^ v164;
                v166 = v134 ^ v165;
                v167 = (_BYTE *)i;
                i += 8LL;
                v133 = v139;
                LODWORD(v787) = v166;
                *(v167 - 4) = v119;
                *v167 = v166;
                *(v167 - 5) = BYTE1(v119);
                v168 = (v166 >> 8) | (v166 << 24);
                *(v167 - 1) = BYTE1(v166);
                v138 = lpMem_4;
                *(v167 - 6) = (unsigned __int16)(v119 >> 8) >> 8;
                *(v167 - 2) = (unsigned __int16)(v166 >> 8) >> 8;
                *(v167 - 7) = __ROR4__((((v119 >> 8) | (v119 << 24)) >> 8) | (((v119 >> 8) | (v119 << 24)) << 24), 8);
                v117 = v787;
                *(v167 - 3) = __ROR4__((v168 >> 8) | (v168 << 24), 8);
                v134 = v140;
                --v135;
              }
              while ( v135 );
              v1 = v804;
              v6 = v778;
              v8 = v774;
              v38 = (int *)v813;
            }
            *(_QWORD *)(pcchLength + v781) = (unsigned __int8)v766;
            v169 = GetProcessHeap();
            v170 = HeapAlloc(v169, 8u, 0x30uLL);
            v813 = v170;
            v171 = 0LL;
            if ( v170 )
              v171 = (size_t)v170;
            i = v171;
            lpMem_4 = 0LL;
            v172 = v170 == 0LL ? 0xC0000017 : 0;
            if ( v170 )
            {
              v173 = i;
              *(_DWORD *)i = Size;
              v174 = GetProcessHeap();
              v175 = HeapAlloc(v174, 8u, (unsigned int)Size);
              if ( v175
                && (*(_QWORD *)(v173 + 8) = v175,
                    memcpy_0(v175, (const void *)pcchLength, (unsigned int)Size),
                    v774 = v765,
                    v781 = v763,
                    *(_DWORD *)(v173 + 16) = 160,
                    v176 = GetProcessHeap(),
                    (v177 = HeapAlloc(v176, 8u, 0xA0uLL)) != 0LL) )
              {
                *(_QWORD *)(v173 + 24) = v177;
                v191 = *(_OWORD **)(v173 + 24);
                v765 = v774;
                v763 = v781;
                *v191 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v191[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v191[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v191[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v191[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v191[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v191[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v191[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v191[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v191[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *(_DWORD *)(v173 + 32) = 8;
                v192 = GetProcessHeap();
                v193 = HeapAlloc(v192, 8u, 8uLL);
                if ( v193 )
                {
                  *(_QWORD *)(v173 + 40) = v193;
                  v194 = i;
                  v172 = 0;
                  **(_QWORD **)(i + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v183 = (int *)v194;
                  goto LABEL_183;
                }
                v172 = -1073741801;
                v763 = v781;
                v765 = v774;
              }
              else
              {
                v172 = -1073741801;
              }
            }
            v178 = i;
            if ( i )
            {
              lpMem_4 = *(unsigned __int8 **)(i + 8);
              if ( lpMem_4 )
              {
                v179 = GetProcessHeap();
                HeapFree(v179, 0, lpMem_4);
                v178 = i;
                *(_QWORD *)(i + 8) = 0LL;
              }
              lpMem_4 = *(unsigned __int8 **)(v178 + 24);
              if ( lpMem_4 )
              {
                v180 = GetProcessHeap();
                HeapFree(v180, 0, lpMem_4);
                v178 = i;
                *(_QWORD *)(i + 24) = 0LL;
              }
              lpMem_4 = *(unsigned __int8 **)(v178 + 40);
              if ( lpMem_4 )
              {
                v181 = GetProcessHeap();
                HeapFree(v181, 0, lpMem_4);
                *(_QWORD *)(i + 40) = 0LL;
              }
              v182 = GetProcessHeap();
              HeapFree(v182, 0, (LPVOID)i);
            }
            if ( v172 < 0 )
            {
LABEL_184:
              v774 = v8;
              v778 = v6;
              v813 = v38;
              v184 = GetProcessHeap();
              HeapFree(v184, 0, (LPVOID)pcchLength);
              v185 = v814;
              if ( v814 )
              {
                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v814 + 1);
                if ( lpMem_4 )
                {
                  v186 = GetProcessHeap();
                  HeapFree(v186, 0, lpMem_4);
                  v185 = v814;
                  *((_QWORD *)v814 + 1) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v185[3];
                if ( lpMem_4 )
                {
                  v187 = GetProcessHeap();
                  HeapFree(v187, 0, lpMem_4);
                  v185 = v814;
                  *((_QWORD *)v814 + 3) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v185[5];
                if ( lpMem_4 )
                {
                  v188 = GetProcessHeap();
                  HeapFree(v188, 0, lpMem_4);
                  *((_QWORD *)v814 + 5) = 0LL;
                }
                v189 = GetProcessHeap();
                HeapFree(v189, 0, v814);
                v190 = v765;
                v813 = v38;
                v778 = v6;
                v774 = v8;
              }
              else
              {
                v190 = v765;
              }
              LastError = v172 | 0x10000000;
              Size = (SIZE_T)v190;
              v759 = LastError;
              if ( LastError < 0 )
                goto LABEL_223;
              v195 = *v38;
              v799 = 0;
              HIDWORD(v762) = 4;
              v197 = RtlUIntAdd(4u, v195, (int *)&v762 + 1);
              if ( v197 >= 0 )
              {
                v197 = RtlUIntAdd(HIDWORD(v762), v196, (int *)&v762 + 1);
                if ( v197 >= 0 )
                {
                  v197 = RtlUIntAdd(HIDWORD(v762), v38[4], (int *)&v762 + 1);
                  if ( v197 >= 0 )
                  {
                    v197 = RtlUIntAdd(HIDWORD(v762), 4, (int *)&v762 + 1);
                    if ( v197 >= 0 )
                    {
                      v197 = RtlUIntAdd(HIDWORD(v762), v38[8], (int *)&v762 + 1);
                      if ( v197 >= 0 )
                      {
                        v799 = HIDWORD(v762);
                        v198 = HIDWORD(v762);
                        v199 = GetProcessHeap();
                        v200 = HeapAlloc(v199, 8u, v198);
                        pcchLength = (size_t)v200;
                        if ( !v200 )
                        {
                          LastError = -805306345;
                          goto LABEL_222;
                        }
                        *v200 = *v38;
                        v812 = v200;
                        v201 = RtlULongLongAdd((unsigned __int64)v200, 4LL, (__int64 *)&v812);
                        i = v202;
                        v197 = v201;
                        if ( v201 < 0 )
                          goto LABEL_215;
                        memcpy_0(v812, *((const void **)v38 + 1), (unsigned int)*v38);
                        v203 = RtlULongLongAdd((unsigned __int64)v812, (unsigned int)*v38, (__int64 *)&v812);
                        v202 = pcchLength;
                        v197 = v203;
                        i = pcchLength;
                        if ( v203 < 0 )
                          goto LABEL_215;
                        v204 = v812;
                        *(_DWORD *)v812 = v38[4];
                        v205 = RtlULongLongAdd((unsigned __int64)v204, 4LL, (__int64 *)&v812);
                        v202 = v206;
                        v197 = v205;
                        i = v206;
                        if ( v205 < 0 )
                          goto LABEL_215;
                        memcpy_0(v812, *((const void **)v38 + 3), (unsigned int)v38[4]);
                        v207 = RtlULongLongAdd((unsigned __int64)v812, (unsigned int)v38[4], (__int64 *)&v812);
                        v202 = pcchLength;
                        v197 = v207;
                        i = pcchLength;
                        if ( v207 < 0 )
                          goto LABEL_215;
                        v208 = v812;
                        *(_DWORD *)v812 = v38[8];
                        v209 = RtlULongLongAdd((unsigned __int64)v208, 4LL, (__int64 *)&v812);
                        v202 = v210;
                        v197 = v209;
                        i = v210;
                        if ( v209 < 0
                          || (memcpy_0(v812, *((const void **)v38 + 5), (unsigned int)v38[8]),
                              v197 = RtlULongLongAdd((unsigned __int64)v812, (unsigned int)v38[8], (__int64 *)&v812),
                              i = pcchLength,
                              v202 = pcchLength,
                              v197 < 0) )
                        {
LABEL_215:
                          if ( v202 )
                          {
                            v211 = GetProcessHeap();
                            HeapFree(v211, 0, (LPVOID)i);
                          }
                        }
                        else
                        {
                          v768 = (void *)pcchLength;
                          LODWORD(v767) = v799;
                        }
                      }
                    }
                  }
                }
              }
              LastError = v197 | 0x10000000;
              v759 = LastError;
              if ( LastError < 0 )
                goto LABEL_223;
              v791 = 8;
              v212 = RtlUIntAdd(8u, v763, (int *)&v791);
              LastError = v212 | 0x10000000;
              v759 = v212 | 0x10000000;
              if ( v212 < 0 )
                goto LABEL_223;
              v215 = (v791 + 7) & 0xFFFFFFF8;
              if ( v215 < v791 )
              {
                LastError = -1073741675;
LABEL_222:
                v759 = LastError;
                goto LABEL_223;
              }
              v798 = (v791 + 7) & 0xFFFFFFF8;
              v768 = v213;
              v765 = v214;
              v759 = RtlUIntAdd(v215, 8, (int *)&v798);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_254;
              v235 = v234;
              v765 = v234;
              v768 = v233;
              if ( !Src[1] )
              {
                LastError = -1073741811;
                v759 = -1073741811;
LABEL_254:
                v216 = v234;
                goto LABEL_224;
              }
              v768 = v233;
              if ( LODWORD(Src[0]) <= 1 )
              {
                LastError = -1073741811;
                v216 = v234;
                v759 = -1073741811;
                v765 = v234;
                goto LABEL_224;
              }
              v236 = Src[1];
              v237 = 0;
              i = (size_t)Src[1];
              v813 = v38;
              v778 = v6;
              v774 = v8;
              v765 = v235;
              while ( !v237 )
              {
                LODWORD(v786) = *v236;
                v759 = RtlULongLongAdd((unsigned __int64)v236, 4LL, (__int64 *)&i);
                LastError = v759;
                if ( v759 < 0 )
                  goto LABEL_223;
                v759 = RtlULongLongAdd(i, (unsigned int)v786, (__int64 *)&i);
                LastError = v759;
                if ( v759 < 0 )
                  goto LABEL_223;
                v236 = (_DWORD *)i;
                v237 = v238 + 1;
              }
              LODWORD(v787) = *v236;
              LastError = RtlULongLongAdd((unsigned __int64)v236, 4LL, (__int64 *)&i);
              v759 = LastError;
              if ( LastError < 0 )
                goto LABEL_223;
              v768 = v239;
              if ( !Src[1] || (v768 = v239, LODWORD(Src[0]) <= 2) )
              {
                LastError = -1073741811;
                goto LABEL_222;
              }
              v240 = Src[1];
              v241 = 0;
              i = (size_t)Src[1];
              while ( v241 < 2 )
              {
                LODWORD(v786) = *v240;
                v759 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&i);
                LastError = v759;
                if ( v759 < 0 )
                  goto LABEL_223;
                v759 = RtlULongLongAdd(i, (unsigned int)v786, (__int64 *)&i);
                LastError = v759;
                if ( v759 < 0 )
                  goto LABEL_223;
                v240 = (_DWORD *)i;
                v241 = v242 + 1;
              }
              v759 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&i);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_223;
              v768 = v243;
              HIDWORD(v762) = 4;
              v759 = RtlUIntAdd(4u, v798, (int *)&v762 + 1);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_223;
              v759 = RtlUIntAdd(HIDWORD(v762), v244, (int *)&v762 + 1);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_223;
              v759 = RtlUIntAdd(HIDWORD(v762), v787, (int *)&v762 + 1);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_223;
              v759 = RtlUIntAdd(HIDWORD(v762), 4, (int *)&v762 + 1);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_223;
              v759 = RtlUIntAdd(HIDWORD(v762), v245, (int *)&v762 + 1);
              LastError = v759;
              if ( v759 < 0 )
                goto LABEL_223;
              v768 = v246;
              if ( HIDWORD(v762) > 0x400000 )
              {
                LastError = -2147418113;
                goto LABEL_222;
              }
              LODWORD(v762) = HIDWORD(v762);
              v247 = HIDWORD(v762);
              v248 = GetProcessHeap();
              v249 = HeapAlloc(v248, 8u, v247);
              v250 = dwBytes;
              if ( v249 )
                v250 = (SIZE_T)v249;
              dwBytes = v250;
              LastError = v249 != 0LL ? 0x10000000 : -805306345;
              v759 = LastError;
              if ( !v249 )
                goto LABEL_223;
              phModule = 0LL;
              v810 = 0LL;
              v811 = 0LL;
              if ( !v768 || !v250 )
              {
                LastError = -2147024809;
                goto LABEL_222;
              }
              LODWORD(v811) = (_DWORD)v767;
              *(_QWORD *)((char *)&v811 + 4) = (unsigned int)v762;
              *(_QWORD *)&v810 = v768;
              *((_QWORD *)&v810 + 1) = v250;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v253 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v810);
                LastError = v253 | 0x10000000;
                v759 = v253 | 0x10000000;
                if ( v253 >= 0 )
                {
                  v254 = DWORD1(v811);
                  goto LABEL_299;
                }
              }
              else
              {
                LastError = GetLastError();
                v759 = LastError;
                v251 = LastError < 0;
                if ( LastError > 0 )
                {
                  LastError = (unsigned __int16)LastError | 0x80070000;
                  v759 = LastError;
                  v251 = LastError < 0;
                }
                if ( !v251 )
                {
                  LastError = -2147467259;
                  v759 = -2147467259;
                }
              }
              if ( LastError == -805306333 )
              {
                LastError = -2147024774;
                goto LABEL_222;
              }
              if ( LastError < 0 )
                goto LABEL_223;
              v254 = v762;
LABEL_299:
              v812 = (void *)dwBytes;
              i = 0LL;
              v763 = 0;
              if ( v254 < 4 )
              {
LABEL_300:
                LastError = -805306306;
                goto LABEL_222;
              }
              LODWORD(v762) = *(_DWORD *)dwBytes;
              v256 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&v812);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              v256 = RtlUIntAdd(0, 4, (int *)&v763);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              if ( v258 - v763 < (unsigned int)v259 )
                goto LABEL_300;
              Size = (SIZE_T)v812;
              pcchLength = v259;
              v256 = RtlULongLongAdd((unsigned __int64)v812, (unsigned int)v259, (__int64 *)&v812);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              v256 = RtlUIntAdd(v763, v260, (int *)&v763);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              if ( v261 - v763 < 4 )
                goto LABEL_300;
              LODWORD(v786) = *(_DWORD *)v812;
              v256 = RtlULongLongAdd((unsigned __int64)v812, 4LL, (__int64 *)&v812);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              v256 = RtlUIntAdd(v763, 4, (int *)&v763);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              if ( v262 - v763 < (unsigned int)v263 )
                goto LABEL_300;
              v767 = v812;
              v795 = v263;
              v256 = RtlULongLongAdd((unsigned __int64)v812, (unsigned int)v263, (__int64 *)&v812);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              v256 = RtlUIntAdd(v763, v264, (int *)&v763);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              if ( v265 - v763 < 4 )
                goto LABEL_300;
              LODWORD(v787) = *(_DWORD *)v812;
              v256 = RtlULongLongAdd((unsigned __int64)v812, 4LL, (__int64 *)&v812);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              v256 = RtlUIntAdd(v763, 4, (int *)&v763);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              if ( v266 - v763 < v267 )
                goto LABEL_300;
              v256 = RtlUIntAdd(v763, v267, (int *)&v763);
              v257 = 0LL;
              if ( v256 < 0 )
                goto LABEL_344;
              if ( v268 != v763 || (unsigned int)(v269 + v270 + v762) + 12LL != v268 )
                goto LABEL_300;
              v271 = GetProcessHeap();
              v272 = HeapAlloc(v271, 8u, 0x30uLL);
              v772 = v272;
              v273 = 0LL;
              if ( v272 )
                v273 = v272;
              v814 = v273;
              lpMem_4 = 0LL;
              v256 = v272 == 0LL ? 0xC0000017 : 0;
              if ( !v772 )
                goto LABEL_333;
              if ( Size )
              {
                *v273 = v762;
                v274 = GetProcessHeap();
                v275 = HeapAlloc(v274, 8u, pcchLength);
                if ( !v275 )
                  goto LABEL_332;
                *((_QWORD *)v814 + 1) = v275;
                v256 = 0;
                memcpy_0(v275, (const void *)Size, pcchLength);
                v273 = v814;
                v813 = v38;
                v778 = v6;
                v774 = v8;
              }
              else
              {
                *v273 = 0;
                *((_QWORD *)v273 + 1) = 0LL;
              }
              if ( !v767 )
              {
                v273[4] = 0;
                *((_QWORD *)v273 + 3) = 0LL;
LABEL_330:
                if ( v812 )
                {
                  v278 = (unsigned int)v787;
                  v273[8] = v787;
                  v279 = v278;
                  lpMem_4 = (unsigned __int8 *)v278;
                  v280 = GetProcessHeap();
                  v281 = HeapAlloc(v280, 8u, v279);
                  if ( !v281 )
                    goto LABEL_332;
                  *((_QWORD *)v814 + 5) = v281;
                  v256 = 0;
                  memcpy_0(v281, v812, (size_t)lpMem_4);
                  v273 = v814;
                  v813 = v38;
                  v778 = v6;
                  v774 = v8;
                }
                else
                {
                  v273[8] = 0;
                  *((_QWORD *)v273 + 5) = 0LL;
                }
                v257 = v273;
                i = (size_t)v273;
LABEL_342:
                v255 = 0LL;
                if ( v256 < 0 )
                {
                  v772 = 0LL;
                  v287 = 0LL;
                  if ( !v257 )
                    goto LABEL_345;
                  lpMem_4 = (unsigned __int8 *)v257[1];
                  if ( lpMem_4 )
                  {
                    v288 = GetProcessHeap();
                    HeapFree(v288, 0, lpMem_4);
                    v257 = (_QWORD *)i;
                    *(_QWORD *)(i + 8) = 0LL;
                  }
                  lpMem_4 = (unsigned __int8 *)v257[3];
                  if ( lpMem_4 )
                  {
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, lpMem_4);
                    v257 = (_QWORD *)i;
                    *(_QWORD *)(i + 24) = 0LL;
                  }
                  lpMem_4 = (unsigned __int8 *)v257[5];
                  if ( lpMem_4 )
                  {
                    v290 = GetProcessHeap();
                    HeapFree(v290, 0, lpMem_4);
                    *(_QWORD *)(i + 40) = 0LL;
                  }
                  v291 = GetProcessHeap();
                  HeapFree(v291, 0, (LPVOID)i);
                  v257 = 0LL;
                }
                v772 = v257;
LABEL_344:
                v287 = (unsigned int *)v257;
LABEL_345:
                LastError = v256 | 0x10000000;
                v759 = LastError;
                if ( LastError < 0 )
                  goto LABEL_223;
                if ( !v287 || (v787 = *((_QWORD *)v287 + 1)) == 0 || !*v287 )
                {
                  LastError = -805306355;
                  goto LABEL_222;
                }
                v812 = (void *)(*v287 - 8LL);
                v292 = (char)v812;
                v294 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v812, v255);
                Size = (SIZE_T)v294;
                if ( !v294 )
                {
LABEL_387:
                  LastError = -805306367;
                  v771 = 0LL;
                  v759 = -805306367;
                  goto LABEL_223;
                }
                v295 = (unsigned __int8 *)v787;
                LOBYTE(v293) = 0;
                LOBYTE(v766) = 0;
                v814 = (LPVOID)0x7F1137FAB69605ELL;
                v296 = v294;
                pcchLength = (size_t)v294;
                i = v787;
                v297 = v292 & 7;
                if ( (v292 & 7) != 0 )
                {
                  v762 = 0LL;
                  v298 = v765;
                  v299 = 56;
                  v300 = v772;
                  v293 = 0LL;
                  LODWORD(v767) = 56;
                  while ( 1 )
                  {
                    v301 = *v295++;
                    if ( (unsigned int)v762 >= 4 )
                    {
                      v303 = v301 << v299;
                      v302 = HIDWORD(v762);
                      v293 = (void *)(v303 | (unsigned int)v293);
                    }
                    else
                    {
                      v302 = (v301 << (v299 - 32)) | HIDWORD(v762);
                      HIDWORD(v762) = v302;
                    }
                    LODWORD(v767) = (_DWORD)v767 - 8;
                    LODWORD(v762) = v762 + 1;
                    if ( (int)v762 >= v297 )
                      break;
                    v299 = (char)v767;
                  }
                  v304 = HIDWORD(v762);
                  i = (size_t)v295;
                  v305 = v302 ^ 0x92F65A5;
                  v306 = (size_t)v295;
                  v307 = (unsigned int)v293 ^ 0x699A899C;
                  v308 = (unsigned int)v293;
                  LOBYTE(v293) = v766;
                  LODWORD(v762) = 0;
                  v309 = v302 ^ 0x92F65A5;
                  LODWORD(v767) = v307;
                  do
                  {
                    v765 = v298;
                    lpMem_4 = (unsigned __int8 *)(pcchLength + 1);
                    if ( (int)v762 >= 4 )
                    {
                      v310 = ((_DWORD)v767 << 8) | ((unsigned __int64)(unsigned int)v767 >> 24);
                      LODWORD(v767) = v310;
                    }
                    else
                    {
                      v309 = (v309 << 8) | HIBYTE(v309);
                      LOBYTE(v310) = v309;
                    }
                    *(_BYTE *)pcchLength = v310;
                    LODWORD(v762) = v762 + 1;
                    v298 = v765;
                    pcchLength = (size_t)lpMem_4;
                  }
                  while ( (int)v762 < v297 );
                  v294 = (DirectUI *)Size;
                  v296 = (DirectUI *)lpMem_4;
                  v763 = v308;
                  v1 = v804;
                  HIDWORD(v762) = v304;
                  i = v306;
                  v772 = v300;
                  v813 = v38;
                  v774 = v8;
                  v778 = v6;
                  if ( (unsigned int)v297 <= 4 )
                  {
                    LODWORD(v762) = 0;
                    if ( (unsigned int)v297 < 4 )
                      v305 = v305 >> (8 * (4 - v297)) << (8 * (4 - v297));
                  }
                  else
                  {
                    LODWORD(v762) = v307 >> (8 * (8 - v297)) << (8 * (8 - v297));
                  }
                }
                else
                {
                  v305 = 0;
                  v763 = -1;
                  v762 = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)((unsigned __int64)v812 >> 3);
                if ( (unsigned __int64)v812 >> 3 )
                {
                  v311 = HIDWORD(v814);
                  v312 = (char *)v296 + 7;
                  v313 = v762;
                  v314 = HIDWORD(v762);
                  LODWORD(v293) = v763;
                  v315 = (char *)lpMem_4;
                  LODWORD(v767) = 24670;
                  v316 = WORD2(v814);
                  v317 = (unsigned __int8 *)(i + 2);
                  LODWORD(v786) = WORD2(v814);
                  do
                  {
                    v318 = v317[1] | ((*v317 | ((*(v317 - 1) | (*(v317 - 2) << 8)) << 8)) << 8);
                    v319 = v318 ^ v305;
                    v320 = v317[4] | ((v317[3] | (v317[2] << 8)) << 8);
                    v321 = v317[5];
                    lpMem_4 = v317 + 8;
                    v322 = v321 | (v320 << 8);
                    v323 = v319 ^ v322 ^ v313 ^ v311 ^ 0xAB69605E;
                    v324 = (__ROR4__(v323, 22) + v316 * __ROR4__(v323 + 1419157410, 27)) ^ v319;
                    v325 = (WORD1(v814) * __ROR4__(v324 + v311, 9) - __ROR4__(v324, 30)) ^ v323;
                    v326 = ((_DWORD)v767 * (v325 - v316) - (v325 >> 13)) ^ v324;
                    v327 = (HIWORD(v814) * __ROR4__(v326 ^ WORD1(v814), 26) - __ROR4__(v326, 30)) ^ v325;
                    v328 = (v311 - (v327 ^ 0xAB69605E)) ^ v326;
                    v329 = (WORD1(v814) * (v316 ^ v328)) ^ __ROR4__(v328, 6) ^ v327;
                    v330 = (__ROR4__(v329, 30) + (_DWORD)v767 * __ROR4__(v329 + v311, 15)) ^ v328;
                    v331 = (HIWORD(v814) * __ROR4__(v330 + 1419157410, 14) - __ROR4__(v330, 24)) ^ v329;
                    v332 = __ROR4__(v331, 10) ^ (v316 * __ROR4__(v331 ^ 0xAB69605E, 12)) ^ v330;
                    v333 = (v332 >> 10) ^ (WORD1(v814) * (v332 ^ HIWORD(v814))) ^ v331;
                    v334 = (HIWORD(v814) * ((_DWORD)v767 + __ROR4__(~v333, 5))) ^ v332;
                    v335 = v333 ^ (v334 - HIWORD(v814)) ^ 0xAB69605E;
                    v336 = ((v335 >> 2) + v316 * __ROR4__(v335 ^ HIWORD(v814), 30)) ^ v334;
                    v337 = (__ROR4__(v336, 25) + WORD1(v814) * __ROR4__(v336 - v311, 6)) ^ v335;
                    v338 = ((_DWORD)v767 * (v337 ^ v316) + __ROR4__(v337, 9)) ^ v336;
                    v339 = (__ROR4__(v338, 25) + HIWORD(v814) * __ROR4__(v338 ^ WORD1(v814), 27)) ^ v337;
                    v340 = v311 ^ v338 ^ v339 ^ 0xAB69605E;
                    v341 = (v316 * (__ROR4__(v340, 3) - WORD1(v814))) ^ v339;
                    v342 = ((_DWORD)v767 * __ROR4__(v341 - v311, 1) - __ROR4__(v341, 6)) ^ v340;
                    v343 = (__ROR4__(v342, 18) + HIWORD(v814) * __ROR4__(v342 - 1419157410, 29)) ^ v341;
                    v344 = (v316 * __ROR4__(v343 - 1419157410, 17) - __ROR4__(v343, 14)) ^ v342;
                    v345 = (v344 >> 3) ^ (WORD1(v814) * ((unsigned int)v767 ^ v344)) ^ v343;
                    v346 = __ROR4__(v345, 30);
                    v347 = __ROR4__(v311 ^ v345, 28);
                    v313 = (unsigned int)v293 ^ v345;
                    v293 = (void *)v322;
                    v305 = v314 ^ v344 ^ v346 ^ ((_DWORD)v767 * v347);
                    *(v312 - 4) = v305;
                    *v312 = v313;
                    v312 += 8;
                    v314 = v318;
                    *(v312 - 13) = (unsigned __int64)v305 >> 8;
                    *(v312 - 9) = BYTE1(v313);
                    v317 = lpMem_4;
                    *(v312 - 14) = (unsigned __int16)((unsigned __int64)v305 >> 8) >> 8;
                    *(v312 - 10) = (unsigned __int16)(v313 >> 8) >> 8;
                    *(v312 - 15) = __ROR4__(
                                     ((((unsigned __int64)v305 >> 8) | (v305 << 24)) >> 8) | ((((unsigned __int64)v305 >> 8) | (v305 << 24)) << 24),
                                     8);
                    v316 = v786;
                    *(v312 - 11) = __ROR4__(
                                     (((v313 >> 8) | (v313 << 24)) >> 8) | (((v313 >> 8) | (v313 << 24)) << 24),
                                     8);
                    --v315;
                  }
                  while ( v315 );
                  LOBYTE(v293) = v766;
                  v1 = v804;
                  v6 = v778;
                  v8 = v774;
                  v38 = (int *)v813;
                  v294 = (DirectUI *)Size;
                }
                v348 = 0LL;
                if ( v812 )
                {
                  do
                    LOBYTE(v293) = *((_BYTE *)v294 + v348++) ^ (unsigned __int8)v293;
                  while ( v348 < (unsigned __int64)v812 );
                }
                v814 = v768;
                v349 = v772;
                v813 = v765;
                if ( (unsigned __int8)v293 != *(_QWORD *)((char *)v812 + v787) )
                {
                  DirectUI::HFree(v294, v293);
                  goto LABEL_387;
                }
                v778 = v294;
                HIDWORD(v762) = 0;
                if ( (unsigned int)v812 < 4 )
                  goto LABEL_389;
                LODWORD(v786) = *(_DWORD *)v294;
                v350 = RtlULongLongAdd((unsigned __int64)v294, 4LL, (__int64 *)&v778);
                v216 = v813;
                v768 = v814;
                v771 = v351;
                v772 = v352;
                v765 = v813;
                if ( v350 < 0 )
                  goto LABEL_425;
                v350 = RtlUIntAdd(0, 4, (int *)&v762 + 1);
                v768 = v814;
                v216 = v813;
                v765 = v813;
                v771 = v294;
                v772 = v349;
                if ( v350 < 0 )
                  goto LABEL_425;
                if ( (unsigned int)((_DWORD)v812 - HIDWORD(v762)) < 4 )
                {
                  v216 = v813;
                  goto LABEL_390;
                }
                v763 = *(_DWORD *)v778;
                v350 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (__int64 *)&v778);
                v216 = v813;
                v765 = v813;
                v771 = v353;
                v772 = v354;
                v768 = v814;
                if ( v350 < 0 )
                  goto LABEL_425;
                v350 = RtlUIntAdd(HIDWORD(v762), 4, (int *)&v762 + 1);
                v216 = v813;
                v765 = v813;
                v771 = v294;
                v772 = v349;
                v768 = v814;
                if ( v350 < 0 )
                  goto LABEL_425;
                if ( (int)v812 - HIDWORD(v762) < v763 )
                  goto LABEL_389;
                v350 = RtlUIntAdd(HIDWORD(v762), v763, (int *)&v762 + 1);
                v216 = v813;
                v765 = v813;
                v771 = v294;
                v772 = v349;
                v768 = v814;
                if ( v350 < 0 )
                  goto LABEL_425;
                if ( (char *)v294 + (unsigned int)v812 < (char *)v778 + v763
                  || (unsigned int)v812 + v294 - (DirectUI *)v778 - (unsigned __int64)v763 >= 8 )
                {
LABEL_389:
                  v216 = v813;
LABEL_390:
                  v350 = -1073741762;
                  v768 = v814;
                  v772 = v349;
                  v771 = v294;
                  v765 = v216;
LABEL_425:
                  LastError = v350 | 0x10000000;
                  v759 = LastError;
LABEL_224:
                  if ( !v216 )
                  {
LABEL_226:
                    if ( v38 )
                    {
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v38 + 1);
                      if ( lpMem_4 )
                      {
                        v218 = GetProcessHeap();
                        HeapFree(v218, 0, lpMem_4);
                        *((_QWORD *)v38 + 1) = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v38 + 3);
                      if ( lpMem_4 )
                      {
                        v219 = GetProcessHeap();
                        HeapFree(v219, 0, lpMem_4);
                        *((_QWORD *)v38 + 3) = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v38 + 5);
                      if ( lpMem_4 )
                      {
                        v220 = GetProcessHeap();
                        HeapFree(v220, 0, lpMem_4);
                        *((_QWORD *)v38 + 5) = 0LL;
                      }
                      v221 = GetProcessHeap();
                      HeapFree(v221, 0, v38);
                    }
                    v222 = v768;
                    if ( v768 )
                    {
                      v223 = GetProcessHeap();
                      HeapFree(v223, 0, v222);
                    }
                    v224 = (void *)dwBytes;
                    if ( dwBytes )
                    {
                      v225 = GetProcessHeap();
                      HeapFree(v225, 0, v224);
                    }
                    v226 = v772;
                    if ( v772 )
                    {
                      lpMem_4 = (unsigned __int8 *)*((_QWORD *)v772 + 1);
                      if ( lpMem_4 )
                      {
                        v227 = GetProcessHeap();
                        HeapFree(v227, 0, lpMem_4);
                        v226[1] = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)v226[3];
                      if ( lpMem_4 )
                      {
                        v228 = GetProcessHeap();
                        HeapFree(v228, 0, lpMem_4);
                        v226[3] = 0LL;
                      }
                      lpMem_4 = (unsigned __int8 *)v226[5];
                      if ( lpMem_4 )
                      {
                        v229 = GetProcessHeap();
                        HeapFree(v229, 0, lpMem_4);
                        v226[5] = 0LL;
                      }
                      v230 = GetProcessHeap();
                      HeapFree(v230, 0, v226);
                    }
                    v231 = v771;
                    if ( v771 )
                    {
                      v232 = GetProcessHeap();
                      HeapFree(v232, 0, v231);
                    }
                    if ( LastError < 0 )
                      goto LABEL_495;
                    if ( !LODWORD(v790[0]) )
                    {
LABEL_250:
                      LastError = -1073425151;
                      goto LABEL_494;
                    }
                    if ( v790[1] )
                    {
                      pcchLength = (size_t)v790[1];
                      v759 = RtlULongLongAdd((unsigned __int64)v790[1], 4LL, (__int64 *)&pcchLength);
                      LastError = v759;
                      if ( v759 < 0 )
                        goto LABEL_495;
                      v369 = (int *)pcchLength;
                      if ( !v367 )
                        v369 = 0LL;
                      if ( v367 != (_DWORD)v368 )
                        goto LABEL_486;
                      LastError = *v369;
                      v759 = LastError;
                      if ( LastError == -805306333 )
                      {
                        LODWORD(v762) = -2147024774;
                      }
                      else
                      {
                        LODWORD(v762) = LastError;
                        if ( LastError != -2147024774 )
                        {
                          LODWORD(v762) = LastError;
                          if ( LastError < 0 )
                            goto LABEL_495;
                        }
                      }
                      if ( LODWORD(v790[0]) != 6 )
                        goto LABEL_250;
                      if ( v790[1] )
                      {
                        v370 = v790[1];
                        v371 = 0;
                        i = (size_t)v790[1];
                        v372 = v368;
                        while ( !v371 )
                        {
                          v759 = RtlULongLongAdd((unsigned __int64)v370, v372, (__int64 *)&i);
                          LastError = v759;
                          if ( v759 < 0 )
                            goto LABEL_495;
                          v759 = RtlULongLongAdd(i, v373, (__int64 *)&i);
                          LastError = v759;
                          if ( v759 < 0 )
                            goto LABEL_495;
                          v370 = (LPVOID)i;
                          v371 = v374 + 1;
                        }
                        v759 = RtlULongLongAdd((unsigned __int64)v370, v372, (__int64 *)&i);
                        LastError = v759;
                        if ( v759 < 0 )
                          goto LABEL_495;
                        v377 = (LPVOID *)i;
                        if ( !v375 )
                          v377 = 0LL;
                        if ( v375 != 8 )
                          goto LABEL_486;
                        lpMem_4 = (unsigned __int8 *)*v377;
                        if ( v790[1] )
                        {
                          v378 = v790[1];
                          v379 = 0;
                          i = (size_t)v790[1];
                          while ( v379 < 2 )
                          {
                            v759 = RtlULongLongAdd((unsigned __int64)v378, v376, (__int64 *)&i);
                            LastError = v759;
                            if ( v759 < 0 )
                              goto LABEL_495;
                            v759 = RtlULongLongAdd(i, v380, (__int64 *)&i);
                            LastError = v759;
                            if ( v759 < 0 )
                              goto LABEL_495;
                            v378 = (LPVOID)i;
                            v379 = v381 + 1;
                          }
                          v759 = RtlULongLongAdd((unsigned __int64)v378, v376, (__int64 *)&i);
                          LastError = v759;
                          if ( v759 < 0 )
                            goto LABEL_495;
                          v384 = (_DWORD *)i;
                          if ( !v382 )
                            v384 = 0LL;
                          if ( v382 != (_DWORD)v383 )
                            goto LABEL_486;
                          LODWORD(v786) = *v384;
                          if ( v790[1] )
                          {
                            v385 = v790[1];
                            v386 = 0;
                            i = (size_t)v790[1];
                            while ( v386 < 3 )
                            {
                              v759 = RtlULongLongAdd((unsigned __int64)v385, v383, (__int64 *)&i);
                              LastError = v759;
                              if ( v759 < 0 )
                                goto LABEL_495;
                              v759 = RtlULongLongAdd(i, v387, (__int64 *)&i);
                              LastError = v759;
                              if ( v759 < 0 )
                                goto LABEL_495;
                              v385 = (LPVOID)i;
                              v386 = v388 + 1;
                            }
                            v759 = RtlULongLongAdd((unsigned __int64)v385, 4LL, (__int64 *)&i);
                            LastError = v759;
                            if ( v759 < 0 )
                              goto LABEL_495;
                            v391 = i;
                            if ( !v390 )
                              v391 = 0LL;
                            pcchLength = v391;
                            if ( v790[1] )
                            {
                              v392 = v790[1];
                              v393 = 0;
                              i = (size_t)v790[1];
                              while ( v393 < (unsigned int)v389 )
                              {
                                v759 = RtlULongLongAdd((unsigned __int64)v392, 4LL, (__int64 *)&i);
                                LastError = v759;
                                if ( v759 < 0 )
                                  goto LABEL_495;
                                v759 = RtlULongLongAdd(i, v394, (__int64 *)&i);
                                LastError = v759;
                                if ( v759 < 0 )
                                  goto LABEL_495;
                                v392 = (LPVOID)i;
                                v393 = v395 + 1;
                                v389 = 4LL;
                              }
                              v759 = RtlULongLongAdd((unsigned __int64)v392, v389, (__int64 *)&i);
                              LastError = v759;
                              if ( v759 < 0 )
                                goto LABEL_495;
                              v398 = (_DWORD *)i;
                              if ( !v396 )
                                v398 = 0LL;
                              if ( v396 != v397 )
                                goto LABEL_486;
                              LODWORD(v787) = *v398;
                              if ( v790[1] )
                              {
                                v399 = v790[1];
                                v400 = 0;
                                i = (size_t)v790[1];
                                while ( v400 < 5 )
                                {
                                  v759 = RtlULongLongAdd((unsigned __int64)v399, 4LL, (__int64 *)&i);
                                  LastError = v759;
                                  if ( v759 < 0 )
                                    goto LABEL_495;
                                  v759 = RtlULongLongAdd(i, v401, (__int64 *)&i);
                                  LastError = v759;
                                  if ( v759 < 0 )
                                    goto LABEL_495;
                                  v399 = (LPVOID)i;
                                  v400 = v402 + 1;
                                }
                                v33 = RtlULongLongAdd((unsigned __int64)v399, 4LL, (__int64 *)&i);
                                v759 = v33;
                                LastError = v33;
                                if ( v33 >= 0 )
                                {
                                  v405 = (int *)i;
                                  if ( !v403 )
                                    v405 = 0LL;
                                  if ( v403 != 4 )
                                    goto LABEL_486;
                                  if ( (unsigned __int8 *)v779 != lpMem_4 )
                                    goto LABEL_250;
                                  v797 = *v405;
                                  v801 = v786;
                                  if ( (unsigned int)v787 > 4 || (unsigned int)v404 > 4 )
                                  {
                                    LastError = -2147024774;
                                    goto LABEL_494;
                                  }
                                  memcpy_0(v807, (const void *)pcchLength, v404);
                                  if ( (_DWORD)v762 )
                                  {
                                    LastError = v762;
                                    v759 = v762;
                                  }
LABEL_495:
                                  Src[0] = 0LL;
                                  v406 = Src[1];
                                  if ( Src[1] )
                                  {
                                    v407 = GetProcessHeap();
                                    HeapFree(v407, 0, v406);
                                    Src[1] = 0LL;
                                  }
                                  v790[0] = 0LL;
                                  v408 = v790[1];
                                  if ( v790[1] )
                                  {
                                    v409 = GetProcessHeap();
                                    HeapFree(v409, 0, v408);
                                    v790[1] = 0LL;
                                  }
                                  if ( v8 )
                                  {
                                    v410 = GetProcessHeap();
                                    HeapFree(v410, 0, v8);
                                  }
                                  if ( v6 )
                                  {
                                    v411 = GetProcessHeap();
                                    HeapFree(v411, 0, v6);
                                  }
                                  if ( LastError < 0 )
                                  {
                                    v3 = 0;
                                    v2 = 0;
                                    goto LABEL_889;
                                  }
                                  if ( !v797 )
                                    goto LABEL_526;
                                  *(_OWORD *)v785 = 0LL;
                                  v412 = 0LL;
                                  *(_OWORD *)v803 = 0LL;
                                  v413 = GetProcessHeap();
                                  v414 = HeapAlloc(v413, 8u, 0xA0uLL);
                                  if ( !v414 )
                                  {
                                    v414 = 0LL;
                                    goto LABEL_518;
                                  }
                                  *v414 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                  v414[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                  v414[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                  v414[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                  v414[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                  v414[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                  v414[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                  v414[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                  v414[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                  v414[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                  v415 = GetProcessHeap();
                                  v416 = HeapAlloc(v415, 8u, 8uLL);
                                  v412 = v416;
                                  if ( !v416 )
                                  {
                                    v412 = 0LL;
                                    goto LABEL_518;
                                  }
                                  *v416 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                  v762 = 8LL;
                                  lpMem_4 = (unsigned __int8 *)__rdtsc();
                                  LODWORD(v767) = 0;
                                  if ( (int)RtlUIntAdd(4u, 4, (int *)&v767) < 0 )
                                    goto LABEL_518;
                                  if ( (int)RtlUIntAdd(0, (int)v767, (int *)&v762 + 1) < 0 )
                                    goto LABEL_518;
                                  LODWORD(v767) = 0;
                                  if ( (int)RtlUIntAdd(v417, 160, (int *)&v767) < 0 )
                                    goto LABEL_518;
                                  v418 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
                                  if ( (v420 | v418) < 0 )
                                    goto LABEL_518;
                                  LODWORD(v767) = 0;
                                  if ( (int)RtlUIntAdd(v419, 8, (int *)&v767) < 0 )
                                    goto LABEL_518;
                                  v421 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
                                  if ( (v423 | v421) < 0 )
                                    goto LABEL_518;
                                  LODWORD(v767) = 0;
                                  if ( (int)RtlUIntAdd(v422, 8, (int *)&v767) < 0 )
                                    goto LABEL_518;
                                  v424 = RtlUIntAdd(HIDWORD(v762), (int)v767, (int *)&v762 + 1);
                                  if ( (v425 | v424) < 0 )
                                    goto LABEL_518;
                                  HIDWORD(v785[0]) = HIDWORD(v762);
                                  v426 = HIDWORD(v762);
                                  v427 = GetProcessHeap();
                                  v428 = HeapAlloc(v427, 8u, v426);
                                  if ( !v428 )
                                    goto LABEL_518;
                                  v785[1] = (size_t)v428;
                                  v429 = (unsigned __int64)v428;
                                  LODWORD(v794) = 0;
                                  Size = (SIZE_T)v428;
                                  v430 = v762;
                                  v793 = 0LL;
                                  LODWORD(v785[0]) = 0;
                                  v774 = v412;
                                  v778 = v414;
                                  v437 = RtlULongLongAdd(v429, 4LL, (__int64 *)&v794);
                                  if ( v437 < 0 || (unsigned __int64)(v438 + 2) > v785[1] + HIDWORD(v785[0]) )
                                    goto LABEL_518;
                                  v440 = v794;
                                  *v438 = v439;
                                  *v440 = v439;
                                  v441 = ++LODWORD(v785[0]);
                                  LODWORD(v776) = 0;
                                  pcchLength = 0LL;
                                  if ( v785[1] )
                                  {
                                    v444 = (int *)v785[1];
                                    v445 = 0;
                                    v779 = v785[1];
                                    while ( v445 < v441 )
                                    {
                                      v446 = *v444;
                                      LODWORD(v762) = 0;
                                      if ( (int)RtlUIntAdd(4u, v446, (int *)&v762) < 0
                                        || (int)RtlULongLongAdd(v447, (unsigned int)v762, (__int64 *)&v779) < 0 )
                                      {
                                        goto LABEL_518;
                                      }
                                      v444 = (int *)v779;
                                      v445 = v448 + 1;
                                    }
                                    if ( (int)RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v776) < 0
                                      || (unsigned __int64)(v449 + 41) > v785[1] + HIDWORD(v785[0]) )
                                    {
                                      goto LABEL_518;
                                    }
                                    *v449 = 160;
                                    v442 = 0LL;
                                    memcpy_0(v776, v414, 0xA0uLL);
                                    v443 = 4;
                                  }
                                  else
                                  {
                                    LODWORD(v762) = 0;
                                    v442 = 0LL;
                                    if ( (int)RtlUIntAdd(v439, 160, (int *)&v762) < 0
                                      || (int)RtlUIntAdd(HIDWORD(v785[0]), v762, (int *)v785 + 1) < 0 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  v450 = LODWORD(v785[0]) + 1;
                                  LODWORD(v776) = 0;
                                  ++LODWORD(v785[0]);
                                  pcchLength = 0LL;
                                  if ( v412 )
                                  {
                                    if ( !v430 )
                                      goto LABEL_518;
                                  }
                                  else if ( v430 )
                                  {
                                    goto LABEL_518;
                                  }
                                  if ( v785[1] )
                                  {
                                    v452 = (int *)v785[1];
                                    v453 = 0;
                                    v779 = v785[1];
                                    while ( v453 < v450 )
                                    {
                                      v454 = *v452;
                                      LODWORD(v762) = 0;
                                      if ( (int)RtlUIntAdd(4u, v454, (int *)&v762) < 0
                                        || (int)RtlULongLongAdd(v455, (unsigned int)v762, (__int64 *)&v779) < 0 )
                                      {
                                        goto LABEL_518;
                                      }
                                      v452 = (int *)v779;
                                      v453 = v456 + 1;
                                    }
                                    if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&v776) < 0
                                      || (unsigned __int64)v457 + v430 + 4 > v785[1] + HIDWORD(v785[0]) )
                                    {
                                      goto LABEL_518;
                                    }
                                    *v457 = v430;
                                    if ( v412 )
                                      memcpy_0(v776, v412, v430);
                                    v451 = 4;
                                  }
                                  else
                                  {
                                    LODWORD(v762) = 0;
                                    if ( (int)RtlUIntAdd(v443, v430, (int *)&v762) < 0
                                      || (int)RtlUIntAdd(HIDWORD(v785[0]), v762, (int *)v785 + 1) < 0 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  v458 = LODWORD(v785[0]) + 1;
                                  LODWORD(v776) = 0;
                                  ++LODWORD(v785[0]);
                                  pcchLength = 0LL;
                                  if ( v785[1] )
                                  {
                                    v460 = (int *)v785[1];
                                    v461 = 0;
                                    v779 = v785[1];
                                    while ( v461 < v458 )
                                    {
                                      v462 = *v460;
                                      LODWORD(v762) = 0;
                                      if ( (int)RtlUIntAdd(4u, v462, (int *)&v762) < 0
                                        || (int)RtlULongLongAdd(v463, (unsigned int)v762, (__int64 *)&v779) < 0 )
                                      {
                                        goto LABEL_518;
                                      }
                                      v460 = (int *)v779;
                                      v461 = v464 + 1;
                                    }
                                    if ( (int)RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v776) < 0
                                      || (unsigned __int64)(v465 + 3) > v785[1] + HIDWORD(v785[0]) )
                                    {
                                      goto LABEL_518;
                                    }
                                    v466 = v776;
                                    v467 = lpMem_4;
                                    *v465 = 8;
                                    v459 = 4;
                                    *v466 = v467;
                                  }
                                  else
                                  {
                                    LODWORD(v762) = 0;
                                    if ( (int)RtlUIntAdd(v451, 8, (int *)&v762) < 0
                                      || (int)RtlUIntAdd(HIDWORD(v785[0]), v762, (int *)v785 + 1) < 0 )
                                    {
                                      goto LABEL_518;
                                    }
                                  }
                                  ++LODWORD(v785[0]);
                                  LODWORD(v762) = 0;
                                  if ( (int)RtlUIntAdd(v459, v459, (int *)&v762) < 0
                                    || (LODWORD(v767) = v762,
                                        LODWORD(v762) = 0,
                                        (int)RtlUIntAdd(v468, 8, (int *)&v762) < 0)
                                    || (int)RtlUIntAdd(v469, v762, (int *)&v767) < 0 )
                                  {
LABEL_518:
                                    v431 = (void *)v785[1];
                                    v785[0] = 0LL;
                                    if ( v785[1] )
                                    {
                                      v432 = GetProcessHeap();
                                      HeapFree(v432, 0, v431);
                                      v785[1] = 0LL;
                                    }
                                    v433 = v803[1];
                                    v803[0] = 0LL;
                                    if ( v803[1] )
                                    {
                                      v434 = GetProcessHeap();
                                      HeapFree(v434, 0, v433);
                                      v803[1] = 0LL;
                                    }
                                    if ( v414 )
                                    {
                                      v435 = GetProcessHeap();
                                      HeapFree(v435, 0, v414);
                                    }
                                    if ( v412 )
                                    {
                                      v436 = GetProcessHeap();
                                      HeapFree(v436, 0, v412);
                                    }
LABEL_526:
                                    v3 = v801;
                                    v1 = (int *)v807;
                                    v2 = v800;
                                    v793 = 0LL;
                                    goto LABEL_889;
                                  }
                                  v768 = 0LL;
                                  v781 = 0;
                                  v793 = 0LL;
                                  LODWORD(v762) = 0;
                                  v765 = 0LL;
                                  v814 = 0LL;
                                  v783 = (unsigned int)v767;
                                  v772 = 0LL;
                                  LODWORD(v767) = 0;
                                  i = 0LL;
                                  lpMem_4 = (unsigned __int8 *)__rdtsc();
                                  v789 = 8;
                                  v471 = RtlUIntAdd(8u, SHIDWORD(v785[0]), (int *)&v789);
                                  if ( v471 < 0 )
                                  {
LABEL_585:
                                    v484 = v471 | 0x10000000;
                                    if ( v484 < 0 )
                                    {
                                      v548 = v772;
                                      goto LABEL_849;
                                    }
                                    v485 = (unsigned __int8 *)v772;
                                    v813 = 0LL;
                                    if ( v772 )
                                    {
                                      if ( !v472
                                        || (dwBytes = v472 + 8LL,
                                            v486 = DirectUI::HAlloc((DirectUI *)dwBytes, v470),
                                            (Size = (SIZE_T)v486) == 0) )
                                      {
                                        v548 = v772;
                                        v484 = -805306367;
                                        goto LABEL_850;
                                      }
                                      LOBYTE(v766) = 0;
                                      v487 = 0LL;
                                      if ( (_DWORD)v767 )
                                      {
                                        v488 = 0;
                                        do
                                          v488 ^= v485[v487++];
                                        while ( v487 < (unsigned int)v767 );
                                        LOBYTE(v766) = v488;
                                      }
                                      v812 = (void *)0xC81ECB17B1B54A58LL;
                                      v489 = v486;
                                      HIDWORD(v762) = 0;
                                      v490 = -1;
                                      v771 = v489;
                                      v491 = v485;
                                      v492 = 0;
                                      v493 = (unsigned __int8)v767 & 7;
                                      if ( ((unsigned __int8)v767 & 7) != 0 )
                                      {
                                        HIDWORD(v762) = 0;
                                        v494 = 0;
                                        v495 = 56;
                                        do
                                        {
                                          v496 = *v491++;
                                          if ( v492 >= 4 )
                                          {
                                            v497 = (v496 << v495) | HIDWORD(v762);
                                            HIDWORD(v762) = v497;
                                          }
                                          else
                                          {
                                            v497 = HIDWORD(v762);
                                            v494 |= v496 << (v495 - 32);
                                          }
                                          ++v492;
                                          v495 -= 8;
                                        }
                                        while ( (int)v492 < v493 );
                                        v492 = v494 ^ 0xB17A307A;
                                        v498 = v497 ^ 0x42F6B18D;
                                        v499 = v494 ^ 0xB17A307A;
                                        v500 = 0;
                                        v501 = v497 ^ 0x42F6B18D;
                                        v502 = (SIZE_T)v771;
                                        do
                                        {
                                          HIDWORD(v762) = v497;
                                          v779 = v502 + 1;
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
                                          *(_BYTE *)v771 = v503;
                                          v502 = v779;
                                          v497 = HIDWORD(v762);
                                          v771 = (LPVOID)v779;
                                        }
                                        while ( v500 < v493 );
                                        v442 = (unsigned int *)i;
                                        v489 = (void *)v779;
                                        v772 = v485;
                                        v778 = v414;
                                        v774 = v412;
                                        v771 = (LPVOID)v779;
                                        if ( (unsigned int)v493 > 4 )
                                        {
                                          v490 = v498 >> (8 * (8 - v493)) << (8 * (8 - v493));
                                          v489 = (void *)v779;
LABEL_606:
                                          v504 = v494;
                                          goto LABEL_607;
                                        }
                                        v490 = 0;
                                        if ( (unsigned int)v493 >= 4 )
                                          goto LABEL_606;
                                        v504 = v494;
                                        v492 = v492 >> (8 * (4 - v493)) << (8 * (4 - v493));
                                        v489 = v771;
                                      }
                                      else
                                      {
                                        v504 = 0;
                                      }
LABEL_607:
                                      lpMem_4 = (unsigned __int8 *)((unsigned __int64)(unsigned int)v767 >> 3);
                                      if ( lpMem_4 )
                                      {
                                        v505 = HIDWORD(v762);
                                        v506 = (char *)lpMem_4;
                                        v507 = WORD2(v812);
                                        LODWORD(v787) = 19032;
                                        LODWORD(v795) = WORD1(v812);
                                        v508 = HIDWORD(v812) ^ 0xB1B54A58;
                                        pcchLength = (size_t)v489 + 7;
                                        v509 = v491 + 2;
                                        do
                                        {
                                          v510 = v509[1] | ((*v509 | ((*(v509 - 1) | (*(v509 - 2) << 8)) << 8)) << 8);
                                          v511 = v509[5] | ((v509[4] | ((v509[3] | (v509[2] << 8)) << 8)) << 8);
                                          lpMem_4 = v509 + 8;
                                          v512 = v511 ^ v490;
                                          v513 = v510 ^ HIDWORD(v812) ^ (v512 - 19032) ^ v492;
                                          v514 = (__ROR4__(v513, 7) + WORD1(v812) * __ROR4__(v513 ^ HIDWORD(v812), 15)) ^ v512;
                                          v515 = (v507 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513;
                                          v516 = (__ROR4__(v515, 27) + HIWORD(v812) * __ROR4__(v515 ^ v507, 28)) ^ v514;
                                          v517 = (HIDWORD(v812) - (v516 ^ 0xB1B54A58)) ^ v515;
                                          v518 = (WORD1(v812) * (v517 - 19032) - (v517 >> 6)) ^ v516;
                                          v519 = (19032 * (v507 ^ __ROR4__(v518, 15))) ^ v517;
                                          v520 = (v507 * (HIWORD(v812) + __ROR4__(~v519, 3))) ^ v518;
                                          v521 = (v520 - HIDWORD(v812) - 19032) ^ v519;
                                          v522 = (v795 * (v521 ^ HIWORD(v812))) ^ __ROR4__(v521, 10) ^ v520;
                                          v523 = __ROR4__(v522, 3) ^ (v507 * __ROR4__(v522 ^ 0x4A58, 26)) ^ v521;
                                          v524 = (19032 * (__ROR4__(v523, 15) - HIWORD(v812))) ^ v522;
                                          v525 = (v524 >> 15) ^ (19032 * ((8 * (v524 - v507)) | ((v524 - v507) >> 29))) ^ (v524 >> 1) ^ (19032 * (v524 ^ HIWORD(v812))) ^ v523;
                                          v526 = (WORD1(v812) * (v525 - v507) - (v525 >> 13)) ^ v524;
                                          v527 = __ROR4__(v526, 11) ^ (v507 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                                          v528 = (v527 - HIWORD(v812) + 1313519016) ^ v526;
                                          v529 = (19032 * (v528 ^ WORD1(v812)) - __ROR4__(v528, 7)) ^ v527;
                                          v530 = (WORD1(v812) * __ROR4__(v529 ^ HIWORD(v812), 28) - __ROR4__(v529, 16)) ^ v528;
                                          v531 = (__ROR4__(v530, 4) + v507 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                                          v532 = __ROR4__(v531, 9) ^ (HIWORD(v812) * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                                          v533 = (19032 * __ROR4__(v532 ^ HIDWORD(v812), 24) - __ROR4__(v532, 30)) ^ v531;
                                          v534 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                                          v535 = (v534 >> 8) ^ (v507 * (v534 ^ WORD1(v812))) ^ v533;
                                          v536 = v535 ^ v508;
                                          v492 = v504 ^ v535;
                                          v537 = (_BYTE *)pcchLength;
                                          pcchLength += 8LL;
                                          v538 = v505 ^ v536 ^ v534;
                                          LODWORD(v786) = v538;
                                          *(v537 - 4) = v492;
                                          *v537 = v538;
                                          v505 = v511;
                                          *(v537 - 5) = (unsigned __int64)v492 >> 8;
                                          v539 = (v538 >> 8) | (v538 << 24);
                                          *(v537 - 1) = BYTE1(v538);
                                          v509 = lpMem_4;
                                          *(v537 - 6) = (unsigned __int16)((unsigned __int64)v492 >> 8) >> 8;
                                          *(v537 - 2) = (unsigned __int16)(v538 >> 8) >> 8;
                                          *(v537 - 7) = __ROR4__(
                                                          ((((unsigned __int64)v492 >> 8) | (v492 << 24)) >> 8) | ((((unsigned __int64)v492 >> 8) | (v492 << 24)) << 24),
                                                          8);
                                          v490 = v786;
                                          *(v537 - 3) = __ROR4__((v539 >> 8) | (v539 << 24), 8);
                                          v504 = v510;
                                          --v506;
                                        }
                                        while ( v506 );
                                        LastError = v759;
                                        v412 = v774;
                                        v414 = v778;
                                        v442 = (unsigned int *)i;
                                      }
                                      *(_QWORD *)(Size + (unsigned int)v767) = (unsigned __int8)v766;
                                      v540 = GetProcessHeap();
                                      v541 = HeapAlloc(v540, 8u, 0x30uLL);
                                      v542 = 0LL;
                                      if ( v541 )
                                        v542 = (size_t)v541;
                                      i = v542;
                                      lpMem_4 = 0LL;
                                      v543 = v541 == 0LL ? 0xC0000017 : 0;
                                      if ( v541 )
                                      {
                                        v544 = i;
                                        v545 = (unsigned int)dwBytes;
                                        *(_DWORD *)i = dwBytes;
                                        v546 = GetProcessHeap();
                                        v547 = HeapAlloc(v546, 8u, (unsigned int)v545);
                                        if ( v547 )
                                        {
                                          *(_QWORD *)(v544 + 8) = v547;
                                          memcpy_0(v547, (const void *)Size, v545);
                                          v548 = v772;
                                          *(_DWORD *)(v544 + 16) = 160;
                                          v564 = GetProcessHeap();
                                          v565 = HeapAlloc(v564, 8u, 0xA0uLL);
                                          if ( v565 )
                                          {
                                            *(_QWORD *)(v544 + 24) = v565;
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
                                            *(_DWORD *)(v544 + 32) = 8;
                                            v566 = GetProcessHeap();
                                            v567 = HeapAlloc(v566, 8u, 8uLL);
                                            if ( v567 )
                                            {
                                              *(_QWORD *)(v544 + 40) = v567;
                                              v568 = i;
                                              v543 = 0;
                                              **(_QWORD **)(i + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                              v554 = (unsigned int *)v568;
                                              goto LABEL_627;
                                            }
                                          }
                                          v543 = -1073741801;
LABEL_617:
                                          v549 = i;
                                          if ( i )
                                          {
                                            lpMem_4 = *(unsigned __int8 **)(i + 8);
                                            if ( lpMem_4 )
                                            {
                                              v550 = GetProcessHeap();
                                              HeapFree(v550, 0, lpMem_4);
                                              v549 = i;
                                              *(_QWORD *)(i + 8) = 0LL;
                                            }
                                            lpMem_4 = *(unsigned __int8 **)(v549 + 24);
                                            if ( lpMem_4 )
                                            {
                                              v551 = GetProcessHeap();
                                              HeapFree(v551, 0, lpMem_4);
                                              v549 = i;
                                              *(_QWORD *)(i + 24) = 0LL;
                                            }
                                            lpMem_4 = *(unsigned __int8 **)(v549 + 40);
                                            if ( lpMem_4 )
                                            {
                                              v552 = GetProcessHeap();
                                              HeapFree(v552, 0, lpMem_4);
                                              *(_QWORD *)(i + 40) = 0LL;
                                            }
                                            v553 = GetProcessHeap();
                                            HeapFree(v553, 0, (LPVOID)i);
                                          }
                                          if ( v543 < 0 )
                                            goto LABEL_628;
                                          v554 = (unsigned int *)v813;
LABEL_627:
                                          v442 = v554;
                                          v813 = 0LL;
LABEL_628:
                                          v772 = v548;
                                          v778 = v414;
                                          v774 = v412;
                                          i = (size_t)v442;
                                          v555 = GetProcessHeap();
                                          HeapFree(v555, 0, (LPVOID)Size);
                                          v556 = v813;
                                          if ( v813 )
                                          {
                                            lpMem_4 = (unsigned __int8 *)*((_QWORD *)v813 + 1);
                                            if ( lpMem_4 )
                                            {
                                              v557 = GetProcessHeap();
                                              HeapFree(v557, 0, lpMem_4);
                                              v556 = v813;
                                              *((_QWORD *)v813 + 1) = 0LL;
                                            }
                                            lpMem_4 = (unsigned __int8 *)v556[3];
                                            if ( lpMem_4 )
                                            {
                                              v558 = GetProcessHeap();
                                              HeapFree(v558, 0, lpMem_4);
                                              v556 = v813;
                                              *((_QWORD *)v813 + 3) = 0LL;
                                            }
                                            lpMem_4 = (unsigned __int8 *)v556[5];
                                            if ( lpMem_4 )
                                            {
                                              v559 = GetProcessHeap();
                                              HeapFree(v559, 0, lpMem_4);
                                              *((_QWORD *)v813 + 5) = 0LL;
                                            }
                                            v560 = GetProcessHeap();
                                            HeapFree(v560, 0, v813);
                                            i = (size_t)v442;
                                            v774 = v412;
                                            v778 = v414;
                                            v772 = v548;
                                          }
                                          v484 = v543 | 0x10000000;
                                          if ( v484 < 0 )
                                            goto LABEL_849;
                                          v561 = *v442;
                                          v796 = 0;
                                          HIDWORD(v762) = 4;
                                          v563 = RtlUIntAdd(4u, v561, (int *)&v762 + 1);
                                          if ( v563 >= 0 )
                                          {
                                            v563 = RtlUIntAdd(HIDWORD(v762), v562, (int *)&v762 + 1);
                                            if ( v563 >= 0 )
                                            {
                                              v563 = RtlUIntAdd(HIDWORD(v762), v442[4], (int *)&v762 + 1);
                                              if ( v563 >= 0 )
                                              {
                                                v563 = RtlUIntAdd(HIDWORD(v762), 4, (int *)&v762 + 1);
                                                if ( v563 >= 0 )
                                                {
                                                  v563 = RtlUIntAdd(HIDWORD(v762), v442[8], (int *)&v762 + 1);
                                                  if ( v563 >= 0 )
                                                  {
                                                    v796 = HIDWORD(v762);
                                                    v569 = HIDWORD(v762);
                                                    v570 = GetProcessHeap();
                                                    v571 = HeapAlloc(v570, 8u, v569);
                                                    pcchLength = (size_t)v571;
                                                    if ( !v571 )
                                                    {
                                                      v587 = -1073741801;
                                                      goto LABEL_666;
                                                    }
                                                    *v571 = *v442;
                                                    v771 = v571;
                                                    v572 = RtlULongLongAdd(
                                                             (unsigned __int64)v571,
                                                             4LL,
                                                             (__int64 *)&v771);
                                                    v813 = v573;
                                                    v563 = v572;
                                                    if ( v572 < 0 )
                                                      goto LABEL_659;
                                                    memcpy_0(v771, *((const void **)v442 + 1), *v442);
                                                    v574 = RtlULongLongAdd(
                                                             (unsigned __int64)v771,
                                                             *v442,
                                                             (__int64 *)&v771);
                                                    v573 = (void *)pcchLength;
                                                    v563 = v574;
                                                    v813 = (LPVOID)pcchLength;
                                                    if ( v574 < 0 )
                                                      goto LABEL_659;
                                                    v575 = v771;
                                                    *(_DWORD *)v771 = v442[4];
                                                    v576 = RtlULongLongAdd(
                                                             (unsigned __int64)v575,
                                                             4LL,
                                                             (__int64 *)&v771);
                                                    v573 = v577;
                                                    v563 = v576;
                                                    v813 = v577;
                                                    if ( v576 < 0 )
                                                      goto LABEL_659;
                                                    memcpy_0(v771, *((const void **)v442 + 3), v442[4]);
                                                    v578 = RtlULongLongAdd(
                                                             (unsigned __int64)v771,
                                                             v442[4],
                                                             (__int64 *)&v771);
                                                    v573 = (void *)pcchLength;
                                                    v563 = v578;
                                                    v813 = (LPVOID)pcchLength;
                                                    if ( v578 < 0 )
                                                      goto LABEL_659;
                                                    v579 = v771;
                                                    *(_DWORD *)v771 = v442[8];
                                                    v580 = RtlULongLongAdd(
                                                             (unsigned __int64)v579,
                                                             4LL,
                                                             (__int64 *)&v771);
                                                    v573 = v581;
                                                    v563 = v580;
                                                    v813 = v581;
                                                    if ( v580 < 0
                                                      || (memcpy_0(v771, *((const void **)v442 + 5), v442[8]),
                                                          v563 = RtlULongLongAdd(
                                                                   (unsigned __int64)v771,
                                                                   v442[8],
                                                                   (__int64 *)&v771),
                                                          v813 = (LPVOID)pcchLength,
                                                          v573 = (void *)pcchLength,
                                                          v563 < 0) )
                                                    {
LABEL_659:
                                                      if ( v573 )
                                                      {
                                                        v582 = GetProcessHeap();
                                                        HeapFree(v582, 0, v813);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v768 = (void *)pcchLength;
                                                      v781 = v796;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v484 = v563 | 0x10000000;
                                          if ( v484 < 0 )
                                            goto LABEL_849;
                                          v792 = 8;
                                          v583 = RtlUIntAdd(8u, v783, (int *)&v792);
                                          v484 = v583 | 0x10000000;
                                          if ( v583 < 0 )
                                            goto LABEL_693;
                                          v586 = (v792 + 7) & 0xFFFFFFF8;
                                          if ( v586 < v792 )
                                          {
                                            v484 = -1073741675;
                                            goto LABEL_849;
                                          }
                                          v802 = (v792 + 7) & 0xFFFFFFF8;
                                          v768 = v584;
                                          v548 = v585;
                                          v484 = RtlUIntAdd(v586, 8, (int *)&v802);
                                          if ( v484 < 0 )
                                            goto LABEL_849;
                                          v768 = v588;
                                          if ( !v785[1] )
                                            goto LABEL_670;
                                          v768 = v588;
                                          if ( LODWORD(v785[0]) <= 1 )
                                            goto LABEL_670;
                                          v589 = (int *)v785[1];
                                          v590 = 0;
                                          v813 = (LPVOID)v785[1];
                                          i = (size_t)v442;
                                          v774 = v412;
                                          v778 = v414;
                                          v772 = v548;
                                          while ( !v590 )
                                          {
                                            v783 = *v589;
                                            v484 = RtlULongLongAdd((unsigned __int64)v589, 4LL, (__int64 *)&v813);
                                            if ( v484 < 0 )
                                              goto LABEL_849;
                                            v484 = RtlULongLongAdd((unsigned __int64)v813, v783, (__int64 *)&v813);
                                            if ( v484 < 0 )
                                              goto LABEL_849;
                                            v589 = (int *)v813;
                                            v590 = v591 + 1;
                                          }
                                          LODWORD(v786) = *v589;
                                          v484 = RtlULongLongAdd((unsigned __int64)v589, 4LL, (__int64 *)&v813);
                                          if ( v484 < 0 )
                                            goto LABEL_849;
                                          v768 = v592;
                                          if ( !v785[1] || (v768 = v592, LODWORD(v785[0]) <= 2) )
                                          {
LABEL_670:
                                            v484 = -1073741811;
                                            goto LABEL_849;
                                          }
                                          v593 = (int *)v785[1];
                                          v594 = 0;
                                          v813 = (LPVOID)v785[1];
                                          while ( v594 < 2 )
                                          {
                                            v783 = *v593;
                                            v484 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&v813);
                                            if ( v484 < 0 )
                                              goto LABEL_849;
                                            v484 = RtlULongLongAdd((unsigned __int64)v813, v783, (__int64 *)&v813);
                                            if ( v484 < 0 )
                                              goto LABEL_849;
                                            v593 = (int *)v813;
                                            v594 = v595 + 1;
                                          }
                                          v484 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&v813);
                                          if ( v484 < 0 )
                                            goto LABEL_849;
                                          v768 = v596;
                                          HIDWORD(v762) = 4;
                                          v484 = RtlUIntAdd(4u, v802, (int *)&v762 + 1);
                                          if ( v484 < 0
                                            || (v484 = RtlUIntAdd(HIDWORD(v762), v597, (int *)&v762 + 1), v484 < 0)
                                            || (v484 = RtlUIntAdd(HIDWORD(v762), v786, (int *)&v762 + 1), v484 < 0)
                                            || (v484 = RtlUIntAdd(HIDWORD(v762), 4, (int *)&v762 + 1), v484 < 0)
                                            || (v484 = RtlUIntAdd(HIDWORD(v762), v598, (int *)&v762 + 1), v484 < 0) )
                                          {
LABEL_693:
                                            if ( v484 < 0 )
                                              goto LABEL_849;
                                            v600 = 0;
                                          }
                                          else
                                          {
                                            v768 = v599;
                                            if ( HIDWORD(v762) > 0x400000 )
                                            {
                                              v484 = -2147418113;
                                              goto LABEL_849;
                                            }
                                            v600 = HIDWORD(v762);
                                            LODWORD(v762) = HIDWORD(v762);
                                          }
                                          v601 = v600;
                                          v602 = GetProcessHeap();
                                          v603 = HeapAlloc(v602, 8u, v601);
                                          v604 = v793;
                                          if ( v603 )
                                            v604 = v603;
                                          v793 = v604;
                                          v484 = v603 != 0LL ? 0x10000000 : -805306345;
                                          if ( v603 )
                                          {
                                            hModule = 0LL;
                                            v808 = 0LL;
                                            v809 = 0LL;
                                            if ( !v768 || !v604 )
                                            {
                                              v484 = -2147024809;
                                              goto LABEL_849;
                                            }
                                            LODWORD(v809) = v781;
                                            *(_QWORD *)((char *)&v809 + 4) = (unsigned int)v762;
                                            *(_QWORD *)&v808 = v768;
                                            *((_QWORD *)&v808 + 1) = v604;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                              && (v606 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v607 = ((__int64 (__fastcall *)(__int64, __int128 *))v606)(134LL, &v808);
                                              v484 = v607 | 0x10000000;
                                              if ( v607 >= 0 )
                                              {
                                                v608 = DWORD1(v809);
                                                goto LABEL_713;
                                              }
                                            }
                                            else
                                            {
                                              v605 = GetLastError();
                                              v484 = v605;
                                              if ( v605 > 0 )
                                                v484 = (unsigned __int16)v605 | 0x80070000;
                                              if ( v484 >= 0 )
                                                v484 = -2147467259;
                                            }
                                            if ( v484 == -805306333 )
                                            {
                                              v484 = -2147024774;
                                              goto LABEL_849;
                                            }
                                            if ( v484 >= 0 )
                                            {
                                              v608 = v762;
LABEL_713:
                                              v813 = 0LL;
                                              v763 = 0;
                                              v812 = v793;
                                              if ( v608 < 4 )
                                              {
LABEL_714:
                                                v484 = -805306306;
                                                goto LABEL_849;
                                              }
                                              LODWORD(v762) = *(_DWORD *)v793;
                                              v609 = RtlULongLongAdd((unsigned __int64)v793, 4LL, (__int64 *)&v812);
                                              v611 = 0LL;
                                              v612 = v609;
                                              if ( v609 < 0 )
                                                goto LABEL_771;
                                              v612 = RtlUIntAdd(0, 4, (int *)&v763);
                                              if ( v612 < 0 )
                                              {
                                                v646 = v613;
                                                goto LABEL_772;
                                              }
                                              if ( v614 - v763 < (unsigned int)v615 )
                                                goto LABEL_714;
                                              pcchLength = (size_t)v812;
                                              v779 = v615;
                                              v612 = RtlULongLongAdd(
                                                       (unsigned __int64)v812,
                                                       (unsigned int)v615,
                                                       (__int64 *)&v812);
                                              if ( v612 < 0 )
                                                goto LABEL_771;
                                              v612 = RtlUIntAdd(v763, v616, (int *)&v763);
                                              if ( v612 < 0 )
                                                goto LABEL_771;
                                              if ( v617 - v763 < 4 )
                                                goto LABEL_714;
                                              v783 = *(_DWORD *)v812;
                                              v618 = RtlULongLongAdd((unsigned __int64)v812, 4LL, (__int64 *)&v812);
                                              v619 = 0LL;
                                              v612 = v618;
                                              if ( v618 < 0 )
                                                goto LABEL_776;
                                              v612 = RtlUIntAdd(v763, 4, (int *)&v763);
                                              if ( v612 < 0 )
                                                goto LABEL_776;
                                              if ( v620 - v763 < (unsigned int)v621 )
                                                goto LABEL_714;
                                              dwBytes = (SIZE_T)v812;
                                              Size = v621;
                                              v612 = RtlULongLongAdd(
                                                       (unsigned __int64)v812,
                                                       (unsigned int)v621,
                                                       (__int64 *)&v812);
                                              if ( v612 < 0 || (v612 = RtlUIntAdd(v763, v622, (int *)&v763), v612 < 0) )
                                              {
LABEL_776:
                                                v646 = v619;
                                                goto LABEL_772;
                                              }
                                              if ( v623 - v763 < 4 )
                                                goto LABEL_714;
                                              LODWORD(v786) = *(_DWORD *)v812;
                                              v612 = RtlULongLongAdd((unsigned __int64)v812, 4LL, (__int64 *)&v812);
                                              if ( v612 < 0 )
                                                goto LABEL_775;
                                              v612 = RtlUIntAdd(v763, 4, (int *)&v763);
                                              if ( v612 < 0 )
                                                goto LABEL_775;
                                              if ( v624 - v763 < v625 )
                                                goto LABEL_714;
                                              v612 = RtlUIntAdd(v763, v625, (int *)&v763);
                                              if ( v612 < 0 )
                                              {
LABEL_775:
                                                v646 = 0LL;
                                                goto LABEL_772;
                                              }
                                              if ( v626 != v763 || (unsigned int)(v627 + v628 + v762) + 12LL != v626 )
                                                goto LABEL_714;
                                              v629 = GetProcessHeap();
                                              v630 = HeapAlloc(v629, 8u, 0x30uLL);
                                              v765 = v630;
                                              v631 = 0LL;
                                              if ( v630 )
                                                v631 = v630;
                                              v771 = v631;
                                              v610 = 0LL;
                                              if ( !v630 )
                                                v610 = 0LL;
                                              lpMem_4 = 0LL;
                                              v612 = v630 == 0LL ? 0xC0000017 : 0;
                                              if ( !v765 )
                                                goto LABEL_749;
                                              if ( pcchLength )
                                              {
                                                *v631 = v762;
                                                v632 = GetProcessHeap();
                                                v633 = HeapAlloc(v632, 8u, v779);
                                                if ( !v633 )
                                                  goto LABEL_748;
                                                *((_QWORD *)v771 + 1) = v633;
                                                v612 = 0;
                                                memcpy_0(v633, (const void *)pcchLength, v779);
                                                v631 = v771;
                                                i = (size_t)v442;
                                                v774 = v412;
                                                v778 = v414;
                                                v772 = v548;
                                              }
                                              else
                                              {
                                                *v631 = 0;
                                                *((_QWORD *)v631 + 1) = 0LL;
                                              }
                                              if ( !dwBytes )
                                              {
                                                v631[4] = 0;
                                                *((_QWORD *)v631 + 3) = 0LL;
LABEL_746:
                                                if ( v812 )
                                                {
                                                  v636 = (unsigned int)v786;
                                                  v631[8] = v786;
                                                  v637 = v636;
                                                  lpMem_4 = (unsigned __int8 *)v636;
                                                  v638 = GetProcessHeap();
                                                  v639 = HeapAlloc(v638, 8u, v637);
                                                  if ( !v639 )
                                                    goto LABEL_748;
                                                  *((_QWORD *)v771 + 5) = v639;
                                                  v612 = 0;
                                                  memcpy_0(v639, v812, (size_t)lpMem_4);
                                                  v631 = v771;
                                                  i = (size_t)v442;
                                                  v774 = v412;
                                                  v778 = v414;
                                                  v772 = v548;
                                                }
                                                else
                                                {
                                                  v631[8] = 0;
                                                  *((_QWORD *)v631 + 5) = 0LL;
                                                }
                                                v645 = v631;
                                                v813 = v631;
                                                goto LABEL_758;
                                              }
                                              v631[4] = v783;
                                              v634 = GetProcessHeap();
                                              v635 = HeapAlloc(v634, 8u, Size);
                                              if ( v635 )
                                              {
                                                *((_QWORD *)v771 + 3) = v635;
                                                v612 = 0;
                                                memcpy_0(v635, (const void *)dwBytes, Size);
                                                v631 = v771;
                                                i = (size_t)v442;
                                                v774 = v412;
                                                v778 = v414;
                                                v772 = v548;
                                                goto LABEL_746;
                                              }
LABEL_748:
                                              v612 = -1073741801;
LABEL_749:
                                              v640 = v771;
                                              if ( v771 )
                                              {
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v771 + 1);
                                                if ( lpMem_4 )
                                                {
                                                  v641 = GetProcessHeap();
                                                  HeapFree(v641, 0, lpMem_4);
                                                  v640 = v771;
                                                  *((_QWORD *)v771 + 1) = 0LL;
                                                }
                                                lpMem_4 = (unsigned __int8 *)v640[3];
                                                if ( lpMem_4 )
                                                {
                                                  v642 = GetProcessHeap();
                                                  HeapFree(v642, 0, lpMem_4);
                                                  v640 = v771;
                                                  *((_QWORD *)v771 + 3) = 0LL;
                                                }
                                                lpMem_4 = (unsigned __int8 *)v640[5];
                                                if ( lpMem_4 )
                                                {
                                                  v643 = GetProcessHeap();
                                                  HeapFree(v643, 0, lpMem_4);
                                                  *((_QWORD *)v771 + 5) = 0LL;
                                                }
                                                v644 = GetProcessHeap();
                                                HeapFree(v644, 0, v771);
                                              }
                                              v645 = (unsigned int *)v813;
LABEL_758:
                                              v646 = 0LL;
                                              if ( v612 >= 0 )
                                              {
                                                v646 = v645;
                                                v765 = v645;
                                                goto LABEL_772;
                                              }
                                              v765 = 0LL;
                                              if ( v645 )
                                              {
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v645 + 1);
                                                if ( lpMem_4 )
                                                {
                                                  v647 = GetProcessHeap();
                                                  HeapFree(v647, 0, lpMem_4);
                                                  v645 = (unsigned int *)v813;
                                                  *((_QWORD *)v813 + 1) = 0LL;
                                                }
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v645 + 3);
                                                if ( lpMem_4 )
                                                {
                                                  v648 = GetProcessHeap();
                                                  HeapFree(v648, 0, lpMem_4);
                                                  v645 = (unsigned int *)v813;
                                                  *((_QWORD *)v813 + 3) = 0LL;
                                                }
                                                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v645 + 5);
                                                if ( lpMem_4 )
                                                {
                                                  v649 = GetProcessHeap();
                                                  HeapFree(v649, 0, lpMem_4);
                                                  *((_QWORD *)v813 + 5) = 0LL;
                                                }
                                                v650 = GetProcessHeap();
                                                HeapFree(v650, 0, v813);
                                                v611 = 0LL;
                                                v765 = 0LL;
LABEL_771:
                                                v646 = v611;
                                              }
LABEL_772:
                                              v484 = v612 | 0x10000000;
                                              if ( v484 < 0 )
                                                goto LABEL_849;
                                              if ( !v646 || (v786 = *((_QWORD *)v646 + 1)) == 0 || !*v646 )
                                              {
                                                v484 = -805306355;
                                                goto LABEL_849;
                                              }
                                              v812 = (void *)(*v646 - 8LL);
                                              v651 = (char)v812;
                                              Size = (SIZE_T)DirectUI::HAlloc((DirectUI *)v812, v610);
                                              v653 = (DirectUI *)Size;
                                              if ( !Size )
                                                goto LABEL_808;
                                              v654 = (unsigned __int8 *)v786;
                                              LOBYTE(v652) = 0;
                                              LOBYTE(v766) = 0;
                                              v813 = (LPVOID)0x7F1137FAB69605ELL;
                                              v655 = Size;
                                              dwBytes = v786;
                                              pcchLength = Size;
                                              v656 = v651 & 7;
                                              if ( (v651 & 7) != 0 )
                                              {
                                                v657 = 0;
                                                v780 = 0;
                                                HIDWORD(v762) = 0;
                                                if ( v656 )
                                                {
                                                  v658 = v765;
                                                  do
                                                  {
                                                    v659 = *v654++;
                                                    if ( v657 >= 4 )
                                                    {
                                                      v780 |= v659 << v782;
                                                      v660 = HIDWORD(v762);
                                                    }
                                                    else
                                                    {
                                                      v660 = (v659 << (v782 - 32)) | HIDWORD(v762);
                                                      HIDWORD(v762) = v660;
                                                    }
                                                    v782 -= 8;
                                                    ++v657;
                                                  }
                                                  while ( (int)v657 < v656 );
                                                  dwBytes = (SIZE_T)v654;
                                                  v661 = v660 ^ 0x92F65A5;
                                                  v662 = (SIZE_T)v654;
                                                  v663 = v780 ^ 0x699A899C;
                                                  v652 = (void *)(v660 ^ 0x92F65A5u);
                                                  v664 = 0;
                                                  v665 = v780 ^ 0x699A899C;
                                                  v666 = pcchLength;
                                                  do
                                                  {
                                                    v765 = v658;
                                                    HIDWORD(v762) = v660;
                                                    v779 = v666 + 1;
                                                    if ( v664 >= 4 )
                                                    {
                                                      v665 = (v665 << 8) | HIBYTE(v665);
                                                      v667 = v665;
                                                    }
                                                    else
                                                    {
                                                      v652 = (void *)(((_DWORD)v652 << 8) | ((unsigned int)v652 >> 24));
                                                      v667 = (char)v652;
                                                    }
                                                    ++v664;
                                                    v658 = v765;
                                                    *(_BYTE *)pcchLength = v667;
                                                    v666 = v779;
                                                    v660 = HIDWORD(v762);
                                                    pcchLength = v779;
                                                  }
                                                  while ( v664 < v656 );
                                                  LOBYTE(v652) = v766;
                                                  v655 = v779;
                                                  LastError = v759;
                                                  v653 = (DirectUI *)Size;
                                                  dwBytes = v662;
                                                  v772 = v548;
                                                  i = (size_t)v442;
                                                  v778 = v414;
                                                  v774 = v412;
                                                  if ( (unsigned int)v656 > 4 )
                                                  {
                                                    v782 = v663 >> (8 * (8 - v656)) << (8 * (8 - v656));
                                                    goto LABEL_800;
                                                  }
                                                  v782 = 0;
                                                  if ( (unsigned int)v656 >= 4 )
                                                  {
LABEL_800:
                                                    lpMem_4 = (unsigned __int8 *)((unsigned __int64)v812 >> 3);
                                                    if ( (unsigned __int64)v812 >> 3 )
                                                    {
                                                      v668 = HIDWORD(v813);
                                                      v669 = (_BYTE *)(v655 + 7);
                                                      LODWORD(v652) = v782;
                                                      v670 = HIDWORD(v813) ^ 0xAB69605E;
                                                      v671 = HIDWORD(v762);
                                                      v672 = (unsigned __int8 *)(dwBytes + 2);
                                                      v673 = (char *)lpMem_4;
                                                      v674 = WORD2(v813);
                                                      v783 = WORD2(v813);
                                                      LODWORD(v767) = 24670;
                                                      do
                                                      {
                                                        v675 = v672[1] | ((*v672 | ((*(v672 - 1) | (*(v672 - 2) << 8)) << 8)) << 8);
                                                        v676 = v675 ^ v661;
                                                        v677 = v672[4] | ((v672[3] | (v672[2] << 8)) << 8);
                                                        v678 = v672[5];
                                                        lpMem_4 = v672 + 8;
                                                        v679 = v678 | (v677 << 8);
                                                        v680 = v676 ^ v679 ^ (unsigned int)v652 ^ v670;
                                                        v681 = (__ROR4__(v680, 22)
                                                              + v674 * __ROR4__(v680 + 1419157410, 27)) ^ v676;
                                                        v682 = (WORD1(v813) * __ROR4__(v668 + v681, 9)
                                                              - __ROR4__(v681, 30)) ^ v680;
                                                        v683 = ((_DWORD)v767 * (v682 - v674) - (v682 >> 13)) ^ v681;
                                                        v684 = (HIWORD(v813) * __ROR4__(WORD1(v813) ^ v683, 26)
                                                              - __ROR4__(v683, 30)) ^ v682;
                                                        v685 = (v668 - (v684 ^ 0xAB69605E)) ^ v683;
                                                        v686 = (WORD1(v813) * (v674 ^ v685)) ^ __ROR4__(v685, 6) ^ v684;
                                                        v687 = (__ROR4__(v686, 30)
                                                              + (_DWORD)v767 * __ROR4__(v668 + v686, 15)) ^ v685;
                                                        v688 = (HIWORD(v813) * __ROR4__(v687 + 1419157410, 14)
                                                              - __ROR4__(v687, 24)) ^ v686;
                                                        v689 = __ROR4__(v688, 10) ^ (v674
                                                                                   * __ROR4__(v688 ^ 0xAB69605E, 12)) ^ v687;
                                                        v690 = (v689 >> 10) ^ (WORD1(v813) * (HIWORD(v813) ^ v689)) ^ v688;
                                                        v691 = (HIWORD(v813) * ((_DWORD)v767 + __ROR4__(~v690, 5))) ^ v689;
                                                        v692 = v690 ^ (v691 - HIWORD(v813)) ^ 0xAB69605E;
                                                        v693 = ((v692 >> 2) + v674 * __ROR4__(HIWORD(v813) ^ v692, 30)) ^ v691;
                                                        v694 = (__ROR4__(v693, 25)
                                                              + WORD1(v813) * __ROR4__(v693 - v668, 6)) ^ v692;
                                                        v695 = ((_DWORD)v767 * (v674 ^ v694) + __ROR4__(v694, 9)) ^ v693;
                                                        v696 = (__ROR4__(v695, 25)
                                                              + HIWORD(v813) * __ROR4__(WORD1(v813) ^ v695, 27)) ^ v694;
                                                        v697 = v696 ^ v670 ^ v695;
                                                        v698 = (v674 * (__ROR4__(v697, 3) - WORD1(v813))) ^ v696;
                                                        v699 = ((_DWORD)v767 * __ROR4__(v698 - v668, 1)
                                                              - __ROR4__(v698, 6)) ^ v697;
                                                        v700 = (__ROR4__(v699, 18)
                                                              + HIWORD(v813) * __ROR4__(v699 - 1419157410, 29)) ^ v698;
                                                        v701 = (v674 * __ROR4__(v700 - 1419157410, 17)
                                                              - __ROR4__(v700, 14)) ^ v699;
                                                        v702 = (v701 >> 3) ^ (WORD1(v813) * (v701 ^ (unsigned int)v767)) ^ v700;
                                                        v703 = v702 ^ v668;
                                                        v704 = v702;
                                                        v652 = (void *)(v780 ^ v702);
                                                        v780 = v679;
                                                        v661 = v671 ^ __ROR4__(v704, 30) ^ ((_DWORD)v767
                                                                                          * __ROR4__(v703, 28)) ^ v701;
                                                        v671 = v675;
                                                        *(v669 - 4) = v661;
                                                        *v669 = (_BYTE)v652;
                                                        v669 += 8;
                                                        *(v669 - 13) = (unsigned __int64)v661 >> 8;
                                                        *(v669 - 9) = BYTE1(v652);
                                                        v672 = lpMem_4;
                                                        *(v669 - 14) = (unsigned __int16)((unsigned __int64)v661 >> 8) >> 8;
                                                        *(v669 - 10) = (unsigned __int16)((unsigned int)v652 >> 8) >> 8;
                                                        *(v669 - 15) = __ROR4__(
                                                                         ((((unsigned __int64)v661 >> 8) | (v661 << 24)) >> 8) | ((((unsigned __int64)v661 >> 8) | (v661 << 24)) << 24),
                                                                         8);
                                                        v674 = v783;
                                                        *(v669 - 11) = __ROR4__(
                                                                         ((((unsigned int)v652 >> 8) | ((_DWORD)v652 << 24)) >> 8) | ((((unsigned int)v652 >> 8) | ((_DWORD)v652 << 24)) << 24),
                                                                         8);
                                                        --v673;
                                                      }
                                                      while ( v673 );
                                                      LOBYTE(v652) = v766;
                                                      LastError = v759;
                                                      v412 = v774;
                                                      v414 = v778;
                                                      v442 = (unsigned int *)i;
                                                      v548 = v772;
                                                      v653 = (DirectUI *)Size;
                                                    }
                                                    v705 = 0LL;
                                                    if ( v812 )
                                                    {
                                                      do
                                                        LOBYTE(v652) = *((_BYTE *)v653 + v705++) ^ (unsigned __int8)v652;
                                                      while ( v705 < (unsigned __int64)v812 );
                                                    }
                                                    v706 = v765;
                                                    i = (size_t)v768;
                                                    v813 = v548;
                                                    if ( (unsigned __int8)v652 != *(_QWORD *)((char *)v812 + v786) )
                                                    {
                                                      DirectUI::HFree(v653, v652);
LABEL_808:
                                                      v484 = -805306367;
                                                      v814 = 0LL;
                                                      goto LABEL_849;
                                                    }
                                                    v774 = v653;
                                                    v780 = 0;
                                                    if ( (unsigned int)v812 >= 4 )
                                                    {
                                                      v783 = *(_DWORD *)v653;
                                                      v587 = RtlULongLongAdd(
                                                               (unsigned __int64)v653,
                                                               4LL,
                                                               (__int64 *)&v774);
                                                      v814 = v707;
                                                      v768 = (void *)i;
                                                      v765 = v708;
                                                      if ( v587 < 0 )
                                                        goto LABEL_666;
                                                      v587 = RtlUIntAdd(0, 4, (int *)&v780);
                                                      v768 = (void *)i;
                                                      v814 = v709;
                                                      v765 = v710;
                                                      if ( v587 < 0 )
                                                        goto LABEL_666;
                                                      if ( (unsigned int)v812 - v780 < 4 )
                                                      {
                                                        v587 = -1073741762;
                                                        v814 = v709;
                                                        v765 = v710;
                                                        v768 = (void *)i;
                                                        goto LABEL_666;
                                                      }
                                                      v782 = *(_DWORD *)v774;
                                                      v587 = RtlULongLongAdd(
                                                               (unsigned __int64)v774,
                                                               4LL,
                                                               (__int64 *)&v774);
                                                      v814 = v711;
                                                      v768 = (void *)i;
                                                      v765 = v712;
                                                      if ( v587 < 0 )
                                                        goto LABEL_666;
                                                      v587 = RtlUIntAdd(v780, 4, (int *)&v780);
                                                      v814 = v653;
                                                      v768 = (void *)i;
                                                      v765 = v706;
                                                      if ( v587 < 0 )
                                                        goto LABEL_666;
                                                      if ( (unsigned int)v812 - v780 >= v782 )
                                                      {
                                                        v587 = RtlUIntAdd(v780, v782, (int *)&v780);
                                                        v814 = v653;
                                                        v768 = (void *)i;
                                                        v713 = v548;
                                                        v765 = v706;
                                                        if ( v587 < 0 )
                                                          goto LABEL_666;
                                                        v714 = v774;
                                                        pcchLength = v782;
                                                        if ( (char *)v653 + (unsigned int)v812 >= (char *)v774 + v782
                                                          && (unsigned __int64)(unsigned int)v812
                                                           + (DirectUI *)((char *)v653 - v782)
                                                           - (DirectUI *)v774 < 8 )
                                                        {
                                                          Size = 0LL;
                                                          v587 = 0;
                                                          v779 = 0LL;
                                                          dwBytes = 0LL;
                                                          v778 = 0LL;
                                                          LODWORD(v762) = 0;
                                                          v814 = v653;
                                                          v765 = v706;
                                                          v772 = v713;
                                                          v768 = (void *)i;
                                                          if ( v774 )
                                                          {
                                                            lpMem_4 = (unsigned __int8 *)v774;
                                                            v587 = RtlULongLongAdd(
                                                                     (unsigned __int64)v774,
                                                                     pcchLength,
                                                                     (__int64 *)&v779);
                                                            v768 = (void *)i;
                                                            v814 = v716;
                                                            v765 = v717;
                                                            v772 = v813;
                                                            if ( v587 < 0 )
                                                            {
LABEL_846:
                                                              v548 = v772;
                                                              goto LABEL_666;
                                                            }
                                                            v814 = v716;
                                                            v765 = v717;
                                                            v548 = v813;
                                                            v718 = v779;
                                                            v719 = v715;
                                                            v772 = v813;
                                                            v768 = (void *)i;
                                                            while ( (unsigned __int64)v719 < v718 )
                                                            {
                                                              v587 = RtlULongLongAdd(
                                                                       (unsigned __int64)v719,
                                                                       4LL,
                                                                       (__int64 *)&dwBytes);
                                                              if ( v587 < 0 )
                                                                goto LABEL_842;
                                                              if ( dwBytes > v721 )
                                                                goto LABEL_831;
                                                              v723 = *v720;
                                                              LODWORD(v767) = v722;
                                                              v587 = RtlUIntAdd(4u, v723, (int *)&v767);
                                                              if ( v587 < 0 )
                                                                goto LABEL_666;
                                                              v587 = RtlULongLongAdd(
                                                                       v724,
                                                                       (unsigned int)v767,
                                                                       (__int64 *)&v778);
                                                              if ( v587 < 0 )
                                                                goto LABEL_842;
                                                              v719 = v778;
                                                              if ( (unsigned __int64)v778 > v718 )
                                                                goto LABEL_831;
                                                              LODWORD(v762) = v762 + 1;
                                                            }
                                                            if ( v719 != (void *)v718 )
                                                            {
LABEL_831:
                                                              v587 = -1073741811;
                                                              goto LABEL_666;
                                                            }
                                                            v714 = v774;
                                                          }
                                                          if ( v782 )
                                                          {
                                                            v725 = GetProcessHeap();
                                                            v726 = pcchLength;
                                                            v727 = HeapAlloc(v725, 8u, pcchLength);
                                                            Size = (SIZE_T)v727;
                                                            if ( !v727 )
                                                            {
                                                              v587 = -1073741801;
                                                              goto LABEL_842;
                                                            }
                                                            v587 = 0;
                                                          }
                                                          else
                                                          {
                                                            v726 = pcchLength;
                                                            v727 = (void *)Size;
                                                          }
                                                          if ( v714 )
                                                            memcpy_0(v727, v714, v726);
                                                          v803[1] = (LPVOID)Size;
                                                          v803[0] = (LPVOID)__PAIR64__(v782, v762);
LABEL_842:
                                                          if ( v587 >= 0 )
                                                          {
                                                            v548 = v772;
                                                            if ( v783 != LODWORD(v803[0]) )
                                                              v587 = -1073741762;
                                                            goto LABEL_666;
                                                          }
                                                          goto LABEL_846;
                                                        }
                                                        v548 = v713;
                                                      }
                                                    }
                                                    v587 = -1073741762;
                                                    v768 = (void *)i;
                                                    v765 = v706;
                                                    v814 = v653;
LABEL_666:
                                                    v484 = v587 | 0x10000000;
                                                    goto LABEL_849;
                                                  }
                                                }
                                                else
                                                {
                                                  v661 = 154101157;
                                                  HIDWORD(v762) = 0;
                                                  v780 = 0;
                                                  v782 = 0;
                                                }
                                                v661 = v661 >> (8 * (4 - v656)) << (8 * (4 - v656));
                                                goto LABEL_800;
                                              }
                                              HIDWORD(v762) = 0;
                                              v661 = 0;
                                              v782 = 0;
                                              goto LABEL_800;
                                            }
                                          }
LABEL_849:
                                          if ( !v548 )
                                          {
LABEL_851:
                                            if ( v442 )
                                            {
                                              v729 = (void *)*((_QWORD *)v442 + 1);
                                              if ( v729 )
                                              {
                                                v730 = GetProcessHeap();
                                                HeapFree(v730, 0, v729);
                                                *((_QWORD *)v442 + 1) = 0LL;
                                              }
                                              v731 = (void *)*((_QWORD *)v442 + 3);
                                              if ( v731 )
                                              {
                                                v732 = GetProcessHeap();
                                                HeapFree(v732, 0, v731);
                                                *((_QWORD *)v442 + 3) = 0LL;
                                              }
                                              v733 = (void *)*((_QWORD *)v442 + 5);
                                              if ( v733 )
                                              {
                                                v734 = GetProcessHeap();
                                                HeapFree(v734, 0, v733);
                                                *((_QWORD *)v442 + 5) = 0LL;
                                              }
                                              v735 = GetProcessHeap();
                                              HeapFree(v735, 0, v442);
                                            }
                                            v736 = v768;
                                            if ( v768 )
                                            {
                                              v737 = GetProcessHeap();
                                              HeapFree(v737, 0, v736);
                                            }
                                            v738 = v793;
                                            if ( v793 )
                                            {
                                              v739 = GetProcessHeap();
                                              HeapFree(v739, 0, v738);
                                            }
                                            v740 = v765;
                                            if ( v765 )
                                            {
                                              v741 = (void *)*((_QWORD *)v765 + 1);
                                              if ( v741 )
                                              {
                                                v742 = GetProcessHeap();
                                                HeapFree(v742, 0, v741);
                                                v740[1] = 0LL;
                                              }
                                              v743 = (void *)v740[3];
                                              if ( v743 )
                                              {
                                                v744 = GetProcessHeap();
                                                HeapFree(v744, 0, v743);
                                                v740[3] = 0LL;
                                              }
                                              v745 = (void *)v740[5];
                                              if ( v745 )
                                              {
                                                v746 = GetProcessHeap();
                                                HeapFree(v746, 0, v745);
                                                v740[5] = 0LL;
                                              }
                                              v747 = GetProcessHeap();
                                              HeapFree(v747, 0, v740);
                                            }
                                            v748 = v814;
                                            if ( v814 )
                                            {
                                              v749 = GetProcessHeap();
                                              HeapFree(v749, 0, v748);
                                            }
                                            if ( v484 >= 0 )
                                            {
                                              if ( LODWORD(v803[0]) )
                                              {
                                                v750 = v803[1];
                                                if ( v803[1] )
                                                {
                                                  v779 = (SIZE_T)v803[1];
                                                  if ( (int)RtlULongLongAdd(
                                                              (unsigned __int64)v803[1],
                                                              4LL,
                                                              (__int64 *)&v779) >= 0 )
                                                  {
                                                    v753 = (int *)v779;
                                                    if ( !*v750 )
                                                      v753 = 0LL;
                                                    if ( *v750 == (_DWORD)v752 && *v753 >= 0 && v750 && v751 > 1 )
                                                    {
                                                      for ( i = (size_t)v750; ; v750 = (_DWORD *)i )
                                                      {
                                                        v754 = RtlULongLongAdd(
                                                                 (unsigned __int64)v750,
                                                                 v752,
                                                                 (__int64 *)&i);
                                                        if ( v755
                                                          || v754 < 0
                                                          || (int)RtlULongLongAdd(i, (unsigned int)*v750, (__int64 *)&i) < 0 )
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
LABEL_850:
                                          v728 = GetProcessHeap();
                                          HeapFree(v728, 0, v548);
                                          goto LABEL_851;
                                        }
                                        v543 = -1073741801;
                                      }
                                      v548 = v772;
                                      goto LABEL_617;
                                    }
                                    goto LABEL_518;
                                  }
                                  v473 = (v789 + 7) & 0xFFFFFFF8;
                                  if ( v473 < v789 )
                                    goto LABEL_518;
                                  v789 = (v789 + 7) & 0xFFFFFFF8;
                                  v474 = v473;
                                  v475 = GetProcessHeap();
                                  v476 = HeapAlloc(v475, 8u, v474);
                                  pcchLength = (size_t)v476;
                                  if ( v476 )
                                  {
                                    *v476 = v785[0];
                                    dwBytes = (SIZE_T)v476;
                                    v477 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&dwBytes);
                                    v779 = v479;
                                    v471 = v477;
                                    if ( v477 >= 0 )
                                    {
                                      v480 = dwBytes;
                                      *(_DWORD *)dwBytes = HIDWORD(v785[0]);
                                      v481 = RtlULongLongAdd(v480, v478, (__int64 *)&dwBytes);
                                      v779 = v482;
                                      v471 = v481;
                                      if ( v481 >= 0 )
                                      {
                                        *(_QWORD *)(v789 + v482 - 8) = lpMem_4;
                                        memcpy_0((void *)dwBytes, (const void *)v785[1], HIDWORD(v785[0]));
                                        v472 = v789;
                                        v772 = (LPVOID)pcchLength;
                                        LODWORD(v767) = v789;
LABEL_584:
                                        v774 = v412;
                                        v778 = v414;
                                        goto LABEL_585;
                                      }
                                    }
                                    v483 = GetProcessHeap();
                                    HeapFree(v483, 0, (LPVOID)v779);
                                  }
                                  else
                                  {
                                    v471 = -1073741801;
                                  }
                                  v472 = 0;
                                  goto LABEL_584;
                                }
LABEL_25:
                                v759 = v33;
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
                  v217 = GetProcessHeap();
                  HeapFree(v217, 0, v765);
                  goto LABEL_226;
                }
                v765 = v813;
                v350 = 0;
                v768 = v814;
                pcchLength = 0LL;
                Size = 0LL;
                v812 = 0LL;
                v787 = 0LL;
                LODWORD(v762) = 0;
                v771 = v294;
                v772 = v349;
                if ( v778 )
                {
                  lpMem_4 = (unsigned __int8 *)v778;
                  v350 = RtlULongLongAdd((unsigned __int64)v778, v763, (__int64 *)&Size);
                  v771 = v355;
                  v772 = v356;
                  v765 = v813;
                  v768 = v814;
                  if ( v350 < 0 )
                  {
LABEL_424:
                    v216 = v765;
                    goto LABEL_425;
                  }
                  v771 = v355;
                  v357 = lpMem_4;
                  v772 = v356;
                  v358 = Size;
                  v768 = v814;
                  v765 = v813;
                  while ( (unsigned __int64)v357 < v358 )
                  {
                    v350 = RtlULongLongAdd((unsigned __int64)v357, 4LL, (__int64 *)&v812);
                    if ( v350 < 0 )
                      goto LABEL_421;
                    if ( (unsigned __int64)v812 > v360 )
                      goto LABEL_411;
                    v362 = *v359;
                    LODWORD(v767) = v361;
                    v350 = RtlUIntAdd(4u, v362, (int *)&v767);
                    if ( v350 < 0 )
                      goto LABEL_424;
                    v350 = RtlULongLongAdd(v363, (unsigned int)v767, (__int64 *)&v787);
                    if ( v350 < 0 )
                      goto LABEL_421;
                    v357 = (LPVOID)v787;
                    if ( v787 > v358 )
                      goto LABEL_411;
                    LODWORD(v762) = v762 + 1;
                  }
                  if ( v357 != (LPVOID)v358 )
                  {
LABEL_411:
                    v350 = -1073741811;
                    goto LABEL_424;
                  }
                }
                v364 = v763;
                if ( v763 )
                {
                  v365 = GetProcessHeap();
                  pcchLength = (size_t)HeapAlloc(v365, 8u, v763);
                  v366 = (void *)pcchLength;
                  if ( !pcchLength )
                  {
                    v350 = -1073741801;
LABEL_421:
                    if ( v350 >= 0 && (_DWORD)v786 != LODWORD(v790[0]) )
                      v350 = -1073741762;
                    goto LABEL_424;
                  }
                  v364 = v763;
                  v350 = 0;
                }
                else
                {
                  v366 = (void *)pcchLength;
                }
                if ( v778 )
                  memcpy_0(v366, v778, v364);
                v790[1] = (LPVOID)pcchLength;
                v790[0] = (LPVOID)__PAIR64__(v763, v762);
                goto LABEL_421;
              }
              v273[4] = v786;
              v276 = GetProcessHeap();
              v277 = HeapAlloc(v276, 8u, v795);
              if ( v277 )
              {
                *((_QWORD *)v814 + 3) = v277;
                v256 = 0;
                memcpy_0(v277, v767, v795);
                v273 = v814;
                v813 = v38;
                v778 = v6;
                v774 = v8;
                goto LABEL_330;
              }
LABEL_332:
              v256 = -1073741801;
LABEL_333:
              v282 = v814;
              if ( v814 )
              {
                lpMem_4 = (unsigned __int8 *)*((_QWORD *)v814 + 1);
                if ( lpMem_4 )
                {
                  v283 = GetProcessHeap();
                  HeapFree(v283, 0, lpMem_4);
                  v282 = v814;
                  *((_QWORD *)v814 + 1) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v282[3];
                if ( lpMem_4 )
                {
                  v284 = GetProcessHeap();
                  HeapFree(v284, 0, lpMem_4);
                  v282 = v814;
                  *((_QWORD *)v814 + 3) = 0LL;
                }
                lpMem_4 = (unsigned __int8 *)v282[5];
                if ( lpMem_4 )
                {
                  v285 = GetProcessHeap();
                  HeapFree(v285, 0, lpMem_4);
                  *((_QWORD *)v814 + 5) = 0LL;
                }
                v286 = GetProcessHeap();
                HeapFree(v286, 0, v814);
              }
              v257 = (_QWORD *)i;
              goto LABEL_342;
            }
            v183 = (int *)v814;
LABEL_183:
            v38 = v183;
            v814 = 0LL;
            goto LABEL_184;
          }
          v101 = (v788 + 7) & 0xFFFFFFF8;
          if ( v101 < v788 )
          {
            LastError = -805306219;
            goto LABEL_494;
          }
          v788 = (v788 + 7) & 0xFFFFFFF8;
          v102 = v101;
          v103 = GetProcessHeap();
          v104 = HeapAlloc(v103, 8u, v102);
          v814 = v104;
          if ( v104 )
          {
            *v104 = Src[0];
            i = (size_t)v104;
            v105 = RtlULongLongAdd((unsigned __int64)v104, 4LL, (__int64 *)&i);
            pcchLength = v107;
            v100 = v105;
            if ( v105 >= 0 )
            {
              v108 = i;
              *(_DWORD *)i = HIDWORD(Src[0]);
              v109 = RtlULongLongAdd(v108, v106, (__int64 *)&i);
              pcchLength = v110;
              v100 = v109;
              if ( v109 >= 0 )
              {
                *(_QWORD *)(v788 + v110 - 8) = Size;
                memcpy_0((void *)i, Src[1], HIDWORD(Src[0]));
                v99 = v788;
                v765 = v814;
                v781 = v788;
LABEL_139:
                v778 = v6;
                v774 = v8;
                goto LABEL_140;
              }
            }
            v111 = GetProcessHeap();
            HeapFree(v111, 0, (LPVOID)pcchLength);
          }
          else
          {
            v100 = -1073741801;
          }
          v99 = 0;
          goto LABEL_139;
        }
        v85 = (int *)Src[1];
        v86 = 0;
        pcchLength = (size_t)Src[1];
        while ( v86 < v76 )
        {
          v87 = *v85;
          LODWORD(v762) = 0;
          v759 = RtlUIntAdd(4u, v87, (int *)&v762);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v759 = RtlULongLongAdd(v88, (unsigned int)v762, (__int64 *)&pcchLength);
          LastError = v759;
          if ( v759 < 0 )
            goto LABEL_495;
          v85 = (int *)pcchLength;
          v86 = v89 + 1;
        }
        v759 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (__int64 *)&v770);
        LastError = v759;
        if ( v759 < 0 )
          goto LABEL_115;
        if ( v90 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          v91 = v770;
          *v90 = v84;
          *v91 = v84;
LABEL_106:
          ++LODWORD(Src[0]);
          goto LABEL_116;
        }
LABEL_486:
        LastError = -1073741789;
        goto LABEL_494;
      }
    }
    if ( LastError < 0 )
      goto LABEL_495;
    goto LABEL_103;
  }
  LastError = -2147024882;
LABEL_889:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v793);
  if ( LastError >= 0 && v3 == 4 )
    v2 = *v1;
  if ( v1 )
    LocalFree(v1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    1u,
    v756,
    v757);
  return (unsigned int)(v2 - 3) > 2;
}
