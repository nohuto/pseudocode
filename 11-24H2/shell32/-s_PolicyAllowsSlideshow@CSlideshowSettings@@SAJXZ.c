/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18010905C
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1801088D8 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180108A50 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058A2FC (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringLengthWorkerW @ 0x1800F4B10 (StringLengthWorkerW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r13d
  _DWORD *v1; // r14
  int *v2; // rdi
  void *v3; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  void *v6; // r15
  __int128 v7; // xmm1
  HANDLE v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx
  size_t v11; // rdx
  int v12; // r11d
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // edx
  unsigned int v20; // r14d
  HANDLE v21; // rax
  _DWORD *v22; // rax
  unsigned int v23; // r9d
  unsigned int v24; // edx
  void *v25; // r13
  HANDLE v26; // rax
  void *v27; // r13
  HANDLE v28; // rax
  HANDLE v29; // rax
  HANDLE v30; // rax
  int v31; // esi
  unsigned int v32; // ecx
  unsigned int *v33; // r8
  unsigned int i; // r10d
  unsigned int v35; // eax
  unsigned int v36; // ecx
  unsigned int *v37; // rdx
  unsigned int j; // r8d
  unsigned int v39; // eax
  unsigned int v40; // ecx
  char *v41; // rdx
  unsigned int k; // r8d
  unsigned int v43; // eax
  SIZE_T v44; // rax
  int v45; // r9d
  __int64 v46; // r9
  _DWORD *v47; // rdx
  unsigned int m; // ecx
  unsigned int v49; // eax
  _DWORD *v50; // rdx
  unsigned int n; // ecx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  _DWORD *v54; // rdx
  unsigned int ii; // r8d
  unsigned int v56; // eax
  unsigned int v57; // edx
  __int64 v58; // r14
  HANDLE v59; // rax
  unsigned __int8 *v60; // r13
  _DWORD *v61; // rcx
  HANDLE v62; // rax
  void *v63; // r8
  unsigned __int8 v64; // al
  unsigned __int64 v65; // rcx
  size_t v66; // rax
  unsigned int v67; // r14d
  unsigned __int64 v68; // rcx
  unsigned int v69; // r8d
  unsigned __int8 *v70; // rdx
  unsigned int v71; // r9d
  unsigned int v72; // esi
  int v73; // edi
  size_t v74; // r13
  unsigned int v75; // r15d
  unsigned __int8 *v76; // rcx
  int v77; // r10d
  int v78; // r9d
  int v79; // r8d
  int v80; // r14d
  int v81; // r8d
  int v82; // r14d
  int v83; // r8d
  unsigned int v84; // r14d
  int v85; // r8d
  int v86; // r14d
  int v87; // r8d
  int v88; // r14d
  int v89; // r8d
  int v90; // r14d
  unsigned int v91; // r8d
  unsigned int v92; // r14d
  int v93; // r8d
  int v94; // r14d
  int v95; // r8d
  unsigned int v96; // r14d
  int v97; // r8d
  int v98; // r14d
  int v99; // r8d
  int v100; // r14d
  unsigned int v101; // r8d
  int v102; // r14d
  int v103; // r8d
  unsigned int v104; // r8d
  _BYTE *v105; // rdi
  HANDLE v106; // rax
  LPVOID v107; // rcx
  void *v108; // rax
  signed int v109; // r14d
  _QWORD *v110; // r14
  HANDLE v111; // rax
  void *v112; // rax
  HANDLE v113; // rax
  _OWORD *v114; // rax
  HANDLE v115; // rax
  LPVOID v116; // rax
  LPVOID v117; // rdx
  void *v118; // rax
  int v119; // ebx
  unsigned __int64 v121; // rdx
  _QWORD *v122; // rax
  HANDLE v123; // rax
  HANDLE v124; // rax
  HANDLE v125; // rax
  HANDLE v126; // rax
  HANDLE v127; // rax
  _QWORD *v128; // rax
  const void **v129; // rdx
  const void **v130; // r14
  unsigned int v131; // eax
  int v132; // r14d
  HANDLE v133; // rax
  _QWORD *v134; // r13
  HANDLE v135; // rax
  HANDLE v136; // rax
  HANDLE v137; // rax
  HANDLE v138; // rax
  void *v139; // r13
  HANDLE v140; // rax
  void *v141; // r13
  HANDLE v142; // rax
  _QWORD *v143; // r13
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  void *v148; // r13
  HANDLE v149; // rax
  int v150; // eax
  unsigned int v151; // r14d
  unsigned int *v152; // rcx
  int mm; // r9d
  __int64 v154; // r8
  unsigned int *v155; // rdx
  unsigned int *v156; // rcx
  __int64 v157; // rcx
  _DWORD *v158; // rdx
  unsigned int nn; // r9d
  _DWORD *v160; // r8
  int *v161; // r10
  int v162; // r10d
  unsigned int *v163; // r8
  unsigned int i1; // r9d
  size_t v165; // rdx
  unsigned int *v166; // r11
  const void *v167; // r9
  unsigned int *v168; // r8
  unsigned int *v169; // r11
  unsigned int *v170; // r8
  unsigned int v171; // r14d
  _DWORD *v172; // r8
  _DWORD *v173; // r11
  int *v174; // rax
  unsigned int v175; // r8d
  unsigned int v176; // ecx
  unsigned int v177; // eax
  HANDLE v178; // rax
  _DWORD *v179; // rcx
  _DWORD *v180; // rdx
  HANDLE v181; // rax
  unsigned int *v182; // rax
  int jj; // r11d
  __int64 v184; // r10
  unsigned int *v185; // r9
  unsigned int *v186; // rax
  unsigned int kk; // r11d
  unsigned int *v188; // r9
  unsigned int *v189; // rcx
  _DWORD *v190; // rcx
  unsigned int *v191; // rdx
  void *v192; // rcx
  void *v193; // rdx
  unsigned int v194; // r8d
  unsigned int v195; // r14d
  HANDLE v196; // rax
  LPVOID v197; // rax
  SIZE_T v198; // r11
  LPVOID v199; // rcx
  bool v200; // cf
  void *v201; // rax
  unsigned int v202; // r15d
  FARPROC ProcAddress; // rax
  int v204; // eax
  unsigned int v205; // r9d
  unsigned __int8 *v206; // r10
  LPVOID v207; // r11
  LPVOID v208; // rax
  signed int LastError; // eax
  unsigned int v210; // r14d
  void *v211; // r8
  unsigned int v212; // r14d
  SIZE_T v213; // rcx
  size_t v214; // r10
  unsigned int v215; // r11d
  unsigned int *v216; // r14
  unsigned int v217; // ecx
  unsigned int v218; // r14d
  HANDLE v219; // rax
  void *v220; // rax
  SIZE_T *v221; // rcx
  signed int v222; // r14d
  unsigned __int64 v223; // rdx
  void *v224; // rax
  void *v225; // r8
  const void *v226; // r15
  HANDLE v227; // rax
  size_t v228; // r12
  void *v229; // rcx
  void *v230; // rdx
  HANDLE v231; // rax
  void *v232; // rax
  SIZE_T v233; // rax
  unsigned int v234; // r14d
  HANDLE v235; // rax
  void *v236; // rax
  void *v237; // r14
  unsigned int *v238; // r10
  unsigned __int8 v239; // al
  unsigned __int8 *v240; // r11
  SIZE_T v241; // r8
  int v242; // r9d
  SIZE_T v243; // r11
  _BYTE *v244; // r15
  int v245; // r13d
  SIZE_T v246; // r14
  unsigned int v247; // ebx
  unsigned __int8 *v248; // r12
  unsigned int v249; // edi
  unsigned int v250; // edx
  int v251; // eax
  int v252; // r11d
  int v253; // r10d
  int v254; // ecx
  int v255; // r11d
  int v256; // ebx
  int v257; // r10d
  unsigned int v258; // r8d
  int v259; // ebx
  unsigned int v260; // r8d
  int v261; // ebx
  int v262; // r8d
  unsigned int v263; // ebx
  int v264; // r8d
  int v265; // ebx
  int v266; // r8d
  unsigned int v267; // ebx
  int v268; // r8d
  int v269; // ebx
  unsigned int v270; // edi
  int v271; // ebx
  int v272; // edi
  int v273; // ebx
  int v274; // edi
  unsigned int v275; // r8d
  int v276; // edi
  int v277; // r8d
  int v278; // edi
  unsigned int v279; // r8d
  int v280; // edi
  int v281; // ecx
  int v282; // ebx
  SIZE_T i2; // rcx
  void *v284; // r8
  void *v285; // rdx
  void *v286; // r8
  int v287; // edi
  int v288; // eax
  int v289; // ecx
  int v290; // ecx
  void *v291; // rsi
  unsigned int v292; // r11d
  int v293; // ebx
  int v294; // r10d
  int v295; // edx
  bool v296; // cc
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  _OWORD *v303; // r12
  HANDLE v304; // rax
  _QWORD *v305; // rax
  int v306; // r9d
  int v307; // eax
  int v308; // r9d
  int v309; // r10d
  int v310; // eax
  int v311; // r9d
  int v312; // r10d
  int v313; // eax
  int v314; // r10d
  unsigned int v315; // r14d
  HANDLE v316; // rax
  LPVOID v317; // rax
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  HANDLE v321; // rax
  _DWORD *v322; // r9
  __int64 v323; // r11
  _DWORD *v324; // rax
  unsigned int v325; // r9d
  __int64 v326; // r11
  _DWORD *v327; // r11
  _DWORD *v328; // rax
  void *v329; // rax
  HANDLE v330; // rax
  char *v331; // r9
  _QWORD *v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  void *v337; // rdx
  void *v338; // rcx
  __int64 v339; // r14
  unsigned __int64 v340; // rdx
  int v341; // r9d
  int v342; // r10d
  int v343; // r11d
  signed int v344; // r14d
  unsigned int *v345; // r9
  int v346; // r14d
  SIZE_T v347; // r14
  char v348; // bl
  DirectUI *v349; // r9
  unsigned __int8 v350; // al
  size_t v351; // rcx
  unsigned __int8 *v352; // r11
  int v353; // r10d
  unsigned int v354; // ecx
  unsigned int v355; // ebx
  void *v356; // rdx
  void *v357; // r8
  int v358; // r14d
  unsigned int v359; // r14d
  unsigned int v360; // esi
  unsigned int v361; // r9d
  unsigned int v362; // edi
  unsigned int v363; // ebx
  int v364; // eax
  char v365; // dl
  int v366; // r13d
  _BYTE *v367; // r15
  int v368; // edi
  unsigned __int8 *v369; // rdx
  int v370; // r9d
  unsigned int v371; // r12d
  SIZE_T v372; // rax
  int v373; // r11d
  int v374; // r14d
  int v375; // r10d
  int v376; // ecx
  int v377; // r10d
  unsigned int v378; // r8d
  int v379; // r14d
  unsigned int v380; // r8d
  int v381; // r14d
  int v382; // r8d
  unsigned int v383; // r14d
  int v384; // r8d
  int v385; // r14d
  int v386; // r8d
  unsigned int v387; // r14d
  int v388; // r8d
  int v389; // r14d
  unsigned int v390; // ebx
  int v391; // r14d
  int v392; // ebx
  int v393; // r14d
  int v394; // ebx
  int v395; // r8d
  int v396; // ebx
  int v397; // r8d
  int v398; // ebx
  unsigned int v399; // r8d
  int v400; // ebx
  int v401; // r14d
  int v402; // ecx
  int *v403; // r13
  unsigned __int64 v404; // rcx
  void *v405; // r10
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  _QWORD *v412; // rbx
  void *v413; // rbx
  HANDLE v414; // rax
  _DWORD *v415; // rbx
  unsigned int v416; // r9d
  unsigned int v417; // r10d
  __int64 v418; // r11
  int *v419; // rax
  int v420; // eax
  unsigned int v421; // r9d
  unsigned int v422; // r10d
  int v423; // r14d
  int *v424; // r10
  int v425; // edx
  unsigned __int64 v426; // r10
  int v427; // r11d
  _DWORD *v428; // r10
  unsigned int v429; // r9d
  __int64 v430; // r11
  int *v431; // r11
  unsigned int v432; // r13d
  int v433; // edx
  unsigned __int64 v434; // r11
  unsigned int v435; // r10d
  unsigned int *v436; // r11
  unsigned int v437; // r9d
  int *v438; // r10
  int v439; // edx
  unsigned __int64 v440; // r10
  int v441; // r11d
  _DWORD *v442; // r10
  _QWORD *v443; // rax
  SIZE_T v444; // rcx
  unsigned __int8 v445; // al
  unsigned __int64 v446; // rcx
  int v447; // r8d
  SIZE_T v448; // rax
  unsigned __int8 *v449; // r9
  unsigned int v450; // edx
  int v451; // r10d
  int v452; // r8d
  char v453; // dl
  unsigned int v454; // r13d
  int v455; // eax
  int v456; // ecx
  unsigned int v457; // ebx
  int v458; // esi
  unsigned int v459; // r8d
  unsigned int v460; // edi
  char v461; // cl
  int v462; // r10d
  int v463; // r9d
  int v464; // r8d
  int v465; // edx
  int v466; // r8d
  int v467; // edx
  int v468; // r8d
  unsigned int v469; // edx
  int v470; // r8d
  int v471; // edx
  int v472; // r8d
  int v473; // edx
  int v474; // r8d
  int v475; // edx
  unsigned int v476; // r8d
  unsigned int v477; // edx
  int v478; // r8d
  int v479; // edx
  int v480; // r8d
  int v481; // edx
  int v482; // r8d
  int v483; // edx
  int v484; // r8d
  int v485; // edx
  unsigned int v486; // r8d
  int v487; // edx
  unsigned int v488; // r8d
  int v489; // ecx
  _BYTE *v490; // rdi
  unsigned int v491; // eax
  int v492; // esi
  unsigned int v493; // ecx
  unsigned int v494; // edx
  int v495; // r8d
  unsigned __int8 *v496; // rcx
  int v497; // eax
  int v498; // edi
  SIZE_T v499; // r13
  SIZE_T v500; // r14
  HANDLE v501; // rax
  LPVOID v502; // rbx
  void *v503; // rax
  signed int v504; // r14d
  _QWORD *v505; // r14
  unsigned int v506; // ebx
  HANDLE v507; // rax
  void *v508; // rax
  void *v509; // rbx
  HANDLE v510; // rax
  _OWORD *v511; // rax
  HANDLE v512; // rax
  LPVOID v513; // rax
  int *v514; // rdx
  int *v515; // rax
  HANDLE v516; // rax
  _QWORD *v517; // rax
  HANDLE v518; // rax
  HANDLE v519; // rax
  HANDLE v520; // rax
  HANDLE v521; // rax
  int v522; // edx
  int v523; // ecx
  int v524; // r14d
  unsigned int v525; // ebx
  HANDLE v526; // rax
  _DWORD *v527; // rbx
  unsigned int v528; // r9d
  SIZE_T v529; // rbx
  int v530; // r11d
  unsigned int *v531; // rcx
  int v532; // r9d
  int v533; // r9d
  unsigned int v534; // r11d
  int v535; // r10d
  int v536; // r9d
  SIZE_T v537; // r11
  int v538; // r11d
  int v539; // r9d
  unsigned int v540; // r10d
  int v541; // r9d
  unsigned int v542; // r10d
  HANDLE v543; // rax
  SIZE_T *v544; // rbx
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  unsigned __int8 *v549; // r14
  _QWORD *v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  LPVOID v555; // rcx
  LPVOID v556; // rcx
  int v557; // eax
  void *v558; // r9
  _OWORD *v559; // r11
  unsigned int v560; // ecx
  void *v561; // r9
  void *v562; // r10
  int v563; // r11d
  int v564; // r11d
  int v565; // r10d
  void *v566; // r9
  unsigned int v567; // ebx
  HANDLE v568; // rax
  LPVOID v569; // rax
  void *v570; // r10
  FARPROC v571; // rax
  int v572; // eax
  HANDLE v573; // rax
  SIZE_T *v574; // rax
  SIZE_T *v575; // rbx
  void *v576; // rbx
  _QWORD *v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  int v581; // eax
  void *v582; // r9
  void *v583; // r10
  void *v584; // r9
  void *v585; // r10
  int v586; // eax
  void *v587; // r9
  void *v588; // r10
  SIZE_T v589; // r9
  SIZE_T v590; // r10
  size_t v591; // rsi
  void *v592; // rcx
  int *v593; // r9
  SIZE_T v594; // r10
  unsigned int v595; // r11d
  int v596; // edx
  unsigned __int64 v597; // r9
  int v598; // r9d
  unsigned int v599; // r10d
  char v600; // r8
  int v601; // eax
  int v602; // ecx
  unsigned int v603; // r8d
  unsigned int v604; // esi
  unsigned int v605; // ebx
  int v606; // edi
  char v607; // cl
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  HANDLE v611; // rax
  unsigned int v612; // ecx
  unsigned int v613; // r9d
  unsigned __int64 v614; // rdx
  unsigned int v615; // r9d
  int v616; // r14d
  unsigned int v617; // ecx
  unsigned int v618; // r14d
  HANDLE v619; // rax
  _DWORD *v620; // rax
  int v621; // eax
  unsigned int v622; // r10d
  SIZE_T v623; // r9
  SIZE_T v624; // rcx
  int v625; // eax
  SIZE_T v626; // r9
  HANDLE v627; // rax
  int v628; // r15d
  unsigned int v629; // r14d
  HANDLE v630; // rax
  void *v631; // r14
  unsigned int v632; // r10d
  unsigned int *v633; // rcx
  unsigned int v634; // r11d
  int v635; // r11d
  void *v636; // r9
  _DWORD *v637; // rcx
  unsigned int v638; // r11d
  int v639; // r10d
  int v640; // r11d
  void *v641; // r9
  unsigned int v642; // r11d
  signed int v643; // eax
  HANDLE v644; // rax
  void *v645; // rax
  HANDLE v646; // rax
  void *v647; // rax
  SIZE_T v648; // rcx
  unsigned int v649; // r14d
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  HANDLE v659; // rax
  void *v660; // rsi
  HANDLE v661; // rax
  void *v662; // rsi
  HANDLE v663; // rax
  void *v664; // rsi
  HANDLE v665; // rax
  HANDLE v666; // rax
  HANDLE v667; // rax
  SIZE_T v668; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v669; // [rsp+40h] [rbp-C8h]
  LPVOID v670; // [rsp+48h] [rbp-C0h]
  unsigned __int8 v671; // [rsp+50h] [rbp-B8h]
  unsigned int v672; // [rsp+54h] [rbp-B4h] BYREF
  SIZE_T v673; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v674; // [rsp+60h] [rbp-A8h]
  LPVOID v675; // [rsp+68h] [rbp-A0h]
  SIZE_T v676; // [rsp+70h] [rbp-98h]
  LPVOID v677; // [rsp+78h] [rbp-90h]
  LPVOID v678; // [rsp+80h] [rbp-88h]
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  size_t v680; // [rsp+90h] [rbp-78h]
  void *v681; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v682; // [rsp+A0h] [rbp-68h]
  size_t Size; // [rsp+A8h] [rbp-60h]
  LPVOID Src; // [rsp+B0h] [rbp-58h]
  size_t v685; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T i3; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v688; // [rsp+D8h] [rbp-30h]
  SIZE_T v689; // [rsp+E0h] [rbp-28h] BYREF
  void *v690; // [rsp+E8h] [rbp-20h]
  int v691; // [rsp+F0h] [rbp-18h]
  void *v692; // [rsp+F8h] [rbp-10h]
  SIZE_T v693; // [rsp+100h] [rbp-8h] BYREF
  _DWORD *v694; // [rsp+108h] [rbp+0h] BYREF
  size_t v695[2]; // [rsp+110h] [rbp+8h] BYREF
  int v696; // [rsp+120h] [rbp+18h]
  unsigned int v697; // [rsp+124h] [rbp+1Ch]
  int *v698; // [rsp+128h] [rbp+20h]
  unsigned int v699; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v700[2]; // [rsp+138h] [rbp+30h]
  int v701; // [rsp+148h] [rbp+40h]
  unsigned int v702; // [rsp+14Ch] [rbp+44h] BYREF
  int v703; // [rsp+150h] [rbp+48h] BYREF
  size_t v704; // [rsp+158h] [rbp+50h] BYREF
  int v705; // [rsp+160h] [rbp+58h]
  int v706; // [rsp+164h] [rbp+5Ch]
  unsigned int v707; // [rsp+168h] [rbp+60h] BYREF
  int v708; // [rsp+16Ch] [rbp+64h]
  LPVOID v709[2]; // [rsp+170h] [rbp+68h]
  size_t pcchLength; // [rsp+180h] [rbp+78h] BYREF
  int v711; // [rsp+188h] [rbp+80h]
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v714; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v715; // [rsp+1B8h] [rbp+B0h]
  __int128 v716; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v717; // [rsp+1D8h] [rbp+D0h]
  void *v718; // [rsp+210h] [rbp+108h]
  LPVOID v719; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v720; // [rsp+220h] [rbp+118h] BYREF

  v0 = 1;
  LODWORD(v1) = 0;
  if ( GetSystemMetrics(67) )
    return v0;
  v701 = 0;
  v703 = 0;
  v711 = 0;
  v708 = 0;
  v705 = 0;
  v698 = (int *)LocalAlloc(0x40u, 4uLL);
  v2 = v698;
  if ( !v698 )
  {
    v31 = -2147024882;
    goto LABEL_124;
  }
  v691 = 0;
  v3 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v700 = 0LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v697 = 56;
  v6 = v5;
  v696 = -1;
  if ( !v5 )
  {
    v6 = 0LL;
    LODWORD(v1) = -1073741801;
    goto LABEL_21;
  }
  *v5 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v5[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v5[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v5[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v5[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v5[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v5[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v5[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v5[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v7 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  LODWORD(v668) = 160;
  v5[9] = v7;
  LODWORD(Size) = 160;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v10 = v9;
  if ( !v9 )
    goto LABEL_377;
  *v9 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v685) = 8;
  v689 = __rdtsc();
  v11 = (unsigned int)(v668 + 24);
  Src = v10;
  LODWORD(v668) = 12;
  pcchLength = 0LL;
  v672 = v11 + 12;
  v3 = v10;
  if ( StringLengthWorkerW(L"Personalization-Enabled", v11, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_375:
    LODWORD(v1) = -1073741762;
    goto LABEL_21;
  }
  v13 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    LODWORD(v1) = -1073741675;
    v13 = v668;
    LODWORD(v685) = v12;
  }
  if ( (int)v1 < 0 )
    goto LABEL_21;
  v14 = v672 + v13;
  v15 = -1;
  if ( v14 >= v672 )
    v15 = v14;
  LODWORD(v1) = v14 < v672 ? -805306219 : 0x10000000;
  if ( v14 < v672 )
    goto LABEL_447;
  v16 = v15 + 8;
  v17 = -1;
  if ( v15 + 8 >= v15 )
    v17 = v15 + 8;
  LODWORD(v1) = v16 < v15 ? -805306219 : 0x10000000;
  if ( v16 < v15 )
    goto LABEL_447;
  v18 = v17 + 8;
  v19 = -1;
  if ( v17 + 8 >= v17 )
    v19 = v17 + 8;
  LODWORD(v1) = v18 < v17 ? -805306219 : 0x10000000;
  if ( v18 < v17 )
  {
LABEL_447:
    if ( (int)v1 < 0 )
      goto LABEL_21;
    goto LABEL_244;
  }
  HIDWORD(lpMem[0]) = v19;
  v20 = v19;
  v21 = GetProcessHeap();
  v22 = HeapAlloc(v21, 8u, v20);
  LODWORD(v1) = 0;
  if ( !v22 )
  {
LABEL_377:
    LODWORD(v1) = -1073741801;
    goto LABEL_21;
  }
  lpMem[1] = v22;
  LODWORD(lpMem[0]) = 0;
  v23 = v685;
  v24 = Size;
  if ( v22 + 1 < v22 )
    goto LABEL_20;
  if ( v22 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_361;
  *v22 = 4;
  v22[1] = 0;
  v32 = ++LODWORD(lpMem[0]);
  if ( v6 )
  {
    if ( !v24 )
      goto LABEL_140;
  }
  else if ( v24 )
  {
    goto LABEL_140;
  }
  if ( lpMem[1] )
  {
    v33 = (unsigned int *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v685) = v23;
      if ( i >= v32 )
        break;
      v35 = *v33 + 4;
      if ( *v33 >= 0xFFFFFFFC || (unsigned int *)((char *)v33 + v35) < v33 )
        goto LABEL_20;
      v33 = (unsigned int *)((char *)v33 + v35);
    }
    if ( v33 + 1 < v33 )
      goto LABEL_20;
    if ( (char *)v33 + v24 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_361;
    *v33 = v24;
    if ( v6 )
    {
      memcpy_0(v33 + 1, v6, v24);
      v23 = v685;
    }
    v36 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    LODWORD(v668) = 0;
    LODWORD(v1) = RtlUIntAdd(4u, v24, (int *)&v668);
    if ( (int)v1 < 0 )
      goto LABEL_21;
    LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), v668, (int *)lpMem + 1);
    if ( (int)v1 < 0 )
      goto LABEL_21;
    v36 = LODWORD(lpMem[0]) + 1;
    LODWORD(v1) = 0;
  }
  LODWORD(lpMem[0]) = v36;
  if ( v3 )
  {
    if ( !v23 )
      goto LABEL_140;
  }
  else if ( v23 )
  {
    goto LABEL_140;
  }
  if ( lpMem[1] )
  {
    v37 = (unsigned int *)lpMem[1];
    for ( j = 0; j < v36; ++j )
    {
      v39 = *v37 + 4;
      if ( *v37 >= 0xFFFFFFFC || (unsigned int *)((char *)v37 + v39) < v37 )
        goto LABEL_20;
      v37 = (unsigned int *)((char *)v37 + v39);
    }
    if ( v37 + 1 < v37 )
      goto LABEL_20;
    if ( (char *)v37 + v23 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_361;
    *v37 = v23;
    if ( v3 )
      memcpy_0(v37 + 1, v3, v23);
    v40 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    LODWORD(v668) = 0;
    LODWORD(v1) = RtlUIntAdd(4u, v23, (int *)&v668);
    if ( (int)v1 < 0 )
      goto LABEL_21;
    LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), v668, (int *)lpMem + 1);
    if ( (int)v1 < 0 )
      goto LABEL_21;
    v40 = LODWORD(lpMem[0]) + 1;
    LODWORD(v1) = 0;
  }
  LODWORD(lpMem[0]) = v40;
  if ( lpMem[1] )
  {
    v41 = (char *)lpMem[1];
    for ( k = 0; k < v40; ++k )
    {
      v43 = *(_DWORD *)v41 + 4;
      if ( *(_DWORD *)v41 >= 0xFFFFFFFC || &v41[v43] < v41 )
        goto LABEL_20;
      v41 += v43;
    }
    if ( v41 + 4 < v41 )
      goto LABEL_20;
    if ( v41 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_361;
    v44 = v689;
    *(_DWORD *)v41 = 8;
    *(_QWORD *)(v41 + 4) = v44;
    ++LODWORD(lpMem[0]);
  }
  else
  {
    LODWORD(v668) = 0;
    LODWORD(v1) = RtlUIntAdd(4u, 8, (int *)&v668);
    if ( (int)v1 < 0 )
      goto LABEL_21;
    LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), v668, (int *)lpMem + 1);
    if ( (int)v1 < 0 )
      goto LABEL_21;
    ++LODWORD(lpMem[0]);
    LODWORD(v1) = 0;
  }
  v704 = 0LL;
  if ( StringLengthWorkerW(L"Personalization-Enabled", (size_t)v41, &v704) < 0 )
  {
    v704 = 0LL;
    goto LABEL_375;
  }
  v45 = v704 + 1;
  if ( v704 + 1 < v704 )
  {
    v704 = -1LL;
    goto LABEL_20;
  }
  ++v704;
  v46 = (unsigned int)(2 * v45);
  if ( (_DWORD)v46 )
  {
    if ( lpMem[1] )
    {
      v47 = lpMem[1];
      for ( m = 0; m < LODWORD(lpMem[0]); ++m )
      {
        v49 = *v47 + 4;
        if ( *v47 >= 0xFFFFFFFC || (_DWORD *)((char *)v47 + v49) < v47 )
          goto LABEL_76;
        v47 = (_DWORD *)((char *)v47 + v49);
      }
      if ( v47 + 1 < v47 )
      {
LABEL_76:
        LODWORD(v1) = -1073741675;
        goto LABEL_77;
      }
      if ( (char *)v47 + v46 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        LODWORD(v1) = -1073741789;
      }
      else
      {
        *v47 = v46;
        memcpy_0(v47 + 1, L"Personalization-Enabled", (unsigned int)v46);
        ++LODWORD(lpMem[0]);
      }
    }
    else
    {
      LODWORD(v668) = 0;
      LODWORD(v1) = RtlUIntAdd(4u, v46, (int *)&v668);
      if ( (int)v1 >= 0 )
      {
        LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), v668, (int *)lpMem + 1);
        if ( (int)v1 >= 0 )
        {
          ++LODWORD(lpMem[0]);
          LODWORD(v1) = v598;
        }
      }
    }
  }
  else
  {
    LODWORD(v1) = -1073741811;
  }
LABEL_77:
  if ( (int)v1 >= 0 )
  {
    if ( lpMem[1] )
    {
      v50 = lpMem[1];
      for ( n = 0; n < LODWORD(lpMem[0]); ++n )
      {
        v52 = *v50 + 4;
        if ( *v50 >= 0xFFFFFFFC || (_DWORD *)((char *)v50 + v52) < v50 )
          goto LABEL_20;
        v50 = (_DWORD *)((char *)v50 + v52);
      }
      if ( v50 + 1 < v50 )
        goto LABEL_20;
      if ( v50 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_361;
      *v50 = 4;
      v50[1] = 0;
      v53 = LODWORD(lpMem[0]) + 1;
    }
    else
    {
      LODWORD(v668) = 0;
      LODWORD(v1) = RtlUIntAdd(4u, 4, (int *)&v668);
      if ( (int)v1 < 0 )
        goto LABEL_21;
      LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), v668, (int *)lpMem + 1);
      if ( (int)v1 < 0 )
        goto LABEL_21;
      v53 = LODWORD(lpMem[0]) + 1;
    }
    LODWORD(lpMem[0]) = v53;
    if ( lpMem[1] )
    {
      v54 = lpMem[1];
      for ( ii = 0; ii < v53; ++ii )
      {
        v56 = *v54 + 4;
        if ( *v54 >= 0xFFFFFFFC || (_DWORD *)((char *)v54 + v56) < v54 )
          goto LABEL_20;
        v54 = (_DWORD *)((char *)v54 + v56);
      }
      if ( v54 + 1 < v54 )
        goto LABEL_20;
      if ( v54 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_361;
      *v54 = 4;
      v54[1] = 4;
      ++LODWORD(lpMem[0]);
    }
    else
    {
      LODWORD(v668) = 0;
      LODWORD(v1) = RtlUIntAdd(4u, 4, (int *)&v668);
      if ( (int)v1 < 0 )
        goto LABEL_21;
      LODWORD(v1) = RtlUIntAdd(HIDWORD(lpMem[0]), v668, (int *)lpMem + 1);
      if ( (int)v1 < 0 )
        goto LABEL_21;
      ++LODWORD(lpMem[0]);
    }
    LODWORD(v685) = 0;
    v670 = 0LL;
    v669 = 0LL;
    LODWORD(Size) = 0;
    i3 = 0LL;
    v678 = 0LL;
    v720 = 0LL;
    v680 = __rdtsc();
    if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
      || (v688 = (SIZE_T)v6, v57 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8, v690 = v3, v57 < HIDWORD(lpMem[0]) + 8) )
    {
      LODWORD(v1) = -805306219;
      goto LABEL_21;
    }
    v58 = v57;
    v59 = GetProcessHeap();
    v719 = HeapAlloc(v59, 8u, (unsigned int)v58);
    v60 = (unsigned __int8 *)v719;
    if ( !v719 )
    {
      LODWORD(v1) = -805306345;
      goto LABEL_186;
    }
    v61 = (char *)v719 + 4;
    *(_DWORD *)v719 = lpMem[0];
    if ( v60 + 4 < v60 || (*v61 = HIDWORD(lpMem[0]), v60 + 8 < v60 + 4) )
    {
      v680 = (size_t)v60;
      v60 = 0LL;
      v688 = (SIZE_T)v6;
      v719 = 0LL;
      v690 = v3;
      v62 = GetProcessHeap();
      HeapFree(v62, 0, (LPVOID)v680);
      LODWORD(v1) = -805306219;
      goto LABEL_162;
    }
    *(_QWORD *)&v60[v58 - 8] = v680;
    memcpy_0(v61 + 1, lpMem[1], HIDWORD(lpMem[0]));
    LODWORD(v685) = v58;
    v677 = 0LL;
    if ( !v60 )
    {
      LODWORD(v1) = -805306355;
      goto LABEL_21;
    }
    if ( !(_DWORD)v58
      || (dwBytes = (unsigned int)v58 + 8LL,
          v63 = DirectUI::HAlloc((DirectUI *)dwBytes, v121),
          v693 = (SIZE_T)v63,
          v64 = 0,
          !v63) )
    {
      LODWORD(v1) = -805306367;
      goto LABEL_163;
    }
    v671 = 0;
    v65 = 0LL;
    do
      v64 ^= v60[v65++];
    while ( v65 < (unsigned int)v58 );
    v671 = v64;
    v718 = (void *)0xC81ECB17B1B54A58LL;
    v66 = (size_t)v63;
    LODWORD(v673) = 0;
    v67 = 0;
    v672 = 0;
    v68 = (unsigned int)v685;
    v69 = -1;
    v675 = (LPVOID)v66;
    v70 = v60;
    v71 = v685 & 7;
    if ( (v685 & 7) != 0 )
    {
      LODWORD(v673) = 0;
      v599 = 0;
      v600 = 56;
      do
      {
        v601 = *v70++;
        if ( v67 >= 4 )
        {
          v602 = (v601 << v600) | v673;
          LODWORD(v673) = v602;
        }
        else
        {
          v602 = v673;
          v599 |= v601 << (v600 - 32);
        }
        ++v67;
        v600 -= 8;
      }
      while ( (int)v67 < (int)v71 );
      v66 = (size_t)v675;
      v67 = v599 ^ 0xB17A307A;
      v603 = v602 ^ 0x42F6B18D;
      v604 = v599 ^ 0xB17A307A;
      v605 = v602 ^ 0x42F6B18D;
      v606 = 0;
      do
      {
        LODWORD(v673) = v602;
        v680 = v66 + 1;
        if ( v606 >= 4 )
        {
          v605 = (v605 << 8) | HIBYTE(v605);
          v607 = v605;
        }
        else
        {
          v604 = (v604 << 8) | HIBYTE(v604);
          v607 = v604;
        }
        ++v606;
        *(_BYTE *)v675 = v607;
        v66 = v680;
        v602 = v673;
        v675 = (LPVOID)v680;
      }
      while ( v606 < (int)v71 );
      v2 = v698;
      v672 = v599;
      v719 = v60;
      v690 = v3;
      v688 = (SIZE_T)v6;
      if ( v71 <= 4 )
      {
        v69 = 0;
        if ( v71 < 4 )
          v67 = v67 >> (8 * (4 - v71)) << (8 * (4 - v71));
      }
      else
      {
        v69 = v603 >> (8 * (8 - v71)) << (8 * (8 - v71));
      }
      v68 = (unsigned int)v685;
    }
    v680 = v68 >> 3;
    if ( v68 >> 3 )
    {
      v72 = v672;
      v73 = v673;
      v74 = v680;
      LODWORD(v692) = WORD1(v718);
      LODWORD(v668) = HIWORD(v718);
      v682 = HIDWORD(v718) ^ 0xB1B54A58;
      v75 = HIDWORD(v718) ^ 0xB1B54A58;
      v76 = v70 + 2;
      Src = (LPVOID)(v66 + 7);
      do
      {
        v77 = v76[1] | ((*v76 | ((*(v76 - 1) | (*(v76 - 2) << 8)) << 8)) << 8);
        v78 = v76[5] | ((v76[4] | ((v76[3] | (v76[2] << 8)) << 8)) << 8);
        v680 = (size_t)(v76 + 8);
        v79 = v78 ^ v69;
        v80 = v77 ^ HIDWORD(v718) ^ (v79 - 19032) ^ v67;
        v81 = (__ROR4__(v80, 7) + WORD1(v718) * __ROR4__(v80 ^ HIDWORD(v718), 15)) ^ v79;
        v82 = (WORD2(v718) * __ROR4__(v81 - 1313519016, 9) - __ROR4__(v81, 10)) ^ v80;
        v83 = (__ROR4__(v82, 27) + HIWORD(v718) * __ROR4__(WORD2(v718) ^ v82, 28)) ^ v81;
        v84 = (HIDWORD(v718) - (v83 ^ 0xB1B54A58)) ^ v82;
        v85 = (WORD1(v718) * (v84 - 19032) - (v84 >> 6)) ^ v83;
        v86 = (19032 * (WORD2(v718) ^ __ROR4__(v85, 15))) ^ v84;
        v87 = (WORD2(v718) * (v668 + __ROR4__(~v86, 3))) ^ v85;
        v88 = (v87 - HIDWORD(v718) - 19032) ^ v86;
        v89 = ((_DWORD)v692 * (v668 ^ v88)) ^ __ROR4__(v88, 10) ^ v87;
        v90 = __ROR4__(v89, 3) ^ (WORD2(v718) * __ROR4__(v89 ^ 0x4A58, 26)) ^ v88;
        v91 = (19032 * (__ROR4__(v90, 15) - HIWORD(v718))) ^ v89;
        v92 = (v91 >> 15) ^ (19032 * ((8 * (v91 - WORD2(v718))) | ((v91 - WORD2(v718)) >> 29))) ^ (v91 >> 1) ^ (19032 * (HIWORD(v718) ^ v91)) ^ v90;
        v93 = (WORD1(v718) * (v92 - WORD2(v718)) - (v92 >> 13)) ^ v91;
        v94 = __ROR4__(v93, 11) ^ (WORD2(v718) * __ROR4__(-1313519016 - v93, 9)) ^ v92;
        v95 = (v94 - HIWORD(v718) + 1313519016) ^ v93;
        v96 = (19032 * ((unsigned int)v692 ^ v95) - __ROR4__(v95, 7)) ^ v94;
        v97 = (WORD1(v718) * __ROR4__(HIWORD(v718) ^ v96, 28) - __ROR4__(v96, 16)) ^ v95;
        v98 = (__ROR4__(v97, 4) + WORD2(v718) * __ROR4__(-1313519016 - v97, 10)) ^ v96;
        v99 = __ROR4__(v98, 9) ^ (HIWORD(v718) * __ROR4__(v98 + 1313519016, 4)) ^ v97;
        v100 = (19032 * __ROR4__(v99 ^ HIDWORD(v718), 24) - __ROR4__(v99, 30)) ^ v98;
        v101 = (WORD1(v718) * __ROR4__(HIDWORD(v718) - v100, 11) - __ROR4__(v100, 12)) ^ v99;
        v102 = (v101 >> 8) ^ (WORD2(v718) * (v101 ^ WORD1(v718))) ^ v100;
        v103 = v102 ^ v75 ^ v101;
        v67 = v72 ^ v102;
        v104 = v73 ^ v103;
        v105 = Src;
        v682 = v104;
        *((char *)Src - 4) = v67;
        *v105 = v104;
        *(v105 - 5) = (unsigned __int64)v67 >> 8;
        *(v105 - 1) = BYTE1(v104);
        *(v105 - 6) = (unsigned __int16)((unsigned __int64)v67 >> 8) >> 8;
        *(v105 - 2) = (unsigned __int16)(v104 >> 8) >> 8;
        *(v105 - 7) = __ROR4__(
                        ((((unsigned __int64)v67 >> 8) | (v67 << 24)) >> 8) | ((((unsigned __int64)v67 >> 8) | (v67 << 24)) << 24),
                        8);
        *(v105 - 3) = __ROR4__((((v104 >> 8) | (v104 << 24)) >> 8) | (((v104 >> 8) | (v104 << 24)) << 24), 8);
        Src = (char *)Src + 8;
        v72 = v77;
        v69 = v682;
        v73 = v78;
        v76 = (unsigned __int8 *)v680;
        --v74;
      }
      while ( v74 );
      v2 = v698;
      v6 = (void *)v688;
      v3 = v690;
      v60 = (unsigned __int8 *)v719;
    }
    *(_QWORD *)(v693 + (unsigned int)v685) = v671;
    v106 = GetProcessHeap();
    v107 = HeapAlloc(v106, 8u, 0x30uLL);
    v676 = (SIZE_T)v107;
    v108 = 0LL;
    if ( v107 )
      v108 = v107;
    v675 = v108;
    v680 = 0LL;
    v109 = v107 == 0LL ? 0xC0000017 : 0;
    if ( v107 )
    {
      v110 = v675;
      *(_DWORD *)v675 = dwBytes;
      v111 = GetProcessHeap();
      v112 = HeapAlloc(v111, 8u, (unsigned int)dwBytes);
      if ( v112 )
      {
        v110[1] = v112;
        memcpy_0(v112, (const void *)v693, (unsigned int)dwBytes);
        *((_DWORD *)v110 + 4) = 160;
        v113 = GetProcessHeap();
        v114 = HeapAlloc(v113, 8u, 0xA0uLL);
        if ( v114 )
        {
          v110[3] = v114;
          *v114 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v114[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v114[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v114[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v114[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v114[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v114[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v114[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v114[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v114[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v110 + 8) = 8;
          v115 = GetProcessHeap();
          v116 = HeapAlloc(v115, 8u, 8uLL);
          if ( v116 )
          {
            v110[5] = v116;
            v117 = v675;
            v109 = 0;
            **((_QWORD **)v675 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v118 = v117;
            goto LABEL_153;
          }
        }
      }
      v109 = -1073741801;
    }
    v122 = v675;
    if ( v675 )
    {
      v680 = *((_QWORD *)v675 + 1);
      if ( v680 )
      {
        v123 = GetProcessHeap();
        HeapFree(v123, 0, (LPVOID)v680);
        v122 = v675;
        *((_QWORD *)v675 + 1) = 0LL;
      }
      v680 = v122[3];
      if ( v680 )
      {
        v124 = GetProcessHeap();
        HeapFree(v124, 0, (LPVOID)v680);
        v122 = v675;
        *((_QWORD *)v675 + 3) = 0LL;
      }
      v680 = v122[5];
      if ( v680 )
      {
        v125 = GetProcessHeap();
        HeapFree(v125, 0, (LPVOID)v680);
        *((_QWORD *)v675 + 5) = 0LL;
      }
      v126 = GetProcessHeap();
      HeapFree(v126, 0, v675);
    }
    if ( v109 < 0 )
    {
      v118 = v670;
LABEL_154:
      v670 = v118;
      v127 = GetProcessHeap();
      HeapFree(v127, 0, (LPVOID)v693);
      v128 = v677;
      if ( v677 )
      {
        v680 = *((_QWORD *)v677 + 1);
        if ( v680 )
        {
          v608 = GetProcessHeap();
          HeapFree(v608, 0, (LPVOID)v680);
          v128 = v677;
          *((_QWORD *)v677 + 1) = 0LL;
        }
        v680 = v128[3];
        if ( v680 )
        {
          v609 = GetProcessHeap();
          HeapFree(v609, 0, (LPVOID)v680);
          v128 = v677;
          *((_QWORD *)v677 + 3) = 0LL;
        }
        v680 = v128[5];
        if ( v680 )
        {
          v610 = GetProcessHeap();
          HeapFree(v610, 0, (LPVOID)v680);
          *((_QWORD *)v677 + 5) = 0LL;
        }
        v611 = GetProcessHeap();
        HeapFree(v611, 0, v677);
        v129 = (const void **)v670;
      }
      else
      {
        v129 = (const void **)v670;
      }
      LODWORD(v1) = v109 | 0x10000000;
      if ( (int)v1 < 0 )
        goto LABEL_162;
      v130 = v129;
      v676 = (SIZE_T)(v129 + 4);
      LODWORD(v668) = *((_DWORD *)v129 + 8);
      v680 = (size_t)(v129 + 2);
      v682 = *((_DWORD *)v129 + 4);
      v131 = *(_DWORD *)v129 + 4;
      if ( *(_DWORD *)v129 >= 0xFFFFFFFC )
      {
LABEL_158:
        LODWORD(v1) = -805306219;
        goto LABEL_162;
      }
      v175 = *(_DWORD *)v129 + 8;
      v670 = v129;
      if ( v131 + 4 < v131
        || (v176 = v175 + v682, v175 + v682 < v175)
        || (v177 = v176 + 4, v176 + 4 < v176)
        || v177 + (unsigned int)v668 < v177 )
      {
        LODWORD(v1) = -805306219;
        v670 = v129;
        goto LABEL_162;
      }
      v693 = v177 + (unsigned int)v668;
      v178 = GetProcessHeap();
      v179 = HeapAlloc(v178, 8u, v693);
      v677 = v179;
      if ( !v179 )
      {
        v669 = 0LL;
        goto LABEL_396;
      }
      *v179 = *(_DWORD *)v130;
      Src = v179 + 1;
      if ( v179 + 1 < v179 )
      {
        v677 = v179;
      }
      else
      {
        memcpy_0(v179 + 1, v130[1], *(unsigned int *)v130);
        v180 = (char *)Src + *(unsigned int *)v130;
        if ( v180 >= Src )
        {
          v189 = (unsigned int *)v680;
          *v180 = *(_DWORD *)v680;
          Src = v180 + 1;
          if ( v180 + 1 >= v180 )
          {
            memcpy_0(v180 + 1, v130[3], *v189);
            v190 = (char *)Src + *(unsigned int *)v680;
            v680 = (size_t)v190;
            if ( v190 >= Src )
            {
              v191 = (unsigned int *)v676;
              *v190 = *(_DWORD *)v676;
              if ( v190 + 1 >= v190 )
              {
                memcpy_0(v190 + 1, v130[5], *v191);
                if ( v680 + 4 + *(unsigned int *)v676 >= v680 + 4 )
                {
                  v192 = v677;
                  v193 = v130;
                  v669 = v677;
                  LODWORD(Size) = v693;
                  if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                    goto LABEL_385;
                  v182 = (unsigned int *)lpMem[1];
                  for ( jj = 0; ; ++jj )
                  {
                    v184 = *v182;
                    v185 = v182 + 1;
                    if ( jj )
                      break;
                    v670 = v130;
                    if ( v185 < v182 )
                    {
LABEL_263:
                      LODWORD(v1) = -1073741675;
                      goto LABEL_162;
                    }
                    v182 = (unsigned int *)((char *)v185 + v184);
                    v669 = v677;
                    if ( (unsigned int *)((char *)v185 + v184) < v185 )
                      goto LABEL_265;
                  }
                  if ( v185 < v182 )
                    goto LABEL_277;
                  v670 = v130;
                  v669 = v677;
                  if ( LODWORD(lpMem[0]) <= 2 )
                  {
LABEL_385:
                    LODWORD(v1) = -1073741811;
                    goto LABEL_162;
                  }
                  v186 = (unsigned int *)lpMem[1];
                  for ( kk = 0; ; ++kk )
                  {
                    v672 = *v186;
                    v188 = v186 + 1;
                    if ( kk >= 2 )
                      break;
                    v670 = v130;
                    if ( v188 < v186 )
                      goto LABEL_263;
                    v186 = (unsigned int *)((char *)v188 + v672);
                    v669 = v677;
                    if ( v186 < v188 )
                      goto LABEL_265;
                  }
                  if ( v188 < v186 )
                  {
LABEL_277:
                    LODWORD(v1) = -1073741675;
                    goto LABEL_162;
                  }
                  v669 = v677;
                  v670 = v130;
                  v682 = v184 + 80;
                  if ( (unsigned int)v184 >= 0xFFFFFFB0
                    || (v194 = v184 + 84, (int)v184 + 84 < (unsigned int)(v184 + 80))
                    || v194 + v672 < v194 )
                  {
LABEL_265:
                    LODWORD(v1) = -1073741675;
                    goto LABEL_266;
                  }
                  if ( v194 + v672 > 0x400000 )
                  {
                    LODWORD(v1) = -2147418113;
                    goto LABEL_162;
                  }
                  v195 = v194 + v672;
                  v719 = v193;
                  v677 = v3;
                  v675 = v6;
                  v690 = v192;
                  v196 = GetProcessHeap();
                  v197 = HeapAlloc(v196, 8u, v195);
                  v198 = i3;
                  v199 = v197;
                  v670 = v719;
                  if ( v197 )
                    v198 = (SIZE_T)v197;
                  v200 = v197 != 0LL;
                  i3 = v198;
                  v201 = v690;
                  v669 = v690;
                  LODWORD(v1) = v200 ? 0x10000000 : -805306345;
                  if ( !v199 )
                  {
LABEL_162:
                    if ( !v60 )
                    {
LABEL_164:
                      v134 = v670;
                      if ( v670 )
                      {
                        v674 = *((_QWORD *)v670 + 1);
                        if ( v674 )
                        {
                          v135 = GetProcessHeap();
                          HeapFree(v135, 0, (LPVOID)v674);
                          v134[1] = 0LL;
                        }
                        v674 = v134[3];
                        if ( v674 )
                        {
                          v136 = GetProcessHeap();
                          HeapFree(v136, 0, (LPVOID)v674);
                          v134[3] = 0LL;
                        }
                        v674 = v134[5];
                        if ( v674 )
                        {
                          v137 = GetProcessHeap();
                          HeapFree(v137, 0, (LPVOID)v674);
                          v134[5] = 0LL;
                        }
                        v138 = GetProcessHeap();
                        HeapFree(v138, 0, v134);
                      }
                      v139 = v669;
                      if ( v669 )
                      {
                        v140 = GetProcessHeap();
                        HeapFree(v140, 0, v139);
                      }
                      v141 = (void *)i3;
                      if ( i3 )
                      {
                        v142 = GetProcessHeap();
                        HeapFree(v142, 0, v141);
                      }
                      v143 = v678;
                      if ( v678 )
                      {
                        v674 = *((_QWORD *)v678 + 1);
                        if ( v674 )
                        {
                          v144 = GetProcessHeap();
                          HeapFree(v144, 0, (LPVOID)v674);
                          v143[1] = 0LL;
                        }
                        v674 = v143[3];
                        if ( v674 )
                        {
                          v145 = GetProcessHeap();
                          HeapFree(v145, 0, (LPVOID)v674);
                          v143[3] = 0LL;
                        }
                        v674 = v143[5];
                        if ( v674 )
                        {
                          v146 = GetProcessHeap();
                          HeapFree(v146, 0, (LPVOID)v674);
                          v143[5] = 0LL;
                        }
                        v147 = GetProcessHeap();
                        HeapFree(v147, 0, v143);
                      }
                      v148 = v720;
                      if ( v720 )
                      {
                        v149 = GetProcessHeap();
                        HeapFree(v149, 0, v148);
                      }
LABEL_186:
                      if ( (int)v1 < 0 )
                        goto LABEL_21;
                      if ( !LODWORD(v700[0]) )
                        goto LABEL_360;
                      v1 = 0LL;
                      if ( v700[1] )
                      {
                        if ( (char *)v700[1] + 4 >= v700[1] )
                        {
                          if ( *(_DWORD *)v700[1] )
                            v1 = (char *)v700[1] + 4;
                          if ( *(_DWORD *)v700[1] != 4 )
                            goto LABEL_361;
                          LODWORD(v1) = *v1;
                          if ( (_DWORD)v1 == -805306333 )
                          {
                            v150 = -2147024774;
                            v691 = -2147024774;
                          }
                          else
                          {
                            v150 = (int)v1;
                            v691 = (int)v1;
                            if ( (_DWORD)v1 != -2147024774 )
                            {
                              v691 = (int)v1;
                              if ( (int)v1 < 0 )
                                goto LABEL_21;
                            }
                          }
                          if ( LODWORD(v700[0]) != 6 )
                            goto LABEL_360;
                          v151 = 0;
                          v152 = (unsigned int *)v700[1];
                          for ( mm = 0; ; mm = 1 )
                          {
                            v154 = *v152;
                            v155 = v152 + 1;
                            if ( mm )
                              break;
                            if ( v155 < v152 )
                              goto LABEL_20;
                            v152 = (unsigned int *)((char *)v155 + v154);
                            v691 = v150;
                            if ( (unsigned int *)((char *)v155 + v154) < v155 )
                              goto LABEL_20;
                          }
                          if ( v155 >= v152 )
                          {
                            v156 = 0LL;
                            if ( (_DWORD)v154 )
                              v156 = v155;
                            if ( (_DWORD)v154 != 8 )
                              goto LABEL_361;
                            v157 = *(_QWORD *)v156;
                            v158 = v700[1];
                            for ( nn = 0; ; ++nn )
                            {
                              v160 = v158 + 1;
                              if ( nn >= 2 )
                                break;
                              if ( v160 < v158 )
                                goto LABEL_20;
                              v158 = (_DWORD *)((char *)v160 + (unsigned int)*v158);
                              v691 = v150;
                              if ( v158 < v160 )
                                goto LABEL_20;
                            }
                            if ( v160 >= v158 )
                            {
                              v161 = 0LL;
                              if ( *v158 )
                                v161 = v158 + 1;
                              if ( *v158 != 4 )
                                goto LABEL_361;
                              v162 = *v161;
                              v163 = (unsigned int *)v700[1];
                              for ( i1 = 0; ; ++i1 )
                              {
                                v165 = *v163;
                                v166 = v163 + 1;
                                if ( i1 >= 3 )
                                  break;
                                if ( v166 < v163 )
                                  goto LABEL_20;
                                v163 = (unsigned int *)((char *)v166 + v165);
                                v691 = v150;
                                if ( (unsigned int *)((char *)v166 + v165) < v166 )
                                  goto LABEL_20;
                              }
                              if ( v166 >= v163 )
                              {
                                v167 = 0LL;
                                if ( (_DWORD)v165 )
                                  v167 = v163 + 1;
                                v168 = (unsigned int *)v700[1];
                                while ( 1 )
                                {
                                  v682 = *v168;
                                  v169 = v168 + 1;
                                  if ( v151 >= 4 )
                                    break;
                                  if ( v169 < v168 )
                                    goto LABEL_20;
                                  v168 = (unsigned int *)((char *)v169 + *v168);
                                  v691 = v150;
                                  if ( v168 < v169 )
                                    goto LABEL_20;
                                  ++v151;
                                }
                                if ( v169 >= v168 )
                                {
                                  v170 = 0LL;
                                  if ( v682 )
                                    v170 = v169;
                                  if ( v682 != 4 )
                                    goto LABEL_361;
                                  v171 = 0;
                                  v672 = *v170;
                                  v172 = v700[1];
                                  while ( 1 )
                                  {
                                    v173 = v172 + 1;
                                    if ( v171 >= 5 )
                                      break;
                                    if ( v173 < v172 )
                                      goto LABEL_20;
                                    v172 = (_DWORD *)((char *)v173 + (unsigned int)*v172);
                                    v691 = v150;
                                    if ( v172 < v173 )
                                      goto LABEL_20;
                                    v150 = v691;
                                    ++v171;
                                  }
                                  if ( v173 >= v172 )
                                  {
                                    LODWORD(v1) = 0;
                                    v174 = 0LL;
                                    if ( *v172 )
                                      v174 = v172 + 1;
                                    if ( *v172 == 4 )
                                    {
                                      if ( v689 == v157 )
                                      {
                                        v705 = *v174;
                                        v708 = v162;
                                        if ( v672 > 4 || (unsigned int)v165 > 4 )
                                        {
                                          LODWORD(v1) = -2147024774;
                                          goto LABEL_21;
                                        }
                                        memcpy_0(v2, v167, v165);
LABEL_244:
                                        if ( v691 )
                                          LODWORD(v1) = v691;
                                        goto LABEL_21;
                                      }
LABEL_360:
                                      LODWORD(v1) = -1073425151;
                                      goto LABEL_21;
                                    }
LABEL_361:
                                    LODWORD(v1) = -1073741789;
                                    goto LABEL_21;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_20:
                        LODWORD(v1) = -1073741675;
                        goto LABEL_21;
                      }
LABEL_140:
                      LODWORD(v1) = -1073741811;
                      goto LABEL_21;
                    }
LABEL_163:
                    v133 = GetProcessHeap();
                    HeapFree(v133, 0, v60);
                    goto LABEL_164;
                  }
                  phModule = 0LL;
                  v716 = 0LL;
                  v717 = 0LL;
                  if ( !v690 || !v198 )
                  {
                    LODWORD(v1) = -2147024809;
                    v670 = v719;
                    goto LABEL_358;
                  }
                  *(_QWORD *)&v716 = v690;
                  LODWORD(v717) = Size;
                  v202 = v672 + v682 + 4;
                  *(_QWORD *)((char *)&v717 + 4) = v202;
                  *((_QWORD *)&v716 + 1) = v198;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v204 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))ProcAddress)(
                             134LL,
                             &v716,
                             32LL,
                             0LL);
                    v205 = v202;
                    LODWORD(v1) = v204 | 0x10000000;
                    if ( v204 >= 0 )
                    {
                      v205 = DWORD1(v717);
                      v206 = v60;
                      v192 = v690;
                      v207 = v675;
                      v208 = v677;
                      v193 = v719;
                      goto LABEL_303;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    LODWORD(v1) = LastError;
                    if ( LastError > 0 )
                      LODWORD(v1) = (unsigned __int16)LastError | 0x80070000;
                    v205 = v202;
                    if ( (int)v1 >= 0 )
                      LODWORD(v1) = -2147467259;
                  }
                  v193 = v719;
                  v192 = v690;
                  v670 = v719;
                  v669 = v690;
                  if ( (_DWORD)v1 == -805306333 )
                  {
                    v3 = v677;
                    LODWORD(v1) = -2147024774;
                    v6 = v675;
                    goto LABEL_162;
                  }
                  v208 = v677;
                  v206 = v60;
                  v207 = v675;
                  v3 = v677;
                  v6 = v675;
                  if ( (int)v1 < 0 )
                    goto LABEL_162;
LABEL_303:
                  v675 = 0LL;
                  v3 = v208;
                  v60 = v206;
                  if ( v205 < 4 )
                  {
                    LODWORD(v1) = -805306306;
                    v6 = v207;
                  }
                  else
                  {
                    v670 = v193;
                    v210 = *(_DWORD *)i3;
                    v672 = *(_DWORD *)i3;
                    v6 = v207;
                    if ( i3 + 4 < i3 )
                    {
                      LODWORD(v1) = -805306219;
                      goto LABEL_267;
                    }
                    v669 = v192;
                    v211 = v192;
                    if ( v205 - 4 < v210 )
                    {
                      LODWORD(v1) = -805306306;
                    }
                    else
                    {
                      v674 = v210;
                      v680 = i3 + 4 + v210;
                      if ( v680 >= i3 + 4 )
                      {
                        v212 = v210 + 4;
                        if ( v212 < 4 )
                        {
LABEL_308:
                          LODWORD(v1) = -805306219;
LABEL_309:
                          v670 = v193;
                          v669 = v211;
                          goto LABEL_162;
                        }
                        if ( v205 - v212 < 4 )
                          goto LABEL_383;
                        v669 = v192;
                        v670 = v193;
                        v213 = *(unsigned int *)v680;
                        v214 = v680 + 4;
                        LODWORD(v692) = *(_DWORD *)v680;
                        if ( v680 + 4 < v680 )
                          goto LABEL_158;
                        v6 = v207;
                        v215 = v212 + 4;
                        if ( v212 + 4 < v212 )
                          goto LABEL_308;
                        if ( v205 - v215 < (unsigned int)v213 )
                          goto LABEL_383;
                        v216 = (unsigned int *)(v213 + v214);
                        v676 = v213;
                        v669 = v211;
                        v670 = v193;
                        if ( v213 + v214 < v214 )
                          goto LABEL_158;
                        v217 = v215 + v213;
                        v201 = v211;
                        v682 = v217;
                        if ( v217 >= v215 )
                        {
                          if ( v205 - v217 >= 4 )
                          {
                            v218 = *v216;
                            LODWORD(Size) = v218;
                            v669 = v211;
                            v670 = v193;
                            v718 = (void *)(v214 + v676 + 4);
                            if ( (unsigned __int64)v718 < v214 + v676 )
                              goto LABEL_158;
                            LODWORD(v668) = v682 + 4;
                            if ( v682 + 4 < v682 )
                              goto LABEL_308;
                            Src = v211;
                            v693 = (SIZE_T)v60;
                            dwBytes = (SIZE_T)v6;
                            v673 = (SIZE_T)v3;
                            v685 = (size_t)v193;
                            if ( v205 - (unsigned int)v668 >= v218 )
                            {
                              v682 = v218 + v668;
                              if ( v218 + (unsigned int)v668 < (unsigned int)v668 )
                                goto LABEL_308;
                              if ( v205 != v682 || v672 + v218 + (_DWORD)v692 + 12LL != v205 )
                              {
                                LODWORD(v1) = -805306306;
                                goto LABEL_309;
                              }
                              v219 = GetProcessHeap();
                              v220 = HeapAlloc(v219, 8u, 0x30uLL);
                              v678 = v220;
                              v221 = 0LL;
                              if ( v220 )
                                v221 = (SIZE_T *)v220;
                              v677 = v221;
                              v222 = v220 == 0LL ? 0xC0000017 : 0;
                              v223 = 0LL;
                              v224 = (void *)v685;
                              v6 = (void *)dwBytes;
                              v225 = Src;
                              v670 = (LPVOID)v685;
                              v690 = v3;
                              v688 = dwBytes;
                              v719 = v60;
                              v669 = Src;
                              if ( !v678 )
                                goto LABEL_449;
                              v226 = (const void *)(i3 + 4);
                              if ( i3 == -4LL )
                              {
                                v230 = v718;
                                v6 = (void *)dwBytes;
                                *(_DWORD *)v221 = 0;
                                v221[1] = 0LL;
                                v718 = v230;
                                v670 = v224;
                                v669 = v225;
                              }
                              else
                              {
                                *(_DWORD *)v221 = v672;
                                v227 = GetProcessHeap();
                                v228 = v674;
                                v229 = HeapAlloc(v227, 8u, v674);
                                if ( !v229 )
                                {
                                  v222 = -1073741801;
                                  v3 = (void *)v673;
                                  v223 = 0LL;
                                  v6 = (void *)dwBytes;
                                  v60 = (unsigned __int8 *)v693;
                                  v670 = (LPVOID)v685;
                                  v669 = Src;
                                  v690 = (void *)v673;
                                  v688 = dwBytes;
                                  v719 = (LPVOID)v693;
LABEL_449:
                                  v332 = v677;
                                  if ( v677 )
                                  {
                                    v674 = *((_QWORD *)v677 + 1);
                                    if ( v674 )
                                    {
                                      v333 = GetProcessHeap();
                                      HeapFree(v333, 0, (LPVOID)v674);
                                      v332 = v677;
                                      *((_QWORD *)v677 + 1) = 0LL;
                                    }
                                    v674 = v332[3];
                                    if ( v674 )
                                    {
                                      v334 = GetProcessHeap();
                                      HeapFree(v334, 0, (LPVOID)v674);
                                      v332 = v677;
                                      *((_QWORD *)v677 + 3) = 0LL;
                                    }
                                    v674 = v332[5];
                                    if ( v674 )
                                    {
                                      v335 = GetProcessHeap();
                                      HeapFree(v335, 0, (LPVOID)v674);
                                      *((_QWORD *)v677 + 5) = 0LL;
                                    }
                                    v336 = GetProcessHeap();
                                    HeapFree(v336, 0, v677);
                                    v223 = 0LL;
                                  }
                                  v221 = (SIZE_T *)v675;
LABEL_336:
                                  if ( v222 < 0 )
                                  {
                                    v678 = 0LL;
                                    if ( v221 )
                                    {
                                      v674 = v221[1];
                                      if ( v674 )
                                      {
                                        v297 = GetProcessHeap();
                                        HeapFree(v297, 0, (LPVOID)v674);
                                        v221 = (SIZE_T *)v675;
                                        *((_QWORD *)v675 + 1) = 0LL;
                                      }
                                      v674 = v221[3];
                                      if ( v674 )
                                      {
                                        v298 = GetProcessHeap();
                                        HeapFree(v298, 0, (LPVOID)v674);
                                        v221 = (SIZE_T *)v675;
                                        *((_QWORD *)v675 + 3) = 0LL;
                                      }
                                      v674 = v221[5];
                                      if ( v674 )
                                      {
                                        v299 = GetProcessHeap();
                                        HeapFree(v299, 0, (LPVOID)v674);
                                        *((_QWORD *)v675 + 5) = 0LL;
                                      }
                                      v300 = GetProcessHeap();
                                      HeapFree(v300, 0, v675);
                                      v678 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v678 = v221;
                                  }
                                  LODWORD(v1) = v222 | 0x10000000;
                                  if ( (int)v1 >= 0 )
                                  {
                                    v237 = v678;
                                    if ( v678 )
                                    {
                                      Src = (LPVOID)*((_QWORD *)v678 + 1);
                                      if ( Src )
                                      {
                                        if ( *(_DWORD *)v678 )
                                        {
                                          v676 = *(unsigned int *)v678 - 8LL;
                                          v720 = DirectUI::HAlloc((DirectUI *)v676, v223);
                                          v238 = (unsigned int *)v720;
                                          if ( !v720 )
                                          {
LABEL_353:
                                            v720 = 0LL;
                                            LODWORD(v1) = -805306367;
                                            goto LABEL_162;
                                          }
                                          v239 = 0;
                                          v240 = (unsigned __int8 *)Src;
                                          dwBytes = v676 & 7;
                                          v241 = (SIZE_T)v720;
                                          v671 = 0;
                                          v718 = (void *)0x7F1137FAB69605ELL;
                                          v675 = Src;
                                          v680 = (size_t)v720;
                                          if ( (v676 & 7) != 0 )
                                          {
                                            LODWORD(v685) = 0;
                                            LODWORD(v673) = 0;
                                            v672 = 0;
                                            v285 = v670;
                                            v286 = v669;
                                            v287 = 0;
                                            v288 = 0;
                                            LODWORD(v692) = 56;
                                            do
                                            {
                                              v289 = *v240++;
                                              LODWORD(Size) = v289;
                                              v290 = (int)v692;
                                              if ( v672 >= 4 )
                                              {
                                                LODWORD(Size) = (_DWORD)Size << (char)v692;
                                                v288 |= Size;
                                              }
                                              else
                                              {
                                                LODWORD(Size) = (_DWORD)Size << ((_BYTE)v692 - 32);
                                                v287 |= Size;
                                                v290 = (int)v692;
                                              }
                                              ++v672;
                                              LODWORD(v692) = v290 - 8;
                                            }
                                            while ( (int)v672 < (int)dwBytes );
                                            v675 = v240;
                                            v291 = v240;
                                            v292 = v287 ^ 0x92F65A5;
                                            LODWORD(v673) = v287;
                                            v2 = v698;
                                            v293 = v288 ^ 0x699A899C;
                                            v672 = 0;
                                            v294 = v673;
                                            LODWORD(v685) = v288;
                                            v239 = v671;
                                            LODWORD(v668) = v292;
                                            LODWORD(v692) = v293;
                                            do
                                            {
                                              v670 = v285;
                                              v693 = v680 + 1;
                                              if ( (int)v672 >= 4 )
                                              {
                                                v295 = ((_DWORD)v692 << 8) | ((unsigned __int64)(unsigned int)v692 >> 24);
                                                LODWORD(v692) = v295;
                                              }
                                              else
                                              {
                                                v295 = ((_DWORD)v668 << 8) | ((unsigned __int64)(unsigned int)v668 >> 24);
                                                LODWORD(v668) = v295;
                                              }
                                              *(_BYTE *)v680 = v295;
                                              v680 = v693;
                                              v296 = (int)++v672 < (int)dwBytes;
                                              v285 = v670;
                                            }
                                            while ( v296 );
                                            LODWORD(v673) = v294;
                                            v238 = (unsigned int *)v720;
                                            v675 = v291;
                                            LODWORD(Size) = v293;
                                            v669 = v286;
                                            v241 = v693;
                                            LODWORD(v692) = v292;
                                            v678 = v237;
                                            v719 = v60;
                                            v690 = v3;
                                            v688 = (SIZE_T)v6;
                                            if ( (unsigned int)dwBytes > 4 )
                                            {
                                              LODWORD(Size) = (unsigned int)Size >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
                                            }
                                            else
                                            {
                                              LODWORD(Size) = 0;
                                              if ( (unsigned int)dwBytes < 4 )
                                                LODWORD(v692) = v292 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
                                            }
                                            v242 = v673;
                                          }
                                          else
                                          {
                                            LODWORD(v685) = -1;
                                            v242 = 0;
                                            LODWORD(Size) = 0;
                                            LODWORD(v692) = 0;
                                          }
                                          v243 = v676;
                                          if ( v676 >> 3 )
                                          {
                                            v244 = (_BYTE *)(v241 + 7);
                                            v245 = HIDWORD(v718);
                                            v246 = v676 >> 3;
                                            v247 = (unsigned int)v692;
                                            v248 = (unsigned __int8 *)v675 + 2;
                                            v249 = Size;
                                            v682 = WORD1(v718);
                                            v250 = WORD2(v718);
                                            LODWORD(v673) = 24670;
                                            v251 = v685;
                                            v672 = WORD2(v718);
                                            do
                                            {
                                              v252 = *(v248 - 1) | (*(v248 - 2) << 8);
                                              v253 = v248[2] << 8;
                                              v254 = *v248;
                                              v248 += 8;
                                              v255 = *(v248 - 7) | ((v254 | (v252 << 8)) << 8);
                                              v256 = v255 ^ v247;
                                              v257 = *(v248 - 3) | ((*(v248 - 4) | ((*(v248 - 5) | v253) << 8)) << 8);
                                              v258 = v245 ^ v256 ^ v257 ^ v249 ^ 0xAB69605E;
                                              v259 = (__ROR4__(v258, 22) + v250 * __ROR4__(v258 + 1419157410, 27)) ^ v256;
                                              v260 = (WORD1(v718) * __ROR4__(v259 + v245, 9) - __ROR4__(v259, 30)) ^ v258;
                                              v261 = (v673 * (v260 - v672) - (v260 >> 13)) ^ v259;
                                              v262 = (HIWORD(v718) * __ROR4__(WORD1(v718) ^ v261, 26)
                                                    - __ROR4__(v261, 30)) ^ v260;
                                              v263 = (v245 - (v262 ^ 0xAB69605E)) ^ v261;
                                              v264 = (v682 * (v672 ^ v263)) ^ __ROR4__(v263, 6) ^ v262;
                                              v265 = (__ROR4__(v264, 30) + v673 * __ROR4__(v264 + v245, 15)) ^ v263;
                                              v266 = (HIWORD(v718) * __ROR4__(v265 + 1419157410, 14) - __ROR4__(v265, 24)) ^ v264;
                                              v267 = __ROR4__(v266, 10) ^ (v672 * __ROR4__(v266 ^ 0xAB69605E, 12)) ^ v265;
                                              v268 = (v267 >> 10) ^ (WORD1(v718) * (v267 ^ HIWORD(v718))) ^ v266;
                                              v269 = (HIWORD(v718) * (v673 + __ROR4__(~v268, 5))) ^ v267;
                                              v270 = v268 ^ (v269 - HIWORD(v718)) ^ 0xAB69605E;
                                              v271 = ((v270 >> 2) + v672 * __ROR4__(HIWORD(v718) ^ v270, 30)) ^ v269;
                                              v272 = (__ROR4__(v271, 25) + WORD1(v718) * __ROR4__(v271 - v245, 6)) ^ v270;
                                              v273 = (v673 * (v672 ^ v272) + __ROR4__(v272, 9)) ^ v271;
                                              v274 = (__ROR4__(v273, 25)
                                                    + HIWORD(v718) * __ROR4__(WORD1(v718) ^ v273, 27)) ^ v272;
                                              v275 = v245 ^ v273 ^ v274 ^ 0xAB69605E;
                                              v276 = (v672 * (__ROR4__(v275, 3) - WORD1(v718))) ^ v274;
                                              v277 = (v673 * __ROR4__(v276 - v245, 1) - __ROR4__(v276, 6)) ^ v275;
                                              v278 = (__ROR4__(v277, 18) + HIWORD(v718)
                                                                         * __ROR4__(v277 - 1419157410, 29)) ^ v276;
                                              v279 = (v672 * __ROR4__(v278 - 1419157410, 17) - __ROR4__(v278, 14)) ^ v277;
                                              v280 = (v279 >> 3) ^ (WORD1(v718) * (v673 ^ v279)) ^ v278;
                                              v281 = __ROR4__(v280, 30);
                                              v282 = __ROR4__(v245 ^ v280, 28);
                                              v249 = v251 ^ v280;
                                              v251 = v257;
                                              v247 = v242 ^ v279 ^ v281 ^ (v673 * v282);
                                              *(v244 - 4) = v247;
                                              *v244 = v249;
                                              v244 += 8;
                                              *(v244 - 13) = (unsigned __int64)v247 >> 8;
                                              *(v244 - 9) = BYTE1(v249);
                                              v250 = v672;
                                              *(v244 - 14) = (unsigned __int16)((unsigned __int64)v247 >> 8) >> 8;
                                              *(v244 - 10) = (unsigned __int16)(v249 >> 8) >> 8;
                                              *(v244 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v247 >> 8) | (v247 << 24)) >> 8) | ((((unsigned __int64)v247 >> 8) | (v247 << 24)) << 24),
                                                               8);
                                              v242 = v255;
                                              *(v244 - 11) = __ROR4__(
                                                               (((v249 >> 8) | (v249 << 24)) >> 8) | (((v249 >> 8) | (v249 << 24)) << 24),
                                                               8);
                                              --v246;
                                            }
                                            while ( v246 );
                                            v239 = v671;
                                            v2 = v698;
                                            v6 = (void *)v688;
                                            v3 = v690;
                                            v60 = (unsigned __int8 *)v719;
                                            v237 = v678;
                                            v238 = (unsigned int *)v720;
                                            v243 = v676;
                                          }
                                          for ( i2 = 0LL; i2 < v243; ++i2 )
                                            v239 ^= *((_BYTE *)v238 + i2);
                                          v680 = (size_t)v670;
                                          v284 = v669;
                                          v678 = v237;
                                          if ( v239 != *(_QWORD *)((char *)Src + v243) )
                                          {
                                            DirectUI::HFree((DirectUI *)v238, v669);
                                            goto LABEL_353;
                                          }
                                          v337 = (void *)v680;
                                          v338 = v237;
                                          v678 = v237;
                                          v670 = (LPVOID)v680;
                                          if ( (unsigned int)v243 >= 4 )
                                          {
                                            v682 = *v238;
                                            v674 = (SIZE_T)(v238 + 1);
                                            v670 = (LPVOID)v680;
                                            v678 = v237;
                                            v720 = v238;
                                            if ( v238 + 1 < v238 )
                                              goto LABEL_160;
                                            if ( (unsigned int)(v243 - 4) < 4 )
                                            {
                                              v132 = -1073741762;
LABEL_446:
                                              v720 = v238;
                                              v678 = v338;
                                              v670 = v337;
                                              v669 = v284;
                                              goto LABEL_161;
                                            }
                                            v339 = v238[1];
                                            v331 = (char *)(v238 + 2);
                                            LODWORD(v668) = v238[1];
                                            v718 = v238 + 2;
                                            if ( (unsigned __int64)(v238 + 2) < v674 )
                                            {
                                              v132 = -1073741675;
LABEL_470:
                                              v670 = v337;
                                              v678 = v338;
                                              v720 = v238;
                                              goto LABEL_161;
                                            }
                                            v690 = v669;
                                            v675 = (LPVOID)v680;
                                            dwBytes = (SIZE_T)v338;
                                            if ( (int)v243 - 8 >= (unsigned int)v339 )
                                            {
                                              if ( (unsigned int)v339 < 0xFFFFFFF8 )
                                              {
                                                Size = (unsigned int)v339;
                                                v680 = (size_t)&v331[v339];
                                                if ( (char *)v238 + (unsigned int)v243 < &v331[v339]
                                                  || (unsigned int)v243 + -8LL - (unsigned __int64)(unsigned int)v339 >= 8 )
                                                {
                                                  v132 = -1073741762;
                                                  v678 = (LPVOID)dwBytes;
                                                  v670 = v675;
                                                  v669 = v690;
                                                  v720 = v238;
                                                  goto LABEL_161;
                                                }
                                                v284 = v690;
                                                v692 = 0LL;
                                                v329 = 0LL;
                                                v672 = 0;
                                                v132 = 0;
                                                v337 = v675;
                                                v720 = v238;
                                                v338 = (void *)dwBytes;
                                                v670 = v675;
                                                v678 = (LPVOID)dwBytes;
                                                v669 = v690;
                                                if ( v238 != (unsigned int *)-8LL )
                                                {
                                                  v328 = (_DWORD *)v680;
                                                  v327 = v238 + 2;
                                                  v720 = v238;
                                                  v670 = v675;
                                                  v669 = v690;
                                                  if ( v680 < (unsigned __int64)v331 )
                                                  {
                                                    v678 = (LPVOID)dwBytes;
                                                    goto LABEL_160;
                                                  }
                                                  v718 = v238 + 2;
                                                  v678 = (LPVOID)dwBytes;
                                                  while ( 1 )
                                                  {
                                                    v693 = dwBytes;
                                                    v677 = v328;
                                                    if ( v327 >= v328 )
                                                      break;
                                                    if ( v327 + 1 < v327 )
                                                      goto LABEL_160;
                                                    v680 = (size_t)v677;
                                                    v669 = v690;
                                                    v670 = v675;
                                                    v678 = (LPVOID)dwBytes;
                                                    v720 = v238;
                                                    v718 = v238 + 2;
                                                    if ( v327 + 1 > v677 )
                                                    {
                                                      v338 = (void *)v693;
                                                      v132 = -1073741811;
                                                      v669 = v690;
                                                      goto LABEL_470;
                                                    }
                                                    if ( *v327 >= 0xFFFFFFFC
                                                      || (_DWORD *)((char *)v327 + (unsigned int)(*v327 + 4)) < v327 )
                                                    {
                                                      goto LABEL_159;
                                                    }
                                                    v327 = (_DWORD *)((char *)v327 + (unsigned int)(*v327 + 4));
                                                    v132 = 0;
                                                    v328 = (_DWORD *)v680;
                                                    if ( (unsigned __int64)v327 > v680 )
                                                    {
                                                      v132 = -1073741811;
                                                      goto LABEL_446;
                                                    }
                                                    ++v672;
                                                  }
                                                  if ( v327 == v328 )
                                                  {
                                                    v329 = v692;
                                                    goto LABEL_438;
                                                  }
                                                  v132 = -1073741811;
LABEL_161:
                                                  LODWORD(v1) = v132 | 0x10000000;
                                                  goto LABEL_162;
                                                }
LABEL_438:
                                                v675 = v690;
                                                v674 = (SIZE_T)v337;
                                                v676 = dwBytes;
                                                v680 = (size_t)v238;
                                                if ( !(_DWORD)v668 )
                                                {
LABEL_441:
                                                  if ( v331 )
                                                  {
                                                    memcpy_0(v329, v331, Size);
                                                    v329 = v692;
                                                  }
                                                  v700[1] = v329;
                                                  v700[0] = (LPVOID)__PAIR64__(v668, v672);
                                                  v720 = (LPVOID)v680;
                                                  v678 = (LPVOID)v676;
                                                  v670 = (LPVOID)v674;
                                                  v669 = v675;
                                                  if ( v682 != v672 )
                                                  {
                                                    v132 = -1073741762;
                                                    v720 = (LPVOID)v680;
                                                    v678 = (LPVOID)v676;
                                                    v670 = (LPVOID)v674;
                                                    v669 = v675;
                                                  }
                                                  goto LABEL_161;
                                                }
                                                v330 = GetProcessHeap();
                                                v329 = HeapAlloc(v330, 8u, Size);
                                                v132 = 0;
                                                v692 = v329;
                                                if ( v329 )
                                                {
                                                  v331 = (char *)v718;
                                                  goto LABEL_441;
                                                }
LABEL_396:
                                                v132 = -1073741801;
                                                goto LABEL_161;
                                              }
LABEL_159:
                                              v720 = v238;
                                              v678 = v338;
                                              v670 = v337;
                                              v669 = v284;
LABEL_160:
                                              v132 = -1073741675;
                                              goto LABEL_161;
                                            }
                                          }
                                          v132 = -1073741762;
                                          goto LABEL_161;
                                        }
                                      }
                                    }
                                    LODWORD(v1) = -805306355;
                                  }
                                  goto LABEL_162;
                                }
                                *((_QWORD *)v677 + 1) = v229;
                                v222 = 0;
                                memcpy_0(v229, v226, v228);
                                v3 = (void *)v673;
                                v6 = (void *)dwBytes;
                                v60 = (unsigned __int8 *)v693;
                                v221 = (SIZE_T *)v677;
                                v230 = v718;
                                v670 = (LPVOID)v685;
                                v669 = Src;
                              }
                              v719 = v60;
                              v688 = (SIZE_T)v6;
                              v690 = v3;
                              if ( v680 == -4LL )
                              {
                                *((_DWORD *)v221 + 4) = 0;
                                v221[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v221 + 4) = (_DWORD)v692;
                                v231 = GetProcessHeap();
                                v232 = HeapAlloc(v231, 8u, v676);
                                v223 = 0LL;
                                if ( !v232 )
                                {
LABEL_792:
                                  v222 = -1073741801;
                                  goto LABEL_449;
                                }
                                *((_QWORD *)v677 + 3) = v232;
                                v222 = 0;
                                memcpy_0(v232, (const void *)(v680 + 4), v676);
                                v230 = v718;
                                v221 = (SIZE_T *)v677;
                                v690 = v3;
                                v688 = (SIZE_T)v6;
                                v719 = v60;
                              }
                              if ( !v230 )
                              {
                                *((_DWORD *)v221 + 8) = 0;
                                v221[5] = 0LL;
                                goto LABEL_335;
                              }
                              v233 = (unsigned int)Size;
                              *((_DWORD *)v221 + 8) = Size;
                              v234 = v233;
                              v674 = v233;
                              v235 = GetProcessHeap();
                              v236 = HeapAlloc(v235, 8u, v234);
                              v223 = 0LL;
                              if ( v236 )
                              {
                                *((_QWORD *)v677 + 5) = v236;
                                v222 = 0;
                                memcpy_0(v236, v718, v674);
                                v221 = (SIZE_T *)v677;
                                v690 = v3;
                                v688 = (SIZE_T)v6;
                                v719 = v60;
LABEL_335:
                                v675 = v221;
                                v223 = 0LL;
                                goto LABEL_336;
                              }
                              goto LABEL_792;
                            }
                          }
LABEL_383:
                          LODWORD(v1) = -805306306;
                          goto LABEL_162;
                        }
                        LODWORD(v1) = -805306219;
                        v670 = v193;
LABEL_358:
                        v669 = v201;
                        goto LABEL_162;
                      }
                      LODWORD(v1) = -805306219;
                    }
                    v193 = v719;
                    v3 = v677;
                  }
LABEL_266:
                  v670 = v193;
LABEL_267:
                  v669 = v192;
                  goto LABEL_162;
                }
              }
            }
          }
        }
      }
      v181 = GetProcessHeap();
      HeapFree(v181, 0, v677);
      LODWORD(v1) = -805306219;
      goto LABEL_162;
    }
    v118 = v677;
LABEL_153:
    v677 = 0LL;
    goto LABEL_154;
  }
LABEL_21:
  lpMem[0] = 0LL;
  v25 = lpMem[1];
  if ( lpMem[1] )
  {
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v25);
    lpMem[1] = 0LL;
  }
  v700[0] = 0LL;
  v27 = v700[1];
  if ( v700[1] )
  {
    v28 = GetProcessHeap();
    HeapFree(v28, 0, v27);
    v700[1] = 0LL;
  }
  if ( v6 )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v6);
  }
  if ( v3 )
  {
    v30 = GetProcessHeap();
    HeapFree(v30, 0, v3);
  }
  if ( (int)v1 >= 0 )
  {
    LODWORD(v1) = 0;
    if ( !v705 )
    {
LABEL_128:
      if ( v708 == 4 )
      {
        v119 = *v2;
        v31 = v711;
      }
      else
      {
        v31 = -1073418210;
        v119 = v701;
      }
      LocalFree(v2);
      goto LABEL_131;
    }
    *(_OWORD *)v695 = 0LL;
    v301 = 0LL;
    *(_OWORD *)v709 = 0LL;
    v302 = GetProcessHeap();
    v303 = HeapAlloc(v302, 8u, 0xA0uLL);
    if ( v303 )
    {
      *v303 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v303[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v303[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v303[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v303[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v303[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v303[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v303[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v303[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v303[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      v304 = GetProcessHeap();
      v305 = HeapAlloc(v304, 8u, 8uLL);
      v301 = v305;
      if ( v305 )
      {
        *v305 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        v674 = __rdtsc();
        LODWORD(v673) = 0;
        LODWORD(v668) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v668) < 0 )
          goto LABEL_409;
        if ( (int)RtlUIntAdd(0, v668, (int *)&v673) < 0 )
          goto LABEL_409;
        LODWORD(v668) = 0;
        if ( (int)RtlUIntAdd(v306 - 4, 160, (int *)&v668) < 0 )
          goto LABEL_409;
        v307 = RtlUIntAdd(v673, v668, (int *)&v673);
        if ( (v309 | v307) < 0 )
          goto LABEL_409;
        LODWORD(v668) = 0;
        if ( (int)RtlUIntAdd(v308 - 4, v308, (int *)&v668) < 0 )
          goto LABEL_409;
        v310 = RtlUIntAdd(v673, v668, (int *)&v673);
        if ( (v312 | v310) < 0 )
          goto LABEL_409;
        LODWORD(v668) = 0;
        if ( (int)RtlUIntAdd(v311 - 4, v311, (int *)&v668) < 0 )
          goto LABEL_409;
        v313 = RtlUIntAdd(v673, v668, (int *)&v673);
        if ( (v314 | v313) < 0 )
          goto LABEL_409;
        HIDWORD(v695[0]) = v673;
        v315 = v673;
        v316 = GetProcessHeap();
        v317 = HeapAlloc(v316, 8u, v315);
        if ( !v317 )
          goto LABEL_409;
        v695[1] = (size_t)v317;
        LODWORD(v694) = 0;
        v693 = 0LL;
        LODWORD(v695[0]) = 0;
        v676 = (SIZE_T)v317;
        v690 = v301;
        v688 = (SIZE_T)v303;
        if ( (int)RtlULongLongAdd((unsigned __int64)v317, 4LL, (__int64 *)&v694) < 0
          || (unsigned __int64)(v322 + 2) > v695[1] + HIDWORD(v695[0]) )
        {
          goto LABEL_409;
        }
        v324 = v694;
        *v322 = 4;
        *v324 = 4;
        v325 = ++LODWORD(v695[0]);
        LODWORD(v681) = 0;
        v680 = 0LL;
        if ( v695[1] == v323 )
        {
          LODWORD(v668) = v323;
          if ( (int)RtlUIntAdd(4u, 160, (int *)&v668) < 0
            || (int)RtlUIntAdd(HIDWORD(v695[0]), v668, (int *)v695 + 1) < 0 )
          {
            goto LABEL_409;
          }
        }
        else
        {
          v424 = (int *)v695[1];
          v689 = v695[1];
          while ( (unsigned int)v323 < v325 )
          {
            v425 = *v424;
            LODWORD(v668) = 0;
            if ( (int)RtlUIntAdd(4u, v425, (int *)&v668) < 0
              || (int)RtlULongLongAdd(v426, (unsigned int)v668, (__int64 *)&v689) < 0 )
            {
              goto LABEL_409;
            }
            v424 = (int *)v689;
            LODWORD(v323) = v427 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v424, 4LL, (__int64 *)&v681) < 0
            || (unsigned __int64)(v428 + 41) > v695[1] + HIDWORD(v695[0]) )
          {
            goto LABEL_409;
          }
          *v428 = 160;
          memcpy_0(v681, v303, 0xA0uLL);
          v326 = 0LL;
        }
        v429 = LODWORD(v695[0]) + 1;
        LODWORD(v681) = 0;
        ++LODWORD(v695[0]);
        v680 = 0LL;
        if ( v301 )
        {
          if ( !(_DWORD)Size )
            goto LABEL_409;
        }
        else if ( (_DWORD)Size )
        {
          goto LABEL_409;
        }
        if ( v695[1] == v326 )
        {
          LODWORD(v668) = v326;
          if ( (int)RtlUIntAdd(4u, Size, (int *)&v668) < 0
            || (int)RtlUIntAdd(HIDWORD(v695[0]), v668, (int *)v695 + 1) < 0 )
          {
            goto LABEL_409;
          }
        }
        else
        {
          v431 = (int *)v695[1];
          v432 = 0;
          v689 = v695[1];
          while ( v432 < v429 )
          {
            v433 = *v431;
            LODWORD(v668) = 0;
            if ( (int)RtlUIntAdd(4u, v433, (int *)&v668) < 0
              || (int)RtlULongLongAdd(v434, (unsigned int)v668, (__int64 *)&v689) < 0 )
            {
              goto LABEL_409;
            }
            v431 = (int *)v689;
            ++v432;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v431, 4LL, (__int64 *)&v681) < 0
            || (unsigned __int64)v436 + v435 + 4 > v695[1] + HIDWORD(v695[0]) )
          {
            goto LABEL_409;
          }
          *v436 = v435;
          v430 = 0LL;
          if ( v301 )
          {
            memcpy_0(v681, v301, v435);
            v430 = 0LL;
          }
        }
        v437 = LODWORD(v695[0]) + 1;
        LODWORD(v681) = 0;
        ++LODWORD(v695[0]);
        v680 = 0LL;
        if ( v695[1] == v430 )
        {
          LODWORD(v668) = v430;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&v668) < 0 || (int)RtlUIntAdd(HIDWORD(v695[0]), v668, (int *)v695 + 1) < 0 )
            goto LABEL_409;
        }
        else
        {
          v438 = (int *)v695[1];
          v689 = v695[1];
          while ( (unsigned int)v430 < v437 )
          {
            v439 = *v438;
            LODWORD(v668) = 0;
            if ( (int)RtlUIntAdd(4u, v439, (int *)&v668) < 0
              || (int)RtlULongLongAdd(v440, (unsigned int)v668, (__int64 *)&v689) < 0 )
            {
              goto LABEL_409;
            }
            v438 = (int *)v689;
            LODWORD(v430) = v441 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v438, 4LL, (__int64 *)&v681) < 0
            || (unsigned __int64)(v442 + 3) > v695[1] + HIDWORD(v695[0]) )
          {
            goto LABEL_409;
          }
          v443 = v681;
          v444 = v674;
          *v442 = 8;
          *v443 = v444;
        }
        ++LODWORD(v695[0]);
        LODWORD(v668) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v668) >= 0 )
        {
          v672 = v668;
          LODWORD(v668) = 0;
          if ( (int)RtlUIntAdd(v612, v612 + 4, (int *)&v668) >= 0 && (int)RtlUIntAdd(v613, v668, (int *)&v672) >= 0 )
          {
            LODWORD(v670) = v672;
            v403 = 0LL;
            v672 = 0;
            v669 = 0LL;
            LODWORD(v692) = 0;
            v675 = 0LL;
            v718 = 0LL;
            LODWORD(v685) = 0;
            Src = 0LL;
            v678 = 0LL;
            v677 = 0LL;
            v674 = __rdtsc();
            v699 = 8;
            v616 = RtlUIntAdd(8u, SHIDWORD(v695[0]), (int *)&v699);
            if ( v616 >= 0 )
            {
              v617 = (v699 + 7) & 0xFFFFFFF8;
              if ( v617 < v699 )
                goto LABEL_409;
              v699 = (v699 + 7) & 0xFFFFFFF8;
              v618 = v617;
              v619 = GetProcessHeap();
              v620 = HeapAlloc(v619, 8u, v618);
              v680 = (size_t)v620;
              if ( v620 )
              {
                dwBytes = (SIZE_T)v620;
                *v620 = v695[0];
                v621 = RtlULongLongAdd((unsigned __int64)v620, 4LL, (__int64 *)&dwBytes);
                v689 = v623;
                v616 = v621;
                if ( v621 < 0
                  || (v624 = dwBytes,
                      *(_DWORD *)dwBytes = HIDWORD(v695[0]),
                      v625 = RtlULongLongAdd(v624, v622, (__int64 *)&dwBytes),
                      v689 = v626,
                      v616 = v625,
                      v625 < 0) )
                {
                  v627 = GetProcessHeap();
                  HeapFree(v627, 0, (LPVOID)v689);
                  v615 = 0;
                }
                else
                {
                  *(_QWORD *)(v699 + v626 - 8) = v674;
                  memcpy_0((void *)dwBytes, (const void *)v695[1], HIDWORD(v695[0]));
                  v615 = v699;
                  v669 = (LPVOID)v680;
                  LODWORD(v692) = v699;
                }
              }
              else
              {
                v616 = -1073741801;
                v615 = 0;
              }
              v690 = v301;
              v688 = (SIZE_T)v303;
            }
            v346 = v616 | 0x10000000;
            if ( v346 < 0 )
              goto LABEL_502;
            v549 = (unsigned __int8 *)v669;
            v719 = 0LL;
            if ( v669 )
            {
              v693 = v615;
              if ( !v615 || (i3 = v615 + 8LL, (v676 = (SIZE_T)DirectUI::HAlloc((DirectUI *)i3, v614)) == 0) )
              {
                v406 = v669;
                v346 = -805306367;
                goto LABEL_504;
              }
              v446 = 0LL;
              v671 = 0;
              if ( (_DWORD)v692 )
              {
                v445 = 0;
                do
                  v445 ^= v549[v446++];
                while ( v446 < (unsigned int)v692 );
                v671 = v445;
              }
              dwBytes = v676;
              v447 = -1;
              v720 = (LPVOID)0xC81ECB17B1B54A58LL;
              LODWORD(Size) = 0;
              v448 = v676;
              LODWORD(v673) = 0;
              v449 = v549;
              v450 = 0;
              v451 = (unsigned __int8)v692 & 7;
              if ( ((unsigned __int8)v692 & 7) != 0 )
              {
                LODWORD(v673) = 0;
                v452 = 0;
                v453 = 56;
                v454 = 0;
                do
                {
                  v455 = *v449++;
                  if ( v454 >= 4 )
                  {
                    v456 = v673;
                    v452 |= v455 << v453;
                  }
                  else
                  {
                    v456 = (v455 << (v453 - 32)) | v673;
                    LODWORD(v673) = v456;
                  }
                  ++v454;
                  v453 -= 8;
                }
                while ( (int)v454 < v451 );
                v403 = (int *)v675;
                v448 = dwBytes;
                v450 = v456 ^ 0xB17A307A;
                LODWORD(Size) = v452;
                v457 = v456 ^ 0xB17A307A;
                v458 = v452;
                v459 = v452 ^ 0x42F6B18D;
                LODWORD(v668) = 0;
                v460 = v459;
                do
                {
                  LODWORD(v673) = v456;
                  v689 = v448 + 1;
                  if ( (int)v668 >= 4 )
                  {
                    v460 = (v460 << 8) | HIBYTE(v460);
                    v461 = v460;
                  }
                  else
                  {
                    v457 = (v457 << 8) | HIBYTE(v457);
                    v461 = v457;
                  }
                  *(_BYTE *)dwBytes = v461;
                  v448 = v689;
                  LODWORD(v668) = v668 + 1;
                  v456 = v673;
                  dwBytes = v689;
                }
                while ( (int)v668 < v451 );
                v2 = v698;
                LODWORD(Size) = v458;
                v669 = v549;
                v688 = (SIZE_T)v303;
                v690 = v301;
                if ( (unsigned int)v451 <= 4 )
                {
                  v447 = 0;
                  if ( (unsigned int)v451 < 4 )
                    v450 = v450 >> (8 * (4 - v451)) << (8 * (4 - v451));
                }
                else
                {
                  v447 = v459 >> (8 * (8 - v451)) << (8 * (8 - v451));
                }
              }
              v500 = (unsigned int)v692;
              v674 = (unsigned __int64)(unsigned int)v692 >> 3;
              if ( v674 )
              {
                v628 = WORD2(v720);
                v492 = v673;
                v498 = Size;
                v499 = v674;
                LODWORD(v668) = WORD1(v720);
                v682 = HIDWORD(v720) ^ 0xB1B54A58;
                v629 = HIDWORD(v720) ^ 0xB1B54A58;
                v496 = v449 + 2;
                v680 = v448 + 7;
                do
                {
                  v462 = v496[1] | ((*v496 | ((*(v496 - 1) | (*(v496 - 2) << 8)) << 8)) << 8);
                  v463 = v496[5] | ((v496[4] | ((v496[3] | (v496[2] << 8)) << 8)) << 8);
                  v674 = (SIZE_T)(v496 + 8);
                  v464 = v463 ^ v447;
                  v465 = v462 ^ HIDWORD(v720) ^ (v464 - 19032) ^ v450;
                  v466 = (__ROR4__(v465, 7) + WORD1(v720) * __ROR4__(HIDWORD(v720) ^ v465, 15)) ^ v464;
                  v467 = (v628 * __ROR4__(v466 - 1313519016, 9) - __ROR4__(v466, 10)) ^ v465;
                  v468 = (__ROR4__(v467, 27) + HIWORD(v720) * __ROR4__(v467 ^ v628, 28)) ^ v466;
                  v469 = (HIDWORD(v720) - (v468 ^ 0xB1B54A58)) ^ v467;
                  v470 = (WORD1(v720) * (v469 - 19032) - (v469 >> 6)) ^ v468;
                  v471 = (19032 * (v628 ^ __ROR4__(v470, 15))) ^ v469;
                  v472 = (v628 * (HIWORD(v720) + __ROR4__(~v471, 3))) ^ v470;
                  v473 = (v472 - 19032 - HIDWORD(v720)) ^ v471;
                  v474 = (v668 * (v473 ^ HIWORD(v720))) ^ __ROR4__(v473, 10) ^ v472;
                  v475 = __ROR4__(v474, 3) ^ (v628 * __ROR4__(v474 ^ 0x4A58, 26)) ^ v473;
                  v476 = (19032 * (__ROR4__(v475, 15) - HIWORD(v720))) ^ v474;
                  v477 = (v476 >> 15) ^ (19032 * ((8 * (v476 - v628)) | ((v476 - v628) >> 29))) ^ (v476 >> 1) ^ (19032 * (v476 ^ HIWORD(v720))) ^ v475;
                  v478 = (WORD1(v720) * (v477 - v628) - (v477 >> 13)) ^ v476;
                  v479 = __ROR4__(v478, 11) ^ (v628 * __ROR4__(-1313519016 - v478, 9)) ^ v477;
                  v480 = (v479 - HIWORD(v720) + 1313519016) ^ v478;
                  v481 = (19032 * (v480 ^ WORD1(v720)) - __ROR4__(v480, 7)) ^ v479;
                  v482 = (WORD1(v720) * __ROR4__(v481 ^ HIWORD(v720), 28) - __ROR4__(v481, 16)) ^ v480;
                  v483 = (__ROR4__(v482, 4) + v628 * __ROR4__(-1313519016 - v482, 10)) ^ v481;
                  v484 = __ROR4__(v483, 9) ^ (HIWORD(v720) * __ROR4__(v483 + 1313519016, 4)) ^ v482;
                  v485 = (19032 * __ROR4__(v484 ^ HIDWORD(v720), 24) - __ROR4__(v484, 30)) ^ v483;
                  v486 = (WORD1(v720) * __ROR4__(HIDWORD(v720) - v485, 11) - __ROR4__(v485, 12)) ^ v484;
                  v487 = (v486 >> 8) ^ (v628 * (v486 ^ WORD1(v720))) ^ v485;
                  v682 = v492 ^ v487;
                  v488 = v498 ^ v487 ^ v629 ^ v486;
                  v489 = v492 ^ v487;
                  v490 = (_BYTE *)v680;
                  v491 = v492 ^ v487;
                  v680 += 8LL;
                  v492 = v462;
                  LODWORD(v692) = v488;
                  *(v490 - 4) = v682;
                  *v490 = v488;
                  v493 = (v491 >> 8) | (v489 << 24);
                  *(v490 - 5) = v493;
                  v494 = (v488 >> 8) | (v488 << 24);
                  *(v490 - 1) = BYTE1(v488);
                  v495 = (v493 >> 8) | (v493 << 24);
                  v496 = (unsigned __int8 *)v674;
                  *(v490 - 6) = v495;
                  v497 = (v494 >> 8) | (v494 << 24);
                  v450 = v682;
                  *(v490 - 2) = v497;
                  *(v490 - 7) = __ROR4__(v495, 8);
                  v447 = (int)v692;
                  *(v490 - 3) = __ROR4__(v497, 8);
                  v498 = v463;
                  --v499;
                }
                while ( v499 );
                v2 = v698;
                v301 = v690;
                v303 = (_OWORD *)v688;
                v403 = (int *)v675;
                v500 = v693;
              }
              *(_QWORD *)(v676 + v500) = v671;
              v501 = GetProcessHeap();
              v502 = HeapAlloc(v501, 8u, 0x30uLL);
              v503 = 0LL;
              if ( v502 )
                v503 = v502;
              v675 = v503;
              v674 = 0LL;
              v504 = v502 == 0LL ? 0xC0000017 : 0;
              if ( v502 )
              {
                v505 = v675;
                v506 = i3;
                *(_DWORD *)v675 = i3;
                v507 = GetProcessHeap();
                v508 = HeapAlloc(v507, 8u, v506);
                if ( v508 )
                {
                  v505[1] = v508;
                  memcpy_0(v508, (const void *)v676, v506);
                  v509 = v669;
                  *((_DWORD *)v505 + 4) = 160;
                  v510 = GetProcessHeap();
                  v511 = HeapAlloc(v510, 8u, 0xA0uLL);
                  if ( v511 )
                  {
                    v505[3] = v511;
                    *v511 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v511[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v511[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v511[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v511[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v511[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v511[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v511[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v511[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v511[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v505 + 8) = 8;
                    v512 = GetProcessHeap();
                    v513 = HeapAlloc(v512, 8u, 8uLL);
                    if ( v513 )
                    {
                      v505[5] = v513;
                      v514 = (int *)v675;
                      v504 = 0;
                      **((_QWORD **)v675 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v515 = v514;
                      goto LABEL_590;
                    }
                  }
                  v504 = -1073741801;
LABEL_654:
                  v550 = v675;
                  if ( v675 )
                  {
                    v674 = *((_QWORD *)v675 + 1);
                    if ( v674 )
                    {
                      v551 = GetProcessHeap();
                      HeapFree(v551, 0, (LPVOID)v674);
                      v550 = v675;
                      *((_QWORD *)v675 + 1) = 0LL;
                    }
                    v674 = v550[3];
                    if ( v674 )
                    {
                      v552 = GetProcessHeap();
                      HeapFree(v552, 0, (LPVOID)v674);
                      v550 = v675;
                      *((_QWORD *)v675 + 3) = 0LL;
                    }
                    v674 = v550[5];
                    if ( v674 )
                    {
                      v553 = GetProcessHeap();
                      HeapFree(v553, 0, (LPVOID)v674);
                      *((_QWORD *)v675 + 5) = 0LL;
                    }
                    v554 = GetProcessHeap();
                    HeapFree(v554, 0, v675);
                  }
                  if ( v504 < 0 )
                  {
LABEL_591:
                    v669 = v509;
                    v688 = (SIZE_T)v303;
                    v690 = v301;
                    v675 = v403;
                    v516 = GetProcessHeap();
                    HeapFree(v516, 0, (LPVOID)v676);
                    v517 = v719;
                    if ( v719 )
                    {
                      v674 = *((_QWORD *)v719 + 1);
                      if ( v674 )
                      {
                        v518 = GetProcessHeap();
                        HeapFree(v518, 0, (LPVOID)v674);
                        v517 = v719;
                        *((_QWORD *)v719 + 1) = 0LL;
                      }
                      v674 = v517[3];
                      if ( v674 )
                      {
                        v519 = GetProcessHeap();
                        HeapFree(v519, 0, (LPVOID)v674);
                        v517 = v719;
                        *((_QWORD *)v719 + 3) = 0LL;
                      }
                      v674 = v517[5];
                      if ( v674 )
                      {
                        v520 = GetProcessHeap();
                        HeapFree(v520, 0, (LPVOID)v674);
                        *((_QWORD *)v719 + 5) = 0LL;
                      }
                      v521 = GetProcessHeap();
                      HeapFree(v521, 0, v719);
                      v675 = v403;
                      v690 = v301;
                      v688 = (SIZE_T)v303;
                      v669 = v509;
                    }
                    v346 = v504 | 0x10000000;
                    v680 = (size_t)v509;
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v522 = *v403;
                    LODWORD(v673) = 4;
                    v706 = 0;
                    v524 = RtlUIntAdd(4u, v522, (int *)&v673);
                    if ( v524 >= 0 )
                    {
                      v524 = RtlUIntAdd(v673, v523, (int *)&v673);
                      if ( v524 >= 0 )
                      {
                        v524 = RtlUIntAdd(v673, v403[4], (int *)&v673);
                        if ( v524 >= 0 )
                        {
                          v524 = RtlUIntAdd(v673, 4, (int *)&v673);
                          if ( v524 >= 0 )
                          {
                            v524 = RtlUIntAdd(v673, v403[8], (int *)&v673);
                            if ( v524 >= 0 )
                            {
                              v706 = v673;
                              v525 = v673;
                              v526 = GetProcessHeap();
                              v527 = HeapAlloc(v526, 8u, v525);
                              if ( !v527 )
                              {
                                v346 = -805306345;
                                goto LABEL_502;
                              }
                              *v527 = *v403;
                              v720 = v527;
                              v524 = RtlULongLongAdd((unsigned __int64)v527, 4LL, (__int64 *)&v720);
                              if ( v524 < 0 )
                                goto LABEL_667;
                              memcpy_0(v720, *((const void **)v403 + 1), (unsigned int)*v403);
                              v524 = RtlULongLongAdd((unsigned __int64)v720, (unsigned int)*v403, (__int64 *)&v720);
                              if ( v524 < 0 )
                                goto LABEL_667;
                              v555 = v720;
                              *(_DWORD *)v720 = v403[4];
                              v524 = RtlULongLongAdd((unsigned __int64)v555, 4LL, (__int64 *)&v720);
                              if ( v524 < 0
                                || (memcpy_0(v720, *((const void **)v403 + 3), (unsigned int)v403[4]),
                                    v524 = RtlULongLongAdd(
                                             (unsigned __int64)v720,
                                             (unsigned int)v403[4],
                                             (__int64 *)&v720),
                                    v524 < 0)
                                || (v556 = v720,
                                    *(_DWORD *)v720 = v403[8],
                                    v524 = RtlULongLongAdd((unsigned __int64)v556, 4LL, (__int64 *)&v720),
                                    v524 < 0)
                                || (memcpy_0(v720, *((const void **)v403 + 5), (unsigned int)v403[8]),
                                    v524 = RtlULongLongAdd(
                                             (unsigned __int64)v720,
                                             (unsigned int)v403[8],
                                             (__int64 *)&v720),
                                    v524 < 0) )
                              {
LABEL_667:
                                v630 = GetProcessHeap();
                                HeapFree(v630, 0, v527);
                              }
                              else
                              {
                                LODWORD(v685) = v706;
                                v718 = v527;
                              }
                            }
                          }
                        }
                      }
                    }
                    v346 = v524 | 0x10000000;
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v702 = 8;
                    v557 = RtlUIntAdd(8u, (int)v670, (int *)&v702);
                    v346 = v557 | 0x10000000;
                    if ( v557 < 0 )
                      goto LABEL_502;
                    v560 = (v702 + 7) & 0xFFFFFFF8;
                    if ( v560 < v702 )
                    {
                      v346 = -1073741675;
                      goto LABEL_502;
                    }
                    v707 = (v702 + 7) & 0xFFFFFFF8;
                    v718 = v558;
                    v303 = v559;
                    v346 = RtlUIntAdd(v560, 8, (int *)&v707);
                    if ( v346 < 0 )
                      goto LABEL_676;
                    v631 = v562;
                    v669 = v562;
                    v718 = v561;
                    if ( !v695[1] )
                    {
                      v346 = -1073741811;
LABEL_676:
                      v406 = v562;
LABEL_503:
                      if ( !v406 )
                      {
LABEL_505:
                        if ( v403 )
                        {
                          v653 = (void *)*((_QWORD *)v403 + 1);
                          if ( v653 )
                          {
                            v654 = GetProcessHeap();
                            HeapFree(v654, 0, v653);
                            *((_QWORD *)v403 + 1) = 0LL;
                          }
                          v655 = (void *)*((_QWORD *)v403 + 3);
                          if ( v655 )
                          {
                            v656 = GetProcessHeap();
                            HeapFree(v656, 0, v655);
                            *((_QWORD *)v403 + 3) = 0LL;
                          }
                          v657 = (void *)*((_QWORD *)v403 + 5);
                          if ( v657 )
                          {
                            v658 = GetProcessHeap();
                            HeapFree(v658, 0, v657);
                            *((_QWORD *)v403 + 5) = 0LL;
                          }
                          v659 = GetProcessHeap();
                          HeapFree(v659, 0, v403);
                        }
                        v408 = v718;
                        if ( v718 )
                        {
                          v409 = GetProcessHeap();
                          HeapFree(v409, 0, v408);
                        }
                        v410 = Src;
                        if ( Src )
                        {
                          v411 = GetProcessHeap();
                          HeapFree(v411, 0, v410);
                        }
                        v412 = v678;
                        if ( v678 )
                        {
                          v660 = (void *)*((_QWORD *)v678 + 1);
                          if ( v660 )
                          {
                            v661 = GetProcessHeap();
                            HeapFree(v661, 0, v660);
                            v412[1] = 0LL;
                          }
                          v662 = (void *)v412[3];
                          if ( v662 )
                          {
                            v663 = GetProcessHeap();
                            HeapFree(v663, 0, v662);
                            v412[3] = 0LL;
                          }
                          v664 = (void *)v412[5];
                          if ( v664 )
                          {
                            v665 = GetProcessHeap();
                            HeapFree(v665, 0, v664);
                            v412[5] = 0LL;
                          }
                          v666 = GetProcessHeap();
                          HeapFree(v666, 0, v412);
                        }
                        v413 = v677;
                        if ( v677 )
                        {
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v413);
                        }
                        if ( v346 >= 0 )
                        {
                          if ( LODWORD(v709[0]) )
                          {
                            v415 = v709[1];
                            if ( v709[1] )
                            {
                              v689 = (SIZE_T)v709[1];
                              if ( (int)RtlULongLongAdd((unsigned __int64)v709[1], 4LL, (__int64 *)&v689) >= 0 )
                              {
                                v419 = (int *)v689;
                                if ( !*v415 )
                                  v419 = 0LL;
                                if ( *v415 == (_DWORD)v418 && *v419 >= 0 && v415 && v417 > v416 )
                                {
                                  for ( i3 = (SIZE_T)v415; ; v415 = (_DWORD *)i3 )
                                  {
                                    v420 = RtlULongLongAdd((unsigned __int64)v415, v418, (__int64 *)&i3);
                                    if ( v422 >= v421
                                      || v420 < 0
                                      || (int)RtlULongLongAdd(i3, (unsigned int)*v415, (__int64 *)&i3) < 0 )
                                    {
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_409;
                      }
LABEL_504:
                      v407 = GetProcessHeap();
                      HeapFree(v407, 0, v406);
                      goto LABEL_505;
                    }
                    v632 = 1;
                    v718 = v561;
                    if ( LODWORD(v695[0]) <= 1 )
                      goto LABEL_831;
                    v633 = (unsigned int *)v695[1];
                    v634 = 0;
                    i3 = v695[1];
                    v675 = v403;
                    v690 = v301;
                    v688 = (SIZE_T)v303;
                    v669 = v631;
                    while ( v634 < v632 )
                    {
                      LODWORD(v670) = *v633;
                      v346 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&i3);
                      if ( v346 < 0 )
                        goto LABEL_502;
                      v346 = RtlULongLongAdd(i3, (unsigned int)v670, (__int64 *)&i3);
                      if ( v346 < 0 )
                        goto LABEL_502;
                      v633 = (unsigned int *)i3;
                      v634 = v632 + v635;
                    }
                    v682 = *v633;
                    v346 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&i3);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v718 = v636;
                    if ( !v695[1] || (v718 = v636, LODWORD(v695[0]) <= 2) )
                    {
LABEL_831:
                      v346 = -1073741811;
                      goto LABEL_502;
                    }
                    v637 = (_DWORD *)v695[1];
                    v638 = 0;
                    i3 = v695[1];
                    while ( v638 < 2 )
                    {
                      LODWORD(v670) = *v637;
                      v346 = RtlULongLongAdd((unsigned __int64)v637, 4LL, (__int64 *)&i3);
                      if ( v346 < 0 )
                        goto LABEL_502;
                      v346 = RtlULongLongAdd(i3, (unsigned int)v670, (__int64 *)&i3);
                      if ( v346 < 0 )
                        goto LABEL_502;
                      v637 = (_DWORD *)i3;
                      v638 = v639 + v640;
                    }
                    v346 = RtlULongLongAdd((unsigned __int64)v637, 4LL, (__int64 *)&i3);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v718 = v641;
                    LODWORD(v673) = v642;
                    v346 = RtlUIntAdd(v642, v707, (int *)&v673);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v346 = RtlUIntAdd(v673, v563, (int *)&v673);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v346 = RtlUIntAdd(v673, v682, (int *)&v673);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v346 = RtlUIntAdd(v673, v564, (int *)&v673);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v346 = RtlUIntAdd(v673, v565, (int *)&v673);
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v567 = v673;
                    v718 = v566;
                    if ( (unsigned int)v673 > 0x400000 )
                    {
                      v346 = -2147418113;
                      goto LABEL_502;
                    }
                    v672 = v673;
                    v568 = GetProcessHeap();
                    v569 = HeapAlloc(v568, 8u, v567);
                    v570 = Src;
                    if ( v569 )
                      v570 = v569;
                    Src = v570;
                    v346 = v569 != 0LL ? 0x10000000 : -805306345;
                    if ( !v569 )
                      goto LABEL_502;
                    hModule = 0LL;
                    v714 = 0LL;
                    v715 = 0LL;
                    if ( !v718 || !v570 )
                    {
                      v346 = -2147024809;
                      goto LABEL_502;
                    }
                    LODWORD(v715) = v685;
                    *(_QWORD *)((char *)&v715 + 4) = v672;
                    *(_QWORD *)&v714 = v718;
                    *((_QWORD *)&v714 + 1) = v570;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v571 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v572 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))v571)(
                               134LL,
                               &v714,
                               32LL,
                               0LL);
                      v346 = v572 | 0x10000000;
                      if ( v572 >= 0 )
                      {
                        v528 = DWORD1(v715);
LABEL_615:
                        dwBytes = 0LL;
                        LODWORD(v673) = 0;
                        v719 = Src;
                        if ( v528 < 4 )
                          goto LABEL_845;
                        v529 = *(unsigned int *)Src;
                        LODWORD(v670) = *(_DWORD *)Src;
                        v344 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&v719);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        v344 = RtlUIntAdd(0, v530, (int *)&v673);
                        if ( v344 < 0 )
                        {
                          v345 = v531;
                          goto LABEL_474;
                        }
                        if ( v532 - (int)v673 < (unsigned int)v529 )
                          goto LABEL_845;
                        v680 = (size_t)v719;
                        v689 = v529;
                        v344 = RtlULongLongAdd((unsigned __int64)v719, (unsigned int)v529, (__int64 *)&v719);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        v344 = RtlUIntAdd(v673, v529, (int *)&v673);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        if ( v533 - (int)v673 < v534 )
                          goto LABEL_845;
                        v682 = *(_DWORD *)v719;
                        v344 = RtlULongLongAdd((unsigned __int64)v719, 4LL, (__int64 *)&v719);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        v344 = RtlUIntAdd(v673, v535, (int *)&v673);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        if ( v536 - (int)v673 < (unsigned int)v537 )
                          goto LABEL_845;
                        v693 = (SIZE_T)v719;
                        v676 = v537;
                        v344 = RtlULongLongAdd((unsigned __int64)v719, (unsigned int)v537, (__int64 *)&v719);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        v344 = RtlUIntAdd(v673, v538, (int *)&v673);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        if ( v539 - (int)v673 < v540 )
                          goto LABEL_845;
                        LODWORD(v668) = *(_DWORD *)v719;
                        v344 = RtlULongLongAdd((unsigned __int64)v719, 4LL, (__int64 *)&v719);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        v344 = RtlUIntAdd(v673, 4, (int *)&v673);
                        if ( v344 < 0 )
                          goto LABEL_473;
                        if ( v541 - (int)v673 < v542 )
                          goto LABEL_845;
                        v344 = RtlUIntAdd(v673, v542, (int *)&v673);
                        if ( v344 < 0 )
                        {
LABEL_473:
                          v345 = (unsigned int *)v678;
                          goto LABEL_474;
                        }
                        if ( v341 != (_DWORD)v673 || (unsigned int)(v529 + v342 + v343) + 12LL != v341 )
                        {
LABEL_845:
                          v346 = -805306306;
                          goto LABEL_502;
                        }
                        v573 = GetProcessHeap();
                        v574 = (SIZE_T *)HeapAlloc(v573, 8u, 0x30uLL);
                        v340 = 0LL;
                        i3 = (SIZE_T)v574;
                        v575 = 0LL;
                        if ( v574 )
                          v575 = v574;
                        v720 = v575;
                        v674 = 0LL;
                        v344 = v574 == 0LL ? 0xC0000017 : 0;
                        if ( !i3 )
                          goto LABEL_706;
                        if ( v680 )
                        {
                          *(_DWORD *)v575 = (_DWORD)v670;
                          v644 = GetProcessHeap();
                          v645 = HeapAlloc(v644, 8u, v689);
                          v340 = 0LL;
                          if ( !v645 )
                          {
                            v344 = -1073741801;
LABEL_706:
                            if ( v575 )
                            {
                              v674 = v575[1];
                              if ( v674 )
                              {
                                v578 = GetProcessHeap();
                                HeapFree(v578, 0, (LPVOID)v674);
                                v575[1] = 0LL;
                              }
                              v674 = v575[3];
                              if ( v674 )
                              {
                                v579 = GetProcessHeap();
                                HeapFree(v579, 0, (LPVOID)v674);
                                v575[3] = 0LL;
                              }
                              v674 = v575[5];
                              if ( v674 )
                              {
                                v580 = GetProcessHeap();
                                HeapFree(v580, 0, (LPVOID)v674);
                                v575[5] = 0LL;
                              }
                              v543 = GetProcessHeap();
                              HeapFree(v543, 0, v575);
                            }
                            v544 = (SIZE_T *)dwBytes;
                            goto LABEL_633;
                          }
                          v575[1] = (SIZE_T)v645;
                          v344 = 0;
                          memcpy_0(v645, (const void *)v680, v689);
                          v340 = 0LL;
                          v576 = v669;
                          v675 = v403;
                          v690 = v301;
                          v688 = (SIZE_T)v303;
                        }
                        else
                        {
                          *(_DWORD *)v575 = 0;
                          v575[1] = 0LL;
                          v576 = v669;
                        }
                        v577 = v720;
                        if ( v693 )
                        {
                          *((_DWORD *)v720 + 4) = v682;
                          v646 = GetProcessHeap();
                          v647 = HeapAlloc(v646, 8u, v676);
                          v340 = 0LL;
                          if ( !v647 )
                          {
LABEL_853:
                            v575 = (SIZE_T *)v720;
                            v344 = -1073741801;
                            goto LABEL_706;
                          }
                          *((_QWORD *)v720 + 3) = v647;
                          v344 = 0;
                          memcpy_0(v647, (const void *)v693, v676);
                          v340 = 0LL;
                          v577 = v720;
                          v675 = v403;
                          v690 = v301;
                          v688 = (SIZE_T)v303;
                          v669 = v576;
                        }
                        else
                        {
                          *((_DWORD *)v720 + 4) = 0;
                          v577[3] = 0LL;
                        }
                        if ( !v719 )
                        {
                          *((_DWORD *)v577 + 8) = 0;
                          v577[5] = 0LL;
LABEL_705:
                          v544 = v577;
LABEL_633:
                          if ( v344 >= 0 )
                          {
                            v345 = (unsigned int *)v544;
                            v678 = v544;
                          }
                          else
                          {
                            v678 = 0LL;
                            v345 = 0LL;
                            if ( v544 )
                            {
                              v674 = v544[1];
                              if ( v674 )
                              {
                                v545 = GetProcessHeap();
                                HeapFree(v545, 0, (LPVOID)v674);
                                v544[1] = 0LL;
                              }
                              v674 = v544[3];
                              if ( v674 )
                              {
                                v546 = GetProcessHeap();
                                HeapFree(v546, 0, (LPVOID)v674);
                                v544[3] = 0LL;
                              }
                              v674 = v544[5];
                              if ( v674 )
                              {
                                v547 = GetProcessHeap();
                                HeapFree(v547, 0, (LPVOID)v674);
                                v544[5] = 0LL;
                              }
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, v544);
                              v345 = 0LL;
                              v678 = 0LL;
                            }
                          }
LABEL_474:
                          v346 = v344 | 0x10000000;
                          if ( v346 < 0 )
                          {
LABEL_502:
                            v406 = v669;
                            goto LABEL_503;
                          }
                          if ( !v345 || (v347 = *((_QWORD *)v345 + 1), (v676 = v347) == 0) || !*v345 )
                          {
                            v346 = -805306355;
                            goto LABEL_502;
                          }
                          v720 = (LPVOID)(*v345 - 8LL);
                          v348 = (char)v720;
                          v680 = (size_t)DirectUI::HAlloc((DirectUI *)v720, v340);
                          v349 = (DirectUI *)v680;
                          if ( !v680 )
                          {
LABEL_501:
                            v677 = 0LL;
                            v346 = -805306367;
                            goto LABEL_502;
                          }
                          v350 = 0;
                          v719 = (LPVOID)0x7F1137FAB69605ELL;
                          v671 = 0;
                          v351 = v680;
                          v352 = (unsigned __int8 *)v347;
                          i3 = v680;
                          v353 = v348 & 7;
                          if ( (v348 & 7) == 0 )
                          {
                            v359 = 0;
                            LODWORD(Size) = 0;
                            v355 = 0;
LABEL_493:
                            v674 = (unsigned __int64)v720 >> 3;
                            if ( (unsigned __int64)v720 >> 3 )
                            {
                              v366 = HIDWORD(v719);
                              v367 = (_BYTE *)(v351 + 7);
                              v368 = Size;
                              v369 = v352 + 2;
                              v370 = WORD2(v719);
                              v371 = HIDWORD(v719) ^ 0xAB69605E;
                              LODWORD(v685) = 24670;
                              v372 = v674;
                              LODWORD(v670) = WORD2(v719);
                              do
                              {
                                v373 = v369[1] | ((*v369 | ((*(v369 - 1) | (*(v369 - 2) << 8)) << 8)) << 8);
                                v374 = v373 ^ v359;
                                v375 = v369[4] | ((v369[3] | (v369[2] << 8)) << 8);
                                v376 = v369[5];
                                v674 = (SIZE_T)(v369 + 8);
                                v377 = v376 | (v375 << 8);
                                v378 = v366 ^ v374 ^ v377 ^ v355 ^ 0xAB69605E;
                                v379 = (__ROR4__(v378, 22) + v370 * __ROR4__(v378 + 1419157410, 27)) ^ v374;
                                v380 = (WORD1(v719) * __ROR4__(v379 + v366, 9) - __ROR4__(v379, 30)) ^ v378;
                                v381 = (v685 * (v380 - v370) - (v380 >> 13)) ^ v379;
                                v382 = (HIWORD(v719) * __ROR4__(v381 ^ WORD1(v719), 26) - __ROR4__(v381, 30)) ^ v380;
                                v383 = (v366 - (v382 ^ 0xAB69605E)) ^ v381;
                                v384 = (WORD1(v719) * (v383 ^ v370)) ^ __ROR4__(v383, 6) ^ v382;
                                v385 = (__ROR4__(v384, 30) + v685 * __ROR4__(v384 + v366, 15)) ^ v383;
                                v386 = (HIWORD(v719) * __ROR4__(v385 + 1419157410, 14) - __ROR4__(v385, 24)) ^ v384;
                                v387 = __ROR4__(v386, 10) ^ (v370 * __ROR4__(v386 ^ 0xAB69605E, 12)) ^ v385;
                                v388 = (v387 >> 10) ^ (WORD1(v719) * (v387 ^ HIWORD(v719))) ^ v386;
                                v389 = (HIWORD(v719) * (v685 + __ROR4__(~v388, 5))) ^ v387;
                                v390 = v388 ^ (v389 - HIWORD(v719)) ^ 0xAB69605E;
                                v391 = ((v390 >> 2) + v370 * __ROR4__(v390 ^ HIWORD(v719), 30)) ^ v389;
                                v392 = (__ROR4__(v391, 25) + WORD1(v719) * __ROR4__(v391 - v366, 6)) ^ v390;
                                v393 = (v685 * (v392 ^ v370) + __ROR4__(v392, 9)) ^ v391;
                                v394 = (__ROR4__(v393, 25) + HIWORD(v719) * __ROR4__(v393 ^ WORD1(v719), 27)) ^ v392;
                                v395 = v371 ^ v393 ^ v394;
                                v396 = (v370 * (__ROR4__(v395, 3) - WORD1(v719))) ^ v394;
                                v397 = (v685 * __ROR4__(v396 - v366, 1) - __ROR4__(v396, 6)) ^ v395;
                                v398 = (__ROR4__(v397, 18) + HIWORD(v719) * __ROR4__(v397 - 1419157410, 29)) ^ v396;
                                v399 = (v370 * __ROR4__(v398 - 1419157410, 17) - __ROR4__(v398, 14)) ^ v397;
                                v400 = (v399 >> 3) ^ (WORD1(v719) * (v399 ^ v685)) ^ v398;
                                v401 = v400 ^ v366;
                                v402 = v400;
                                v355 = v696 ^ v400;
                                v696 = v377;
                                v359 = v368 ^ v399 ^ __ROR4__(v402, 30) ^ (v685 * __ROR4__(v401, 28));
                                *(v367 - 4) = v359;
                                *v367 = v355;
                                v367 += 8;
                                v368 = v373;
                                *(v367 - 13) = (unsigned __int64)v359 >> 8;
                                *(v367 - 9) = BYTE1(v355);
                                v369 = (unsigned __int8 *)v674;
                                *(v367 - 14) = (unsigned __int16)((unsigned __int64)v359 >> 8) >> 8;
                                *(v367 - 10) = (unsigned __int16)(v355 >> 8) >> 8;
                                *(v367 - 15) = __ROR4__(
                                                 ((((unsigned __int64)v359 >> 8) | (v359 << 24)) >> 8) | ((((unsigned __int64)v359 >> 8) | (v359 << 24)) << 24),
                                                 8);
                                v370 = (int)v670;
                                *(v367 - 11) = __ROR4__(
                                                 (((v355 >> 8) | (v355 << 24)) >> 8) | (((v355 >> 8) | (v355 << 24)) << 24),
                                                 8);
                                --v372;
                              }
                              while ( v372 );
                              v350 = v671;
                              v2 = v698;
                              v301 = v690;
                              v303 = (_OWORD *)v688;
                              v403 = (int *)v675;
                              v349 = (DirectUI *)v680;
                            }
                            v404 = 0LL;
                            if ( v720 )
                            {
                              do
                                v350 ^= *((_BYTE *)v349 + v404++);
                              while ( v404 < (unsigned __int64)v720 );
                            }
                            v719 = v669;
                            v405 = v678;
                            v675 = v718;
                            if ( v350 != *(_QWORD *)((char *)v720 + v676) )
                            {
                              DirectUI::HFree(v349, v718);
                              goto LABEL_501;
                            }
                            LODWORD(v685) = 0;
                            i3 = (SIZE_T)v349;
                            if ( (unsigned int)v720 >= 4 )
                            {
                              LODWORD(v670) = *(_DWORD *)v349;
                              v581 = RtlULongLongAdd((unsigned __int64)v349, 4LL, (__int64 *)&i3);
                              v406 = v719;
                              v423 = v581;
                              v718 = v675;
                              v677 = v582;
                              v678 = v583;
                              if ( v581 < 0 )
                                goto LABEL_534;
                              v423 = RtlUIntAdd(0, 4, (int *)&v685);
                              v718 = v675;
                              v677 = v349;
                              v678 = v405;
                              if ( v423 < 0 )
                                goto LABEL_534;
                              if ( (unsigned int)((_DWORD)v720 - v685) < 4 )
                              {
                                v718 = v675;
                              }
                              else
                              {
                                v697 = *(_DWORD *)i3;
                                v423 = RtlULongLongAdd(i3, 4LL, (__int64 *)&i3);
                                v677 = v584;
                                v718 = v675;
                                v678 = v585;
                                if ( v423 < 0 )
                                  goto LABEL_534;
                                v423 = RtlUIntAdd(v685, 4, (int *)&v685);
                                v677 = v349;
                                v718 = v675;
                                v678 = v405;
                                if ( v423 < 0 )
                                  goto LABEL_534;
                                if ( (int)v720 - (int)v685 >= v697 )
                                {
                                  v586 = RtlUIntAdd(v685, v697, (int *)&v685);
                                  v406 = v719;
                                  v423 = v586;
                                  v718 = v675;
                                  v677 = v349;
                                  v678 = v405;
                                  if ( v586 < 0 )
                                    goto LABEL_534;
                                  v680 = v697;
                                  if ( (unsigned __int64)v349 + (unsigned int)v720 >= v697 + i3
                                    && (unsigned __int64)v349 + (unsigned int)v720 - i3 - v697 < 8 )
                                  {
                                    v406 = v719;
                                    v676 = 0LL;
                                    v423 = 0;
                                    v689 = 0LL;
                                    v693 = 0LL;
                                    dwBytes = 0LL;
                                    LODWORD(v668) = 0;
                                    v677 = v349;
                                    v678 = v405;
                                    v718 = v675;
                                    if ( !i3 )
                                      goto LABEL_728;
                                    v674 = i3;
                                    v423 = RtlULongLongAdd(i3, v680, (__int64 *)&v689);
                                    v677 = v587;
                                    v678 = v588;
                                    v718 = v675;
                                    if ( v423 >= 0 )
                                    {
                                      v677 = v587;
                                      v589 = v674;
                                      v678 = v588;
                                      v590 = v689;
                                      v718 = v675;
                                      while ( v589 < v590 )
                                      {
                                        v423 = RtlULongLongAdd(v589, 4LL, (__int64 *)&v693);
                                        if ( v423 < 0 )
                                          goto LABEL_734;
                                        if ( v693 > v594 )
                                          goto LABEL_533;
                                        v596 = *v593;
                                        v672 = v595;
                                        v423 = RtlUIntAdd(4u, v596, (int *)&v672);
                                        if ( v423 < 0 )
                                          goto LABEL_534;
                                        v423 = RtlULongLongAdd(v597, v672, (__int64 *)&dwBytes);
                                        if ( v423 < 0 )
                                          goto LABEL_734;
                                        v589 = dwBytes;
                                        if ( dwBytes > v590 )
                                          goto LABEL_533;
                                        LODWORD(v668) = v668 + 1;
                                      }
                                      if ( v589 != v590 )
                                      {
LABEL_533:
                                        v423 = -1073741811;
                                        goto LABEL_534;
                                      }
LABEL_728:
                                      if ( v697 )
                                      {
                                        v652 = GetProcessHeap();
                                        v591 = v680;
                                        v676 = (SIZE_T)HeapAlloc(v652, 8u, v680);
                                        v592 = (void *)v676;
                                        if ( !v676 )
                                        {
                                          v423 = -1073741801;
                                          goto LABEL_734;
                                        }
                                        v423 = 0;
                                      }
                                      else
                                      {
                                        v591 = v680;
                                        v592 = (void *)v676;
                                      }
                                      if ( i3 )
                                        memcpy_0(v592, (const void *)i3, v591);
                                      v709[1] = (LPVOID)v676;
                                      v709[0] = (LPVOID)__PAIR64__(v697, v668);
LABEL_734:
                                      if ( v423 < 0 || (_DWORD)v670 == LODWORD(v709[0]) )
                                        goto LABEL_534;
                                      goto LABEL_736;
                                    }
LABEL_534:
                                    v346 = v423 | 0x10000000;
                                    goto LABEL_503;
                                  }
                                  v718 = v675;
                                  goto LABEL_863;
                                }
                                v718 = v675;
                              }
LABEL_864:
                              v678 = v405;
                              v677 = v349;
LABEL_736:
                              v423 = -1073741762;
                              goto LABEL_534;
                            }
LABEL_863:
                            v406 = v719;
                            goto LABEL_864;
                          }
                          v696 = 0;
                          v354 = 0;
                          LODWORD(v668) = 0;
                          v355 = 0;
                          if ( v353 )
                          {
                            v356 = v669;
                            v357 = v678;
                            do
                            {
                              v358 = *v352++;
                              if ( v354 >= 4 )
                                v696 |= v358 << v697;
                              else
                                v355 |= v358 << (v697 - 32);
                              v697 -= 8;
                              v354 = v668 + 1;
                              LODWORD(v668) = v354;
                            }
                            while ( (int)v354 < v353 );
                            LODWORD(Size) = v355;
                            v359 = v355 ^ 0x92F65A5;
                            v360 = v355;
                            v361 = v696 ^ 0x699A899C;
                            v362 = v355 ^ 0x92F65A5;
                            LODWORD(v670) = v696 ^ 0x699A899C;
                            v363 = v696 ^ 0x699A899C;
                            v351 = i3;
                            v364 = 0;
                            do
                            {
                              v669 = v356;
                              v689 = v351 + 1;
                              if ( v364 >= 4 )
                              {
                                v361 = (v361 << 8) | HIBYTE(v361);
                                v365 = v361;
                              }
                              else
                              {
                                v362 = (v362 << 8) | HIBYTE(v362);
                                v365 = v362;
                              }
                              ++v364;
                              *(_BYTE *)i3 = v365;
                              v351 = v689;
                              v356 = v669;
                              i3 = v689;
                            }
                            while ( v364 < v353 );
                            v350 = v671;
                            v2 = v698;
                            v349 = (DirectUI *)v680;
                            LODWORD(Size) = v360;
                            v678 = v357;
                            v675 = v403;
                            v688 = (SIZE_T)v303;
                            v690 = v301;
                            i3 = v689;
                            if ( (unsigned int)v353 > 4 )
                            {
                              v355 = v363 >> (8 * (8 - v353)) << (8 * (8 - v353));
                              goto LABEL_492;
                            }
                            v355 = 0;
                            if ( (unsigned int)v353 >= 4 )
                              goto LABEL_493;
                          }
                          else
                          {
                            v359 = 154101157;
                            LODWORD(Size) = 0;
                            v696 = 0;
                          }
                          v359 = v359 >> (8 * (4 - v353)) << (8 * (4 - v353));
LABEL_492:
                          v351 = i3;
                          goto LABEL_493;
                        }
                        v648 = (unsigned int)v668;
                        *((_DWORD *)v577 + 8) = v668;
                        v649 = v648;
                        v674 = v648;
                        v650 = GetProcessHeap();
                        v651 = HeapAlloc(v650, 8u, v649);
                        v340 = 0LL;
                        if ( v651 )
                        {
                          *((_QWORD *)v720 + 5) = v651;
                          v344 = 0;
                          memcpy_0(v651, v719, v674);
                          v577 = v720;
                          v675 = v403;
                          v690 = v301;
                          v688 = (SIZE_T)v303;
                          v669 = v576;
                          goto LABEL_705;
                        }
                        goto LABEL_853;
                      }
                    }
                    else
                    {
                      v643 = GetLastError();
                      v346 = v643;
                      if ( v643 > 0 )
                        v346 = (unsigned __int16)v643 | 0x80070000;
                      if ( v346 >= 0 )
                        v346 = -2147467259;
                    }
                    if ( v346 == -805306333 )
                    {
                      v346 = -2147024774;
                      goto LABEL_502;
                    }
                    if ( v346 < 0 )
                      goto LABEL_502;
                    v528 = v672;
                    goto LABEL_615;
                  }
                  v515 = (int *)v719;
LABEL_590:
                  v403 = v515;
                  v719 = 0LL;
                  goto LABEL_591;
                }
                v504 = -1073741801;
              }
              v509 = v669;
              goto LABEL_654;
            }
          }
        }
      }
      else
      {
        v301 = 0LL;
      }
    }
    else
    {
      v303 = 0LL;
    }
LABEL_409:
    v695[0] = 0LL;
    v1 = (_DWORD *)v695[1];
    if ( v695[1] )
    {
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v1);
      v1 = 0LL;
      v695[1] = 0LL;
    }
    v709[0] = 0LL;
    v319 = v709[1];
    if ( v709[1] )
    {
      v320 = GetProcessHeap();
      HeapFree(v320, 0, v319);
      v709[1] = v1;
    }
    if ( v303 )
    {
      v667 = GetProcessHeap();
      HeapFree(v667, 0, v303);
    }
    if ( v301 )
    {
      v321 = GetProcessHeap();
      HeapFree(v321, 0, v301);
    }
    goto LABEL_128;
  }
  v31 = (int)v1;
  LocalFree(v2);
  LODWORD(v1) = 0;
  if ( v31 != -805306316 )
  {
    if ( v31 == -805306139 || v31 == -1073425151 )
    {
      v31 = -1073418201;
      goto LABEL_134;
    }
    if ( v31 == -805306306 )
    {
      v31 = -1073418200;
      goto LABEL_134;
    }
LABEL_124:
    if ( v31 == -2147024774 )
      v31 = -1073418210;
    goto LABEL_134;
  }
  v31 = -1073418222;
LABEL_134:
  v119 = v701;
LABEL_131:
  if ( v31 < 0
    || !v119
    || IsOS(0x1Du)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v703) < 0
     || v703 == (_DWORD)v1) )
  {
    return 1;
  }
  else
  {
    return (unsigned int)v1;
  }
}
