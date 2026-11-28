/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800E0AD4
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803174E0 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringLengthWorkerW @ 0x1800ABF0C (StringLengthWorkerW.c)
 *     RtlULongLongAdd @ 0x1800B00D0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4114 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010AFD4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180317450 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  unsigned int v1; // r15d
  unsigned __int64 v2; // rcx
  int *v3; // rdi
  _QWORD *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r13
  int v7; // r14d
  __int128 v8; // xmm1
  HANDLE v9; // rax
  int v10; // eax
  int v11; // r9d
  _QWORD *v12; // r10
  unsigned int v13; // r11d
  unsigned int v14; // r8d
  unsigned int v15; // eax
  size_t v16; // rdx
  unsigned int v17; // r10d
  unsigned int v18; // eax
  int v19; // r10d
  unsigned int v20; // eax
  int v21; // r10d
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // r14d
  HANDLE v25; // rax
  _DWORD *v26; // rax
  int v27; // r9d
  unsigned int v28; // r10d
  unsigned int v29; // edx
  unsigned int v30; // r9d
  int *v31; // r11
  unsigned int i; // eax
  int v33; // edx
  unsigned __int64 v34; // r11
  unsigned int v35; // r11d
  unsigned int v36; // r11d
  int *v37; // r10
  unsigned int j; // eax
  int v39; // edx
  unsigned __int64 v40; // r10
  unsigned int v41; // r9d
  size_t v42; // rdx
  int *v43; // r10
  unsigned int v44; // r11d
  int v45; // edx
  unsigned __int64 v46; // r10
  int v47; // r11d
  _DWORD *v48; // r10
  _QWORD *v49; // rax
  SIZE_T v50; // rcx
  unsigned int v51; // r11d
  int *v52; // r9
  unsigned int v53; // r11d
  int v54; // edx
  unsigned __int64 v55; // r9
  int v56; // r11d
  _DWORD *v57; // r9
  __int64 v58; // r10
  void *v59; // rcx
  unsigned int v60; // r11d
  int *v61; // r9
  unsigned int k; // r10d
  int v63; // edx
  unsigned __int64 v64; // r9
  int v65; // r10d
  unsigned int v66; // r10d
  unsigned int v67; // r11d
  int *v68; // r9
  unsigned int m; // r11d
  int v70; // edx
  unsigned __int64 v71; // r9
  int v72; // r11d
  unsigned int v73; // r9d
  unsigned int v74; // r11d
  unsigned int v75; // r11d
  unsigned int v76; // r11d
  unsigned int v77; // r11d
  unsigned __int64 v78; // rdx
  unsigned int v79; // r9d
  int v80; // r14d
  unsigned int v81; // r14d
  HANDLE v82; // rax
  _DWORD *v83; // rax
  int v84; // eax
  unsigned int v85; // r10d
  void *v86; // rcx
  void *v87; // rcx
  int v88; // eax
  char *v89; // r9
  HANDLE v90; // rax
  unsigned __int8 *v91; // r14
  unsigned __int64 v92; // rcx
  char v93; // al
  char *v94; // rcx
  int v95; // r8d
  unsigned __int8 *v96; // rdx
  unsigned int v97; // r11d
  int v98; // r9d
  int v99; // r10d
  char v100; // r11
  unsigned int v101; // edi
  unsigned int v102; // eax
  int v103; // r8d
  int v104; // ecx
  _BYTE *v105; // r15
  unsigned int v106; // r8d
  unsigned int v107; // esi
  unsigned int v108; // ebx
  char v109; // al
  bool v110; // cc
  int v111; // r14d
  int v112; // esi
  _BYTE *v113; // r12
  char *v114; // rdi
  unsigned __int8 *v115; // rcx
  int v116; // r13d
  int v117; // r10d
  int v118; // r9d
  int v119; // r8d
  int v120; // r11d
  int v121; // r8d
  int v122; // r11d
  int v123; // r8d
  unsigned int v124; // r11d
  int v125; // r8d
  int v126; // r11d
  int v127; // r8d
  int v128; // r11d
  int v129; // r8d
  int v130; // r11d
  unsigned int v131; // r8d
  unsigned int v132; // r11d
  int v133; // r8d
  int v134; // r11d
  int v135; // r8d
  int v136; // r11d
  int v137; // r8d
  int v138; // r11d
  int v139; // r8d
  int v140; // r11d
  unsigned int v141; // r8d
  int v142; // r11d
  int v143; // r8d
  unsigned int v144; // r8d
  unsigned int v145; // edx
  HANDLE v146; // rax
  DirectUI *v147; // rcx
  DirectUI *v148; // rax
  signed int v149; // r14d
  _QWORD *v150; // r14
  HANDLE v151; // rax
  void *v152; // rax
  HANDLE v153; // rax
  LPVOID v154; // rax
  _QWORD *v155; // rax
  HANDLE v156; // rax
  HANDLE v157; // rax
  HANDLE v158; // rax
  HANDLE v159; // rax
  void *v160; // rax
  HANDLE v161; // rax
  DirectUI *v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  int *v167; // r9
  LPVOID v168; // r10
  _OWORD *v169; // rcx
  HANDLE v170; // rax
  LPVOID v171; // rax
  LPVOID v172; // rdx
  int v173; // edx
  int v174; // r14d
  __int64 v175; // r9
  __int64 v176; // r9
  unsigned int v177; // r14d
  HANDLE v178; // rax
  _DWORD *v179; // rax
  int v180; // eax
  const void **v181; // r9
  __int64 v182; // r9
  void *v183; // rcx
  int v184; // eax
  __int64 v185; // r9
  void *v186; // r10
  __int64 v187; // r9
  void *v188; // rcx
  int v189; // eax
  __int64 v190; // r9
  void *v191; // r10
  HANDLE v192; // rax
  int v193; // eax
  void *v194; // r10
  void *v195; // r11
  int v196; // r9d
  void *v197; // rax
  HANDLE v198; // rax
  LPVOID v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  LPVOID v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  void *v212; // r9
  void *v213; // r10
  void *v214; // r11
  void *v215; // r14
  _DWORD *v216; // rcx
  int v217; // r11d
  unsigned int v218; // r9d
  int v219; // r11d
  void *v220; // r10
  void *v221; // rcx
  unsigned int v222; // r9d
  unsigned int v223; // r11d
  int v224; // r9d
  void *v225; // r10
  unsigned int v226; // r11d
  int v227; // r11d
  int v228; // r11d
  int v229; // r9d
  void *v230; // r10
  unsigned int v231; // r14d
  HANDLE v232; // rax
  signed __int64 v233; // rax
  SIZE_T v234; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v237; // eax
  unsigned int v238; // r9d
  unsigned __int64 v239; // rdx
  signed int v240; // r14d
  int v241; // r9d
  void *v242; // r10
  int v243; // r10d
  int v244; // r9d
  int v245; // r9d
  size_t v246; // r11
  int v247; // r11d
  int v248; // r9d
  int v249; // r9d
  unsigned int v250; // r10d
  int v251; // r9d
  int v252; // r10d
  int v253; // r11d
  HANDLE v254; // rax
  LPVOID v255; // rax
  HANDLE v256; // rax
  HANDLE v257; // rax
  unsigned __int64 v258; // rax
  unsigned int v259; // r14d
  HANDLE v260; // rax
  LPVOID v261; // rax
  HANDLE v262; // rax
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  LPVOID *v266; // rax
  LPVOID *v267; // r9
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  char v272; // r14
  DirectUI *v273; // rax
  unsigned __int64 v274; // rdx
  DirectUI *v275; // r10
  char *v276; // rcx
  DirectUI *v277; // r8
  char v278; // cl
  void *v279; // rax
  void *v280; // r8
  void *v281; // r9
  unsigned __int8 *v282; // rsi
  int v283; // r14d
  int v284; // ecx
  int v285; // r14d
  int v286; // ebx
  int v287; // r10d
  unsigned int v288; // r14d
  unsigned int v289; // r11d
  unsigned int v290; // r15d
  unsigned int v291; // ecx
  DirectUI *v292; // rcx
  int v293; // r9d
  int v294; // r15d
  _BYTE *v295; // r13
  unsigned int v296; // ebx
  unsigned __int8 *v297; // r12
  unsigned int v298; // edi
  char *v299; // rdx
  int v300; // r11d
  int v301; // r10d
  int v302; // eax
  int v303; // r11d
  int v304; // r14d
  int v305; // r10d
  unsigned int v306; // r8d
  int v307; // r14d
  unsigned int v308; // r8d
  int v309; // r14d
  int v310; // r8d
  unsigned int v311; // r14d
  int v312; // r8d
  int v313; // r14d
  int v314; // r8d
  unsigned int v315; // r14d
  int v316; // r8d
  int v317; // r14d
  unsigned int v318; // ebx
  int v319; // r14d
  int v320; // ebx
  int v321; // r14d
  int v322; // ebx
  unsigned int v323; // r8d
  int v324; // ebx
  int v325; // r8d
  int v326; // ebx
  unsigned int v327; // r8d
  int v328; // ebx
  int v329; // eax
  int v330; // r14d
  unsigned __int64 v331; // rax
  int v332; // r14d
  void *v333; // r10
  void *v334; // r11
  void *v335; // r9
  void *v336; // r10
  void *v337; // r11
  DirectUI *v338; // r8
  int v339; // eax
  void *v340; // r10
  void *v341; // r11
  void *v342; // r9
  int v343; // eax
  void *v344; // r9
  void *v345; // r10
  void *v346; // r11
  LPVOID v347; // r10
  __int64 v348; // r11
  unsigned __int64 v349; // r9
  int *v350; // r9
  SIZE_T v351; // r10
  unsigned int v352; // r11d
  int v353; // edx
  unsigned __int64 v354; // r9
  HANDLE v355; // rax
  void *v356; // r9
  int v357; // r9d
  int v358; // r11d
  int *v359; // r14
  int v360; // eax
  int n; // r8d
  __int64 v362; // r9
  unsigned __int64 v363; // rdx
  _DWORD *v364; // rdx
  unsigned int ii; // r9d
  _DWORD *v366; // r8
  int *v367; // r10
  int v368; // r10d
  unsigned int *v369; // r8
  unsigned int jj; // r9d
  size_t v371; // rdx
  unsigned int *v372; // r11
  const void *v373; // r9
  _DWORD *v374; // r8
  unsigned int kk; // r14d
  _DWORD *v376; // r11
  _DWORD *v377; // r8
  _DWORD *v378; // r8
  unsigned int mm; // r14d
  _DWORD *v380; // r11
  int *v381; // rax
  HANDLE v382; // rax
  HANDLE v383; // rax
  HANDLE v384; // rax
  HANDLE v385; // rax
  _QWORD *v386; // r12
  HANDLE v387; // rax
  DirectUI *v388; // r13
  HANDLE v389; // rax
  _QWORD *v390; // rax
  int v391; // eax
  unsigned int v392; // r11d
  int v393; // eax
  int v394; // r9d
  unsigned int v395; // r11d
  int v396; // r10d
  int v397; // eax
  unsigned int v398; // r11d
  int v399; // r10d
  int v400; // eax
  int v401; // r10d
  unsigned int v402; // r14d
  HANDLE v403; // rax
  LPVOID v404; // rax
  unsigned int v405; // r14d
  int v406; // r9d
  unsigned int *v407; // r10
  unsigned int v408; // r11d
  _DWORD *v409; // rax
  unsigned int v410; // r10d
  void *v411; // r14
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  HANDLE v416; // rax
  int v417; // ebx
  unsigned int v418; // r11d
  int *v419; // r11
  unsigned int v420; // eax
  int v421; // edx
  unsigned __int64 v422; // r11
  unsigned int v423; // r9d
  unsigned int *v424; // r11
  unsigned int v425; // r9d
  unsigned int v426; // r11d
  int *v427; // r10
  unsigned int v428; // r11d
  int v429; // edx
  unsigned __int64 v430; // r10
  int v431; // r11d
  unsigned int *v432; // r10
  unsigned int v433; // r9d
  unsigned int v434; // r11d
  int *v435; // r10
  unsigned int v436; // r11d
  int v437; // edx
  unsigned __int64 v438; // r10
  int v439; // r11d
  _DWORD *v440; // r10
  _QWORD *v441; // rax
  SIZE_T v442; // rcx
  unsigned int v443; // r9d
  unsigned __int64 v444; // rdx
  unsigned int v445; // r9d
  int v446; // r14d
  unsigned int v447; // r14d
  HANDLE v448; // rax
  _DWORD *v449; // rax
  int v450; // eax
  unsigned int v451; // r10d
  SIZE_T v452; // rcx
  SIZE_T v453; // rcx
  int v454; // eax
  SIZE_T v455; // r9
  HANDLE v456; // rax
  int v457; // r14d
  unsigned __int8 *v458; // r14
  unsigned __int64 v459; // rcx
  char v460; // al
  SIZE_T v461; // rcx
  int v462; // r8d
  unsigned __int8 *v463; // rdx
  unsigned int v464; // r11d
  int v465; // r9d
  int v466; // r10d
  char v467; // r8
  int v468; // eax
  int v469; // ecx
  SIZE_T v470; // rax
  unsigned int v471; // r8d
  unsigned int v472; // esi
  unsigned int v473; // ebx
  int v474; // edi
  char v475; // cl
  int v476; // r14d
  int v477; // esi
  _BYTE *v478; // r12
  SIZE_T v479; // rdi
  unsigned __int8 *v480; // rcx
  int v481; // r13d
  int v482; // r10d
  int v483; // r9d
  int v484; // r8d
  int v485; // r11d
  int v486; // r8d
  int v487; // r11d
  int v488; // r8d
  unsigned int v489; // r11d
  int v490; // r8d
  int v491; // r11d
  int v492; // r8d
  int v493; // r11d
  int v494; // r8d
  int v495; // r11d
  unsigned int v496; // r8d
  unsigned int v497; // r11d
  int v498; // r8d
  int v499; // r11d
  int v500; // r8d
  int v501; // r11d
  int v502; // r8d
  int v503; // r11d
  int v504; // r8d
  int v505; // r11d
  unsigned int v506; // r8d
  int v507; // r11d
  unsigned int v508; // r8d
  unsigned int v509; // r8d
  unsigned int v510; // edx
  HANDLE v511; // rax
  DirectUI *v512; // rax
  DirectUI *v513; // rbx
  signed int v514; // r14d
  unsigned int v515; // r14d
  HANDLE v516; // rax
  void *v517; // rax
  void *v518; // r14
  HANDLE v519; // rax
  _OWORD *v520; // rax
  HANDLE v521; // rax
  HANDLE v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  int *v525; // rax
  int *v526; // rbx
  HANDLE v527; // rax
  _QWORD *v528; // rax
  HANDLE v529; // rax
  _QWORD *v530; // rax
  HANDLE v531; // rax
  HANDLE v532; // rax
  HANDLE v533; // rax
  HANDLE v534; // rax
  DirectUI *v535; // r9
  int v536; // edx
  int v537; // r10d
  int v538; // r14d
  int v539; // r10d
  unsigned int v540; // ebx
  HANDLE v541; // rax
  _DWORD *v542; // rax
  const void **v543; // rbx
  int v544; // eax
  LPVOID v545; // rcx
  int v546; // eax
  void *v547; // r9
  LPVOID v548; // rcx
  int v549; // eax
  void *v550; // r9
  HANDLE v551; // rax
  int v552; // eax
  void *v553; // r9
  void *v554; // rbx
  HANDLE v555; // rax
  _QWORD *v556; // rbx
  void *v557; // rsi
  HANDLE v558; // rax
  void *v559; // rsi
  HANDLE v560; // rax
  void *v561; // rsi
  HANDLE v562; // rax
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  _QWORD *v568; // rbx
  void *v569; // rsi
  HANDLE v570; // rax
  void *v571; // rsi
  HANDLE v572; // rax
  void *v573; // rsi
  HANDLE v574; // rax
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  _DWORD *v578; // rbx
  unsigned int v579; // r9d
  __int64 v580; // r11
  int *v581; // rax
  int v582; // eax
  int v583; // r9d
  void *v584; // rbx
  void *v585; // r9
  unsigned int v586; // r10d
  unsigned int *v587; // rcx
  int v588; // r10d
  unsigned int v589; // ebx
  int v590; // r10d
  void *v591; // r9
  unsigned int *v592; // rcx
  unsigned int v593; // r10d
  unsigned int v594; // ebx
  int v595; // r10d
  void *v596; // r9
  int v597; // r10d
  void *v598; // r9
  unsigned int v599; // ebx
  HANDLE v600; // rax
  signed __int64 v601; // rax
  SIZE_T v602; // r10
  signed int v603; // eax
  FARPROC v604; // rax
  int v605; // eax
  unsigned int v606; // r9d
  SIZE_T v607; // rbx
  unsigned __int64 v608; // rdx
  signed int v609; // r14d
  int v610; // r9d
  int v611; // r9d
  int v612; // r9d
  SIZE_T v613; // r11
  int v614; // r11d
  int v615; // r9d
  int v616; // r9d
  unsigned int v617; // r10d
  int v618; // r9d
  int v619; // r10d
  int v620; // r11d
  HANDLE v621; // rax
  void *v622; // rax
  SIZE_T *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rax
  HANDLE v626; // rax
  HANDLE v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  SIZE_T *v630; // rbx
  SIZE_T *v631; // r9
  void *v632; // rbx
  unsigned __int64 v633; // rax
  HANDLE v634; // rax
  SIZE_T v635; // rcx
  unsigned int v636; // r14d
  HANDLE v637; // rax
  HANDLE v638; // rax
  HANDLE v639; // rax
  HANDLE v640; // rax
  HANDLE v641; // rax
  unsigned __int8 *v642; // r14
  char v643; // bl
  char *v644; // rax
  void *v645; // rdx
  DirectUI *v646; // r10
  char v647; // r11
  unsigned int v648; // ebx
  int v649; // r11d
  void *v650; // rax
  void *v651; // r8
  void *v652; // r9
  int v653; // ecx
  unsigned int v654; // ecx
  SIZE_T v655; // rsi
  unsigned int v656; // r14d
  unsigned int v657; // r10d
  unsigned int v658; // edi
  int v659; // ecx
  _BYTE *v660; // r15
  unsigned int v661; // ebx
  char v662; // al
  int v663; // r9d
  _BYTE *v664; // r13
  SIZE_T v665; // rdi
  unsigned __int8 *v666; // r12
  unsigned int v667; // r15d
  int v668; // r11d
  int v669; // r10d
  int v670; // eax
  int v671; // r11d
  int v672; // r14d
  int v673; // r10d
  unsigned int v674; // r8d
  int v675; // r14d
  unsigned int v676; // r8d
  int v677; // r14d
  int v678; // r8d
  unsigned int v679; // r14d
  int v680; // r8d
  int v681; // r14d
  int v682; // r8d
  unsigned int v683; // r14d
  int v684; // r8d
  int v685; // r14d
  unsigned int v686; // ebx
  int v687; // r14d
  int v688; // ebx
  int v689; // r14d
  int v690; // ebx
  int v691; // r14d
  int v692; // ebx
  int v693; // r14d
  int v694; // ebx
  unsigned int v695; // r14d
  unsigned int v696; // ebx
  unsigned int v697; // ecx
  unsigned int v698; // eax
  unsigned __int64 nn; // rax
  void *v700; // r11
  void *v701; // r9
  int v702; // eax
  int v703; // r14d
  void *v704; // r10
  void *v705; // r9
  void *v706; // r11
  void *v707; // r10
  void *v708; // r9
  void *v709; // r11
  int v710; // eax
  void *v711; // r9
  void *v712; // r10
  void *v713; // r11
  SIZE_T v714; // r10
  DirectUI *v715; // r9
  __int64 v716; // r11
  int *v717; // r9
  SIZE_T v718; // r10
  unsigned int v719; // r11d
  int v720; // edx
  unsigned __int64 v721; // r9
  HANDLE v722; // rax
  LPVOID v723; // rsi
  size_t v725; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v726; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v727; // [rsp+48h] [rbp-C0h]
  LPVOID lpMem; // [rsp+50h] [rbp-B8h] BYREF
  void *i1; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v730; // [rsp+60h] [rbp-A8h]
  LPVOID v731; // [rsp+68h] [rbp-A0h]
  LPVOID v732; // [rsp+70h] [rbp-98h]
  size_t Size; // [rsp+78h] [rbp-90h] BYREF
  DirectUI *v734; // [rsp+80h] [rbp-88h] BYREF
  void *v735; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v736; // [rsp+90h] [rbp-78h]
  SIZE_T v737; // [rsp+98h] [rbp-70h] BYREF
  void *v738; // [rsp+A0h] [rbp-68h] BYREF
  void *Src[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v740; // [rsp+B8h] [rbp-50h]
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v742; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v743; // [rsp+D0h] [rbp-38h]
  void *v744; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v745; // [rsp+E0h] [rbp-28h] BYREF
  int v746; // [rsp+E4h] [rbp-24h]
  size_t v747[2]; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v748; // [rsp+F8h] [rbp-10h] BYREF
  int v749; // [rsp+100h] [rbp-8h]
  int *v750; // [rsp+108h] [rbp+0h]
  unsigned int v751; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v752; // [rsp+114h] [rbp+Ch] BYREF
  __int128 v753; // [rsp+118h] [rbp+10h]
  unsigned int v754; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v755; // [rsp+12Ch] [rbp+24h] BYREF
  int v756; // [rsp+130h] [rbp+28h]
  int v757; // [rsp+134h] [rbp+2Ch]
  unsigned int v758; // [rsp+138h] [rbp+30h] BYREF
  size_t v759; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v760; // [rsp+148h] [rbp+40h]
  int v761; // [rsp+14Ch] [rbp+44h]
  unsigned int v762; // [rsp+150h] [rbp+48h] BYREF
  int v763; // [rsp+154h] [rbp+4Ch]
  LPVOID v764[2]; // [rsp+158h] [rbp+50h]
  size_t pcchLength[2]; // [rsp+168h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+78h] BYREF
  __int128 v768; // [rsp+188h] [rbp+80h] BYREF
  __int128 v769; // [rsp+198h] [rbp+90h]
  __int128 v770; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v771; // [rsp+1B8h] [rbp+B0h]
  LPVOID v772; // [rsp+1D8h] [rbp+D0h]
  LPVOID v773; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v774; // [rsp+1E8h] [rbp+E0h] BYREF
  SIZE_T v775; // [rsp+1F0h] [rbp+E8h] BYREF

  v1 = 0;
  v757 = 0;
  v756 = 0;
  v761 = 0;
  v750 = (int *)LocalAlloc(0x40u, 4uLL);
  v3 = v750;
  if ( !v750 )
    goto LABEL_898;
  v726 = 0;
  v746 = 0;
  *(_OWORD *)Src = 0LL;
  v4 = 0LL;
  v753 = 0LL;
  ProcessHeap = GetProcessHeap();
  v745 = 56;
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v749 = -1;
  v7 = -1073741801;
  if ( !v6 )
  {
    v6 = 0LL;
    goto LABEL_501;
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
  v8 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  LODWORD(v748) = 160;
  v6[9] = v8;
  LODWORD(Size) = 160;
  v9 = GetProcessHeap();
  v4 = HeapAlloc(v9, 8u, 8uLL);
  if ( !v4 )
  {
    v4 = 0LL;
    LODWORD(v735) = 0;
    goto LABEL_501;
  }
  *v4 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v735) = 8;
  v737 = __rdtsc();
  LODWORD(v725) = 0;
  v10 = RtlUIntAdd(4u, 4, (int *)&v725);
  v7 = v10;
  if ( v10 < 0 )
    goto LABEL_501;
  v4 = v12;
  v14 = -1;
  v2 = (unsigned int)v725 + v13 + (_DWORD)v748;
  if ( (unsigned int)v2 >= (unsigned int)v725 )
    v14 = v725 + v13 + (_DWORD)v748;
  v7 = (unsigned int)v2 < (unsigned int)v725 ? -805306219 : 0x10000000;
  if ( (unsigned int)v2 < (unsigned int)v725 )
    goto LABEL_498;
  if ( v11 + 4 < v13 )
    goto LABEL_469;
  v15 = v14 + v11 + 4;
  v7 = v15 < v14 ? -805306219 : 0x10000000;
  if ( v15 < v14 )
    goto LABEL_498;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(4u, 8, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v2 = 0xFFFFFFFFLL;
  v18 = v17 + v725;
  if ( v17 + (unsigned int)v725 >= v17 )
    v2 = v18;
  HIDWORD(v725) = v2;
  v7 = v18 < v17 ? -805306219 : 0x10000000;
  if ( v18 < v17 )
    goto LABEL_498;
  pcchLength[0] = 0LL;
  if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v16, pcchLength) < 0 )
  {
    pcchLength[0] = 0LL;
LABEL_78:
    v7 = -1073741762;
    goto LABEL_501;
  }
  LODWORD(v748) = 0;
  ++pcchLength[0];
  v7 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), (int *)&v748);
  if ( v7 < 0 )
    goto LABEL_501;
  v2 = HIDWORD(v725);
  v19 = -1;
  v20 = HIDWORD(v725) + (_DWORD)v748;
  if ( (unsigned int)(HIDWORD(v725) + (_DWORD)v748) >= HIDWORD(v725) )
    v19 = HIDWORD(v725) + (_DWORD)v748;
  LODWORD(v748) = v19;
  v7 = v20 < HIDWORD(v725) ? -805306219 : 0x10000000;
  if ( v20 < HIDWORD(v725) )
    goto LABEL_498;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(4u, 4, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v2 = (unsigned int)(v21 + v725);
  v7 = (unsigned int)v2 < (unsigned int)v748 ? -805306219 : 0x10000000;
  if ( (unsigned int)v2 < (unsigned int)v748 )
    goto LABEL_498;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(4u, 4, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v23 = -1;
  v2 = v22 + (unsigned int)v725;
  if ( (unsigned int)v2 >= v22 )
    v23 = v22 + v725;
  v7 = (unsigned int)v2 < v22 ? -805306219 : 0x10000000;
  if ( (unsigned int)v2 < v22 )
  {
LABEL_498:
    if ( v7 < 0 )
      goto LABEL_501;
LABEL_499:
    if ( v746 )
      v7 = v746;
    goto LABEL_501;
  }
  HIDWORD(Src[0]) = v23;
  v24 = v23;
  v25 = GetProcessHeap();
  v26 = HeapAlloc(v25, 8u, v24);
  if ( !v26 )
  {
    v7 = -1073741801;
    goto LABEL_501;
  }
  Src[1] = v26;
  LODWORD(Src[0]) = 0;
  v27 = (int)v735;
  v28 = Size;
  LODWORD(v748) = 0;
  if ( v26 + 1 < v26 )
  {
LABEL_469:
    v7 = -1073741675;
    goto LABEL_501;
  }
  v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
  if ( (unsigned __int64)(v26 + 2) > v2 )
    goto LABEL_491;
  *v26 = 4;
  v26[1] = 0;
  v29 = LODWORD(Src[0]) + 1;
  v740 = v4;
  ++LODWORD(Src[0]);
  v774 = (unsigned __int64)v6;
  if ( !v28 )
    goto LABEL_464;
  if ( Src[1] )
  {
    v31 = (int *)Src[1];
    for ( i = 0; ; i = Size + 1 )
    {
      LODWORD(Size) = i;
      LODWORD(v735) = v27;
      if ( i >= v29 )
        break;
      v33 = *v31;
      LODWORD(v725) = 0;
      v7 = RtlUIntAdd(4u, v33, (int *)&v725);
      if ( v7 < 0 )
        goto LABEL_501;
      v2 = v34 + (unsigned int)v725;
      if ( v2 < v34 )
        goto LABEL_469;
      v31 = (int *)(v34 + (unsigned int)v725);
      v29 = (unsigned int)Src[0];
    }
    if ( v31 + 1 < v31 )
      goto LABEL_469;
    v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
    if ( (unsigned __int64)v31 + v28 + 4 > v2 )
      goto LABEL_491;
    *v31 = v28;
    memcpy_0(v31 + 1, v6, v28);
    v30 = (unsigned int)v735;
    v740 = v4;
    v774 = (unsigned __int64)v6;
  }
  else
  {
    LODWORD(v725) = 0;
    v7 = RtlUIntAdd(4u, v28, (int *)&v725);
    if ( v7 < 0 )
      goto LABEL_501;
    v7 = RtlUIntAdd(HIDWORD(Src[0]), v725, (int *)Src + 1);
    if ( v7 < 0 )
      goto LABEL_501;
  }
  v35 = ++LODWORD(Src[0]);
  if ( v4 )
  {
    if ( !v30 )
      goto LABEL_464;
  }
  else if ( v30 )
  {
    goto LABEL_464;
  }
  if ( Src[1] )
  {
    v37 = (int *)Src[1];
    for ( j = 0; ; j = Size + 1 )
    {
      LODWORD(Size) = j;
      if ( j >= v35 )
        break;
      v39 = *v37;
      LODWORD(v725) = 0;
      v7 = RtlUIntAdd(4u, v39, (int *)&v725);
      if ( v7 < 0 )
        goto LABEL_501;
      v2 = v40 + (unsigned int)v725;
      if ( v2 < v40 )
        goto LABEL_469;
      v37 = (int *)(v40 + (unsigned int)v725);
    }
    if ( v37 + 1 < v37 )
      goto LABEL_469;
    v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
    if ( (unsigned __int64)v37 + v30 + 4 > v2 )
      goto LABEL_491;
    *v37 = v30;
    if ( v4 )
      memcpy_0(v37 + 1, v4, v30);
    v740 = v4;
    v36 = 4;
    v774 = (unsigned __int64)v6;
  }
  else
  {
    LODWORD(v725) = 0;
    v7 = RtlUIntAdd(4u, v30, (int *)&v725);
    if ( v7 < 0 )
      goto LABEL_501;
    v7 = RtlUIntAdd(HIDWORD(Src[0]), v725, (int *)Src + 1);
    if ( v7 < 0 )
      goto LABEL_501;
  }
  v41 = LODWORD(Src[0]) + 1;
  LODWORD(v744) = 0;
  ++LODWORD(Src[0]);
  v743 = 0LL;
  if ( Src[1] )
  {
    v43 = (int *)Src[1];
    v44 = 0;
    lpMem = Src[1];
    while ( v44 < v41 )
    {
      v45 = *v43;
      LODWORD(v725) = 0;
      v7 = RtlUIntAdd(4u, v45, (int *)&v725);
      if ( v7 < 0 )
        goto LABEL_501;
      v7 = RtlULongLongAdd(v46, (unsigned int)v725, (__int64 *)&lpMem);
      if ( v7 < 0 )
        goto LABEL_501;
      v43 = (int *)lpMem;
      v44 = v47 + 1;
    }
    v7 = RtlULongLongAdd((unsigned __int64)v43, 4LL, (__int64 *)&v744);
    if ( v7 < 0 )
      goto LABEL_501;
    v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
    if ( (unsigned __int64)(v48 + 3) > v2 )
      goto LABEL_491;
    v49 = v744;
    v50 = v737;
    *v48 = 8;
    *v49 = v50;
  }
  else
  {
    LODWORD(v725) = 0;
    v7 = RtlUIntAdd(v36, 8, (int *)&v725);
    if ( v7 < 0 )
      goto LABEL_501;
    v7 = RtlUIntAdd(HIDWORD(Src[0]), v725, (int *)Src + 1);
    if ( v7 < 0 )
      goto LABEL_501;
  }
  ++LODWORD(Src[0]);
  v759 = 0LL;
  if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v42, &v759) < 0 )
  {
    v759 = 0LL;
    goto LABEL_78;
  }
  v7 = RtlULongLongAdd(v759, 1LL, (__int64 *)&v759);
  if ( v7 >= 0 )
  {
    LODWORD(v744) = 0;
    v743 = 0LL;
    if ( 2 * (_DWORD)v759 )
    {
      if ( Src[1] )
      {
        v52 = (int *)Src[1];
        v53 = 0;
        lpMem = Src[1];
        while ( v53 < LODWORD(Src[0]) )
        {
          v54 = *v52;
          LODWORD(v725) = 0;
          v7 = RtlUIntAdd(4u, v54, (int *)&v725);
          if ( v7 < 0 )
            goto LABEL_95;
          v7 = RtlULongLongAdd(v55, (unsigned int)v725, (__int64 *)&lpMem);
          if ( v7 < 0 )
            goto LABEL_95;
          v52 = (int *)lpMem;
          v53 = v56 + 1;
        }
        v7 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v744);
        if ( v7 >= 0 )
        {
          v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
          if ( (unsigned __int64)v57 + v58 + 4 <= v2 )
          {
            v59 = v744;
            *v57 = v58;
            memcpy_0(v59, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v58);
            ++LODWORD(Src[0]);
          }
          else
          {
            v7 = -1073741789;
          }
        }
      }
      else
      {
        LODWORD(v725) = 0;
        v7 = RtlUIntAdd(v51, 2 * (int)v759, (int *)&v725);
        if ( v7 >= 0 )
        {
          v7 = RtlUIntAdd(HIDWORD(Src[0]), v725, (int *)Src + 1);
          if ( v7 >= 0 )
          {
            ++LODWORD(Src[0]);
            v7 = 0;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
    }
  }
LABEL_95:
  if ( v7 < 0 )
    goto LABEL_501;
  v60 = 4;
  if ( Src[1] )
  {
    v61 = (int *)Src[1];
    for ( k = 0; k < LODWORD(Src[0]); k = v65 + 1 )
    {
      v63 = *v61;
      LODWORD(v725) = 0;
      v7 = RtlUIntAdd(v60, v63, (int *)&v725);
      if ( v7 < 0 )
        goto LABEL_501;
      v2 = v64 + (unsigned int)v725;
      if ( v2 < v64 )
        goto LABEL_469;
      v61 = (int *)(v64 + (unsigned int)v725);
    }
    if ( v61 + 1 < v61 )
      goto LABEL_469;
    v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
    if ( (unsigned __int64)(v61 + 2) > v2 )
      goto LABEL_491;
    *v61 = v60;
    v61[1] = 0;
    v740 = v4;
    v774 = (unsigned __int64)v6;
  }
  else
  {
    LODWORD(v725) = 0;
    v7 = RtlUIntAdd(4u, 4, (int *)&v725);
    if ( v7 < 0 )
      goto LABEL_501;
    v7 = RtlUIntAdd(HIDWORD(Src[0]), v725, (int *)Src + 1);
    if ( v7 < 0 )
      goto LABEL_501;
  }
  v66 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v68 = (int *)Src[1];
    for ( m = 0; m < v66; m = v72 + 1 )
    {
      v70 = *v68;
      LODWORD(v725) = 0;
      v7 = RtlUIntAdd(4u, v70, (int *)&v725);
      if ( v7 < 0 )
        goto LABEL_501;
      v2 = v71 + (unsigned int)v725;
      if ( v2 < v71 )
        goto LABEL_469;
      v68 = (int *)(v71 + (unsigned int)v725);
    }
    if ( v68 + 1 < v68 )
      goto LABEL_469;
    v2 = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
    if ( (unsigned __int64)(v68 + 2) <= v2 )
    {
      v67 = 4;
      v740 = v4;
      *v68 = 4;
      v68[1] = 4;
      v774 = (unsigned __int64)v6;
      goto LABEL_120;
    }
LABEL_491:
    v7 = -1073741789;
    goto LABEL_501;
  }
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v60, v60, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v7 = RtlUIntAdd(HIDWORD(Src[0]), v725, (int *)Src + 1);
  if ( v7 < 0 )
    goto LABEL_501;
LABEL_120:
  ++LODWORD(Src[0]);
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v67, v67, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  HIDWORD(v725) = v725;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v2, 8, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v7 = RtlUIntAdd(v73, v725, (int *)&v725 + 1);
  if ( v7 < 0 )
    goto LABEL_501;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v74, v74, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v7 = RtlUIntAdd(HIDWORD(v725), v725, (int *)&v725 + 1);
  if ( v7 < 0 )
    goto LABEL_501;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v75, v75, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v7 = RtlUIntAdd(HIDWORD(v725), v725, (int *)&v725 + 1);
  if ( v7 < 0 )
    goto LABEL_501;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v76, v76, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v7 = RtlUIntAdd(HIDWORD(v725), v725, (int *)&v725 + 1);
  if ( v7 < 0 )
    goto LABEL_501;
  LODWORD(v725) = 0;
  v7 = RtlUIntAdd(v77, v77, (int *)&v725);
  if ( v7 < 0 )
    goto LABEL_501;
  v7 = RtlUIntAdd(HIDWORD(v725), v725, (int *)&v725 + 1);
  if ( v7 < 0 )
    goto LABEL_501;
  v726 = HIDWORD(v725);
  v727 = 0LL;
  LODWORD(v748) = 0;
  v772 = 0LL;
  v732 = 0LL;
  LODWORD(v735) = 0;
  v742 = 0LL;
  LODWORD(v725) = 0;
  v736 = 0LL;
  v773 = 0LL;
  dwBytes = __rdtsc();
  v751 = 8;
  v80 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v751);
  if ( v80 >= 0 )
  {
    v2 = (v751 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)v2 < v751 )
    {
      v7 = -805306219;
      goto LABEL_501;
    }
    v751 = (v751 + 7) & 0xFFFFFFF8;
    v81 = v2;
    v82 = GetProcessHeap();
    v83 = HeapAlloc(v82, 8u, v81);
    v731 = v83;
    if ( v83 )
    {
      *v83 = Src[0];
      i1 = v83;
      v84 = RtlULongLongAdd((unsigned __int64)v83, 4LL, (__int64 *)&i1);
      lpMem = v86;
      v80 = v84;
      if ( v84 >= 0 )
      {
        v87 = i1;
        *(_DWORD *)i1 = HIDWORD(Src[0]);
        v88 = RtlULongLongAdd((unsigned __int64)v87, v85, (__int64 *)&i1);
        lpMem = v89;
        v80 = v88;
        if ( v88 >= 0 )
        {
          *(_QWORD *)&v89[v751 - 8] = dwBytes;
          memcpy_0(i1, Src[1], HIDWORD(Src[0]));
          v79 = v751;
          v727 = v731;
          LODWORD(v748) = v751;
LABEL_143:
          v740 = v4;
          v774 = (unsigned __int64)v6;
          goto LABEL_144;
        }
      }
      v90 = GetProcessHeap();
      HeapFree(v90, 0, lpMem);
    }
    else
    {
      v80 = -1073741801;
    }
    v79 = 0;
    goto LABEL_143;
  }
LABEL_144:
  v7 = v80 | 0x10000000;
  if ( v7 < 0 )
  {
LABEL_224:
    v197 = v727;
    goto LABEL_225;
  }
  v91 = (unsigned __int8 *)v727;
  v734 = 0LL;
  if ( !v727 )
  {
    v7 = -805306355;
    goto LABEL_501;
  }
  if ( v79 )
  {
    dwBytes = v79 + 8LL;
    lpMem = DirectUI::HAlloc((DirectUI *)dwBytes, v78);
    if ( lpMem )
    {
      v92 = 0LL;
      LOBYTE(v730) = 0;
      if ( (_DWORD)v748 )
      {
        v93 = 0;
        do
          v93 ^= v91[v92++];
        while ( v92 < (unsigned int)v748 );
        LOBYTE(v730) = v93;
      }
      v94 = (char *)lpMem;
      v772 = (LPVOID)0xC81ECB17B1B54A58LL;
      v95 = -1;
      i1 = lpMem;
      HIDWORD(v725) = 0;
      v96 = v91;
      v97 = 0;
      v98 = (unsigned __int8)v748 & 7;
      if ( ((unsigned __int8)v748 & 7) != 0 )
      {
        HIDWORD(v725) = 0;
        v99 = 0;
        v100 = v745;
        v101 = 0;
        v102 = v726;
        do
        {
          v103 = *v96++;
          if ( v101 >= 4 )
          {
            v104 = (v103 << v100) | HIDWORD(v725);
            HIDWORD(v725) = v104;
          }
          else
          {
            v104 = HIDWORD(v725);
            v99 |= v103 << (v100 - 32);
          }
          ++v101;
          v100 -= 8;
        }
        while ( (int)v101 < v98 );
        v3 = v750;
        v97 = v99 ^ 0xB17A307A;
        LODWORD(Size) = 0;
        v105 = i1;
        v106 = v104 ^ 0x42F6B18D;
        v107 = v99 ^ 0xB17A307A;
        v108 = v104 ^ 0x42F6B18D;
        do
        {
          v726 = v102;
          i1 = v105 + 1;
          HIDWORD(v725) = v104;
          if ( (int)Size >= 4 )
          {
            v108 = (v108 << 8) | HIBYTE(v108);
            v109 = v108;
          }
          else
          {
            v107 = (v107 << 8) | HIBYTE(v107);
            v109 = v107;
          }
          *v105 = v109;
          v105 = i1;
          v104 = HIDWORD(v725);
          v110 = (int)Size + 1 < v98;
          LODWORD(Size) = Size + 1;
          v102 = v726;
        }
        while ( v110 );
        v727 = v91;
        v94 = (char *)i1;
        v774 = (unsigned __int64)v6;
        v740 = v4;
        v1 = 0;
        if ( (unsigned int)v98 > 4 )
        {
          v95 = v106 >> (8 * (8 - v98)) << (8 * (8 - v98));
          v94 = (char *)i1;
LABEL_166:
          v111 = v99;
          goto LABEL_167;
        }
        v95 = 0;
        if ( (unsigned int)v98 >= 4 )
          goto LABEL_166;
        v111 = v99;
        v97 = v97 >> (8 * (4 - v98)) << (8 * (4 - v98));
        v94 = (char *)i1;
      }
      else
      {
        v111 = 0;
      }
LABEL_167:
      i1 = (void *)((unsigned __int64)(unsigned int)v748 >> 3);
      if ( i1 )
      {
        v112 = HIDWORD(v725);
        v113 = v94 + 7;
        v114 = (char *)i1;
        v115 = v96 + 2;
        v116 = WORD2(v772);
        LODWORD(v775) = 19032;
        LODWORD(Size) = WORD1(v772);
        LODWORD(v738) = HIWORD(v772);
        do
        {
          v117 = v115[1] | ((*v115 | ((*(v115 - 1) | (*(v115 - 2) << 8)) << 8)) << 8);
          v118 = v115[5] | ((v115[4] | ((v115[3] | (v115[2] << 8)) << 8)) << 8);
          i1 = v115 + 8;
          v119 = v118 ^ v95;
          v120 = v117 ^ HIDWORD(v772) ^ (v119 - 19032) ^ v97;
          v121 = (__ROR4__(v120, 7) + WORD1(v772) * __ROR4__(HIDWORD(v772) ^ v120, 15)) ^ v119;
          v122 = (v116 * __ROR4__(v121 - 1313519016, 9) - __ROR4__(v121, 10)) ^ v120;
          v123 = (__ROR4__(v122, 27) + HIWORD(v772) * __ROR4__(v116 ^ v122, 28)) ^ v121;
          v124 = (HIDWORD(v772) - (v123 ^ 0xB1B54A58)) ^ v122;
          v125 = (WORD1(v772) * (v124 - 19032) - (v124 >> 6)) ^ v123;
          v126 = (19032 * (v116 ^ __ROR4__(v125, 15))) ^ v124;
          v127 = (v116 * (HIWORD(v772) + __ROR4__(~v126, 3))) ^ v125;
          v128 = (v127 - HIDWORD(v772) - 19032) ^ v126;
          v129 = (Size * ((unsigned int)v738 ^ v128)) ^ __ROR4__(v128, 10) ^ v127;
          v130 = __ROR4__(v129, 3) ^ (v116 * __ROR4__(v129 ^ 0x4A58, 26)) ^ v128;
          v131 = (19032 * (__ROR4__(v130, 15) - HIWORD(v772))) ^ v129;
          v132 = (v131 >> 15) ^ (19032 * ((8 * (v131 - v116)) | ((v131 - v116) >> 29))) ^ (v131 >> 1) ^ (19032 * (HIWORD(v772) ^ v131)) ^ v130;
          v133 = (WORD1(v772) * (v132 - v116) - (v132 >> 13)) ^ v131;
          v134 = __ROR4__(v133, 11) ^ (v116 * __ROR4__(-1313519016 - v133, 9)) ^ v132;
          v135 = (v134 - HIWORD(v772) + 1313519016) ^ v133;
          v136 = (19032 * (Size ^ v135) - __ROR4__(v135, 7)) ^ v134;
          v137 = (WORD1(v772) * __ROR4__(HIWORD(v772) ^ v136, 28) - __ROR4__(v136, 16)) ^ v135;
          v138 = (__ROR4__(v137, 4) + v116 * __ROR4__(-1313519016 - v137, 10)) ^ v136;
          v139 = __ROR4__(v138, 9) ^ (HIWORD(v772) * __ROR4__(v138 + 1313519016, 4)) ^ v137;
          v140 = (19032 * __ROR4__(HIDWORD(v772) ^ v139, 24) - __ROR4__(v139, 30)) ^ v138;
          v141 = (WORD1(v772) * __ROR4__(HIDWORD(v772) - v140, 11) - __ROR4__(v140, 12)) ^ v139;
          v142 = (v141 >> 8) ^ (v116 * (WORD1(v772) ^ v141)) ^ v140;
          v143 = v142 ^ HIDWORD(v772) ^ v141;
          v97 = v111 ^ v142;
          *(v113 - 4) = v97;
          v144 = v112 ^ v143 ^ 0xB1B54A58;
          *v113 = v144;
          LODWORD(v775) = v144;
          v113 += 8;
          v111 = v117;
          *(v113 - 13) = BYTE1(v97);
          v145 = (v144 >> 8) | (v144 << 24);
          *(v113 - 9) = BYTE1(v144);
          v112 = v118;
          v115 = (unsigned __int8 *)i1;
          *(v113 - 14) = (unsigned __int16)(v97 >> 8) >> 8;
          *(v113 - 10) = (unsigned __int16)(v144 >> 8) >> 8;
          *(v113 - 15) = __ROR4__((((v97 >> 8) | (v97 << 24)) >> 8) | (((v97 >> 8) | (v97 << 24)) << 24), 8);
          v95 = v775;
          *(v113 - 11) = __ROR4__((v145 >> 8) | (v145 << 24), 8);
          --v114;
        }
        while ( v114 );
        v3 = v750;
        v4 = v740;
        v1 = 0;
        v6 = (_OWORD *)v774;
      }
      *(_QWORD *)((char *)lpMem + (unsigned int)v748) = (unsigned __int8)v730;
      v146 = GetProcessHeap();
      v147 = (DirectUI *)HeapAlloc(v146, 8u, 0x30uLL);
      v774 = (unsigned __int64)v147;
      v148 = 0LL;
      if ( v147 )
        v148 = v147;
      v731 = v148;
      i1 = 0LL;
      v149 = v147 == 0LL ? 0xC0000017 : 0;
      if ( v147 )
      {
        v150 = v731;
        *(_DWORD *)v731 = dwBytes;
        v151 = GetProcessHeap();
        v152 = HeapAlloc(v151, 8u, (unsigned int)dwBytes);
        if ( v152
          && (v150[1] = v152,
              memcpy_0(v152, lpMem, (unsigned int)dwBytes),
              v774 = (unsigned __int64)v727,
              LODWORD(Size) = v726,
              *((_DWORD *)v150 + 4) = 160,
              v153 = GetProcessHeap(),
              (v154 = HeapAlloc(v153, 8u, 0xA0uLL)) != 0LL) )
        {
          v150[3] = v154;
          v169 = (_OWORD *)v150[3];
          v727 = (LPVOID)v774;
          v726 = Size;
          *v169 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v169[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v169[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v169[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v169[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v169[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v169[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v169[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v169[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v169[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v150 + 8) = 8;
          v170 = GetProcessHeap();
          v171 = HeapAlloc(v170, 8u, 8uLL);
          if ( v171 )
          {
            v150[5] = v171;
            v172 = v731;
            v149 = 0;
            **((_QWORD **)v731 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v160 = v172;
            goto LABEL_186;
          }
          v149 = -1073741801;
          v726 = Size;
          v727 = (LPVOID)v774;
        }
        else
        {
          v149 = -1073741801;
        }
      }
      v155 = v731;
      if ( v731 )
      {
        dwBytes = *((_QWORD *)v731 + 1);
        if ( dwBytes )
        {
          v156 = GetProcessHeap();
          HeapFree(v156, 0, (LPVOID)dwBytes);
          v155 = v731;
          *((_QWORD *)v731 + 1) = 0LL;
        }
        dwBytes = v155[3];
        if ( dwBytes )
        {
          v157 = GetProcessHeap();
          HeapFree(v157, 0, (LPVOID)dwBytes);
          v155 = v731;
          *((_QWORD *)v731 + 3) = 0LL;
        }
        dwBytes = v155[5];
        if ( dwBytes )
        {
          v158 = GetProcessHeap();
          HeapFree(v158, 0, (LPVOID)dwBytes);
          *((_QWORD *)v731 + 5) = 0LL;
        }
        v159 = GetProcessHeap();
        HeapFree(v159, 0, v731);
      }
      v160 = 0LL;
      if ( v149 < 0 )
      {
LABEL_187:
        v774 = (unsigned __int64)v6;
        v740 = v4;
        v772 = v160;
        v161 = GetProcessHeap();
        HeapFree(v161, 0, lpMem);
        v162 = v734;
        if ( v734 )
        {
          lpMem = (LPVOID)*((_QWORD *)v734 + 1);
          if ( lpMem )
          {
            v163 = GetProcessHeap();
            HeapFree(v163, 0, lpMem);
            v162 = v734;
            *((_QWORD *)v734 + 1) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v162 + 3);
          if ( lpMem )
          {
            v164 = GetProcessHeap();
            HeapFree(v164, 0, lpMem);
            v162 = v734;
            *((_QWORD *)v734 + 3) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v162 + 5);
          if ( lpMem )
          {
            v165 = GetProcessHeap();
            HeapFree(v165, 0, lpMem);
            *((_QWORD *)v734 + 5) = 0LL;
          }
          v166 = GetProcessHeap();
          HeapFree(v166, 0, v734);
          v167 = (int *)v772;
          v168 = v727;
          v740 = v4;
          v774 = (unsigned __int64)v6;
        }
        else
        {
          v167 = (int *)v772;
          v168 = v727;
        }
        v7 = v149 | 0x10000000;
        dwBytes = (SIZE_T)v168;
        Size = (size_t)v167;
        if ( v7 < 0 )
          goto LABEL_224;
        v173 = *v167;
        v763 = 0;
        HIDWORD(v725) = 4;
        v174 = RtlUIntAdd(4u, v173, (int *)&v725 + 1);
        if ( v174 >= 0 )
        {
          v174 = RtlUIntAdd(HIDWORD(v725), v2, (int *)&v725 + 1);
          if ( v174 >= 0 )
          {
            v174 = RtlUIntAdd(HIDWORD(v725), *(_DWORD *)(v175 + 16), (int *)&v725 + 1);
            if ( v174 >= 0 )
            {
              v174 = RtlUIntAdd(HIDWORD(v725), 4, (int *)&v725 + 1);
              if ( v174 >= 0 )
              {
                v174 = RtlUIntAdd(HIDWORD(v725), *(_DWORD *)(v176 + 32), (int *)&v725 + 1);
                if ( v174 >= 0 )
                {
                  v763 = HIDWORD(v725);
                  v177 = HIDWORD(v725);
                  v178 = GetProcessHeap();
                  v179 = HeapAlloc(v178, 8u, v177);
                  lpMem = v179;
                  if ( !v179 )
                  {
                    v7 = -805306345;
                    goto LABEL_224;
                  }
                  v738 = v179;
                  *v179 = *(_DWORD *)v772;
                  v180 = RtlULongLongAdd((unsigned __int64)v179, 4LL, (__int64 *)&v738);
                  v731 = (LPVOID)v2;
                  v174 = v180;
                  if ( v180 < 0 )
                    goto LABEL_218;
                  memcpy_0(v738, v181[1], *(unsigned int *)v181);
                  v174 = RtlULongLongAdd((unsigned __int64)v738, *(unsigned int *)v772, (__int64 *)&v738);
                  v2 = (unsigned __int64)lpMem;
                  v731 = lpMem;
                  if ( v174 < 0 )
                    goto LABEL_218;
                  v183 = v738;
                  *(_DWORD *)v738 = *(_DWORD *)(v182 + 16);
                  v184 = RtlULongLongAdd((unsigned __int64)v183, 4LL, (__int64 *)&v738);
                  v2 = (unsigned __int64)v186;
                  v174 = v184;
                  v731 = v186;
                  if ( v184 < 0 )
                    goto LABEL_218;
                  memcpy_0(v738, *(const void **)(v185 + 24), *(unsigned int *)(v185 + 16));
                  v174 = RtlULongLongAdd((unsigned __int64)v738, *((unsigned int *)v772 + 4), (__int64 *)&v738);
                  v2 = (unsigned __int64)lpMem;
                  v731 = lpMem;
                  if ( v174 < 0 )
                    goto LABEL_218;
                  v188 = v738;
                  *(_DWORD *)v738 = *(_DWORD *)(v187 + 32);
                  v189 = RtlULongLongAdd((unsigned __int64)v188, 4LL, (__int64 *)&v738);
                  v2 = (unsigned __int64)v191;
                  v174 = v189;
                  v731 = v191;
                  if ( v189 < 0
                    || (memcpy_0(v738, *(const void **)(v190 + 40), *(unsigned int *)(v190 + 32)),
                        v174 = RtlULongLongAdd((unsigned __int64)v738, *((unsigned int *)v772 + 8), (__int64 *)&v738),
                        v731 = lpMem,
                        v2 = (unsigned __int64)lpMem,
                        v174 < 0) )
                  {
LABEL_218:
                    if ( v2 )
                    {
                      v192 = GetProcessHeap();
                      HeapFree(v192, 0, v731);
                    }
                  }
                  else
                  {
                    v732 = lpMem;
                    LODWORD(v735) = v763;
                  }
                }
              }
            }
          }
        }
        v7 = v174 | 0x10000000;
        if ( v7 < 0 )
          goto LABEL_224;
        v755 = 8;
        v193 = RtlUIntAdd(8u, v726, (int *)&v755);
        v7 = v196 | v193;
        if ( (v196 | v193) < 0 )
          goto LABEL_224;
        v2 = (v755 + 7) & 0xFFFFFFF8;
        if ( (unsigned int)v2 < v755 )
        {
          v7 = -1073741675;
          goto LABEL_224;
        }
        v772 = (LPVOID)Size;
        v762 = (v755 + 7) & 0xFFFFFFF8;
        v732 = v194;
        v727 = v195;
        v7 = RtlUIntAdd(v2, 8, (int *)&v762);
        if ( v7 < 0 )
          goto LABEL_256;
        v215 = v214;
        v772 = v212;
        v727 = v214;
        v732 = v213;
        if ( !Src[1] )
        {
          v7 = -1073741811;
LABEL_256:
          v197 = v214;
          goto LABEL_225;
        }
        v772 = v212;
        v732 = v213;
        if ( LODWORD(Src[0]) <= 1 )
        {
          v197 = v214;
          v7 = -1073741811;
          v727 = v214;
          goto LABEL_225;
        }
        v216 = Src[1];
        v217 = 0;
        i1 = Src[1];
        v740 = v4;
        v774 = (unsigned __int64)v6;
        v727 = v215;
        while ( !v217 )
        {
          v7 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&i1);
          if ( v7 < 0 )
            goto LABEL_224;
          v7 = RtlULongLongAdd((unsigned __int64)i1, v218, (__int64 *)&i1);
          if ( v7 < 0 )
            goto LABEL_224;
          v216 = i1;
          v217 = v219 + 1;
        }
        LODWORD(v738) = *v216;
        v7 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&i1);
        if ( v7 < 0 )
          goto LABEL_224;
        v732 = v220;
        if ( !Src[1] || (v732 = v220, LODWORD(Src[0]) <= 2) )
        {
          v7 = -1073741811;
          goto LABEL_224;
        }
        v221 = Src[1];
        v222 = 0;
        i1 = Src[1];
        while ( v222 < 2 )
        {
          v7 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&i1);
          if ( v7 < 0 )
            goto LABEL_224;
          v7 = RtlULongLongAdd((unsigned __int64)i1, v223, (__int64 *)&i1);
          if ( v7 < 0 )
            goto LABEL_224;
          v221 = i1;
          v222 = v224 + 1;
        }
        v7 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&i1);
        if ( v7 < 0 )
          goto LABEL_224;
        v732 = v225;
        HIDWORD(v725) = v226;
        v7 = RtlUIntAdd(v226, v762, (int *)&v725 + 1);
        if ( v7 < 0 )
          goto LABEL_224;
        v7 = RtlUIntAdd(HIDWORD(v725), v227, (int *)&v725 + 1);
        if ( v7 < 0 )
          goto LABEL_224;
        v7 = RtlUIntAdd(HIDWORD(v725), (int)v738, (int *)&v725 + 1);
        if ( v7 < 0 )
          goto LABEL_224;
        v7 = RtlUIntAdd(HIDWORD(v725), v228, (int *)&v725 + 1);
        if ( v7 < 0 )
          goto LABEL_224;
        v7 = RtlUIntAdd(HIDWORD(v725), v229, (int *)&v725 + 1);
        if ( v7 < 0 )
          goto LABEL_224;
        v732 = v230;
        if ( HIDWORD(v725) > 0x400000 )
        {
          v7 = -2147418113;
          goto LABEL_224;
        }
        LODWORD(v725) = HIDWORD(v725);
        v231 = HIDWORD(v725);
        v232 = GetProcessHeap();
        v233 = (signed __int64)HeapAlloc(v232, 8u, v231);
        v234 = 0LL;
        if ( v233 )
          v234 = v233;
        v2 = -v233;
        v742 = v234;
        v7 = v233 != 0 ? 0x10000000 : -805306345;
        if ( !v233 )
          goto LABEL_224;
        phModule = 0LL;
        v770 = 0LL;
        v771 = 0LL;
        if ( !v732 || !v234 )
        {
          v7 = -2147024809;
          goto LABEL_224;
        }
        LODWORD(v771) = (_DWORD)v735;
        *(_QWORD *)((char *)&v771 + 4) = (unsigned int)v725;
        *(_QWORD *)&v770 = v732;
        *((_QWORD *)&v770 + 1) = v234;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v237 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v770);
          v7 = v237 | 0x10000000;
          if ( v237 >= 0 )
          {
            v238 = DWORD1(v771);
            goto LABEL_302;
          }
        }
        else
        {
          LastError = GetLastError();
          v7 = LastError;
          if ( LastError > 0 )
            v7 = (unsigned __int16)LastError | 0x80070000;
          if ( v7 >= 0 )
            v7 = -2147467259;
        }
        if ( v7 == -805306333 )
        {
          v7 = -2147024774;
          goto LABEL_224;
        }
        if ( v7 < 0 )
          goto LABEL_224;
        v238 = v725;
LABEL_302:
        v734 = (DirectUI *)v742;
        i1 = 0LL;
        v726 = 0;
        if ( v238 < 4 )
        {
LABEL_303:
          v7 = -805306306;
          goto LABEL_224;
        }
        LODWORD(v725) = *(_DWORD *)v742;
        v240 = RtlULongLongAdd(v742, 4LL, (__int64 *)&v734);
        if ( v240 < 0 )
          goto LABEL_360;
        v240 = RtlUIntAdd(0, 4, (int *)&v726);
        if ( v240 < 0 )
          goto LABEL_360;
        if ( v241 - v726 < (unsigned int)v242 )
          goto LABEL_303;
        dwBytes = (SIZE_T)v734;
        lpMem = v242;
        v240 = RtlULongLongAdd((unsigned __int64)v734, (unsigned int)v242, (__int64 *)&v734);
        if ( v240 < 0 )
          goto LABEL_360;
        v240 = RtlUIntAdd(v726, v243, (int *)&v726);
        if ( v240 < 0 )
          goto LABEL_360;
        if ( v244 - v726 < 4 )
          goto LABEL_303;
        LODWORD(v738) = *(_DWORD *)v734;
        v240 = RtlULongLongAdd((unsigned __int64)v734, 4LL, (__int64 *)&v734);
        if ( v240 < 0 )
          goto LABEL_360;
        v240 = RtlUIntAdd(v726, 4, (int *)&v726);
        if ( v240 < 0 )
          goto LABEL_360;
        if ( v245 - v726 < (unsigned int)v246 )
          goto LABEL_303;
        v735 = v734;
        Size = v246;
        v240 = RtlULongLongAdd((unsigned __int64)v734, (unsigned int)v246, (__int64 *)&v734);
        if ( v240 < 0 )
          goto LABEL_360;
        v240 = RtlUIntAdd(v726, v247, (int *)&v726);
        if ( v240 < 0 )
          goto LABEL_360;
        if ( v248 - v726 < 4 )
          goto LABEL_303;
        LODWORD(v775) = *(_DWORD *)v734;
        v240 = RtlULongLongAdd((unsigned __int64)v734, 4LL, (__int64 *)&v734);
        if ( v240 < 0 )
          goto LABEL_360;
        v240 = RtlUIntAdd(v726, 4, (int *)&v726);
        if ( v240 < 0 )
          goto LABEL_360;
        v2 = v726;
        if ( v249 - v726 < v250 )
          goto LABEL_303;
        v240 = RtlUIntAdd(v726, v250, (int *)&v726);
        if ( v240 < 0 )
          goto LABEL_360;
        if ( v251 != v726 )
          goto LABEL_303;
        v2 = (unsigned int)(v725 + v252 + v253) + 12LL;
        if ( v2 != v251 )
          goto LABEL_303;
        v254 = GetProcessHeap();
        v255 = HeapAlloc(v254, 8u, 0x30uLL);
        v748 = v255;
        v2 = 0LL;
        if ( v255 )
          v2 = (unsigned __int64)v255;
        v731 = (LPVOID)v2;
        v239 = 0LL;
        if ( !v255 )
          v239 = 0LL;
        v736 = 0LL;
        v240 = v255 == 0LL ? 0xC0000017 : 0;
        if ( !v748 )
          goto LABEL_338;
        if ( dwBytes )
        {
          *(_DWORD *)v2 = v725;
          v256 = GetProcessHeap();
          v2 = (unsigned __int64)HeapAlloc(v256, 8u, (SIZE_T)lpMem);
          if ( !v2 )
            goto LABEL_337;
          *((_QWORD *)v731 + 1) = v2;
          v240 = 0;
          memcpy_0((void *)v2, (const void *)dwBytes, (size_t)lpMem);
          v2 = (unsigned __int64)v731;
          v740 = v4;
          v774 = (unsigned __int64)v6;
        }
        else
        {
          *(_DWORD *)v2 = 0;
          *(_QWORD *)(v2 + 8) = 0LL;
        }
        if ( !v735 )
        {
          *(_DWORD *)(v2 + 16) = 0;
          *(_QWORD *)(v2 + 24) = 0LL;
LABEL_335:
          if ( v734 )
          {
            v258 = (unsigned int)v775;
            *(_DWORD *)(v2 + 32) = v775;
            v259 = v258;
            lpMem = (LPVOID)v258;
            v260 = GetProcessHeap();
            v2 = (unsigned __int64)HeapAlloc(v260, 8u, v259);
            if ( !v2 )
              goto LABEL_337;
            *((_QWORD *)v731 + 5) = v2;
            v240 = 0;
            memcpy_0((void *)v2, v734, (size_t)lpMem);
            v2 = (unsigned __int64)v731;
            v740 = v4;
            v774 = (unsigned __int64)v6;
          }
          else
          {
            *(_DWORD *)(v2 + 32) = 0;
            *(_QWORD *)(v2 + 40) = 0LL;
          }
          v266 = (LPVOID *)v2;
          i1 = (void *)v2;
LABEL_347:
          if ( v240 >= 0 )
          {
            v267 = v266;
            v736 = v266;
            goto LABEL_361;
          }
          v736 = 0LL;
          v267 = 0LL;
          if ( !v266 )
          {
LABEL_361:
            v7 = v240 | 0x10000000;
            if ( v7 < 0 )
              goto LABEL_224;
            if ( !v267 || (v735 = v267[1]) == 0LL || !*(_DWORD *)v267 )
            {
              v7 = -805306355;
              goto LABEL_224;
            }
            i1 = (void *)(*(unsigned int *)v267 - 8LL);
            v272 = (char)i1;
            v273 = (DirectUI *)DirectUI::HAlloc((DirectUI *)i1, v239);
            v734 = v273;
            v275 = v273;
            if ( !v273 )
            {
LABEL_390:
              v7 = -805306367;
              v773 = 0LL;
              goto LABEL_224;
            }
            v276 = (char *)v735;
            v277 = v273;
            lpMem = v273;
            LOBYTE(v274) = 0;
            LOBYTE(v730) = 0;
            v775 = 0x7F1137FAB69605ELL;
            dwBytes = v272 & 7;
            v731 = v735;
            LODWORD(v725) = 0;
            if ( (v272 & 7) != 0 )
            {
              HIDWORD(v725) = 0;
              v278 = v745;
              v279 = v772;
              v280 = v727;
              v281 = v736;
              v282 = (unsigned __int8 *)v731;
              LODWORD(Size) = v745;
              while ( 1 )
              {
                v283 = *v282++;
                if ( (unsigned int)v725 >= 4 )
                {
                  v285 = v283 << v278;
                  v284 = HIDWORD(v725);
                  v1 |= v285;
                }
                else
                {
                  v284 = (v283 << (v278 - 32)) | HIDWORD(v725);
                  HIDWORD(v725) = v284;
                }
                LODWORD(Size) = Size - 8;
                LODWORD(v725) = v725 + 1;
                if ( (int)v725 >= (int)dwBytes )
                  break;
                v278 = Size;
              }
              v286 = dwBytes;
              v287 = HIDWORD(v725);
              v288 = v284 ^ 0x92F65A5;
              v289 = v1 ^ 0x699A899C;
              v731 = v282;
              v274 = v1;
              LODWORD(Size) = v1 ^ 0x699A899C;
              LODWORD(v725) = 0;
              v290 = v284 ^ 0x92F65A5;
              do
              {
                v772 = v279;
                v731 = (char *)lpMem + 1;
                if ( (int)v725 >= 4 )
                {
                  v291 = ((_DWORD)Size << 8) | BYTE3(Size);
                  LODWORD(Size) = v291;
                }
                else
                {
                  v290 = (v290 << 8) | HIBYTE(v290);
                  LOBYTE(v291) = v290;
                }
                *(_BYTE *)lpMem = v291;
                v292 = (DirectUI *)v731;
                LODWORD(v725) = v725 + 1;
                v279 = v772;
                lpMem = v731;
              }
              while ( (int)v725 < v286 );
              v726 = v274;
              v1 = 0;
              LOBYTE(v274) = v730;
              HIDWORD(v725) = v287;
              v275 = v734;
              v731 = v282;
              v3 = v750;
              v727 = v280;
              v277 = v292;
              v736 = v281;
              v774 = (unsigned __int64)v6;
              v740 = v4;
              if ( (unsigned int)dwBytes <= 4 )
              {
                LODWORD(v725) = 0;
                if ( (unsigned int)dwBytes < 4 )
                  v288 = v288 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
              }
              else
              {
                LODWORD(v725) = v289 >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
              }
              v276 = (char *)v731;
              v293 = HIDWORD(v725);
            }
            else
            {
              v726 = -1;
              v293 = 0;
              v288 = 0;
            }
            lpMem = (LPVOID)((unsigned __int64)i1 >> 3);
            if ( (unsigned __int64)i1 >> 3 )
            {
              v294 = HIDWORD(v775);
              v295 = (char *)v277 + 7;
              v296 = v725;
              v297 = (unsigned __int8 *)(v276 + 2);
              v298 = v726;
              v299 = (char *)lpMem;
              LODWORD(Size) = WORD2(v775);
              LODWORD(v738) = WORD1(v775);
              HIDWORD(v725) = 24670;
              do
              {
                v300 = *(v297 - 1) | (*(v297 - 2) << 8);
                v301 = v297[2] << 8;
                v302 = *v297;
                v297 += 8;
                v303 = *(v297 - 7) | ((v302 | (v300 << 8)) << 8);
                v304 = v303 ^ v288;
                v305 = *(v297 - 3) | ((*(v297 - 4) | ((*(v297 - 5) | v301) << 8)) << 8);
                v306 = v294 ^ v304 ^ v305 ^ v296 ^ 0xAB69605E;
                v307 = (__ROR4__(v306, 22) + Size * __ROR4__(v306 + 1419157410, 27)) ^ v304;
                v308 = (WORD1(v775) * __ROR4__(v307 + v294, 9) - __ROR4__(v307, 30)) ^ v306;
                v309 = (HIDWORD(v725) * (v308 - Size) - (v308 >> 13)) ^ v307;
                v310 = (HIWORD(v775) * __ROR4__(v309 ^ WORD1(v775), 26) - __ROR4__(v309, 30)) ^ v308;
                v311 = (v294 - (v310 ^ 0xAB69605E)) ^ v309;
                v312 = ((_DWORD)v738 * (v311 ^ Size)) ^ __ROR4__(v311, 6) ^ v310;
                v313 = (__ROR4__(v312, 30) + HIDWORD(v725) * __ROR4__(v312 + v294, 15)) ^ v311;
                v314 = (HIWORD(v775) * __ROR4__(v313 + 1419157410, 14) - __ROR4__(v313, 24)) ^ v312;
                v315 = __ROR4__(v314, 10) ^ (Size * __ROR4__(v314 ^ 0xAB69605E, 12)) ^ v313;
                v316 = (v315 >> 10) ^ (WORD1(v775) * (v315 ^ HIWORD(v775))) ^ v314;
                v317 = (HIWORD(v775) * (HIDWORD(v725) + __ROR4__(~v316, 5))) ^ v315;
                v318 = v316 ^ (v317 - HIWORD(v775)) ^ 0xAB69605E;
                v319 = ((v318 >> 2) + Size * __ROR4__(v318 ^ HIWORD(v775), 30)) ^ v317;
                v320 = (__ROR4__(v319, 25) + WORD1(v775) * __ROR4__(v319 - v294, 6)) ^ v318;
                v321 = (HIDWORD(v725) * (v320 ^ Size) + __ROR4__(v320, 9)) ^ v319;
                v322 = (__ROR4__(v321, 25) + HIWORD(v775) * __ROR4__(v321 ^ WORD1(v775), 27)) ^ v320;
                v323 = v294 ^ v321 ^ v322 ^ 0xAB69605E;
                v324 = (Size * (__ROR4__(v323, 3) - WORD1(v775))) ^ v322;
                v325 = (HIDWORD(v725) * __ROR4__(v324 - v294, 1) - __ROR4__(v324, 6)) ^ v323;
                v326 = (__ROR4__(v325, 18) + HIWORD(v775) * __ROR4__(v325 - 1419157410, 29)) ^ v324;
                v327 = (Size * __ROR4__(v326 - 1419157410, 17) - __ROR4__(v326, 14)) ^ v325;
                v328 = (v327 >> 3) ^ (WORD1(v775) * (HIDWORD(v725) ^ v327)) ^ v326;
                v329 = __ROR4__(v328, 30);
                v330 = __ROR4__(v294 ^ v328, 28);
                v296 = v298 ^ v328;
                v298 = v305;
                v288 = v293 ^ v327 ^ v329 ^ (HIDWORD(v725) * v330);
                *(v295 - 4) = v288;
                *v295 = v296;
                v295 += 8;
                *(v295 - 13) = BYTE1(v288);
                *(v295 - 9) = BYTE1(v296);
                *(v295 - 14) = (unsigned __int16)(v288 >> 8) >> 8;
                *(v295 - 10) = (unsigned __int16)(v296 >> 8) >> 8;
                *(v295 - 15) = __ROR4__((((v288 >> 8) | (v288 << 24)) >> 8) | (((v288 >> 8) | (v288 << 24)) << 24), 8);
                v293 = v303;
                *(v295 - 11) = __ROR4__((((v296 >> 8) | (v296 << 24)) >> 8) | (((v296 >> 8) | (v296 << 24)) << 24), 8);
                --v299;
              }
              while ( v299 );
              v274 = (unsigned __int8)v730;
              v3 = v750;
              v1 = 0;
              v4 = v740;
              v6 = (_OWORD *)v774;
              v275 = v734;
            }
            v331 = 0LL;
            if ( i1 )
            {
              do
                LOBYTE(v274) = *((_BYTE *)v275 + v331++) ^ v274;
              while ( v331 < (unsigned __int64)i1 );
            }
            v734 = (DirectUI *)v727;
            v2 = (unsigned __int64)v735;
            lpMem = v772;
            v731 = v732;
            if ( (unsigned __int8)v274 != *(_QWORD *)((char *)v735 + (_QWORD)i1) )
            {
              DirectUI::HFree(v275, (void *)v274);
              goto LABEL_390;
            }
            HIDWORD(v725) = 0;
            v775 = (SIZE_T)v275;
            if ( (unsigned int)i1 < 4 )
            {
              v332 = -1073741762;
              v772 = lpMem;
              v197 = v734;
              v727 = v734;
              v773 = v275;
LABEL_419:
              v7 = v332 | 0x10000000;
LABEL_225:
              if ( !v197 )
                goto LABEL_227;
              goto LABEL_226;
            }
            LODWORD(v738) = *(_DWORD *)v275;
            v332 = RtlULongLongAdd((unsigned __int64)v275, 4LL, (__int64 *)&v775);
            v197 = v734;
            v2 = (unsigned __int64)v731;
            v727 = v734;
            v773 = v333;
            v736 = v334;
            v772 = lpMem;
            v732 = v731;
            if ( v332 < 0 )
              goto LABEL_419;
            v332 = RtlUIntAdd(0, 4, (int *)&v725 + 1);
            v338 = v734;
            v2 = (unsigned __int64)v4;
            v732 = v731;
            v197 = v734;
            v727 = v734;
            v773 = v336;
            v736 = v337;
            v772 = v335;
            if ( v332 < 0 )
              goto LABEL_419;
            if ( (unsigned int)((_DWORD)i1 - HIDWORD(v725)) < 4 )
              goto LABEL_399;
            v726 = *(_DWORD *)v775;
            v339 = RtlULongLongAdd(v775, 4LL, (__int64 *)&v775);
            v2 = (unsigned __int64)v731;
            v332 = v339;
            v197 = v734;
            v727 = v734;
            v773 = v340;
            v736 = v341;
            v772 = v342;
            v732 = v731;
            if ( v332 < 0 )
              goto LABEL_419;
            v332 = RtlUIntAdd(HIDWORD(v725), 4, (int *)&v725 + 1);
            v338 = v734;
            v2 = (unsigned __int64)v4;
            v732 = v731;
            v197 = v734;
            v727 = v734;
            v773 = v336;
            v736 = v337;
            v772 = v335;
            if ( v332 < 0 )
              goto LABEL_419;
            if ( (int)i1 - HIDWORD(v725) < v726 )
            {
LABEL_399:
              v197 = v338;
            }
            else
            {
              v343 = RtlUIntAdd(HIDWORD(v725), v726, (int *)&v725 + 1);
              v2 = (unsigned __int64)v731;
              v332 = v343;
              v197 = v734;
              v727 = v734;
              v773 = v336;
              v736 = v337;
              v772 = v335;
              v732 = v731;
              if ( v332 < 0 )
                goto LABEL_419;
              if ( (unsigned __int64)v336 + (unsigned int)i1 >= v726 + v775
                && (unsigned __int64)v336 + (unsigned int)i1 - v726 - v775 < 8 )
              {
                v332 = 0;
                v727 = v734;
                v732 = v731;
                v735 = 0LL;
                lpMem = 0LL;
                dwBytes = 0LL;
                i1 = 0LL;
                LODWORD(v725) = 0;
                v773 = v336;
                v736 = v337;
                v772 = v335;
                if ( v775 )
                {
                  Size = v775;
                  v332 = RtlULongLongAdd(v775, v726, (__int64 *)&lpMem);
                  v773 = v345;
                  v2 = (unsigned __int64)v6;
                  v736 = v346;
                  v772 = v344;
                  v727 = v734;
                  v732 = v731;
                  if ( v332 < 0 )
                  {
LABEL_418:
                    v197 = v727;
                    goto LABEL_419;
                  }
                  v773 = v345;
                  v347 = lpMem;
                  v736 = v346;
                  v348 = 4LL;
                  v772 = v344;
                  v349 = Size;
                  v727 = v734;
                  v732 = v731;
                  while ( v349 < (unsigned __int64)v347 )
                  {
                    v332 = RtlULongLongAdd(v349, v348, (__int64 *)&dwBytes);
                    if ( v332 < 0 )
                      goto LABEL_429;
                    if ( dwBytes > v351 )
                      goto LABEL_417;
                    v353 = *v350;
                    LODWORD(Size) = 0;
                    v332 = RtlUIntAdd(v352, v353, (int *)&Size);
                    if ( v332 < 0 )
                      goto LABEL_418;
                    v332 = RtlULongLongAdd(v354, (unsigned int)Size, (__int64 *)&i1);
                    if ( v332 < 0 )
                      goto LABEL_429;
                    v349 = (unsigned __int64)i1;
                    if ( i1 > v347 )
                      goto LABEL_417;
                    LODWORD(v725) = v725 + 1;
                  }
                  if ( (LPVOID)v349 != v347 )
                  {
LABEL_417:
                    v332 = -1073741811;
                    goto LABEL_418;
                  }
                }
                v2 = v726;
                if ( v726 )
                {
                  v355 = GetProcessHeap();
                  v735 = HeapAlloc(v355, 8u, v726);
                  v356 = v735;
                  if ( !v735 )
                  {
                    v332 = -1073741801;
LABEL_429:
                    if ( v332 >= 0 && (_DWORD)v738 != (_DWORD)v753 )
                      v332 = -1073741762;
                    goto LABEL_418;
                  }
                  v2 = v726;
                  v332 = 0;
                }
                else
                {
                  v356 = 0LL;
                }
                if ( v775 )
                  memcpy_0(v356, (const void *)v775, (unsigned int)v2);
                *((_QWORD *)&v753 + 1) = v735;
                *(_QWORD *)&v753 = __PAIR64__(v726, v725);
                goto LABEL_429;
              }
              v197 = v734;
            }
            v2 = (unsigned __int64)v731;
            v332 = -1073741762;
            v732 = v731;
            v772 = v335;
            v736 = v337;
            v773 = v336;
            v727 = v197;
            goto LABEL_419;
          }
          lpMem = v266[1];
          if ( lpMem )
          {
            v268 = GetProcessHeap();
            HeapFree(v268, 0, lpMem);
            v266 = (LPVOID *)i1;
            *((_QWORD *)i1 + 1) = 0LL;
          }
          lpMem = v266[3];
          if ( lpMem )
          {
            v269 = GetProcessHeap();
            HeapFree(v269, 0, lpMem);
            v266 = (LPVOID *)i1;
            *((_QWORD *)i1 + 3) = 0LL;
          }
          lpMem = v266[5];
          if ( lpMem )
          {
            v270 = GetProcessHeap();
            HeapFree(v270, 0, lpMem);
            *((_QWORD *)i1 + 5) = 0LL;
          }
          v271 = GetProcessHeap();
          HeapFree(v271, 0, i1);
          v736 = 0LL;
LABEL_360:
          v267 = 0LL;
          goto LABEL_361;
        }
        *(_DWORD *)(v2 + 16) = (_DWORD)v738;
        v257 = GetProcessHeap();
        v2 = (unsigned __int64)HeapAlloc(v257, 8u, Size);
        if ( v2 )
        {
          *((_QWORD *)v731 + 3) = v2;
          v240 = 0;
          memcpy_0((void *)v2, v735, Size);
          v2 = (unsigned __int64)v731;
          v740 = v4;
          v774 = (unsigned __int64)v6;
          goto LABEL_335;
        }
LABEL_337:
        v240 = -1073741801;
LABEL_338:
        v261 = v731;
        if ( v731 )
        {
          lpMem = (LPVOID)*((_QWORD *)v731 + 1);
          if ( lpMem )
          {
            v262 = GetProcessHeap();
            HeapFree(v262, 0, lpMem);
            v261 = v731;
            *((_QWORD *)v731 + 1) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v261 + 3);
          if ( lpMem )
          {
            v263 = GetProcessHeap();
            HeapFree(v263, 0, lpMem);
            v261 = v731;
            *((_QWORD *)v731 + 3) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v261 + 5);
          if ( lpMem )
          {
            v264 = GetProcessHeap();
            HeapFree(v264, 0, lpMem);
            *((_QWORD *)v731 + 5) = 0LL;
          }
          v265 = GetProcessHeap();
          HeapFree(v265, 0, v731);
        }
        v266 = 0LL;
        goto LABEL_347;
      }
LABEL_186:
      v734 = 0LL;
      goto LABEL_187;
    }
  }
  v7 = -805306367;
LABEL_226:
  v198 = GetProcessHeap();
  HeapFree(v198, 0, v727);
LABEL_227:
  v199 = v772;
  if ( v772 )
  {
    lpMem = (LPVOID)*((_QWORD *)v772 + 1);
    if ( lpMem )
    {
      v200 = GetProcessHeap();
      HeapFree(v200, 0, lpMem);
      v199 = v772;
      *((_QWORD *)v772 + 1) = 0LL;
    }
    lpMem = (LPVOID)*((_QWORD *)v199 + 3);
    if ( lpMem )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, lpMem);
      v199 = v772;
      *((_QWORD *)v772 + 3) = 0LL;
    }
    lpMem = (LPVOID)*((_QWORD *)v199 + 5);
    if ( lpMem )
    {
      v202 = GetProcessHeap();
      HeapFree(v202, 0, lpMem);
      *((_QWORD *)v772 + 5) = 0LL;
    }
    v203 = GetProcessHeap();
    HeapFree(v203, 0, v772);
  }
  if ( v732 )
  {
    v204 = GetProcessHeap();
    HeapFree(v204, 0, v732);
  }
  if ( v742 )
  {
    v205 = GetProcessHeap();
    HeapFree(v205, 0, (LPVOID)v742);
  }
  v206 = v736;
  if ( v736 )
  {
    lpMem = (LPVOID)*((_QWORD *)v736 + 1);
    if ( lpMem )
    {
      v207 = GetProcessHeap();
      HeapFree(v207, 0, lpMem);
      v206 = v736;
      *((_QWORD *)v736 + 1) = 0LL;
    }
    lpMem = (LPVOID)*((_QWORD *)v206 + 3);
    if ( lpMem )
    {
      v208 = GetProcessHeap();
      HeapFree(v208, 0, lpMem);
      v206 = v736;
      *((_QWORD *)v736 + 3) = 0LL;
    }
    lpMem = (LPVOID)*((_QWORD *)v206 + 5);
    if ( lpMem )
    {
      v209 = GetProcessHeap();
      HeapFree(v209, 0, lpMem);
      *((_QWORD *)v736 + 5) = 0LL;
    }
    v210 = GetProcessHeap();
    HeapFree(v210, 0, v736);
  }
  if ( v773 )
  {
    v211 = GetProcessHeap();
    HeapFree(v211, 0, v773);
  }
  if ( v7 >= 0 )
  {
    if ( !(_DWORD)v753 )
      goto LABEL_251;
    if ( *((_QWORD *)&v753 + 1) )
    {
      lpMem = (LPVOID)*((_QWORD *)&v753 + 1);
      v7 = RtlULongLongAdd(*((unsigned __int64 *)&v753 + 1), 4LL, (__int64 *)&lpMem);
      if ( v7 < 0 )
        goto LABEL_501;
      v359 = (int *)lpMem;
      if ( !v357 )
        v359 = 0LL;
      if ( v357 != v358 )
        goto LABEL_491;
      v7 = *v359;
      if ( v7 == -805306333 )
      {
        v360 = -2147024774;
        v746 = -2147024774;
      }
      else
      {
        v360 = v7;
        v746 = v7;
        if ( v7 != -2147024774 )
        {
          v746 = v7;
          if ( v7 < 0 )
            goto LABEL_501;
        }
      }
      if ( (_DWORD)v753 != 6 )
      {
LABEL_251:
        v7 = -1073425151;
        goto LABEL_501;
      }
      if ( *((_QWORD *)&v753 + 1) )
      {
        v2 = *((_QWORD *)&v753 + 1);
        for ( n = 0; ; n = 1 )
        {
          v362 = *(unsigned int *)v2;
          v363 = v2 + 4;
          if ( n )
            break;
          if ( v363 < v2 )
            goto LABEL_469;
          v2 = v363 + v362;
          v746 = v360;
          if ( v363 + v362 < v363 )
            goto LABEL_469;
        }
        if ( v363 >= v2 )
        {
          v2 = 0LL;
          if ( (_DWORD)v362 )
            v2 = v363;
          if ( (_DWORD)v362 != 8 )
            goto LABEL_491;
          v2 = *(_QWORD *)v2;
          v364 = (_DWORD *)*((_QWORD *)&v753 + 1);
          for ( ii = 0; ; ++ii )
          {
            v366 = v364 + 1;
            if ( ii >= 2 )
              break;
            if ( v366 < v364 )
              goto LABEL_469;
            v364 = (_DWORD *)((char *)v366 + (unsigned int)*v364);
            v746 = v360;
            if ( v364 < v366 )
              goto LABEL_469;
          }
          if ( v366 >= v364 )
          {
            v367 = 0LL;
            if ( *v364 )
              v367 = v364 + 1;
            if ( *v364 != v358 )
              goto LABEL_491;
            v368 = *v367;
            v369 = (unsigned int *)*((_QWORD *)&v753 + 1);
            for ( jj = 0; ; ++jj )
            {
              v371 = *v369;
              v372 = v369 + 1;
              if ( jj >= 3 )
                break;
              if ( v372 < v369 )
                goto LABEL_469;
              v369 = (unsigned int *)((char *)v372 + v371);
              v746 = v360;
              if ( (unsigned int *)((char *)v372 + v371) < v372 )
                goto LABEL_469;
            }
            if ( v372 >= v369 )
            {
              v373 = 0LL;
              if ( (_DWORD)v371 )
                v373 = v369 + 1;
              v374 = (_DWORD *)*((_QWORD *)&v753 + 1);
              for ( kk = 0; ; ++kk )
              {
                LODWORD(v738) = *v374;
                v376 = v374 + 1;
                if ( kk >= 4 )
                  break;
                if ( v376 < v374 )
                  goto LABEL_469;
                v374 = (_DWORD *)((char *)v376 + (unsigned int)*v374);
                v746 = v360;
                if ( v374 < v376 )
                  goto LABEL_469;
              }
              if ( v376 >= v374 )
              {
                v377 = 0LL;
                if ( (_DWORD)v738 )
                  v377 = v376;
                if ( (_DWORD)v738 != 4 )
                  goto LABEL_491;
                LODWORD(v725) = *v377;
                v378 = (_DWORD *)*((_QWORD *)&v753 + 1);
                for ( mm = 0; ; ++mm )
                {
                  v380 = v378 + 1;
                  if ( mm >= 5 )
                    break;
                  if ( v380 < v378 )
                    goto LABEL_469;
                  v378 = (_DWORD *)((char *)v380 + (unsigned int)*v378);
                  v746 = v360;
                  if ( v378 < v380 )
                    goto LABEL_469;
                  v360 = v746;
                }
                if ( v380 >= v378 )
                {
                  v381 = 0LL;
                  v7 = 0;
                  if ( *v378 )
                    v381 = v378 + 1;
                  if ( *v378 != 4 )
                    goto LABEL_491;
                  if ( v737 != v2 )
                    goto LABEL_251;
                  v761 = *v381;
                  v756 = v368;
                  if ( (unsigned int)v725 > 4 || (unsigned int)v371 > 4 )
                  {
                    v7 = -2147024774;
                    goto LABEL_501;
                  }
                  memcpy_0(v3, v373, v371);
                  goto LABEL_499;
                }
              }
            }
          }
        }
        goto LABEL_469;
      }
    }
LABEL_464:
    v7 = -1073741811;
  }
LABEL_501:
  Src[0] = 0LL;
  v737 = (SIZE_T)Src[1];
  if ( Src[1] )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, (LPVOID)v737);
    Src[1] = 0LL;
  }
  *(_QWORD *)&v753 = 0LL;
  v737 = *((_QWORD *)&v753 + 1);
  if ( *((_QWORD *)&v753 + 1) )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, (LPVOID)v737);
    *((_QWORD *)&v753 + 1) = 0LL;
  }
  if ( v6 )
  {
    v384 = GetProcessHeap();
    HeapFree(v384, 0, v6);
  }
  if ( v4 )
  {
    v385 = GetProcessHeap();
    HeapFree(v385, 0, v4);
  }
  if ( v7 < 0 )
  {
    LocalFree(v3);
    v3 = 0LL;
    if ( v7 == -805306316 || v7 == -805306139 || v7 == -1073425151 || v7 == -805306306 )
      goto LABEL_899;
LABEL_898:
    v3 = 0LL;
    goto LABEL_899;
  }
  if ( !v761 )
    goto LABEL_537;
  *(_OWORD *)v747 = 0LL;
  v386 = 0LL;
  *(_OWORD *)v764 = 0LL;
  v387 = GetProcessHeap();
  v388 = (DirectUI *)HeapAlloc(v387, 8u, 0xA0uLL);
  if ( !v388 )
  {
    v388 = 0LL;
    LODWORD(Size) = 0;
    goto LABEL_529;
  }
  LODWORD(Size) = 160;
  *(_OWORD *)v388 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v388 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v388 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v388 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v388 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v388 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v388 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v388 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v388 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v388 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v389 = GetProcessHeap();
  v390 = HeapAlloc(v389, 8u, 8uLL);
  v386 = v390;
  if ( !v390 )
  {
    v386 = 0LL;
    LODWORD(v725) = 0;
    goto LABEL_529;
  }
  *v390 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v725 = 8LL;
  v742 = __rdtsc();
  LODWORD(v735) = 0;
  v391 = RtlUIntAdd(4u, 4, (int *)&v735);
  if ( v391 < 0 )
    goto LABEL_529;
  if ( (int)RtlUIntAdd(0, (int)v735, (int *)&v725 + 1) < 0 )
    goto LABEL_529;
  LODWORD(v735) = 0;
  if ( (int)RtlUIntAdd(v392, 160, (int *)&v735) < 0 )
    goto LABEL_529;
  v393 = RtlUIntAdd(HIDWORD(v725), (int)v735, (int *)&v725 + 1);
  if ( (v396 | v393) < 0 )
    goto LABEL_529;
  LODWORD(v735) = 0;
  if ( (int)RtlUIntAdd(v395, v394, (int *)&v735) < 0 )
    goto LABEL_529;
  v397 = RtlUIntAdd(HIDWORD(v725), (int)v735, (int *)&v725 + 1);
  if ( (v399 | v397) < 0 )
    goto LABEL_529;
  LODWORD(v735) = 0;
  if ( (int)RtlUIntAdd(v398, v398 + 4, (int *)&v735) < 0 )
    goto LABEL_529;
  v400 = RtlUIntAdd(HIDWORD(v725), (int)v735, (int *)&v725 + 1);
  if ( (v401 | v400) < 0 )
    goto LABEL_529;
  HIDWORD(v747[0]) = HIDWORD(v725);
  v402 = HIDWORD(v725);
  v403 = GetProcessHeap();
  v404 = HeapAlloc(v403, 8u, v402);
  if ( !v404 )
    goto LABEL_529;
  v747[1] = (size_t)v404;
  LODWORD(v744) = 0;
  v743 = 0LL;
  LODWORD(v747[0]) = 0;
  v405 = v725;
  dwBytes = (SIZE_T)v404;
  v740 = v386;
  v734 = v388;
  if ( (int)RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&v744) < 0 )
    goto LABEL_529;
  v2 = v747[1] + HIDWORD(v747[0]);
  if ( (unsigned __int64)(v407 + 2) > v2 )
    goto LABEL_529;
  v409 = v744;
  *v407 = v408;
  *v409 = v408;
  v410 = ++LODWORD(v747[0]);
  LODWORD(v744) = 0;
  v743 = 0LL;
  if ( !v406 )
    goto LABEL_529;
  if ( v747[1] )
  {
    v419 = (int *)v747[1];
    v420 = 0;
    v737 = v747[1];
    while ( 1 )
    {
      LODWORD(Size) = v420;
      if ( v420 >= v410 )
        break;
      v421 = *v419;
      LODWORD(v725) = 0;
      if ( (int)RtlUIntAdd(4u, v421, (int *)&v725) < 0
        || (int)RtlULongLongAdd(v422, (unsigned int)v725, (__int64 *)&v737) < 0 )
      {
        goto LABEL_529;
      }
      v419 = (int *)v737;
      v420 = Size + 1;
    }
    if ( (int)RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&v744) < 0 )
      goto LABEL_529;
    v2 = v747[1] + HIDWORD(v747[0]);
    if ( (unsigned __int64)v424 + v423 + 4 > v2 )
      goto LABEL_529;
    *v424 = v423;
    memcpy_0(v744, v388, v423);
    v418 = 4;
  }
  else
  {
    LODWORD(v725) = 0;
    if ( (int)RtlUIntAdd(v408, v406, (int *)&v725) < 0 || (int)RtlUIntAdd(HIDWORD(v747[0]), v725, (int *)v747 + 1) < 0 )
      goto LABEL_529;
  }
  v425 = LODWORD(v747[0]) + 1;
  LODWORD(v744) = 0;
  ++LODWORD(v747[0]);
  v743 = 0LL;
  if ( v386 )
  {
    if ( !v405 )
      goto LABEL_529;
  }
  else if ( v405 )
  {
    goto LABEL_529;
  }
  if ( v747[1] )
  {
    v427 = (int *)v747[1];
    v428 = 0;
    v737 = v747[1];
    while ( v428 < v425 )
    {
      v429 = *v427;
      LODWORD(v725) = 0;
      if ( (int)RtlUIntAdd(4u, v429, (int *)&v725) < 0
        || (int)RtlULongLongAdd(v430, (unsigned int)v725, (__int64 *)&v737) < 0 )
      {
        goto LABEL_529;
      }
      v427 = (int *)v737;
      v428 = v431 + 1;
    }
    if ( (int)RtlULongLongAdd((unsigned __int64)v427, 4LL, (__int64 *)&v744) < 0 )
      goto LABEL_529;
    v2 = v747[1] + HIDWORD(v747[0]);
    if ( (unsigned __int64)v432 + v405 + 4 > v2 )
      goto LABEL_529;
    *v432 = v405;
    if ( v386 )
    {
      memcpy_0(v744, v386, v405);
      v426 = 4;
    }
  }
  else
  {
    LODWORD(v725) = 0;
    if ( (int)RtlUIntAdd(v418, v405, (int *)&v725) < 0 || (int)RtlUIntAdd(HIDWORD(v747[0]), v725, (int *)v747 + 1) < 0 )
      goto LABEL_529;
  }
  v433 = LODWORD(v747[0]) + 1;
  LODWORD(v744) = 0;
  ++LODWORD(v747[0]);
  v743 = 0LL;
  if ( v747[1] )
  {
    v435 = (int *)v747[1];
    v436 = 0;
    v737 = v747[1];
    while ( v436 < v433 )
    {
      v437 = *v435;
      LODWORD(v725) = 0;
      if ( (int)RtlUIntAdd(4u, v437, (int *)&v725) < 0
        || (int)RtlULongLongAdd(v438, (unsigned int)v725, (__int64 *)&v737) < 0 )
      {
        goto LABEL_529;
      }
      v435 = (int *)v737;
      v436 = v439 + 1;
    }
    if ( (int)RtlULongLongAdd((unsigned __int64)v435, 4LL, (__int64 *)&v744) < 0 )
      goto LABEL_529;
    v2 = v747[1] + HIDWORD(v747[0]);
    if ( (unsigned __int64)(v440 + 3) > v2 )
      goto LABEL_529;
    v441 = v744;
    v442 = v742;
    *v440 = 8;
    *v441 = v442;
  }
  else
  {
    LODWORD(v725) = 0;
    if ( (int)RtlUIntAdd(v426, 8, (int *)&v725) < 0 || (int)RtlUIntAdd(HIDWORD(v747[0]), v725, (int *)v747 + 1) < 0 )
      goto LABEL_529;
  }
  ++LODWORD(v747[0]);
  LODWORD(v725) = 0;
  if ( (int)RtlUIntAdd(v434, v434, (int *)&v725) >= 0 )
  {
    LODWORD(Size) = v725;
    LODWORD(v725) = 0;
    if ( (int)RtlUIntAdd(v2, 8, (int *)&v725) >= 0 && (int)RtlUIntAdd(v443, v725, (int *)&Size) >= 0 )
    {
      LODWORD(v748) = Size;
      v727 = 0LL;
      LODWORD(v735) = 0;
      v772 = 0LL;
      v732 = 0LL;
      v726 = 0;
      dwBytes = 0LL;
      LODWORD(v725) = 0;
      v736 = 0LL;
      v731 = 0LL;
      lpMem = (LPVOID)__rdtsc();
      v752 = 8;
      v446 = RtlUIntAdd(8u, SHIDWORD(v747[0]), (int *)&v752);
      if ( v446 < 0 )
        goto LABEL_594;
      v2 = (v752 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v2 < v752 )
        goto LABEL_529;
      v752 = (v752 + 7) & 0xFFFFFFF8;
      v447 = v2;
      v448 = GetProcessHeap();
      v449 = HeapAlloc(v448, 8u, v447);
      i1 = v449;
      if ( v449 )
      {
        *v449 = v747[0];
        v742 = (SIZE_T)v449;
        v450 = RtlULongLongAdd((unsigned __int64)v449, 4LL, (__int64 *)&v742);
        v737 = v452;
        v446 = v450;
        if ( v450 >= 0 )
        {
          v453 = v742;
          *(_DWORD *)v742 = HIDWORD(v747[0]);
          v454 = RtlULongLongAdd(v453, v451, (__int64 *)&v742);
          v737 = v455;
          v446 = v454;
          if ( v454 >= 0 )
          {
            *(_QWORD *)(v752 + v455 - 8) = lpMem;
            memcpy_0((void *)v742, (const void *)v747[1], HIDWORD(v747[0]));
            v445 = v752;
            v727 = i1;
            LODWORD(v735) = v752;
LABEL_593:
            v740 = v386;
            v734 = v388;
LABEL_594:
            v457 = v446 | 0x10000000;
            if ( v457 < 0 )
            {
LABEL_675:
              v554 = v727;
              goto LABEL_676;
            }
            v458 = (unsigned __int8 *)v727;
            i1 = 0LL;
            if ( v727 )
            {
              if ( !v445 || (v743 = v445 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)v743, v444)) == 0LL) )
              {
                v554 = v727;
                v457 = -805306367;
                goto LABEL_677;
              }
              v459 = 0LL;
              LOBYTE(v730) = 0;
              if ( (_DWORD)v735 )
              {
                v460 = 0;
                do
                  v460 ^= v458[v459++];
                while ( v459 < (unsigned int)v735 );
                LOBYTE(v730) = v460;
              }
              v461 = (SIZE_T)lpMem;
              v774 = 0xC81ECB17B1B54A58uLL;
              v462 = -1;
              v773 = lpMem;
              HIDWORD(v725) = 0;
              v463 = v458;
              v464 = 0;
              v465 = (unsigned __int8)v735 & 7;
              if ( ((unsigned __int8)v735 & 7) != 0 )
              {
                HIDWORD(v725) = 0;
                v466 = 0;
                v467 = v745;
                do
                {
                  v468 = *v463++;
                  if ( v464 >= 4 )
                  {
                    v469 = (v468 << v467) | HIDWORD(v725);
                    HIDWORD(v725) = v469;
                  }
                  else
                  {
                    v469 = HIDWORD(v725);
                    v466 |= v468 << (v467 - 32);
                  }
                  ++v464;
                  v467 -= 8;
                }
                while ( (int)v464 < v465 );
                v470 = (SIZE_T)v773;
                v464 = v466 ^ 0xB17A307A;
                v471 = v469 ^ 0x42F6B18D;
                v472 = v466 ^ 0xB17A307A;
                v473 = v469 ^ 0x42F6B18D;
                v474 = 0;
                do
                {
                  HIDWORD(v725) = v469;
                  v737 = v470 + 1;
                  if ( v474 >= 4 )
                  {
                    v473 = (v473 << 8) | HIBYTE(v473);
                    v475 = v473;
                  }
                  else
                  {
                    v472 = (v472 << 8) | HIBYTE(v472);
                    v475 = v472;
                  }
                  ++v474;
                  *(_BYTE *)v773 = v475;
                  v470 = v737;
                  v469 = HIDWORD(v725);
                  v773 = (LPVOID)v737;
                }
                while ( v474 < v465 );
                v3 = v750;
                v461 = v737;
                v727 = v458;
                v734 = v388;
                v740 = v386;
                v773 = (LPVOID)v737;
                if ( (unsigned int)v465 > 4 )
                {
                  v462 = v471 >> (8 * (8 - v465)) << (8 * (8 - v465));
                  v461 = v737;
LABEL_615:
                  v476 = v466;
                  goto LABEL_616;
                }
                v462 = 0;
                if ( (unsigned int)v465 >= 4 )
                  goto LABEL_615;
                v476 = v466;
                v464 = v464 >> (8 * (4 - v465)) << (8 * (4 - v465));
                v461 = (SIZE_T)v773;
              }
              else
              {
                v476 = 0;
              }
LABEL_616:
              v737 = (unsigned __int64)(unsigned int)v735 >> 3;
              if ( v737 )
              {
                v477 = HIDWORD(v725);
                v478 = (_BYTE *)(v461 + 7);
                v479 = v737;
                v480 = v463 + 2;
                v481 = WORD2(v774);
                LODWORD(v738) = 19032;
                LODWORD(v775) = WORD1(v774);
                do
                {
                  v482 = v480[1] | ((*v480 | ((*(v480 - 1) | (*(v480 - 2) << 8)) << 8)) << 8);
                  v483 = v480[5] | ((v480[4] | ((v480[3] | (v480[2] << 8)) << 8)) << 8);
                  v737 = (SIZE_T)(v480 + 8);
                  v484 = v483 ^ v462;
                  v485 = v482 ^ HIDWORD(v774) ^ (v484 - 19032) ^ v464;
                  v486 = (__ROR4__(v485, 7) + WORD1(v774) * __ROR4__(v485 ^ HIDWORD(v774), 15)) ^ v484;
                  v487 = (v481 * __ROR4__(v486 - 1313519016, 9) - __ROR4__(v486, 10)) ^ v485;
                  v488 = (__ROR4__(v487, 27) + HIWORD(v774) * __ROR4__(v487 ^ v481, 28)) ^ v486;
                  v489 = (HIDWORD(v774) - (v488 ^ 0xB1B54A58)) ^ v487;
                  v490 = (WORD1(v774) * (v489 - 19032) - (v489 >> 6)) ^ v488;
                  v491 = (19032 * (v481 ^ __ROR4__(v490, 15))) ^ v489;
                  v492 = (v481 * (HIWORD(v774) + __ROR4__(~v491, 3))) ^ v490;
                  v493 = (v492 - 19032 - HIDWORD(v774)) ^ v491;
                  v494 = (v775 * (v493 ^ HIWORD(v774))) ^ __ROR4__(v493, 10) ^ v492;
                  v495 = __ROR4__(v494, 3) ^ (v481 * __ROR4__(v494 ^ 0x4A58, 26)) ^ v493;
                  v496 = (19032 * (__ROR4__(v495, 15) - HIWORD(v774))) ^ v494;
                  v497 = (v496 >> 15) ^ (19032 * ((8 * (v496 - v481)) | ((v496 - v481) >> 29))) ^ (v496 >> 1) ^ (19032 * (v496 ^ HIWORD(v774))) ^ v495;
                  v498 = (WORD1(v774) * (v497 - v481) - (v497 >> 13)) ^ v496;
                  v499 = __ROR4__(v498, 11) ^ (v481 * __ROR4__(-1313519016 - v498, 9)) ^ v497;
                  v500 = (v499 - HIWORD(v774) + 1313519016) ^ v498;
                  v501 = (19032 * (v500 ^ WORD1(v774)) - __ROR4__(v500, 7)) ^ v499;
                  v502 = (WORD1(v774) * __ROR4__(v501 ^ HIWORD(v774), 28) - __ROR4__(v501, 16)) ^ v500;
                  v503 = (__ROR4__(v502, 4) + v481 * __ROR4__(-1313519016 - v502, 10)) ^ v501;
                  v504 = __ROR4__(v503, 9) ^ (HIWORD(v774) * __ROR4__(v503 + 1313519016, 4)) ^ v502;
                  v505 = (19032 * __ROR4__(v504 ^ HIDWORD(v774), 24) - __ROR4__(v504, 30)) ^ v503;
                  v506 = (WORD1(v774) * __ROR4__(HIDWORD(v774) - v505, 11) - __ROR4__(v505, 12)) ^ v504;
                  v507 = (v506 >> 8) ^ (v481 * (WORD1(v774) ^ v506)) ^ v505;
                  v508 = v507 ^ HIDWORD(v774) ^ v506 ^ 0xB1B54A58;
                  v464 = v476 ^ v507;
                  v509 = v477 ^ v508;
                  *(v478 - 4) = v464;
                  *v478 = v509;
                  LODWORD(v738) = v509;
                  v478 += 8;
                  v476 = v482;
                  v477 = v483;
                  *(v478 - 13) = BYTE1(v464);
                  v510 = (v509 >> 8) | (v509 << 24);
                  *(v478 - 9) = BYTE1(v509);
                  v480 = (unsigned __int8 *)v737;
                  *(v478 - 14) = (unsigned __int16)(v464 >> 8) >> 8;
                  *(v478 - 10) = (unsigned __int16)(v509 >> 8) >> 8;
                  *(v478 - 15) = __ROR4__((((v464 >> 8) | (v464 << 24)) >> 8) | (((v464 >> 8) | (v464 << 24)) << 24), 8);
                  v462 = (int)v738;
                  *(v478 - 11) = __ROR4__((v510 >> 8) | (v510 << 24), 8);
                  --v479;
                }
                while ( v479 );
                v3 = v750;
                v386 = v740;
                v1 = 0;
                v388 = v734;
              }
              *(_QWORD *)((char *)lpMem + (unsigned int)v735) = (unsigned __int8)v730;
              v511 = GetProcessHeap();
              v512 = (DirectUI *)HeapAlloc(v511, 8u, 0x30uLL);
              v742 = (SIZE_T)v512;
              v513 = 0LL;
              if ( v512 )
                v513 = v512;
              v734 = v513;
              v737 = 0LL;
              v514 = v512 == 0LL ? 0xC0000017 : 0;
              if ( v742 )
              {
                v515 = v743;
                *(_DWORD *)v513 = v743;
                v516 = GetProcessHeap();
                v517 = HeapAlloc(v516, 8u, v515);
                if ( !v517 )
                  goto LABEL_625;
                *((_QWORD *)v513 + 1) = v517;
                memcpy_0(v517, lpMem, v515);
                v518 = v727;
                v743 = (SIZE_T)v727;
                v513 = v734;
                *((_DWORD *)v734 + 4) = 160;
                v519 = GetProcessHeap();
                v520 = HeapAlloc(v519, 8u, 0xA0uLL);
                if ( v520 )
                {
                  *((_QWORD *)v513 + 3) = v520;
                  v727 = v518;
                  *v520 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v520[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v520[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v520[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v520[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v520[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v520[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v520[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v520[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v520[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v513 + 8) = 8;
                  v527 = GetProcessHeap();
                  v528 = HeapAlloc(v527, 8u, 8uLL);
                  if ( v528 )
                  {
                    *((_QWORD *)v513 + 5) = v528;
                    v514 = 0;
                    *v528 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v525 = (int *)v513;
                    goto LABEL_636;
                  }
                  v514 = -1073741801;
                  v727 = (LPVOID)v743;
                }
                else
                {
LABEL_625:
                  v514 = -1073741801;
                }
              }
              if ( v513 )
              {
                v743 = *((_QWORD *)v513 + 1);
                if ( v743 )
                {
                  v521 = GetProcessHeap();
                  HeapFree(v521, 0, (LPVOID)v743);
                  *((_QWORD *)v513 + 1) = 0LL;
                }
                v743 = *((_QWORD *)v513 + 3);
                if ( v743 )
                {
                  v522 = GetProcessHeap();
                  HeapFree(v522, 0, (LPVOID)v743);
                  *((_QWORD *)v513 + 3) = 0LL;
                }
                v743 = *((_QWORD *)v513 + 5);
                if ( v743 )
                {
                  v523 = GetProcessHeap();
                  HeapFree(v523, 0, (LPVOID)v743);
                  *((_QWORD *)v513 + 5) = 0LL;
                }
                v524 = GetProcessHeap();
                HeapFree(v524, 0, v513);
              }
              if ( v514 < 0 )
              {
                v526 = 0LL;
LABEL_644:
                v734 = v388;
                v740 = v386;
                v772 = v526;
                v529 = GetProcessHeap();
                HeapFree(v529, 0, lpMem);
                v530 = i1;
                if ( i1 )
                {
                  v743 = *((_QWORD *)i1 + 1);
                  if ( v743 )
                  {
                    v531 = GetProcessHeap();
                    HeapFree(v531, 0, (LPVOID)v743);
                    v530 = i1;
                    *((_QWORD *)i1 + 1) = 0LL;
                  }
                  v743 = v530[3];
                  if ( v743 )
                  {
                    v532 = GetProcessHeap();
                    HeapFree(v532, 0, (LPVOID)v743);
                    v530 = i1;
                    *((_QWORD *)i1 + 3) = 0LL;
                  }
                  v743 = v530[5];
                  if ( v743 )
                  {
                    v533 = GetProcessHeap();
                    HeapFree(v533, 0, (LPVOID)v743);
                    *((_QWORD *)i1 + 5) = 0LL;
                  }
                  v534 = GetProcessHeap();
                  HeapFree(v534, 0, i1);
                  v535 = (DirectUI *)v727;
                  v772 = v526;
                  v740 = v386;
                  v734 = v388;
                }
                else
                {
                  v535 = (DirectUI *)v727;
                }
                v457 = v514 | 0x10000000;
                v774 = (unsigned __int64)v535;
                v743 = (SIZE_T)v526;
                if ( v457 < 0 )
                  goto LABEL_675;
                v536 = *v526;
                v760 = 0;
                HIDWORD(v725) = 4;
                v538 = RtlUIntAdd(4u, v536, (int *)&v725 + 1);
                if ( v538 >= 0 )
                {
                  v538 = RtlUIntAdd(HIDWORD(v725), v537, (int *)&v725 + 1);
                  if ( v538 >= 0 )
                  {
                    v538 = RtlUIntAdd(HIDWORD(v725), v526[4], (int *)&v725 + 1);
                    if ( v538 >= 0 )
                    {
                      v538 = RtlUIntAdd(HIDWORD(v725), v539, (int *)&v725 + 1);
                      if ( v538 >= 0 )
                      {
                        v538 = RtlUIntAdd(HIDWORD(v725), v526[8], (int *)&v725 + 1);
                        if ( v538 >= 0 )
                        {
                          v760 = HIDWORD(v725);
                          v540 = HIDWORD(v725);
                          v541 = GetProcessHeap();
                          v542 = HeapAlloc(v541, 8u, v540);
                          lpMem = v542;
                          if ( !v542 )
                          {
                            v457 = -805306345;
                            goto LABEL_675;
                          }
                          v543 = (const void **)v772;
                          v773 = v542;
                          *v542 = *(_DWORD *)v772;
                          v544 = RtlULongLongAdd((unsigned __int64)v542, 4LL, (__int64 *)&v773);
                          i1 = (void *)v2;
                          v538 = v544;
                          if ( v544 < 0 )
                            goto LABEL_669;
                          memcpy_0(v773, v543[1], *(unsigned int *)v543);
                          v538 = RtlULongLongAdd((unsigned __int64)v773, *(unsigned int *)v543, (__int64 *)&v773);
                          v2 = (unsigned __int64)lpMem;
                          i1 = lpMem;
                          if ( v538 < 0 )
                            goto LABEL_669;
                          v545 = v773;
                          *(_DWORD *)v773 = *((_DWORD *)v543 + 4);
                          v546 = RtlULongLongAdd((unsigned __int64)v545, 4LL, (__int64 *)&v773);
                          v2 = (unsigned __int64)v547;
                          v538 = v546;
                          i1 = v547;
                          if ( v546 < 0 )
                            goto LABEL_669;
                          memcpy_0(v773, v543[3], *((unsigned int *)v543 + 4));
                          v538 = RtlULongLongAdd((unsigned __int64)v773, *((unsigned int *)v543 + 4), (__int64 *)&v773);
                          v2 = (unsigned __int64)lpMem;
                          i1 = lpMem;
                          if ( v538 < 0 )
                            goto LABEL_669;
                          v548 = v773;
                          *(_DWORD *)v773 = *((_DWORD *)v543 + 8);
                          v549 = RtlULongLongAdd((unsigned __int64)v548, 4LL, (__int64 *)&v773);
                          v2 = (unsigned __int64)v550;
                          v538 = v549;
                          i1 = v550;
                          if ( v549 < 0
                            || (memcpy_0(v773, v543[5], *((unsigned int *)v543 + 8)),
                                v538 = RtlULongLongAdd(
                                         (unsigned __int64)v773,
                                         *((unsigned int *)v543 + 8),
                                         (__int64 *)&v773),
                                i1 = lpMem,
                                v2 = (unsigned __int64)lpMem,
                                v538 < 0) )
                          {
LABEL_669:
                            if ( v2 )
                            {
                              v551 = GetProcessHeap();
                              HeapFree(v551, 0, i1);
                            }
                          }
                          else
                          {
                            v726 = v760;
                            v732 = lpMem;
                          }
                        }
                      }
                    }
                  }
                }
                v457 = v538 | 0x10000000;
                if ( v457 < 0 )
                  goto LABEL_675;
                v754 = 8;
                v552 = RtlUIntAdd(8u, (int)v748, (int *)&v754);
                v457 = v552 | 0x10000000;
                if ( v552 < 0 )
                  goto LABEL_675;
                v2 = (v754 + 7) & 0xFFFFFFF8;
                if ( (unsigned int)v2 < v754 )
                {
                  v457 = -1073741675;
                  goto LABEL_675;
                }
                v584 = (void *)v743;
                v727 = (LPVOID)v774;
                v772 = (LPVOID)v743;
                v758 = (v754 + 7) & 0xFFFFFFF8;
                v732 = v553;
                v457 = RtlUIntAdd(v2, 8, (int *)&v758);
                if ( v457 < 0 )
                  goto LABEL_675;
                v727 = (LPVOID)v774;
                v772 = v584;
                v732 = v585;
                v726 = v586;
                if ( !v747[1] )
                  goto LABEL_718;
                v772 = v584;
                v732 = v585;
                if ( LODWORD(v747[0]) <= 1 )
                  goto LABEL_718;
                v587 = (unsigned int *)v747[1];
                v588 = 0;
                i1 = (void *)v747[1];
                v740 = v386;
                v734 = v388;
                v727 = (LPVOID)v774;
                while ( !v588 )
                {
                  v589 = *v587;
                  v457 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&i1);
                  if ( v457 < 0 )
                    goto LABEL_675;
                  v457 = RtlULongLongAdd((unsigned __int64)i1, v589, (__int64 *)&i1);
                  if ( v457 < 0 )
                    goto LABEL_675;
                  v587 = (unsigned int *)i1;
                  v588 = v590 + 1;
                }
                LODWORD(v738) = *v587;
                v457 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&i1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v732 = v591;
                if ( !v747[1] || (v732 = v591, LODWORD(v747[0]) <= 2) )
                {
LABEL_718:
                  v457 = -1073741811;
                  goto LABEL_675;
                }
                v592 = (unsigned int *)v747[1];
                v593 = 0;
                i1 = (void *)v747[1];
                while ( v593 < 2 )
                {
                  v594 = *v592;
                  v457 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (__int64 *)&i1);
                  if ( v457 < 0 )
                    goto LABEL_675;
                  v457 = RtlULongLongAdd((unsigned __int64)i1, v594, (__int64 *)&i1);
                  if ( v457 < 0 )
                    goto LABEL_675;
                  v592 = (unsigned int *)i1;
                  v593 = v595 + 1;
                }
                v457 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (__int64 *)&i1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v732 = v596;
                HIDWORD(v725) = 4;
                v457 = RtlUIntAdd(4u, v758, (int *)&v725 + 1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v457 = RtlUIntAdd(HIDWORD(v725), 4, (int *)&v725 + 1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v457 = RtlUIntAdd(HIDWORD(v725), (int)v738, (int *)&v725 + 1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v457 = RtlUIntAdd(HIDWORD(v725), 4, (int *)&v725 + 1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v457 = RtlUIntAdd(HIDWORD(v725), v597, (int *)&v725 + 1);
                if ( v457 < 0 )
                  goto LABEL_675;
                v732 = v598;
                if ( HIDWORD(v725) > 0x400000 )
                {
                  v457 = -2147418113;
                  goto LABEL_675;
                }
                LODWORD(v725) = HIDWORD(v725);
                v599 = HIDWORD(v725);
                v600 = GetProcessHeap();
                v601 = (signed __int64)HeapAlloc(v600, 8u, v599);
                v602 = 0LL;
                if ( v601 )
                  v602 = v601;
                v2 = -v601;
                dwBytes = v602;
                v457 = v601 != 0 ? 0x10000000 : -805306345;
                if ( !v601 )
                  goto LABEL_675;
                hModule = 0LL;
                v768 = 0LL;
                v769 = 0LL;
                if ( !v732 || !v602 )
                {
                  v457 = -2147024809;
                  goto LABEL_675;
                }
                LODWORD(v769) = v726;
                *(_QWORD *)((char *)&v769 + 4) = (unsigned int)v725;
                *(_QWORD *)&v768 = v732;
                *((_QWORD *)&v768 + 1) = v602;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v604 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v605 = ((__int64 (__fastcall *)(__int64, __int128 *))v604)(134LL, &v768);
                  v457 = v605 | 0x10000000;
                  if ( v605 >= 0 )
                  {
                    v606 = DWORD1(v769);
                    goto LABEL_762;
                  }
                }
                else
                {
                  v603 = GetLastError();
                  v457 = v603;
                  if ( v603 > 0 )
                    v457 = (unsigned __int16)v603 | 0x80070000;
                  if ( v457 >= 0 )
                    v457 = -2147467259;
                }
                if ( v457 == -805306333 )
                {
                  v457 = -2147024774;
                  goto LABEL_675;
                }
                if ( v457 < 0 )
                  goto LABEL_675;
                v606 = v725;
LABEL_762:
                v773 = (LPVOID)dwBytes;
                v726 = 0;
                if ( v606 < 4 )
                {
LABEL_763:
                  v457 = -805306306;
                  goto LABEL_675;
                }
                v607 = *(unsigned int *)dwBytes;
                LODWORD(v738) = *(_DWORD *)dwBytes;
                v609 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&v773);
                if ( v609 < 0 )
                  goto LABEL_821;
                v609 = RtlUIntAdd(0, 4, (int *)&v726);
                if ( v609 < 0 )
                  goto LABEL_821;
                if ( v610 - v726 < (unsigned int)v607 )
                  goto LABEL_763;
                lpMem = v773;
                v737 = v607;
                v609 = RtlULongLongAdd((unsigned __int64)v773, (unsigned int)v607, (__int64 *)&v773);
                if ( v609 < 0 )
                  goto LABEL_821;
                v609 = RtlUIntAdd(v726, v607, (int *)&v726);
                if ( v609 < 0 )
                  goto LABEL_821;
                if ( v611 - v726 < 4 )
                  goto LABEL_763;
                LODWORD(v775) = *(_DWORD *)v773;
                v609 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v773);
                if ( v609 < 0 )
                  goto LABEL_821;
                v609 = RtlUIntAdd(v726, 4, (int *)&v726);
                if ( v609 < 0 )
                  goto LABEL_821;
                if ( v612 - v726 < (unsigned int)v613 )
                  goto LABEL_763;
                i1 = v773;
                v742 = v613;
                v609 = RtlULongLongAdd((unsigned __int64)v773, (unsigned int)v613, (__int64 *)&v773);
                if ( v609 < 0 )
                  goto LABEL_821;
                v609 = RtlUIntAdd(v726, v614, (int *)&v726);
                if ( v609 < 0 )
                  goto LABEL_821;
                if ( v615 - v726 < 4 )
                  goto LABEL_763;
                LODWORD(v725) = *(_DWORD *)v773;
                v609 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v773);
                if ( v609 < 0 )
                  goto LABEL_821;
                v609 = RtlUIntAdd(v726, 4, (int *)&v726);
                if ( v609 < 0 )
                  goto LABEL_821;
                v2 = v726;
                if ( v616 - v726 < v617 )
                  goto LABEL_763;
                v609 = RtlUIntAdd(v726, v617, (int *)&v726);
                if ( v609 < 0 )
                  goto LABEL_821;
                if ( v618 != v726 )
                  goto LABEL_763;
                v2 = (unsigned int)(v607 + v619 + v620) + 12LL;
                if ( v2 != v618 )
                  goto LABEL_763;
                v621 = GetProcessHeap();
                v622 = HeapAlloc(v621, 8u, 0x30uLL);
                v736 = v622;
                v623 = 0LL;
                if ( v622 )
                  v623 = (SIZE_T *)v622;
                v774 = (unsigned __int64)v623;
                v2 = 0LL;
                if ( !v622 )
                  v2 = 0LL;
                v743 = 0LL;
                v609 = v622 == 0LL ? 0xC0000017 : 0;
                if ( !v736 )
                  goto LABEL_790;
                if ( lpMem )
                {
                  *(_DWORD *)v623 = (_DWORD)v738;
                  v624 = GetProcessHeap();
                  v625 = HeapAlloc(v624, 8u, v737);
                  if ( !v625 )
                  {
                    v609 = -1073741801;
LABEL_790:
                    if ( v623 )
                    {
                      v743 = v623[1];
                      if ( v743 )
                      {
                        v626 = GetProcessHeap();
                        HeapFree(v626, 0, (LPVOID)v743);
                        v623[1] = 0LL;
                      }
                      v743 = v623[3];
                      if ( v743 )
                      {
                        v627 = GetProcessHeap();
                        HeapFree(v627, 0, (LPVOID)v743);
                        v623[3] = 0LL;
                      }
                      v743 = v623[5];
                      if ( v743 )
                      {
                        v628 = GetProcessHeap();
                        HeapFree(v628, 0, (LPVOID)v743);
                        v623[5] = 0LL;
                      }
                      v629 = GetProcessHeap();
                      HeapFree(v629, 0, v623);
                    }
                    v630 = 0LL;
                    goto LABEL_799;
                  }
                  v623[1] = (SIZE_T)v625;
                  v609 = 0;
                  memcpy_0(v625, lpMem, v737);
                  v632 = v772;
                  v740 = v386;
                  v734 = v388;
                }
                else
                {
                  *(_DWORD *)v623 = 0;
                  v623[1] = 0LL;
                  v632 = v772;
                }
                v633 = v774;
                if ( i1 )
                {
                  *(_DWORD *)(v774 + 16) = v775;
                  v634 = GetProcessHeap();
                  v2 = (unsigned __int64)HeapAlloc(v634, 8u, v742);
                  if ( !v2 )
                  {
LABEL_809:
                    v623 = (SIZE_T *)v774;
                    v609 = -1073741801;
                    goto LABEL_790;
                  }
                  *(_QWORD *)(v774 + 24) = v2;
                  v609 = 0;
                  memcpy_0((void *)v2, i1, v742);
                  v633 = v774;
                  v772 = v632;
                  v740 = v386;
                  v734 = v388;
                }
                else
                {
                  *(_DWORD *)(v774 + 16) = 0;
                  *(_QWORD *)(v633 + 24) = 0LL;
                }
                if ( v773 )
                {
                  v635 = (unsigned int)v725;
                  *(_DWORD *)(v633 + 32) = v725;
                  v636 = v635;
                  v743 = v635;
                  v637 = GetProcessHeap();
                  v2 = (unsigned __int64)HeapAlloc(v637, 8u, v636);
                  if ( !v2 )
                    goto LABEL_809;
                  *(_QWORD *)(v774 + 40) = v2;
                  v609 = 0;
                  memcpy_0((void *)v2, v773, v743);
                  v633 = v774;
                  v772 = v632;
                  v740 = v386;
                  v734 = v388;
                }
                else
                {
                  *(_DWORD *)(v633 + 32) = 0;
                  *(_QWORD *)(v633 + 40) = 0LL;
                }
                v630 = (SIZE_T *)v633;
LABEL_799:
                if ( v609 >= 0 )
                {
                  v631 = v630;
                  v736 = v630;
                  goto LABEL_822;
                }
                v736 = 0LL;
                v631 = 0LL;
                if ( !v630 )
                {
LABEL_822:
                  v457 = v609 | 0x10000000;
                  if ( v457 < 0 )
                    goto LABEL_675;
                  if ( !v631 || (v642 = (unsigned __int8 *)v631[1], (i1 = v642) == 0LL) || !*(_DWORD *)v631 )
                  {
                    v457 = -805306355;
                    goto LABEL_675;
                  }
                  v774 = *(unsigned int *)v631 - 8LL;
                  v643 = v774;
                  v644 = (char *)DirectUI::HAlloc((DirectUI *)v774, v608);
                  lpMem = v644;
                  v646 = (DirectUI *)v644;
                  if ( !v644 )
                  {
LABEL_850:
                    v457 = -805306367;
                    v731 = 0LL;
                    goto LABEL_675;
                  }
                  v647 = v643;
                  v773 = (LPVOID)0x7F1137FAB69605ELL;
                  v742 = (SIZE_T)v642;
                  LOBYTE(v645) = 0;
                  LOBYTE(v730) = 0;
                  v648 = 0;
                  v743 = (SIZE_T)v644;
                  v649 = v647 & 7;
                  if ( v649 )
                  {
                    v749 = 0;
                    v650 = v772;
                    v651 = v727;
                    v652 = v736;
                    do
                    {
                      v653 = *v642++;
                      LODWORD(v735) = v653;
                      if ( v1 >= 4 )
                      {
                        LODWORD(v735) = (_DWORD)v735 << v745;
                        v654 = (unsigned int)v735 | v749;
                        v749 |= (unsigned int)v735;
                      }
                      else
                      {
                        LODWORD(v735) = (_DWORD)v735 << (v745 - 32);
                        v648 |= (unsigned int)v735;
                        v654 = v749;
                      }
                      v745 -= 8;
                      ++v1;
                    }
                    while ( (int)v1 < v649 );
                    v742 = (SIZE_T)v642;
                    v655 = (SIZE_T)v642;
                    HIDWORD(v725) = v648;
                    v656 = v648 ^ 0x92F65A5;
                    v657 = v648;
                    v645 = (void *)(v654 ^ 0x699A899C);
                    LODWORD(v738) = (_DWORD)v645;
                    v658 = v648 ^ 0x92F65A5;
                    v659 = 0;
                    v660 = (_BYTE *)v743;
                    v661 = (unsigned int)v645;
                    LODWORD(v725) = 0;
                    do
                    {
                      v772 = v650;
                      v737 = (SIZE_T)(v660 + 1);
                      if ( v659 >= 4 )
                      {
                        v645 = (void *)(((_DWORD)v645 << 8) | ((unsigned int)v645 >> 24));
                        v662 = (char)v645;
                      }
                      else
                      {
                        v658 = (v658 << 8) | HIBYTE(v658);
                        v662 = v658;
                      }
                      *v660 = v662;
                      v660 = (_BYTE *)v737;
                      v659 = v725 + 1;
                      v650 = v772;
                      LODWORD(v725) = v659;
                    }
                    while ( v659 < v649 );
                    LOBYTE(v645) = v730;
                    v644 = (char *)v737;
                    v3 = v750;
                    LOBYTE(v1) = 0;
                    HIDWORD(v725) = v657;
                    v646 = (DirectUI *)lpMem;
                    v742 = v655;
                    v736 = v652;
                    v727 = v651;
                    v734 = v388;
                    v740 = v386;
                    if ( (unsigned int)v649 <= 4 )
                    {
                      v648 = 0;
                      if ( (unsigned int)v649 < 4 )
                        v656 = v656 >> (8 * (4 - v649)) << (8 * (4 - v649));
                    }
                    else
                    {
                      v648 = v661 >> (8 * (8 - v649)) << (8 * (8 - v649));
                    }
                    v663 = HIDWORD(v725);
                  }
                  else
                  {
                    v663 = 0;
                    v656 = 0;
                  }
                  v743 = v774 >> 3;
                  if ( v774 >> 3 )
                  {
                    v645 = (void *)HIDWORD(v773);
                    v664 = v644 + 7;
                    v665 = v743;
                    LODWORD(v725) = WORD2(v773);
                    LODWORD(v775) = WORD1(v773);
                    LODWORD(v735) = 24670;
                    v666 = (unsigned __int8 *)(v742 + 2);
                    v667 = HIDWORD(v773) ^ 0xAB69605E;
                    do
                    {
                      v668 = *(v666 - 1) | (*(v666 - 2) << 8);
                      v669 = v666[2] << 8;
                      v670 = *v666;
                      v666 += 8;
                      v671 = *(v666 - 7) | ((v670 | (v668 << 8)) << 8);
                      v672 = v671 ^ v656;
                      v673 = *(v666 - 3) | ((*(v666 - 4) | ((*(v666 - 5) | v669) << 8)) << 8);
                      v674 = v672 ^ v673 ^ v648 ^ (unsigned int)v645 ^ 0xAB69605E;
                      v675 = (__ROR4__(v674, 22) + v725 * __ROR4__(v674 + 1419157410, 27)) ^ v672;
                      v676 = (WORD1(v773) * __ROR4__((_DWORD)v645 + v675, 9) - __ROR4__(v675, 30)) ^ v674;
                      v677 = ((_DWORD)v735 * (v676 - v725) - (v676 >> 13)) ^ v675;
                      v678 = (HIWORD(v773) * __ROR4__(WORD1(v773) ^ v677, 26) - __ROR4__(v677, 30)) ^ v676;
                      v679 = ((_DWORD)v645 - (v678 ^ 0xAB69605E)) ^ v677;
                      v680 = (v775 * (v725 ^ v679)) ^ __ROR4__(v679, 6) ^ v678;
                      v681 = (__ROR4__(v680, 30) + (_DWORD)v735 * __ROR4__((_DWORD)v645 + v680, 15)) ^ v679;
                      v682 = (HIWORD(v773) * __ROR4__(v681 + 1419157410, 14) - __ROR4__(v681, 24)) ^ v680;
                      v683 = __ROR4__(v682, 10) ^ (v725 * __ROR4__(v682 ^ 0xAB69605E, 12)) ^ v681;
                      v684 = (v683 >> 10) ^ (WORD1(v773) * (HIWORD(v773) ^ v683)) ^ v682;
                      v685 = (HIWORD(v773) * ((_DWORD)v735 + __ROR4__(~v684, 5))) ^ v683;
                      v686 = v684 ^ (v685 - HIWORD(v773)) ^ 0xAB69605E;
                      v687 = ((v686 >> 2) + v725 * __ROR4__(v686 ^ HIWORD(v773), 30)) ^ v685;
                      v688 = (__ROR4__(v687, 25) + WORD1(v773) * __ROR4__(v687 - (_DWORD)v645, 6)) ^ v686;
                      v689 = ((_DWORD)v735 * (v688 ^ v725) + __ROR4__(v688, 9)) ^ v687;
                      v690 = (__ROR4__(v689, 25) + HIWORD(v773) * __ROR4__(v689 ^ WORD1(v773), 27)) ^ v688;
                      v691 = v690 ^ v667 ^ v689;
                      v692 = (v725 * (__ROR4__(v691, 3) - WORD1(v773))) ^ v690;
                      v693 = ((_DWORD)v735 * __ROR4__(v692 - (_DWORD)v645, 1) - __ROR4__(v692, 6)) ^ v691;
                      v694 = (__ROR4__(v693, 18) + HIWORD(v773) * __ROR4__(v693 - 1419157410, 29)) ^ v692;
                      v695 = (v725 * __ROR4__(v694 - 1419157410, 17) - __ROR4__(v694, 14)) ^ v693;
                      v696 = (v695 >> 3) ^ (WORD1(v773) * ((unsigned int)v735 ^ v695)) ^ v694;
                      v697 = v696 ^ (unsigned int)v645;
                      v698 = v696;
                      v648 = v749 ^ v696;
                      v749 = v673;
                      v656 = v663 ^ __ROR4__(v698, 30) ^ ((_DWORD)v735 * __ROR4__(v697, 28)) ^ v695;
                      *(v664 - 4) = v656;
                      *v664 = v648;
                      v664 += 8;
                      *(v664 - 13) = BYTE1(v656);
                      *(v664 - 9) = BYTE1(v648);
                      *(v664 - 14) = (unsigned __int16)(v656 >> 8) >> 8;
                      *(v664 - 10) = (unsigned __int16)(v648 >> 8) >> 8;
                      *(v664 - 15) = __ROR4__(
                                       (((v656 >> 8) | (v656 << 24)) >> 8) | (((v656 >> 8) | (v656 << 24)) << 24),
                                       8);
                      v663 = v671;
                      *(v664 - 11) = __ROR4__(
                                       (((v648 >> 8) | (v648 << 24)) >> 8) | (((v648 >> 8) | (v648 << 24)) << 24),
                                       8);
                      --v665;
                    }
                    while ( v665 );
                    LOBYTE(v645) = v730;
                    LOBYTE(v1) = 0;
                    v3 = v750;
                    v386 = v740;
                    v388 = v734;
                    v646 = (DirectUI *)lpMem;
                  }
                  for ( nn = 0LL; nn < v774; ++nn )
                    LOBYTE(v645) = *((_BYTE *)v646 + nn) ^ (unsigned __int8)v645;
                  v700 = v772;
                  v734 = (DirectUI *)v732;
                  v701 = v736;
                  v2 = (unsigned __int64)i1;
                  v773 = v727;
                  if ( (unsigned __int8)v645 != *(_QWORD *)((char *)i1 + v774) )
                  {
                    DirectUI::HFree(v646, v645);
                    goto LABEL_850;
                  }
                  v745 = 0;
                  i1 = v646;
                  if ( (unsigned int)v774 >= 4 )
                  {
                    LODWORD(v738) = *(_DWORD *)v646;
                    v702 = RtlULongLongAdd((unsigned __int64)v646, 4LL, (__int64 *)&i1);
                    v554 = v773;
                    v703 = v702;
                    v732 = v734;
                    v731 = v704;
                    v736 = v705;
                    v772 = v706;
                    if ( v702 < 0 )
                      goto LABEL_892;
                    v703 = RtlUIntAdd(0, 4, (int *)&v745);
                    v732 = v734;
                    v2 = (unsigned __int64)v388;
                    v731 = v646;
                    v736 = v701;
                    v772 = v700;
                    if ( v703 < 0 )
                      goto LABEL_892;
                    if ( (unsigned int)v774 - v745 < 4 )
                    {
                      v732 = v734;
LABEL_890:
                      v772 = v700;
                      v736 = v701;
                      v731 = v646;
LABEL_891:
                      v703 = -1073741762;
                      goto LABEL_892;
                    }
                    LODWORD(v725) = *(_DWORD *)i1;
                    v703 = RtlULongLongAdd((unsigned __int64)i1, 4LL, (__int64 *)&i1);
                    v731 = v707;
                    v732 = v734;
                    v736 = v708;
                    v772 = v709;
                    if ( v703 < 0 )
                      goto LABEL_892;
                    v703 = RtlUIntAdd(v745, 4, (int *)&v745);
                    v731 = v646;
                    v2 = (unsigned __int64)v388;
                    v732 = v734;
                    v736 = v701;
                    v772 = v700;
                    if ( v703 < 0 )
                      goto LABEL_892;
                    if ( (unsigned int)v774 - v745 < (unsigned int)v725 )
                    {
LABEL_889:
                      v732 = v734;
                      goto LABEL_890;
                    }
                    v710 = RtlUIntAdd(v745, v725, (int *)&v745);
                    v554 = v773;
                    v703 = v710;
                    v732 = v734;
                    v731 = v646;
                    v736 = v701;
                    v772 = v700;
                    if ( v710 < 0 )
                      goto LABEL_892;
                    v2 = (unsigned __int64)i1 + (unsigned int)v725;
                    lpMem = (LPVOID)(unsigned int)v725;
                    if ( (unsigned __int64)v646 + (unsigned int)v774 >= v2 )
                    {
                      v2 = (unsigned __int64)i1;
                      if ( (unsigned __int64)v646
                         + (unsigned int)v774
                         - (unsigned __int64)(unsigned int)v725
                         - (_QWORD)i1 < 8 )
                      {
                        v703 = 0;
                        v554 = v773;
                        v732 = v734;
                        v740 = 0LL;
                        v737 = 0LL;
                        v742 = 0LL;
                        v774 = 0LL;
                        LODWORD(Size) = 0;
                        v731 = v646;
                        v736 = v701;
                        v772 = v700;
                        if ( !i1 )
                          goto LABEL_877;
                        v743 = (SIZE_T)i1;
                        v703 = RtlULongLongAdd((unsigned __int64)i1, (__int64)lpMem, (__int64 *)&v737);
                        v731 = v712;
                        v2 = (unsigned __int64)v388;
                        v732 = v734;
                        v736 = v711;
                        v772 = v713;
                        if ( v703 >= 0 )
                        {
                          v731 = v712;
                          v714 = v737;
                          v736 = v711;
                          v715 = (DirectUI *)v743;
                          v772 = v713;
                          v716 = 4LL;
                          v732 = v734;
                          while ( (unsigned __int64)v715 < v714 )
                          {
                            v703 = RtlULongLongAdd((unsigned __int64)v715, v716, (__int64 *)&v742);
                            if ( v703 < 0 )
                              goto LABEL_885;
                            if ( v742 > v718 )
                              goto LABEL_875;
                            v720 = *v717;
                            LODWORD(v735) = 0;
                            v703 = RtlUIntAdd(v719, v720, (int *)&v735);
                            if ( v703 < 0 )
                              goto LABEL_892;
                            v703 = RtlULongLongAdd(v721, (unsigned int)v735, (__int64 *)&v774);
                            if ( v703 < 0 )
                              goto LABEL_885;
                            v715 = (DirectUI *)v774;
                            if ( v774 > v714 )
                              goto LABEL_875;
                            LODWORD(Size) = Size + 1;
                          }
                          if ( v715 != (DirectUI *)v714 )
                          {
LABEL_875:
                            v703 = -1073741811;
                            goto LABEL_892;
                          }
LABEL_877:
                          if ( (_DWORD)v725 )
                          {
                            v722 = GetProcessHeap();
                            v723 = lpMem;
                            v740 = HeapAlloc(v722, 8u, (SIZE_T)lpMem);
                            v2 = (unsigned __int64)v740;
                            if ( !v740 )
                            {
                              v703 = -1073741801;
                              goto LABEL_885;
                            }
                            v703 = 0;
                          }
                          else
                          {
                            v723 = lpMem;
                            v2 = 0LL;
                          }
                          if ( i1 )
                            memcpy_0((void *)v2, i1, (size_t)v723);
                          v764[1] = v740;
                          v764[0] = (LPVOID)__PAIR64__(v725, Size);
LABEL_885:
                          if ( v703 < 0 || (_DWORD)v738 == LODWORD(v764[0]) )
                            goto LABEL_892;
                          goto LABEL_891;
                        }
LABEL_892:
                        v457 = v703 | 0x10000000;
LABEL_676:
                        if ( !v554 )
                        {
LABEL_678:
                          v556 = v772;
                          if ( v772 )
                          {
                            v557 = (void *)*((_QWORD *)v772 + 1);
                            if ( v557 )
                            {
                              v558 = GetProcessHeap();
                              HeapFree(v558, 0, v557);
                              v556[1] = 0LL;
                            }
                            v559 = (void *)v556[3];
                            if ( v559 )
                            {
                              v560 = GetProcessHeap();
                              HeapFree(v560, 0, v559);
                              v556[3] = 0LL;
                            }
                            v561 = (void *)v556[5];
                            if ( v561 )
                            {
                              v562 = GetProcessHeap();
                              HeapFree(v562, 0, v561);
                              v556[5] = 0LL;
                            }
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, v556);
                          }
                          v564 = v732;
                          if ( v732 )
                          {
                            v565 = GetProcessHeap();
                            HeapFree(v565, 0, v564);
                          }
                          v566 = (void *)dwBytes;
                          if ( dwBytes )
                          {
                            v567 = GetProcessHeap();
                            HeapFree(v567, 0, v566);
                          }
                          v568 = v736;
                          if ( v736 )
                          {
                            v569 = (void *)*((_QWORD *)v736 + 1);
                            if ( v569 )
                            {
                              v570 = GetProcessHeap();
                              HeapFree(v570, 0, v569);
                              v568[1] = 0LL;
                            }
                            v571 = (void *)v568[3];
                            if ( v571 )
                            {
                              v572 = GetProcessHeap();
                              HeapFree(v572, 0, v571);
                              v568[3] = 0LL;
                            }
                            v573 = (void *)v568[5];
                            if ( v573 )
                            {
                              v574 = GetProcessHeap();
                              HeapFree(v574, 0, v573);
                              v568[5] = 0LL;
                            }
                            v575 = GetProcessHeap();
                            HeapFree(v575, 0, v568);
                          }
                          v576 = v731;
                          if ( v731 )
                          {
                            v577 = GetProcessHeap();
                            HeapFree(v577, 0, v576);
                          }
                          if ( v457 >= 0 )
                          {
                            if ( LODWORD(v764[0]) )
                            {
                              v578 = v764[1];
                              if ( v764[1] )
                              {
                                v737 = (SIZE_T)v764[1];
                                if ( (int)RtlULongLongAdd((unsigned __int64)v764[1], 4LL, (__int64 *)&v737) >= 0 )
                                {
                                  v581 = (int *)v737;
                                  if ( !*v578 )
                                    v581 = 0LL;
                                  if ( *v578 == (_DWORD)v580 && *v581 >= 0 && v578 && v579 > 1 )
                                  {
                                    for ( i1 = v578; ; v578 = i1 )
                                    {
                                      v582 = RtlULongLongAdd((unsigned __int64)v578, v580, (__int64 *)&i1);
                                      if ( v583
                                        || v582 < 0
                                        || (int)RtlULongLongAdd(
                                                  (unsigned __int64)i1,
                                                  (unsigned int)*v578,
                                                  (__int64 *)&i1) < 0 )
                                      {
                                        break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_529;
                        }
LABEL_677:
                        v555 = GetProcessHeap();
                        HeapFree(v555, 0, v554);
                        goto LABEL_678;
                      }
                    }
                  }
                  v554 = v773;
                  goto LABEL_889;
                }
                v743 = v630[1];
                if ( v743 )
                {
                  v638 = GetProcessHeap();
                  HeapFree(v638, 0, (LPVOID)v743);
                  v630[1] = 0LL;
                }
                v743 = v630[3];
                if ( v743 )
                {
                  v639 = GetProcessHeap();
                  HeapFree(v639, 0, (LPVOID)v743);
                  v630[3] = 0LL;
                }
                v743 = v630[5];
                if ( v743 )
                {
                  v640 = GetProcessHeap();
                  HeapFree(v640, 0, (LPVOID)v743);
                  v630[5] = 0LL;
                }
                v641 = GetProcessHeap();
                HeapFree(v641, 0, v630);
                v736 = 0LL;
LABEL_821:
                v631 = 0LL;
                goto LABEL_822;
              }
              v525 = 0LL;
LABEL_636:
              v526 = v525;
              i1 = 0LL;
              goto LABEL_644;
            }
            goto LABEL_529;
          }
        }
        v456 = GetProcessHeap();
        HeapFree(v456, 0, (LPVOID)v737);
      }
      else
      {
        v446 = -1073741801;
      }
      v445 = 0;
      goto LABEL_593;
    }
  }
LABEL_529:
  v747[0] = 0LL;
  v411 = (void *)v747[1];
  if ( v747[1] )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v747[1] = 0LL;
  }
  v764[0] = 0LL;
  v413 = v764[1];
  if ( v764[1] )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v413);
    v764[1] = 0LL;
  }
  if ( v388 )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v388);
  }
  if ( v386 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v386);
  }
LABEL_537:
  if ( v756 == 4 )
  {
    v417 = *v3;
LABEL_900:
    LocalFree(v3);
    goto LABEL_901;
  }
LABEL_899:
  v417 = v757;
  if ( v3 )
    goto LABEL_900;
LABEL_901:
  if ( v417 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount((CreativeFramework::Policy *)v2) )
    LOBYTE(v1) = 1;
  return v1;
}
