/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180157C38
 * Callers:
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180157B90 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18032382C (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803254F0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringLengthWorkerW @ 0x1800F4B10 (StringLengthWorkerW.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1801325D0 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool IsPersonalizationFeatureAvailable(void)
{
  int v0; // r15d
  unsigned int v1; // esi
  unsigned int v2; // edi
  unsigned int *v3; // rbx
  HLOCAL v4; // rax
  HLOCAL v5; // rax
  int v6; // r14d
  _DWORD *v7; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r12
  __int128 v10; // xmm1
  HANDLE v11; // rax
  _QWORD *v12; // rax
  _DWORD *v13; // r8
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  size_t v18; // rdx
  int v19; // r11d
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // edx
  unsigned int v27; // r14d
  HANDLE v28; // rax
  _DWORD *v29; // rax
  int v30; // r9d
  unsigned int v31; // edx
  unsigned int v32; // ecx
  unsigned int v33; // r9d
  unsigned int *v34; // r8
  unsigned int i; // r10d
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int *v38; // rdx
  unsigned int j; // r8d
  unsigned int v40; // eax
  unsigned int v41; // ecx
  size_t v42; // rdx
  unsigned int k; // r8d
  unsigned int v44; // eax
  SIZE_T v45; // rax
  int v46; // r9d
  __int64 v47; // r9
  _DWORD *v48; // rdx
  unsigned int i3; // ecx
  unsigned int v50; // eax
  _DWORD *v51; // rdx
  unsigned int m; // ecx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  _DWORD *v55; // rdx
  unsigned int n; // r8d
  unsigned int v57; // eax
  unsigned int v58; // edx
  __int64 v59; // r14
  HANDLE v60; // rax
  char *v61; // rcx
  _DWORD *v62; // rdx
  HANDLE v63; // rax
  void *v64; // r9
  void *v65; // rax
  unsigned __int64 v66; // rcx
  unsigned __int8 v67; // r9
  char *v68; // r9
  unsigned int v69; // r14d
  unsigned __int8 *v70; // rdx
  unsigned int v71; // r11d
  int v72; // r8d
  int v73; // r10d
  unsigned int v74; // r14d
  char v75; // r11
  int v76; // r9d
  int v77; // ecx
  _BYTE *v78; // rdi
  unsigned int v79; // r14d
  unsigned int v80; // r9d
  unsigned int v81; // esi
  char v82; // al
  unsigned __int8 *v83; // rcx
  int v84; // r8d
  int v85; // esi
  int v86; // ebx
  SIZE_T v87; // r15
  unsigned int v88; // r12d
  int v89; // r10d
  int v90; // r9d
  int v91; // r14d
  int v92; // r11d
  int v93; // r14d
  int v94; // r11d
  int v95; // r14d
  unsigned int v96; // r11d
  int v97; // r14d
  unsigned int v98; // r11d
  int v99; // r14d
  int v100; // r11d
  int v101; // r14d
  int v102; // r11d
  unsigned int v103; // r14d
  unsigned int v104; // r11d
  int v105; // r14d
  int v106; // r11d
  int v107; // r14d
  unsigned int v108; // r11d
  int v109; // r14d
  int v110; // r11d
  int v111; // r14d
  int v112; // r11d
  unsigned int v113; // r14d
  int v114; // r11d
  int v115; // eax
  _BYTE *v116; // rbx
  HANDLE v117; // rax
  void *v118; // rcx
  void *v119; // rax
  signed int v120; // r14d
  _QWORD *v121; // r14
  HANDLE v122; // rax
  void *v123; // rax
  HANDLE v124; // rax
  _OWORD *v125; // rax
  _QWORD *v126; // rax
  HANDLE v127; // rax
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  void *v131; // rax
  void *v132; // rcx
  HANDLE v133; // rax
  LPVOID v134; // rax
  LPVOID v135; // rdx
  HANDLE v136; // rax
  _QWORD *v137; // rax
  HANDLE v138; // rax
  HANDLE v139; // rax
  HANDLE v140; // rax
  HANDLE v141; // rax
  _DWORD *v142; // rcx
  int v143; // edx
  int v144; // r11d
  int v145; // r14d
  int v146; // r11d
  __int64 v147; // r10
  unsigned int v148; // r14d
  HANDLE v149; // rax
  char *v150; // rdx
  unsigned int *v151; // rax
  char *v152; // r14
  size_t v153; // r8
  void *v154; // rcx
  const void *v155; // rdx
  _DWORD *v156; // r9
  LPVOID v157; // rcx
  int v158; // eax
  __int64 v159; // r9
  void *v160; // r10
  void *v161; // r11
  _DWORD *v162; // r9
  LPVOID v163; // rcx
  int v164; // eax
  __int64 v165; // r9
  void *v166; // r10
  void *v167; // r11
  int v168; // eax
  void *v169; // rcx
  void *v170; // r10
  HANDLE v171; // rax
  unsigned int *v172; // rax
  int ii; // r8d
  __int64 v174; // r11
  unsigned int *v175; // rdx
  _DWORD *v176; // rax
  unsigned int jj; // r8d
  _DWORD *v178; // rdx
  int v179; // ecx
  void *v180; // r10
  int v181; // r11d
  unsigned int v182; // eax
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  _QWORD *v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  unsigned int v197; // r14d
  HANDLE v198; // rax
  LPVOID v199; // rax
  void *v200; // rdx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v203; // eax
  unsigned int v204; // r14d
  SIZE_T v205; // rdx
  char *v206; // r8
  unsigned int v207; // r11d
  SIZE_T v208; // rdx
  char *v209; // r8
  unsigned int v210; // edx
  HANDLE v211; // rax
  void *v212; // rax
  _DWORD *v213; // rcx
  signed int v214; // r14d
  void *v215; // r11
  void *v216; // r8
  void *v217; // rax
  char *v218; // r12
  HANDLE v219; // rax
  size_t v220; // r13
  void *v221; // rcx
  _QWORD *v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  SIZE_T *v227; // rax
  SIZE_T *v228; // r11
  void *v229; // rdx
  HANDLE v230; // rax
  void *v231; // rcx
  SIZE_T v232; // rax
  unsigned int v233; // r14d
  HANDLE v234; // rax
  void *v235; // rcx
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  char v240; // r14
  DirectUI *v241; // r11
  SIZE_T v242; // rcx
  unsigned __int8 v243; // al
  unsigned int v244; // ecx
  char v245; // r15
  int v246; // eax
  void *v247; // rdx
  void *v248; // r8
  void *v249; // r9
  unsigned __int8 *v250; // rdi
  int v251; // r14d
  int v252; // ecx
  int v253; // r14d
  int v254; // r11d
  unsigned int v255; // r14d
  unsigned int v256; // r10d
  SIZE_T v257; // rcx
  int v258; // ebx
  unsigned int v259; // r15d
  char v260; // cl
  bool v261; // cc
  int v262; // r9d
  int v263; // r15d
  unsigned __int8 *v264; // r12
  unsigned int v265; // edi
  _BYTE *v266; // r13
  int v267; // ebx
  unsigned __int64 v268; // rax
  int v269; // r11d
  int v270; // r10d
  int v271; // ecx
  int v272; // r11d
  int v273; // r14d
  int v274; // r10d
  unsigned int v275; // r8d
  int v276; // r14d
  unsigned int v277; // r8d
  int v278; // r14d
  int v279; // r8d
  unsigned int v280; // r14d
  int v281; // r8d
  int v282; // r14d
  int v283; // r8d
  unsigned int v284; // r14d
  int v285; // r8d
  int v286; // r14d
  unsigned int v287; // edi
  int v288; // r14d
  int v289; // edi
  int v290; // r14d
  int v291; // edi
  unsigned int v292; // r8d
  int v293; // edi
  int v294; // r8d
  int v295; // edi
  unsigned int v296; // r8d
  int v297; // edi
  int v298; // ecx
  int v299; // r14d
  unsigned __int64 v300; // rcx
  int v301; // r14d
  void *v302; // r10
  unsigned int v303; // r10d
  DirectUI *v304; // r11
  __int64 v305; // r14
  char *v306; // r10
  _OWORD *v307; // r9
  DirectUI *v308; // r11
  char *v309; // r11
  char *v310; // rax
  int *v311; // r11
  int v312; // edx
  unsigned __int64 v313; // r11
  unsigned int v314; // ecx
  HANDLE v315; // rax
  void *v316; // r9
  int *v317; // r14
  int v318; // eax
  unsigned int *v319; // rcx
  int kk; // r9d
  __int64 v321; // r8
  unsigned int *v322; // rdx
  unsigned int *v323; // rcx
  __int64 v324; // rcx
  _DWORD *v325; // rdx
  unsigned int mm; // r9d
  _DWORD *v327; // r8
  unsigned int *v328; // r10
  unsigned int v329; // r10d
  unsigned int *v330; // r8
  unsigned int nn; // r9d
  size_t v332; // rdx
  unsigned int *v333; // r11
  const void *v334; // r9
  _DWORD *v335; // r8
  unsigned int i1; // r14d
  _DWORD *v337; // r11
  _DWORD *v338; // r8
  _DWORD *v339; // r8
  unsigned int i2; // r14d
  _DWORD *v341; // r11
  int *v342; // rax
  HANDLE v343; // rax
  HANDLE v344; // rax
  HANDLE v345; // rax
  HANDLE v346; // rax
  char *v347; // r12
  HANDLE v348; // rax
  _OWORD *v349; // r13
  HANDLE v350; // rax
  char *v351; // rax
  int v352; // eax
  unsigned int v353; // r11d
  int v354; // eax
  int v355; // r9d
  unsigned int v356; // r11d
  int v357; // r10d
  int v358; // eax
  unsigned int v359; // r11d
  int v360; // r10d
  int v361; // eax
  int v362; // r10d
  unsigned int v363; // ebx
  HANDLE v364; // rax
  void *v365; // rax
  unsigned int v366; // ebx
  int v367; // r9d
  unsigned int *v368; // r10
  unsigned int v369; // r11d
  unsigned int *v370; // rax
  unsigned int v371; // r10d
  void *v372; // rbx
  HANDLE v373; // rax
  void *v374; // rbx
  HANDLE v375; // rax
  HANDLE v376; // rax
  HANDLE v377; // rax
  unsigned int v378; // r11d
  int *v379; // r11
  unsigned int v380; // eax
  int v381; // edx
  unsigned __int64 v382; // r11
  unsigned int v383; // r9d
  unsigned int *v384; // r11
  unsigned int v385; // r9d
  unsigned int v386; // r11d
  int *v387; // r10
  unsigned int v388; // r11d
  int v389; // edx
  unsigned __int64 v390; // r10
  int v391; // r11d
  unsigned int *v392; // r10
  unsigned int v393; // r9d
  unsigned int v394; // r11d
  int *v395; // r10
  unsigned int v396; // r11d
  int v397; // edx
  unsigned __int64 v398; // r10
  int v399; // r11d
  _DWORD *v400; // r10
  _QWORD *v401; // rax
  SIZE_T v402; // rcx
  unsigned int v403; // ecx
  unsigned int v404; // r9d
  int v405; // ebx
  unsigned int v406; // r9d
  unsigned int v407; // ecx
  unsigned int v408; // ebx
  HANDLE v409; // rax
  _DWORD *v410; // rax
  int v411; // eax
  unsigned int v412; // r10d
  SIZE_T v413; // rcx
  LPVOID v414; // rcx
  int v415; // eax
  SIZE_T v416; // r9
  HANDLE v417; // rax
  int v418; // ebx
  unsigned __int8 *v419; // rbx
  unsigned __int64 v420; // rcx
  unsigned __int8 v421; // al
  SIZE_T v422; // rcx
  int v423; // r8d
  unsigned __int8 *v424; // rdx
  unsigned int v425; // r11d
  unsigned int v426; // r9d
  int v427; // r10d
  char v428; // r8
  int v429; // eax
  int v430; // ecx
  SIZE_T v431; // rax
  unsigned int v432; // r8d
  unsigned int v433; // esi
  unsigned int v434; // edi
  char v435; // cl
  int v436; // ebx
  int v437; // esi
  SIZE_T v438; // r15
  int v439; // r12d
  unsigned int v440; // r14d
  unsigned __int8 *v441; // rcx
  int v442; // r10d
  int v443; // r9d
  int v444; // r8d
  int v445; // r11d
  int v446; // r8d
  int v447; // r11d
  int v448; // r8d
  unsigned int v449; // r11d
  int v450; // r8d
  int v451; // r11d
  int v452; // r8d
  int v453; // r11d
  int v454; // r8d
  int v455; // r11d
  unsigned int v456; // r8d
  unsigned int v457; // r11d
  int v458; // r8d
  int v459; // r11d
  int v460; // r8d
  int v461; // r11d
  int v462; // r8d
  int v463; // r11d
  int v464; // r8d
  int v465; // r11d
  unsigned int v466; // r8d
  int v467; // r11d
  int v468; // r8d
  _BYTE *v469; // rbx
  unsigned int v470; // edx
  unsigned int v471; // edx
  HANDLE v472; // rax
  SIZE_T *v473; // rax
  SIZE_T *v474; // rdi
  signed int v475; // ebx
  unsigned int v476; // ebx
  HANDLE v477; // rax
  void *v478; // rax
  void *v479; // rbx
  HANDLE v480; // rax
  _OWORD *v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  int *v486; // rax
  int *v487; // rdi
  HANDLE v488; // rax
  _QWORD *v489; // rax
  HANDLE v490; // rax
  _QWORD *v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  void *v496; // r9
  int v497; // edx
  int v498; // ebx
  int v499; // r11d
  int v500; // r11d
  unsigned int v501; // ebx
  HANDLE v502; // rax
  _DWORD *v503; // rax
  int v504; // eax
  void *v505; // rcx
  LPVOID v506; // rcx
  int v507; // eax
  void *v508; // r9
  LPVOID v509; // rcx
  int v510; // eax
  void *v511; // r9
  HANDLE v512; // rax
  int v513; // eax
  void *v514; // r9
  unsigned int v515; // ecx
  _DWORD *v516; // rdi
  HANDLE v517; // rax
  _QWORD *v518; // rdi
  void *v519; // rsi
  HANDLE v520; // rax
  void *v521; // rsi
  HANDLE v522; // rax
  void *v523; // rsi
  HANDLE v524; // rax
  HANDLE v525; // rax
  void *v526; // rdi
  HANDLE v527; // rax
  void *v528; // rdi
  HANDLE v529; // rax
  _QWORD *v530; // rdi
  void *v531; // rsi
  HANDLE v532; // rax
  void *v533; // rsi
  HANDLE v534; // rax
  void *v535; // rsi
  HANDLE v536; // rax
  HANDLE v537; // rax
  void *v538; // rdi
  HANDLE v539; // rax
  _DWORD *v540; // rbx
  unsigned int v541; // r9d
  __int64 v542; // r11
  int *v543; // rax
  int v544; // eax
  int v545; // r9d
  void *v546; // r9
  void *v547; // r10
  void *v548; // rbx
  int *v549; // rcx
  int v550; // r10d
  int v551; // r10d
  void *v552; // r9
  int *v553; // rcx
  unsigned int v554; // r10d
  int v555; // r10d
  void *v556; // r9
  int v557; // ecx
  int v558; // r10d
  void *v559; // r9
  unsigned int v560; // ebx
  HANDLE v561; // rax
  LPVOID v562; // rax
  SIZE_T v563; // r11
  signed int v564; // eax
  FARPROC v565; // rax
  int v566; // eax
  unsigned int v567; // r9d
  signed int v568; // ebx
  int v569; // r9d
  SIZE_T v570; // r10
  int v571; // r10d
  int v572; // r9d
  int v573; // r9d
  void *v574; // r11
  int v575; // r11d
  int v576; // r9d
  int v577; // r9d
  unsigned int v578; // r10d
  int v579; // r9d
  int v580; // r10d
  int v581; // r11d
  HANDLE v582; // rax
  void *v583; // rax
  _DWORD *v584; // rcx
  HANDLE v585; // rax
  void *v586; // rcx
  HANDLE v587; // rax
  void *v588; // rcx
  SIZE_T v589; // rax
  unsigned int v590; // ebx
  HANDLE v591; // rax
  void *v592; // rcx
  _QWORD *v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  HANDLE v597; // rax
  SIZE_T *v598; // rax
  SIZE_T *v599; // r9
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  char v604; // bl
  char *v605; // rax
  unsigned __int64 v606; // rdx
  DirectUI *v607; // r9
  unsigned __int8 *v608; // r10
  char v609; // r11
  unsigned int v610; // ebx
  int v611; // r11d
  void *v612; // rax
  void *v613; // r8
  int v614; // ecx
  int v615; // ecx
  _BYTE *v616; // r14
  unsigned int v617; // r10d
  void *v618; // rsi
  unsigned int v619; // r9d
  unsigned int v620; // r15d
  char v621; // al
  SIZE_T v622; // rcx
  int v623; // r14d
  _BYTE *v624; // r12
  int v625; // r15d
  unsigned int v626; // r13d
  SIZE_T v627; // rdi
  unsigned int v628; // r9d
  unsigned __int8 *v629; // rcx
  int v630; // r11d
  int v631; // ebx
  int v632; // r10d
  int v633; // eax
  int v634; // r10d
  unsigned int v635; // r8d
  int v636; // ebx
  unsigned int v637; // r8d
  int v638; // ebx
  int v639; // r8d
  unsigned int v640; // ebx
  int v641; // r8d
  int v642; // ebx
  int v643; // r8d
  unsigned int v644; // ebx
  int v645; // r8d
  int v646; // ebx
  unsigned int v647; // edx
  int v648; // ebx
  int v649; // edx
  int v650; // ebx
  int v651; // edx
  int v652; // ebx
  int v653; // edx
  int v654; // ebx
  int v655; // edx
  unsigned int v656; // ebx
  int v657; // edx
  int v658; // ecx
  int v659; // eax
  unsigned __int64 v660; // rax
  int *v661; // r11
  void *v662; // r10
  int v663; // ebx
  int v664; // eax
  void *v665; // r9
  void *v666; // r10
  void *v667; // r11
  void *v668; // r9
  void *v669; // r10
  void *v670; // r11
  void *v671; // r9
  void *v672; // r10
  void *v673; // r11
  unsigned __int64 v674; // r9
  SIZE_T v675; // r10
  __int64 v676; // r11
  int *v677; // r9
  SIZE_T v678; // r10
  unsigned int v679; // r11d
  int v680; // edx
  unsigned __int64 v681; // r9
  HANDLE v682; // rax
  LPVOID v683; // rsi
  void *v684; // rcx
  int v685; // edi
  size_t v687; // [rsp+38h] [rbp-D0h] BYREF
  void *v688; // [rsp+40h] [rbp-C8h]
  LPVOID v689; // [rsp+48h] [rbp-C0h]
  SIZE_T v690; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v691; // [rsp+58h] [rbp-B0h]
  SIZE_T v692; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v693; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v694; // [rsp+70h] [rbp-98h]
  unsigned int v695; // [rsp+74h] [rbp-94h] BYREF
  LPVOID v696; // [rsp+78h] [rbp-90h]
  LPVOID v697; // [rsp+80h] [rbp-88h] BYREF
  size_t Size; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v699; // [rsp+90h] [rbp-78h]
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  char *v701; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID i4; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v703; // [rsp+B0h] [rbp-58h]
  unsigned int v704; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h]
  size_t cchMax[2]; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v707; // [rsp+D8h] [rbp-30h] BYREF
  void *v708; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v709; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v710; // [rsp+F0h] [rbp-18h]
  SIZE_T v711; // [rsp+F8h] [rbp-10h]
  int v712; // [rsp+100h] [rbp-8h]
  size_t v713[2]; // [rsp+108h] [rbp+0h] BYREF
  void *Src; // [rsp+118h] [rbp+10h] BYREF
  unsigned int *v715; // [rsp+120h] [rbp+18h] BYREF
  int v716; // [rsp+128h] [rbp+20h]
  unsigned int v717; // [rsp+12Ch] [rbp+24h] BYREF
  int v718; // [rsp+130h] [rbp+28h]
  void *v719; // [rsp+138h] [rbp+30h]
  int v720; // [rsp+140h] [rbp+38h]
  __int128 v721; // [rsp+148h] [rbp+40h]
  unsigned int v722; // [rsp+158h] [rbp+50h] BYREF
  HLOCAL hMem; // [rsp+160h] [rbp+58h] BYREF
  int v724; // [rsp+168h] [rbp+60h]
  int v725; // [rsp+16Ch] [rbp+64h]
  unsigned int v726; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v727; // [rsp+174h] [rbp+6Ch]
  int v728; // [rsp+178h] [rbp+70h] BYREF
  size_t v729; // [rsp+180h] [rbp+78h] BYREF
  LPVOID v730[2]; // [rsp+188h] [rbp+80h]
  size_t pcchLength; // [rsp+198h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+1A0h] [rbp+98h] BYREF
  HMODULE hModule; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v734; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v735; // [rsp+1C0h] [rbp+B8h]
  __int128 v736; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v737; // [rsp+1E0h] [rbp+D8h]
  LPVOID v738; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v739; // [rsp+220h] [rbp+118h] BYREF
  DirectUI *v740; // [rsp+228h] [rbp+120h] BYREF
  unsigned int v741; // [rsp+230h] [rbp+128h]

  v0 = 0;
  v1 = 0;
  v741 = 0;
  v728 = 0;
  v2 = 0;
  v710 = 0;
  v3 = 0LL;
  v718 = 0;
  v727 = 0;
  hMem = 0LL;
  v724 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&hMem, v4);
  v5 = hMem;
  if ( !hMem )
  {
    v6 = -2147024882;
    goto LABEL_885;
  }
  v712 = 0;
  v7 = 0LL;
  *(_OWORD *)cchMax = 0LL;
  v721 = 0LL;
  ProcessHeap = GetProcessHeap();
  v704 = 56;
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v716 = -1;
  v6 = -1073741801;
  if ( !v9 )
  {
    v9 = 0LL;
LABEL_493:
    LODWORD(v688) = v6;
    goto LABEL_494;
  }
  *v9 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v9[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v9[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v9[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v9[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v9[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v9[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v9[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v9[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v10 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  LODWORD(v687) = 160;
  v9[9] = v10;
  LODWORD(Size) = 160;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v13 = v12;
  if ( !v12 )
  {
    LODWORD(v688) = -1073741801;
    LODWORD(v690) = 0;
    goto LABEL_494;
  }
  *v12 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v690) = 8;
  v709 = __rdtsc();
  v7 = v13;
  v14 = v687 + 12;
  LODWORD(v688) = (unsigned int)(v687 + 12) < 8 ? -805306219 : 0x10000000;
  v15 = v687 + 24;
  v16 = -1;
  if ( (int)v687 + 24 >= v14 )
    v16 = v687 + 24;
  v6 = v15 < v14 ? -805306219 : 0x10000000;
  LODWORD(v688) = v6;
  if ( v15 < v14 )
    goto LABEL_490;
  LODWORD(v687) = 12;
  v17 = v16 + 12;
  v18 = 0xFFFFFFFFLL;
  if ( v16 + 12 >= v16 )
    v18 = v17;
  v695 = v18;
  v6 = v17 < v16 ? -805306219 : 0x10000000;
  LODWORD(v688) = v6;
  if ( v17 < v16 )
    goto LABEL_490;
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"Personalization-Enabled", v18, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_16:
    v6 = -1073741762;
    goto LABEL_493;
  }
  v20 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    v6 = -1073741675;
    v20 = v687;
    LODWORD(v688) = -1073741675;
    LODWORD(v690) = v19;
  }
  else
  {
    v6 = 0;
    LODWORD(v688) = 0;
  }
  if ( v6 >= 0 )
  {
    v21 = v695 + v20;
    v22 = -1;
    if ( v21 >= v695 )
      v22 = v21;
    v6 = v21 < v695 ? -805306219 : 0x10000000;
    LODWORD(v688) = v6;
    if ( v21 >= v695 )
    {
      v23 = v22 + 8;
      v24 = -1;
      if ( v22 + 8 >= v22 )
        v24 = v22 + 8;
      v6 = v23 < v22 ? -805306219 : 0x10000000;
      LODWORD(v688) = v6;
      if ( v23 >= v22 )
      {
        v25 = v24 + 8;
        v26 = -1;
        if ( v24 + 8 >= v24 )
          v26 = v24 + 8;
        v6 = v25 < v24 ? -805306219 : 0x10000000;
        LODWORD(v688) = v6;
        if ( v25 >= v24 )
        {
          HIDWORD(cchMax[0]) = v26;
          v27 = v26;
          v28 = GetProcessHeap();
          v29 = HeapAlloc(v28, 8u, v27);
          if ( !v29 )
          {
            v6 = -1073741801;
            goto LABEL_493;
          }
          cchMax[1] = (size_t)v29;
          LODWORD(cchMax[0]) = 0;
          v30 = v690;
          v31 = Size;
          if ( v29 + 1 < v29 )
            goto LABEL_488;
          if ( (unsigned __int64)(v29 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
          {
LABEL_33:
            v6 = -1073741789;
            goto LABEL_493;
          }
          *v29 = 4;
          v29[1] = 0;
          v32 = ++LODWORD(cchMax[0]);
          if ( !v31 )
            goto LABEL_428;
          if ( cchMax[1] )
          {
            v34 = (unsigned int *)cchMax[1];
            for ( i = 0; ; ++i )
            {
              LODWORD(v690) = v30;
              if ( i >= v32 )
                break;
              v36 = *v34 + 4;
              if ( *v34 >= 0xFFFFFFFC || (unsigned int *)((char *)v34 + v36) < v34 )
                goto LABEL_488;
              v34 = (unsigned int *)((char *)v34 + v36);
            }
            if ( v34 + 1 < v34 )
              goto LABEL_488;
            if ( (unsigned __int64)v34 + v31 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
              goto LABEL_33;
            *v34 = v31;
            memcpy_0(v34 + 1, v9, v31);
            v33 = v690;
          }
          else
          {
            LODWORD(v687) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, v31, (int *)&v687);
            v6 = (int)v688;
            if ( (int)v688 < 0 )
              goto LABEL_494;
            LODWORD(v688) = RtlUIntAdd(HIDWORD(cchMax[0]), v687, (int *)cchMax + 1);
            v6 = (int)v688;
            if ( (int)v688 < 0 )
              goto LABEL_494;
          }
          v37 = ++LODWORD(cchMax[0]);
          if ( v7 )
          {
            if ( !v33 )
              goto LABEL_428;
          }
          else if ( v33 )
          {
            goto LABEL_428;
          }
          if ( cchMax[1] )
          {
            v38 = (unsigned int *)cchMax[1];
            for ( j = 0; j < v37; ++j )
            {
              v40 = *v38 + 4;
              if ( *v38 >= 0xFFFFFFFC || (unsigned int *)((char *)v38 + v40) < v38 )
                goto LABEL_488;
              v38 = (unsigned int *)((char *)v38 + v40);
            }
            if ( v38 + 1 < v38 )
              goto LABEL_488;
            if ( (unsigned __int64)v38 + v33 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
              goto LABEL_33;
            *v38 = v33;
            if ( v7 )
              memcpy_0(v38 + 1, v7, v33);
          }
          else
          {
            LODWORD(v687) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, v33, (int *)&v687);
            v6 = (int)v688;
            if ( (int)v688 < 0 )
              goto LABEL_494;
            LODWORD(v688) = RtlUIntAdd(HIDWORD(cchMax[0]), v687, (int *)cchMax + 1);
            v6 = (int)v688;
            if ( (int)v688 < 0 )
              goto LABEL_494;
          }
          v41 = ++LODWORD(cchMax[0]);
          if ( cchMax[1] )
          {
            v42 = cchMax[1];
            for ( k = 0; k < v41; ++k )
            {
              v44 = *(_DWORD *)v42 + 4;
              if ( *(_DWORD *)v42 >= 0xFFFFFFFC || v42 + v44 < v42 )
                goto LABEL_488;
              v42 += v44;
            }
            if ( v42 + 4 < v42 )
              goto LABEL_488;
            if ( v42 + 12 > cchMax[1] + HIDWORD(cchMax[0]) )
              goto LABEL_33;
            v45 = v709;
            *(_DWORD *)v42 = 8;
            *(_QWORD *)(v42 + 4) = v45;
          }
          else
          {
            LODWORD(v687) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 8, (int *)&v687);
            v6 = (int)v688;
            if ( (int)v688 < 0 )
              goto LABEL_494;
            LODWORD(v688) = RtlUIntAdd(HIDWORD(cchMax[0]), v687, (int *)cchMax + 1);
            v6 = (int)v688;
            if ( (int)v688 < 0 )
              goto LABEL_494;
          }
          ++LODWORD(cchMax[0]);
          v729 = 0LL;
          if ( StringLengthWorkerW(L"Personalization-Enabled", v42, &v729) < 0 )
          {
            v729 = 0LL;
            goto LABEL_16;
          }
          v46 = v729 + 1;
          if ( v729 + 1 < v729 )
          {
            v729 = -1LL;
            goto LABEL_488;
          }
          ++v729;
          v47 = (unsigned int)(2 * v46);
          if ( (_DWORD)v47 )
          {
            if ( !cchMax[1] )
            {
              LODWORD(v687) = 0;
              LODWORD(v688) = RtlUIntAdd(4u, v47, (int *)&v687);
              v6 = (int)v688;
              if ( (int)v688 >= 0 )
              {
                LODWORD(v688) = RtlUIntAdd(HIDWORD(cchMax[0]), v687, (int *)cchMax + 1);
                v6 = (int)v688;
                if ( (int)v688 >= 0 )
                {
                  ++LODWORD(cchMax[0]);
                  v6 = 0;
                  LODWORD(v688) = 0;
                }
              }
LABEL_96:
              if ( v6 < 0 )
                goto LABEL_494;
              if ( cchMax[1] )
              {
                v51 = (_DWORD *)cchMax[1];
                for ( m = 0; m < LODWORD(cchMax[0]); ++m )
                {
                  v53 = *v51 + 4;
                  if ( *v51 >= 0xFFFFFFFC || (_DWORD *)((char *)v51 + v53) < v51 )
                    goto LABEL_488;
                  v51 = (_DWORD *)((char *)v51 + v53);
                }
                if ( v51 + 1 < v51 )
                  goto LABEL_488;
                if ( (unsigned __int64)(v51 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
                  goto LABEL_33;
                *v51 = 4;
                v51[1] = 0;
              }
              else
              {
                LODWORD(v687) = 0;
                LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v687);
                v6 = (int)v688;
                if ( (int)v688 < 0 )
                  goto LABEL_494;
                LODWORD(v688) = RtlUIntAdd(HIDWORD(cchMax[0]), v687, (int *)cchMax + 1);
                v6 = (int)v688;
                if ( (int)v688 < 0 )
                  goto LABEL_494;
              }
              v54 = ++LODWORD(cchMax[0]);
              if ( cchMax[1] )
              {
                v55 = (_DWORD *)cchMax[1];
                for ( n = 0; n < v54; ++n )
                {
                  v57 = *v55 + 4;
                  if ( *v55 >= 0xFFFFFFFC || (_DWORD *)((char *)v55 + v57) < v55 )
                    goto LABEL_488;
                  v55 = (_DWORD *)((char *)v55 + v57);
                }
                if ( v55 + 1 < v55 )
                  goto LABEL_488;
                if ( (unsigned __int64)(v55 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
                  goto LABEL_33;
                *v55 = 4;
                v55[1] = 4;
              }
              else
              {
                LODWORD(v687) = 0;
                LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v687);
                v6 = (int)v688;
                if ( (int)v688 < 0 )
                  goto LABEL_494;
                LODWORD(v688) = RtlUIntAdd(HIDWORD(cchMax[0]), v687, (int *)cchMax + 1);
                v6 = (int)v688;
                if ( (int)v688 < 0 )
                  goto LABEL_494;
              }
              ++LODWORD(cchMax[0]);
              LODWORD(Size) = 0;
              v691 = 0LL;
              v696 = 0LL;
              LODWORD(v690) = 0;
              i4 = 0LL;
              v695 = 0;
              v703 = 0LL;
              v740 = 0LL;
              v707 = __rdtsc();
              if ( HIDWORD(cchMax[0]) >= 0xFFFFFFF8
                || (v699 = v9,
                    v58 = (HIDWORD(cchMax[0]) + 15) & 0xFFFFFFF8,
                    v701 = (char *)v7,
                    v58 < HIDWORD(cchMax[0]) + 8) )
              {
                v6 = -805306219;
                goto LABEL_493;
              }
              v59 = v58;
              v60 = GetProcessHeap();
              v689 = HeapAlloc(v60, 8u, (unsigned int)v59);
              v61 = (char *)v689;
              if ( !v689 )
              {
                v6 = -805306345;
                LODWORD(v688) = -805306345;
                goto LABEL_424;
              }
              v62 = (char *)v689 + 4;
              *(_DWORD *)v689 = cchMax[0];
              if ( v61 + 4 < v61 || (*v62 = HIDWORD(cchMax[0]), v61 + 8 < v61 + 4) )
              {
                lpMem = v61;
                v699 = v9;
                v701 = (char *)v7;
                v689 = 0LL;
                v63 = GetProcessHeap();
                HeapFree(v63, 0, lpMem);
                v6 = -805306219;
                v64 = 0LL;
                LODWORD(v688) = -805306219;
                goto LABEL_234;
              }
              *(_QWORD *)&v61[v59 - 8] = v707;
              memcpy_0(v62 + 1, (const void *)cchMax[1], HIDWORD(cchMax[0]));
              LODWORD(Size) = v59;
              v697 = 0LL;
              if ( !v689 )
              {
                v6 = -805306355;
                goto LABEL_493;
              }
              if ( !(_DWORD)v59
                || (dwBytes = (unsigned int)v59 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
              {
                v6 = -805306367;
                LODWORD(v688) = -805306367;
                goto LABEL_235;
              }
              v65 = v689;
              v66 = 0LL;
              v694 = 0;
              v67 = 0;
              do
                v67 ^= *((_BYTE *)v689 + v66++);
              while ( v66 < (unsigned int)v59 );
              v694 = v67;
              v68 = (char *)Src;
              v707 = (SIZE_T)Src;
              v69 = -1;
              v738 = (LPVOID)0xC81ECB17B1B54A58LL;
              v70 = (unsigned __int8 *)v689;
              LODWORD(v692) = 0;
              v71 = 0;
              LODWORD(v687) = 0;
              v72 = Size & 7;
              if ( (Size & 7) != 0 )
              {
                LODWORD(v692) = 0;
                v73 = 0;
                v74 = 0;
                v75 = v704;
                do
                {
                  v76 = *v70++;
                  if ( v74 >= 4 )
                  {
                    v77 = (v76 << v75) | v692;
                    LODWORD(v692) = v77;
                  }
                  else
                  {
                    v77 = v692;
                    v73 |= v76 << (v75 - 32);
                  }
                  ++v74;
                  v75 -= 8;
                }
                while ( (int)v74 < v72 );
                v78 = (_BYTE *)v707;
                v71 = v73 ^ 0xB17A307A;
                v79 = v77 ^ 0x42F6B18D;
                v80 = v73 ^ 0xB17A307A;
                v81 = v77 ^ 0x42F6B18D;
                do
                {
                  v689 = v65;
                  lpMem = v78 + 1;
                  LODWORD(v692) = v77;
                  if ( (int)v3 >= 4 )
                  {
                    v81 = (v81 << 8) | HIBYTE(v81);
                    v82 = v81;
                  }
                  else
                  {
                    v80 = (v80 << 8) | HIBYTE(v80);
                    v82 = v80;
                  }
                  *v78 = v82;
                  LODWORD(v3) = (_DWORD)v3 + 1;
                  v78 = lpMem;
                  v65 = v689;
                  v77 = v692;
                }
                while ( (int)v3 < v72 );
                LODWORD(v687) = v73;
                v68 = (char *)lpMem;
                v701 = (char *)v7;
                v699 = v9;
                v3 = 0LL;
                if ( (unsigned int)v72 <= 4 )
                {
                  v69 = 0;
                  if ( (unsigned int)v72 < 4 )
                    v71 = v71 >> (8 * (4 - v72)) << (8 * (4 - v72));
                }
                else
                {
                  v69 = v79 >> (8 * (8 - v72)) << (8 * (8 - v72));
                }
              }
              v707 = (unsigned __int64)(unsigned int)Size >> 3;
              if ( v707 )
              {
                v83 = v70 + 2;
                v84 = HIDWORD(v738);
                v85 = v687;
                v86 = v692;
                v87 = v707;
                LODWORD(v688) = WORD1(v738);
                LODWORD(v691) = WORD2(v738);
                LODWORD(v711) = HIWORD(v738);
                v88 = HIDWORD(v738) ^ 0xB1B54A58;
                v739 = v68 + 7;
                do
                {
                  v89 = v83[1] | ((*v83 | ((*(v83 - 1) | (*(v83 - 2) << 8)) << 8)) << 8);
                  v90 = v83[5] | ((v83[4] | ((v83[3] | (v83[2] << 8)) << 8)) << 8);
                  v707 = (SIZE_T)(v83 + 8);
                  v91 = v90 ^ v69;
                  v92 = v89 ^ v84 ^ (v91 - 19032) ^ v71;
                  v93 = (__ROR4__(v92, 7) + WORD1(v738) * __ROR4__(v92 ^ v84, 15)) ^ v91;
                  v94 = ((_DWORD)v691 * __ROR4__(v93 - 1313519016, 9) - __ROR4__(v93, 10)) ^ v92;
                  v95 = (__ROR4__(v94, 27) + HIWORD(v738) * __ROR4__((unsigned int)v691 ^ v94, 28)) ^ v93;
                  v96 = (v84 - (v95 ^ 0xB1B54A58)) ^ v94;
                  v97 = (WORD1(v738) * (v96 - 19032) - (v96 >> 6)) ^ v95;
                  v98 = (19032 * ((unsigned int)v691 ^ __ROR4__(v97, 15))) ^ v96;
                  v99 = ((_DWORD)v691 * (HIWORD(v738) + __ROR4__(~v98, 3))) ^ v97;
                  v100 = (v99 - v84 - 19032) ^ v98;
                  v101 = ((_DWORD)v688 * (v711 ^ v100)) ^ __ROR4__(v100, 10) ^ v99;
                  v102 = __ROR4__(v101, 3) ^ ((_DWORD)v691 * __ROR4__(v101 ^ 0x4A58, 26)) ^ v100;
                  v103 = (19032 * (__ROR4__(v102, 15) - HIWORD(v738))) ^ v101;
                  v104 = (v103 >> 15) ^ (19032 * ((8 * (v103 - (_DWORD)v691)) | ((v103 - (unsigned int)v691) >> 29))) ^ (v103 >> 1) ^ (19032 * (HIWORD(v738) ^ v103)) ^ v102;
                  v105 = (WORD1(v738) * (v104 - (_DWORD)v691) - (v104 >> 13)) ^ v103;
                  v106 = __ROR4__(v105, 11) ^ ((_DWORD)v691 * __ROR4__(-1313519016 - v105, 9)) ^ v104;
                  v107 = (v106 - HIWORD(v738) + 1313519016) ^ v105;
                  v108 = (19032 * ((unsigned int)v688 ^ v107) - __ROR4__(v107, 7)) ^ v106;
                  v109 = (WORD1(v738) * __ROR4__(HIWORD(v738) ^ v108, 28) - __ROR4__(v108, 16)) ^ v107;
                  v110 = (__ROR4__(v109, 4) + (_DWORD)v691 * __ROR4__(-1313519016 - v109, 10)) ^ v108;
                  v111 = __ROR4__(v110, 9) ^ (HIWORD(v738) * __ROR4__(v110 + 1313519016, 4)) ^ v109;
                  v112 = (19032 * __ROR4__(v111 ^ v84, 24) - __ROR4__(v111, 30)) ^ v110;
                  v113 = (WORD1(v738) * __ROR4__(v84 - v112, 11) - __ROR4__(v112, 12)) ^ v111;
                  v114 = (v113 >> 8) ^ ((_DWORD)v691 * (v113 ^ WORD1(v738))) ^ v112;
                  v115 = v114 ^ v88;
                  v71 = v85 ^ v114;
                  v69 = v86 ^ v115 ^ v113;
                  v116 = v739;
                  v739 = (char *)v739 + 8;
                  v85 = v89;
                  *(v116 - 4) = v71;
                  *v116 = v69;
                  *(v116 - 5) = BYTE1(v71);
                  *(v116 - 1) = BYTE1(v69);
                  v83 = (unsigned __int8 *)v707;
                  *(v116 - 6) = (unsigned __int16)(v71 >> 8) >> 8;
                  *(v116 - 2) = (unsigned __int16)(v69 >> 8) >> 8;
                  *(v116 - 7) = __ROR4__((((v71 >> 8) | (v71 << 24)) >> 8) | (((v71 >> 8) | (v71 << 24)) << 24), 8);
                  v84 = HIDWORD(v738);
                  *(v116 - 3) = __ROR4__((((v69 >> 8) | (v69 << 24)) >> 8) | (((v69 >> 8) | (v69 << 24)) << 24), 8);
                  v86 = v90;
                  --v87;
                }
                while ( v87 );
                v9 = v699;
                v0 = 0;
                v7 = v701;
                v3 = 0LL;
              }
              *(_QWORD *)((char *)Src + (unsigned int)Size) = v694;
              v117 = GetProcessHeap();
              v118 = HeapAlloc(v117, 8u, 0x30uLL);
              lpMem = v118;
              v119 = 0LL;
              if ( v118 )
                v119 = v118;
              v739 = v119;
              v707 = 0LL;
              v120 = v118 == 0LL ? 0xC0000017 : 0;
              if ( v118 )
              {
                v121 = v739;
                *(_DWORD *)v739 = dwBytes;
                v122 = GetProcessHeap();
                v123 = HeapAlloc(v122, 8u, (unsigned int)dwBytes);
                if ( v123
                  && (v121[1] = v123,
                      memcpy_0(v123, Src, (unsigned int)dwBytes),
                      v699 = v689,
                      *((_DWORD *)v121 + 4) = 160,
                      v124 = GetProcessHeap(),
                      (v125 = HeapAlloc(v124, 8u, 0xA0uLL)) != 0LL) )
                {
                  v121[3] = v125;
                  v689 = v699;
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
                  v133 = GetProcessHeap();
                  v134 = HeapAlloc(v133, 8u, 8uLL);
                  if ( v134 )
                  {
                    v121[5] = v134;
                    v135 = v739;
                    v120 = 0;
                    **((_QWORD **)v739 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v131 = v135;
                    goto LABEL_170;
                  }
                  v120 = -1073741801;
                  v689 = v699;
                }
                else
                {
                  v120 = -1073741801;
                }
              }
              v126 = v739;
              if ( v739 )
              {
                v707 = *((_QWORD *)v739 + 1);
                if ( v707 )
                {
                  v127 = GetProcessHeap();
                  HeapFree(v127, 0, (LPVOID)v707);
                  v126 = v739;
                  *((_QWORD *)v739 + 1) = 0LL;
                }
                v707 = v126[3];
                if ( v707 )
                {
                  v128 = GetProcessHeap();
                  HeapFree(v128, 0, (LPVOID)v707);
                  v126 = v739;
                  *((_QWORD *)v739 + 3) = 0LL;
                }
                v707 = v126[5];
                if ( v707 )
                {
                  v129 = GetProcessHeap();
                  HeapFree(v129, 0, (LPVOID)v707);
                  *((_QWORD *)v739 + 5) = 0LL;
                }
                v130 = GetProcessHeap();
                HeapFree(v130, 0, v739);
              }
              if ( v120 < 0 )
              {
                v132 = 0LL;
LABEL_175:
                v691 = v132;
                v136 = GetProcessHeap();
                HeapFree(v136, 0, Src);
                v137 = v697;
                if ( v697 )
                {
                  v707 = *((_QWORD *)v697 + 1);
                  if ( v707 )
                  {
                    v138 = GetProcessHeap();
                    HeapFree(v138, 0, (LPVOID)v707);
                    v137 = v697;
                    *((_QWORD *)v697 + 1) = 0LL;
                  }
                  v707 = v137[3];
                  if ( v707 )
                  {
                    v139 = GetProcessHeap();
                    HeapFree(v139, 0, (LPVOID)v707);
                    v137 = v697;
                    *((_QWORD *)v697 + 3) = 0LL;
                  }
                  v707 = v137[5];
                  if ( v707 )
                  {
                    v140 = GetProcessHeap();
                    HeapFree(v140, 0, (LPVOID)v707);
                    *((_QWORD *)v697 + 5) = 0LL;
                  }
                  v141 = GetProcessHeap();
                  HeapFree(v141, 0, v697);
                  v142 = v691;
                  v64 = v689;
                }
                else
                {
                  v64 = v689;
                  v142 = v691;
                }
                v6 = v120 | 0x10000000;
                dwBytes = (SIZE_T)v64;
                LODWORD(v688) = v6;
                v699 = v142;
                if ( v6 < 0 )
                  goto LABEL_234;
                v143 = *v142;
                v711 = (SIZE_T)v142;
                v720 = 0;
                LODWORD(v692) = 4;
                v145 = RtlUIntAdd(4u, v143, (int *)&v692);
                if ( v145 >= 0 )
                {
                  v145 = RtlUIntAdd(v692, v144, (int *)&v692);
                  if ( v145 >= 0 )
                  {
                    v145 = RtlUIntAdd(v692, *((_DWORD *)v691 + 4), (int *)&v692);
                    if ( v145 >= 0 )
                    {
                      v145 = RtlUIntAdd(v692, v146, (int *)&v692);
                      if ( v145 >= 0 )
                      {
                        v145 = RtlUIntAdd(v692, *(_DWORD *)(v147 + 32), (int *)&v692);
                        if ( v145 >= 0 )
                        {
                          v720 = v692;
                          v148 = v692;
                          v149 = GetProcessHeap();
                          Src = HeapAlloc(v149, 8u, v148);
                          v150 = (char *)Src;
                          if ( !Src )
                          {
                            v696 = 0LL;
                            v6 = -805306345;
LABEL_271:
                            LODWORD(v688) = v6;
                            goto LABEL_272;
                          }
                          v151 = (unsigned int *)v711;
                          v152 = (char *)Src + 4;
                          *(_DWORD *)Src = *(_DWORD *)v711;
                          if ( v150 + 4 < v150 )
                          {
                            v145 = -1073741675;
                            v697 = v150;
                          }
                          else
                          {
                            v153 = *v151;
                            v154 = v150 + 4;
                            v155 = (const void *)*((_QWORD *)v151 + 1);
                            v739 = v152;
                            memcpy_0(v154, v155, v153);
                            v145 = RtlULongLongAdd((unsigned __int64)v152, *(unsigned int *)v711, (__int64 *)&v739);
                            v697 = Src;
                            v689 = (LPVOID)dwBytes;
                            v691 = v156;
                            if ( v145 >= 0 )
                            {
                              v157 = v739;
                              *(_DWORD *)v739 = v156[4];
                              v158 = RtlULongLongAdd((unsigned __int64)v157, 4LL, (__int64 *)&v739);
                              v697 = v160;
                              v145 = v158;
                              v691 = (LPVOID)v159;
                              v689 = v161;
                              if ( v158 >= 0 )
                              {
                                memcpy_0(v739, *(const void **)(v159 + 24), *(unsigned int *)(v159 + 16));
                                v145 = RtlULongLongAdd(
                                         (unsigned __int64)v739,
                                         *(unsigned int *)(v711 + 16),
                                         (__int64 *)&v739);
                                v697 = Src;
                                v689 = (LPVOID)dwBytes;
                                v691 = v162;
                                if ( v145 >= 0 )
                                {
                                  v163 = v739;
                                  *(_DWORD *)v739 = v162[8];
                                  v164 = RtlULongLongAdd((unsigned __int64)v163, 4LL, (__int64 *)&v739);
                                  v697 = v166;
                                  v145 = v164;
                                  v691 = (LPVOID)v165;
                                  v689 = v167;
                                  if ( v164 >= 0 )
                                  {
                                    memcpy_0(v739, *(const void **)(v165 + 40), *(unsigned int *)(v165 + 32));
                                    v168 = RtlULongLongAdd(
                                             (unsigned __int64)v739,
                                             *(unsigned int *)(v711 + 32),
                                             (__int64 *)&v739);
                                    v169 = v699;
                                    v145 = v168;
                                    v697 = Src;
                                    v691 = v699;
                                    v689 = (LPVOID)dwBytes;
                                    if ( v168 >= 0 )
                                    {
                                      v170 = Src;
                                      v696 = Src;
                                      v64 = (void *)dwBytes;
                                      LODWORD(v690) = v720;
                                      v691 = v699;
                                      v689 = (LPVOID)dwBytes;
                                      goto LABEL_203;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v171 = GetProcessHeap();
                          HeapFree(v171, 0, v697);
                          v64 = v689;
                        }
                      }
                    }
                  }
                }
                v169 = v691;
                v170 = 0LL;
LABEL_203:
                v6 = v145 | 0x10000000;
                LODWORD(v688) = v6;
                if ( v6 < 0 )
                  goto LABEL_234;
                if ( !cchMax[1] || LODWORD(cchMax[0]) <= 1 )
                {
LABEL_206:
                  v6 = -1073741811;
LABEL_288:
                  LODWORD(v688) = v6;
                  goto LABEL_234;
                }
                v172 = (unsigned int *)cchMax[1];
                for ( ii = 0; ; ii = 1 )
                {
                  v174 = *v172;
                  v175 = v172 + 1;
                  if ( ii )
                    break;
                  v696 = v170;
                  v689 = v64;
                  v691 = v169;
                  if ( v175 < v172 )
                    goto LABEL_421;
                  v172 = (unsigned int *)((char *)v175 + v174);
                  if ( (unsigned int *)((char *)v175 + v174) < v175 )
                  {
LABEL_213:
                    v6 = -1073741675;
                    goto LABEL_214;
                  }
                }
                if ( v175 < v172 )
                  goto LABEL_421;
                v691 = v169;
                v689 = v64;
                v696 = v170;
                if ( LODWORD(cchMax[0]) <= 2 )
                  goto LABEL_206;
                v176 = (_DWORD *)cchMax[1];
                for ( jj = 0; ; ++jj )
                {
                  LODWORD(v687) = *v176;
                  v178 = v176 + 1;
                  if ( jj >= 2 )
                    break;
                  v696 = v170;
                  v689 = v64;
                  v691 = v169;
                  if ( v178 < v176 )
                    goto LABEL_421;
                  v176 = (_DWORD *)((char *)v178 + (unsigned int)v687);
                  if ( v176 < v178 )
                    goto LABEL_213;
                }
                if ( v178 < v176 )
                {
LABEL_421:
                  v6 = -1073741675;
                  goto LABEL_288;
                }
                v691 = v169;
                v696 = v170;
                v689 = v64;
                LODWORD(v692) = 4;
                LODWORD(v688) = RtlUIntAdd(4u, 72, (int *)&v692);
                v6 = (int)v688;
                if ( (int)v688 < 0 )
                  goto LABEL_229;
                LODWORD(v688) = RtlUIntAdd(v692, v179, (int *)&v692);
                v6 = (int)v688;
                if ( (int)v688 < 0
                  || (LODWORD(v688) = RtlUIntAdd(v692, v181, (int *)&v692), v6 = (int)v688, (int)v688 < 0)
                  || (LODWORD(v688) = RtlUIntAdd(v692, 4, (int *)&v692), v6 = (int)v688, (int)v688 < 0)
                  || (LODWORD(v688) = RtlUIntAdd(v692, v687, (int *)&v692), v6 = (int)v688, (int)v688 < 0) )
                {
LABEL_229:
                  if ( v6 < 0 )
                    goto LABEL_234;
                  v182 = 0;
                }
                else
                {
                  v182 = v692;
                }
                v689 = v64;
                if ( v182 > 0x400000 )
                {
                  v6 = -2147418113;
                  v170 = v696;
                  goto LABEL_233;
                }
                v695 = v182;
                v197 = v182;
                Src = v691;
                v696 = v180;
                v707 = (SIZE_T)v180;
                v739 = v64;
                v198 = GetProcessHeap();
                v199 = HeapAlloc(v198, 8u, v197);
                v200 = 0LL;
                if ( v199 )
                  v200 = v199;
                i4 = v200;
                v6 = v199 != 0LL ? 0x10000000 : -805306345;
                LODWORD(v688) = v6;
                if ( !v199 )
                {
LABEL_272:
                  v64 = v689;
                  goto LABEL_234;
                }
                phModule = 0LL;
                v736 = 0LL;
                v737 = 0LL;
                if ( !v696 || !v200 )
                {
                  v6 = -2147024809;
                  goto LABEL_271;
                }
                LODWORD(v737) = v690;
                *((_QWORD *)&v736 + 1) = v200;
                *(_QWORD *)((char *)&v737 + 4) = v695;
                *(_QWORD *)&v736 = v696;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v203 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v736);
                  v6 = v203 | 0x10000000;
                  LODWORD(v688) = v203 | 0x10000000;
                  if ( v203 >= 0 )
                  {
                    v204 = DWORD1(v737);
                    goto LABEL_278;
                  }
                }
                else
                {
                  LastError = GetLastError();
                  LODWORD(v688) = LastError;
                  v6 = LastError;
                  if ( LastError > 0 )
                  {
                    v6 = (unsigned __int16)LastError | 0x80070000;
                    LODWORD(v688) = v6;
                  }
                  if ( v6 >= 0 )
                  {
                    v6 = -2147467259;
                    LODWORD(v688) = -2147467259;
                  }
                }
                if ( v6 == -805306333 )
                {
                  v6 = -2147024774;
                  goto LABEL_271;
                }
                if ( v6 < 0 )
                  goto LABEL_272;
                v204 = v695;
LABEL_278:
                v692 = 0LL;
                if ( v204 < 4 )
                {
                  v6 = -805306306;
                  goto LABEL_271;
                }
                v205 = *(unsigned int *)i4;
                v206 = (char *)i4 + 4;
                LODWORD(v687) = *(_DWORD *)i4;
                if ( (char *)i4 + 4 < i4 )
                {
                  v6 = -805306219;
                  goto LABEL_271;
                }
                v64 = v739;
                v170 = (void *)v707;
                v169 = Src;
                v696 = (LPVOID)v707;
                v689 = v739;
                v691 = Src;
                if ( v204 - 4 < (unsigned int)v205 )
                {
                  v6 = -805306306;
LABEL_283:
                  LODWORD(v688) = v6;
                  v691 = Src;
                  v689 = v739;
                  v696 = (LPVOID)v707;
                  goto LABEL_234;
                }
                v693 = v205;
                lpMem = &v206[v205];
                if ( &v206[v205] < v206 )
                {
                  v6 = -805306219;
                  goto LABEL_283;
                }
                v207 = v205 + 4;
                if ( (unsigned int)v205 < 0xFFFFFFFC )
                {
                  if ( v204 - v207 < 4 )
                  {
LABEL_287:
                    v6 = -805306306;
                    goto LABEL_288;
                  }
                  v696 = (LPVOID)v707;
                  v689 = v739;
                  v691 = Src;
                  v208 = *(unsigned int *)lpMem;
                  v209 = (char *)lpMem + 4;
                  LODWORD(v690) = *(_DWORD *)lpMem;
                  if ( (char *)lpMem + 4 < lpMem )
                    goto LABEL_417;
                  LODWORD(v711) = v207 + 4;
                  if ( v207 + 4 >= v207 )
                  {
                    if ( v204 - (unsigned int)v711 < (unsigned int)v208 )
                      goto LABEL_287;
                    v707 = v208;
                    v696 = v170;
                    v701 = &v209[(unsigned int)v208];
                    v689 = v739;
                    v691 = Src;
                    if ( v701 >= v209 )
                    {
                      v210 = v711 + v208;
                      v695 = v210;
                      if ( v210 < (unsigned int)v711 )
                      {
                        v6 = -805306219;
                        v691 = Src;
                        LODWORD(v688) = -805306219;
                        v689 = v739;
                        v696 = v170;
                      }
                      else
                      {
                        if ( v204 - v210 < 4 )
                          goto LABEL_287;
                        v696 = v170;
                        v691 = Src;
                        LODWORD(Size) = *(_DWORD *)v701;
                        v697 = v701 + 4;
                        if ( v701 + 4 >= v701 )
                        {
                          v689 = v739;
                          if ( v695 + 4 < v695 )
                            goto LABEL_414;
                          dwBytes = (SIZE_T)v739;
                          Src = v9;
                          v719 = v7;
                          v688 = v170;
                          v738 = v169;
                          if ( v204 - (v695 + 4) < (unsigned int)Size )
                            goto LABEL_287;
                          LODWORD(v711) = Size + 4 + v695;
                          if ( (unsigned int)v711 < v695 + 4 )
                          {
LABEL_414:
                            v6 = -805306219;
                            v691 = v169;
                            v689 = v739;
                            goto LABEL_233;
                          }
                          if ( v204 != (_DWORD)v711 )
                          {
                            v691 = v169;
LABEL_301:
                            v6 = -805306306;
                            v689 = v739;
                            LODWORD(v688) = -805306306;
                            v696 = v170;
                            goto LABEL_234;
                          }
                          if ( (unsigned int)(v687 + Size + v690) + 12LL != v204 )
                          {
                            v691 = v738;
                            goto LABEL_301;
                          }
                          v211 = GetProcessHeap();
                          v212 = HeapAlloc(v211, 8u, 0x30uLL);
                          v703 = v212;
                          v213 = 0LL;
                          if ( v212 )
                            v213 = v212;
                          v739 = v213;
                          v214 = v212 == 0LL ? 0xC0000017 : 0;
                          v9 = Src;
                          v215 = v738;
                          v216 = (void *)dwBytes;
                          v217 = v688;
                          v691 = v738;
                          v699 = Src;
                          v689 = (LPVOID)dwBytes;
                          v696 = v688;
                          v701 = (char *)v7;
                          if ( !v703 )
                            goto LABEL_310;
                          v218 = (char *)i4 + 4;
                          if ( i4 == (LPVOID)-4LL )
                          {
                            v229 = v697;
                            v9 = Src;
                            *v213 = 0;
                            v697 = v229;
                            *((_QWORD *)v213 + 1) = 0LL;
                            v691 = v215;
                            v689 = v216;
                          }
                          else
                          {
                            *v213 = v687;
                            v219 = GetProcessHeap();
                            v220 = v693;
                            v221 = HeapAlloc(v219, 8u, v693);
                            if ( !v221 )
                            {
                              v214 = -1073741801;
                              v7 = v719;
                              v9 = Src;
                              v691 = v738;
                              v689 = (LPVOID)dwBytes;
                              v696 = v688;
                              v701 = (char *)v719;
                              v699 = Src;
LABEL_310:
                              v222 = v739;
                              if ( v739 )
                              {
                                v693 = *((_QWORD *)v739 + 1);
                                if ( v693 )
                                {
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, (LPVOID)v693);
                                  v222 = v739;
                                  *((_QWORD *)v739 + 1) = 0LL;
                                }
                                v693 = v222[3];
                                if ( v693 )
                                {
                                  v224 = GetProcessHeap();
                                  HeapFree(v224, 0, (LPVOID)v693);
                                  v222 = v739;
                                  *((_QWORD *)v739 + 3) = 0LL;
                                }
                                v693 = v222[5];
                                if ( v693 )
                                {
                                  v225 = GetProcessHeap();
                                  HeapFree(v225, 0, (LPVOID)v693);
                                  *((_QWORD *)v739 + 5) = 0LL;
                                }
                                v226 = GetProcessHeap();
                                HeapFree(v226, 0, v739);
                              }
                              v227 = 0LL;
                              goto LABEL_319;
                            }
                            *((_QWORD *)v739 + 1) = v221;
                            v214 = 0;
                            memcpy_0(v221, v218, v220);
                            v7 = v719;
                            v9 = Src;
                            v213 = v739;
                            v229 = v697;
                            v691 = v738;
                            v689 = (LPVOID)dwBytes;
                            v217 = v688;
                          }
                          v696 = v217;
                          v699 = v9;
                          v701 = (char *)v7;
                          if ( lpMem == (LPVOID)-4LL )
                          {
                            v213[4] = 0;
                            *((_QWORD *)v213 + 3) = 0LL;
                          }
                          else
                          {
                            v213[4] = v690;
                            v230 = GetProcessHeap();
                            v231 = HeapAlloc(v230, 8u, v707);
                            if ( !v231 )
                            {
LABEL_329:
                              v214 = -1073741801;
                              goto LABEL_310;
                            }
                            *((_QWORD *)v739 + 3) = v231;
                            v214 = 0;
                            memcpy_0(v231, (char *)lpMem + 4, v707);
                            v229 = v697;
                            v213 = v739;
                            v701 = (char *)v7;
                            v699 = v9;
                          }
                          if ( v229 )
                          {
                            v232 = (unsigned int)Size;
                            v213[8] = Size;
                            v233 = v232;
                            v693 = v232;
                            v234 = GetProcessHeap();
                            v235 = HeapAlloc(v234, 8u, v233);
                            if ( !v235 )
                              goto LABEL_329;
                            *((_QWORD *)v739 + 5) = v235;
                            v214 = 0;
                            memcpy_0(v235, v697, v693);
                            v213 = v739;
                            v701 = (char *)v7;
                            v699 = v9;
                          }
                          else
                          {
                            v213[8] = 0;
                            *((_QWORD *)v213 + 5) = 0LL;
                          }
                          v227 = (SIZE_T *)v213;
                          v692 = (SIZE_T)v213;
LABEL_319:
                          if ( v214 < 0 )
                          {
                            v703 = 0LL;
                            v228 = 0LL;
                            if ( v227 )
                            {
                              v693 = v227[1];
                              if ( v693 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, (LPVOID)v693);
                                v227 = (SIZE_T *)v692;
                                *(_QWORD *)(v692 + 8) = 0LL;
                              }
                              v693 = v227[3];
                              if ( v693 )
                              {
                                v237 = GetProcessHeap();
                                HeapFree(v237, 0, (LPVOID)v693);
                                v227 = (SIZE_T *)v692;
                                *(_QWORD *)(v692 + 24) = 0LL;
                              }
                              v693 = v227[5];
                              if ( v693 )
                              {
                                v238 = GetProcessHeap();
                                HeapFree(v238, 0, (LPVOID)v693);
                                *(_QWORD *)(v692 + 40) = 0LL;
                              }
                              v239 = GetProcessHeap();
                              HeapFree(v239, 0, (LPVOID)v692);
                              v228 = 0LL;
                              v703 = 0LL;
                            }
                          }
                          else
                          {
                            v228 = v227;
                            v703 = v227;
                          }
                          v6 = v214 | 0x10000000;
                          LODWORD(v688) = v6;
                          if ( v6 < 0 )
                            goto LABEL_272;
                          if ( !v228 || (dwBytes = v228[1]) == 0 || !*(_DWORD *)v228 )
                          {
                            v6 = -805306355;
                            goto LABEL_271;
                          }
                          Src = (void *)(*(unsigned int *)v228 - 8LL);
                          v240 = (char)Src;
                          v740 = (DirectUI *)DirectUI::HAlloc((DirectUI *)Src);
                          v241 = v740;
                          if ( !v740 )
                          {
LABEL_370:
                            v6 = -805306367;
                            v740 = 0LL;
                            goto LABEL_271;
                          }
                          v242 = dwBytes;
                          v738 = (LPVOID)0x7F1137FAB69605ELL;
                          v243 = 0;
                          lpMem = (LPVOID)(v240 & 7);
                          v694 = 0;
                          v739 = (LPVOID)dwBytes;
                          v697 = v740;
                          if ( (v240 & 7) != 0 )
                          {
                            LODWORD(v692) = 0;
                            v244 = 0;
                            LODWORD(v687) = 0;
                            v245 = v704;
                            v246 = 0;
                            v247 = v689;
                            v248 = v691;
                            v249 = v703;
                            v250 = (unsigned __int8 *)v739;
                            while ( 1 )
                            {
                              v251 = *v250++;
                              if ( v244 >= 4 )
                              {
                                v252 = v692;
                                v246 |= v251 << v245;
                              }
                              else
                              {
                                v252 = (v251 << (v245 - 32)) | v692;
                                LODWORD(v692) = v252;
                              }
                              v245 -= 8;
                              v253 = v687 + 1;
                              LODWORD(v687) = v253;
                              if ( v253 >= (int)lpMem )
                                break;
                              v244 = v253;
                            }
                            v254 = v692;
                            v255 = v252 ^ 0x92F65A5;
                            v739 = v250;
                            v256 = v246 ^ 0x699A899C;
                            v257 = (SIZE_T)v697;
                            v258 = v246;
                            v243 = v694;
                            LODWORD(v687) = 0;
                            v259 = v255;
                            v695 = v256;
                            do
                            {
                              v689 = v247;
                              v707 = v257 + 1;
                              if ( (int)v687 >= 4 )
                              {
                                v695 = (v695 << 8) | HIBYTE(v695);
                                v260 = v695;
                              }
                              else
                              {
                                v259 = (v259 << 8) | HIBYTE(v259);
                                v260 = v259;
                              }
                              *(_BYTE *)v697 = v260;
                              v257 = v707;
                              v261 = (int)v687 + 1 < (int)lpMem;
                              LODWORD(v687) = v687 + 1;
                              v247 = v689;
                              v697 = (LPVOID)v707;
                            }
                            while ( v261 );
                            v0 = 0;
                            LODWORD(v690) = v258;
                            v3 = 0LL;
                            LODWORD(v692) = v254;
                            v241 = v740;
                            v739 = v250;
                            v703 = v249;
                            v691 = v248;
                            v701 = (char *)v7;
                            v699 = v9;
                            v697 = (LPVOID)v707;
                            if ( (unsigned int)lpMem <= 4 )
                            {
                              v695 = 0;
                              if ( (unsigned int)lpMem < 4 )
                                v255 = v255 >> (8 * (4 - (_BYTE)lpMem)) << (8 * (4 - (_BYTE)lpMem));
                            }
                            else
                            {
                              v695 = v256 >> (8 * (8 - (_BYTE)lpMem)) << (8 * (8 - (_BYTE)lpMem));
                            }
                            v242 = (SIZE_T)v739;
                            v262 = v692;
                          }
                          else
                          {
                            v695 = 0;
                            LODWORD(v690) = -1;
                            v262 = 0;
                            v255 = 0;
                          }
                          if ( (unsigned __int64)Src >> 3 )
                          {
                            v263 = HIDWORD(v738);
                            v264 = (unsigned __int8 *)(v242 + 2);
                            v265 = v695;
                            v266 = (char *)v697 + 7;
                            v267 = v690;
                            LODWORD(Size) = WORD2(v738);
                            LODWORD(v711) = WORD1(v738);
                            LODWORD(v692) = 24670;
                            v268 = (unsigned __int64)Src >> 3;
                            do
                            {
                              v269 = *(v264 - 1) | (*(v264 - 2) << 8);
                              v270 = v264[2] << 8;
                              v271 = *v264;
                              v264 += 8;
                              v272 = *(v264 - 7) | ((v271 | (v269 << 8)) << 8);
                              v273 = v272 ^ v255;
                              v274 = *(v264 - 3) | ((*(v264 - 4) | ((*(v264 - 5) | v270) << 8)) << 8);
                              v275 = v263 ^ v273 ^ v274 ^ v265 ^ 0xAB69605E;
                              v276 = (__ROR4__(v275, 22) + Size * __ROR4__(v275 + 1419157410, 27)) ^ v273;
                              v277 = (WORD1(v738) * __ROR4__(v276 + v263, 9) - __ROR4__(v276, 30)) ^ v275;
                              v278 = (v692 * (v277 - Size) - (v277 >> 13)) ^ v276;
                              v279 = (HIWORD(v738) * __ROR4__(WORD1(v738) ^ v278, 26) - __ROR4__(v278, 30)) ^ v277;
                              v280 = (v263 - (v279 ^ 0xAB69605E)) ^ v278;
                              v281 = (v711 * (Size ^ v280)) ^ __ROR4__(v280, 6) ^ v279;
                              v282 = (__ROR4__(v281, 30) + v692 * __ROR4__(v281 + v263, 15)) ^ v280;
                              v283 = (HIWORD(v738) * __ROR4__(v282 + 1419157410, 14) - __ROR4__(v282, 24)) ^ v281;
                              v284 = __ROR4__(v283, 10) ^ (Size * __ROR4__(v283 ^ 0xAB69605E, 12)) ^ v282;
                              v285 = (v284 >> 10) ^ (WORD1(v738) * (v284 ^ HIWORD(v738))) ^ v283;
                              v286 = (HIWORD(v738) * (v692 + __ROR4__(~v285, 5))) ^ v284;
                              v287 = v285 ^ (v286 - HIWORD(v738)) ^ 0xAB69605E;
                              v288 = ((v287 >> 2) + Size * __ROR4__(HIWORD(v738) ^ v287, 30)) ^ v286;
                              v289 = (__ROR4__(v288, 25) + WORD1(v738) * __ROR4__(v288 - v263, 6)) ^ v287;
                              v290 = (v692 * (Size ^ v289) + __ROR4__(v289, 9)) ^ v288;
                              v291 = (__ROR4__(v290, 25) + HIWORD(v738) * __ROR4__(WORD1(v738) ^ v290, 27)) ^ v289;
                              v292 = v263 ^ v290 ^ v291 ^ 0xAB69605E;
                              v293 = (Size * (__ROR4__(v292, 3) - WORD1(v738))) ^ v291;
                              v294 = (v692 * __ROR4__(v293 - v263, 1) - __ROR4__(v293, 6)) ^ v292;
                              v295 = (__ROR4__(v294, 18) + HIWORD(v738) * __ROR4__(v294 - 1419157410, 29)) ^ v293;
                              v296 = (Size * __ROR4__(v295 - 1419157410, 17) - __ROR4__(v295, 14)) ^ v294;
                              v297 = (v296 >> 3) ^ (WORD1(v738) * (v296 ^ v692)) ^ v295;
                              v298 = __ROR4__(v297, 30);
                              v299 = __ROR4__(v263 ^ v297, 28);
                              v265 = v267 ^ v297;
                              v267 = v274;
                              v255 = v262 ^ v296 ^ v298 ^ (v692 * v299);
                              *(v266 - 4) = v255;
                              *v266 = v265;
                              v266 += 8;
                              *(v266 - 13) = BYTE1(v255);
                              *(v266 - 9) = BYTE1(v265);
                              *(v266 - 14) = (unsigned __int16)(v255 >> 8) >> 8;
                              *(v266 - 10) = (unsigned __int16)(v265 >> 8) >> 8;
                              *(v266 - 15) = __ROR4__(
                                               (((v255 >> 8) | (v255 << 24)) >> 8) | (((v255 >> 8) | (v255 << 24)) << 24),
                                               8);
                              v262 = v272;
                              *(v266 - 11) = __ROR4__(
                                               (((v265 >> 8) | (v265 << 24)) >> 8) | (((v265 >> 8) | (v265 << 24)) << 24),
                                               8);
                              --v268;
                            }
                            while ( v268 );
                            v243 = v694;
                            v0 = 0;
                            v9 = v699;
                            v3 = 0LL;
                            v7 = v701;
                            v241 = v740;
                          }
                          v300 = 0LL;
                          if ( Src )
                          {
                            do
                              v243 ^= *((_BYTE *)v241 + v300++);
                            while ( v300 < (unsigned __int64)Src );
                          }
                          v739 = v689;
                          if ( v243 != *(_QWORD *)((char *)Src + dwBytes) )
                          {
                            DirectUI::HFree(v241, v691);
                            goto LABEL_370;
                          }
                          v64 = v739;
                          v689 = v739;
                          if ( (unsigned int)Src < 4 )
                          {
                            v301 = -1073741762;
LABEL_404:
                            v6 = v301 | 0x10000000;
                            goto LABEL_288;
                          }
                          LODWORD(v711) = *(_DWORD *)v740;
                          if ( (DirectUI *)((char *)v740 + 4) < v740 )
                            goto LABEL_413;
                          dwBytes = (SIZE_T)v696;
                          lpMem = v739;
                          v738 = v9;
                          v697 = v691;
                          v739 = v703;
                          v693 = (SIZE_T)v740;
                          v695 = 4;
                          if ( (unsigned int)((_DWORD)Src - 4) < 4 )
                          {
                            v301 = -1073741762;
LABEL_379:
                            v689 = v64;
                            goto LABEL_404;
                          }
                          LODWORD(v690) = *((_DWORD *)v740 + 1);
                          v719 = (char *)v740 + 8;
                          if ( (char *)v740 + 8 < (char *)v740 + 4 )
                          {
LABEL_413:
                            v301 = -1073741675;
                            goto LABEL_379;
                          }
                          v301 = RtlUIntAdd(4u, 4, (int *)&v695);
                          v703 = v739;
                          v9 = v738;
                          v691 = v697;
                          v740 = (DirectUI *)v693;
                          v689 = v64;
                          v696 = v302;
                          if ( v301 < 0 )
                            goto LABEL_404;
                          if ( (unsigned int)Src - v695 < (unsigned int)v690 )
                          {
                            v301 = -1073741762;
                            v703 = v739;
                            v691 = v697;
                            v740 = (DirectUI *)v693;
                            v689 = v64;
                            v696 = v302;
                            goto LABEL_404;
                          }
                          v301 = RtlUIntAdd(v695, v690, (int *)&v695);
                          v64 = lpMem;
                          v703 = v739;
                          v691 = v697;
                          v740 = v304;
                          v689 = lpMem;
                          v696 = (LPVOID)dwBytes;
                          if ( v301 < 0 )
                            goto LABEL_404;
                          v305 = v303;
                          v306 = (char *)v719;
                          if ( (char *)v304 + v305 < (char *)v719 + (unsigned int)v690
                            || v305 + v304 - (DirectUI *)v719 - (unsigned __int64)(unsigned int)v690 >= 8 )
                          {
                            v301 = -1073741762;
                            v703 = v739;
                            v64 = lpMem;
                            v691 = v697;
                            v740 = v304;
                            v689 = lpMem;
                            v696 = (LPVOID)dwBytes;
                            goto LABEL_404;
                          }
                          v301 = 0;
                          v703 = v739;
                          v691 = v697;
                          Size = 0LL;
                          v701 = 0LL;
                          v707 = 0LL;
                          Src = 0LL;
                          LODWORD(v687) = 0;
                          v740 = v304;
                          v689 = lpMem;
                          v696 = (LPVOID)dwBytes;
                          if ( v719 )
                          {
                            v301 = RtlULongLongAdd((unsigned __int64)v719, (unsigned int)v690, (__int64 *)&v701);
                            v703 = v739;
                            v696 = (LPVOID)dwBytes;
                            v740 = v308;
                            v691 = v697;
                            v689 = lpMem;
                            if ( v301 < 0 )
                              goto LABEL_403;
                            v703 = v739;
                            v9 = v307;
                            v740 = v308;
                            v64 = lpMem;
                            v696 = (LPVOID)dwBytes;
                            v309 = v306;
                            v310 = v701;
                            v719 = v306;
                            v691 = v697;
                            v689 = lpMem;
                            while ( v309 < v310 )
                            {
                              v301 = RtlULongLongAdd((unsigned __int64)v309, 4LL, (__int64 *)&v707);
                              if ( v301 < 0 )
                                goto LABEL_409;
                              if ( v707 > (unsigned __int64)v701 )
                                goto LABEL_397;
                              v312 = *v311;
                              v695 = 0;
                              v301 = RtlUIntAdd(4u, v312, (int *)&v695);
                              if ( v301 < 0 )
                                goto LABEL_404;
                              v301 = RtlULongLongAdd(v313, v695, (__int64 *)&Src);
                              if ( v301 < 0 )
                                goto LABEL_409;
                              v309 = (char *)Src;
                              v310 = v701;
                              if ( Src > v701 )
                                goto LABEL_397;
                              LODWORD(v687) = v687 + 1;
                            }
                            if ( v309 != v310 )
                            {
LABEL_397:
                              v301 = -1073741811;
                              goto LABEL_404;
                            }
                          }
                          v314 = v690;
                          if ( !(_DWORD)v690 )
                          {
                            v316 = 0LL;
LABEL_406:
                            if ( v306 )
                              memcpy_0(v316, v306, v314);
                            *((_QWORD *)&v721 + 1) = Size;
                            *(_QWORD *)&v721 = __PAIR64__(v690, v687);
LABEL_409:
                            if ( v301 >= 0 && (_DWORD)v711 != (_DWORD)v721 )
                              v301 = -1073741762;
                            goto LABEL_403;
                          }
                          v315 = GetProcessHeap();
                          Size = (size_t)HeapAlloc(v315, 8u, (unsigned int)v690);
                          v316 = (void *)Size;
                          if ( Size )
                          {
                            v306 = (char *)v719;
                            v301 = 0;
                            v314 = v690;
                            goto LABEL_406;
                          }
                          v301 = -1073741801;
LABEL_403:
                          v64 = v689;
                          goto LABEL_404;
                        }
                        v6 = -805306219;
                        v689 = v739;
                        LODWORD(v688) = -805306219;
                      }
LABEL_234:
                      if ( !v64 )
                      {
LABEL_236:
                        v184 = v691;
                        if ( v691 )
                        {
                          v693 = *((_QWORD *)v691 + 1);
                          if ( v693 )
                          {
                            v185 = GetProcessHeap();
                            HeapFree(v185, 0, (LPVOID)v693);
                            v184 = v691;
                            *((_QWORD *)v691 + 1) = 0LL;
                          }
                          v693 = v184[3];
                          if ( v693 )
                          {
                            v186 = GetProcessHeap();
                            HeapFree(v186, 0, (LPVOID)v693);
                            v184 = v691;
                            *((_QWORD *)v691 + 3) = 0LL;
                          }
                          v693 = v184[5];
                          if ( v693 )
                          {
                            v187 = GetProcessHeap();
                            HeapFree(v187, 0, (LPVOID)v693);
                            *((_QWORD *)v691 + 5) = 0LL;
                          }
                          v188 = GetProcessHeap();
                          HeapFree(v188, 0, v691);
                        }
                        if ( v696 )
                        {
                          v189 = GetProcessHeap();
                          HeapFree(v189, 0, v696);
                        }
                        if ( i4 )
                        {
                          v190 = GetProcessHeap();
                          HeapFree(v190, 0, i4);
                        }
                        v191 = v703;
                        if ( v703 )
                        {
                          v693 = *((_QWORD *)v703 + 1);
                          if ( v693 )
                          {
                            v192 = GetProcessHeap();
                            HeapFree(v192, 0, (LPVOID)v693);
                            v191 = v703;
                            *((_QWORD *)v703 + 1) = 0LL;
                          }
                          v693 = v191[3];
                          if ( v693 )
                          {
                            v193 = GetProcessHeap();
                            HeapFree(v193, 0, (LPVOID)v693);
                            v191 = v703;
                            *((_QWORD *)v703 + 3) = 0LL;
                          }
                          v693 = v191[5];
                          if ( v693 )
                          {
                            v194 = GetProcessHeap();
                            HeapFree(v194, 0, (LPVOID)v693);
                            *((_QWORD *)v703 + 5) = 0LL;
                          }
                          v195 = GetProcessHeap();
                          HeapFree(v195, 0, v703);
                        }
                        if ( v740 )
                        {
                          v196 = GetProcessHeap();
                          HeapFree(v196, 0, v740);
                        }
LABEL_424:
                        if ( v6 < 0 )
                          goto LABEL_494;
                        if ( !(_DWORD)v721 )
                          goto LABEL_426;
                        if ( !*((_QWORD *)&v721 + 1) )
                        {
LABEL_428:
                          v6 = -1073741811;
                          goto LABEL_493;
                        }
                        if ( (unsigned __int64)(*((_QWORD *)&v721 + 1) + 4LL) >= *((_QWORD *)&v721 + 1) )
                        {
                          v317 = 0LL;
                          if ( **((_DWORD **)&v721 + 1) )
                            v317 = (int *)(*((_QWORD *)&v721 + 1) + 4LL);
                          if ( **((_DWORD **)&v721 + 1) != 4 )
                            goto LABEL_33;
                          v6 = *v317;
                          LODWORD(v688) = v6;
                          if ( v6 == -805306333 )
                          {
                            v318 = -2147024774;
                            v712 = -2147024774;
                          }
                          else
                          {
                            v318 = v6;
                            v712 = v6;
                            if ( v6 != -2147024774 )
                            {
                              v712 = v6;
                              if ( v6 < 0 )
                                goto LABEL_494;
                            }
                          }
                          if ( (_DWORD)v721 != 6 )
                            goto LABEL_426;
                          v319 = (unsigned int *)*((_QWORD *)&v721 + 1);
                          for ( kk = 0; ; kk = 1 )
                          {
                            v321 = *v319;
                            v322 = v319 + 1;
                            if ( kk )
                              break;
                            if ( v322 < v319 )
                              goto LABEL_488;
                            v319 = (unsigned int *)((char *)v322 + v321);
                            v712 = v318;
                            if ( (unsigned int *)((char *)v322 + v321) < v322 )
                              goto LABEL_488;
                          }
                          if ( v322 >= v319 )
                          {
                            v323 = 0LL;
                            if ( (_DWORD)v321 )
                              v323 = v322;
                            if ( (_DWORD)v321 != 8 )
                              goto LABEL_33;
                            v324 = *(_QWORD *)v323;
                            v325 = (_DWORD *)*((_QWORD *)&v721 + 1);
                            for ( mm = 0; ; ++mm )
                            {
                              v327 = v325 + 1;
                              if ( mm >= 2 )
                                break;
                              if ( v327 < v325 )
                                goto LABEL_488;
                              v325 = (_DWORD *)((char *)v327 + (unsigned int)*v325);
                              v712 = v318;
                              if ( v325 < v327 )
                                goto LABEL_488;
                            }
                            if ( v327 >= v325 )
                            {
                              v328 = 0LL;
                              if ( *v325 )
                                v328 = v325 + 1;
                              if ( *v325 != 4 )
                                goto LABEL_33;
                              v329 = *v328;
                              v330 = (unsigned int *)*((_QWORD *)&v721 + 1);
                              for ( nn = 0; ; ++nn )
                              {
                                v332 = *v330;
                                v333 = v330 + 1;
                                if ( nn >= 3 )
                                  break;
                                if ( v333 < v330 )
                                  goto LABEL_488;
                                v330 = (unsigned int *)((char *)v333 + v332);
                                v712 = v318;
                                if ( (unsigned int *)((char *)v333 + v332) < v333 )
                                  goto LABEL_488;
                              }
                              if ( v333 >= v330 )
                              {
                                v334 = 0LL;
                                if ( (_DWORD)v332 )
                                  v334 = v330 + 1;
                                v335 = (_DWORD *)*((_QWORD *)&v721 + 1);
                                for ( i1 = 0; ; ++i1 )
                                {
                                  LODWORD(v711) = *v335;
                                  v337 = v335 + 1;
                                  if ( i1 >= 4 )
                                    break;
                                  if ( v337 < v335 )
                                    goto LABEL_488;
                                  v335 = (_DWORD *)((char *)v337 + (unsigned int)*v335);
                                  v712 = v318;
                                  if ( v335 < v337 )
                                    goto LABEL_488;
                                }
                                if ( v337 >= v335 )
                                {
                                  v338 = 0LL;
                                  if ( (_DWORD)v711 )
                                    v338 = v337;
                                  if ( (_DWORD)v711 != 4 )
                                    goto LABEL_33;
                                  LODWORD(v687) = *v338;
                                  v339 = (_DWORD *)*((_QWORD *)&v721 + 1);
                                  for ( i2 = 0; ; ++i2 )
                                  {
                                    v341 = v339 + 1;
                                    if ( i2 >= 5 )
                                      break;
                                    if ( v341 < v339 )
                                      goto LABEL_488;
                                    v339 = (_DWORD *)((char *)v341 + (unsigned int)*v339);
                                    v712 = v318;
                                    if ( v339 < v341 )
                                      goto LABEL_488;
                                    v318 = v712;
                                  }
                                  if ( v341 >= v339 )
                                  {
                                    v342 = 0LL;
                                    v6 = 0;
                                    if ( *v339 )
                                      v342 = v339 + 1;
                                    if ( *v339 != 4 )
                                      goto LABEL_33;
                                    if ( v709 == v324 )
                                    {
                                      v724 = *v342;
                                      v727 = v329;
                                      if ( (unsigned int)v687 > 4 || (unsigned int)v332 > 4 )
                                      {
                                        v6 = -2147024774;
                                        goto LABEL_493;
                                      }
                                      memcpy_0(hMem, v334, v332);
LABEL_491:
                                      if ( v712 )
                                        v6 = v712;
                                      goto LABEL_493;
                                    }
LABEL_426:
                                    v6 = -1073425151;
                                    goto LABEL_493;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_488:
                        v6 = -1073741675;
                        goto LABEL_493;
                      }
LABEL_235:
                      v183 = GetProcessHeap();
                      HeapFree(v183, 0, v689);
                      goto LABEL_236;
                    }
LABEL_417:
                    v6 = -805306219;
                    goto LABEL_288;
                  }
                }
                v6 = -805306219;
LABEL_214:
                v691 = v169;
                v689 = v64;
LABEL_233:
                LODWORD(v688) = v6;
                v696 = v170;
                goto LABEL_234;
              }
              v131 = 0LL;
LABEL_170:
              v132 = v131;
              v697 = 0LL;
              goto LABEL_175;
            }
            v48 = (_DWORD *)cchMax[1];
            for ( i3 = 0; i3 < LODWORD(cchMax[0]); ++i3 )
            {
              v50 = *v48 + 4;
              if ( *v48 >= 0xFFFFFFFC || (_DWORD *)((char *)v48 + v50) < v48 )
                goto LABEL_89;
              v48 = (_DWORD *)((char *)v48 + v50);
            }
            if ( v48 + 1 < v48 )
            {
LABEL_89:
              v6 = -1073741675;
              goto LABEL_95;
            }
            LODWORD(v688) = 0;
            v6 = 0;
            if ( (unsigned __int64)v48 + v47 + 4 <= cchMax[1] + HIDWORD(cchMax[0]) )
            {
              *v48 = v47;
              memcpy_0(v48 + 1, L"Personalization-Enabled", (unsigned int)v47);
              ++LODWORD(cchMax[0]);
              goto LABEL_96;
            }
            v6 = -1073741789;
          }
          else
          {
            v6 = -1073741811;
          }
LABEL_95:
          LODWORD(v688) = v6;
          goto LABEL_96;
        }
      }
    }
LABEL_490:
    if ( v6 < 0 )
      goto LABEL_494;
    goto LABEL_491;
  }
LABEL_494:
  cchMax[0] = 0LL;
  v693 = cchMax[1];
  if ( cchMax[1] )
  {
    v343 = GetProcessHeap();
    HeapFree(v343, 0, (LPVOID)v693);
    cchMax[1] = 0LL;
  }
  *(_QWORD *)&v721 = 0LL;
  v693 = *((_QWORD *)&v721 + 1);
  if ( *((_QWORD *)&v721 + 1) )
  {
    v344 = GetProcessHeap();
    HeapFree(v344, 0, (LPVOID)v693);
    *((_QWORD *)&v721 + 1) = 0LL;
  }
  if ( v9 )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, v9);
  }
  if ( v7 )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v7);
  }
  if ( v6 >= 0 )
  {
    if ( !v724 )
    {
LABEL_530:
      v2 = v727;
      v5 = 0LL;
      v3 = (unsigned int *)hMem;
      v1 = v741;
      goto LABEL_885;
    }
    *(_OWORD *)v713 = 0LL;
    v347 = 0LL;
    *(_OWORD *)v730 = 0LL;
    v348 = GetProcessHeap();
    v349 = HeapAlloc(v348, 8u, 0xA0uLL);
    if ( !v349 )
    {
      v349 = 0LL;
      v695 = 0;
      goto LABEL_522;
    }
    v695 = 160;
    *v349 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v349[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v349[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v349[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v349[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v349[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v349[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v349[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v349[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v349[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v350 = GetProcessHeap();
    v351 = (char *)HeapAlloc(v350, 8u, 8uLL);
    v347 = v351;
    if ( !v351 )
    {
      v347 = 0LL;
      LODWORD(v687) = 0;
      goto LABEL_522;
    }
    *(_QWORD *)v351 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v687) = 8;
    v693 = __rdtsc();
    LODWORD(v690) = 0;
    LODWORD(Size) = 0;
    v352 = RtlUIntAdd(4u, 4, (int *)&Size);
    if ( v352 < 0 )
      goto LABEL_522;
    if ( (int)RtlUIntAdd(0, Size, (int *)&v690) < 0 )
      goto LABEL_522;
    LODWORD(Size) = 0;
    if ( (int)RtlUIntAdd(v353, 160, (int *)&Size) < 0 )
      goto LABEL_522;
    v354 = RtlUIntAdd(v690, Size, (int *)&v690);
    if ( (v357 | v354) < 0 )
      goto LABEL_522;
    LODWORD(Size) = 0;
    if ( (int)RtlUIntAdd(v356, v355, (int *)&Size) < 0 )
      goto LABEL_522;
    v358 = RtlUIntAdd(v690, Size, (int *)&v690);
    if ( (v360 | v358) < 0 )
      goto LABEL_522;
    LODWORD(Size) = 0;
    if ( (int)RtlUIntAdd(v359, v359 + 4, (int *)&Size) < 0 )
      goto LABEL_522;
    v361 = RtlUIntAdd(v690, Size, (int *)&v690);
    if ( (v362 | v361) < 0 )
      goto LABEL_522;
    HIDWORD(v713[0]) = v690;
    v363 = v690;
    v364 = GetProcessHeap();
    v365 = HeapAlloc(v364, 8u, v363);
    if ( !v365 )
      goto LABEL_522;
    v713[1] = (size_t)v365;
    LODWORD(v715) = 0;
    Src = 0LL;
    LODWORD(v713[0]) = 0;
    v366 = v687;
    lpMem = v365;
    v701 = v347;
    v699 = v349;
    if ( (int)RtlULongLongAdd((unsigned __int64)v365, 4LL, (__int64 *)&v715) < 0 )
      goto LABEL_522;
    if ( (unsigned __int64)(v368 + 2) > v713[1] + HIDWORD(v713[0]) )
      goto LABEL_522;
    v370 = v715;
    *v368 = v369;
    *v370 = v369;
    v371 = ++LODWORD(v713[0]);
    LODWORD(v708) = 0;
    v707 = 0LL;
    if ( !v367 )
      goto LABEL_522;
    if ( v713[1] )
    {
      v379 = (int *)v713[1];
      v380 = 0;
      v709 = v713[1];
      while ( 1 )
      {
        v695 = v380;
        if ( v380 >= v371 )
          break;
        v381 = *v379;
        LODWORD(v687) = 0;
        if ( (int)RtlUIntAdd(4u, v381, (int *)&v687) < 0
          || (int)RtlULongLongAdd(v382, (unsigned int)v687, (__int64 *)&v709) < 0 )
        {
          goto LABEL_522;
        }
        v379 = (int *)v709;
        v380 = v695 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v379, 4LL, (__int64 *)&v708) < 0
        || (unsigned __int64)v384 + v383 + 4 > v713[1] + HIDWORD(v713[0]) )
      {
        goto LABEL_522;
      }
      *v384 = v383;
      memcpy_0(v708, v349, v383);
      v378 = 4;
    }
    else
    {
      LODWORD(v687) = 0;
      if ( (int)RtlUIntAdd(v369, v367, (int *)&v687) < 0 || (int)RtlUIntAdd(HIDWORD(v713[0]), v687, (int *)v713 + 1) < 0 )
        goto LABEL_522;
    }
    v385 = LODWORD(v713[0]) + 1;
    LODWORD(v708) = 0;
    ++LODWORD(v713[0]);
    v707 = 0LL;
    if ( v347 )
    {
      if ( !v366 )
        goto LABEL_522;
    }
    else if ( v366 )
    {
      goto LABEL_522;
    }
    if ( v713[1] )
    {
      v387 = (int *)v713[1];
      v388 = 0;
      v709 = v713[1];
      while ( v388 < v385 )
      {
        v389 = *v387;
        LODWORD(v687) = 0;
        if ( (int)RtlUIntAdd(4u, v389, (int *)&v687) < 0
          || (int)RtlULongLongAdd(v390, (unsigned int)v687, (__int64 *)&v709) < 0 )
        {
          goto LABEL_522;
        }
        v387 = (int *)v709;
        v388 = v391 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v387, 4LL, (__int64 *)&v708) < 0
        || (unsigned __int64)v392 + v366 + 4 > v713[1] + HIDWORD(v713[0]) )
      {
        goto LABEL_522;
      }
      *v392 = v366;
      if ( v347 )
      {
        memcpy_0(v708, v347, v366);
        v386 = 4;
      }
    }
    else
    {
      LODWORD(v687) = 0;
      if ( (int)RtlUIntAdd(v378, v366, (int *)&v687) < 0 || (int)RtlUIntAdd(HIDWORD(v713[0]), v687, (int *)v713 + 1) < 0 )
        goto LABEL_522;
    }
    v393 = LODWORD(v713[0]) + 1;
    LODWORD(v708) = 0;
    ++LODWORD(v713[0]);
    v707 = 0LL;
    if ( v713[1] )
    {
      v395 = (int *)v713[1];
      v396 = 0;
      v709 = v713[1];
      while ( v396 < v393 )
      {
        v397 = *v395;
        LODWORD(v687) = 0;
        if ( (int)RtlUIntAdd(4u, v397, (int *)&v687) < 0
          || (int)RtlULongLongAdd(v398, (unsigned int)v687, (__int64 *)&v709) < 0 )
        {
          goto LABEL_522;
        }
        v395 = (int *)v709;
        v396 = v399 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v395, 4LL, (__int64 *)&v708) < 0
        || (unsigned __int64)(v400 + 3) > v713[1] + HIDWORD(v713[0]) )
      {
        goto LABEL_522;
      }
      v401 = v708;
      v402 = v693;
      *v400 = 8;
      *v401 = v402;
    }
    else
    {
      LODWORD(v687) = 0;
      if ( (int)RtlUIntAdd(v386, 8, (int *)&v687) < 0 || (int)RtlUIntAdd(HIDWORD(v713[0]), v687, (int *)v713 + 1) < 0 )
        goto LABEL_522;
    }
    ++LODWORD(v713[0]);
    LODWORD(v687) = 0;
    if ( (int)RtlUIntAdd(v394, v394, (int *)&v687) < 0
      || (v695 = v687, LODWORD(v687) = 0, (int)RtlUIntAdd(v403, 8, (int *)&v687) < 0)
      || (int)RtlUIntAdd(v404, v687, (int *)&v695) < 0 )
    {
LABEL_522:
      v713[0] = 0LL;
      v372 = (void *)v713[1];
      if ( v713[1] )
      {
        v373 = GetProcessHeap();
        HeapFree(v373, 0, v372);
        v713[1] = 0LL;
      }
      v730[0] = 0LL;
      v374 = v730[1];
      if ( v730[1] )
      {
        v375 = GetProcessHeap();
        HeapFree(v375, 0, v374);
        v730[1] = 0LL;
      }
      if ( v349 )
      {
        v376 = GetProcessHeap();
        HeapFree(v376, 0, v349);
      }
      if ( v347 )
      {
        v377 = GetProcessHeap();
        HeapFree(v377, 0, v347);
      }
      goto LABEL_530;
    }
    v710 = v695;
    v689 = 0LL;
    LODWORD(v692) = 0;
    v691 = 0LL;
    v696 = 0LL;
    LODWORD(Size) = 0;
    dwBytes = 0LL;
    LODWORD(v687) = 0;
    v703 = 0LL;
    v739 = 0LL;
    v693 = __rdtsc();
    v717 = 8;
    v405 = RtlUIntAdd(8u, SHIDWORD(v713[0]), (int *)&v717);
    if ( v405 < 0 )
    {
LABEL_586:
      v418 = v405 | 0x10000000;
      if ( v418 < 0 )
      {
LABEL_667:
        v516 = v689;
        goto LABEL_668;
      }
      v419 = (unsigned __int8 *)v689;
      v738 = 0LL;
      if ( v689 )
      {
        if ( !v406 || (v707 = v406 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v707)) == 0LL) )
        {
          v516 = v689;
          v418 = -805306367;
          goto LABEL_669;
        }
        v420 = 0LL;
        v694 = 0;
        if ( (_DWORD)v692 )
        {
          v421 = 0;
          do
            v421 ^= v419[v420++];
          while ( v420 < (unsigned int)v692 );
          v694 = v421;
        }
        v422 = (SIZE_T)Src;
        v740 = (DirectUI *)0xC81ECB17B1B54A58LL;
        v423 = -1;
        v697 = Src;
        LODWORD(v690) = 0;
        v424 = v419;
        v425 = 0;
        v426 = v692 & 7;
        if ( (v692 & 7) != 0 )
        {
          LODWORD(v690) = 0;
          v427 = 0;
          v428 = v704;
          do
          {
            v429 = *v424++;
            if ( v425 >= 4 )
            {
              v430 = (v429 << v428) | v690;
              LODWORD(v690) = v430;
            }
            else
            {
              v430 = v690;
              v427 |= v429 << (v428 - 32);
            }
            ++v425;
            v428 -= 8;
          }
          while ( (int)v425 < (int)v426 );
          v431 = (SIZE_T)v697;
          v425 = v427 ^ 0xB17A307A;
          v432 = v430 ^ 0x42F6B18D;
          v433 = v427 ^ 0xB17A307A;
          v434 = v430 ^ 0x42F6B18D;
          do
          {
            LODWORD(v690) = v430;
            v709 = v431 + 1;
            if ( v0 >= 4 )
            {
              v434 = (v434 << 8) | HIBYTE(v434);
              v435 = v434;
            }
            else
            {
              v433 = (v433 << 8) | HIBYTE(v433);
              v435 = v433;
            }
            ++v0;
            *(_BYTE *)v697 = v435;
            v431 = v709;
            v430 = v690;
            v697 = (LPVOID)v709;
          }
          while ( v0 < (int)v426 );
          v689 = v419;
          v422 = v709;
          v699 = v349;
          v701 = v347;
          v697 = (LPVOID)v709;
          v0 = 0;
          if ( v426 > 4 )
          {
            v423 = v432 >> (8 * (8 - v426)) << (8 * (8 - v426));
            v422 = v709;
LABEL_607:
            v436 = v427;
            goto LABEL_608;
          }
          v423 = 0;
          if ( v426 >= 4 )
            goto LABEL_607;
          v436 = v427;
          v425 = v425 >> (8 * (4 - v426)) << (8 * (4 - v426));
          v422 = (SIZE_T)v697;
        }
        else
        {
          v436 = 0;
        }
LABEL_608:
        v693 = (unsigned __int64)(unsigned int)v692 >> 3;
        if ( v693 )
        {
          v437 = v690;
          v438 = v693;
          v439 = WORD2(v740);
          LODWORD(v691) = 19032;
          LODWORD(v719) = WORD1(v740);
          v440 = HIDWORD(v740) ^ 0xB1B54A58;
          lpMem = (LPVOID)(v422 + 7);
          v441 = v424 + 2;
          do
          {
            v442 = v441[1] | ((*v441 | ((*(v441 - 1) | (*(v441 - 2) << 8)) << 8)) << 8);
            v443 = v441[5] | ((v441[4] | ((v441[3] | (v441[2] << 8)) << 8)) << 8);
            v693 = (SIZE_T)(v441 + 8);
            v444 = v443 ^ v423;
            v445 = v442 ^ HIDWORD(v740) ^ (v444 - 19032) ^ v425;
            v446 = (__ROR4__(v445, 7) + WORD1(v740) * __ROR4__(v445 ^ HIDWORD(v740), 15)) ^ v444;
            v447 = (v439 * __ROR4__(v446 - 1313519016, 9) - __ROR4__(v446, 10)) ^ v445;
            v448 = (__ROR4__(v447, 27) + HIWORD(v740) * __ROR4__(v447 ^ v439, 28)) ^ v446;
            v449 = (HIDWORD(v740) - (v448 ^ 0xB1B54A58)) ^ v447;
            v450 = (WORD1(v740) * (v449 - 19032) - (v449 >> 6)) ^ v448;
            v451 = (19032 * (v439 ^ __ROR4__(v450, 15))) ^ v449;
            v452 = (v439 * (HIWORD(v740) + __ROR4__(~v451, 3))) ^ v450;
            v453 = (v452 - 19032 - HIDWORD(v740)) ^ v451;
            v454 = ((_DWORD)v719 * (v453 ^ HIWORD(v740))) ^ __ROR4__(v453, 10) ^ v452;
            v455 = __ROR4__(v454, 3) ^ (v439 * __ROR4__(v454 ^ 0x4A58, 26)) ^ v453;
            v456 = (19032 * (__ROR4__(v455, 15) - HIWORD(v740))) ^ v454;
            v457 = (v456 >> 15) ^ (19032 * ((8 * (v456 - v439)) | ((v456 - v439) >> 29))) ^ (v456 >> 1) ^ (19032 * (v456 ^ HIWORD(v740))) ^ v455;
            v458 = (WORD1(v740) * (v457 - v439) - (v457 >> 13)) ^ v456;
            v459 = __ROR4__(v458, 11) ^ (v439 * __ROR4__(-1313519016 - v458, 9)) ^ v457;
            v460 = (v459 - HIWORD(v740) + 1313519016) ^ v458;
            v461 = (19032 * (v460 ^ WORD1(v740)) - __ROR4__(v460, 7)) ^ v459;
            v462 = (WORD1(v740) * __ROR4__(v461 ^ HIWORD(v740), 28) - __ROR4__(v461, 16)) ^ v460;
            v463 = (__ROR4__(v462, 4) + v439 * __ROR4__(-1313519016 - v462, 10)) ^ v461;
            v464 = __ROR4__(v463, 9) ^ (HIWORD(v740) * __ROR4__(v463 + 1313519016, 4)) ^ v462;
            v465 = (19032 * __ROR4__(HIDWORD(v740) ^ v464, 24) - __ROR4__(v464, 30)) ^ v463;
            v466 = (WORD1(v740) * __ROR4__(HIDWORD(v740) - v465, 11) - __ROR4__(v465, 12)) ^ v464;
            v467 = (v466 >> 8) ^ (v439 * (v466 ^ WORD1(v740))) ^ v465;
            v468 = v467 ^ v440 ^ v466;
            v425 = v436 ^ v467;
            v469 = lpMem;
            lpMem = (char *)lpMem + 8;
            v470 = v437 ^ v468;
            LODWORD(v711) = v437 ^ v468;
            v437 = v443;
            *(v469 - 4) = v425;
            *v469 = v470;
            *(v469 - 5) = BYTE1(v425);
            v471 = (v470 >> 8) | (v470 << 24);
            *(v469 - 1) = v471;
            v441 = (unsigned __int8 *)v693;
            *(v469 - 6) = (unsigned __int16)(v425 >> 8) >> 8;
            *(v469 - 2) = BYTE1(v471);
            *(v469 - 7) = __ROR4__((((v425 >> 8) | (v425 << 24)) >> 8) | (((v425 >> 8) | (v425 << 24)) << 24), 8);
            v423 = v711;
            *(v469 - 3) = __ROR4__((v471 >> 8) | (v471 << 24), 8);
            v436 = v442;
            --v438;
          }
          while ( v438 );
          v6 = (int)v688;
          v347 = v701;
          v0 = 0;
          v349 = v699;
        }
        *(_QWORD *)((char *)Src + (unsigned int)v692) = v694;
        v472 = GetProcessHeap();
        v473 = (SIZE_T *)HeapAlloc(v472, 8u, 0x30uLL);
        v709 = (SIZE_T)v473;
        v474 = 0LL;
        if ( v473 )
          v474 = v473;
        lpMem = v474;
        v693 = 0LL;
        v475 = v473 == 0LL ? 0xC0000017 : 0;
        if ( v709 )
        {
          v476 = v707;
          *(_DWORD *)v474 = v707;
          v477 = GetProcessHeap();
          v478 = HeapAlloc(v477, 8u, v476);
          if ( !v478 )
            goto LABEL_617;
          v474[1] = (SIZE_T)v478;
          memcpy_0(v478, Src, v476);
          v479 = v689;
          v474 = (SIZE_T *)lpMem;
          v693 = (SIZE_T)v689;
          *((_DWORD *)lpMem + 4) = 160;
          v480 = GetProcessHeap();
          v481 = HeapAlloc(v480, 8u, 0xA0uLL);
          if ( v481 )
          {
            v474[3] = (SIZE_T)v481;
            v689 = v479;
            *v481 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v481[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v481[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v481[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v481[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v481[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v481[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v481[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v481[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v481[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            *((_DWORD *)v474 + 8) = 8;
            v488 = GetProcessHeap();
            v489 = HeapAlloc(v488, 8u, 8uLL);
            if ( v489 )
            {
              v474[5] = (SIZE_T)v489;
              v475 = 0;
              *v489 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v486 = (int *)v474;
              goto LABEL_628;
            }
            v475 = -1073741801;
            v689 = (LPVOID)v693;
          }
          else
          {
LABEL_617:
            v475 = -1073741801;
          }
        }
        if ( v474 )
        {
          v693 = v474[1];
          if ( v693 )
          {
            v482 = GetProcessHeap();
            HeapFree(v482, 0, (LPVOID)v693);
            v474[1] = 0LL;
          }
          v693 = v474[3];
          if ( v693 )
          {
            v483 = GetProcessHeap();
            HeapFree(v483, 0, (LPVOID)v693);
            v474[3] = 0LL;
          }
          v693 = v474[5];
          if ( v693 )
          {
            v484 = GetProcessHeap();
            HeapFree(v484, 0, (LPVOID)v693);
            v474[5] = 0LL;
          }
          v485 = GetProcessHeap();
          HeapFree(v485, 0, v474);
        }
        if ( v475 < 0 )
        {
          v487 = 0LL;
LABEL_636:
          v699 = v349;
          v701 = v347;
          v691 = v487;
          v490 = GetProcessHeap();
          HeapFree(v490, 0, Src);
          v491 = v738;
          if ( v738 )
          {
            v693 = *((_QWORD *)v738 + 1);
            if ( v693 )
            {
              v492 = GetProcessHeap();
              HeapFree(v492, 0, (LPVOID)v693);
              v491 = v738;
              *((_QWORD *)v738 + 1) = 0LL;
            }
            v693 = v491[3];
            if ( v693 )
            {
              v493 = GetProcessHeap();
              HeapFree(v493, 0, (LPVOID)v693);
              v491 = v738;
              *((_QWORD *)v738 + 3) = 0LL;
            }
            v693 = v491[5];
            if ( v693 )
            {
              v494 = GetProcessHeap();
              HeapFree(v494, 0, (LPVOID)v693);
              *((_QWORD *)v738 + 5) = 0LL;
            }
            v495 = GetProcessHeap();
            HeapFree(v495, 0, v738);
            v496 = v689;
            v691 = v487;
            v701 = v347;
            v699 = v349;
          }
          else
          {
            v496 = v689;
          }
          v418 = v475 | 0x10000000;
          Src = v496;
          if ( v418 < 0 )
            goto LABEL_667;
          v497 = *v487;
          v725 = 0;
          LODWORD(v692) = 4;
          v498 = RtlUIntAdd(4u, v497, (int *)&v692);
          if ( v498 >= 0 )
          {
            v498 = RtlUIntAdd(v692, v499, (int *)&v692);
            if ( v498 >= 0 )
            {
              v498 = RtlUIntAdd(v692, v487[4], (int *)&v692);
              if ( v498 >= 0 )
              {
                v498 = RtlUIntAdd(v692, v500, (int *)&v692);
                if ( v498 >= 0 )
                {
                  v498 = RtlUIntAdd(v692, v487[8], (int *)&v692);
                  if ( v498 >= 0 )
                  {
                    v725 = v692;
                    v501 = v692;
                    v502 = GetProcessHeap();
                    v503 = HeapAlloc(v502, 8u, v501);
                    lpMem = v503;
                    if ( !v503 )
                    {
                      v418 = -805306345;
                      goto LABEL_667;
                    }
                    *v503 = *v487;
                    v738 = v503;
                    v504 = RtlULongLongAdd((unsigned __int64)v503, 4LL, (__int64 *)&v738);
                    v697 = v505;
                    v498 = v504;
                    if ( v504 < 0 )
                      goto LABEL_661;
                    memcpy_0(v738, *((const void **)v487 + 1), (unsigned int)*v487);
                    v498 = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)*v487, (__int64 *)&v738);
                    v505 = lpMem;
                    v697 = lpMem;
                    if ( v498 < 0 )
                      goto LABEL_661;
                    v506 = v738;
                    *(_DWORD *)v738 = v487[4];
                    v507 = RtlULongLongAdd((unsigned __int64)v506, 4LL, (__int64 *)&v738);
                    v505 = v508;
                    v498 = v507;
                    v697 = v508;
                    if ( v507 < 0 )
                      goto LABEL_661;
                    memcpy_0(v738, *((const void **)v487 + 3), (unsigned int)v487[4]);
                    v498 = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)v487[4], (__int64 *)&v738);
                    v505 = lpMem;
                    v697 = lpMem;
                    if ( v498 < 0 )
                      goto LABEL_661;
                    v509 = v738;
                    *(_DWORD *)v738 = v487[8];
                    v510 = RtlULongLongAdd((unsigned __int64)v509, 4LL, (__int64 *)&v738);
                    v505 = v511;
                    v498 = v510;
                    v697 = v511;
                    if ( v510 < 0
                      || (memcpy_0(v738, *((const void **)v487 + 5), (unsigned int)v487[8]),
                          v498 = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)v487[8], (__int64 *)&v738),
                          v697 = lpMem,
                          v505 = lpMem,
                          v498 < 0) )
                    {
LABEL_661:
                      if ( v505 )
                      {
                        v512 = GetProcessHeap();
                        HeapFree(v512, 0, v697);
                      }
                    }
                    else
                    {
                      v696 = lpMem;
                      LODWORD(Size) = v725;
                    }
                  }
                }
              }
            }
          }
          v418 = v498 | 0x10000000;
          if ( v418 < 0 )
            goto LABEL_667;
          v722 = 8;
          v513 = RtlUIntAdd(8u, v710, (int *)&v722);
          v418 = v513 | 0x10000000;
          if ( v513 < 0 )
            goto LABEL_667;
          v515 = (v722 + 7) & 0xFFFFFFF8;
          if ( v515 < v722 )
          {
            v418 = -1073741675;
            goto LABEL_667;
          }
          v726 = (v722 + 7) & 0xFFFFFFF8;
          v696 = v514;
          v691 = v487;
          v418 = RtlUIntAdd(v515, 8, (int *)&v726);
          if ( v418 < 0 )
            goto LABEL_712;
          v548 = v547;
          v691 = v487;
          v696 = v546;
          if ( !v713[1] || (v691 = v487, v696 = v546, LODWORD(v713[0]) <= 1) )
          {
            v418 = -1073741811;
LABEL_712:
            v516 = v547;
            goto LABEL_668;
          }
          v549 = (int *)v713[1];
          v550 = 0;
          i4 = (LPVOID)v713[1];
          v701 = v347;
          v699 = v349;
          v689 = v548;
          while ( !v550 )
          {
            v710 = *v549;
            v418 = RtlULongLongAdd((unsigned __int64)v549, 4LL, (__int64 *)&i4);
            if ( v418 < 0 )
              goto LABEL_667;
            v418 = RtlULongLongAdd((unsigned __int64)i4, v710, (__int64 *)&i4);
            if ( v418 < 0 )
              goto LABEL_667;
            v549 = (int *)i4;
            v550 = v551 + 1;
          }
          LODWORD(v711) = *v549;
          v418 = RtlULongLongAdd((unsigned __int64)v549, 4LL, (__int64 *)&i4);
          if ( v418 < 0 )
            goto LABEL_667;
          v696 = v552;
          if ( !v713[1] || (v696 = v552, LODWORD(v713[0]) <= 2) )
          {
            v418 = -1073741811;
            goto LABEL_667;
          }
          v553 = (int *)v713[1];
          v554 = 0;
          i4 = (LPVOID)v713[1];
          while ( v554 < 2 )
          {
            v710 = *v553;
            v418 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&i4);
            if ( v418 < 0 )
              goto LABEL_667;
            v418 = RtlULongLongAdd((unsigned __int64)i4, v710, (__int64 *)&i4);
            if ( v418 < 0 )
              goto LABEL_667;
            v553 = (int *)i4;
            v554 = v555 + 1;
          }
          v418 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&i4);
          if ( v418 < 0 )
            goto LABEL_667;
          v696 = v556;
          LODWORD(v692) = 4;
          v418 = RtlUIntAdd(4u, v726, (int *)&v692);
          if ( v418 < 0 )
            goto LABEL_667;
          v418 = RtlUIntAdd(v692, v557, (int *)&v692);
          if ( v418 < 0 )
            goto LABEL_667;
          v418 = RtlUIntAdd(v692, v711, (int *)&v692);
          if ( v418 < 0 )
            goto LABEL_667;
          v418 = RtlUIntAdd(v692, 4, (int *)&v692);
          if ( v418 < 0 )
            goto LABEL_667;
          v418 = RtlUIntAdd(v692, v558, (int *)&v692);
          if ( v418 < 0 )
            goto LABEL_667;
          v696 = v559;
          if ( (unsigned int)v692 > 0x400000 )
          {
            v418 = -2147418113;
            goto LABEL_667;
          }
          LODWORD(v687) = v692;
          v560 = v692;
          v561 = GetProcessHeap();
          v562 = HeapAlloc(v561, 8u, v560);
          v563 = 0LL;
          if ( v562 )
            v563 = (SIZE_T)v562;
          dwBytes = v563;
          v418 = v562 != 0LL ? 0x10000000 : -805306345;
          if ( !v562 )
            goto LABEL_667;
          hModule = 0LL;
          v734 = 0LL;
          v735 = 0LL;
          if ( !v696 || !v563 )
          {
            v418 = -2147024809;
            goto LABEL_667;
          }
          LODWORD(v735) = Size;
          *(_QWORD *)((char *)&v735 + 4) = (unsigned int)v687;
          *(_QWORD *)&v734 = v696;
          *((_QWORD *)&v734 + 1) = v563;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v565 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v566 = ((__int64 (__fastcall *)(__int64, __int128 *))v565)(134LL, &v734);
            v418 = v566 | 0x10000000;
            if ( v566 >= 0 )
            {
              v567 = DWORD1(v735);
              goto LABEL_756;
            }
          }
          else
          {
            v564 = GetLastError();
            v418 = v564;
            if ( v564 > 0 )
              v418 = (unsigned __int16)v564 | 0x80070000;
            if ( v418 >= 0 )
              v418 = -2147467259;
          }
          if ( v418 == -805306333 )
          {
            v418 = -2147024774;
            goto LABEL_667;
          }
          if ( v418 < 0 )
            goto LABEL_667;
          v567 = v687;
LABEL_756:
          v740 = (DirectUI *)dwBytes;
          i4 = 0LL;
          LODWORD(v692) = 0;
          if ( v567 < 4 )
          {
LABEL_757:
            v418 = -805306306;
            goto LABEL_667;
          }
          LODWORD(v687) = *(_DWORD *)dwBytes;
          v568 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&v740);
          if ( v568 < 0 )
            goto LABEL_812;
          v568 = RtlUIntAdd(0, 4, (int *)&v692);
          if ( v568 < 0 )
            goto LABEL_812;
          if ( v569 - (int)v692 < (unsigned int)v570 )
            goto LABEL_757;
          v707 = (SIZE_T)v740;
          v709 = v570;
          v568 = RtlULongLongAdd((unsigned __int64)v740, (unsigned int)v570, (__int64 *)&v740);
          if ( v568 < 0 )
            goto LABEL_812;
          v568 = RtlUIntAdd(v692, v571, (int *)&v692);
          if ( v568 < 0 )
            goto LABEL_812;
          if ( (unsigned int)(v572 - v692) < 4 )
            goto LABEL_757;
          v710 = *(_DWORD *)v740;
          v568 = RtlULongLongAdd((unsigned __int64)v740, 4LL, (__int64 *)&v740);
          if ( v568 < 0 )
            goto LABEL_812;
          v568 = RtlUIntAdd(v692, 4, (int *)&v692);
          if ( v568 < 0 )
            goto LABEL_812;
          if ( v573 - (int)v692 < (unsigned int)v574 )
            goto LABEL_757;
          Src = v740;
          lpMem = v574;
          v568 = RtlULongLongAdd((unsigned __int64)v740, (unsigned int)v574, (__int64 *)&v740);
          if ( v568 < 0 )
            goto LABEL_812;
          v568 = RtlUIntAdd(v692, v575, (int *)&v692);
          if ( v568 < 0 )
            goto LABEL_812;
          if ( (unsigned int)(v576 - v692) < 4 )
            goto LABEL_757;
          LODWORD(v711) = *(_DWORD *)v740;
          v568 = RtlULongLongAdd((unsigned __int64)v740, 4LL, (__int64 *)&v740);
          if ( v568 < 0 )
            goto LABEL_812;
          v568 = RtlUIntAdd(v692, 4, (int *)&v692);
          if ( v568 < 0 )
            goto LABEL_812;
          if ( v577 - (int)v692 < v578 )
            goto LABEL_757;
          v568 = RtlUIntAdd(v692, v578, (int *)&v692);
          if ( v568 < 0 )
            goto LABEL_812;
          if ( v579 != (_DWORD)v692 || (unsigned int)(v687 + v580 + v581) + 12LL != v579 )
            goto LABEL_757;
          v582 = GetProcessHeap();
          v583 = HeapAlloc(v582, 8u, 0x30uLL);
          v697 = v583;
          v584 = 0LL;
          if ( v583 )
            v584 = v583;
          v738 = v584;
          v693 = 0LL;
          v568 = v583 == 0LL ? 0xC0000017 : 0;
          if ( !v697 )
            goto LABEL_790;
          if ( v707 )
          {
            *v584 = v687;
            v585 = GetProcessHeap();
            v586 = HeapAlloc(v585, 8u, v709);
            if ( !v586 )
              goto LABEL_789;
            *((_QWORD *)v738 + 1) = v586;
            v568 = 0;
            memcpy_0(v586, (const void *)v707, v709);
            v584 = v738;
            v691 = v487;
            v701 = v347;
            v699 = v349;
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
LABEL_787:
            if ( v740 )
            {
              v589 = (unsigned int)v711;
              v584[8] = v711;
              v590 = v589;
              v693 = v589;
              v591 = GetProcessHeap();
              v592 = HeapAlloc(v591, 8u, v590);
              if ( !v592 )
                goto LABEL_789;
              *((_QWORD *)v738 + 5) = v592;
              v568 = 0;
              memcpy_0(v592, v740, v693);
              v584 = v738;
              v691 = v487;
              v701 = v347;
              v699 = v349;
            }
            else
            {
              v584[8] = 0;
              *((_QWORD *)v584 + 5) = 0LL;
            }
            v598 = (SIZE_T *)v584;
            i4 = v584;
LABEL_799:
            if ( v568 >= 0 )
            {
              v599 = v598;
              v703 = v598;
              goto LABEL_813;
            }
            v703 = 0LL;
            v599 = 0LL;
            if ( !v598 )
            {
LABEL_813:
              v418 = v568 | 0x10000000;
              if ( v418 < 0 )
                goto LABEL_667;
              if ( !v599 || (v707 = v599[1]) == 0 || !*(_DWORD *)v599 )
              {
                v418 = -805306355;
                goto LABEL_667;
              }
              i4 = (LPVOID)(*(unsigned int *)v599 - 8LL);
              v604 = (char)i4;
              v605 = (char *)DirectUI::HAlloc((DirectUI *)i4);
              v709 = (SIZE_T)v605;
              v607 = (DirectUI *)v605;
              if ( !v605 )
              {
LABEL_843:
                v418 = -805306367;
                v739 = 0LL;
                goto LABEL_667;
              }
              v608 = (unsigned __int8 *)v707;
              v609 = v604;
              v739 = (LPVOID)0x7F1137FAB69605ELL;
              LOBYTE(v606) = 0;
              v694 = 0;
              v610 = 0;
              v697 = (LPVOID)v707;
              v693 = (SIZE_T)v605;
              v611 = v609 & 7;
              if ( v611 )
              {
                v716 = 0;
                v612 = v689;
                v613 = v703;
                do
                {
                  v614 = *v608++;
                  LODWORD(Size) = v614;
                  if ( (unsigned int)v0 >= 4 )
                  {
                    LODWORD(Size) = (_DWORD)Size << v704;
                    v615 = Size | v716;
                    v716 |= Size;
                  }
                  else
                  {
                    LODWORD(Size) = (_DWORD)Size << (v704 - 32);
                    v610 |= Size;
                    v615 = v716;
                  }
                  v704 -= 8;
                  ++v0;
                }
                while ( v0 < v611 );
                v616 = (_BYTE *)v693;
                v697 = v608;
                v617 = v615 ^ 0x699A899C;
                v618 = v697;
                LODWORD(Size) = v610;
                v610 ^= 0x92F65A5u;
                v606 = (unsigned int)Size;
                LODWORD(v687) = 0;
                v619 = v610;
                v620 = v615 ^ 0x699A899C;
                do
                {
                  v689 = v612;
                  v693 = (SIZE_T)(v616 + 1);
                  if ( (int)v687 >= 4 )
                  {
                    v620 = (v620 << 8) | HIBYTE(v620);
                    v621 = v620;
                  }
                  else
                  {
                    v619 = (v619 << 8) | HIBYTE(v619);
                    v621 = v619;
                  }
                  v622 = v693;
                  *v616 = v621;
                  v616 = (_BYTE *)v622;
                  LODWORD(v687) = v687 + 1;
                  v612 = v689;
                }
                while ( (int)v687 < v611 );
                v6 = (int)v688;
                v605 = (char *)v622;
                v607 = (DirectUI *)v709;
                LOBYTE(v0) = 0;
                LODWORD(Size) = v606;
                LOBYTE(v606) = v694;
                v697 = v618;
                v703 = v613;
                v691 = v487;
                v699 = v349;
                v701 = v347;
                if ( (unsigned int)v611 <= 4 )
                {
                  LODWORD(v687) = 0;
                  if ( (unsigned int)v611 < 4 )
                    v610 = v610 >> (8 * (4 - v611)) << (8 * (4 - v611));
                }
                else
                {
                  LODWORD(v687) = v617 >> (8 * (8 - v611)) << (8 * (8 - v611));
                }
              }
              else
              {
                LODWORD(Size) = 0;
                LODWORD(v687) = 0;
              }
              v693 = (unsigned __int64)i4 >> 3;
              if ( (unsigned __int64)i4 >> 3 )
              {
                v623 = HIDWORD(v739);
                v624 = v605 + 7;
                LODWORD(v606) = v687;
                v625 = Size;
                v626 = HIDWORD(v739) ^ 0xAB69605E;
                v627 = v693;
                v704 = 24670;
                v628 = WORD2(v739);
                v629 = (unsigned __int8 *)v697 + 2;
                v710 = WORD2(v739);
                do
                {
                  v630 = v629[1] | ((*v629 | ((*(v629 - 1) | (*(v629 - 2) << 8)) << 8)) << 8);
                  v631 = v630 ^ v610;
                  v632 = v629[4] | ((v629[3] | (v629[2] << 8)) << 8);
                  v633 = v629[5];
                  v693 = (SIZE_T)(v629 + 8);
                  v634 = v633 | (v632 << 8);
                  v635 = v631 ^ v634 ^ v606 ^ v623 ^ 0xAB69605E;
                  v636 = (__ROR4__(v635, 22) + v628 * __ROR4__(v635 + 1419157410, 27)) ^ v631;
                  v637 = (WORD1(v739) * __ROR4__(v623 + v636, 9) - __ROR4__(v636, 30)) ^ v635;
                  v638 = (v704 * (v637 - v628) - (v637 >> 13)) ^ v636;
                  v639 = (HIWORD(v739) * __ROR4__(v638 ^ WORD1(v739), 26) - __ROR4__(v638, 30)) ^ v637;
                  v640 = (v623 - (v639 ^ 0xAB69605E)) ^ v638;
                  v641 = (WORD1(v739) * (v640 ^ v628)) ^ __ROR4__(v640, 6) ^ v639;
                  v642 = (__ROR4__(v641, 30) + v704 * __ROR4__(v623 + v641, 15)) ^ v640;
                  v643 = (HIWORD(v739) * __ROR4__(v642 + 1419157410, 14) - __ROR4__(v642, 24)) ^ v641;
                  v644 = __ROR4__(v643, 10) ^ (v628 * __ROR4__(v643 ^ 0xAB69605E, 12)) ^ v642;
                  v645 = (v644 >> 10) ^ (WORD1(v739) * (HIWORD(v739) ^ v644)) ^ v643;
                  v646 = (HIWORD(v739) * (v704 + __ROR4__(~v645, 5))) ^ v644;
                  v647 = v645 ^ (v646 - HIWORD(v739)) ^ 0xAB69605E;
                  v648 = ((v647 >> 2) + v628 * __ROR4__(v647 ^ HIWORD(v739), 30)) ^ v646;
                  v649 = (__ROR4__(v648, 25) + WORD1(v739) * __ROR4__(v648 - v623, 6)) ^ v647;
                  v650 = (v704 * (v649 ^ v628) + __ROR4__(v649, 9)) ^ v648;
                  v651 = (__ROR4__(v650, 25) + HIWORD(v739) * __ROR4__(v650 ^ WORD1(v739), 27)) ^ v649;
                  v652 = v651 ^ v626 ^ v650;
                  v653 = (v628 * (__ROR4__(v652, 3) - WORD1(v739))) ^ v651;
                  v654 = (v704 * __ROR4__(v653 - v623, 1) - __ROR4__(v653, 6)) ^ v652;
                  v655 = (__ROR4__(v654, 18) + HIWORD(v739) * __ROR4__(v654 - 1419157410, 29)) ^ v653;
                  v656 = (v628 * __ROR4__(v655 - 1419157410, 17) - __ROR4__(v655, 14)) ^ v654;
                  v657 = (v656 >> 3) ^ (WORD1(v739) * (v656 ^ v704)) ^ v655;
                  v658 = v657 ^ v623;
                  v659 = v657;
                  v606 = v716 ^ (unsigned int)v657;
                  v716 = v634;
                  v610 = v625 ^ __ROR4__(v659, 30) ^ (v704 * __ROR4__(v658, 28)) ^ v656;
                  v625 = v630;
                  *(v624 - 4) = v610;
                  *v624 = v606;
                  v624 += 8;
                  *(v624 - 13) = BYTE1(v610);
                  *(v624 - 9) = BYTE1(v606);
                  v629 = (unsigned __int8 *)v693;
                  *(v624 - 14) = (unsigned __int16)(v610 >> 8) >> 8;
                  *(v624 - 10) = (unsigned __int16)((unsigned int)v606 >> 8) >> 8;
                  *(v624 - 15) = __ROR4__((((v610 >> 8) | (v610 << 24)) >> 8) | (((v610 >> 8) | (v610 << 24)) << 24), 8);
                  v628 = v710;
                  *(v624 - 11) = __ROR4__(
                                   ((((unsigned int)v606 >> 8) | ((_DWORD)v606 << 24)) >> 8) | ((((unsigned int)v606 >> 8) | ((_DWORD)v606 << 24)) << 24),
                                   8);
                  --v627;
                }
                while ( v627 );
                LOBYTE(v606) = v694;
                LOBYTE(v0) = 0;
                v6 = (int)v688;
                v347 = v701;
                v349 = v699;
                v487 = (int *)v691;
                v607 = (DirectUI *)v709;
              }
              v660 = 0LL;
              if ( i4 )
              {
                do
                  LOBYTE(v606) = *((_BYTE *)v607 + v660++) ^ v606;
                while ( v660 < (unsigned __int64)i4 );
              }
              v661 = v487;
              v699 = v696;
              v662 = v703;
              v701 = (char *)v689;
              v691 = v487;
              if ( (unsigned __int8)v606 != *(_QWORD *)((char *)i4 + v707) )
              {
                DirectUI::HFree(v607, (void *)v606);
                goto LABEL_843;
              }
              v704 = 0;
              v697 = v607;
              if ( (unsigned int)i4 < 4 )
              {
                v516 = v701;
                goto LABEL_846;
              }
              v710 = *(_DWORD *)v607;
              v664 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&v697);
              v516 = v701;
              v663 = v664;
              v696 = v699;
              v739 = v665;
              v703 = v666;
              v691 = v667;
              if ( v664 < 0 )
                goto LABEL_849;
              v663 = RtlUIntAdd(0, 4, (int *)&v704);
              v696 = v699;
              v739 = v607;
              v703 = v662;
              v691 = v661;
              if ( v663 < 0 )
                goto LABEL_849;
              if ( (unsigned int)i4 - v704 < 4 )
              {
                v696 = v699;
                goto LABEL_847;
              }
              LODWORD(v687) = *(_DWORD *)v697;
              v663 = RtlULongLongAdd((unsigned __int64)v697, 4LL, (__int64 *)&v697);
              v739 = v668;
              v696 = v699;
              v703 = v669;
              v691 = v670;
              if ( v663 < 0 )
                goto LABEL_849;
              v663 = RtlUIntAdd(v704, 4, (int *)&v704);
              v739 = v607;
              v696 = v699;
              v703 = v662;
              v691 = v661;
              if ( v663 < 0 )
                goto LABEL_849;
              if ( (unsigned int)i4 - v704 < (unsigned int)v687 )
                goto LABEL_846;
              v663 = RtlUIntAdd(v704, v687, (int *)&v704);
              v739 = v607;
              v696 = v699;
              v703 = v662;
              v691 = v661;
              if ( v663 < 0 )
                goto LABEL_849;
              lpMem = (LPVOID)(unsigned int)v687;
              if ( (char *)v607 + (unsigned int)i4 < (char *)v697 + (unsigned int)v687
                || (unsigned __int64)v607 + (unsigned int)i4 - (unsigned __int64)(unsigned int)v687 - (_QWORD)v697 >= 8 )
              {
LABEL_846:
                v696 = v699;
LABEL_847:
                v691 = v661;
                v703 = v662;
                v739 = v607;
LABEL_848:
                v663 = -1073741762;
LABEL_849:
                v418 = v663 | 0x10000000;
LABEL_668:
                if ( !v516 )
                {
LABEL_670:
                  v518 = v691;
                  if ( v691 )
                  {
                    v519 = (void *)*((_QWORD *)v691 + 1);
                    if ( v519 )
                    {
                      v520 = GetProcessHeap();
                      HeapFree(v520, 0, v519);
                      v518[1] = 0LL;
                    }
                    v521 = (void *)v518[3];
                    if ( v521 )
                    {
                      v522 = GetProcessHeap();
                      HeapFree(v522, 0, v521);
                      v518[3] = 0LL;
                    }
                    v523 = (void *)v518[5];
                    if ( v523 )
                    {
                      v524 = GetProcessHeap();
                      HeapFree(v524, 0, v523);
                      v518[5] = 0LL;
                    }
                    v525 = GetProcessHeap();
                    HeapFree(v525, 0, v518);
                  }
                  v526 = v696;
                  if ( v696 )
                  {
                    v527 = GetProcessHeap();
                    HeapFree(v527, 0, v526);
                  }
                  v528 = (void *)dwBytes;
                  if ( dwBytes )
                  {
                    v529 = GetProcessHeap();
                    HeapFree(v529, 0, v528);
                  }
                  v530 = v703;
                  if ( v703 )
                  {
                    v531 = (void *)*((_QWORD *)v703 + 1);
                    if ( v531 )
                    {
                      v532 = GetProcessHeap();
                      HeapFree(v532, 0, v531);
                      v530[1] = 0LL;
                    }
                    v533 = (void *)v530[3];
                    if ( v533 )
                    {
                      v534 = GetProcessHeap();
                      HeapFree(v534, 0, v533);
                      v530[3] = 0LL;
                    }
                    v535 = (void *)v530[5];
                    if ( v535 )
                    {
                      v536 = GetProcessHeap();
                      HeapFree(v536, 0, v535);
                      v530[5] = 0LL;
                    }
                    v537 = GetProcessHeap();
                    HeapFree(v537, 0, v530);
                  }
                  v538 = v739;
                  if ( v739 )
                  {
                    v539 = GetProcessHeap();
                    HeapFree(v539, 0, v538);
                  }
                  if ( v418 >= 0 )
                  {
                    if ( LODWORD(v730[0]) )
                    {
                      v540 = v730[1];
                      if ( v730[1] )
                      {
                        v709 = (SIZE_T)v730[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v730[1], 4LL, (__int64 *)&v709) >= 0 )
                        {
                          v543 = (int *)v709;
                          if ( !*v540 )
                            v543 = 0LL;
                          if ( *v540 == (_DWORD)v542 && *v543 >= 0 && v540 && v541 > 1 )
                          {
                            for ( i4 = v540; ; v540 = i4 )
                            {
                              v544 = RtlULongLongAdd((unsigned __int64)v540, v542, (__int64 *)&i4);
                              if ( v545
                                || v544 < 0
                                || (int)RtlULongLongAdd((unsigned __int64)i4, (unsigned int)*v540, (__int64 *)&i4) < 0 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_522;
                }
LABEL_669:
                v517 = GetProcessHeap();
                HeapFree(v517, 0, v516);
                goto LABEL_670;
              }
              v663 = 0;
              v696 = v699;
              i4 = 0LL;
              v709 = 0LL;
              v707 = 0LL;
              Src = 0LL;
              v695 = 0;
              v739 = v607;
              v703 = v662;
              v691 = v661;
              if ( v697 )
              {
                v693 = (SIZE_T)v697;
                v663 = RtlULongLongAdd((unsigned __int64)v697, (__int64)lpMem, (__int64 *)&v709);
                v739 = v671;
                v696 = v699;
                v703 = v672;
                v691 = v673;
                if ( v663 < 0 )
                  goto LABEL_849;
                v739 = v671;
                v674 = v693;
                v703 = v672;
                v675 = v709;
                v691 = v673;
                v676 = 4LL;
                v696 = v699;
                while ( v674 < v675 )
                {
                  v663 = RtlULongLongAdd(v674, v676, (__int64 *)&v707);
                  if ( v663 < 0 )
                    goto LABEL_880;
                  if ( v707 > v678 )
                    goto LABEL_870;
                  v680 = *v677;
                  LODWORD(Size) = 0;
                  v663 = RtlUIntAdd(v679, v680, (int *)&Size);
                  if ( v663 < 0 )
                    goto LABEL_849;
                  v663 = RtlULongLongAdd(v681, (unsigned int)Size, (__int64 *)&Src);
                  if ( v663 < 0 )
                    goto LABEL_880;
                  v674 = (unsigned __int64)Src;
                  if ( (unsigned __int64)Src > v675 )
                    goto LABEL_870;
                  ++v695;
                }
                if ( v674 != v675 )
                {
LABEL_870:
                  v663 = -1073741811;
                  goto LABEL_849;
                }
              }
              if ( (_DWORD)v687 )
              {
                v682 = GetProcessHeap();
                v683 = lpMem;
                i4 = HeapAlloc(v682, 8u, (SIZE_T)lpMem);
                v684 = i4;
                if ( !i4 )
                {
                  v663 = -1073741801;
                  goto LABEL_880;
                }
                v663 = 0;
              }
              else
              {
                v683 = lpMem;
                v684 = 0LL;
              }
              if ( v697 )
                memcpy_0(v684, v697, (size_t)v683);
              v730[1] = i4;
              v730[0] = (LPVOID)__PAIR64__(v687, v695);
LABEL_880:
              if ( v663 < 0 || v710 == LODWORD(v730[0]) )
                goto LABEL_849;
              goto LABEL_848;
            }
            v693 = v598[1];
            if ( v693 )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, (LPVOID)v693);
              v598 = (SIZE_T *)i4;
              *((_QWORD *)i4 + 1) = 0LL;
            }
            v693 = v598[3];
            if ( v693 )
            {
              v601 = GetProcessHeap();
              HeapFree(v601, 0, (LPVOID)v693);
              v598 = (SIZE_T *)i4;
              *((_QWORD *)i4 + 3) = 0LL;
            }
            v693 = v598[5];
            if ( v693 )
            {
              v602 = GetProcessHeap();
              HeapFree(v602, 0, (LPVOID)v693);
              *((_QWORD *)i4 + 5) = 0LL;
            }
            v603 = GetProcessHeap();
            HeapFree(v603, 0, i4);
            v703 = 0LL;
LABEL_812:
            v599 = 0LL;
            goto LABEL_813;
          }
          v584[4] = v710;
          v587 = GetProcessHeap();
          v588 = HeapAlloc(v587, 8u, (SIZE_T)lpMem);
          if ( v588 )
          {
            *((_QWORD *)v738 + 3) = v588;
            v568 = 0;
            memcpy_0(v588, Src, (size_t)lpMem);
            v584 = v738;
            v691 = v487;
            v701 = v347;
            v699 = v349;
            goto LABEL_787;
          }
LABEL_789:
          v568 = -1073741801;
LABEL_790:
          v593 = v738;
          if ( v738 )
          {
            v693 = *((_QWORD *)v738 + 1);
            if ( v693 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, (LPVOID)v693);
              v593 = v738;
              *((_QWORD *)v738 + 1) = 0LL;
            }
            v693 = v593[3];
            if ( v693 )
            {
              v595 = GetProcessHeap();
              HeapFree(v595, 0, (LPVOID)v693);
              v593 = v738;
              *((_QWORD *)v738 + 3) = 0LL;
            }
            v693 = v593[5];
            if ( v693 )
            {
              v596 = GetProcessHeap();
              HeapFree(v596, 0, (LPVOID)v693);
              *((_QWORD *)v738 + 5) = 0LL;
            }
            v597 = GetProcessHeap();
            HeapFree(v597, 0, v738);
          }
          v598 = 0LL;
          goto LABEL_799;
        }
        v486 = 0LL;
LABEL_628:
        v487 = v486;
        v738 = 0LL;
        goto LABEL_636;
      }
      goto LABEL_522;
    }
    v407 = (v717 + 7) & 0xFFFFFFF8;
    if ( v407 < v717 )
      goto LABEL_522;
    v717 = (v717 + 7) & 0xFFFFFFF8;
    v408 = v407;
    v409 = GetProcessHeap();
    v410 = HeapAlloc(v409, 8u, v408);
    v707 = (SIZE_T)v410;
    if ( v410 )
    {
      *v410 = v713[0];
      i4 = v410;
      v411 = RtlULongLongAdd((unsigned __int64)v410, 4LL, (__int64 *)&i4);
      v709 = v413;
      v405 = v411;
      if ( v411 >= 0 )
      {
        v414 = i4;
        *(_DWORD *)i4 = HIDWORD(v713[0]);
        v415 = RtlULongLongAdd((unsigned __int64)v414, v412, (__int64 *)&i4);
        v709 = v416;
        v405 = v415;
        if ( v415 >= 0 )
        {
          *(_QWORD *)(v717 + v416 - 8) = v693;
          memcpy_0(i4, (const void *)v713[1], HIDWORD(v713[0]));
          v406 = v717;
          v689 = (LPVOID)v707;
          LODWORD(v692) = v717;
LABEL_585:
          v701 = v347;
          v699 = v349;
          goto LABEL_586;
        }
      }
      v417 = GetProcessHeap();
      HeapFree(v417, 0, (LPVOID)v709);
    }
    else
    {
      v405 = -1073741801;
    }
    v406 = 0;
    goto LABEL_585;
  }
  v2 = v710;
  v1 = v710;
  v5 = hMem;
LABEL_885:
  if ( v5 )
    LocalFree(v5);
  if ( v6 >= 0 )
  {
    if ( v2 == 4 )
    {
      v1 = *v3;
      goto LABEL_899;
    }
    goto LABEL_895;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v718 = -1073418201;
      goto LABEL_899;
    }
    if ( v6 == -805306306 )
    {
      v718 = -1073418200;
      goto LABEL_899;
    }
    v718 = v6;
    if ( v6 != -2147024774 )
      goto LABEL_899;
LABEL_895:
    v685 = -1073418210;
    goto LABEL_900;
  }
  v718 = -1073418222;
LABEL_899:
  v685 = v718;
LABEL_900:
  if ( v3 )
    LocalFree(v3);
  if ( v685 >= 0
    && v1
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v728) >= 0
     && v728) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
