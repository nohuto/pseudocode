/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x180003208
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x18002733C (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 * Callees:
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000E7A8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x18000F440 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18000F960 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000FFC0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001451C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x1800146A8 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800146D4 (-MemoryFree@@YAXPEAX@Z.c)
 *     RtlUIntAdd @ 0x180015218 (RtlUIntAdd.c)
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ @ 0x180015374 (--$GetPtrAs@PEAG@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z @ 0x180036724 (--4-$SP@KV-$SP_MEM@K@@@@QEAAAEAV0@V-$CTypeWrapper@PEAK@@@Z.c)
 *     RtlULongLongAdd @ 0x18003679C (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x1800367C0 (StringCchLengthW.c)
 *     wcscmp_0 @ 0x1800369B4 (wcscmp_0.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 LicenseCheck(void)
{
  unsigned int v0; // r15d
  int v1; // eax
  const WCHAR *v2; // rax
  __int64 v3; // rsi
  _BYTE *v4; // r14
  int v5; // r13d
  unsigned __int8 *v6; // r12
  int v7; // ecx
  int v8; // r10d
  int v9; // r8d
  int v10; // ebx
  int v11; // r11d
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  int v15; // r11d
  unsigned int v16; // r8d
  int v17; // r9d
  unsigned int v18; // r10d
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // r9d
  int v22; // r10d
  int v23; // edx
  int v24; // r8d
  unsigned int v25; // r9d
  int v26; // edx
  int v27; // r8d
  unsigned int v28; // r10d
  unsigned int v29; // r8d
  int v30; // r9d
  int v31; // edx
  unsigned int v32; // r8d
  int v33; // r9d
  int v34; // edx
  int v35; // r8d
  unsigned int v36; // r9d
  int v37; // r10d
  int v38; // eax
  LPCWSTR v39; // rdi
  unsigned __int64 v40; // rax
  char v41; // cl
  int v42; // esi
  unsigned int v43; // r13d
  __int64 v44; // rdi
  HMODULE *v45; // rbx
  WCHAR *v46; // rbx
  const WCHAR *v47; // rdx
  __int64 v48; // rax
  const WCHAR *v49; // rdi
  HMODULE *v50; // r14
  __int64 v51; // rax
  char *v52; // rdx
  unsigned int v53; // r12d
  unsigned int v54; // r14d
  __int64 v55; // rcx
  const CHAR *v56; // rdx
  __int64 v57; // rax
  __int64 (__fastcall *ProcAddress)(); // rdx
  int v59; // eax
  HANDLE ProcessHeap; // rax
  wchar_t *v61; // rsi
  void *v62; // rdi
  int v63; // r12d
  signed int v64; // r14d
  wchar_t *v65; // rbx
  wchar_t *v66; // rax
  wchar_t *v67; // rcx
  wchar_t *i; // r13
  signed int LastError; // eax
  __int64 (__fastcall *v70)(); // rbx
  DWORD CurrentThreadId; // eax
  signed int v72; // eax
  void *v73; // rbx
  void *v74; // rax
  void *v75; // rcx
  void *j; // r13
  signed int v77; // eax
  HANDLE CurrentProcess; // rax
  signed int v79; // eax
  HLOCAL v80; // rax
  int v81; // r12d
  unsigned int v82; // esi
  void *v83; // rdi
  HANDLE v84; // rax
  _OWORD *v85; // rax
  _OWORD *v86; // rbx
  HANDLE v87; // rax
  _QWORD *v88; // rax
  void *v89; // r10
  int v90; // eax
  unsigned int v91; // r11d
  void *v92; // r10
  void *v93; // r13
  int v94; // eax
  unsigned int v95; // r11d
  int v96; // r9d
  int v97; // eax
  unsigned int v98; // r11d
  int v99; // r9d
  int v100; // eax
  size_t v101; // rdx
  const wchar_t *v102; // rcx
  int v103; // r9d
  unsigned int v104; // r11d
  int v105; // eax
  unsigned int v106; // r11d
  int v107; // eax
  unsigned int v108; // r11d
  int v109; // r9d
  int v110; // eax
  int v111; // r9d
  unsigned int v112; // ebx
  HANDLE v113; // rax
  void *v114; // rax
  __int64 v115; // r9
  _DWORD *v116; // r10
  _DWORD *v117; // rax
  int v118; // r10d
  int v119; // r11d
  __int64 v120; // r9
  unsigned int *v121; // r11
  __int64 v122; // rdx
  __int64 v123; // r9
  __int64 v124; // r11
  unsigned int v125; // r10d
  unsigned int v126; // r9d
  unsigned int *v127; // r11
  unsigned int *v128; // r10
  __int64 v129; // rdx
  __int64 v130; // r9
  __int64 v131; // r10
  int v132; // r11d
  _DWORD *v133; // r10
  int v134; // ebx
  __int64 v135; // r9
  size_t v136; // rdx
  const wchar_t *v137; // rcx
  unsigned int *v138; // r10
  __int64 v139; // rdx
  __int64 v140; // r9
  __int64 v141; // r10
  _DWORD *v142; // r10
  _QWORD *v143; // rax
  __int64 v144; // r9
  unsigned int v145; // r10d
  int v146; // eax
  unsigned int *v147; // r9
  int v148; // ebx
  __int64 v149; // rdx
  __int64 v150; // r9
  _DWORD *v151; // r9
  __int64 v152; // r11
  void *v153; // rcx
  __int64 v154; // r11
  unsigned int *v155; // r9
  __int64 v156; // rdx
  __int64 v157; // r9
  unsigned int v158; // r10d
  _DWORD *v159; // r9
  _DWORD *v160; // rax
  int v161; // ecx
  __int64 v162; // r9
  unsigned int v163; // r11d
  unsigned int *v164; // r10
  __int64 v165; // rdx
  __int64 v166; // r9
  __int64 v167; // r10
  unsigned int *v168; // r10
  _DWORD *v169; // rax
  __int64 v170; // rcx
  unsigned int v171; // r9d
  unsigned int v172; // r11d
  unsigned int v173; // r11d
  unsigned int v174; // r11d
  unsigned int v175; // r11d
  unsigned __int8 *v176; // rbx
  SIZE_T v177; // r9
  int v178; // r12d
  unsigned int v179; // ecx
  unsigned int v180; // ebx
  HANDLE v181; // rax
  unsigned __int8 *v182; // rax
  int v183; // eax
  __int64 v184; // r9
  size_t v185; // rcx
  size_t v186; // rcx
  int v187; // eax
  HANDLE v188; // rax
  size_t v189; // r12
  unsigned __int8 v190; // al
  size_t v191; // rcx
  SIZE_T v192; // rcx
  int v193; // r9d
  unsigned __int8 *v194; // r11
  unsigned int v195; // r10d
  int v196; // edx
  char v197; // r9
  int v198; // r14d
  int v199; // r8d
  int v200; // ecx
  unsigned int v201; // r9d
  unsigned int v202; // ecx
  unsigned int v203; // r8d
  _BYTE *v204; // r14
  char v205; // si
  _BYTE *v206; // r12
  _BYTE *v207; // r13
  int v208; // edi
  LPCWSTR v209; // r8
  int v210; // r15d
  size_t v211; // r14
  int v212; // r12d
  int v213; // ebx
  int v214; // r11d
  int v215; // edx
  int v216; // r9d
  int v217; // r10d
  int v218; // r8d
  int v219; // r9d
  unsigned int v220; // edx
  int v221; // r8d
  int v222; // ecx
  int v223; // edx
  int v224; // r8d
  int v225; // r9d
  int v226; // edx
  unsigned int v227; // r8d
  unsigned int v228; // r9d
  int v229; // edx
  int v230; // r8d
  int v231; // r9d
  int v232; // edx
  int v233; // r8d
  int v234; // r10d
  int v235; // edx
  int v236; // r9d
  unsigned int v237; // r8d
  int v238; // edx
  unsigned int v239; // r9d
  int v240; // r9d
  HANDLE v241; // rax
  _QWORD *v242; // r12
  HANDLE v243; // rax
  void *v244; // rax
  LPVOID v245; // rax
  HANDLE v246; // rax
  _OWORD *v247; // rax
  HANDLE v248; // rax
  _QWORD *v249; // rax
  int v250; // r12d
  const WCHAR *v251; // rcx
  HANDLE v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  HANDLE v255; // rax
  void *v256; // rax
  SIZE_T v257; // r13
  const void **v258; // rdi
  HANDLE v259; // rax
  size_t v260; // rbx
  HANDLE v261; // rax
  HANDLE v262; // rax
  HANDLE v263; // rax
  HANDLE v264; // rax
  __int64 v265; // rdx
  SIZE_T v266; // r11
  int v267; // r12d
  unsigned int v268; // ebx
  HANDLE v269; // rax
  _DWORD *v270; // rax
  __int64 v271; // r9
  void *v272; // rbx
  void *v273; // rcx
  void *v274; // r13
  __int64 v275; // r9
  __int64 v276; // r9
  SIZE_T v277; // rcx
  __int64 v278; // r9
  __int64 v279; // r9
  SIZE_T v280; // rcx
  __int64 v281; // r9
  HANDLE v282; // rax
  int v283; // eax
  __int64 v284; // rcx
  void *v285; // rdi
  void *v286; // rcx
  unsigned int v287; // r11d
  size_t v288; // r10
  _DWORD *v289; // rcx
  int v290; // r11d
  unsigned int v291; // r11d
  unsigned int v292; // r11d
  unsigned int v293; // r11d
  unsigned int v294; // eax
  HANDLE v295; // rax
  LPVOID v296; // rbx
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  void *v302; // rbx
  HANDLE v303; // rax
  _QWORD *v304; // rbx
  void *v305; // rdi
  HANDLE v306; // rax
  void *v307; // rdi
  HANDLE v308; // rax
  void *v309; // rdi
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  int v314; // ebx
  unsigned int v315; // ebx
  HANDLE v316; // rax
  signed int v317; // eax
  FARPROC v318; // rax
  int v319; // eax
  void *v320; // rdx
  void *v321; // r10
  SIZE_T v322; // rax
  SIZE_T v323; // rcx
  _QWORD *v324; // r13
  __int64 v325; // rbx
  int v326; // r12d
  void *v327; // r10
  unsigned int v328; // r11d
  unsigned int v329; // r11d
  unsigned int v330; // r11d
  int v331; // r11d
  HANDLE v332; // rax
  _DWORD *v333; // rax
  void *v334; // rbx
  const WCHAR *v335; // rax
  unsigned int v336; // r12d
  HANDLE v337; // rax
  void *v338; // rax
  const WCHAR *v339; // rax
  unsigned int v340; // r12d
  HANDLE v341; // rax
  void *v342; // rax
  const WCHAR *v343; // rax
  unsigned int v344; // r12d
  HANDLE v345; // rax
  void *v346; // rax
  HANDLE v347; // rax
  HANDLE v348; // rax
  HANDLE v349; // rax
  HANDLE v350; // rax
  unsigned int *v351; // r12
  void *v352; // rbx
  HANDLE v353; // rax
  void *v354; // rbx
  HANDLE v355; // rax
  void *v356; // rbx
  HANDLE v357; // rax
  HANDLE v358; // rax
  _DWORD *v359; // rax
  void *v360; // rcx
  _DWORD *v361; // r10
  unsigned __int8 *v362; // r11
  unsigned __int8 v363; // dl
  void *v364; // rdi
  SIZE_T v365; // r8
  unsigned __int8 *v366; // r10
  void *v367; // r8
  char v368; // dl
  int v369; // r8d
  unsigned int v370; // r11d
  unsigned int v371; // eax
  unsigned int v372; // r9d
  int v373; // ecx
  int v374; // esi
  _BYTE *v375; // r14
  char v376; // r12
  size_t v377; // rdx
  size_t v378; // r9
  int v379; // r15d
  int v380; // r9d
  LPCWSTR v381; // rsi
  int v382; // edx
  int v383; // r12d
  unsigned int v384; // r13d
  int v385; // r8d
  LPCWSTR v386; // rcx
  int v387; // edi
  int v388; // r11d
  int v389; // ebx
  unsigned int v390; // ecx
  int v391; // r9d
  unsigned int v392; // r10d
  int v393; // r8d
  int v394; // r9d
  unsigned int v395; // ecx
  int v396; // r8d
  int v397; // r10d
  int v398; // r11d
  unsigned int v399; // r9d
  int v400; // ecx
  int v401; // r8d
  unsigned int v402; // r9d
  int v403; // ecx
  int v404; // r8d
  int v405; // r9d
  int v406; // ecx
  int v407; // r8d
  int v408; // r9d
  int v409; // r10d
  int v410; // ecx
  unsigned int v411; // r8d
  int v412; // r9d
  _BYTE *v413; // rcx
  int v414; // eax
  int v415; // r11d
  int v416; // r11d
  size_t k; // rax
  int v418; // r12d
  void *v419; // r10
  int v420; // eax
  void *v421; // r8
  SIZE_T v422; // rcx
  void *v423; // r10
  int v424; // eax
  unsigned __int8 *v425; // r11
  void *v426; // rbx
  void *v427; // r10
  unsigned __int8 *v428; // r11
  const WCHAR *v429; // rax
  __int64 v430; // rdx
  void *v431; // r10
  void *v432; // r11
  size_t v433; // rcx
  unsigned int v434; // ecx
  unsigned int v435; // ebx
  HANDLE v436; // rax
  void *v437; // rbx
  int v438; // eax
  unsigned int *v439; // rcx
  _DWORD *v440; // r11
  int *v441; // r12
  __int64 v442; // r9
  int v443; // r11d
  int v444; // r9d
  const WCHAR **v445; // rax
  __int64 v446; // r9
  const WCHAR *v447; // rax
  LPVOID v448; // rcx
  __int64 v449; // r9
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r9d
  unsigned int *v453; // r11
  int *v454; // rax
  int v455; // eax
  unsigned int *v456; // rcx
  __int64 v457; // r9
  __int64 v458; // r9
  unsigned int v459; // r10d
  int v460; // r9d
  unsigned int *v461; // rcx
  __int64 v462; // r9
  unsigned int v463; // ebx
  __int64 v464; // r9
  int v465; // r9d
  int v466; // r9d
  int *v467; // rax
  LPVOID v468; // rdx
  __int64 v469; // r9
  int v470; // eax
  unsigned int *v471; // rcx
  unsigned int v472; // ebx
  __int64 v473; // r9
  int v474; // r9d
  int v475; // eax
  int v476; // r9d
  size_t v477; // r10
  const void *v478; // r11
  int *v479; // rbx
  int v480; // ebx
  void *v481; // rbx
  HANDLE v482; // rax
  void *v483; // rbx
  HANDLE v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v488; // rax
  unsigned int v489; // edi
  int v490; // eax
  const WCHAR *v491; // rax
  __int64 v492; // rdi
  int v493; // ecx
  int v494; // r13d
  _BYTE *v495; // rsi
  int v496; // r9d
  unsigned __int8 *v497; // r14
  int v498; // r8d
  int v499; // ebx
  int v500; // r11d
  int v501; // eax
  int v502; // ebx
  int v503; // edx
  int v504; // r11d
  unsigned int v505; // r8d
  int v506; // r9d
  unsigned int v507; // edx
  int v508; // r10d
  int v509; // r8d
  unsigned int v510; // r9d
  int v511; // r10d
  int v512; // edx
  int v513; // r8d
  unsigned int v514; // r9d
  int v515; // edx
  int v516; // r8d
  unsigned int v517; // r10d
  unsigned int v518; // r8d
  int v519; // r9d
  int v520; // edx
  unsigned int v521; // r8d
  int v522; // r9d
  int v523; // edx
  int v524; // r8d
  unsigned int v525; // r9d
  int v526; // edx
  int v527; // r8d
  char v528; // cl
  unsigned __int64 v529; // rax
  _BYTE *v530; // r13
  HMODULE *v531; // rbx
  __int64 v532; // r13
  const WCHAR *v533; // rdx
  __int64 v534; // rax
  _BYTE *v535; // r13
  LPCWSTR v536; // r8
  int v537; // ebx
  __int64 v538; // rax
  __int64 v539; // rax
  unsigned __int64 v540; // rdx
  unsigned int v541; // eax
  unsigned int v542; // ecx
  __int64 v543; // rdx
  const CHAR *v544; // r8
  __int64 v545; // rax
  __int64 (__fastcall *v546)(); // rax
  HANDLE v547; // rax
  int v548; // eax
  const WCHAR *v549; // rax
  __int64 v550; // rdi
  int v551; // ecx
  int v552; // r13d
  _BYTE *v553; // rsi
  int v554; // r10d
  unsigned __int8 *v555; // r14
  int v556; // r8d
  int v557; // ebx
  int v558; // r11d
  int v559; // eax
  int v560; // ebx
  int v561; // edx
  int v562; // r11d
  unsigned int v563; // r8d
  int v564; // r9d
  unsigned int v565; // r10d
  int v566; // edx
  int v567; // r8d
  unsigned int v568; // r9d
  int v569; // r10d
  int v570; // edx
  int v571; // r8d
  unsigned int v572; // r9d
  int v573; // edx
  int v574; // r8d
  unsigned int v575; // r10d
  unsigned int v576; // r8d
  int v577; // r9d
  int v578; // edx
  unsigned int v579; // r8d
  int v580; // r9d
  int v581; // edx
  int v582; // r8d
  unsigned int v583; // r9d
  int v584; // r10d
  int v585; // eax
  char v586; // cl
  unsigned __int64 v587; // rax
  _BYTE *v588; // r13
  HMODULE *v589; // rbx
  __int64 v590; // r13
  const WCHAR *v591; // rdx
  __int64 v592; // rax
  _BYTE *v593; // r13
  LPCWSTR v594; // r8
  int v595; // ebx
  __int64 v596; // rax
  __int64 v597; // rax
  unsigned __int64 v598; // rdx
  unsigned int v599; // eax
  unsigned int v600; // ecx
  __int64 v601; // rdx
  const CHAR *v602; // r8
  __int64 v603; // rax
  __int64 (__fastcall *v604)(); // rax
  HANDLE v605; // rax
  int v606; // r13d
  signed int v607; // eax
  signed int v608; // ebx
  signed int v609; // eax
  void *v610; // rax
  void *v611; // rax
  SIZE_T v612; // rax
  unsigned int v613; // esi
  _DWORD *v614; // r14
  __int64 v615; // rcx
  unsigned int v616; // ebx
  _DWORD *v617; // rax
  unsigned int *v618; // rdx
  unsigned int v619; // r8d
  unsigned int v620; // r9d
  unsigned int v621; // ecx
  __int64 v622; // rcx
  const wchar_t *v623; // rcx
  const wchar_t **v624; // rdx
  __int64 v625; // r8
  __int64 v626; // rax
  __int64 v627; // rcx
  char *v628; // rax
  _BYTE *v629; // r14
  int v630; // ebx
  unsigned __int8 *v631; // rsi
  int v632; // r13d
  int v633; // r9d
  int v634; // edx
  __int64 v635; // rdi
  int v636; // r11d
  int v637; // r10d
  int v638; // eax
  int v639; // r11d
  int v640; // r10d
  unsigned int v641; // r9d
  int v642; // edx
  unsigned int v643; // r8d
  int v644; // ecx
  int v645; // edx
  unsigned int v646; // r8d
  int v647; // r9d
  int v648; // ecx
  int v649; // edx
  unsigned int v650; // r8d
  int v651; // ecx
  int v652; // edx
  unsigned int v653; // r9d
  unsigned int v654; // edx
  int v655; // r8d
  int v656; // ecx
  unsigned int v657; // edx
  int v658; // r8d
  int v659; // ecx
  int v660; // edx
  int v661; // r9d
  unsigned int v662; // r8d
  int v663; // ecx
  int v664; // edx
  unsigned __int64 v665; // rax
  __m128 v666; // xmm1
  __m128 v667; // xmm0
  __m128 v668; // xmm0
  __m128 v669; // xmm1
  __m128 v670; // xmm1
  __m128 v671; // xmm1
  __int64 v672; // rax
  __int64 v673; // r11
  int v674; // r10d
  __int64 *v675; // r8
  __int64 v676; // rdx
  __int64 v677; // r9
  unsigned int v678; // ecx
  __int64 v679; // rax
  void *v680; // rax
  __int64 v681; // rax
  __int64 v682; // rax
  __int16 v683; // dx
  unsigned int v684; // ecx
  _WORD *v685; // rax
  __int64 v686; // r9
  void *v687; // rax
  signed int v688; // eax
  void *v689; // rdx
  __int64 v690; // r9
  signed int v691; // eax
  signed int v692; // eax
  __int64 v693; // rdx
  void **v694; // rsi
  __int64 v695; // rax
  _BYTE *v696; // rcx
  __int64 v697; // rax
  __int64 kk; // rax
  _BYTE *v699; // rax
  __int64 v700; // rdx
  __int64 mm; // rcx
  void **v702; // rax
  signed int v703; // eax
  int v704; // eax
  const WCHAR *v705; // rax
  signed int v706; // eax
  int v707; // eax
  __int64 v708; // rax
  signed int v709; // eax
  size_t v710; // rax
  __int64 v711; // r13
  int v712; // eax
  __int64 v713; // rax
  signed int v714; // eax
  int v715; // r13d
  unsigned int v716; // r8d
  int v717; // eax
  __int32 v718; // r13d
  void *v719; // rbx
  void *v720; // rbx
  int v721; // ebx
  __int64 v722; // rdx
  int v723; // eax
  __int64 v724; // rax
  signed int v725; // eax
  void *v726; // rbx
  __int64 v727; // r13
  unsigned int v728; // eax
  unsigned int v729; // ebx
  int v730; // eax
  int v731; // r13d
  int v732; // ebx
  int v733; // ebx
  __int64 v734; // rax
  int v735; // edx
  int v736; // ecx
  __int64 v737; // rax
  int v738; // r13d
  int v739; // eax
  __int64 v740; // rax
  HMODULE *v741; // r13
  unsigned int v742; // ebx
  int v743; // edi
  __int64 v744; // rax
  unsigned int *v745; // rbx
  int v746; // eax
  void *v747; // rbx
  unsigned int *v748; // rbx
  __int64 v749; // rax
  size_t v750; // rax
  size_t v751; // r13
  LPVOID v752; // rbx
  signed int v753; // eax
  signed int v754; // ebx
  bool v755; // zf
  void *v756; // rcx
  SIZE_T v757; // rax
  __int64 (__fastcall *v758)(); // rbx
  __int64 v759; // rax
  __int32 v760; // r11d
  __int32 v761; // r9d
  __int32 v762; // r8d
  __int32 v763; // edx
  int v764; // ecx
  int v765; // eax
  const WCHAR *v766; // r14
  char v767; // si
  LPCWSTR v768; // r13
  __int64 v769; // rax
  signed int v770; // r9d
  char *v771; // rdx
  WCHAR *v772; // rax
  __int64 v773; // r11
  unsigned __int8 *v774; // r10
  LPCWSTR v775; // r8
  int v776; // r9d
  int v777; // ecx
  int v778; // r8d
  int v779; // edx
  int v780; // ecx
  int v781; // r8d
  int v782; // edx
  int v783; // r8d
  int v784; // ecx
  void *v785; // rbx
  unsigned int *v786; // rbx
  __int64 v787; // rax
  __int64 v788; // rax
  __int64 v789; // r13
  size_t v790; // rbx
  signed int v791; // eax
  signed int v792; // ebx
  void *v793; // rcx
  void *v794; // rax
  __int64 (__fastcall *v795)(); // rbx
  __int64 v796; // rax
  int v797; // eax
  __int32 v798; // r10d
  __int32 v799; // r9d
  __int32 v800; // r8d
  __int32 v801; // edx
  int v802; // edi
  int v803; // eax
  __int64 v804; // rax
  signed int v805; // r9d
  int v806; // r8d
  char *v807; // rdx
  WCHAR *v808; // rax
  char v809; // r14
  unsigned __int8 *v810; // r10
  LPCWSTR v811; // r8
  __int64 v812; // r11
  int v813; // r9d
  int v814; // ecx
  int v815; // r8d
  int v816; // edx
  int v817; // ecx
  int v818; // r8d
  int v819; // edx
  int v820; // r8d
  int v821; // ecx
  LPVOID v822; // rbx
  char v823; // al
  int v824; // ebx
  unsigned __int32 v825; // r13d
  __int32 v826; // edx
  __int32 v827; // eax
  __int32 v828; // ebx
  void *v829; // rax
  __int64 v830; // rax
  LPVOID v831; // rcx
  __int64 v832; // rax
  __int64 v833; // rcx
  _BYTE *ii; // rax
  __int64 v835; // rax
  __int64 v836; // rcx
  _BYTE *jj; // rax
  _BYTE *v838; // rcx
  __int64 v839; // rax
  __int64 v840; // rax
  int v841; // eax
  HMODULE *v842; // rbx
  __int64 v843; // rdi
  int v844; // ebx
  int v845; // eax
  void *v846; // rax
  signed int v847; // eax
  signed int v848; // ebx
  void *v849; // rcx
  size_t v850; // rbx
  const WCHAR *v851; // rax
  __int64 (__fastcall *v852)(); // rbx
  __int64 v853; // rax
  int v854; // r11d
  int v855; // r9d
  int v856; // r8d
  int v857; // ecx
  int v858; // edx
  int v859; // eax
  const WCHAR *v860; // r14
  char v861; // si
  LPCWSTR v862; // r13
  const wchar_t *v863; // rdx
  __int64 v864; // rax
  unsigned int v865; // r9d
  unsigned __int8 *v866; // rdx
  SIZE_T v867; // rax
  SIZE_T v868; // r11
  unsigned __int8 *v869; // r10
  LPCWSTR v870; // r8
  int v871; // r9d
  int v872; // ecx
  int v873; // r8d
  int v874; // edx
  int v875; // ecx
  int v876; // r8d
  int v877; // edx
  int v878; // r8d
  int v879; // ecx
  void *v880; // rbx
  __int64 v881; // rax
  size_t v882; // rax
  size_t v883; // rbx
  void *v884; // rax
  signed int v885; // eax
  signed int v886; // ebx
  SIZE_T v887; // rcx
  SIZE_T v888; // rax
  __int64 (__fastcall *v889)(); // rbx
  __int64 v890; // rax
  int v891; // eax
  int v892; // ecx
  unsigned int v893; // r9d
  int v894; // edx
  int v895; // ebx
  int v896; // r8d
  int v897; // eax
  int v898; // ecx
  int v899; // r11d
  int v900; // eax
  const WCHAR *v901; // rsi
  char v902; // di
  LPCWSTR v903; // r14
  SIZE_T v904; // rdx
  __int64 v905; // rcx
  unsigned int v906; // r9d
  WCHAR *v907; // rax
  char *v908; // r11
  unsigned __int8 *v909; // r10
  LPCWSTR v910; // r8
  int v911; // r9d
  int v912; // ecx
  int v913; // r8d
  int v914; // edx
  int v915; // ecx
  int v916; // r8d
  int v917; // edx
  int v918; // r8d
  int v919; // ecx
  int v920; // eax
  const WCHAR *v921; // rax
  __int64 v922; // rdi
  int v923; // esi
  _BYTE *v924; // r14
  int v925; // r9d
  unsigned __int8 *v926; // rcx
  int v927; // r8d
  int v928; // r13d
  int v929; // ebx
  int v930; // r11d
  int v931; // eax
  int v932; // ebx
  int v933; // edx
  int v934; // r11d
  unsigned int v935; // r8d
  int v936; // r9d
  unsigned int v937; // r10d
  int v938; // edx
  int v939; // r8d
  unsigned int v940; // r9d
  int v941; // r10d
  int v942; // edx
  int v943; // r8d
  unsigned int v944; // r9d
  int v945; // edx
  int v946; // r8d
  unsigned int v947; // r10d
  unsigned int v948; // r8d
  int v949; // r9d
  int v950; // edx
  unsigned int v951; // r8d
  int v952; // r9d
  int v953; // edx
  int v954; // r8d
  unsigned int v955; // r9d
  int v956; // edx
  int v957; // r8d
  char v958; // cl
  LPCWSTR v959; // rdi
  unsigned __int64 v960; // rax
  int v961; // r13d
  __int64 v962; // rdi
  HMODULE *v963; // rbx
  HMODULE *v964; // rbx
  WCHAR *v965; // rbx
  const WCHAR *v966; // rdx
  __int64 v967; // rax
  const WCHAR *v968; // rdi
  LPCWSTR v969; // r8
  __int64 v970; // rax
  __int64 v971; // rax
  unsigned __int64 v972; // rdx
  int v973; // eax
  unsigned int v974; // ecx
  __int64 v975; // rdx
  const CHAR *v976; // r8
  __int64 v977; // rax
  __int64 (__fastcall *v978)(); // rax
  HANDLE v979; // rax
  __int64 v980; // rdi
  int v981; // eax
  void *v982; // rdi
  HANDLE v983; // rax
  _OWORD *v984; // rbx
  HANDLE v985; // rax
  _QWORD *v986; // rax
  int v987; // eax
  void *v988; // r9
  void *v989; // r13
  int v990; // eax
  int v991; // r10d
  int v992; // eax
  int v993; // r10d
  int v994; // eax
  int v995; // r10d
  unsigned int v996; // ebx
  HANDLE v997; // rax
  LPVOID v998; // rax
  unsigned int v999; // r11d
  size_t v1000; // r9
  _DWORD *v1001; // rax
  int v1002; // eax
  int v1003; // r10d
  unsigned int *v1004; // r10
  __int64 v1005; // rdx
  __int64 v1006; // r9
  __int64 v1007; // r10
  unsigned int *v1008; // r10
  unsigned int v1009; // r11d
  __int64 v1010; // r9
  int v1011; // r10d
  unsigned int *v1012; // r10
  __int64 v1013; // rdx
  __int64 v1014; // r9
  __int64 v1015; // r10
  int v1016; // r11d
  _DWORD *v1017; // r10
  __int64 v1018; // r9
  int v1019; // r10d
  unsigned int *v1020; // r10
  __int64 v1021; // rdx
  __int64 v1022; // r9
  __int64 v1023; // r10
  int v1024; // r11d
  _DWORD *v1025; // r10
  LPCWSTR *v1026; // rax
  LPCWSTR v1027; // rcx
  __int64 v1028; // rcx
  unsigned int v1029; // r9d
  int v1030; // ebx
  unsigned int v1031; // r9d
  unsigned int v1032; // ecx
  unsigned int v1033; // ebx
  HANDLE v1034; // rax
  WCHAR *v1035; // rax
  int v1036; // eax
  __int64 v1037; // r9
  unsigned int v1038; // r10d
  const WCHAR *v1039; // rcx
  size_t v1040; // rcx
  int v1041; // eax
  const WCHAR *v1042; // r9
  int v1043; // ebx
  unsigned __int8 *v1044; // rbx
  size_t v1045; // rcx
  size_t v1046; // r10
  unsigned __int8 v1047; // al
  size_t v1048; // rdx
  int v1049; // r9d
  unsigned __int8 *v1050; // r11
  unsigned int v1051; // r8d
  unsigned int v1052; // edx
  unsigned int v1053; // ecx
  char v1054; // r9
  int v1055; // r14d
  int v1056; // esi
  int v1057; // r8d
  HANDLE v1058; // rax
  unsigned int v1059; // r9d
  unsigned int v1060; // ecx
  int v1061; // ebx
  _BYTE *v1062; // r14
  unsigned int v1063; // esi
  char v1064; // al
  _BYTE *v1065; // r10
  size_t v1066; // rdx
  unsigned __int8 *v1067; // r10
  int v1068; // edi
  size_t v1069; // r14
  int v1070; // r15d
  int v1071; // eax
  unsigned int v1072; // r12d
  int v1073; // ebx
  int v1074; // r11d
  int v1075; // edx
  int v1076; // r9d
  int v1077; // r10d
  int v1078; // r8d
  int v1079; // r9d
  unsigned int v1080; // edx
  int v1081; // r8d
  int v1082; // ecx
  int v1083; // edx
  int v1084; // r8d
  int v1085; // r9d
  int v1086; // edx
  unsigned int v1087; // r8d
  unsigned int v1088; // r9d
  int v1089; // edx
  int v1090; // r8d
  int v1091; // r9d
  int v1092; // edx
  int v1093; // r8d
  int v1094; // r9d
  int v1095; // r10d
  int v1096; // r8d
  unsigned int v1097; // edx
  int v1098; // r8d
  int v1099; // r9d
  WCHAR *v1100; // rdx
  void *v1101; // rbx
  HANDLE v1102; // rax
  unsigned int *v1103; // rsi
  HANDLE v1104; // rax
  void *v1105; // rax
  HANDLE v1106; // rax
  _OWORD *v1107; // rax
  HANDLE v1108; // rax
  _QWORD *v1109; // rax
  int v1110; // ebx
  size_t v1111; // rax
  HANDLE v1112; // rax
  HANDLE v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  SIZE_T v1116; // r13
  HANDLE v1117; // rax
  _QWORD *v1118; // rdi
  HANDLE v1119; // rax
  HANDLE v1120; // rax
  HANDLE v1121; // rax
  HANDLE v1122; // rax
  void *v1123; // r9
  __int64 v1124; // rdx
  int v1125; // ebx
  size_t v1126; // r11
  unsigned int v1127; // ebx
  HANDLE v1128; // rax
  _DWORD *v1129; // rax
  __int64 v1130; // r9
  void *v1131; // rcx
  void *v1132; // r13
  __int64 v1133; // r9
  __int64 v1134; // r9
  LPVOID v1135; // rcx
  __int64 v1136; // r9
  __int64 v1137; // r9
  LPVOID v1138; // rcx
  __int64 v1139; // r9
  HANDLE v1140; // rax
  int v1141; // eax
  __int64 v1142; // rcx
  LPVOID v1143; // rcx
  unsigned int v1144; // r11d
  size_t v1145; // r10
  _DWORD *v1146; // rcx
  int v1147; // r11d
  unsigned int v1148; // r11d
  unsigned int v1149; // r11d
  unsigned int v1150; // r11d
  unsigned int v1151; // r10d
  unsigned int v1152; // edi
  HANDLE v1153; // rax
  void *v1154; // rsi
  signed int v1155; // eax
  FARPROC v1156; // rax
  int v1157; // eax
  __int64 v1158; // r9
  void *v1159; // rdx
  void *v1160; // r11
  void *v1161; // rax
  SIZE_T v1162; // rcx
  STRSAFE_PCNZWCH *v1163; // r13
  __int64 v1164; // rdi
  int v1165; // ebx
  __int64 v1166; // r9
  void *v1167; // r11
  __int64 v1168; // r9
  __int64 v1169; // r9
  unsigned int v1170; // r10d
  unsigned int v1171; // r10d
  __int64 v1172; // r9
  int v1173; // r9d
  int v1174; // r9d
  int v1175; // r10d
  HANDLE v1176; // rax
  _DWORD *v1177; // rax
  _QWORD *v1178; // rdi
  size_t v1179; // rax
  unsigned int v1180; // ebx
  HANDLE v1181; // rax
  void *v1182; // rax
  size_t v1183; // rax
  unsigned int v1184; // ebx
  HANDLE v1185; // rax
  void *v1186; // rax
  size_t v1187; // rax
  unsigned int v1188; // ebx
  HANDLE v1189; // rax
  void *v1190; // rax
  HANDLE v1191; // rax
  HANDLE v1192; // rax
  HANDLE v1193; // rax
  HANDLE v1194; // rax
  STRSAFE_PCNZWCH *v1195; // rax
  wchar_t *v1196; // rdi
  HANDLE v1197; // rax
  wchar_t *v1198; // rdi
  HANDLE v1199; // rax
  wchar_t *v1200; // rdi
  HANDLE v1201; // rax
  HANDLE v1202; // rax
  void *v1203; // rax
  void *v1204; // r10
  void *v1205; // rcx
  SIZE_T v1206; // r11
  void *v1207; // rbx
  unsigned __int8 v1208; // dl
  void *v1209; // rsi
  LPVOID v1210; // r8
  int v1211; // r12d
  unsigned __int8 *v1212; // rdx
  void *v1213; // r14
  int v1214; // r10d
  int v1215; // ecx
  unsigned int v1216; // r10d
  unsigned int v1217; // eax
  unsigned int v1218; // r9d
  unsigned int v1219; // ecx
  int v1220; // r11d
  size_t v1221; // rbx
  unsigned int v1222; // r14d
  size_t v1223; // r11
  int v1224; // r9d
  size_t v1225; // rbx
  int v1226; // esi
  _BYTE *v1227; // r12
  int v1228; // r8d
  int v1229; // edx
  size_t v1230; // r15
  int v1231; // r11d
  unsigned __int8 *v1232; // r13
  int v1233; // edi
  int v1234; // ebx
  int v1235; // eax
  int v1236; // edi
  int v1237; // r10d
  int v1238; // ebx
  unsigned int v1239; // ecx
  int v1240; // r9d
  unsigned int v1241; // r10d
  int v1242; // r8d
  int v1243; // r9d
  unsigned int v1244; // ecx
  int v1245; // r8d
  int v1246; // r10d
  int v1247; // r11d
  unsigned int v1248; // r9d
  int v1249; // ecx
  int v1250; // r8d
  unsigned int v1251; // r9d
  int v1252; // ecx
  int v1253; // r8d
  int v1254; // r9d
  int v1255; // ecx
  int v1256; // r8d
  int v1257; // r9d
  int v1258; // ecx
  int v1259; // r8d
  unsigned int v1260; // r9d
  int v1261; // ecx
  int v1262; // r10d
  int v1263; // r9d
  void *v1264; // r10
  size_t n; // rax
  void *v1266; // r14
  int v1267; // ebx
  void *v1268; // r9
  void *v1269; // r10
  void *v1270; // r10
  void *v1271; // r11
  void *v1272; // rcx
  void *v1273; // r10
  STRSAFE_PCNZWCH v1274; // rax
  SIZE_T v1275; // r10
  void *v1276; // r14
  size_t v1277; // rdi
  void *v1278; // r11
  void *v1279; // r10
  STRSAFE_PCNZWCH v1280; // rcx
  unsigned int v1281; // eax
  unsigned int v1282; // ebx
  HANDLE v1283; // rax
  int v1284; // eax
  HANDLE v1285; // rax
  _QWORD *v1286; // rsi
  void *v1287; // r14
  HANDLE v1288; // rax
  void *v1289; // r14
  HANDLE v1290; // rax
  void *v1291; // r14
  HANDLE v1292; // rax
  HANDLE v1293; // rax
  void *v1294; // rsi
  HANDLE v1295; // rax
  void *v1296; // rsi
  HANDLE v1297; // rax
  _QWORD *v1298; // rsi
  void *v1299; // r14
  HANDLE v1300; // rax
  void *v1301; // r14
  HANDLE v1302; // rax
  void *v1303; // r14
  HANDLE v1304; // rax
  HANDLE v1305; // rax
  void *v1306; // rsi
  HANDLE v1307; // rax
  bool v1308; // sf
  unsigned int *v1309; // rbx
  unsigned int v1310; // r14d
  unsigned int *v1311; // r9
  int v1312; // r10d
  LPCWSTR v1313; // rax
  unsigned int *v1314; // r9
  __int64 v1315; // r9
  int v1316; // r10d
  void *v1317; // rsi
  HANDLE v1318; // rax
  HANDLE v1319; // rax
  HANDLE v1320; // rax
  HANDLE v1321; // rax
  int v1322; // eax
  __int64 v1323; // rdi
  HMODULE *v1324; // rbx
  int v1325; // ebx
  int v1326; // ecx
  unsigned int *v1328; // [rsp+28h] [rbp-E0h]
  __int64 v1329; // [rsp+28h] [rbp-E0h]
  __int64 v1330; // [rsp+28h] [rbp-E0h]
  __int64 v1331; // [rsp+28h] [rbp-E0h]
  int v1332; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v1333; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v1334; // [rsp+70h] [rbp-98h]
  SIZE_T v1335; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T dwBytes; // [rsp+80h] [rbp-88h] BYREF
  unsigned int *m; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v1338; // [rsp+90h] [rbp-78h] BYREF
  size_t v1339; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v1340; // [rsp+A0h] [rbp-68h]
  LPVOID lpMem; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v1342; // [rsp+B0h] [rbp-58h] BYREF
  void *v1343; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v1344; // [rsp+C0h] [rbp-48h]
  SIZE_T v1345; // [rsp+C8h] [rbp-40h]
  SIZE_T Size; // [rsp+D0h] [rbp-38h] BYREF
  size_t v1347; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v1348; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v1349; // [rsp+E8h] [rbp-20h]
  void *v1350; // [rsp+F0h] [rbp-18h]
  LPVOID v1351; // [rsp+F8h] [rbp-10h]
  LPVOID v1352; // [rsp+100h] [rbp-8h]
  size_t pcchLength; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v1354; // [rsp+110h] [rbp+8h] BYREF
  LPCWSTR lpModuleName; // [rsp+118h] [rbp+10h] BYREF
  void *v1356; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v1357; // [rsp+128h] [rbp+20h]
  void *Src[2]; // [rsp+130h] [rbp+28h] BYREF
  LPCWSTR Ptr; // [rsp+140h] [rbp+38h]
  size_t v1360; // [rsp+148h] [rbp+40h] BYREF
  void *v1361; // [rsp+150h] [rbp+48h] BYREF
  int v1362; // [rsp+158h] [rbp+50h]
  void *v1363; // [rsp+160h] [rbp+58h] BYREF
  size_t v1364[2]; // [rsp+168h] [rbp+60h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+178h] [rbp+70h] BYREF
  void *v1366; // [rsp+180h] [rbp+78h]
  int v1367; // [rsp+188h] [rbp+80h]
  int v1368; // [rsp+18Ch] [rbp+84h]
  int v1369; // [rsp+190h] [rbp+88h]
  LPCWSTR v1370; // [rsp+198h] [rbp+90h]
  _DWORD *v1371; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1372; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1373; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned int v1374; // [rsp+1B0h] [rbp+A8h] BYREF
  int v1375; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1376; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v1377; // [rsp+1BCh] [rbp+B4h]
  __int128 v1378; // [rsp+1C0h] [rbp+B8h]
  int v1379; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1380; // [rsp+1D4h] [rbp+CCh] BYREF
  unsigned int v1381; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v1382; // [rsp+1DCh] [rbp+D4h] BYREF
  unsigned int v1383; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v1384; // [rsp+1E4h] [rbp+DCh] BYREF
  int v1385; // [rsp+1E8h] [rbp+E0h]
  void *v1386; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v1387; // [rsp+1F8h] [rbp+F0h] BYREF
  int v1388; // [rsp+200h] [rbp+F8h]
  int Buffer; // [rsp+204h] [rbp+FCh] BYREF
  unsigned int v1390; // [rsp+208h] [rbp+100h] BYREF
  LPVOID v1391; // [rsp+210h] [rbp+108h]
  LPVOID v1392; // [rsp+218h] [rbp+110h]
  __int64 v1393; // [rsp+220h] [rbp+118h]
  __int64 v1394; // [rsp+228h] [rbp+120h] BYREF
  HMODULE phModule; // [rsp+230h] [rbp+128h] BYREF
  HMODULE hModule; // [rsp+238h] [rbp+130h] BYREF
  __int128 v1397; // [rsp+240h] [rbp+138h] BYREF
  __int128 v1398; // [rsp+250h] [rbp+148h]
  __int128 v1399; // [rsp+260h] [rbp+158h] BYREF
  __int128 v1400; // [rsp+270h] [rbp+168h]
  __int64 v1401; // [rsp+280h] [rbp+178h] BYREF
  __int64 v1402; // [rsp+288h] [rbp+180h] BYREF
  __int64 v1403; // [rsp+290h] [rbp+188h] BYREF
  __int128 v1404; // [rsp+298h] [rbp+190h] BYREF
  __int64 v1405; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v1406[15]; // [rsp+2B0h] [rbp+1A8h] BYREF
  _OWORD v1407[3]; // [rsp+328h] [rbp+220h] BYREF
  __int64 v1408; // [rsp+358h] [rbp+250h] BYREF
  char v1409[152]; // [rsp+360h] [rbp+258h] BYREF
  unsigned int v1410; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v1411; // [rsp+3FCh] [rbp+2F4h]
  void *v1412; // [rsp+400h] [rbp+2F8h]
  void *v1413; // [rsp+408h] [rbp+300h]
  void *v1414; // [rsp+410h] [rbp+308h]
  const WCHAR *v1415; // [rsp+418h] [rbp+310h]
  const WCHAR *v1416; // [rsp+420h] [rbp+318h]
  __int64 v1417; // [rsp+428h] [rbp+320h]
  int v1418; // [rsp+430h] [rbp+328h]
  __m128i v1419; // [rsp+434h] [rbp+32Ch] BYREF
  __m128i v1420; // [rsp+444h] [rbp+33Ch] BYREF
  unsigned int v1421; // [rsp+454h] [rbp+34Ch] BYREF
  unsigned int v1422; // [rsp+458h] [rbp+350h]
  unsigned __int32 v1423; // [rsp+45Ch] [rbp+354h]
  unsigned int v1424; // [rsp+460h] [rbp+358h]
  int v1425; // [rsp+468h] [rbp+360h] BYREF
  _DWORD v1426[3]; // [rsp+46Ch] [rbp+364h] BYREF
  __int16 v1427; // [rsp+47Ah] [rbp+372h]
  __int64 v1428; // [rsp+480h] [rbp+378h]
  int v1429; // [rsp+4D8h] [rbp+3D0h] BYREF
  _DWORD v1430[5]; // [rsp+4DCh] [rbp+3D4h] BYREF
  const WCHAR *v1431; // [rsp+4F0h] [rbp+3E8h]
  int v1432; // [rsp+548h] [rbp+440h] BYREF
  _DWORD v1433[5]; // [rsp+54Ch] [rbp+444h] BYREF
  SIZE_T v1434; // [rsp+560h] [rbp+458h]
  int v1435; // [rsp+5B8h] [rbp+4B0h] BYREF
  _DWORD v1436[5]; // [rsp+5BCh] [rbp+4B4h] BYREF
  const WCHAR *v1437; // [rsp+5D0h] [rbp+4C8h]
  int v1438; // [rsp+628h] [rbp+520h] BYREF
  _DWORD v1439[5]; // [rsp+62Ch] [rbp+524h] BYREF
  const WCHAR *v1440; // [rsp+640h] [rbp+538h]
  int v1441; // [rsp+698h] [rbp+590h] BYREF
  char v1442[20]; // [rsp+69Ch] [rbp+594h] BYREF
  void *v1443; // [rsp+6B0h] [rbp+5A8h]
  int v1444; // [rsp+708h] [rbp+600h] BYREF
  char v1445[20]; // [rsp+70Ch] [rbp+604h] BYREF
  SIZE_T v1446; // [rsp+720h] [rbp+618h]
  int v1447; // [rsp+778h] [rbp+670h] BYREF
  char v1448[20]; // [rsp+77Ch] [rbp+674h] BYREF
  void *v1449; // [rsp+790h] [rbp+688h]
  int v1450; // [rsp+7E8h] [rbp+6E0h] BYREF
  char v1451[20]; // [rsp+7ECh] [rbp+6E4h] BYREF
  void *v1452; // [rsp+800h] [rbp+6F8h]
  __int128 v1453; // [rsp+858h] [rbp+750h] BYREF
  __int128 v1454; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1455; // [rsp+878h] [rbp+770h] BYREF
  __int128 v1456; // [rsp+888h] [rbp+780h] BYREF
  __int64 v1457; // [rsp+898h] [rbp+790h] BYREF
  unsigned __int32 v1458; // [rsp+8A0h] [rbp+798h]
  int v1459; // [rsp+8A4h] [rbp+79Ch]
  _DWORD v1460[12]; // [rsp+8A8h] [rbp+7A0h] BYREF
  __int128 v1461; // [rsp+8D8h] [rbp+7D0h] BYREF
  __int128 v1462; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int64 v1463; // [rsp+8F8h] [rbp+7F0h]
  _OWORD v1464[2]; // [rsp+900h] [rbp+7F8h] BYREF
  __int64 v1465; // [rsp+920h] [rbp+818h]
  int v1466; // [rsp+928h] [rbp+820h]
  _OWORD v1467[2]; // [rsp+930h] [rbp+828h] BYREF
  __int64 v1468; // [rsp+950h] [rbp+848h]
  int v1469; // [rsp+958h] [rbp+850h]
  _OWORD v1470[2]; // [rsp+960h] [rbp+858h] BYREF
  __int64 v1471; // [rsp+980h] [rbp+878h]
  int v1472; // [rsp+988h] [rbp+880h]
  _OWORD v1473[2]; // [rsp+990h] [rbp+888h] BYREF
  __int64 v1474; // [rsp+9B0h] [rbp+8A8h]
  int v1475; // [rsp+9B8h] [rbp+8B0h]
  __int128 v1476; // [rsp+9C0h] [rbp+8B8h] BYREF
  __int128 v1477; // [rsp+9D0h] [rbp+8C8h] BYREF
  __int64 v1478; // [rsp+9E0h] [rbp+8D8h]
  _OWORD v1479[2]; // [rsp+9E8h] [rbp+8E0h] BYREF
  _DWORD v1480[6]; // [rsp+A08h] [rbp+900h] BYREF
  char v1481; // [rsp+A22h] [rbp+91Ah]
  unsigned __int16 v1482[34]; // [rsp+A24h] [rbp+91Ch] BYREF
  _DWORD v1483[6]; // [rsp+A68h] [rbp+960h] BYREF
  char v1484; // [rsp+A82h] [rbp+97Ah]
  unsigned __int16 v1485[34]; // [rsp+A84h] [rbp+97Ch] BYREF
  _DWORD v1486[6]; // [rsp+AC8h] [rbp+9C0h] BYREF
  char v1487; // [rsp+AE2h] [rbp+9DAh]
  unsigned __int16 v1488[34]; // [rsp+AE4h] [rbp+9DCh] BYREF
  _BYTE v1489[68]; // [rsp+B28h] [rbp+A20h] BYREF
  __int16 v1490; // [rsp+B6Ch] [rbp+A64h]
  unsigned __int16 v1491; // [rsp+BCEh] [rbp+AC6h]
  int v1492; // [rsp+BD4h] [rbp+ACCh]
  int v1493; // [rsp+BD8h] [rbp+AD0h]
  int v1494; // [rsp+C08h] [rbp+B00h] BYREF
  __int128 v1495; // [rsp+C10h] [rbp+B08h]
  __int128 v1496; // [rsp+C20h] [rbp+B18h]
  __int128 v1497; // [rsp+C30h] [rbp+B28h]
  __int64 v1498; // [rsp+C40h] [rbp+B38h]
  _BYTE v1499[176]; // [rsp+C48h] [rbp+B40h] BYREF
  WCHAR Filename[264]; // [rsp+CF8h] [rbp+BF0h] BYREF

  v0 = 0;
  v1379 = 0;
  v1333 = 0;
  v1394 = 0LL;
  v1368 = 0;
  v1377 = 0;
  v1387 = 0LL;
  v1369 = 0;
  while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
    ;
  v1 = dword_18004A6C8;
  v1375 = -1;
  if ( dword_18004A6C8 )
    goto LABEL_45;
  v1367 = 0;
  v2 = (const WCHAR *)MemoryAlloc(0x338uLL);
  lpModuleName = v2;
  if ( !v2 )
    goto LABEL_11;
  v3 = 103LL;
  v4 = (char *)v2 + 7;
  v5 = 0;
  v6 = (unsigned __int8 *)&unk_18003A762;
  v7 = -1;
  v8 = 0;
  v9 = 0;
  do
  {
    v10 = *(v6 - 1) | (*(v6 - 2) << 8);
    v11 = v6[2] << 8;
    v12 = *v6;
    v6 += 8;
    v13 = *(v6 - 7) | ((v12 | (v10 << 8)) << 8);
    v14 = v9 ^ v13;
    v15 = *(v6 - 3) | ((*(v6 - 4) | ((*(v6 - 5) | v11) << 8)) << 8);
    v16 = v8 ^ v9 ^ v13 ^ v15 ^ 0xAC987321;
    v17 = v14 ^ (__ROR4__(v16, 22) + 4991 * __ROR4__(v16 + 1419157410, 27));
    v18 = v16 ^ (43881 * __ROR4__(v17 + 133239679, 9) - __ROR4__(v17, 30));
    v19 = v17 ^ (24670 * v18 - (v18 >> 13) - 123127970);
    v20 = v18 ^ (2033 * __ROR4__(v19 ^ 0xAB69, 26) - __ROR4__(v19, 30));
    v21 = v19 ^ (133239679 - (v20 ^ 0xAB69605E));
    v22 = v20 ^ (43881 * (v21 ^ 0x137F)) ^ __ROR4__(v21, 6);
    v23 = v21 ^ (__ROR4__(v22, 30) + 24670 * __ROR4__(v22 + 133239679, 15));
    v24 = v22 ^ (2033 * __ROR4__(v23 + 1419157410, 14) - __ROR4__(v23, 24));
    v25 = v23 ^ __ROR4__(v24, 10) ^ (4991 * __ROR4__(v24 ^ 0xAB69605E, 12));
    v26 = v24 ^ (v25 >> 10) ^ (43881 * (v25 ^ 0x7F1));
    v27 = v25 ^ (2033 * (__ROR4__(~v26, 5) + 24670));
    v28 = v27 ^ (((v26 ^ (v27 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v26 ^ (v27 - 2033) ^ 0xAB6967AF, 30));
    v29 = v26 ^ (v27 - 2033) ^ 0xAB69605E ^ (__ROR4__(v28, 25) + 43881 * __ROR4__(v28 - 133239679, 6));
    v30 = v28 ^ (24670 * (v29 ^ 0x137F) + __ROR4__(v29, 9));
    v31 = v29 ^ (__ROR4__(v30, 25) + 2033 * __ROR4__(v30 ^ 0xAB69, 27));
    v32 = v30 ^ v31 ^ 0xAC987321;
    v33 = v31 ^ (4991 * __ROR4__(v32, 3) - 219010071);
    v34 = v32 ^ (24670 * __ROR4__(v33 - 133239679, 1) - __ROR4__(v33, 6));
    v35 = v33 ^ (__ROR4__(v34, 18) + 2033 * __ROR4__(v34 - 1419157410, 29));
    v36 = v34 ^ (4991 * __ROR4__(v35 - 1419157410, 17) - __ROR4__(v35, 14));
    v37 = v35 ^ (v36 >> 3) ^ (43881 * (v36 ^ 0x605E));
    v38 = __ROR4__(v37, 30);
    v8 = v7 ^ v37;
    v7 = v15;
    v9 = v5 ^ v36 ^ v38 ^ (24670 * __ROR4__(v35 ^ (v36 >> 3) ^ (43881 * (v36 ^ 0x605E)) ^ 0x7F1137F, 28));
    v5 = v13;
    *(v4 - 4) = v9;
    *v4 = v8;
    *(v4 - 5) = __ROR4__(v9, 8);
    v4 += 8;
    *(v4 - 9) = __ROR4__(v8, 8);
    *(v4 - 14) = __ROR4__(v9, 16);
    *(v4 - 10) = __ROR4__(v8, 16);
    *(v4 - 15) = __ROR4__(v9, 24);
    *(v4 - 11) = __ROR4__(v8, 24);
    --v3;
  }
  while ( v3 );
  v39 = lpModuleName;
  v40 = 0LL;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  do
    v41 ^= *((_BYTE *)lpModuleName + v40++);
  while ( v40 < 0x338 );
  if ( v41 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18004A030, 0, 0x60uLL);
    v46 = (WCHAR *)v39;
    if ( !*(_BYTE *)v39 )
      goto LABEL_42;
    while ( 1 )
    {
      v47 = v39;
      v48 = -1LL;
      do
        ++v48;
      while ( v39[v48] );
      v49 = &v39[v48];
      v50 = (HMODULE *)((char *)&unk_18004A030 + 24 * v43);
      if ( !GetModuleHandleExW(0, v47, v50) )
        break;
      v42 = 0;
      if ( *(_WORD *)*v50 == 23117
        && (v51 = *((int *)*v50 + 15), (unsigned int)v51 < 0x10000000)
        && (v52 = (char *)*v50 + v51, v52 >= (char *)*v50)
        && *(_DWORD *)v52 == 17744 )
      {
        if ( *((_WORD *)v52 + 12) == 267 || *((_WORD *)v52 + 12) == 523 )
        {
          *(_QWORD *)((char *)&unk_18004A030 + 24 * v43 + 12) = *((_QWORD *)v52 + 17);
          *((_DWORD *)&unk_18004A030 + 6 * v43 + 2) = *((_DWORD *)v52 + 20);
        }
        else
        {
          v42 = -1073741811;
        }
      }
      else
      {
        v42 = -1073741701;
      }
      v53 = *(_DWORD *)(v49 + 1);
      v54 = 0;
      v39 = v49 + 3;
      if ( v53 )
      {
        v55 = v43;
        do
        {
          v56 = (const CHAR *)v39;
          v57 = -1LL;
          do
            ++v57;
          while ( *((_BYTE *)v39 + v57) );
          v39 = (LPCWSTR)((char *)v39 + v57 + 1);
          if ( v42 < 0 )
          {
            v59 = v1367;
          }
          else
          {
            ProcAddress = GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v55), v56);
            if ( !ProcAddress )
              goto LABEL_41;
            v59 = v1367;
            v55 = v43;
            off_180049000[v1367] = ProcAddress;
          }
          ++v54;
          v1367 = v59 + 1;
        }
        while ( v54 < v53 );
      }
      ++v43;
      if ( !*(_BYTE *)v39 )
        goto LABEL_41;
    }
    v42 = -1073741702;
LABEL_41:
    if ( v46 )
    {
LABEL_42:
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v46);
    }
    if ( v42 < 0 )
      goto LABEL_11;
    v1 = dword_18004A6C8;
LABEL_45:
    dword_18004A6C8 = v1 + 1;
    goto LABEL_46;
  }
  MemoryFree((void *)lpModuleName);
LABEL_11:
  v44 = 4LL;
  v45 = (HMODULE *)&unk_18004A030;
  do
  {
    if ( *v45 )
      FreeLibrary(*v45);
    v45 += 3;
    --v44;
  }
  while ( v44 );
  memset_0(&unk_18004A030, 0, 0x60uLL);
  memcpy_0(off_180049000, off_180039730, 0x170uLL);
LABEL_46:
  v61 = 0LL;
  _InterlockedExchange(&dword_18004A6CC, 0);
  v62 = 0LL;
  v63 = 0;
  v64 = 0;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_97;
  lpModuleName = (LPCWSTR)off_180049110[0]();
  if ( !lpModuleName )
  {
    GetLastError();
LABEL_103:
    v1369 = 0;
    goto LABEL_104;
  }
  v65 = 0LL;
  v1383 = 0;
  v1339 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  for ( i = 0LL; ; i = v65 )
  {
    if ( v66 )
      i = v67;
    v1328 = &v1383;
    if ( (unsigned int)off_180049130() )
    {
      v1339 = 0LL;
      v61 = i;
      goto LABEL_64;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
      break;
    if ( v65 )
      goto LABEL_58;
    v65 = (wchar_t *)MemoryAlloc(v1383);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1339);
    v1339 = (size_t)v65;
    v66 = v65;
    if ( !v65 )
    {
      v64 = -2147024882;
      goto LABEL_64;
    }
    v67 = v65;
  }
  if ( !LastError )
  {
LABEL_58:
    v64 = -2147467259;
    goto LABEL_64;
  }
  if ( LastError > 0 )
    v64 = (unsigned __int16)LastError | 0x80070000;
  else
    v64 = LastError;
LABEL_64:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1339);
  if ( v64 >= 0 )
  {
    v70 = off_180049128[0];
    CurrentThreadId = GetCurrentThreadId();
    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD))v70)(CurrentThreadId);
    if ( !lpModuleName )
    {
      v72 = GetLastError();
      v64 = v72;
      if ( v72 > 0 )
        v64 = (unsigned __int16)v72 | 0x80070000;
      if ( v64 >= 0 )
        v64 = -2147467259;
      goto LABEL_100;
    }
    v73 = 0LL;
    v1382 = 0;
    v1339 = 0LL;
    v64 = 0;
    v74 = 0LL;
    v75 = 0LL;
    for ( j = 0LL; ; j = v73 )
    {
      if ( v74 )
        j = v75;
      v1328 = &v1382;
      if ( (unsigned int)off_180049130() )
      {
        v1339 = 0LL;
        v62 = j;
        goto LABEL_85;
      }
      v77 = GetLastError();
      if ( v77 != 122 )
        break;
      if ( v73 )
        goto LABEL_79;
      v73 = MemoryAlloc(v1382);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1339);
      v1339 = (size_t)v73;
      v74 = v73;
      if ( !v73 )
      {
        v64 = -2147024882;
        goto LABEL_85;
      }
      v75 = v73;
    }
    if ( !v77 )
    {
LABEL_79:
      v64 = -2147467259;
      goto LABEL_85;
    }
    if ( v77 > 0 )
      v64 = (unsigned __int16)v77 | 0x80070000;
    else
      v64 = v77;
LABEL_85:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1339);
    if ( v64 < 0 )
      goto LABEL_98;
    if ( v61 && !wcscmp_0(v61, L"WinSta0") && v62 && !wcscmp_0((const wchar_t *)v62, L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        v79 = GetLastError();
        v64 = v79;
        if ( v79 > 0 )
          v64 = (unsigned __int16)v79 | 0x80070000;
        if ( v64 >= 0 )
          v64 = -2147467259;
LABEL_99:
        MemoryFree(v62);
        goto LABEL_100;
      }
      if ( (Buffer & 0xF) == 0 )
        v63 = 1;
    }
LABEL_97:
    v1369 = v63;
LABEL_98:
    if ( !v62 )
      goto LABEL_100;
    goto LABEL_99;
  }
LABEL_100:
  if ( v61 )
    MemoryFree(v61);
  if ( v64 < 0 )
    goto LABEL_103;
LABEL_104:
  v80 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1387, v80);
  Ptr = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1387);
  if ( !Ptr )
  {
    v81 = -2147024882;
    v82 = 0;
    goto LABEL_1540;
  }
  LODWORD(v1350) = 0;
  *(_OWORD *)Src = 0LL;
  v83 = 0LL;
  v1362 = 0;
  v1342 = 0LL;
  v84 = GetProcessHeap();
  v85 = HeapAlloc(v84, 8u, 0xA0uLL);
  v1367 = 56;
  v86 = v85;
  if ( !v85 )
  {
    v93 = 0LL;
    goto LABEL_579;
  }
  *v85 = xmmword_180049580[0];
  v85[1] = xmmword_180049580[1];
  v85[2] = xmmword_180049580[2];
  v85[3] = xmmword_180049580[3];
  v85[4] = xmmword_180049580[4];
  v85[5] = xmmword_180049580[5];
  v85[6] = xmmword_180049580[6];
  v85[7] = xmmword_180049580[7];
  v85[8] = xmmword_180049580[8];
  v85[9] = xmmword_180049580[9];
  v87 = GetProcessHeap();
  v88 = HeapAlloc(v87, 8u, 8uLL);
  if ( !v88 )
  {
    v93 = v86;
    goto LABEL_579;
  }
  *v88 = qword_1800494C0;
  psz = (STRSAFE_PCNZWCH)__rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(4LL, 4LL, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
  {
    v83 = v89;
    v93 = v86;
    goto LABEL_581;
  }
  v90 = RtlUIntAdd(0LL, (unsigned int)v1335, &dwBytes);
  v81 = v90 | 0x10000000;
  v83 = v92;
  v1332 = v90 | 0x10000000;
  v93 = v86;
  if ( v90 < 0 )
    goto LABEL_581;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v91, 160LL, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v94 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v96 | v94;
  v1332 = v96 | v94;
  if ( (v96 | v94) < 0 )
    goto LABEL_581;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v95, v95 + 4, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v97 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v99 | v97;
  v1332 = v99 | v97;
  if ( (v99 | v97) < 0 )
    goto LABEL_581;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v98, v98 + 4, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v100 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v103 | v100;
  v1332 = v103 | v100;
  if ( (v103 | v100) < 0 )
    goto LABEL_581;
  pcchLength = 0LL;
  if ( StringCchLengthW(v102, v101, &pcchLength) < 0 )
  {
LABEL_117:
    v81 = -1073741762;
LABEL_580:
    v1332 = v81;
    goto LABEL_581;
  }
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v104, (unsigned int)(2 * (pcchLength + 1)), &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v105 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v105 | 0x10000000;
  v1332 = v105 | 0x10000000;
  if ( v105 < 0 )
    goto LABEL_581;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v106, v106, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v107 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v109 | v107;
  v1332 = v109 | v107;
  if ( (v109 | v107) < 0 )
    goto LABEL_581;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v108, v108, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v110 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v111 | v110;
  v1332 = v111 | v110;
  if ( (v111 | v110) < 0 )
    goto LABEL_581;
  HIDWORD(Src[0]) = dwBytes;
  v112 = dwBytes;
  v113 = GetProcessHeap();
  v114 = HeapAlloc(v113, 8u, v112);
  if ( !v114 )
  {
LABEL_579:
    v81 = -1073741801;
    goto LABEL_580;
  }
  Src[1] = v114;
  LODWORD(v1361) = 0;
  v1360 = 0LL;
  LODWORD(Src[0]) = 0;
  lpMem = v114;
  v1338 = (SIZE_T)v83;
  v1343 = v93;
  v1332 = RtlULongLongAdd(v114, 4LL, &v1361, 160LL, v1328);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  if ( v116 + 2 > (_DWORD *)((char *)v116 + HIDWORD(Src[0])) )
    goto LABEL_127;
  v117 = v1361;
  *v116 = 4;
  *v117 = 0;
  LODWORD(v1361) = 0;
  v118 = LODWORD(Src[0]) + 1;
  v1360 = 0LL;
  ++LODWORD(Src[0]);
  if ( v93 )
  {
    if ( !(_DWORD)v115 )
      goto LABEL_519;
  }
  else if ( (_DWORD)v115 )
  {
    goto LABEL_519;
  }
  if ( Src[1] )
  {
    v121 = (unsigned int *)Src[1];
    v1339 = (size_t)Src[1];
    LODWORD(v1348) = 0;
    if ( v118 )
    {
      do
      {
        v122 = *v121;
        LODWORD(v1335) = 0;
        v1332 = RtlUIntAdd(4LL, v122, &v1335);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v1332 = RtlULongLongAdd(v124, (unsigned int)v1335, &v1339, v123, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v121 = (unsigned int *)v1339;
        LODWORD(v1348) = v1348 + 1;
      }
      while ( (unsigned int)v1348 < v125 );
      v1338 = (SIZE_T)v83;
      v1343 = v93;
    }
    v1332 = RtlULongLongAdd(v121, 4LL, &v1361, v115, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    if ( (char *)v127 + v126 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
      goto LABEL_127;
    *v127 = v126;
    if ( v93 )
      memcpy_0(v1361, v93, v126);
    v120 = (unsigned int)(LODWORD(Src[0]) + 1);
  }
  else
  {
    LODWORD(v1335) = 0;
    v1332 = RtlUIntAdd(4LL, (unsigned int)v115, &v1335);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    v1332 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1335, (char *)Src + 4);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    v120 = (unsigned int)(v119 + LODWORD(Src[0]));
  }
  LODWORD(Src[0]) = v120;
  LODWORD(v1361) = 0;
  v1360 = 0LL;
  if ( !v83 )
    goto LABEL_519;
  if ( Src[1] )
  {
    v128 = (unsigned int *)Src[1];
    v1339 = (size_t)Src[1];
    if ( (_DWORD)v120 )
    {
      do
      {
        v129 = *v128;
        LODWORD(v1335) = 0;
        v1332 = RtlUIntAdd(4LL, v129, &v1335);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v1332 = RtlULongLongAdd(v131, (unsigned int)v1335, &v1339, v130, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v128 = (unsigned int *)v1339;
      }
      while ( v132 + 1 < (unsigned int)v120 );
      v1338 = (SIZE_T)v83;
      v1343 = v93;
    }
    v1332 = RtlULongLongAdd(v128, 4LL, &v1361, v120, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    if ( v133 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_127;
    *v133 = 8;
    memcpy_0(v1361, v83, 8uLL);
  }
  else
  {
    LODWORD(v1335) = 0;
    v1332 = RtlUIntAdd(4LL, 8LL, &v1335);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    v1332 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1335, (char *)Src + 4);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
  }
  v134 = 1;
  LODWORD(v1361) = 0;
  v135 = (unsigned int)(LODWORD(Src[0]) + 1);
  v1360 = 0LL;
  ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v138 = (unsigned int *)Src[1];
    v1339 = (size_t)Src[1];
    LODWORD(v1348) = 0;
    if ( (_DWORD)v135 )
    {
      do
      {
        v139 = *v138;
        LODWORD(v1335) = 0;
        v1332 = RtlUIntAdd(4LL, v139, &v1335);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v1332 = RtlULongLongAdd(v141, (unsigned int)v1335, &v1339, v140, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v138 = (unsigned int *)v1339;
        LODWORD(v1348) = v1348 + 1;
      }
      while ( (unsigned int)v1348 < (unsigned int)v135 );
      v1338 = (SIZE_T)v83;
      v1343 = v93;
    }
    v1332 = RtlULongLongAdd(v138, 4LL, &v1361, v135, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    if ( v142 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_127;
    v143 = v1361;
    v134 = 1;
    v137 = psz;
    *v142 = 8;
    *v143 = v137;
  }
  else
  {
    LODWORD(v1335) = 0;
    v1332 = RtlUIntAdd(4LL, 8LL, &v1335);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    v1332 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1335, (char *)Src + 4);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
  }
  v1339 = 0LL;
  ++LODWORD(Src[0]);
  if ( StringCchLengthW(v137, v136, &v1339) < 0 )
    goto LABEL_117;
  v1332 = RtlULongLongAdd(v1339, 1LL, &v1339, v144, v1328);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_189;
  LODWORD(v1361) = 0;
  v1360 = 0LL;
  if ( !(2 * (_DWORD)v1339) )
  {
    v81 = -1073741811;
    goto LABEL_188;
  }
  if ( Src[1] )
  {
    v147 = (unsigned int *)Src[1];
    v148 = 0;
    v1339 = (size_t)Src[1];
    if ( v145 )
    {
      do
      {
        v149 = *v147;
        LODWORD(v1335) = 0;
        v1332 = RtlUIntAdd(4LL, v149, &v1335);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_185;
        v1332 = RtlULongLongAdd(v150, (unsigned int)v1335, &v1339, v150, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_185;
        v147 = (unsigned int *)v1339;
      }
      while ( ++v148 < v145 );
    }
    v1332 = RtlULongLongAdd(v147, 4LL, &v1361, v147, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
    {
LABEL_185:
      v134 = 1;
      goto LABEL_189;
    }
    if ( (char *)v151 + v152 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
    {
      v153 = v1361;
      *v151 = v152;
      memcpy_0(v153, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v152);
      v134 = 1;
      v145 = ++LODWORD(Src[0]);
      goto LABEL_189;
    }
    v81 = -1073741789;
    v134 = 1;
LABEL_188:
    v1332 = v81;
    goto LABEL_189;
  }
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(4LL, (unsigned int)(2 * v1339), &v1335);
  v81 = v1332;
  if ( v1332 >= 0 )
  {
    v146 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1335, (char *)Src + 4);
    v145 = (unsigned int)Src[0];
    v81 = v146;
    v1332 = v146;
    if ( v146 >= 0 )
    {
      v145 = LODWORD(Src[0]) + 1;
      v1332 = 0;
      ++LODWORD(Src[0]);
      v81 = 0;
    }
  }
LABEL_189:
  if ( v81 < 0 )
    goto LABEL_581;
  LODWORD(v1361) = 0;
  v1360 = 0LL;
  if ( Src[1] )
  {
    v155 = (unsigned int *)Src[1];
    v1339 = (size_t)Src[1];
    LODWORD(v1348) = 0;
    if ( v145 )
    {
      do
      {
        v156 = *v155;
        LODWORD(v1335) = 0;
        v1332 = RtlUIntAdd(4LL, v156, &v1335);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v1332 = RtlULongLongAdd(v157, (unsigned int)v1335, &v1339, v157, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v155 = (unsigned int *)v1339;
        LODWORD(v1348) = v1348 + 1;
      }
      while ( (unsigned int)v1348 < v158 );
      v1338 = (SIZE_T)v83;
      v1343 = v93;
    }
    v1332 = RtlULongLongAdd(v155, 4LL, &v1361, v155, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    if ( v159 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_127;
    v160 = v1361;
    v134 = v154 - 3;
    v161 = v1369;
    *v159 = v154;
    *v160 = v161;
  }
  else
  {
    LODWORD(v1335) = 0;
    v1332 = RtlUIntAdd(4LL, 4LL, &v1335);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    v1332 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1335, (char *)Src + 4);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
  }
  v162 = (unsigned int)(v134 + LODWORD(Src[0]));
  LODWORD(v1361) = 0;
  LODWORD(Src[0]) += v134;
  v1360 = 0LL;
  if ( Src[1] )
  {
    v164 = (unsigned int *)Src[1];
    v1339 = (size_t)Src[1];
    LODWORD(v1348) = 0;
    if ( (_DWORD)v162 )
    {
      do
      {
        v165 = *v164;
        LODWORD(v1335) = 0;
        v1332 = RtlUIntAdd(4LL, v165, &v1335);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v1332 = RtlULongLongAdd(v167, (unsigned int)v1335, &v1339, v166, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_581;
        v164 = (unsigned int *)v1339;
        LODWORD(v1348) = v1348 + 1;
      }
      while ( (unsigned int)v1348 < (unsigned int)v162 );
      v1338 = (SIZE_T)v83;
      v154 = 4LL;
      v1343 = v93;
    }
    v1332 = RtlULongLongAdd(v164, v154, &v1361, v162, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      goto LABEL_581;
    if ( v168 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v169 = v1361;
      *v168 = v163;
      *v169 = v163;
      ++LODWORD(Src[0]);
      goto LABEL_214;
    }
LABEL_127:
    v81 = -1073741789;
    goto LABEL_580;
  }
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd((unsigned int)v154, (unsigned int)v154, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v1332 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1335, (char *)Src + 4);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  LODWORD(Src[0]) += v134;
LABEL_214:
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v163, v163, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  LODWORD(dwBytes) = v1335;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v170, 8LL, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v1332 = RtlUIntAdd(v171, (unsigned int)v1335, &dwBytes);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_226;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v172, v172, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v1332 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_226;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v173, v173, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v1332 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_226;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v174, v174, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v1332 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_226;
  LODWORD(v1335) = 0;
  v1332 = RtlUIntAdd(v175, v175, &v1335);
  v81 = v1332;
  if ( v1332 < 0 )
    goto LABEL_581;
  v1332 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
  v81 = v1332;
  if ( v1332 < 0 )
  {
LABEL_226:
    if ( v81 < 0 )
      goto LABEL_581;
  }
  else
  {
    LODWORD(v1350) = dwBytes;
  }
  v176 = 0LL;
  v1344 = 0LL;
  lpMem = 0LL;
  v1340 = 0LL;
  LODWORD(v1348) = 0;
  v1352 = 0LL;
  v1351 = 0LL;
  v1357 = 0LL;
  lpModuleName = (LPCWSTR)__rdtsc();
  v1372 = 8;
  v178 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v1372);
  if ( v178 < 0 )
  {
LABEL_234:
    v81 = v178 | 0x10000000;
    v1332 = v81;
    if ( v81 < 0 )
      goto LABEL_312;
    v1339 = 0LL;
    if ( !v176 )
    {
      v81 = -805306355;
      goto LABEL_580;
    }
    v189 = (unsigned int)v177;
    pcchLength = (unsigned int)v177;
    if ( !(_DWORD)v177 || (Size = (unsigned int)v177 + 8LL, (v1349 = (SIZE_T)MemoryAlloc(Size)) == 0) )
    {
      v81 = -805306367;
      v285 = 0LL;
      v1332 = -805306367;
      goto LABEL_341;
    }
    v190 = 0;
    v191 = 0LL;
    v1334 = 0;
    if ( v189 )
    {
      do
        v190 ^= v176[v191++];
      while ( v191 < v189 );
      v1334 = v190;
    }
    v192 = v1349;
    m = (unsigned int *)v1349;
    v1347 = 0xC81ECB17B1B54A58uLL;
    v193 = -1;
    LODWORD(dwBytes) = 0;
    v1332 = 0;
    v194 = v176;
    v195 = 0;
    v196 = v189 & 7;
    if ( (v189 & 7) != 0 )
    {
      v1332 = 0;
      LODWORD(dwBytes) = 0;
      v197 = 56;
      v198 = 0;
      do
      {
        v199 = *v194;
        if ( v195 >= 4 )
        {
          v200 = (v199 << v197) | dwBytes;
          LODWORD(dwBytes) = v200;
        }
        else
        {
          v200 = dwBytes;
          v198 |= v199 << (v197 - 32);
        }
        ++v194;
        ++v195;
        v197 -= 8;
      }
      while ( (int)v195 < v196 );
      v190 = v1334;
      v1332 = v198;
      lpMem = v176;
      v1338 = (SIZE_T)v83;
      v1343 = v93;
      LODWORD(v1345) = 0;
      v195 = v198 ^ 0xB17A307A;
      v201 = v200 ^ 0x42F6B18D;
      v202 = v198 ^ 0xB17A307A;
      v203 = v201;
      if ( (v189 & 7) != 0 )
      {
        v204 = m;
        do
        {
          if ( (unsigned int)v1345 >= 4 )
          {
            v203 = __ROR4__(v203, 24);
            v205 = v203;
          }
          else
          {
            v202 = __ROR4__(v202, 24);
            v205 = v202;
          }
          LODWORD(v1345) = v1345 + 1;
          v206 = v204 + 1;
          *v204++ = v205;
        }
        while ( (int)v1345 < v196 );
        v192 = (SIZE_T)v206;
        v189 = pcchLength;
        m = (unsigned int *)v192;
      }
      else
      {
        v192 = (SIZE_T)m;
      }
      if ( (unsigned int)v196 <= 4 )
      {
        v193 = 0;
        if ( (unsigned int)v196 >= 4 )
          goto LABEL_263;
        v195 = v195 >> (8 * (4 - v196)) << (8 * (4 - v196));
      }
      else
      {
        v193 = v201 >> (8 * (8 - v196)) << (8 * (8 - v196));
      }
      v192 = (SIZE_T)m;
    }
LABEL_263:
    if ( v189 >> 3 )
    {
      v207 = (_BYTE *)(v192 + 7);
      v208 = WORD2(v1347);
      v209 = (LPCWSTR)(v194 + 2);
      v210 = dwBytes;
      v211 = v189 >> 3;
      v212 = v1332;
      LODWORD(v1335) = WORD1(v1347);
      do
      {
        v213 = *((unsigned __int8 *)v209 + 1) | ((*(unsigned __int8 *)v209 | ((*((unsigned __int8 *)v209 - 1) | (*((unsigned __int8 *)v209 - 2) << 8)) << 8)) << 8);
        v214 = *((unsigned __int8 *)v209 + 5) | ((*((unsigned __int8 *)v209 + 4) | ((*((unsigned __int8 *)v209 + 3) | (*((unsigned __int8 *)v209 + 2) << 8)) << 8)) << 8);
        lpModuleName = v209 + 4;
        v215 = v193 ^ v214;
        v216 = v195 ^ HIDWORD(v1347) ^ v213 ^ ((v193 ^ v214) - 19032);
        v217 = v215 ^ (__ROR4__(v216, 7) + WORD1(v1347) * __ROR4__(v216 ^ HIDWORD(v1347), 15));
        v218 = v216 ^ (v208 * __ROR4__(v217 - 1313519016, 9) - __ROR4__(v217, 10));
        v219 = v217 ^ (__ROR4__(v218, 27) + HIWORD(v1347) * __ROR4__(v218 ^ v208, 28));
        v220 = v218 ^ (HIDWORD(v1347) - (v219 ^ 0xB1B54A58));
        v221 = v219 ^ (WORD1(v1347) * (v220 - 19032) - (v220 >> 6));
        v222 = v220 ^ (19032 * (v208 ^ __ROR4__(v221, 15)));
        v223 = v221 ^ (v208 * (HIWORD(v1347) + __ROR4__(~v222, 3)));
        v224 = v222 ^ (v223 - 19032 - HIDWORD(v1347));
        v225 = v223 ^ (v1335 * (v224 ^ HIWORD(v1347))) ^ __ROR4__(v224, 10);
        v226 = v224 ^ __ROR4__(v225, 3) ^ (v208 * __ROR4__(v225 ^ 0x4A58, 26));
        v227 = v225 ^ (19032 * (__ROR4__(v226, 15) - HIWORD(v1347)));
        v228 = v226 ^ (19032 * (HIWORD(v1347) ^ v227)) ^ ((v227 ^ (v227 >> 14)) >> 1) ^ (19032
                                                                                       * ((8 * (v227 - v208)) | ((v227 - v208) >> 29)));
        v229 = v227 ^ (WORD1(v1347) * (v228 - v208) - (v228 >> 13));
        v230 = v228 ^ __ROR4__(v229, 11) ^ (v208 * __ROR4__(-1313519016 - v229, 9));
        v231 = v229 ^ (v230 - HIWORD(v1347) + 1313519016);
        v232 = v230 ^ (19032 * (v231 ^ WORD1(v1347)) - __ROR4__(v231, 7));
        v233 = v231 ^ (WORD1(v1347) * __ROR4__(HIWORD(v1347) ^ v232, 28) - __ROR4__(v232, 16));
        v234 = v232 ^ (__ROR4__(v233, 4) + v208 * __ROR4__(-1313519016 - v233, 10));
        v235 = v233 ^ __ROR4__(v234, 9) ^ (HIWORD(v1347) * __ROR4__(v234 + 1313519016, 4));
        v236 = v234 ^ (19032 * __ROR4__(v235 ^ HIDWORD(v1347), 24) - __ROR4__(v235, 30));
        v237 = v235 ^ (WORD1(v1347) * __ROR4__(HIDWORD(v1347) - v236, 11) - __ROR4__(v236, 12));
        v238 = v236 ^ (v237 >> 8) ^ (v208 * (WORD1(v1347) ^ v237));
        v195 = v212 ^ v238;
        v239 = v238 ^ HIDWORD(v1347) ^ 0xB1B54A58;
        *(v207 - 4) = v212 ^ v238;
        v240 = v237 ^ v239;
        v209 = lpModuleName;
        v193 = v210 ^ v240;
        *v207 = v193;
        LOBYTE(v222) = __ROR4__(v212 ^ v238, 8);
        v212 = v213;
        *(v207 - 5) = v222;
        v207 += 8;
        v210 = v214;
        *(v207 - 9) = __ROR4__(v193, 8);
        *(v207 - 14) = __ROR4__(v195, 16);
        *(v207 - 10) = __ROR4__(v193, 16);
        *(v207 - 15) = __ROR4__(v195, 24);
        *(v207 - 11) = __ROR4__(v193, 24);
        --v211;
      }
      while ( v211 );
      v190 = v1334;
      v93 = v1343;
      v0 = 0;
      v83 = (void *)v1338;
      v176 = (unsigned __int8 *)lpMem;
      v189 = pcchLength;
    }
    *(_QWORD *)(v1349 + v189) = v190;
    v241 = GetProcessHeap();
    lpMem = HeapAlloc(v241, 8u, 0x30uLL);
    v242 = lpMem;
    if ( lpMem )
    {
      *(_DWORD *)lpMem = Size;
      v243 = GetProcessHeap();
      v244 = HeapAlloc(v243, 8u, (unsigned int)Size);
      if ( v244 )
      {
        v242[1] = v244;
        memcpy_0(v244, (const void *)v1349, (unsigned int)Size);
        *((_DWORD *)v242 + 4) = 160;
        v246 = GetProcessHeap();
        v247 = HeapAlloc(v246, 8u, 0xA0uLL);
        if ( v247 )
        {
          v242[3] = v247;
          *v247 = xmmword_1800494D0[0];
          v247[1] = xmmword_1800494D0[1];
          v247[2] = xmmword_1800494D0[2];
          v247[3] = xmmword_1800494D0[3];
          v247[4] = xmmword_1800494D0[4];
          v247[5] = xmmword_1800494D0[5];
          v247[6] = xmmword_1800494D0[6];
          v247[7] = xmmword_1800494D0[7];
          v247[8] = xmmword_1800494D0[8];
          v247[9] = xmmword_1800494D0[9];
          *((_DWORD *)v242 + 8) = 8;
          v248 = GetProcessHeap();
          v249 = HeapAlloc(v248, 8u, 8uLL);
          if ( v249 )
          {
            v242[5] = v249;
            *v249 = qword_180049570;
            v256 = v242;
            v250 = 0;
            v1344 = v256;
            v1339 = 0LL;
            goto LABEL_282;
          }
        }
        v245 = lpMem;
      }
      else
      {
        v245 = v242;
      }
      v250 = -1073741801;
      v251 = (const WCHAR *)*((_QWORD *)v245 + 1);
      v1339 = 0LL;
      lpModuleName = v251;
      if ( v251 )
      {
        v252 = GetProcessHeap();
        HeapFree(v252, 0, (LPVOID)lpModuleName);
        v245 = lpMem;
        *((_QWORD *)lpMem + 1) = 0LL;
      }
      lpModuleName = (LPCWSTR)*((_QWORD *)v245 + 3);
      if ( lpModuleName )
      {
        v253 = GetProcessHeap();
        HeapFree(v253, 0, (LPVOID)lpModuleName);
        v245 = lpMem;
        *((_QWORD *)lpMem + 3) = 0LL;
      }
      lpModuleName = (LPCWSTR)*((_QWORD *)v245 + 5);
      if ( lpModuleName )
      {
        v254 = GetProcessHeap();
        HeapFree(v254, 0, (LPVOID)lpModuleName);
        *((_QWORD *)lpMem + 5) = 0LL;
      }
      v255 = GetProcessHeap();
      HeapFree(v255, 0, lpMem);
    }
    else
    {
      v250 = -1073741801;
    }
LABEL_282:
    v1335 = (SIZE_T)v93;
    v257 = (SIZE_T)v83;
    lpMem = v83;
    v258 = (const void **)v1344;
    m = (unsigned int *)v176;
    v259 = GetProcessHeap();
    HeapFree(v259, 0, (LPVOID)v1349);
    v260 = v1339;
    if ( v1339 )
    {
      lpModuleName = *(LPCWSTR *)(v1339 + 8);
      if ( lpModuleName )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(v260 + 8) = 0LL;
      }
      lpModuleName = *(LPCWSTR *)(v260 + 24);
      if ( lpModuleName )
      {
        v262 = GetProcessHeap();
        HeapFree(v262, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(v260 + 24) = 0LL;
      }
      lpModuleName = *(LPCWSTR *)(v260 + 40);
      if ( lpModuleName )
      {
        v263 = GetProcessHeap();
        HeapFree(v263, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(v260 + 40) = 0LL;
      }
      v264 = GetProcessHeap();
      HeapFree(v264, 0, (LPVOID)v260);
      v1344 = v258;
    }
    v81 = v250 | 0x10000000;
    v176 = (unsigned __int8 *)m;
    v1338 = v257;
    v93 = (void *)v1335;
    v1332 = v81;
    if ( v81 >= 0 )
    {
      v265 = *(unsigned int *)v258;
      v1385 = 0;
      LODWORD(dwBytes) = 4;
      v267 = RtlUIntAdd(4LL, v265, &dwBytes);
      if ( v267 < 0 )
        goto LABEL_307;
      v267 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
      if ( v267 < 0 )
        goto LABEL_307;
      v267 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v258 + 4), &dwBytes);
      if ( v267 < 0 )
        goto LABEL_307;
      v267 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
      if ( v267 < 0 )
        goto LABEL_307;
      v267 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v258 + 8), &dwBytes);
      if ( v267 < 0 )
        goto LABEL_307;
      v1385 = dwBytes;
      v268 = dwBytes;
      v269 = GetProcessHeap();
      v270 = HeapAlloc(v269, 8u, v268);
      v272 = v270;
      if ( v270 )
      {
        *v270 = *(_DWORD *)v258;
        v1338 = (SIZE_T)v270;
        v267 = RtlULongLongAdd(v270, 4LL, &v1338, v271, v1328);
        v274 = v273;
        if ( v267 < 0 )
          goto LABEL_306;
        memcpy_0((void *)v1338, v258[1], *(unsigned int *)v258);
        v267 = RtlULongLongAdd(v1338, *(unsigned int *)v258, &v1338, v275, v1328);
        if ( v267 < 0 )
          goto LABEL_306;
        v277 = v1338;
        *(_DWORD *)v1338 = *((_DWORD *)v258 + 4);
        v267 = RtlULongLongAdd(v277, 4LL, &v1338, v276, v1328);
        if ( v267 < 0
          || (memcpy_0((void *)v1338, v258[3], *((unsigned int *)v258 + 4)),
              v267 = RtlULongLongAdd(v1338, *((unsigned int *)v258 + 4), &v1338, v278, v1328),
              v267 < 0)
          || (v280 = v1338,
              *(_DWORD *)v1338 = *((_DWORD *)v258 + 8),
              v267 = RtlULongLongAdd(v280, 4LL, &v1338, v279, v1328),
              v267 < 0)
          || (memcpy_0((void *)v1338, v258[5], *((unsigned int *)v258 + 8)),
              v267 = RtlULongLongAdd(v1338, *((unsigned int *)v258 + 8), &v1338, v281, v1328),
              v267 < 0) )
        {
LABEL_306:
          v282 = GetProcessHeap();
          HeapFree(v282, 0, v274);
          v266 = v1335;
        }
        else
        {
          v266 = v1335;
          LODWORD(v1348) = v1385;
          v1340 = v272;
        }
LABEL_307:
        v177 = (SIZE_T)lpMem;
        v81 = v267 | 0x10000000;
        v176 = (unsigned __int8 *)m;
        v93 = (void *)v266;
        v1332 = v81;
        v1338 = (SIZE_T)lpMem;
        if ( v81 < 0 )
          goto LABEL_339;
        v1381 = 8;
        v283 = RtlUIntAdd(8LL, (unsigned int)v1350, &v1381);
        v81 = v283 | 0x10000000;
        v1332 = v283 | 0x10000000;
        v1338 = v177;
        if ( v283 < 0 )
          goto LABEL_339;
        v284 = (v1381 + 7) & 0xFFFFFFF8;
        if ( (unsigned int)v284 < v1381 )
        {
          v81 = -1073741675;
          v1338 = v177;
LABEL_338:
          v1332 = v81;
          goto LABEL_339;
        }
        v1390 = (v1381 + 7) & 0xFFFFFFF8;
        v1332 = RtlUIntAdd(v284, 8LL, &v1390);
        v81 = v1332;
        v1338 = v177;
        if ( v1332 < 0 )
        {
LABEL_339:
          v285 = v1340;
          goto LABEL_340;
        }
        if ( !Src[1] || LODWORD(Src[0]) <= 1 )
          goto LABEL_316;
        v286 = Src[1];
        Size = (SIZE_T)Src[1];
        LODWORD(v1335) = 0;
        do
        {
          v1332 = RtlULongLongAdd(v286, 4LL, &Size, v177, v1328);
          v81 = v1332;
          if ( v1332 < 0 )
            goto LABEL_339;
          v1332 = RtlULongLongAdd(Size, v287, &Size, v177, v1328);
          v81 = v1332;
          if ( v1332 < 0 )
            goto LABEL_339;
          LODWORD(v1335) = v1335 + 1;
          v286 = (void *)Size;
        }
        while ( !(_DWORD)v1335 );
        LODWORD(v1347) = *(_DWORD *)Size;
        v1332 = RtlULongLongAdd(Size, 4LL, &Size, v177, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_339;
        if ( LODWORD(Src[0]) <= 2 )
        {
LABEL_316:
          v81 = -1073741811;
          goto LABEL_338;
        }
        v289 = Src[1];
        lpMem = Src[1];
        do
        {
          LODWORD(v1335) = *v289;
          v1339 = v288;
          v1350 = v93;
          v1345 = v177;
          v1349 = (SIZE_T)v176;
          m = (unsigned int *)v258;
          v1332 = RtlULongLongAdd(v289, 4LL, &lpMem, v177, v1328);
          v81 = v1332;
          if ( v1332 < 0 )
            goto LABEL_339;
          v1332 = RtlULongLongAdd(lpMem, (unsigned int)v1335, &lpMem, v177, v1328);
          v81 = v1332;
          if ( v1332 < 0 )
            goto LABEL_339;
          v289 = lpMem;
        }
        while ( (unsigned int)(v290 + 1) < 2 );
        v1332 = RtlULongLongAdd(lpMem, 4LL, &lpMem, *(unsigned int *)lpMem, v1328);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_339;
        LODWORD(dwBytes) = v291;
        v1332 = RtlUIntAdd(v291, v1390, &dwBytes);
        v81 = v1332;
        if ( v1332 < 0 )
          goto LABEL_334;
        v1332 = RtlUIntAdd((unsigned int)dwBytes, v292, &dwBytes);
        v81 = v1332;
        if ( v1332 < 0
          || (v1332 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1347, &dwBytes), v81 = v1332, v1332 < 0)
          || (v1332 = RtlUIntAdd((unsigned int)dwBytes, v293, &dwBytes), v81 = v1332, v1332 < 0)
          || (v1332 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v177, &dwBytes), v81 = v1332, v1332 < 0) )
        {
LABEL_334:
          if ( v81 < 0 )
            goto LABEL_339;
          v294 = 0;
        }
        else
        {
          v294 = dwBytes;
        }
        if ( v294 > 0x400000 )
        {
          v81 = -2147418113;
          goto LABEL_338;
        }
        v315 = v294;
        v316 = GetProcessHeap();
        v1352 = HeapAlloc(v316, 8u, v315);
        if ( v1352 )
        {
          v285 = (void *)v1339;
          phModule = 0LL;
          v1397 = 0LL;
          v1398 = 0LL;
          if ( !v1339 )
          {
            v81 = -2147024809;
LABEL_378:
            v177 = v1345;
            v176 = (unsigned __int8 *)v1349;
            v1344 = m;
            v1338 = v1345;
            v1332 = v81;
            goto LABEL_340;
          }
          LODWORD(v1398) = v1348;
          *(_QWORD *)&v1397 = v1339;
          *((_QWORD *)&v1397 + 1) = v1352;
          *(_QWORD *)((char *)&v1398 + 4) = v315;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (v318 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v319 = ((__int64 (__fastcall *)(__int64, __int128 *))v318)(134LL, &v1397);
            LODWORD(dwBytes) = v315;
            v81 = v319 | 0x10000000;
            v1332 = v319 | 0x10000000;
            if ( v319 >= 0 )
            {
              v177 = DWORD1(v1398);
              v320 = v93;
              v321 = m;
              v322 = v1349;
              v323 = v1345;
LABEL_384:
              v324 = 0LL;
              lpMem = v1352;
              v1332 = 0;
              if ( (unsigned int)v177 < 4 )
              {
                v81 = -805306306;
                v1344 = v321;
                v1332 = -805306306;
                v176 = (unsigned __int8 *)v322;
                v1338 = v323;
                v93 = v320;
                goto LABEL_340;
              }
              v325 = *(unsigned int *)v1352;
              LODWORD(v1335) = *(_DWORD *)v1352;
              v326 = RtlULongLongAdd(v1352, 4LL, &lpMem, v177, v1328);
              if ( v326 < 0 )
                goto LABEL_429;
              v326 = RtlUIntAdd(0LL, 4LL, &v1332);
              if ( v326 < 0 )
                goto LABEL_429;
              if ( (int)v177 - v1332 < (unsigned int)v325 )
              {
LABEL_389:
                v81 = -805306306;
                v1344 = v327;
LABEL_390:
                v177 = v1345;
                v176 = (unsigned __int8 *)v1349;
                v93 = v1350;
                v1338 = v1345;
                v1332 = v81;
                goto LABEL_340;
              }
              pcchLength = (size_t)lpMem;
              v326 = RtlULongLongAdd(lpMem, v325, &lpMem, v177, v1328);
              if ( v326 < 0 )
                goto LABEL_429;
              v326 = RtlUIntAdd((unsigned int)v1332, (unsigned int)v325, &v1332);
              if ( v326 < 0 )
                goto LABEL_429;
              if ( (int)v177 - v1332 < v328 )
                goto LABEL_389;
              LODWORD(v1348) = *(_DWORD *)lpMem;
              v326 = RtlULongLongAdd(lpMem, 4LL, &lpMem, v177, v1328);
              if ( v326 < 0 )
                goto LABEL_429;
              v326 = RtlUIntAdd((unsigned int)v1332, 4LL, &v1332);
              if ( v326 < 0 )
                goto LABEL_429;
              if ( (int)v177 - v1332 < v329 )
                goto LABEL_389;
              v1354 = (SIZE_T)lpMem;
              v326 = RtlULongLongAdd(lpMem, v329, &lpMem, v177, v1328);
              if ( v326 < 0 )
                goto LABEL_429;
              v326 = RtlUIntAdd((unsigned int)v1332, v330, &v1332);
              if ( v326 < 0 )
                goto LABEL_429;
              if ( (unsigned int)(v177 - v1332) < 4 )
                goto LABEL_389;
              LODWORD(Size) = *(_DWORD *)lpMem;
              v326 = RtlULongLongAdd(lpMem, 4LL, &lpMem, v177, v1328);
              if ( v326 < 0 )
                goto LABEL_429;
              v326 = RtlUIntAdd((unsigned int)v1332, 4LL, &v1332);
              if ( v326 < 0 )
                goto LABEL_429;
              if ( (int)v177 - v1332 < (unsigned int)Size )
                goto LABEL_389;
              v326 = RtlUIntAdd((unsigned int)v1332, (unsigned int)Size, &v1332);
              if ( v326 < 0 )
              {
LABEL_429:
                v81 = v326 | 0x10000000;
                v176 = (unsigned __int8 *)v1349;
                v1332 = v81;
                v93 = v1350;
                v1344 = m;
                v1338 = v1345;
                if ( v81 < 0 )
                  goto LABEL_340;
                v351 = (unsigned int *)v1351;
                if ( !v1351 || (v177 = *((_QWORD *)v1351 + 1), (v1363 = (void *)v177) == 0LL) || !*(_DWORD *)v1351 )
                {
                  v81 = -805306355;
                  v1344 = m;
                  v1332 = -805306355;
                  v1338 = v1345;
                  goto LABEL_340;
                }
                v1347 = *(unsigned int *)v1351 - 8LL;
                v359 = MemoryAlloc(v1347);
                v360 = m;
                v361 = v359;
                v1354 = (SIZE_T)v359;
                v362 = v176;
                v177 = (SIZE_T)v93;
                v1338 = v1345;
                v1344 = m;
                if ( !v359 )
                  goto LABEL_472;
                v363 = 0;
                v1357 = v1363;
                v364 = m;
                v1338 = v1345;
                m = (unsigned int *)(v1347 & 7);
                v365 = v1345;
                v1340 = (LPVOID)v1339;
                v1334 = 0;
                v1348 = 0x7F1137FAB69605ELL;
                pcchLength = (size_t)v359;
                LODWORD(v1349) = 0;
                v1344 = v360;
                lpMem = v176;
                if ( (v1347 & 7) != 0 )
                {
                  v1332 = 0;
                  v1343 = v93;
                  if ( (_DWORD)m )
                  {
                    v366 = (unsigned __int8 *)v1357;
                    v367 = v93;
                    v1340 = (LPVOID)v1339;
                    v368 = 56;
                    do
                    {
                      v1343 = v367;
                      v176 = v362;
                      lpMem = v362;
                      v93 = v367;
                      v369 = *v366;
                      v364 = v360;
                      v1338 = v1345;
                      v1344 = v360;
                      if ( v0 >= 4 )
                        v1332 |= v369 << v368;
                      else
                        LODWORD(v1349) = (v369 << (v368 - 32)) | v1349;
                      ++v366;
                      ++v0;
                      v368 -= 8;
                      v367 = v93;
                    }
                    while ( (int)v0 < (int)m );
                    v363 = v1334;
                    v1357 = v366;
                    v361 = (_DWORD *)v1354;
                    v0 = 0;
                    v1351 = v351;
                    v365 = v1345;
                  }
                  v370 = v1349 ^ 0x92F65A5;
                  v371 = (unsigned int)m;
                  v372 = v1332 ^ 0x699A899C;
                  LODWORD(v1345) = 0;
                  v373 = v1349 ^ 0x92F65A5;
                  if ( (_DWORD)m )
                  {
                    v374 = v1332 ^ 0x699A899C;
                    v375 = v361;
                    do
                    {
                      if ( (unsigned int)v1345 >= 4 )
                      {
                        v374 = __ROR4__(v374, 24);
                        v376 = v374;
                      }
                      else
                      {
                        v373 = __ROR4__(v373, 24);
                        v376 = v373;
                      }
                      LODWORD(v1345) = v1345 + 1;
                      v377 = (size_t)(v375 + 1);
                      *v375++ = v376;
                    }
                    while ( (int)v1345 < (int)v371 );
                    v351 = (unsigned int *)v1351;
                    pcchLength = v377;
                    v363 = v1334;
                  }
                  if ( v371 <= 4 )
                  {
                    LODWORD(Size) = 0;
                    if ( v371 < 4 )
                      v370 = v370 >> (8 * (4 - v371)) << (8 * (4 - v371));
                  }
                  else
                  {
                    LODWORD(Size) = v372 >> (8 * (8 - v371)) << (8 * (8 - v371));
                  }
                }
                else
                {
                  v1332 = -1;
                  v370 = 0;
                  LODWORD(Size) = 0;
                  LODWORD(v1335) = 0;
                  v1343 = v93;
                }
                v378 = v1347;
                lpModuleName = (LPCWSTR)(v1347 >> 3);
                if ( v1347 >> 3 )
                {
                  v379 = HIDWORD(v1348);
                  v380 = Size;
                  v381 = lpModuleName;
                  v382 = v1332;
                  v383 = v1349;
                  LODWORD(dwBytes) = 24670;
                  pcchLength += 7LL;
                  v384 = HIDWORD(v1348) ^ 0xAB69605E;
                  v385 = WORD2(v1348);
                  v386 = (LPCWSTR)((char *)v1357 + 2);
                  LODWORD(v1345) = WORD2(v1348);
                  do
                  {
                    v387 = *((unsigned __int8 *)v386 + 1) | ((*(unsigned __int8 *)v386 | ((*((unsigned __int8 *)v386 - 1) | (*((unsigned __int8 *)v386 - 2) << 8)) << 8)) << 8);
                    v388 = v387 ^ v370;
                    v389 = *((unsigned __int8 *)v386 + 5) | ((*((unsigned __int8 *)v386 + 4) | ((*((unsigned __int8 *)v386
                                                                                                 + 3) | (*((unsigned __int8 *)v386 + 2) << 8)) << 8)) << 8);
                    lpModuleName = v386 + 4;
                    v390 = v389 ^ v380 ^ v379 ^ v388 ^ 0xAB69605E;
                    v391 = v388 ^ (__ROR4__(v390, 22) + v385 * __ROR4__(v390 + 1419157410, 27));
                    v392 = v390 ^ (WORD1(v1348) * __ROR4__(v391 + v379, 9) - __ROR4__(v391, 30));
                    v393 = v391 ^ (dwBytes * (v392 - v1345) - (v392 >> 13));
                    v394 = v392 ^ (HIWORD(v1348) * __ROR4__(v393 ^ WORD1(v1348), 26) - __ROR4__(v393, 30));
                    v395 = v393 ^ (v379 - (v394 ^ 0xAB69605E));
                    v396 = v394 ^ (WORD1(v1348) * (v1345 ^ v395)) ^ __ROR4__(v395, 6);
                    v397 = v395 ^ (__ROR4__(v396, 30) + dwBytes * __ROR4__(v396 + v379, 15));
                    v398 = v396 ^ (HIWORD(v1348) * __ROR4__(v397 + 1419157410, 14) - __ROR4__(v397, 24));
                    v399 = v397 ^ __ROR4__(v398, 10) ^ (v1345 * __ROR4__(v398 ^ 0xAB69605E, 12));
                    v400 = v398 ^ (v399 >> 10) ^ (WORD1(v1348) * (v399 ^ HIWORD(v1348)));
                    v401 = v399 ^ (HIWORD(v1348) * (dwBytes + __ROR4__(~v400, 5)));
                    v402 = v400 ^ (v401 - HIWORD(v1348)) ^ 0xAB69605E;
                    v403 = v401 ^ ((v402 >> 2) + v1345 * __ROR4__(v402 ^ HIWORD(v1348), 30));
                    v404 = v402 ^ (__ROR4__(v403, 25) + WORD1(v1348) * __ROR4__(v403 - v379, 6));
                    v405 = v403 ^ (dwBytes * (v1345 ^ v404) + __ROR4__(v404, 9));
                    v406 = v404 ^ (__ROR4__(v405, 25) + HIWORD(v1348) * __ROR4__(WORD1(v1348) ^ v405, 27));
                    v407 = v405 ^ v406 ^ v384;
                    v408 = v406 ^ (v1345 * (__ROR4__(v407, 3) - WORD1(v1348)));
                    v409 = v407 ^ (dwBytes * __ROR4__(v408 - v379, 1) - __ROR4__(v408, 6));
                    v410 = v408 ^ (__ROR4__(v409, 18) + HIWORD(v1348) * __ROR4__(v409 - 1419157410, 29));
                    v411 = v409 ^ (v1345 * __ROR4__(v410 - 1419157410, 17) - __ROR4__(v410, 14));
                    v412 = v410 ^ (v411 >> 3) ^ (WORD1(v1348) * (dwBytes ^ v411));
                    v413 = (_BYTE *)pcchLength;
                    v414 = __ROR4__(v412, 30);
                    v415 = v379 ^ v412;
                    v380 = v382 ^ v412;
                    v382 = v389;
                    v416 = v411 ^ v414 ^ (dwBytes * __ROR4__(v415, 28));
                    v385 = v1345;
                    v370 = v383 ^ v416;
                    v383 = v387;
                    *(_BYTE *)(pcchLength - 4) = v370;
                    *v413 = v380;
                    *(v413 - 5) = __ROR4__(v370, 8);
                    *(v413 - 1) = __ROR4__(v380, 8);
                    *(v413 - 6) = __ROR4__(v370, 16);
                    *(v413 - 2) = __ROR4__(v380, 16);
                    *(v413 - 7) = __ROR4__(v370, 24);
                    *(v413 - 3) = __ROR4__(v380, 24);
                    pcchLength = (size_t)(v413 + 8);
                    v386 = lpModuleName;
                    v381 = (LPCWSTR)((char *)v381 - 1);
                  }
                  while ( v381 );
                  v363 = v1334;
                  v93 = v1343;
                  v0 = 0;
                  v365 = v1338;
                  v364 = v1344;
                  v176 = (unsigned __int8 *)lpMem;
                  v351 = (unsigned int *)v1351;
                  v361 = (_DWORD *)v1354;
                  v378 = v1347;
                }
                for ( k = 0LL; k < v378; ++k )
                  v363 ^= *((_BYTE *)v361 + k);
                v1335 = (SIZE_T)v1352;
                m = v351;
                v1351 = v351;
                if ( v363 != *(_QWORD *)((char *)v1363 + v378) )
                {
                  MemoryFree(v361);
                  v285 = v1340;
LABEL_472:
                  v81 = -805306367;
                  v1357 = 0LL;
                  v1332 = -805306367;
                  goto LABEL_340;
                }
                v177 = v365;
                v1345 = v365;
                LODWORD(dwBytes) = 0;
                v1343 = v361;
                if ( (unsigned int)v1347 < 4 )
                {
                  v1351 = v351;
                  v1338 = v365;
LABEL_513:
                  v1352 = (LPVOID)v1335;
                  v1344 = v364;
                  v1357 = v361;
LABEL_514:
                  v418 = -1073741762;
                  goto LABEL_515;
                }
                LODWORD(v1348) = *v361;
                v418 = RtlULongLongAdd(v361, 4LL, &v1343, v365, v1328);
                v1357 = v419;
                v1351 = m;
                v1352 = (LPVOID)v1335;
                v1344 = v364;
                v1338 = v177;
                if ( v418 < 0 )
                  goto LABEL_515;
                v420 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                v421 = m;
                v418 = v420;
                v422 = v177;
                v1352 = (LPVOID)v1335;
                v1357 = v361;
                v1351 = m;
                v1344 = v364;
                v1338 = v177;
                if ( v420 < 0 )
                  goto LABEL_515;
                if ( (unsigned int)(v1347 - dwBytes) < 4 )
                  goto LABEL_478;
                LODWORD(v1349) = *(_DWORD *)v1343;
                v418 = RtlULongLongAdd(v1343, 4LL, &v1343, v177, v1328);
                v1357 = v423;
                v1351 = m;
                v1352 = (LPVOID)v1335;
                v1344 = v364;
                v1338 = v177;
                if ( v418 < 0 )
                  goto LABEL_515;
                v424 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                v421 = m;
                v418 = v424;
                v422 = v177;
                v1352 = (LPVOID)v1335;
                v1357 = v361;
                v1351 = m;
                v1344 = v364;
                v1338 = v177;
                if ( v424 < 0 )
                  goto LABEL_515;
                v177 = (unsigned int)v1349;
                if ( (int)v1347 - (int)dwBytes < (unsigned int)v1349 )
                {
LABEL_478:
                  v1351 = v421;
                  v1338 = v422;
                  goto LABEL_513;
                }
                v418 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1349, &dwBytes);
                v1351 = m;
                v1352 = (LPVOID)v1335;
                v1357 = v361;
                v1344 = v364;
                v1338 = v1345;
                if ( v418 >= 0 )
                {
                  if ( (char *)v361 + (unsigned int)v1347 < (char *)v1343 + v177
                    || (unsigned int)v1347 + (char *)v361 - (_BYTE *)v1343 - v177 >= 8 )
                  {
                    v176 = v425;
                    v1351 = m;
                    v1338 = v1345;
                    goto LABEL_513;
                  }
                  v418 = 0;
                  v426 = (void *)v1335;
                  v1351 = m;
                  v1352 = (LPVOID)v1335;
                  v1347 = 0LL;
                  pcchLength = 0LL;
                  v1354 = 0LL;
                  LODWORD(Size) = 0;
                  v1357 = v361;
                  v1344 = v364;
                  lpMem = v425;
                  v1338 = v1345;
                  if ( !v1343 )
                    goto LABEL_500;
                  dwBytes = (SIZE_T)v1343;
                  v418 = RtlULongLongAdd(v1343, (unsigned int)v1349, &v1347, v177, v1328);
                  v1352 = v426;
                  v176 = v428;
                  v1351 = m;
                  v1338 = v1345;
                  v1357 = v427;
                  v1344 = v364;
                  if ( v418 < 0 )
                  {
LABEL_508:
                    v438 = v1362;
                    goto LABEL_509;
                  }
                  v177 = dwBytes;
                  v1357 = v427;
                  v1351 = m;
                  v1352 = (LPVOID)v1335;
                  v1344 = v364;
                  lpMem = v428;
                  v1338 = v1345;
                  if ( dwBytes < v1347 )
                  {
                    v1357 = v427;
                    v1352 = (LPVOID)v1335;
                    v429 = (const WCHAR *)v1345;
                    v1351 = m;
                    v1344 = v364;
                    v1338 = v1345;
                    while ( 1 )
                    {
                      lpModuleName = v429;
                      v1339 = (size_t)v1357;
                      v418 = RtlULongLongAdd(v177, 4LL, &pcchLength, v177, v1328);
                      if ( v418 < 0 )
                        goto LABEL_508;
                      if ( pcchLength > v1347 )
                        goto LABEL_497;
                      v430 = *(unsigned int *)v177;
                      LODWORD(v1335) = 0;
                      v418 = RtlUIntAdd(4LL, v430, &v1335);
                      if ( v418 < 0 )
                        goto LABEL_515;
                      v418 = RtlULongLongAdd(v177, (unsigned int)v1335, &v1354, v177, v1328);
                      v1357 = (LPVOID)v1339;
                      v1351 = v431;
                      v1352 = v432;
                      v1344 = v364;
                      v1338 = (SIZE_T)lpModuleName;
                      if ( v418 < 0 )
                        goto LABEL_508;
                      v177 = v1354;
                      v433 = v1347;
                      dwBytes = v1354;
                      v1351 = v431;
                      v1352 = v432;
                      v1344 = v364;
                      if ( v1354 > v1347 )
                      {
                        v418 = -1073741811;
                        v1357 = (LPVOID)v1339;
                        v1338 = (SIZE_T)lpModuleName;
                        goto LABEL_515;
                      }
                      LODWORD(Size) = Size + 1;
                      v1357 = (LPVOID)v1339;
                      v429 = lpModuleName;
                      v1338 = (SIZE_T)lpModuleName;
                      if ( v1354 >= v1347 )
                      {
                        v1357 = (LPVOID)v1339;
                        v1351 = v431;
                        v1352 = v432;
                        v1344 = v364;
                        lpMem = v176;
                        v1338 = (SIZE_T)lpModuleName;
                        goto LABEL_499;
                      }
                    }
                  }
                  v433 = v1347;
LABEL_499:
                  if ( v177 != v433 )
                  {
LABEL_497:
                    v418 = -1073741811;
                  }
                  else
                  {
LABEL_500:
                    v434 = v1349;
                    if ( !(_DWORD)v1349 )
                    {
                      v437 = 0LL;
                      goto LABEL_505;
                    }
                    v435 = v1349;
                    v436 = GetProcessHeap();
                    v437 = HeapAlloc(v436, 8u, v435);
                    if ( v437 )
                    {
                      v434 = v1349;
                      v418 = 0;
LABEL_505:
                      if ( v1343 )
                        memcpy_0(v437, v1343, v434);
                      v438 = Size;
                      v1342 = v437;
                      v176 = (unsigned __int8 *)lpMem;
                      v1362 = Size;
LABEL_509:
                      if ( v418 < 0 || (_DWORD)v1348 == v438 )
                        goto LABEL_515;
                      goto LABEL_514;
                    }
                    v176 = (unsigned __int8 *)lpMem;
                    v418 = -1073741801;
                    v1342 = 0LL;
                    v1362 = 0;
                  }
                }
LABEL_515:
                v81 = v418 | 0x10000000;
                goto LABEL_338;
              }
              if ( (_DWORD)v177 != v1332 || (unsigned int)(v325 + v331 + Size) + 12LL != (unsigned int)v177 )
                goto LABEL_389;
              v332 = GetProcessHeap();
              v333 = HeapAlloc(v332, 8u, 0x30uLL);
              v334 = v333;
              if ( !v333 )
              {
                v81 = -805306345;
                v1344 = m;
                v1351 = 0LL;
                goto LABEL_390;
              }
              v326 = 0;
              if ( pcchLength )
              {
                v335 = (const WCHAR *)(unsigned int)v1335;
                *(_DWORD *)v334 = v1335;
                v336 = (unsigned int)v335;
                lpModuleName = v335;
                v337 = GetProcessHeap();
                v338 = HeapAlloc(v337, 8u, v336);
                if ( !v338 )
                  goto LABEL_417;
                *((_QWORD *)v334 + 1) = v338;
                v326 = 0;
                memcpy_0(v338, (const void *)pcchLength, (size_t)lpModuleName);
              }
              else
              {
                *v333 = 0;
                *((_QWORD *)v333 + 1) = 0LL;
              }
              if ( !v1354 )
              {
                *((_DWORD *)v334 + 4) = 0;
                *((_QWORD *)v334 + 3) = 0LL;
LABEL_415:
                if ( lpMem )
                {
                  v343 = (const WCHAR *)(unsigned int)Size;
                  *((_DWORD *)v334 + 8) = Size;
                  v344 = (unsigned int)v343;
                  lpModuleName = v343;
                  v345 = GetProcessHeap();
                  v346 = HeapAlloc(v345, 8u, v344);
                  if ( !v346 )
                    goto LABEL_417;
                  *((_QWORD *)v334 + 5) = v346;
                  v326 = 0;
                  memcpy_0(v346, lpMem, (size_t)lpModuleName);
                }
                else
                {
                  *((_DWORD *)v334 + 8) = 0;
                  *((_QWORD *)v334 + 5) = 0LL;
                }
                v324 = v334;
LABEL_427:
                if ( v326 < 0 )
                {
                  v1351 = 0LL;
                  if ( v324 )
                  {
                    v352 = (void *)v324[1];
                    if ( v352 )
                    {
                      v353 = GetProcessHeap();
                      HeapFree(v353, 0, v352);
                      v324[1] = 0LL;
                    }
                    v354 = (void *)v324[3];
                    if ( v354 )
                    {
                      v355 = GetProcessHeap();
                      HeapFree(v355, 0, v354);
                      v324[3] = 0LL;
                    }
                    v356 = (void *)v324[5];
                    if ( v356 )
                    {
                      v357 = GetProcessHeap();
                      HeapFree(v357, 0, v356);
                      v324[5] = 0LL;
                    }
                    v358 = GetProcessHeap();
                    HeapFree(v358, 0, v324);
                    v1351 = 0LL;
                  }
                }
                else
                {
                  v1351 = v324;
                }
                goto LABEL_429;
              }
              v339 = (const WCHAR *)(unsigned int)v1348;
              *((_DWORD *)v334 + 4) = v1348;
              v340 = (unsigned int)v339;
              lpModuleName = v339;
              v341 = GetProcessHeap();
              v342 = HeapAlloc(v341, 8u, v340);
              if ( v342 )
              {
                *((_QWORD *)v334 + 3) = v342;
                v326 = 0;
                memcpy_0(v342, (const void *)v1354, (size_t)lpModuleName);
                goto LABEL_415;
              }
LABEL_417:
              v326 = -1073741801;
              lpModuleName = (LPCWSTR)*((_QWORD *)v334 + 1);
              if ( lpModuleName )
              {
                v347 = GetProcessHeap();
                HeapFree(v347, 0, (LPVOID)lpModuleName);
                *((_QWORD *)v334 + 1) = 0LL;
              }
              lpModuleName = (LPCWSTR)*((_QWORD *)v334 + 3);
              if ( lpModuleName )
              {
                v348 = GetProcessHeap();
                HeapFree(v348, 0, (LPVOID)lpModuleName);
                *((_QWORD *)v334 + 3) = 0LL;
              }
              lpModuleName = (LPCWSTR)*((_QWORD *)v334 + 5);
              if ( lpModuleName )
              {
                v349 = GetProcessHeap();
                HeapFree(v349, 0, (LPVOID)lpModuleName);
                *((_QWORD *)v334 + 5) = 0LL;
              }
              v350 = GetProcessHeap();
              HeapFree(v350, 0, v334);
              goto LABEL_427;
            }
          }
          else
          {
            v317 = GetLastError();
            v1332 = v317;
            v81 = v317;
            if ( v317 > 0 )
            {
              v81 = (unsigned __int16)v317 | 0x80070000;
              v1332 = v81;
            }
            LODWORD(dwBytes) = v315;
            if ( v81 >= 0 )
            {
              LODWORD(dwBytes) = v315;
              v81 = -2147467259;
              v1332 = -2147467259;
            }
          }
          if ( v81 == -805306333 )
          {
            v81 = -2147024774;
            goto LABEL_378;
          }
          v321 = m;
          v320 = v93;
          v322 = v1349;
          v323 = v1345;
          v176 = (unsigned __int8 *)v1349;
          v1344 = m;
          v1338 = v1345;
          if ( v81 >= 0 )
          {
            v177 = (unsigned int)dwBytes;
            goto LABEL_384;
          }
        }
        else
        {
          v177 = v1345;
          v176 = (unsigned __int8 *)v1349;
          v1344 = v258;
          v285 = (void *)v1339;
          v81 = -805306345;
          v1352 = 0LL;
          v1332 = -805306345;
          v1338 = v1345;
        }
LABEL_340:
        if ( !v176 )
        {
LABEL_342:
          v296 = v1344;
          if ( v1344 )
          {
            lpModuleName = (LPCWSTR)*((_QWORD *)v1344 + 1);
            if ( lpModuleName )
            {
              v297 = GetProcessHeap();
              HeapFree(v297, 0, (LPVOID)lpModuleName);
              *((_QWORD *)v296 + 1) = 0LL;
            }
            lpModuleName = (LPCWSTR)*((_QWORD *)v296 + 3);
            if ( lpModuleName )
            {
              v298 = GetProcessHeap();
              HeapFree(v298, 0, (LPVOID)lpModuleName);
              *((_QWORD *)v296 + 3) = 0LL;
            }
            lpModuleName = (LPCWSTR)*((_QWORD *)v296 + 5);
            if ( lpModuleName )
            {
              v299 = GetProcessHeap();
              HeapFree(v299, 0, (LPVOID)lpModuleName);
              *((_QWORD *)v296 + 5) = 0LL;
            }
            v300 = GetProcessHeap();
            HeapFree(v300, 0, v296);
          }
          if ( v285 )
          {
            v301 = GetProcessHeap();
            HeapFree(v301, 0, v285);
          }
          v302 = v1352;
          if ( v1352 )
          {
            v303 = GetProcessHeap();
            HeapFree(v303, 0, v302);
          }
          v304 = v1351;
          if ( v1351 )
          {
            v305 = (void *)*((_QWORD *)v1351 + 1);
            if ( v305 )
            {
              v306 = GetProcessHeap();
              HeapFree(v306, 0, v305);
              v304[1] = 0LL;
            }
            v307 = (void *)v304[3];
            if ( v307 )
            {
              v308 = GetProcessHeap();
              HeapFree(v308, 0, v307);
              v304[3] = 0LL;
            }
            v309 = (void *)v304[5];
            if ( v309 )
            {
              v310 = GetProcessHeap();
              HeapFree(v310, 0, v309);
              v304[5] = 0LL;
            }
            v311 = GetProcessHeap();
            HeapFree(v311, 0, v304);
          }
          v312 = v1357;
          if ( v1357 )
          {
            v313 = GetProcessHeap();
            HeapFree(v313, 0, v312);
          }
          v83 = (void *)v1338;
          goto LABEL_365;
        }
LABEL_341:
        v295 = GetProcessHeap();
        HeapFree(v295, 0, v176);
        goto LABEL_342;
      }
      v177 = (SIZE_T)lpMem;
      v81 = -805306345;
      v176 = (unsigned __int8 *)m;
      v93 = (void *)v1335;
      v1332 = -805306345;
      v1338 = (SIZE_T)lpMem;
    }
LABEL_312:
    v285 = 0LL;
    goto LABEL_340;
  }
  v179 = (v1372 + 7) & 0xFFFFFFF8;
  if ( v179 < v1372 )
  {
    v81 = -805306219;
    goto LABEL_580;
  }
  v1372 = (v1372 + 7) & 0xFFFFFFF8;
  v180 = v179;
  v181 = GetProcessHeap();
  v182 = (unsigned __int8 *)HeapAlloc(v181, 8u, v180);
  v176 = v182;
  if ( v182 )
  {
    *(_DWORD *)v182 = Src[0];
    v1339 = (size_t)v182;
    v183 = RtlULongLongAdd(v182, 4LL, &v1339, 4LL, v1328);
    pcchLength = v185;
    v178 = v183;
    if ( v183 < 0
      || (v186 = v1339,
          *(_DWORD *)v1339 = HIDWORD(Src[0]),
          v187 = RtlULongLongAdd(v186, (unsigned int)v184, &v1339, v184, v1328),
          pcchLength = (size_t)v176,
          v178 = v187,
          v187 < 0) )
    {
      v188 = GetProcessHeap();
      HeapFree(v188, 0, (LPVOID)pcchLength);
      v177 = 0LL;
      v176 = 0LL;
    }
    else
    {
      *(_QWORD *)&v176[v1372 - 8] = lpModuleName;
      memcpy_0((void *)v1339, Src[1], HIDWORD(Src[0]));
      v177 = v1372;
      lpMem = v176;
    }
    goto LABEL_234;
  }
  v81 = -805306345;
  v1332 = -805306345;
LABEL_365:
  if ( v81 < 0 )
    goto LABEL_581;
  v314 = v1362;
  if ( !v1362 )
    goto LABEL_367;
  if ( !v1342 )
  {
LABEL_519:
    v81 = -1073741811;
    goto LABEL_580;
  }
  pcchLength = (size_t)v1342;
  v1332 = RtlULongLongAdd(v1342, 4LL, &pcchLength, v177, v1328);
  v81 = v1332;
  if ( v1332 < 0 )
  {
    v1342 = v439;
    goto LABEL_581;
  }
  v441 = (int *)pcchLength;
  if ( !*v440 )
    v441 = 0LL;
  if ( *v440 != 4 )
  {
    v81 = -1073741789;
    v1342 = v439;
    goto LABEL_580;
  }
  v81 = *v441;
  v1332 = v81;
  if ( v81 == -805306333 )
  {
    LODWORD(Size) = -2147024774;
  }
  else
  {
    LODWORD(Size) = v81;
    if ( v81 != -2147024774 )
    {
      LODWORD(Size) = v81;
      v1342 = v439;
      if ( v81 < 0 )
        goto LABEL_581;
    }
  }
  v1342 = v439;
  if ( v314 != 6 )
  {
LABEL_367:
    v81 = -1073425151;
    goto LABEL_580;
  }
  m = v439;
  while ( 1 )
  {
    v1332 = RtlULongLongAdd(v439, 4LL, &m, *v439, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      break;
    v1332 = RtlULongLongAdd(m, (unsigned int)v442, &m, v442, v1328);
    v81 = v1332;
    if ( v1332 < 0 )
      break;
    v439 = m;
    if ( v443 != -1 )
    {
      v1332 = RtlULongLongAdd(m, 4LL, &m, *m, v1328);
      v81 = v1332;
      if ( v1332 < 0 )
        break;
      v445 = (const WCHAR **)m;
      if ( !v444 )
        v445 = 0LL;
      if ( v444 == 8 )
      {
        v446 = 0LL;
        v447 = *v445;
        v448 = v1342;
        m = (unsigned int *)v1342;
        lpModuleName = v447;
        while ( 1 )
        {
          v1332 = RtlULongLongAdd(v448, 4LL, &m, v446, v1328);
          v81 = v1332;
          if ( v1332 < 0 )
            goto LABEL_581;
          v1332 = RtlULongLongAdd(m, v450, &m, v449, v1328);
          v81 = v1332;
          if ( v1332 < 0 )
            goto LABEL_581;
          v448 = m;
          v446 = (unsigned int)(v451 + 1);
          if ( (unsigned int)v446 >= 2 )
          {
            v1332 = RtlULongLongAdd(m, 4LL, &m, *m, v1328);
            v81 = v1332;
            if ( v1332 < 0 )
              goto LABEL_581;
            v454 = (int *)m;
            if ( !v452 )
              v454 = 0LL;
            if ( v452 == 4 )
            {
              v455 = *v454;
              v456 = v453;
              m = v453;
              v457 = 0LL;
              LODWORD(v1335) = v455;
              while ( 1 )
              {
                v1332 = RtlULongLongAdd(v456, 4LL, &m, v457, v1328);
                v81 = v1332;
                if ( v1332 < 0 )
                  goto LABEL_581;
                v1332 = RtlULongLongAdd(m, v459, &m, v458, v1328);
                v81 = v1332;
                if ( v1332 < 0 )
                  goto LABEL_581;
                v456 = m;
                v457 = (unsigned int)(v460 + 1);
                if ( (unsigned int)v457 >= 3 )
                {
                  v1332 = RtlULongLongAdd(m, 4LL, &m, v457, v1328);
                  v81 = v1332;
                  if ( v1332 >= 0 )
                  {
                    v461 = (unsigned int *)v1342;
                    v462 = 0LL;
                    m = (unsigned int *)v1342;
                    while ( 1 )
                    {
                      v463 = *v461;
                      v1332 = RtlULongLongAdd(v461, 4LL, &m, v462, v1328);
                      v81 = v1332;
                      if ( v1332 < 0 )
                        break;
                      v1332 = RtlULongLongAdd(m, v463, &m, v464, v1328);
                      v81 = v1332;
                      if ( v1332 < 0 )
                        break;
                      v461 = m;
                      v462 = (unsigned int)(v465 + 1);
                      if ( (unsigned int)v462 >= 4 )
                      {
                        v1332 = RtlULongLongAdd(m, 4LL, &m, *m, v1328);
                        v81 = v1332;
                        if ( v1332 < 0 )
                          goto LABEL_581;
                        v467 = (int *)m;
                        if ( !v466 )
                          v467 = 0LL;
                        if ( v466 == 4 )
                        {
                          v468 = v1342;
                          v469 = 0LL;
                          v470 = *v467;
                          v471 = (unsigned int *)v1342;
                          m = (unsigned int *)v1342;
                          LODWORD(v1348) = v470;
                          while ( 1 )
                          {
                            v472 = *v471;
                            pcchLength = (size_t)v468;
                            v1332 = RtlULongLongAdd(v471, 4LL, &m, v469, v1328);
                            v81 = v1332;
                            if ( v1332 < 0 )
                              goto LABEL_581;
                            v1332 = RtlULongLongAdd(m, v472, &m, v473, v1328);
                            v81 = v1332;
                            if ( v1332 < 0 )
                              goto LABEL_581;
                            v471 = m;
                            v469 = (unsigned int)(v474 + 1);
                            if ( (unsigned int)v469 >= 5 )
                            {
                              v475 = RtlULongLongAdd(m, 4LL, &m, *m, v1328);
                              v1332 = v475;
                              v81 = v475;
                              if ( v475 < 0 )
                              {
                                v1332 = v475;
                                goto LABEL_581;
                              }
                              v479 = (int *)m;
                              if ( !v476 )
                                v479 = 0LL;
                              if ( v476 == 4 )
                              {
                                v480 = *v479;
                                if ( psz != (STRSAFE_PCNZWCH)lpModuleName )
                                  goto LABEL_367;
                                v1377 = v1335;
                                v1369 = v480;
                                if ( (unsigned int)v1348 > 4 || (unsigned int)v477 > 4 )
                                {
                                  v81 = -2147024774;
                                  goto LABEL_580;
                                }
                                memcpy_0((void *)Ptr, v478, v477);
                                v1342 = (LPVOID)pcchLength;
                                v1377 = v1335;
                                v1369 = v480;
                                if ( (_DWORD)Size )
                                {
                                  v81 = Size;
                                  v1332 = Size;
                                  v1377 = v1335;
                                  v1369 = v480;
                                  v1342 = (LPVOID)pcchLength;
                                }
                                goto LABEL_581;
                              }
                              goto LABEL_127;
                            }
                            v468 = v1342;
                          }
                        }
                        goto LABEL_127;
                      }
                    }
                  }
                  goto LABEL_581;
                }
              }
            }
            goto LABEL_127;
          }
        }
      }
      goto LABEL_127;
    }
  }
LABEL_581:
  v481 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v482 = GetProcessHeap();
    HeapFree(v482, 0, v481);
    Src[1] = 0LL;
  }
  v483 = v1342;
  if ( v1342 )
  {
    v484 = GetProcessHeap();
    HeapFree(v484, 0, v483);
  }
  if ( v93 )
  {
    v485 = GetProcessHeap();
    HeapFree(v485, 0, v93);
  }
  if ( v83 )
  {
    v486 = GetProcessHeap();
    HeapFree(v486, 0, v83);
  }
  if ( v81 >= 0 )
  {
    if ( !v1369 )
    {
LABEL_1538:
      v82 = v1377;
      v1394 = v1387;
      v1387 = 0LL;
      goto LABEL_1540;
    }
    v1360 = 0LL;
    dword_18004A020 = v1369;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_1171:
      SH<void *,SH_HANDLE>::Reset(&v1360);
      v1362 = 0;
      *(_OWORD *)v1364 = 0LL;
      v982 = 0LL;
      v1349 = 0LL;
      v983 = GetProcessHeap();
      v984 = HeapAlloc(v983, 8u, 0xA0uLL);
      if ( !v984 )
      {
        v989 = 0LL;
        goto LABEL_1529;
      }
      *v984 = xmmword_180049580[0];
      v984[1] = xmmword_180049580[1];
      v984[2] = xmmword_180049580[2];
      v984[3] = xmmword_180049580[3];
      v984[4] = xmmword_180049580[4];
      v984[5] = xmmword_180049580[5];
      v984[6] = xmmword_180049580[6];
      v984[7] = xmmword_180049580[7];
      v984[8] = xmmword_180049580[8];
      v984[9] = xmmword_180049580[9];
      v985 = GetProcessHeap();
      v986 = HeapAlloc(v985, 8u, 8uLL);
      if ( !v986 )
      {
        v989 = v984;
        goto LABEL_1529;
      }
      *v986 = qword_1800494C0;
      Ptr = (LPCWSTR)__rdtsc();
      LODWORD(dwBytes) = 0;
      v1333 = 0;
      v987 = RtlUIntAdd(4LL, 4LL, &v1333);
      v982 = v988;
      v989 = v984;
      if ( v987 < 0 )
        goto LABEL_1529;
      if ( (int)RtlUIntAdd(0LL, v1333, &dwBytes) < 0 )
        goto LABEL_1529;
      v1333 = 0;
      if ( (int)RtlUIntAdd(4LL, 160LL, &v1333) < 0 )
        goto LABEL_1529;
      v990 = RtlUIntAdd((unsigned int)dwBytes, v1333, &dwBytes);
      if ( (v991 | v990) < 0 )
        goto LABEL_1529;
      v1333 = 0;
      if ( (int)RtlUIntAdd(4LL, 8LL, &v1333) < 0 )
        goto LABEL_1529;
      v992 = RtlUIntAdd((unsigned int)dwBytes, v1333, &dwBytes);
      if ( (v993 | v992) < 0 )
        goto LABEL_1529;
      v1333 = 0;
      if ( (int)RtlUIntAdd(4LL, 8LL, &v1333) < 0 )
        goto LABEL_1529;
      v994 = RtlUIntAdd((unsigned int)dwBytes, v1333, &dwBytes);
      if ( (v995 | v994) < 0 )
        goto LABEL_1529;
      HIDWORD(v1364[0]) = dwBytes;
      v996 = dwBytes;
      v997 = GetProcessHeap();
      v998 = HeapAlloc(v997, 8u, v996);
      if ( !v998 )
        goto LABEL_1529;
      v1364[1] = (size_t)v998;
      LODWORD(v1371) = 0;
      v1370 = 0LL;
      LODWORD(v1364[0]) = 0;
      v1339 = (size_t)v998;
      pcchLength = (size_t)v998;
      Size = (SIZE_T)v982;
      v1342 = v989;
      if ( (int)RtlULongLongAdd(v998, 4LL, &v1371, v989, v1328) < 0 )
        goto LABEL_1529;
      v1000 = v1339;
      if ( v1339 + 8 > v1364[1] + HIDWORD(v1364[0]) )
        goto LABEL_1529;
      v1001 = v1371;
      *(_DWORD *)v1339 = 4;
      *v1001 = 4;
      v1002 = ++LODWORD(v1364[0]);
      LODWORD(v1356) = 0;
      lpModuleName = 0LL;
      if ( !v999 )
        goto LABEL_1529;
      if ( v1364[1] )
      {
        v1004 = (unsigned int *)v1364[1];
        pcchLength = v1364[1];
        LODWORD(v1335) = 0;
        if ( v1002 )
        {
          do
          {
            v1005 = *v1004;
            v1333 = 0;
            if ( (int)RtlUIntAdd(4LL, v1005, &v1333) < 0
              || (int)RtlULongLongAdd(v1007, v1333, &pcchLength, v1006, v1329) < 0 )
            {
              goto LABEL_1529;
            }
            v1004 = (unsigned int *)pcchLength;
            LODWORD(v1335) = v1335 + 1;
            Size = (SIZE_T)v982;
            v1342 = v989;
          }
          while ( (unsigned int)v1335 < (unsigned int)v1000 );
        }
        if ( (int)RtlULongLongAdd(v1004, 4LL, &v1356, v1000, v1329) < 0
          || (unsigned __int64)v1008 + v1009 + 4 > v1364[1] + HIDWORD(v1364[0]) )
        {
          goto LABEL_1529;
        }
        *v1008 = v1009;
        memcpy_0(v1356, v989, v1009);
        v1003 = 1;
      }
      else
      {
        v1333 = 0;
        if ( (int)RtlUIntAdd(4LL, v999, &v1333) < 0 || (int)RtlUIntAdd(HIDWORD(v1364[0]), v1333, (char *)v1364 + 4) < 0 )
          goto LABEL_1529;
      }
      v1010 = (unsigned int)(v1003 + LODWORD(v1364[0]));
      LODWORD(v1356) = 0;
      LODWORD(v1364[0]) += v1003;
      lpModuleName = 0LL;
      if ( !v982 )
        goto LABEL_1529;
      if ( v1364[1] )
      {
        v1012 = (unsigned int *)v1364[1];
        pcchLength = v1364[1];
        if ( (_DWORD)v1010 )
        {
          do
          {
            v1013 = *v1012;
            v1333 = 0;
            if ( (int)RtlUIntAdd(4LL, v1013, &v1333) < 0
              || (int)RtlULongLongAdd(v1015, v1333, &pcchLength, v1014, v1329) < 0 )
            {
              goto LABEL_1529;
            }
            v1012 = (unsigned int *)pcchLength;
            Size = (SIZE_T)v982;
            v1342 = v989;
          }
          while ( v1016 + 1 < (unsigned int)v1010 );
        }
        if ( (int)RtlULongLongAdd(v1012, 4LL, &v1356, v1010, v1329) < 0
          || (unsigned __int64)(v1017 + 3) > v1364[1] + HIDWORD(v1364[0]) )
        {
          goto LABEL_1529;
        }
        *v1017 = 8;
        memcpy_0(v1356, v982, 8uLL);
        v1011 = 1;
      }
      else
      {
        v1333 = 0;
        if ( (int)RtlUIntAdd(4LL, 8LL, &v1333) < 0 || (int)RtlUIntAdd(HIDWORD(v1364[0]), v1333, (char *)v1364 + 4) < 0 )
          goto LABEL_1529;
      }
      v1018 = (unsigned int)(v1011 + LODWORD(v1364[0]));
      LODWORD(v1371) = 0;
      LODWORD(v1364[0]) += v1011;
      v1370 = 0LL;
      if ( v1364[1] )
      {
        v1020 = (unsigned int *)v1364[1];
        pcchLength = v1364[1];
        if ( (_DWORD)v1018 )
        {
          do
          {
            v1021 = *v1020;
            v1333 = 0;
            if ( (int)RtlUIntAdd(4LL, v1021, &v1333) < 0
              || (int)RtlULongLongAdd(v1023, v1333, &pcchLength, v1022, v1329) < 0 )
            {
              goto LABEL_1529;
            }
            v1020 = (unsigned int *)pcchLength;
            v1342 = v989;
            Size = (SIZE_T)v982;
          }
          while ( v1024 + 1 < (unsigned int)v1018 );
        }
        if ( (int)RtlULongLongAdd(v1020, 4LL, &v1371, v1018, v1329) < 0
          || (unsigned __int64)(v1025 + 3) > v1364[1] + HIDWORD(v1364[0]) )
        {
          goto LABEL_1529;
        }
        v1026 = (LPCWSTR *)v1371;
        v1027 = Ptr;
        *v1025 = 8;
        *v1026 = v1027;
        ++LODWORD(v1364[0]);
      }
      else
      {
        v1333 = 0;
        if ( (int)RtlUIntAdd(4LL, 8LL, &v1333) < 0 || (int)RtlUIntAdd(HIDWORD(v1364[0]), v1333, (char *)v1364 + 4) < 0 )
          goto LABEL_1529;
        LODWORD(v1364[0]) += v1019;
      }
      v1333 = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v1333) < 0 )
        goto LABEL_1529;
      LODWORD(v1335) = v1333;
      v1333 = 0;
      if ( (int)RtlUIntAdd(v1028, (unsigned int)(v1028 + 4), &v1333) < 0 || (int)RtlUIntAdd(v1029, v1333, &v1335) < 0 )
        goto LABEL_1529;
      LODWORD(v1348) = v1335;
      LODWORD(v1335) = 0;
      v1343 = 0LL;
      v1340 = 0LL;
      v1352 = 0LL;
      v1351 = 0LL;
      v1344 = 0LL;
      v1357 = 0LL;
      v1360 = __rdtsc();
      v1374 = 8;
      v1030 = RtlUIntAdd(8LL, HIDWORD(v1364[0]), &v1374);
      if ( v1030 >= 0 )
      {
        v1032 = (v1374 + 7) & 0xFFFFFFF8;
        if ( v1032 < v1374 )
          goto LABEL_1529;
        v1374 = (v1374 + 7) & 0xFFFFFFF8;
        v1033 = v1032;
        v1034 = GetProcessHeap();
        v1035 = (WCHAR *)HeapAlloc(v1034, 8u, v1033);
        v1370 = v1035;
        if ( !v1035 )
        {
          v1043 = -805306345;
          goto LABEL_1512;
        }
        *(_DWORD *)v1035 = v1364[0];
        v1339 = (size_t)v1035;
        v1036 = RtlULongLongAdd(v1035, 4LL, &v1339, v1035, v1329);
        lpModuleName = v1039;
        v1030 = v1036;
        if ( v1036 < 0
          || (v1040 = v1339,
              *(_DWORD *)v1339 = HIDWORD(v1364[0]),
              v1041 = RtlULongLongAdd(v1040, v1038, &v1339, v1037, v1329),
              lpModuleName = v1042,
              v1030 = v1041,
              v1041 < 0) )
        {
          v1058 = GetProcessHeap();
          HeapFree(v1058, 0, (LPVOID)lpModuleName);
          v1031 = 0;
        }
        else
        {
          *(_QWORD *)((char *)v1042 + v1374 - 8) = v1360;
          memcpy_0((void *)v1339, (const void *)v1364[1], HIDWORD(v1364[0]));
          v1031 = v1374;
          v1343 = (void *)v1370;
        }
      }
      v1043 = v1030 | 0x10000000;
      if ( v1043 < 0 )
      {
        v1123 = v1343;
        goto LABEL_1488;
      }
      v1044 = (unsigned __int8 *)v1343;
      dwBytes = 0LL;
      if ( v1343 )
      {
        pcchLength = v1031;
        if ( !v1031 || (v1354 = v1031 + 8LL, v1363 = MemoryAlloc(v1354), (v1045 = (size_t)v1363) == 0) )
        {
          v1043 = -805306367;
          goto LABEL_1489;
        }
        v1046 = pcchLength;
        v1047 = 0;
        v1334 = 0;
        v1048 = 0LL;
        if ( pcchLength )
        {
          do
            v1047 ^= v1044[v1048++];
          while ( v1048 < pcchLength );
          v1334 = v1047;
        }
        v1049 = -1;
        v1347 = 0xC81ECB17B1B54A58uLL;
        v1339 = (size_t)v1363;
        LODWORD(v1345) = 0;
        v1050 = v1044;
        LODWORD(v1350) = 0;
        v1051 = 0;
        v1052 = pcchLength & 7;
        if ( (pcchLength & 7) != 0 )
        {
          LODWORD(v1345) = 0;
          v1053 = 0;
          v1333 = 0;
          LODWORD(v1350) = 0;
          v1054 = 56;
          v1055 = 0;
          v1056 = 0;
          do
          {
            v1057 = *v1050;
            if ( v1053 >= 4 )
              v1055 |= v1057 << v1054;
            else
              v1056 |= v1057 << (v1054 - 32);
            ++v1050;
            v1053 = v1333 + 1;
            v1054 -= 8;
            v1333 = v1053;
          }
          while ( (int)v1053 < (int)v1052 );
          v1047 = v1334;
          LODWORD(v1350) = v1056;
          LODWORD(v1345) = v1055;
          v1343 = v1044;
          Size = (SIZE_T)v982;
          v1342 = v989;
          v1051 = v1056 ^ 0xB17A307A;
          v1059 = v1055 ^ 0x42F6B18D;
          v1060 = v1056 ^ 0xB17A307A;
          v1061 = v1055 ^ 0x42F6B18D;
          if ( (pcchLength & 7) != 0 )
          {
            v1062 = (_BYTE *)v1339;
            v1063 = 0;
            do
            {
              if ( v1063 >= 4 )
              {
                v1061 = __ROR4__(v1061, 24);
                v1064 = v1061;
              }
              else
              {
                v1060 = __ROR4__(v1060, 24);
                v1064 = v1060;
              }
              ++v1063;
              *v1062 = v1064;
              v1065 = ++v1062;
            }
            while ( (int)v1063 < (int)v1052 );
            v1047 = v1334;
            v1045 = (size_t)v1065;
            v1046 = pcchLength;
            v1339 = v1045;
            v0 = 0;
          }
          else
          {
            v1045 = v1339;
          }
          if ( v1052 <= 4 )
          {
            v1049 = 0;
            if ( v1052 >= 4 )
              goto LABEL_1256;
            v1051 = v1051 >> (8 * (4 - v1052)) << (8 * (4 - v1052));
          }
          else
          {
            v1049 = v1059 >> (8 * (8 - v1052)) << (8 * (8 - v1052));
          }
          v1045 = v1339;
        }
LABEL_1256:
        v1066 = v1046 >> 3;
        if ( v1046 >> 3 )
        {
          v1067 = v1050 + 2;
          v1068 = WORD2(v1347);
          v1069 = v1066;
          v1070 = v1345;
          v1333 = WORD1(v1347);
          LODWORD(v1338) = HIDWORD(v1347) ^ 0xB1B54A58;
          v1071 = (int)v1350;
          v1072 = HIDWORD(v1347) ^ 0xB1B54A58;
          lpModuleName = (LPCWSTR)(v1045 + 7);
          do
          {
            v1073 = v1067[1] | ((*v1067 | ((*(v1067 - 1) | (*(v1067 - 2) << 8)) << 8)) << 8);
            v1074 = v1067[5] | ((v1067[4] | ((v1067[3] | (v1067[2] << 8)) << 8)) << 8);
            v1360 = (size_t)(v1067 + 8);
            v1075 = v1049 ^ v1074;
            v1076 = v1051 ^ v1073 ^ HIDWORD(v1347) ^ ((v1049 ^ v1074) - 19032);
            v1077 = v1075 ^ (__ROR4__(v1076, 7) + WORD1(v1347) * __ROR4__(v1076 ^ HIDWORD(v1347), 15));
            v1078 = v1076 ^ (v1068 * __ROR4__(v1077 - 1313519016, 9) - __ROR4__(v1077, 10));
            v1079 = v1077 ^ (__ROR4__(v1078, 27) + HIWORD(v1347) * __ROR4__(v1078 ^ v1068, 28));
            v1080 = v1078 ^ (HIDWORD(v1347) - (v1079 ^ 0xB1B54A58));
            v1081 = v1079 ^ (WORD1(v1347) * (v1080 - 19032) - (v1080 >> 6));
            v1082 = v1080 ^ (19032 * (v1068 ^ __ROR4__(v1081, 15)));
            v1083 = v1081 ^ (v1068 * (HIWORD(v1347) + __ROR4__(~v1082, 3)));
            v1084 = v1082 ^ (v1083 - HIDWORD(v1347) - 19032);
            v1085 = v1083 ^ (v1333 * (v1084 ^ HIWORD(v1347))) ^ __ROR4__(v1084, 10);
            v1086 = v1084 ^ __ROR4__(v1085, 3) ^ (v1068 * __ROR4__(v1085 ^ 0x4A58, 26));
            v1087 = v1085 ^ (19032 * (__ROR4__(v1086, 15) - HIWORD(v1347)));
            v1088 = v1086 ^ (19032 * (HIWORD(v1347) ^ v1087)) ^ ((v1087 ^ (v1087 >> 14)) >> 1) ^ (19032
                                                                                                * ((8 * (v1087 - v1068)) | ((v1087 - v1068) >> 29)));
            v1089 = v1087 ^ (WORD1(v1347) * (v1088 - v1068) - (v1088 >> 13));
            v1090 = v1088 ^ __ROR4__(v1089, 11) ^ (v1068 * __ROR4__(-1313519016 - v1089, 9));
            v1091 = v1089 ^ (v1090 + 1313519016 - HIWORD(v1347));
            v1092 = v1090 ^ (19032 * (v1091 ^ WORD1(v1347)) - __ROR4__(v1091, 7));
            v1093 = v1091 ^ (WORD1(v1347) * __ROR4__(HIWORD(v1347) ^ v1092, 28) - __ROR4__(v1092, 16));
            v1094 = v1092 ^ (__ROR4__(v1093, 4) + v1068 * __ROR4__(-1313519016 - v1093, 10));
            v1095 = v1093 ^ __ROR4__(v1094, 9) ^ (HIWORD(v1347) * __ROR4__(v1094 + 1313519016, 4));
            v1096 = v1094 ^ (19032 * __ROR4__(v1095 ^ HIDWORD(v1347), 24) - __ROR4__(v1095, 30));
            v1097 = v1095 ^ (WORD1(v1347) * __ROR4__(HIDWORD(v1347) - v1096, 11) - __ROR4__(v1096, 12));
            v1067 = (unsigned __int8 *)v1360;
            v1098 = v1096 ^ (v1097 >> 8) ^ (v1068 * (WORD1(v1347) ^ v1097));
            v1099 = v1097 ^ v1098;
            v1100 = (WCHAR *)lpModuleName;
            v1051 = v1071 ^ v1098;
            v1049 = v1072 ^ v1070 ^ v1099;
            v1071 = v1073;
            v1070 = v1074;
            *((_BYTE *)lpModuleName - 4) = v1051;
            *(_BYTE *)v1100 = v1049;
            *((_BYTE *)v1100 - 5) = __ROR4__(v1051, 8);
            *((_BYTE *)v1100 - 1) = __ROR4__(v1049, 8);
            *((_BYTE *)v1100 - 6) = __ROR4__(v1051, 16);
            *((_BYTE *)v1100 - 2) = __ROR4__(v1049, 16);
            *((_BYTE *)v1100 - 7) = __ROR4__(v1051, 24);
            *((_BYTE *)v1100 - 3) = __ROR4__(v1049, 24);
            lpModuleName = v1100 + 4;
            --v1069;
          }
          while ( v1069 );
          v1047 = v1334;
          v81 = v1332;
          v0 = 0;
          v989 = v1342;
          v982 = (void *)Size;
          v1046 = pcchLength;
        }
        v1101 = v1363;
        *(_QWORD *)((char *)v1363 + v1046) = v1047;
        v1102 = GetProcessHeap();
        v1103 = (unsigned int *)HeapAlloc(v1102, 8u, 0x30uLL);
        if ( v1103 )
        {
          *v1103 = v1354;
          v1104 = GetProcessHeap();
          v1105 = HeapAlloc(v1104, 8u, (unsigned int)v1354);
          if ( v1105 )
          {
            *((_QWORD *)v1103 + 1) = v1105;
            memcpy_0(v1105, v1101, (unsigned int)v1354);
            v1103[4] = 160;
            v1106 = GetProcessHeap();
            v1107 = HeapAlloc(v1106, 8u, 0xA0uLL);
            if ( v1107 )
            {
              *((_QWORD *)v1103 + 3) = v1107;
              *v1107 = xmmword_1800494D0[0];
              v1107[1] = xmmword_1800494D0[1];
              v1107[2] = xmmword_1800494D0[2];
              v1107[3] = xmmword_1800494D0[3];
              v1107[4] = xmmword_1800494D0[4];
              v1107[5] = xmmword_1800494D0[5];
              v1107[6] = xmmword_1800494D0[6];
              v1107[7] = xmmword_1800494D0[7];
              v1107[8] = xmmword_1800494D0[8];
              v1107[9] = xmmword_1800494D0[9];
              v1103[8] = 8;
              v1108 = GetProcessHeap();
              v1109 = HeapAlloc(v1108, 8u, 8uLL);
              if ( v1109 )
              {
                *((_QWORD *)v1103 + 5) = v1109;
                v1110 = 0;
                *v1109 = qword_180049570;
                dwBytes = 0LL;
                goto LABEL_1274;
              }
            }
          }
          v1110 = -1073741801;
          v1111 = *((_QWORD *)v1103 + 1);
          dwBytes = 0LL;
          v1360 = v1111;
          if ( v1111 )
          {
            v1112 = GetProcessHeap();
            HeapFree(v1112, 0, (LPVOID)v1360);
            *((_QWORD *)v1103 + 1) = 0LL;
          }
          v1360 = *((_QWORD *)v1103 + 3);
          if ( v1360 )
          {
            v1113 = GetProcessHeap();
            HeapFree(v1113, 0, (LPVOID)v1360);
            *((_QWORD *)v1103 + 3) = 0LL;
          }
          v1360 = *((_QWORD *)v1103 + 5);
          if ( v1360 )
          {
            v1114 = GetProcessHeap();
            HeapFree(v1114, 0, (LPVOID)v1360);
            *((_QWORD *)v1103 + 5) = 0LL;
          }
          v1115 = GetProcessHeap();
          HeapFree(v1115, 0, v1103);
        }
        else
        {
          v1110 = -1073741801;
        }
        v1103 = 0LL;
LABEL_1274:
        v1339 = (size_t)v989;
        v1116 = (SIZE_T)v982;
        m = (unsigned int *)v1343;
        lpMem = v982;
        v1340 = v1103;
        v1117 = GetProcessHeap();
        HeapFree(v1117, 0, v1363);
        v1118 = (_QWORD *)dwBytes;
        if ( dwBytes )
        {
          v1360 = *(_QWORD *)(dwBytes + 8);
          if ( v1360 )
          {
            v1119 = GetProcessHeap();
            HeapFree(v1119, 0, (LPVOID)v1360);
            v1118[1] = 0LL;
          }
          v1360 = v1118[3];
          if ( v1360 )
          {
            v1120 = GetProcessHeap();
            HeapFree(v1120, 0, (LPVOID)v1360);
            v1118[3] = 0LL;
          }
          v1360 = v1118[5];
          if ( v1360 )
          {
            v1121 = GetProcessHeap();
            HeapFree(v1121, 0, (LPVOID)v1360);
            v1118[5] = 0LL;
          }
          v1122 = GetProcessHeap();
          HeapFree(v1122, 0, v1118);
          v1340 = v1103;
        }
        v1043 = v1110 | 0x10000000;
        v1123 = m;
        Size = v1116;
        v989 = (void *)v1339;
        v1343 = m;
        if ( v1043 < 0 )
        {
          v982 = (void *)Size;
          goto LABEL_1488;
        }
        v1124 = *v1103;
        v1388 = 0;
        LODWORD(dwBytes) = 4;
        v1125 = RtlUIntAdd(4LL, v1124, &dwBytes);
        if ( v1125 >= 0 )
        {
          v1125 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
          if ( v1125 >= 0 )
          {
            v1125 = RtlUIntAdd((unsigned int)dwBytes, v1103[4], &dwBytes);
            if ( v1125 >= 0 )
            {
              v1125 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
              if ( v1125 >= 0 )
              {
                v1125 = RtlUIntAdd((unsigned int)dwBytes, v1103[8], &dwBytes);
                if ( v1125 >= 0 )
                {
                  v1388 = dwBytes;
                  v1127 = dwBytes;
                  v1128 = GetProcessHeap();
                  v1129 = HeapAlloc(v1128, 8u, v1127);
                  if ( !v1129 )
                  {
                    v1123 = m;
                    v1043 = -805306345;
                    v982 = lpMem;
                    v989 = (void *)v1339;
                    v1343 = m;
                    goto LABEL_1488;
                  }
                  *v1129 = *v1103;
                  v1342 = v1129;
                  v1125 = RtlULongLongAdd(v1129, 4LL, &v1342, v1130, v1329);
                  v1132 = v1131;
                  if ( v1125 < 0 )
                    goto LABEL_1298;
                  memcpy_0(v1342, *((const void **)v1103 + 1), *v1103);
                  v1125 = RtlULongLongAdd(v1342, *v1103, &v1342, v1133, v1329);
                  if ( v1125 < 0 )
                    goto LABEL_1298;
                  v1135 = v1342;
                  *(_DWORD *)v1342 = v1103[4];
                  v1125 = RtlULongLongAdd(v1135, 4LL, &v1342, v1134, v1329);
                  if ( v1125 < 0
                    || (memcpy_0(v1342, *((const void **)v1103 + 3), v1103[4]),
                        v1125 = RtlULongLongAdd(v1342, v1103[4], &v1342, v1136, v1329),
                        v1125 < 0)
                    || (v1138 = v1342,
                        *(_DWORD *)v1342 = v1103[8],
                        v1125 = RtlULongLongAdd(v1138, 4LL, &v1342, v1137, v1329),
                        v1125 < 0)
                    || (memcpy_0(v1342, *((const void **)v1103 + 5), v1103[8]),
                        v1125 = RtlULongLongAdd(v1342, v1103[8], &v1342, v1139, v1329),
                        v1125 < 0) )
                  {
LABEL_1298:
                    v1140 = GetProcessHeap();
                    HeapFree(v1140, 0, v1132);
                    v1126 = v1339;
                  }
                  else
                  {
                    v1126 = v1339;
                    LODWORD(v1335) = v1388;
                    v1352 = v1132;
                  }
                }
              }
            }
          }
        }
        v1043 = v1125 | 0x10000000;
        v1123 = m;
        v982 = lpMem;
        v989 = (void *)v1126;
        v1343 = m;
        if ( v1043 < 0 )
          goto LABEL_1488;
        v1384 = 8;
        v1141 = RtlUIntAdd(8LL, (unsigned int)v1348, &v1384);
        v1043 = v1141 | 0x10000000;
        v1343 = v1123;
        if ( v1141 < 0 )
          goto LABEL_1488;
        v1142 = (v1384 + 7) & 0xFFFFFFF8;
        if ( (unsigned int)v1142 < v1384 )
        {
          v1043 = -1073741675;
          v1343 = v1123;
          goto LABEL_1488;
        }
        v1376 = (v1384 + 7) & 0xFFFFFFF8;
        v1043 = RtlUIntAdd(v1142, 8LL, &v1376);
        if ( v1043 < 0 )
          goto LABEL_1307;
        if ( !v1364[1] )
        {
          v1043 = -1073741811;
LABEL_1307:
          v1343 = v1123;
          goto LABEL_1488;
        }
        v1343 = v1123;
        if ( LODWORD(v1364[0]) <= 1 )
          goto LABEL_1309;
        v1143 = (LPVOID)v1364[1];
        v1342 = (LPVOID)v1364[1];
        v1333 = 0;
        do
        {
          v1043 = RtlULongLongAdd(v1143, 4LL, &v1342, v1123, v1329);
          if ( v1043 < 0 )
            goto LABEL_1488;
          v1043 = RtlULongLongAdd(v1342, v1144, &v1342, v1123, v1329);
          if ( v1043 < 0 )
            goto LABEL_1488;
          ++v1333;
          v1143 = v1342;
        }
        while ( !v1333 );
        v1333 = *(_DWORD *)v1342;
        v1043 = RtlULongLongAdd(v1342, 4LL, &v1342, v1123, v1329);
        if ( v1043 < 0 )
          goto LABEL_1488;
        if ( LODWORD(v1364[0]) <= 2 )
        {
LABEL_1309:
          v1043 = -1073741811;
          goto LABEL_1488;
        }
        v1146 = (_DWORD *)v1364[1];
        lpMem = (LPVOID)v1364[1];
        do
        {
          LODWORD(v1338) = *v1146;
          v1339 = v1145;
          v1350 = v989;
          v1348 = (SIZE_T)v982;
          v1342 = v1123;
          m = v1103;
          v1043 = RtlULongLongAdd(v1146, 4LL, &lpMem, v1123, v1329);
          if ( v1043 < 0 )
            goto LABEL_1488;
          v1043 = RtlULongLongAdd(lpMem, (unsigned int)v1338, &lpMem, v1123, v1329);
          if ( v1043 < 0 )
            goto LABEL_1488;
          v1146 = lpMem;
        }
        while ( (unsigned int)(v1147 + 1) < 2 );
        v1043 = RtlULongLongAdd(lpMem, 4LL, &lpMem, v1123, v1329);
        if ( v1043 < 0
          || (LODWORD(dwBytes) = v1148, v1043 = RtlUIntAdd(v1148, v1376, &dwBytes), v1043 < 0)
          || (v1043 = RtlUIntAdd((unsigned int)dwBytes, v1149, &dwBytes), v1043 < 0)
          || (v1043 = RtlUIntAdd((unsigned int)dwBytes, v1333, &dwBytes), v1043 < 0)
          || (v1043 = RtlUIntAdd((unsigned int)dwBytes, v1150, &dwBytes), v1043 < 0)
          || (v1043 = RtlUIntAdd((unsigned int)dwBytes, v1151, &dwBytes), v1043 < 0) )
        {
LABEL_1488:
          if ( !v1123 )
          {
LABEL_1490:
            v1286 = v1340;
            if ( v1340 )
            {
              v1287 = (void *)*((_QWORD *)v1340 + 1);
              if ( v1287 )
              {
                v1288 = GetProcessHeap();
                HeapFree(v1288, 0, v1287);
                v1286[1] = 0LL;
              }
              v1289 = (void *)v1286[3];
              if ( v1289 )
              {
                v1290 = GetProcessHeap();
                HeapFree(v1290, 0, v1289);
                v1286[3] = 0LL;
              }
              v1291 = (void *)v1286[5];
              if ( v1291 )
              {
                v1292 = GetProcessHeap();
                HeapFree(v1292, 0, v1291);
                v1286[5] = 0LL;
              }
              v1293 = GetProcessHeap();
              HeapFree(v1293, 0, v1286);
            }
            v1294 = v1352;
            if ( v1352 )
            {
              v1295 = GetProcessHeap();
              HeapFree(v1295, 0, v1294);
            }
            v1296 = v1351;
            if ( v1351 )
            {
              v1297 = GetProcessHeap();
              HeapFree(v1297, 0, v1296);
            }
            v1298 = v1344;
            if ( v1344 )
            {
              v1299 = (void *)*((_QWORD *)v1344 + 1);
              if ( v1299 )
              {
                v1300 = GetProcessHeap();
                HeapFree(v1300, 0, v1299);
                v1298[1] = 0LL;
              }
              v1301 = (void *)v1298[3];
              if ( v1301 )
              {
                v1302 = GetProcessHeap();
                HeapFree(v1302, 0, v1301);
                v1298[3] = 0LL;
              }
              v1303 = (void *)v1298[5];
              if ( v1303 )
              {
                v1304 = GetProcessHeap();
                HeapFree(v1304, 0, v1303);
                v1298[5] = 0LL;
              }
              v1305 = GetProcessHeap();
              HeapFree(v1305, 0, v1298);
            }
            v1306 = v1357;
            if ( v1357 )
            {
              v1307 = GetProcessHeap();
              HeapFree(v1307, 0, v1306);
            }
LABEL_1512:
            v1308 = v1043 < 0;
            v1309 = (unsigned int *)v1349;
            if ( !v1308 )
            {
              v1310 = v1362;
              if ( v1362 )
              {
                if ( v1349 )
                {
                  lpModuleName = (LPCWSTR)v1349;
                  if ( (int)RtlULongLongAdd(v1349, 4LL, &lpModuleName, v1349, v1329) >= 0 )
                  {
                    v1313 = lpModuleName;
                    if ( !v1312 )
                      v1313 = 0LL;
                    if ( v1312 == 4 && *(int *)v1313 >= 0 && v1310 > 1 )
                    {
                      for ( m = v1309;
                            (int)RtlULongLongAdd(v1311, 4LL, &m, v1311, v1330) >= 0
                         && (int)RtlULongLongAdd(m, *v1314, &m, v1314, v1331) >= 0;
                            v1311 = m )
                      {
                        if ( v1316 != -1 )
                        {
                          RtlULongLongAdd(m, 4LL, &m, v1315, v1330);
                          goto LABEL_1530;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_1530;
          }
LABEL_1489:
          v1285 = GetProcessHeap();
          HeapFree(v1285, 0, v1343);
          goto LABEL_1490;
        }
        if ( (unsigned int)dwBytes > 0x400000 )
        {
          v1043 = -2147418113;
          goto LABEL_1488;
        }
        v1152 = dwBytes;
        v1153 = GetProcessHeap();
        v1351 = HeapAlloc(v1153, 8u, v1152);
        if ( !v1351 )
        {
          v1123 = v1342;
          v982 = (void *)v1348;
          v1351 = 0LL;
          v1043 = -805306345;
          v1340 = v1103;
          v1343 = v1342;
          v1352 = (LPVOID)v1339;
          goto LABEL_1488;
        }
        v1154 = (void *)v1339;
        hModule = 0LL;
        v1399 = 0LL;
        v1400 = 0LL;
        if ( !v1339 )
        {
          v1043 = -2147024809;
          v1340 = m;
LABEL_1332:
          v1123 = v1342;
          v982 = (void *)v1348;
          v1343 = v1342;
LABEL_1333:
          v1352 = v1154;
          goto LABEL_1488;
        }
        LODWORD(v1400) = v1335;
        *(_QWORD *)&v1399 = v1339;
        *((_QWORD *)&v1399 + 1) = v1351;
        *(_QWORD *)((char *)&v1400 + 4) = v1152;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v1156 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v1157 = ((__int64 (__fastcall *)(__int64, __int128 *))v1156)(134LL, &v1399);
          LODWORD(v1345) = v1152;
          v1043 = v1157 | 0x10000000;
          if ( v1157 >= 0 )
          {
            v1158 = DWORD1(v1400);
            v1159 = v989;
            v1160 = m;
            v1161 = v1342;
            v1162 = v1348;
LABEL_1346:
            v1163 = 0LL;
            lpMem = v1351;
            LODWORD(dwBytes) = 0;
            if ( (unsigned int)v1158 < 4 )
            {
              v1043 = -805306306;
              v1340 = v1160;
              v1123 = v1161;
              v1343 = v1161;
              v982 = (void *)v1162;
              v989 = v1159;
              goto LABEL_1333;
            }
            v1164 = *(unsigned int *)v1351;
            LODWORD(v1338) = *(_DWORD *)v1351;
            v1165 = RtlULongLongAdd(v1351, 4LL, &lpMem, v1158, v1329);
            if ( v1165 < 0 )
              goto LABEL_1401;
            v1165 = RtlUIntAdd(0LL, 4LL, &dwBytes);
            if ( v1165 < 0 )
              goto LABEL_1401;
            if ( (int)v1166 - (int)dwBytes < (unsigned int)v1164 )
            {
LABEL_1351:
              v1043 = -805306306;
              v1340 = v1167;
LABEL_1352:
              v989 = v1350;
              goto LABEL_1332;
            }
            lpModuleName = (LPCWSTR)lpMem;
            v1165 = RtlULongLongAdd(lpMem, v1164, &lpMem, v1166, v1329);
            if ( v1165 < 0 )
              goto LABEL_1401;
            v1165 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1164, &dwBytes);
            if ( v1165 < 0 )
              goto LABEL_1401;
            if ( (unsigned int)(v1168 - dwBytes) < 4 )
              goto LABEL_1351;
            v1333 = *(_DWORD *)lpMem;
            v1165 = RtlULongLongAdd(lpMem, 4LL, &lpMem, v1168, v1329);
            if ( v1165 < 0 )
              goto LABEL_1401;
            v1165 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
            if ( v1165 < 0 )
              goto LABEL_1401;
            if ( (int)v1169 - (int)dwBytes < v1170 )
              goto LABEL_1351;
            pcchLength = (size_t)lpMem;
            v1165 = RtlULongLongAdd(lpMem, v1170, &lpMem, v1169, v1329);
            if ( v1165 < 0 )
              goto LABEL_1401;
            v1165 = RtlUIntAdd((unsigned int)dwBytes, v1171, &dwBytes);
            if ( v1165 < 0 )
              goto LABEL_1401;
            if ( (unsigned int)(v1172 - dwBytes) < 4 )
              goto LABEL_1351;
            LODWORD(v1335) = *(_DWORD *)lpMem;
            v1165 = RtlULongLongAdd(lpMem, 4LL, &lpMem, v1172, v1329);
            if ( v1165 < 0 )
              goto LABEL_1401;
            v1165 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
            if ( v1165 < 0 )
              goto LABEL_1401;
            if ( v1173 - (int)dwBytes < (unsigned int)v1335 )
              goto LABEL_1351;
            v1165 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1335, &dwBytes);
            if ( v1165 < 0 )
            {
LABEL_1401:
              v1195 = 0LL;
              goto LABEL_1402;
            }
            if ( v1174 != (_DWORD)dwBytes || (unsigned int)(v1164 + v1175 + v1335) + 12LL != v1174 )
              goto LABEL_1351;
            v1176 = GetProcessHeap();
            v1177 = HeapAlloc(v1176, 8u, 0x30uLL);
            v1178 = v1177;
            if ( !v1177 )
            {
              v1043 = -805306345;
              v1340 = m;
              v1344 = 0LL;
              goto LABEL_1352;
            }
            v1165 = 0;
            if ( lpModuleName )
            {
              v1179 = (unsigned int)v1338;
              *(_DWORD *)v1178 = v1338;
              v1180 = v1179;
              v1360 = v1179;
              v1181 = GetProcessHeap();
              v1182 = HeapAlloc(v1181, 8u, v1180);
              if ( !v1182 )
                goto LABEL_1379;
              v1178[1] = v1182;
              v1165 = 0;
              memcpy_0(v1182, lpModuleName, v1360);
            }
            else
            {
              *v1177 = 0;
              *((_QWORD *)v1177 + 1) = 0LL;
            }
            if ( !pcchLength )
            {
              *((_DWORD *)v1178 + 4) = 0;
              v1178[3] = 0LL;
LABEL_1377:
              if ( lpMem )
              {
                v1187 = (unsigned int)v1335;
                *((_DWORD *)v1178 + 8) = v1335;
                v1188 = v1187;
                v1360 = v1187;
                v1189 = GetProcessHeap();
                v1190 = HeapAlloc(v1189, 8u, v1188);
                if ( !v1190 )
                  goto LABEL_1379;
                v1178[5] = v1190;
                v1165 = 0;
                memcpy_0(v1190, lpMem, v1360);
              }
              else
              {
                *((_DWORD *)v1178 + 8) = 0;
                v1178[5] = 0LL;
              }
              v1163 = (STRSAFE_PCNZWCH *)v1178;
LABEL_1389:
              if ( v1165 >= 0 )
              {
                v1195 = v1163;
LABEL_1391:
                v1344 = v1195;
                goto LABEL_1402;
              }
              v1195 = 0LL;
              v1344 = 0LL;
              if ( v1163 )
              {
                v1196 = (wchar_t *)v1163[1];
                if ( v1196 )
                {
                  v1197 = GetProcessHeap();
                  HeapFree(v1197, 0, v1196);
                  v1163[1] = 0LL;
                }
                v1198 = (wchar_t *)v1163[3];
                if ( v1198 )
                {
                  v1199 = GetProcessHeap();
                  HeapFree(v1199, 0, v1198);
                  v1163[3] = 0LL;
                }
                v1200 = (wchar_t *)v1163[5];
                if ( v1200 )
                {
                  v1201 = GetProcessHeap();
                  HeapFree(v1201, 0, v1200);
                  v1163[5] = 0LL;
                }
                v1202 = GetProcessHeap();
                HeapFree(v1202, 0, v1163);
                v1195 = 0LL;
                goto LABEL_1391;
              }
LABEL_1402:
              v1043 = v1165 | 0x10000000;
              v1123 = v1342;
              v982 = (void *)v1348;
              v1340 = m;
              v989 = v1350;
              v1343 = v1342;
              v1352 = v1154;
              if ( v1043 < 0 )
                goto LABEL_1488;
              if ( !v1195 )
                goto LABEL_1404;
              psz = v1195[1];
              if ( !psz || !*(_DWORD *)v1195 )
              {
                v1123 = v1342;
LABEL_1404:
                v1340 = m;
                v1043 = -805306355;
                v1343 = v1342;
                goto LABEL_1333;
              }
              v1347 = *(unsigned int *)v1195 - 8LL;
              v1203 = MemoryAlloc(v1347);
              v1204 = v1342;
              v1205 = m;
              v1123 = v1342;
              v1340 = m;
              v1206 = (SIZE_T)v982;
              v1343 = v1342;
              v1207 = v989;
              v1363 = v1203;
              v1352 = v1154;
              if ( !v1203 )
              {
LABEL_1436:
                v1043 = -805306367;
                v1357 = 0LL;
                goto LABEL_1488;
              }
              v1208 = 0;
              v1209 = m;
              v1354 = (SIZE_T)psz;
              pcchLength = (size_t)v1203;
              v1210 = v1342;
              v1352 = (LPVOID)v1339;
              v1334 = 0;
              lpMem = (LPVOID)0x7F1137FAB69605ELL;
              v1360 = v1347 & 7;
              LODWORD(v1345) = 0;
              v1340 = m;
              v1343 = v1342;
              if ( (v1347 & 7) != 0 )
              {
                v1375 = 0;
                Size = (SIZE_T)v982;
                v1342 = v989;
                v1211 = 0;
                v1212 = (unsigned __int8 *)v1354;
                v1352 = (LPVOID)v1339;
                do
                {
                  v1343 = v1204;
                  v1213 = v1204;
                  v1214 = *v1212;
                  v1209 = v1205;
                  v1340 = v1205;
                  v989 = v1207;
                  v1215 = v1367;
                  v982 = (void *)v1206;
                  v1342 = v1207;
                  Size = v1206;
                  if ( (unsigned int)v1211 >= 4 )
                  {
                    v1375 |= v1214 << v1367;
                  }
                  else
                  {
                    v1215 = v1367;
                    v0 |= v1214 << (v1367 - 32);
                  }
                  ++v1212;
                  ++v1211;
                  v1367 = v1215 - 8;
                  v1205 = v1209;
                  v1204 = v1213;
                }
                while ( v1211 < (unsigned __int8)(v1347 & 7) );
                v81 = v1332;
                LODWORD(v1345) = v0;
                v0 = 0;
                v1354 = (SIZE_T)v1212;
                v1208 = v1334;
                v1210 = v1213;
                v1216 = v1345 ^ 0x92F65A5;
                v1217 = v1360;
                v1218 = v1375 ^ 0x699A899C;
                v1219 = v1345 ^ 0x92F65A5;
                v1220 = v1375 ^ 0x699A899C;
                if ( (_DWORD)v1360 )
                {
                  v1221 = pcchLength;
                  v1222 = 0;
                  do
                  {
                    if ( v1222 >= 4 )
                    {
                      v1220 = __ROR4__(v1220, 24);
                      v1333 = v1220;
                    }
                    else
                    {
                      v1219 = __ROR4__(v1219, 24);
                      v1333 = v1219;
                    }
                    ++v1222;
                    lpModuleName = (LPCWSTR)(v1221 + 1);
                    *(_BYTE *)v1221 = v1333;
                    v1221 = (size_t)lpModuleName;
                  }
                  while ( (int)v1222 < (int)v1217 );
                  v1208 = v1334;
                  v1223 = (size_t)lpModuleName;
                }
                else
                {
                  v1223 = pcchLength;
                }
                if ( v1217 <= 4 )
                {
                  v1224 = 0;
                  if ( v1217 < 4 )
                    v1216 = v1216 >> (8 * (4 - v1217)) << (8 * (4 - v1217));
                }
                else
                {
                  v1224 = v1218 >> (8 * (8 - v1217)) << (8 * (8 - v1217));
                }
              }
              else
              {
                Size = (SIZE_T)v982;
                v1224 = 0;
                v1223 = pcchLength;
                v1216 = 0;
                LODWORD(v1338) = 0;
                v1342 = v989;
              }
              v1225 = v1347;
              v1360 = v1347 >> 3;
              if ( v1347 >> 3 )
              {
                v1226 = HIDWORD(lpMem);
                v1227 = (_BYTE *)(v1223 + 7);
                v1228 = WORD1(lpMem);
                v1229 = v1345;
                v1230 = v1360;
                LODWORD(v1335) = WORD2(lpMem);
                v1231 = WORD2(lpMem);
                LODWORD(dwBytes) = 24670;
                LODWORD(v1338) = HIDWORD(lpMem) ^ 0xAB69605E;
                v1232 = (unsigned __int8 *)(v1354 + 2);
                do
                {
                  v1233 = *(v1232 - 1) | (*(v1232 - 2) << 8);
                  v1234 = v1232[2] << 8;
                  v1235 = *v1232;
                  v1232 += 8;
                  v1236 = *(v1232 - 7) | ((v1235 | (v1233 << 8)) << 8);
                  v1237 = v1236 ^ v1216;
                  v1238 = *(v1232 - 3) | ((*(v1232 - 4) | ((*(v1232 - 5) | v1234) << 8)) << 8);
                  v1239 = v1238 ^ v1237 ^ v1224 ^ v1226 ^ 0xAB69605E;
                  v1240 = v1237 ^ (__ROR4__(v1239, 22) + v1231 * __ROR4__(v1239 + 1419157410, 27));
                  v1241 = v1239 ^ (v1228 * __ROR4__(v1240 + v1226, 9) - __ROR4__(v1240, 30));
                  v1242 = v1240 ^ (dwBytes * (v1241 - v1231) - (v1241 >> 13));
                  v1243 = v1241 ^ (HIWORD(lpMem) * __ROR4__(v1242 ^ WORD1(lpMem), 26) - __ROR4__(v1242, 30));
                  v1244 = v1242 ^ (v1226 - (v1243 ^ 0xAB69605E));
                  v1245 = v1243 ^ (WORD1(lpMem) * (v1244 ^ v1231)) ^ __ROR4__(v1244, 6);
                  v1246 = v1244 ^ (__ROR4__(v1245, 30) + dwBytes * __ROR4__(v1226 + v1245, 15));
                  v1247 = v1245 ^ (HIWORD(lpMem) * __ROR4__(v1246 + 1419157410, 14) - __ROR4__(v1246, 24));
                  v1248 = v1246 ^ __ROR4__(v1247, 10) ^ (v1335 * __ROR4__(v1247 ^ 0xAB69605E, 12));
                  v1249 = v1247 ^ (v1248 >> 10) ^ (WORD1(lpMem) * (v1248 ^ HIWORD(lpMem)));
                  v1231 = v1335;
                  v1250 = v1248 ^ (HIWORD(lpMem) * (dwBytes + __ROR4__(~v1249, 5)));
                  v1251 = v1249 ^ (v1250 - HIWORD(lpMem)) ^ 0xAB69605E;
                  v1252 = v1250 ^ ((v1251 >> 2) + v1335 * __ROR4__(HIWORD(lpMem) ^ v1251, 30));
                  v1253 = v1251 ^ (__ROR4__(v1252, 25) + WORD1(lpMem) * __ROR4__(v1252 - v1226, 6));
                  v1254 = v1252 ^ (dwBytes * (v1253 ^ v1335) + __ROR4__(v1253, 9));
                  v1255 = v1253 ^ (__ROR4__(v1254, 25) + HIWORD(lpMem) * __ROR4__(v1254 ^ WORD1(lpMem), 27));
                  v1256 = v1254 ^ v1255 ^ v1338;
                  v1257 = v1255 ^ (v1335 * (__ROR4__(v1256, 3) - WORD1(lpMem)));
                  v1258 = v1256 ^ (dwBytes * __ROR4__(v1257 - v1226, 1) - __ROR4__(v1257, 6));
                  v1259 = v1257 ^ (__ROR4__(v1258, 18) + HIWORD(lpMem) * __ROR4__(v1258 - 1419157410, 29));
                  v1260 = v1258 ^ (v1335 * __ROR4__(v1259 - 1419157410, 17) - __ROR4__(v1259, 14));
                  v1261 = v1259 ^ (v1260 >> 3) ^ (WORD1(lpMem) * (dwBytes ^ v1260));
                  v1228 = WORD1(lpMem);
                  v1262 = v1229 ^ __ROR4__(v1261, 30) ^ (dwBytes * __ROR4__(v1261 ^ v1226, 28));
                  v1229 = v1236;
                  v1216 = v1260 ^ v1262;
                  v1263 = v1375;
                  *(v1227 - 4) = v1216;
                  v1224 = v1261 ^ v1263;
                  *v1227 = v1224;
                  *(v1227 - 5) = __ROR4__(v1216, 8);
                  v1227 += 8;
                  v1375 = v1238;
                  *(v1227 - 9) = __ROR4__(v1224, 8);
                  *(v1227 - 14) = __ROR4__(v1216, 16);
                  *(v1227 - 10) = __ROR4__(v1224, 16);
                  *(v1227 - 15) = __ROR4__(v1216, 24);
                  *(v1227 - 11) = __ROR4__(v1224, 24);
                  --v1230;
                }
                while ( v1230 );
                v1208 = v1334;
                v0 = 0;
                v81 = v1332;
                v989 = v1342;
                v982 = (void *)Size;
                v1209 = v1340;
                v1210 = v1343;
                v1225 = v1347;
              }
              v1264 = v1363;
              for ( n = 0LL; n < v1225; ++n )
                v1208 ^= *((_BYTE *)v1363 + n);
              m = (unsigned int *)v1351;
              v1339 = (size_t)v1344;
              if ( v1208 != *(_QWORD *)((char *)psz + v1225) )
              {
                MemoryFree(v1363);
                v1123 = v1343;
                v982 = (void *)Size;
                goto LABEL_1436;
              }
              LODWORD(dwBytes) = 0;
              v1266 = v1210;
              v1348 = (SIZE_T)v1363;
              if ( (unsigned int)v1225 < 4 )
                goto LABEL_1480;
              LODWORD(v1338) = *(_DWORD *)v1363;
              v1267 = RtlULongLongAdd(v1363, 4LL, &v1348, v1344, v1329);
              v1344 = v1268;
              v1123 = v1266;
              v1351 = m;
              v1357 = v1269;
              v1340 = v1209;
              v1343 = v1266;
              if ( v1267 < 0 )
                goto LABEL_1483;
              v1267 = RtlUIntAdd(0LL, 4LL, &dwBytes);
              v1344 = (LPVOID)v1339;
              v1357 = v1264;
              v1351 = m;
              v1340 = v1209;
              v1343 = v1266;
              if ( v1267 < 0 )
                goto LABEL_1483;
              if ( (unsigned int)(v1347 - dwBytes) < 4 )
              {
                v1344 = (LPVOID)v1339;
                v1351 = m;
LABEL_1481:
                v1343 = v1266;
                v1340 = v1209;
                v1357 = v1264;
LABEL_1482:
                v1267 = -1073741762;
                goto LABEL_1483;
              }
              LODWORD(v1345) = *(_DWORD *)v1348;
              v1267 = RtlULongLongAdd(v1348, 4LL, &v1348, v1123, v1329);
              v1357 = v1270;
              v1344 = (LPVOID)v1339;
              v1351 = m;
              v1340 = v1209;
              v1343 = v1266;
              if ( v1267 < 0 )
                goto LABEL_1483;
              v1267 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
              v1344 = (LPVOID)v1339;
              v1357 = v1264;
              v1351 = m;
              v1340 = v1209;
              v1343 = v1266;
              if ( v1267 < 0 )
                goto LABEL_1483;
              if ( (int)v1347 - (int)dwBytes < (unsigned int)v1345 )
              {
                v1344 = (LPVOID)v1339;
                v1351 = m;
LABEL_1480:
                v1123 = v1266;
                goto LABEL_1481;
              }
              v1267 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v1345, &dwBytes);
              v1123 = v1266;
              v1351 = m;
              v1357 = v1264;
              v1344 = (LPVOID)v1339;
              v1340 = v1209;
              v1343 = v1266;
              if ( v1267 >= 0 )
              {
                if ( (unsigned __int64)v1264 + (unsigned int)v1347 < (unsigned int)v1345 + v1348
                  || (unsigned __int64)v1264 + (unsigned int)v1347 - v1348 - (unsigned int)v1345 >= 8 )
                {
                  v982 = v1271;
                  v1351 = m;
                  v1344 = (LPVOID)v1339;
                  goto LABEL_1480;
                }
                v1272 = 0LL;
                v1366 = 0LL;
                v1267 = 0;
                v1351 = m;
                v982 = v1271;
                v1342 = 0LL;
                v1363 = 0LL;
                psz = 0LL;
                LODWORD(v1335) = 0;
                v1357 = v1264;
                v1344 = (LPVOID)v1339;
                v1340 = v1209;
                v1343 = v1266;
                if ( v1348 )
                {
                  v1347 = v1348;
                  v1267 = RtlULongLongAdd(v1348, (unsigned int)v1345, &v1342, v1348, v1329);
                  v1123 = v1266;
                  v1344 = (LPVOID)v1339;
                  v1357 = v1273;
                  v1351 = m;
                  v1340 = v1209;
                  v1343 = v1266;
                  if ( v1267 < 0 )
                  {
LABEL_1475:
                    v1284 = v1362;
                    goto LABEL_1476;
                  }
                  v1274 = (STRSAFE_PCNZWCH)v1347;
                  v1357 = v1273;
                  v1344 = (LPVOID)v1339;
                  v1351 = m;
                  v1340 = v1209;
                  v1343 = v1266;
                  if ( v1347 < (unsigned __int64)v1342 )
                  {
                    v1357 = v1273;
                    v1275 = (SIZE_T)m;
                    v1344 = (LPVOID)v1339;
                    v1276 = (void *)v1339;
                    v1351 = m;
                    v1340 = v1209;
                    v1343 = v1123;
                    Size = (SIZE_T)v982;
                    while ( 1 )
                    {
                      v1360 = (size_t)v982;
                      v1354 = v1275;
                      v1267 = RtlULongLongAdd(v1274, 4LL, &v1363, v1123, v1329);
                      if ( v1267 < 0 )
                        break;
                      if ( v1363 > v1342 )
                      {
                        v1267 = -1073741811;
LABEL_1462:
                        v982 = (void *)Size;
                        goto LABEL_1483;
                      }
                      v1277 = v1347;
                      v1333 = 0;
                      v1267 = RtlUIntAdd(4LL, *(unsigned int *)v1347, &v1333);
                      if ( v1267 < 0 )
                        goto LABEL_1462;
                      v1267 = RtlULongLongAdd(v1277, v1333, &psz, v1123, v1329);
                      v1351 = v1279;
                      v982 = (void *)v1360;
                      v1357 = v1278;
                      v1344 = v1276;
                      v1340 = v1209;
                      v1343 = v1123;
                      if ( v1267 < 0 )
                        goto LABEL_1475;
                      v1274 = psz;
                      v1280 = (STRSAFE_PCNZWCH)v1342;
                      v1347 = (size_t)psz;
                      v1357 = v1278;
                      v1344 = v1276;
                      v1340 = v1209;
                      if ( psz > v1342 )
                      {
                        v1267 = -1073741811;
                        v1351 = (LPVOID)v1354;
                        v1343 = v1123;
                        goto LABEL_1483;
                      }
                      LODWORD(v1335) = v1335 + 1;
                      v1275 = v1354;
                      v1351 = (LPVOID)v1354;
                      v1343 = v1123;
                      Size = v1360;
                      if ( psz >= v1342 )
                      {
                        v1357 = v1278;
                        v1344 = v1276;
                        v1351 = (LPVOID)v1354;
                        v1340 = v1209;
                        v1343 = v1123;
                        goto LABEL_1464;
                      }
                    }
                    v982 = (void *)Size;
                    goto LABEL_1475;
                  }
                  v1280 = (STRSAFE_PCNZWCH)v1342;
LABEL_1464:
                  if ( v1274 != v1280 )
                  {
                    v1267 = -1073741811;
                    goto LABEL_1483;
                  }
                  v1272 = 0LL;
                }
                v1281 = v1345;
                if ( (_DWORD)v1345 )
                {
                  v1282 = v1345;
                  v1283 = GetProcessHeap();
                  v1366 = HeapAlloc(v1283, 8u, v1282);
                  v1272 = v1366;
                  if ( !v1366 )
                  {
                    v1123 = v1343;
                    v1267 = -1073741801;
                    v1349 = 0LL;
                    v1362 = 0;
                    goto LABEL_1483;
                  }
                  v1281 = v1345;
                  v1267 = 0;
                }
                if ( v1348 )
                {
                  memcpy_0(v1272, (const void *)v1348, v1281);
                  v1272 = v1366;
                }
                v1284 = v1335;
                v1123 = v1343;
                v1362 = v1335;
                v1349 = (SIZE_T)v1272;
LABEL_1476:
                if ( v1267 < 0 || (_DWORD)v1338 == v1284 )
                  goto LABEL_1483;
                goto LABEL_1482;
              }
LABEL_1483:
              v1043 = v1267 | 0x10000000;
              goto LABEL_1488;
            }
            v1183 = v1333;
            *((_DWORD *)v1178 + 4) = v1333;
            v1184 = v1183;
            v1360 = v1183;
            v1185 = GetProcessHeap();
            v1186 = HeapAlloc(v1185, 8u, v1184);
            if ( v1186 )
            {
              v1178[3] = v1186;
              v1165 = 0;
              memcpy_0(v1186, (const void *)pcchLength, v1360);
              goto LABEL_1377;
            }
LABEL_1379:
            v1165 = -1073741801;
            v1360 = v1178[1];
            if ( v1360 )
            {
              v1191 = GetProcessHeap();
              HeapFree(v1191, 0, (LPVOID)v1360);
              v1178[1] = 0LL;
            }
            v1360 = v1178[3];
            if ( v1360 )
            {
              v1192 = GetProcessHeap();
              HeapFree(v1192, 0, (LPVOID)v1360);
              v1178[3] = 0LL;
            }
            v1360 = v1178[5];
            if ( v1360 )
            {
              v1193 = GetProcessHeap();
              HeapFree(v1193, 0, (LPVOID)v1360);
              v1178[5] = 0LL;
            }
            v1194 = GetProcessHeap();
            HeapFree(v1194, 0, v1178);
            goto LABEL_1389;
          }
        }
        else
        {
          v1155 = GetLastError();
          v1043 = v1155;
          if ( v1155 > 0 )
            v1043 = (unsigned __int16)v1155 | 0x80070000;
          LODWORD(v1345) = v1152;
          if ( v1043 >= 0 )
          {
            v1043 = -2147467259;
            LODWORD(v1345) = v1152;
          }
        }
        v1352 = v1154;
        if ( v1043 == -805306333 )
        {
          v1043 = -2147024774;
          v1123 = v1342;
          v982 = (void *)v1348;
          v1340 = m;
          v1343 = v1342;
          goto LABEL_1488;
        }
        v1161 = v1342;
        v1159 = v989;
        v1160 = m;
        v1123 = v1342;
        v1162 = v1348;
        v1340 = m;
        v982 = (void *)v1348;
        v1343 = v1342;
        if ( v1043 < 0 )
          goto LABEL_1488;
        v1158 = (unsigned int)v1345;
        goto LABEL_1346;
      }
LABEL_1529:
      v1309 = 0LL;
LABEL_1530:
      v1317 = (void *)v1364[1];
      v1364[0] = 0LL;
      if ( v1364[1] )
      {
        v1318 = GetProcessHeap();
        HeapFree(v1318, 0, v1317);
        v1364[1] = 0LL;
      }
      if ( v1309 )
      {
        v1319 = GetProcessHeap();
        HeapFree(v1319, 0, v1309);
      }
      if ( v989 )
      {
        v1320 = GetProcessHeap();
        HeapFree(v1320, 0, v989);
      }
      if ( v982 )
      {
        v1321 = GetProcessHeap();
        HeapFree(v1321, 0, v982);
      }
      goto LABEL_1538;
    }
    m = (unsigned int *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
    if ( !m )
    {
      GetLastError();
      goto LABEL_1171;
    }
    v488 = off_180049098[0]();
    v489 = dword_18004A020;
    qword_18004A6C0 = v488;
    LODWORD(dwBytes) = dword_18004A020;
    memset_0(&v1410, 0, 0x70uLL);
    lpMem = 0LL;
    memset(v1460, 0, 44);
    v1378 = 0LL;
    pcchLength = 0LL;
    while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
      ;
    v490 = dword_18004A6C8;
    if ( dword_18004A6C8 )
      goto LABEL_642;
    LODWORD(Size) = 0;
    LODWORD(v1335) = 0;
    LODWORD(v1349) = 0;
    v491 = (const WCHAR *)MemoryAlloc(0x338uLL);
    Ptr = v491;
    if ( !v491 )
      goto LABEL_606;
    v492 = 103LL;
    v1334 = 0;
    v493 = 0;
    v1333 = -1;
    v494 = -1;
    v495 = (char *)v491 + 7;
    v496 = 0;
    v497 = (unsigned __int8 *)&unk_18003A762;
    v498 = 0;
    do
    {
      v499 = *(v497 - 1) | (*(v497 - 2) << 8);
      v500 = v497[2] << 8;
      v501 = *v497;
      v497 += 8;
      v502 = *(v497 - 7) | ((v501 | (v499 << 8)) << 8);
      v503 = v498 ^ v502;
      v504 = *(v497 - 3) | ((*(v497 - 4) | ((*(v497 - 5) | v500) << 8)) << 8);
      v505 = v498 ^ v502 ^ v496 ^ v504 ^ 0xAC987321;
      v506 = v503 ^ (__ROR4__(v505, 22) + 4991 * __ROR4__(v505 + 1419157410, 27));
      v507 = v505 ^ (43881 * __ROR4__(v506 + 133239679, 9) - __ROR4__(v506, 30));
      v508 = v506 ^ (24670 * v507 - (v507 >> 13) - 123127970);
      v509 = v507 ^ (2033 * __ROR4__(v508 ^ 0xAB69, 26) - __ROR4__(v508, 30));
      v510 = v508 ^ (133239679 - (v509 ^ 0xAB69605E));
      v511 = v509 ^ (43881 * (v510 ^ 0x137F)) ^ __ROR4__(v510, 6);
      v512 = v510 ^ (__ROR4__(v511, 30) + 24670 * __ROR4__(v511 + 133239679, 15));
      v513 = v511 ^ (2033 * __ROR4__(v512 + 1419157410, 14) - __ROR4__(v512, 24));
      v514 = v512 ^ __ROR4__(v513, 10) ^ (4991 * __ROR4__(v513 ^ 0xAB69605E, 12));
      v515 = v513 ^ (v514 >> 10) ^ (43881 * (v514 ^ 0x7F1));
      v516 = v514 ^ (2033 * (__ROR4__(~v515, 5) + 24670));
      v517 = v516 ^ (((v515 ^ (v516 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v515 ^ (v516 - 2033) ^ 0xAB6967AF, 30));
      v518 = v515 ^ (v516 - 2033) ^ 0xAB69605E ^ (__ROR4__(v517, 25) + 43881 * __ROR4__(v517 - 133239679, 6));
      v519 = v517 ^ (24670 * (v518 ^ 0x137F) + __ROR4__(v518, 9));
      v520 = v518 ^ (__ROR4__(v519, 25) + 2033 * __ROR4__(v519 ^ 0xAB69, 27));
      v521 = v519 ^ v520 ^ 0xAC987321;
      v522 = v520 ^ (4991 * __ROR4__(v521, 3) - 219010071);
      v523 = v521 ^ (24670 * __ROR4__(v522 - 133239679, 1) - __ROR4__(v522, 6));
      v524 = v522 ^ (__ROR4__(v523, 18) + 2033 * __ROR4__(v523 - 1419157410, 29));
      v525 = v523 ^ (4991 * __ROR4__(v524 - 1419157410, 17) - __ROR4__(v524, 14));
      v526 = v524 ^ (v525 >> 3) ^ (43881 * (v525 ^ 0x605E));
      v527 = v493 ^ __ROR4__(v526, 30) ^ (24670 * __ROR4__(v526 ^ 0x7F1137F, 28));
      v493 = v502;
      v498 = v525 ^ v527;
      *(v495 - 4) = v498;
      v496 = v526 ^ v494;
      *v495 = v526 ^ v494;
      v494 = v504;
      *(v495 - 5) = __ROR4__(v498, 8);
      v495 += 8;
      *(v495 - 9) = __ROR4__(v496, 8);
      *(v495 - 14) = __ROR4__(v498, 16);
      *(v495 - 10) = __ROR4__(v496, 16);
      *(v495 - 15) = __ROR4__(v498, 24);
      *(v495 - 11) = __ROR4__(v496, 24);
      --v492;
    }
    while ( v492 );
    v528 = v1334;
    v0 = 0;
    v489 = dwBytes;
    v529 = 0LL;
    v530 = Ptr;
    do
      v528 ^= *((_BYTE *)Ptr + v529++);
    while ( v529 < 0x338 );
    if ( v528 != 64LL )
    {
      MemoryFree((void *)Ptr);
      goto LABEL_606;
    }
    *((_BYTE *)Ptr + 823) = 0;
    memset_0(&unk_18004A030, 0, 0x60uLL);
    if ( *v530 )
    {
      v1391 = v530;
      while ( 1 )
      {
        v533 = (const WCHAR *)v530;
        v534 = -1LL;
        do
          ++v534;
        while ( *(_WORD *)&v530[2 * v534] );
        v535 = &v530[2 * v534];
        Ptr = (LPCWSTR)(3LL * (unsigned int)v1349);
        if ( !GetModuleHandleExW(0, v533, (HMODULE *)&unk_18004A030 + 3 * (unsigned int)v1349) )
          break;
        v536 = Ptr;
        v537 = 0;
        v538 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr);
        if ( *(_WORD *)v538 == 23117
          && (v539 = *(int *)(v538 + 60), (unsigned int)v539 < 0x10000000)
          && (v540 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr) + v539, v540 >= *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr))
          && *(_DWORD *)v540 == 17744 )
        {
          if ( *(_WORD *)(v540 + 24) == 267 || *(_WORD *)(v540 + 24) == 523 )
          {
            *(_QWORD *)((char *)&unk_18004A030 + 8 * (_QWORD)Ptr + 12) = *(_QWORD *)(v540 + 136);
            *((_DWORD *)&unk_18004A030 + 2 * (_QWORD)v536 + 2) = *(_DWORD *)(v540 + 80);
          }
          else
          {
            v537 = -1073741811;
          }
        }
        else
        {
          v537 = -1073741701;
        }
        v541 = *(_DWORD *)(v535 + 2);
        v542 = 0;
        v530 = v535 + 6;
        v1333 = v541;
        LODWORD(v1335) = 0;
        if ( v541 )
        {
          v543 = (unsigned int)v1349;
          do
          {
            v544 = v530;
            v545 = -1LL;
            do
              ++v545;
            while ( v530[v545] );
            v530 += v545 + 1;
            if ( v537 >= 0 )
            {
              v546 = GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v543), v544);
              if ( !v546 )
                goto LABEL_636;
              off_180049000[(unsigned int)Size] = v546;
              v542 = v1335;
              v543 = (unsigned int)v1349;
            }
            LODWORD(Size) = Size + 1;
            LODWORD(v1335) = ++v542;
          }
          while ( v542 < v1333 );
        }
        LODWORD(v1349) = v1349 + 1;
        if ( !*v530 )
          goto LABEL_636;
      }
      v537 = -1073741702;
LABEL_636:
      v530 = v1391;
      if ( !v1391 )
        goto LABEL_640;
    }
    else
    {
      v537 = v1335;
    }
    v547 = GetProcessHeap();
    HeapFree(v547, 0, v530);
LABEL_640:
    if ( v537 < 0 )
    {
LABEL_606:
      v531 = (HMODULE *)&unk_18004A030;
      v532 = 4LL;
      do
      {
        if ( *v531 )
          FreeLibrary(*v531);
        v531 += 3;
        --v532;
      }
      while ( v532 );
      memset_0(&unk_18004A030, 0, 0x60uLL);
      memcpy_0(off_180049000, off_180039730, 0x170uLL);
LABEL_643:
      LODWORD(v1357) = 0;
      LODWORD(v1338) = 0;
      _InterlockedExchange(&dword_18004A6CC, 0);
      WORD2(v1338) = 0;
      LODWORD(v1352) = 0;
      LODWORD(v1350) = 0;
      LODWORD(v1351) = 0;
      LODWORD(v1344) = 0;
      v1354 = 0LL;
      v1363 = 0LL;
      lpModuleName = 0LL;
      v1339 = 0LL;
      LODWORD(v1340) = 0;
      LODWORD(v1348) = 0;
      while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
        ;
      v548 = dword_18004A6C8;
      if ( dword_18004A6C8 )
        goto LABEL_689;
      LODWORD(Size) = 0;
      LODWORD(v1335) = 0;
      LODWORD(v1349) = 0;
      v549 = (const WCHAR *)MemoryAlloc(0x338uLL);
      Ptr = v549;
      if ( !v549 )
        goto LABEL_653;
      v550 = 103LL;
      v1334 = 0;
      v551 = 0;
      v1333 = -1;
      v552 = -1;
      v553 = (char *)v549 + 7;
      v554 = 0;
      v555 = (unsigned __int8 *)&unk_18003A762;
      v556 = 0;
      do
      {
        v557 = *(v555 - 1) | (*(v555 - 2) << 8);
        v558 = v555[2] << 8;
        v559 = *v555;
        v555 += 8;
        v560 = *(v555 - 7) | ((v559 | (v557 << 8)) << 8);
        v561 = v556 ^ v560;
        v562 = *(v555 - 3) | ((*(v555 - 4) | ((*(v555 - 5) | v558) << 8)) << 8);
        v563 = v554 ^ v556 ^ v560 ^ v562 ^ 0xAC987321;
        v564 = v561 ^ (__ROR4__(v563, 22) + 4991 * __ROR4__(v563 + 1419157410, 27));
        v565 = v563 ^ (43881 * __ROR4__(v564 + 133239679, 9) - __ROR4__(v564, 30));
        v566 = v564 ^ (24670 * v565 - (v565 >> 13) - 123127970);
        v567 = v565 ^ (2033 * __ROR4__(v566 ^ 0xAB69, 26) - __ROR4__(v566, 30));
        v568 = v566 ^ (133239679 - (v567 ^ 0xAB69605E));
        v569 = v567 ^ (43881 * (v568 ^ 0x137F)) ^ __ROR4__(v568, 6);
        v570 = v568 ^ (__ROR4__(v569, 30) + 24670 * __ROR4__(v569 + 133239679, 15));
        v571 = v569 ^ (2033 * __ROR4__(v570 + 1419157410, 14) - __ROR4__(v570, 24));
        v572 = v570 ^ __ROR4__(v571, 10) ^ (4991 * __ROR4__(v571 ^ 0xAB69605E, 12));
        v573 = v571 ^ (v572 >> 10) ^ (43881 * (v572 ^ 0x7F1));
        v574 = v572 ^ (2033 * (__ROR4__(~v573, 5) + 24670));
        v575 = v574 ^ (((v573 ^ (v574 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v573 ^ (v574 - 2033) ^ 0xAB6967AF, 30));
        v576 = v573 ^ (v574 - 2033) ^ 0xAB69605E ^ (__ROR4__(v575, 25) + 43881 * __ROR4__(v575 - 133239679, 6));
        v577 = v575 ^ (24670 * (v576 ^ 0x137F) + __ROR4__(v576, 9));
        v578 = v576 ^ (__ROR4__(v577, 25) + 2033 * __ROR4__(v577 ^ 0xAB69, 27));
        v579 = v577 ^ v578 ^ 0xAC987321;
        v580 = v578 ^ (4991 * __ROR4__(v579, 3) - 219010071);
        v581 = v579 ^ (24670 * __ROR4__(v580 - 133239679, 1) - __ROR4__(v580, 6));
        v582 = v580 ^ (__ROR4__(v581, 18) + 2033 * __ROR4__(v581 - 1419157410, 29));
        v583 = v581 ^ (4991 * __ROR4__(v582 - 1419157410, 17) - __ROR4__(v582, 14));
        v584 = v582 ^ (v583 >> 3) ^ (43881 * (v583 ^ 0x605E));
        v585 = __ROR4__(v584, 30);
        v554 = v552 ^ v584;
        v552 = v562;
        v556 = v551 ^ v583 ^ v585 ^ (24670 * __ROR4__(v582 ^ (v583 >> 3) ^ (43881 * (v583 ^ 0x605E)) ^ 0x7F1137F, 28));
        v551 = v560;
        *(v553 - 4) = v556;
        *v553 = v554;
        *(v553 - 5) = __ROR4__(v556, 8);
        v553 += 8;
        *(v553 - 9) = __ROR4__(v554, 8);
        *(v553 - 14) = __ROR4__(v556, 16);
        *(v553 - 10) = __ROR4__(v554, 16);
        *(v553 - 15) = __ROR4__(v556, 24);
        *(v553 - 11) = __ROR4__(v554, 24);
        --v550;
      }
      while ( v550 );
      v586 = v1334;
      v0 = 0;
      v489 = dwBytes;
      v587 = 0LL;
      v588 = Ptr;
      do
        v586 ^= *((_BYTE *)Ptr + v587++);
      while ( v587 < 0x338 );
      if ( v586 != 64LL )
      {
        MemoryFree((void *)Ptr);
        goto LABEL_653;
      }
      *((_BYTE *)Ptr + 823) = 0;
      memset_0(&unk_18004A030, 0, 0x60uLL);
      if ( *v588 )
      {
        v1392 = v588;
        while ( 1 )
        {
          v591 = (const WCHAR *)v588;
          v592 = -1LL;
          do
            ++v592;
          while ( *(_WORD *)&v588[2 * v592] );
          v593 = &v588[2 * v592];
          Ptr = (LPCWSTR)(3LL * (unsigned int)v1349);
          if ( !GetModuleHandleExW(0, v591, (HMODULE *)&unk_18004A030 + 3 * (unsigned int)v1349) )
            break;
          v594 = Ptr;
          v595 = 0;
          v596 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr);
          if ( *(_WORD *)v596 == 23117
            && (v597 = *(int *)(v596 + 60), (unsigned int)v597 < 0x10000000)
            && (v598 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr) + v597,
                v598 >= *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr))
            && *(_DWORD *)v598 == 17744 )
          {
            if ( *(_WORD *)(v598 + 24) == 267 || *(_WORD *)(v598 + 24) == 523 )
            {
              *(_QWORD *)((char *)&unk_18004A030 + 8 * (_QWORD)Ptr + 12) = *(_QWORD *)(v598 + 136);
              *((_DWORD *)&unk_18004A030 + 2 * (_QWORD)v594 + 2) = *(_DWORD *)(v598 + 80);
            }
            else
            {
              v595 = -1073741811;
            }
          }
          else
          {
            v595 = -1073741701;
          }
          v599 = *(_DWORD *)(v593 + 2);
          v600 = 0;
          v588 = v593 + 6;
          v1333 = v599;
          LODWORD(v1335) = 0;
          if ( v599 )
          {
            v601 = (unsigned int)v1349;
            do
            {
              v602 = v588;
              v603 = -1LL;
              do
                ++v603;
              while ( v588[v603] );
              v588 += v603 + 1;
              if ( v595 >= 0 )
              {
                v604 = GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v601), v602);
                if ( !v604 )
                  goto LABEL_683;
                off_180049000[(unsigned int)Size] = v604;
                v600 = v1335;
                v601 = (unsigned int)v1349;
              }
              LODWORD(Size) = Size + 1;
              LODWORD(v1335) = ++v600;
            }
            while ( v600 < v1333 );
          }
          LODWORD(v1349) = v1349 + 1;
          if ( !*v588 )
            goto LABEL_683;
        }
        v595 = -1073741702;
LABEL_683:
        v588 = v1392;
        if ( !v1392 )
          goto LABEL_687;
      }
      else
      {
        v595 = v1335;
      }
      v605 = GetProcessHeap();
      HeapFree(v605, 0, v588);
LABEL_687:
      if ( v595 < 0 )
      {
LABEL_653:
        v589 = (HMODULE *)&unk_18004A030;
        v590 = 4LL;
        do
        {
          if ( *v589 )
            FreeLibrary(*v589);
          v589 += 3;
          --v590;
        }
        while ( v590 );
        memset_0(&unk_18004A030, 0, 0x60uLL);
        memcpy_0(off_180049000, off_180039730, 0x170uLL);
        goto LABEL_690;
      }
      v548 = dword_18004A6C8;
LABEL_689:
      dword_18004A6C8 = v548 + 1;
LABEL_690:
      _InterlockedExchange(&dword_18004A6CC, 0);
      memset_0(&v1410, 0, 0x70uLL);
      LOWORD(v1338) = (v489 >> 4) & 0xF;
      v606 = v489 & 0xF;
      LODWORD(v1345) = v606;
      WORD1(v1338) = (v489 >> 8) & 0xF;
      WORD2(v1338) = (v489 >> 12) & 0xF;
      v1378 = 0LL;
      v1342 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
      v1362 = 0xFFFFFF;
      if ( !v1342 )
      {
        v607 = GetLastError();
        v608 = v607;
        if ( v607 > 0 )
          v608 = (unsigned __int16)v607 | 0x80070000;
        if ( v608 >= 0 )
          v608 = -2147467259;
LABEL_873:
        v738 = 1;
        while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
          ;
        v739 = dword_18004A6C8;
        if ( dword_18004A6C8 > 0 )
        {
          --dword_18004A6C8;
          if ( v739 == 1 )
          {
            v740 = 4LL;
            v741 = (HMODULE *)&unk_18004A030;
            lpModuleName = (LPCWSTR)4;
            do
            {
              if ( *v741 )
              {
                FreeLibrary(*v741);
                v740 = (__int64)lpModuleName;
              }
              v741 += 3;
              lpModuleName = (LPCWSTR)--v740;
            }
            while ( v740 );
            memset_0(&unk_18004A030, 0, 0x60uLL);
            memcpy_0(off_180049000, off_180039730, 0x170uLL);
            v738 = 1;
          }
        }
        _InterlockedExchange(&dword_18004A6CC, 0);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1354);
        if ( v608 < 0 )
        {
LABEL_1004:
          if ( v1412 )
          {
            v832 = -1LL;
            do
              ++v832;
            while ( *((_WORD *)v1412 + v832) );
            v833 = 2 * v832 + 2;
            for ( ii = v1412; v833; --v833 )
              *ii++ = 0;
            MemoryFree(v1412);
            v1412 = 0LL;
          }
          if ( v1413 )
          {
            v835 = -1LL;
            do
              ++v835;
            while ( *((_WORD *)v1413 + v835) );
            v836 = 2 * v835 + 2;
            for ( jj = v1413; v836; --v836 )
              *jj++ = 0;
            MemoryFree(v1413);
            v1413 = 0LL;
          }
          v838 = v1414;
          if ( v1414 )
          {
            v839 = -1LL;
            do
              ++v839;
            while ( *((_WORD *)v1414 + v839) );
            v840 = 2 * v839 + 2;
            if ( v840 )
            {
              do
              {
                *v838++ = 0;
                --v840;
              }
              while ( v840 );
              v838 = v1414;
            }
            MemoryFree(v838);
            v1414 = 0LL;
          }
          if ( v1415 )
          {
            off_180049038();
            v1415 = 0LL;
          }
          if ( v1416 )
          {
            off_180049038();
            v1416 = 0LL;
          }
          if ( v1417 )
          {
            off_180049038();
            v1417 = 0LL;
          }
          while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
            ;
          v841 = dword_18004A6C8;
          if ( dword_18004A6C8 > 0 )
          {
            --dword_18004A6C8;
            if ( v841 == 1 )
            {
              v842 = (HMODULE *)&unk_18004A030;
              v843 = 4LL;
              do
              {
                if ( *v842 )
                  FreeLibrary(*v842);
                v842 += 3;
                --v843;
              }
              while ( v843 );
              memset_0(&unk_18004A030, 0, 0x60uLL);
              memcpy_0(off_180049000, off_180039730, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_18004A6CC, 0);
          v844 = qword_18004A6C0;
          LODWORD(v1348) = dword_18004A020;
          v845 = off_180049098[0]();
          v1494 = 0;
          Ptr = (LPCWSTR)(unsigned int)(v845 - v844);
          v1498 = 0LL;
          v1495 = 0LL;
          v1496 = 0LL;
          v1497 = 0LL;
          while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
            ;
          v920 = dword_18004A6C8;
          if ( !dword_18004A6C8 )
          {
            LODWORD(v1335) = 0;
            LODWORD(v1338) = 0;
            LODWORD(v1345) = 0;
            v921 = (const WCHAR *)MemoryAlloc(0x338uLL);
            v1370 = v921;
            if ( !v921 )
              goto LABEL_1128;
            v922 = 103LL;
            v1334 = 0;
            v923 = 0;
            v924 = (char *)v921 + 7;
            v925 = 0;
            v926 = (unsigned __int8 *)&unk_18003A762;
            v927 = 0;
            v928 = -1;
            do
            {
              v929 = *(v926 - 1) | (*(v926 - 2) << 8);
              v930 = v926[2] << 8;
              v931 = *v926;
              v926 += 8;
              v932 = *(v926 - 7) | ((v931 | (v929 << 8)) << 8);
              v933 = v927 ^ v932;
              v934 = *(v926 - 3) | ((*(v926 - 4) | ((*(v926 - 5) | v930) << 8)) << 8);
              v935 = v927 ^ v932 ^ v925 ^ v934 ^ 0xAC987321;
              v936 = v933 ^ (__ROR4__(v935, 22) + 4991 * __ROR4__(v935 + 1419157410, 27));
              v937 = v935 ^ (43881 * __ROR4__(v936 + 133239679, 9) - __ROR4__(v936, 30));
              v938 = v936 ^ (24670 * v937 - (v937 >> 13) - 123127970);
              v939 = v937 ^ (2033 * __ROR4__(v938 ^ 0xAB69, 26) - __ROR4__(v938, 30));
              v940 = v938 ^ (133239679 - (v939 ^ 0xAB69605E));
              v941 = v939 ^ (43881 * (v940 ^ 0x137F)) ^ __ROR4__(v940, 6);
              v942 = v940 ^ (__ROR4__(v941, 30) + 24670 * __ROR4__(v941 + 133239679, 15));
              v943 = v941 ^ (2033 * __ROR4__(v942 + 1419157410, 14) - __ROR4__(v942, 24));
              v944 = v942 ^ __ROR4__(v943, 10) ^ (4991 * __ROR4__(v943 ^ 0xAB69605E, 12));
              v945 = v943 ^ (v944 >> 10) ^ (43881 * (v944 ^ 0x7F1));
              v946 = v944 ^ (2033 * (__ROR4__(~v945, 5) + 24670));
              v947 = v946 ^ (((v945 ^ (v946 - 2033) ^ 0xAB69605E) >> 2)
                           + 4991 * __ROR4__(v945 ^ (v946 - 2033) ^ 0xAB6967AF, 30));
              v948 = v945 ^ (v946 - 2033) ^ 0xAB69605E ^ (__ROR4__(v947, 25) + 43881 * __ROR4__(v947 - 133239679, 6));
              v949 = v947 ^ (24670 * (v948 ^ 0x137F) + __ROR4__(v948, 9));
              v950 = v948 ^ (__ROR4__(v949, 25) + 2033 * __ROR4__(v949 ^ 0xAB69, 27));
              v951 = v949 ^ v950 ^ 0xAC987321;
              v952 = v950 ^ (4991 * __ROR4__(v951, 3) - 219010071);
              v953 = v951 ^ (24670 * __ROR4__(v952 - 133239679, 1) - __ROR4__(v952, 6));
              v954 = v952 ^ (__ROR4__(v953, 18) + 2033 * __ROR4__(v953 - 1419157410, 29));
              v955 = v953 ^ (4991 * __ROR4__(v954 - 1419157410, 17) - __ROR4__(v954, 14));
              v956 = v954 ^ (v955 >> 3) ^ (43881 * (v955 ^ 0x605E));
              v957 = v923 ^ __ROR4__(v956, 30) ^ (24670 * __ROR4__(v956 ^ 0x7F1137F, 28));
              v923 = v932;
              v927 = v955 ^ v957;
              *(v924 - 4) = v927;
              v925 = v956 ^ v928;
              *v924 = v956 ^ v928;
              v928 = v934;
              *(v924 - 5) = __ROR4__(v927, 8);
              v924 += 8;
              *(v924 - 9) = __ROR4__(v925, 8);
              *(v924 - 14) = __ROR4__(v927, 16);
              *(v924 - 10) = __ROR4__(v925, 16);
              *(v924 - 15) = __ROR4__(v927, 24);
              *(v924 - 11) = __ROR4__(v925, 24);
              --v922;
            }
            while ( v922 );
            v958 = v1334;
            v0 = 0;
            v959 = v1370;
            v960 = 0LL;
            v961 = v1338;
            do
              v958 ^= *((_BYTE *)v1370 + v960++);
            while ( v960 < 0x338 );
            if ( v958 != 64LL )
            {
              MemoryFree((void *)v1370);
LABEL_1128:
              v962 = 4LL;
              v963 = (HMODULE *)&unk_18004A030;
              do
              {
                if ( *v963 )
                  FreeLibrary(*v963);
                v963 += 3;
                --v962;
              }
              while ( v962 );
              v964 = (HMODULE *)&unk_18004A030;
              memset_0(&unk_18004A030, 0, 0x60uLL);
              memcpy_0(off_180049000, off_180039730, 0x170uLL);
              goto LABEL_1162;
            }
            *((_BYTE *)v1370 + 823) = 0;
            memset_0(&unk_18004A030, 0, 0x60uLL);
            v965 = (WCHAR *)v959;
            if ( !*(_BYTE *)v959 )
              goto LABEL_1158;
            while ( 1 )
            {
              v966 = v959;
              v967 = -1LL;
              do
                ++v967;
              while ( v959[v967] );
              v968 = &v959[v967];
              v1370 = (LPCWSTR)(3LL * (unsigned int)v1345);
              if ( !GetModuleHandleExW(0, v966, (HMODULE *)&unk_18004A030 + 3 * (unsigned int)v1345) )
                break;
              v969 = v1370;
              v961 = 0;
              v970 = *((_QWORD *)&unk_18004A030 + (_QWORD)v1370);
              if ( *(_WORD *)v970 == 23117
                && (v971 = *(int *)(v970 + 60), (unsigned int)v971 < 0x10000000)
                && (v972 = *((_QWORD *)&unk_18004A030 + (_QWORD)v1370) + v971,
                    v972 >= *((_QWORD *)&unk_18004A030 + (_QWORD)v1370))
                && *(_DWORD *)v972 == 17744 )
              {
                if ( *(_WORD *)(v972 + 24) == 267 || *(_WORD *)(v972 + 24) == 523 )
                {
                  *(_QWORD *)((char *)&unk_18004A030 + 8 * (_QWORD)v1370 + 12) = *(_QWORD *)(v972 + 136);
                  *((_DWORD *)&unk_18004A030 + 2 * (_QWORD)v969 + 2) = *(_DWORD *)(v972 + 80);
                }
                else
                {
                  v961 = -1073741811;
                }
              }
              else
              {
                v961 = -1073741701;
              }
              v973 = *(_DWORD *)(v968 + 1);
              v974 = 0;
              v959 = v968 + 3;
              LODWORD(v1338) = v973;
              v1333 = 0;
              if ( v973 )
              {
                v975 = (unsigned int)v1345;
                do
                {
                  v976 = (const CHAR *)v959;
                  v977 = -1LL;
                  do
                    ++v977;
                  while ( *((_BYTE *)v959 + v977) );
                  v959 = (LPCWSTR)((char *)v959 + v977 + 1);
                  if ( v961 >= 0 )
                  {
                    v978 = GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v975), v976);
                    if ( !v978 )
                      goto LABEL_1157;
                    off_180049000[(unsigned int)v1335] = v978;
                    v974 = v1333;
                    v975 = (unsigned int)v1345;
                  }
                  LODWORD(v1335) = v1335 + 1;
                  v1333 = ++v974;
                }
                while ( v974 < (unsigned int)v1338 );
              }
              LODWORD(v1345) = v1345 + 1;
              if ( !*(_BYTE *)v959 )
                goto LABEL_1157;
            }
            v961 = -1073741702;
LABEL_1157:
            if ( v965 )
            {
LABEL_1158:
              v979 = GetProcessHeap();
              HeapFree(v979, 0, v965);
            }
            if ( v961 < 0 )
              goto LABEL_1128;
            v920 = dword_18004A6C8;
          }
          v964 = (HMODULE *)&unk_18004A030;
          dword_18004A6C8 = v920 + 1;
LABEL_1162:
          v980 = 4LL;
          _InterlockedExchange(&dword_18004A6CC, 0);
          LODWORD(v1498) = v1348;
          LODWORD(v1495) = (_DWORD)Ptr;
          v1494 = 1;
          LODWORD(v1496) = -1721306479;
          DWORD2(v1495) = 1;
          LODWORD(v1497) = 1;
          DWORD2(v1496) = 1;
          DWORD2(v1497) = 1;
          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800490D0)(0LL, 8225LL, 4LL, &v1494);
          while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
            ;
          v981 = dword_18004A6C8;
          if ( dword_18004A6C8 > 0 )
          {
            --dword_18004A6C8;
            if ( v981 == 1 )
            {
              do
              {
                if ( *v964 )
                  FreeLibrary(*v964);
                v964 += 3;
                --v980;
              }
              while ( v980 );
              memset_0(&unk_18004A030, 0, 0x60uLL);
              memcpy_0(off_180049000, off_180039730, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_18004A6CC, 0);
          ((void (__fastcall *)(_QWORD, unsigned int *))off_180049160[0])(0LL, m);
          goto LABEL_1171;
        }
        v742 = v1378;
        lpModuleName = (LPCWSTR)v1378;
        v743 = v489 & 0xF;
        v1425 = 0;
        LODWORD(dwBytes) = v743;
        memset_0(v1426, 0, 0x64uLL);
        v744 = ((__int64 (__fastcall *)(unsigned int *, __int64))off_180049050[0])(m, 7LL);
        if ( v744 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v744, 104LL, &v1425) )
        {
          if ( v1427 != 32 || !v1428 || v1426[0] <= 0 || v1426[1] <= 0 )
            v738 = 0;
          if ( v738 )
          {
LABEL_894:
            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180049150)(&v1419, v742, HIDWORD(lpModuleName));
            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180049150)(&v1420, v742, HIDWORD(lpModuleName));
            if ( v743 == 1 )
              pcchLength = ((__int64 (__fastcall *)(_QWORD))off_180049028[0])(v1411 == 0 ? 0xB26720 : 0);
LABEL_896:
            v745 = m;
            LODWORD(v1338) = ((__int64 (__fastcall *)(unsigned int *, __int64))off_180049080)(m, 1LL);
            v746 = 2064;
            if ( v1410 )
              v746 = 133138;
            LODWORD(v1351) = v746;
            if ( v738 )
            {
              v747 = v1412;
              v1333 = v1411;
              Ptr = v1415;
              v1354 = (SIZE_T)v1412;
              v1438 = 0;
              memset_0(v1439, 0, 0x64uLL);
              v1447 = 0;
              memset_0(v1448, 0, 0x64uLL);
              lpModuleName = 0LL;
              LODWORD(v1340) = 0;
              LODWORD(v1335) = 0;
              v1474 = 0LL;
              v1475 = 0;
              memset(v1473, 0, sizeof(v1473));
              v1453 = 0LL;
              if ( !v747 )
                goto LABEL_1002;
              v748 = m;
              v749 = ((__int64 (__fastcall *)(unsigned int *, __int64))off_180049050[0])(m, 7LL);
              if ( v749 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v749, 104LL, &v1438) )
                {
                  lpModuleName = v1440;
                  LODWORD(v1340) = v1439[0];
                  LODWORD(v1335) = v1439[1];
                }
                v750 = ((__int64 (__fastcall *)(unsigned int *))off_180049010[0])(v748);
                v1339 = v750;
                v751 = v750;
                if ( v750 )
                {
                  DWORD1(v1473[0]) = v1419.m128i_i32[2] - v1419.m128i_i32[0];
                  DWORD2(v1473[0]) = v1419.m128i_i32[1] - v1419.m128i_i32[3];
                  v1403 = 0LL;
                  LODWORD(v1473[0]) = 40;
                  HIDWORD(v1473[0]) = 2097153;
                  v1342 = (LPVOID)((__int64 (__fastcall *)(size_t, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                    v750,
                                    v1473,
                                    0LL,
                                    &v1403,
                                    0LL,
                                    0);
                  v752 = v1342;
                  if ( v1342 )
                  {
                    v755 = ((unsigned int (__fastcall *)(LPVOID, __int64, int *))off_180049068[0])(v1342, 104LL, &v1447) == 0;
                    v756 = 0LL;
                    if ( !v755 )
                      v756 = v1449;
                    DWORD2(v1453) = v1419.m128i_i32[2] - v1419.m128i_i32[0];
                    HIDWORD(v1453) = v1419.m128i_i32[3] - v1419.m128i_i32[1];
                    v1363 = v756;
                    ((void (__fastcall *)(size_t, LPVOID))off_180049078)(v751, v752);
                    ((void (__fastcall *)(size_t, __int64))off_180049080)(v751, 1LL);
                    v757 = ((__int64 (__fastcall *)(size_t, LPCWSTR))off_180049078)(v751, Ptr);
                    v758 = off_1800490E8[0];
                    v1348 = v757;
                    v759 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                    ((void (__fastcall *)(size_t, __int128 *, __int64))v758)(v751, &v1453, v759);
                    ((void (__fastcall *)(size_t, SIZE_T, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                      v751,
                      v1354,
                      0xFFFFFFFFLL,
                      &v1453,
                      (_DWORD)v1351,
                      0LL);
                    if ( v743 == 1 )
                    {
                      if ( v1333 )
                        LODWORD(v1345) = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                      else
                        LODWORD(v1345) = 0xFFFFFF;
                    }
                    else
                    {
                      LODWORD(v1345) = -5723992;
                    }
                    v760 = 0;
                    v761 = -v1419.m128i_i32[0];
                    v762 = 0;
                    v754 = 0;
                    if ( v1419.m128i_i32[0] >= 0 )
                    {
                      v760 = v1419.m128i_i32[0];
                      v761 = 0;
                    }
                    v763 = -v1419.m128i_i32[1];
                    if ( v1419.m128i_i32[1] >= 0 )
                    {
                      v762 = v1419.m128i_i32[1];
                      v763 = 0;
                    }
                    v764 = DWORD2(v1453) - v761;
                    if ( DWORD2(v1453) - v761 >= (int)v1340 - v760 )
                      v764 = (_DWORD)v1340 - v760;
                    v765 = HIDWORD(v1453) - v763;
                    v1333 = v764;
                    if ( HIDWORD(v1453) - v763 >= (int)v1335 - v762 )
                      v765 = v1335 - v762;
                    if ( v764 > 0 && v765 > 0 )
                    {
                      v766 = (const WCHAR *)v1333;
                      v767 = v1345;
                      Ptr = (LPCWSTR)(4LL * SDWORD2(v1453));
                      v768 = Ptr;
                      psz = (STRSAFE_PCNZWCH)(unsigned int)v765;
                      v769 = v761;
                      v770 = 0;
                      v1366 = (void *)(int)v1340;
                      LODWORD(v1335) = 0;
                      v771 = (char *)v1363 + 4 * v769 + 4 * DWORD2(v1453) * v763;
                      v1354 = (SIZE_T)v771;
                      v772 = (WCHAR *)&lpModuleName[2 * v760 + 2 * (__int64)((int)v1340 * v762)];
                      v1363 = v772;
                      do
                      {
                        lpModuleName = v766;
                        v773 = (char *)v772 - v771;
                        v774 = (unsigned __int8 *)(v771 + 2);
                        v775 = v766;
                        do
                        {
                          if ( (unsigned __int8)((*v774 + *(v774 - 2) + 2 * (unsigned int)*(v774 - 1)) >> 2) != 0xFF )
                          {
                            v776 = (unsigned __int8)~((*v774 + *(v774 - 2) + 2 * (unsigned int)*(v774 - 1)) >> 2);
                            v777 = BYTE1(v1345);
                            v774[v773] -= ~((*v774 + *(v774 - 2) + 2 * (unsigned int)*(v774 - 1)) >> 2)
                                        * (v767 - v774[v773]);
                            v778 = v774[v773 - 1];
                            v779 = (unsigned __int64)(2155905153LL * v776 * (v777 - v778)) >> 32;
                            v780 = BYTE2(v1345);
                            v774[v773 - 1] = v778 + (v779 >> 7 < 0) + (v779 >> 7);
                            v781 = v774[v773 - 2];
                            v782 = (unsigned __int64)(2155905153LL * v776 * (v780 - v781)) >> 32;
                            v774[v773 - 2] = v781 + (v782 >> 7 < 0) + (v782 >> 7);
                            v783 = v774[v773 + 1];
                            v784 = v776 * (255 - v783);
                            v770 = v1335;
                            LOBYTE(v782) = v783 + v784 / 255;
                            v775 = lpModuleName;
                            v774[v773 + 1] = v782;
                          }
                          v774 += 4;
                          v754 = v770;
                          v775 = (LPCWSTR)((char *)v775 - 1);
                          lpModuleName = v775;
                        }
                        while ( v775 );
                        v771 = (char *)v768 + v1354;
                        v755 = psz == (STRSAFE_PCNZWCH)1;
                        psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                        v1354 += (SIZE_T)v768;
                        LODWORD(v1335) = v770;
                        v772 = (WCHAR *)((char *)v1363 + 4 * (_QWORD)v1366);
                        v1363 = v772;
                      }
                      while ( !v755 );
                      v743 = dwBytes;
                      v751 = v1339;
                    }
                    ((void (__fastcall *)(LPVOID))off_180049038)(v1342);
                    if ( v1348 )
                      ((void (__fastcall *)(size_t, SIZE_T))off_180049078)(v751, v1348);
                  }
                  else
                  {
                    v753 = GetLastError();
                    v754 = v753;
                    if ( v753 > 0 )
                      v754 = (unsigned __int16)v753 | 0x80070000;
                    if ( v754 >= 0 )
                      v754 = -2147467259;
                  }
                  ((void (__fastcall *)(size_t))off_180049030[0])(v751);
                  if ( v754 < 0 )
                    goto LABEL_1002;
                  v785 = v1413;
                  v1333 = v1411;
                  Ptr = v1416;
                  v1354 = (SIZE_T)v1413;
                  v1435 = 0;
                  memset_0(v1436, 0, 0x64uLL);
                  v1450 = 0;
                  memset_0(v1451, 0, 0x64uLL);
                  lpModuleName = 0LL;
                  LODWORD(v1335) = 0;
                  LODWORD(v1348) = 0;
                  v1465 = 0LL;
                  v1466 = 0;
                  memset(v1464, 0, sizeof(v1464));
                  v1455 = 0LL;
                  if ( !v785 )
                    goto LABEL_1002;
                  v786 = m;
                  v787 = ((__int64 (__fastcall *)(unsigned int *, __int64))off_180049050[0])(m, 7LL);
                  if ( v787 )
                  {
                    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v787, 104LL, &v1435) )
                    {
                      lpModuleName = v1437;
                      LODWORD(v1335) = v1436[0];
                      LODWORD(v1348) = v1436[1];
                    }
                    v788 = ((__int64 (__fastcall *)(unsigned int *))off_180049010[0])(v786);
                    v789 = v788;
                    if ( v788 )
                    {
                      DWORD1(v1464[0]) = v1420.m128i_i32[2] - v1420.m128i_i32[0];
                      DWORD2(v1464[0]) = v1420.m128i_i32[1] - v1420.m128i_i32[3];
                      v1406[0] = 0LL;
                      LODWORD(v1464[0]) = 40;
                      HIDWORD(v1464[0]) = 2097153;
                      v1339 = ((__int64 (__fastcall *)(__int64, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                v788,
                                v1464,
                                0LL,
                                v1406,
                                0LL,
                                0);
                      v790 = v1339;
                      if ( !v1339 )
                      {
                        v791 = GetLastError();
                        v792 = v791;
                        if ( v791 > 0 )
                          v792 = (unsigned __int16)v791 | 0x80070000;
                        if ( v792 >= 0 )
                          v792 = -2147467259;
LABEL_974:
                        ((void (__fastcall *)(__int64))off_180049030[0])(v789);
                        if ( v792 < 0 )
                          goto LABEL_1002;
                        v822 = 0LL;
LABEL_1117:
                        ((void (__fastcall *)(unsigned int *, _QWORD))off_180049080)(m, (unsigned int)v1338);
                        v831 = lpMem;
                        if ( !lpMem )
                        {
LABEL_1000:
                          if ( !v822 )
                            goto LABEL_1002;
                          goto LABEL_1001;
                        }
LABEL_999:
                        ((void (__fastcall *)(LPVOID))off_180049038)(v831);
                        goto LABEL_1000;
                      }
                      v755 = ((unsigned int (__fastcall *)(size_t, __int64, int *))off_180049068[0])(
                               v1339,
                               104LL,
                               &v1450) == 0;
                      v793 = 0LL;
                      if ( !v755 )
                        v793 = v1452;
                      DWORD2(v1455) = v1420.m128i_i32[2] - v1420.m128i_i32[0];
                      HIDWORD(v1455) = v1420.m128i_i32[3] - v1420.m128i_i32[1];
                      v1363 = v793;
                      ((void (__fastcall *)(__int64, size_t))off_180049078)(v789, v790);
                      ((void (__fastcall *)(__int64, __int64))off_180049080)(v789, 1LL);
                      v794 = (void *)((__int64 (__fastcall *)(__int64, LPCWSTR))off_180049078)(v789, Ptr);
                      v795 = off_1800490E8[0];
                      v1342 = v794;
                      v796 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                      ((void (__fastcall *)(__int64, __int128 *, __int64))v795)(v789, &v1455, v796);
                      ((void (__fastcall *)(__int64, SIZE_T, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                        v789,
                        v1354,
                        0xFFFFFFFFLL,
                        &v1455,
                        (_DWORD)v1351,
                        0LL);
                      if ( v743 == 1 )
                      {
                        if ( !v1333 )
                        {
                          LODWORD(v1344) = 0xFFFFFF;
LABEL_956:
                          v798 = 0;
                          v799 = -v1420.m128i_i32[0];
                          v800 = 0;
                          if ( v1420.m128i_i32[0] >= 0 )
                          {
                            v798 = v1420.m128i_i32[0];
                            v799 = 0;
                          }
                          v801 = -v1420.m128i_i32[1];
                          v792 = 0;
                          if ( v1420.m128i_i32[1] >= 0 )
                          {
                            v800 = v1420.m128i_i32[1];
                            v801 = 0;
                          }
                          v802 = DWORD2(v1455) - v799;
                          if ( DWORD2(v1455) - v799 >= (int)v1335 - v798 )
                            v802 = v1335 - v798;
                          v803 = HIDWORD(v1455) - v801;
                          if ( HIDWORD(v1455) - v801 >= (int)v1348 - v800 )
                            v803 = v1348 - v800;
                          if ( v802 > 0 && v803 > 0 )
                          {
                            Ptr = (LPCWSTR)(4LL * SDWORD2(v1455));
                            psz = (STRSAFE_PCNZWCH)(unsigned int)v803;
                            v804 = v799;
                            v805 = 0;
                            v806 = v1335 * v800;
                            v1366 = (void *)(int)v1335;
                            LODWORD(v1335) = 0;
                            v807 = (char *)v1363 + 4 * v804 + 4 * DWORD2(v1455) * v801;
                            v1354 = (SIZE_T)v807;
                            v808 = (WCHAR *)&lpModuleName[2 * v798 + 2 * (__int64)v806];
                            v1363 = v808;
                            do
                            {
                              v809 = v1362;
                              v810 = (unsigned __int8 *)(v807 + 2);
                              v811 = (LPCWSTR)(unsigned int)v802;
                              v812 = (char *)v808 - v807;
                              lpModuleName = (LPCWSTR)(unsigned int)v802;
                              do
                              {
                                if ( (unsigned __int8)((*v810 + *(v810 - 2) + 2 * (unsigned int)*(v810 - 1)) >> 2) != 0xFF )
                                {
                                  v813 = (unsigned __int8)~((*v810 + *(v810 - 2) + 2 * (unsigned int)*(v810 - 1)) >> 2);
                                  v814 = BYTE1(v1344);
                                  v810[v812] -= ~((*v810 + *(v810 - 2) + 2 * (unsigned int)*(v810 - 1)) >> 2)
                                              * (v809 - v810[v812]);
                                  v815 = v810[v812 - 1];
                                  v816 = (unsigned __int64)(2155905153LL * v813 * (v814 - v815)) >> 32;
                                  v817 = BYTE2(v1344);
                                  v810[v812 - 1] = v815 + (v816 >> 7 < 0) + (v816 >> 7);
                                  v818 = v810[v812 - 2];
                                  v819 = (unsigned __int64)(2155905153LL * v813 * (v817 - v818)) >> 32;
                                  v810[v812 - 2] = v818 + (v819 >> 7 < 0) + (v819 >> 7);
                                  v820 = v810[v812 + 1];
                                  v821 = v813 * (255 - v820);
                                  v805 = v1335;
                                  LOBYTE(v819) = v820 + v821 / 255;
                                  v811 = lpModuleName;
                                  v810[v812 + 1] = v819;
                                }
                                v810 += 4;
                                v792 = v805;
                                v811 = (LPCWSTR)((char *)v811 - 1);
                                lpModuleName = v811;
                              }
                              while ( v811 );
                              v807 = (char *)Ptr + v1354;
                              v755 = psz == (STRSAFE_PCNZWCH)1;
                              psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                              v1354 += (SIZE_T)Ptr;
                              LODWORD(v1335) = v805;
                              v808 = (WCHAR *)((char *)v1363 + 4 * (_QWORD)v1366);
                              v1363 = v808;
                            }
                            while ( !v755 );
                          }
                          ((void (__fastcall *)(size_t))off_180049038)(v1339);
                          if ( v1342 )
                            ((void (__fastcall *)(__int64, LPVOID))off_180049078)(v789, v1342);
                          goto LABEL_974;
                        }
                        v797 = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                      }
                      else
                      {
                        v797 = -5723992;
                      }
                      LODWORD(v1344) = v797;
                      v1362 = v797;
                      goto LABEL_956;
                    }
                  }
                }
              }
LABEL_981:
              GetLastError();
              goto LABEL_1002;
            }
            if ( v1411 || (v823 = -64, v743 == 1) )
              v823 = -1;
            BYTE2(v1357) = v823;
            LOWORD(v1357) = 0;
            BYTE3(v1357) = 1;
            LODWORD(v1345) = 0;
            LODWORD(v1344) = 0;
            LODWORD(v1349) = 0;
            v1342 = (LPVOID)((__int64 (__fastcall *)(unsigned int *))off_180049010[0])(v745);
            if ( !v1342 )
              goto LABEL_981;
            if ( v743 == 1 )
            {
              v824 = 0;
              v825 = v1420.m128i_i32[2] - v1420.m128i_i32[0];
              if ( v1420.m128i_i32[2] - v1420.m128i_i32[0] <= v1419.m128i_i32[2] - v1419.m128i_i32[0] )
                v825 = v1419.m128i_i32[2] - v1419.m128i_i32[0];
              v826 = v1420.m128i_i32[3] - v1419.m128i_i32[1];
              v827 = 0;
              LODWORD(v1335) = v825;
              LODWORD(Size) = v1420.m128i_i32[3] - v1419.m128i_i32[1];
              if ( v1410 )
              {
                v827 = v1420.m128i_i32[0] + v825 - v1420.m128i_i32[2];
                LODWORD(v1345) = v1419.m128i_i32[0] + v825 - v1419.m128i_i32[2];
                LODWORD(v1349) = v827;
                v824 = v1345;
              }
              LODWORD(v1347) = v1420.m128i_i32[2] + v827 - v1420.m128i_i32[0];
              v828 = v1419.m128i_i32[2] + v824 - v1419.m128i_i32[0];
              LODWORD(v1352) = v1420.m128i_i32[1] - v1419.m128i_i32[1];
              LODWORD(v1348) = v1420.m128i_i32[3] - v1419.m128i_i32[1];
              LODWORD(v1340) = v1419.m128i_i32[3] - v1419.m128i_i32[1];
            }
            else
            {
              v825 = DWORD2(v1378);
              v826 = HIDWORD(v1378);
              LODWORD(v1335) = DWORD2(v1378);
              LODWORD(v1340) = _mm_cvtsi128_si32(_mm_srli_si128(v1419, 12));
              LODWORD(v1344) = _mm_cvtsi128_si32(_mm_srli_si128(v1419, 4));
              LODWORD(v1348) = _mm_cvtsi128_si32(_mm_srli_si128(v1420, 12));
              v828 = _mm_cvtsi128_si32(_mm_srli_si128(v1419, 8));
              LODWORD(v1352) = _mm_cvtsi128_si32(_mm_srli_si128(v1420, 4));
              LODWORD(Size) = HIDWORD(v1378);
              LODWORD(v1345) = _mm_cvtsi128_si32(v1419);
              LODWORD(v1347) = _mm_cvtsi128_si32(_mm_srli_si128(v1420, 8));
              LODWORD(v1349) = _mm_cvtsi128_si32(v1420);
            }
            v1460[2] = -v826;
            v1401 = 0LL;
            memset(&v1460[4], 0, 28);
            v1460[0] = 40;
            v1460[1] = v825;
            v1460[3] = 2097153;
            v829 = (void *)((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                             v1342,
                             v1460,
                             0LL,
                             &v1401,
                             0LL,
                             0);
            lpMem = v829;
            if ( !v829 )
            {
              GetLastError();
              v822 = v1342;
LABEL_1001:
              ((void (__fastcall *)(LPVOID))off_180049030[0])(v822);
LABEL_1002:
              if ( pcchLength )
                ((void (__fastcall *)(size_t))off_180049038)(pcchLength);
              goto LABEL_1004;
            }
            ((void (__fastcall *)(LPVOID, void *))off_180049078)(v1342, v829);
            if ( v743 == 1 && pcchLength )
            {
              v1459 = Size;
              v1457 = 0LL;
              v1458 = v825;
              ((void (__fastcall *)(LPVOID, __int64 *))off_1800490E8[0])(v1342, &v1457);
            }
            LODWORD(v1350) = v1411;
            Ptr = v1415;
            lpModuleName = (LPCWSTR)v1412;
            v1432 = 0;
            memset_0(v1433, 0, 0x64uLL);
            v1441 = 0;
            memset_0(v1442, 0, 0x64uLL);
            v1354 = 0LL;
            LODWORD(v1343) = 0;
            v1333 = 0;
            memset(v1467, 0, sizeof(v1467));
            v1468 = 0LL;
            v1469 = 0;
            v1454 = 0LL;
            if ( !lpModuleName )
              goto LABEL_997;
            v830 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180049050[0])(v1342, 7LL);
            if ( v830 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v830, 104LL, &v1432) )
              {
                v1354 = v1434;
                LODWORD(v1343) = v1433[0];
                v1333 = v1433[1];
              }
              v1339 = ((__int64 (__fastcall *)(LPVOID))off_180049010[0])(v1342);
              if ( v1339 )
              {
                DWORD1(v1467[0]) = v828 - v1345;
                DWORD2(v1467[0]) = (_DWORD)v1344 - (_DWORD)v1340;
                v1402 = 0LL;
                LODWORD(v1467[0]) = 40;
                HIDWORD(v1467[0]) = 2097153;
                v846 = (void *)((__int64 (__fastcall *)(size_t, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                 v1339,
                                 v1467,
                                 0LL,
                                 &v1402,
                                 0LL,
                                 0);
                v1366 = v846;
                if ( v846 )
                {
                  v755 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_180049068[0])(v846, 104LL, &v1441) == 0;
                  v849 = 0LL;
                  if ( !v755 )
                    v849 = v1443;
                  DWORD2(v1454) = v828 - v1345;
                  v850 = v1339;
                  v1363 = v849;
                  HIDWORD(v1454) = (_DWORD)v1340 - (_DWORD)v1344;
                  ((void (__fastcall *)(size_t, void *))off_180049078)(v1339, v1366);
                  ((void (__fastcall *)(size_t, __int64))off_180049080)(v850, 1LL);
                  v851 = (const WCHAR *)((__int64 (__fastcall *)(size_t, LPCWSTR))off_180049078)(v850, Ptr);
                  v852 = off_1800490E8[0];
                  v1370 = v851;
                  v853 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v852)(v1339, &v1454, v853);
                  ((void (__fastcall *)(size_t, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                    v1339,
                    lpModuleName,
                    0xFFFFFFFFLL,
                    &v1454,
                    (_DWORD)v1351,
                    0LL);
                  if ( v743 == 1 )
                  {
                    if ( (_DWORD)v1350 )
                      LODWORD(v1350) = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                    else
                      LODWORD(v1350) = 0xFFFFFF;
                  }
                  else
                  {
                    LODWORD(v1350) = -5723992;
                  }
                  v854 = 0;
                  v855 = -(int)v1345;
                  v856 = 0;
                  v848 = 0;
                  if ( (v1345 & 0x80000000) == 0LL )
                  {
                    v854 = v1345;
                    v855 = 0;
                  }
                  v857 = -(int)v1344;
                  if ( (int)v1344 >= 0 )
                  {
                    v856 = (int)v1344;
                    v857 = 0;
                  }
                  v858 = DWORD2(v1454) - v855;
                  if ( DWORD2(v1454) - v855 >= (int)v1343 - v854 )
                    v858 = (_DWORD)v1343 - v854;
                  v859 = HIDWORD(v1454) - v857;
                  LODWORD(v1340) = v858;
                  if ( HIDWORD(v1454) - v857 >= (int)(v1333 - v856) )
                    v859 = v1333 - v856;
                  if ( v858 > 0 && v859 > 0 )
                  {
                    v860 = (const WCHAR *)(unsigned int)v1340;
                    v861 = (char)v1350;
                    Ptr = (LPCWSTR)(4LL * SDWORD2(v1454));
                    v862 = Ptr;
                    v863 = (const wchar_t *)(unsigned int)v859;
                    v864 = v855;
                    v865 = 0;
                    psz = v863;
                    v1343 = (void *)(int)v1343;
                    v1333 = 0;
                    v866 = (unsigned __int8 *)v1363 + 4 * v864 + 4 * DWORD2(v1454) * v857;
                    v1363 = v866;
                    v867 = v1354 + 4 * (v854 + (__int64)((int)v1343 * v856));
                    v1354 = v867;
                    do
                    {
                      lpModuleName = v860;
                      v868 = v867 - (_QWORD)v866;
                      v869 = v866 + 2;
                      v870 = v860;
                      do
                      {
                        if ( (unsigned __int8)((*v869 + *(v869 - 2) + 2 * (unsigned int)*(v869 - 1)) >> 2) != 0xFF )
                        {
                          v871 = (unsigned __int8)~((*v869 + *(v869 - 2) + 2 * (unsigned int)*(v869 - 1)) >> 2);
                          v872 = BYTE1(v1350);
                          v869[v868] -= ~((*v869 + *(v869 - 2) + 2 * (unsigned int)*(v869 - 1)) >> 2)
                                      * (v861 - v869[v868]);
                          v873 = v869[v868 - 1];
                          v874 = (unsigned __int64)(2155905153LL * v871 * (v872 - v873)) >> 32;
                          v875 = BYTE2(v1350);
                          v869[v868 - 1] = v873 + (v874 >> 7 < 0) + (v874 >> 7);
                          v876 = v869[v868 - 2];
                          v877 = (unsigned __int64)(2155905153LL * v871 * (v875 - v876)) >> 32;
                          v869[v868 - 2] = v876 + (v877 >> 7 < 0) + (v877 >> 7);
                          v878 = v869[v868 + 1];
                          v879 = v871 * (255 - v878);
                          v865 = v1333;
                          LOBYTE(v877) = v878 + v879 / 255;
                          v870 = lpModuleName;
                          v869[v868 + 1] = v877;
                        }
                        v869 += 4;
                        v848 = v865;
                        v870 = (LPCWSTR)((char *)v870 - 1);
                        lpModuleName = v870;
                      }
                      while ( v870 );
                      v866 = (unsigned __int8 *)v1363 + (_QWORD)v862;
                      v755 = psz == (STRSAFE_PCNZWCH)1;
                      psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                      v1363 = (char *)v1363 + (_QWORD)v862;
                      v1333 = v865;
                      v867 = v1354 + 4LL * (_QWORD)v1343;
                      v1354 = v867;
                    }
                    while ( !v755 );
                    v743 = dwBytes;
                    v825 = v1335;
                  }
                  ((void (__fastcall *)(void *))off_180049038)(v1366);
                  if ( v1370 )
                    ((void (__fastcall *)(size_t, LPCWSTR))off_180049078)(v1339, v1370);
                }
                else
                {
                  v847 = GetLastError();
                  v848 = v847;
                  if ( v847 > 0 )
                    v848 = (unsigned __int16)v847 | 0x80070000;
                  if ( v848 >= 0 )
                    v848 = -2147467259;
                }
                ((void (__fastcall *)(size_t))off_180049030[0])(v1339);
                if ( v848 < 0 )
                  goto LABEL_997;
                v880 = v1413;
                LODWORD(v1340) = v1411;
                v1370 = v1416;
                Ptr = (LPCWSTR)v1413;
                v1429 = 0;
                memset_0(v1430, 0, 0x64uLL);
                v1444 = 0;
                memset_0(v1445, 0, 0x64uLL);
                lpModuleName = 0LL;
                v1333 = 0;
                LODWORD(v1343) = 0;
                v1471 = 0LL;
                v1472 = 0;
                memset(v1470, 0, sizeof(v1470));
                v1456 = 0LL;
                if ( !v880 )
                  goto LABEL_997;
                v822 = v1342;
                v881 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180049050[0])(v1342, 7LL);
                if ( !v881 )
                {
                  GetLastError();
                  goto LABEL_998;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v881, 104LL, &v1429) )
                {
                  lpModuleName = v1431;
                  v1333 = v1430[0];
                  LODWORD(v1343) = v1430[1];
                }
                v882 = ((__int64 (__fastcall *)(LPVOID))off_180049010[0])(v822);
                v1339 = v882;
                v883 = v882;
                if ( v882 )
                {
                  DWORD1(v1470[0]) = v1347 - v1349;
                  DWORD2(v1470[0]) = (_DWORD)v1352 - v1348;
                  v1405 = 0LL;
                  LODWORD(v1470[0]) = 40;
                  HIDWORD(v1470[0]) = 2097153;
                  v884 = (void *)((__int64 (__fastcall *)(size_t, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                   v882,
                                   v1470,
                                   0LL,
                                   &v1405,
                                   0LL,
                                   0);
                  v1366 = v884;
                  if ( !v884 )
                  {
                    v885 = GetLastError();
                    v886 = v885;
                    if ( v885 > 0 )
                      v886 = (unsigned __int16)v885 | 0x80070000;
                    if ( v886 >= 0 )
                      v886 = -2147467259;
                    goto LABEL_1113;
                  }
                  v755 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_180049068[0])(v884, 104LL, &v1444) == 0;
                  v887 = 0LL;
                  if ( !v755 )
                    v887 = v1446;
                  DWORD2(v1456) = v1347 - v1349;
                  HIDWORD(v1456) = v1348 - (_DWORD)v1352;
                  v1354 = v887;
                  ((void (__fastcall *)(size_t, void *))off_180049078)(v883, v1366);
                  ((void (__fastcall *)(size_t, __int64))off_180049080)(v883, 1LL);
                  v888 = ((__int64 (__fastcall *)(size_t, LPCWSTR))off_180049078)(v883, v1370);
                  v889 = off_1800490E8[0];
                  v1345 = v888;
                  v890 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v889)(v1339, &v1456, v890);
                  ((void (__fastcall *)(size_t, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                    v1339,
                    Ptr,
                    0xFFFFFFFFLL,
                    &v1456,
                    (_DWORD)v1351,
                    0LL);
                  if ( v743 == 1 )
                  {
                    if ( !(_DWORD)v1340 )
                    {
                      LODWORD(v1344) = 0xFFFFFF;
LABEL_1094:
                      v892 = 0;
                      v893 = v1333;
                      v894 = -(int)v1349;
                      v895 = 0;
                      if ( (v1349 & 0x80000000) == 0LL )
                      {
                        v892 = v1349;
                        v894 = 0;
                      }
                      v896 = -(int)v1352;
                      LODWORD(v1347) = v892;
                      if ( (int)v1352 >= 0 )
                      {
                        v895 = (int)v1352;
                        v896 = 0;
                      }
                      LODWORD(v1348) = v895;
                      v897 = v1333 - v892;
                      v898 = DWORD2(v1456) - v894;
                      if ( DWORD2(v1456) - v894 >= v897 )
                        v898 = v897;
                      v899 = (_DWORD)v1343 - v895;
                      LODWORD(v1340) = v898;
                      v900 = HIDWORD(v1456) - v896;
                      v886 = 0;
                      if ( HIDWORD(v1456) - v896 >= v899 )
                        v900 = v899;
                      if ( v898 > 0 && v900 > 0 )
                      {
                        v901 = (const WCHAR *)(unsigned int)v1340;
                        v902 = v1362;
                        v1370 = (LPCWSTR)(4LL * SDWORD2(v1456));
                        v903 = v1370;
                        psz = (STRSAFE_PCNZWCH)(unsigned int)v900;
                        Ptr = (LPCWSTR)(int)v1333;
                        v1333 = 0;
                        v904 = v1354 + 4 * (v894 + (__int64)(v896 * DWORD2(v1456)));
                        v905 = (int)(v1348 * v893);
                        v906 = 0;
                        v1354 = v904;
                        v907 = (WCHAR *)&lpModuleName[2 * (int)v1347 + 2 * v905];
                        v1363 = v907;
                        do
                        {
                          lpModuleName = v901;
                          v908 = (char *)v907 - v904;
                          v909 = (unsigned __int8 *)(v904 + 2);
                          v910 = v901;
                          do
                          {
                            if ( (unsigned __int8)((*v909 + *(v909 - 2) + 2 * (unsigned int)*(v909 - 1)) >> 2) != 0xFF )
                            {
                              v911 = (unsigned __int8)~((*v909 + *(v909 - 2) + 2 * (unsigned int)*(v909 - 1)) >> 2);
                              v912 = BYTE1(v1344);
                              v908[(_QWORD)v909] -= ~((*v909 + *(v909 - 2) + 2 * (unsigned int)*(v909 - 1)) >> 2)
                                                  * (v902 - v908[(_QWORD)v909]);
                              v913 = (unsigned __int8)v908[(_QWORD)v909 - 1];
                              v914 = (unsigned __int64)(2155905153LL * v911 * (v912 - v913)) >> 32;
                              v915 = BYTE2(v1344);
                              v908[(_QWORD)v909 - 1] = v913 + (v914 >> 7 < 0) + (v914 >> 7);
                              v916 = (unsigned __int8)v908[(_QWORD)v909 - 2];
                              v917 = (unsigned __int64)(2155905153LL * v911 * (v915 - v916)) >> 32;
                              v908[(_QWORD)v909 - 2] = v916 + (v917 >> 7 < 0) + (v917 >> 7);
                              v918 = (unsigned __int8)v908[(_QWORD)v909 + 1];
                              v919 = v911 * (255 - v918);
                              v906 = v1333;
                              LOBYTE(v917) = v918 + v919 / 255;
                              v910 = lpModuleName;
                              v908[(_QWORD)v909 + 1] = v917;
                            }
                            v909 += 4;
                            v886 = v906;
                            v910 = (LPCWSTR)((char *)v910 - 1);
                            lpModuleName = v910;
                          }
                          while ( v910 );
                          v904 = (SIZE_T)v903 + v1354;
                          v755 = psz == (STRSAFE_PCNZWCH)1;
                          psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                          v1354 += (SIZE_T)v903;
                          v1333 = v906;
                          v907 = (WCHAR *)((char *)v1363 + 4 * (_QWORD)Ptr);
                          v1363 = v907;
                        }
                        while ( !v755 );
                        v743 = dwBytes;
                        v825 = v1335;
                      }
                      ((void (__fastcall *)(void *))off_180049038)(v1366);
                      if ( v1345 )
                        ((void (__fastcall *)(size_t, SIZE_T))off_180049078)(v1339, v1345);
LABEL_1113:
                      ((void (__fastcall *)(size_t))off_180049030[0])(v1339);
                      if ( v886 >= 0 )
                      {
                        v822 = v1342;
                        if ( v743 == 1 )
                          ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD, _DWORD, LPVOID, _DWORD, _DWORD, int))off_180049000[0])(
                            m,
                            v1419.m128i_u32[0],
                            v1419.m128i_u32[1],
                            v825,
                            Size,
                            v1342,
                            0,
                            0,
                            13369376);
                        else
                          ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD, _DWORD, LPVOID, _DWORD, _DWORD, unsigned __int32, _DWORD, _DWORD))off_180049040[0])(
                            m,
                            (unsigned int)v1378,
                            DWORD1(v1378),
                            v825,
                            Size,
                            v1342,
                            0,
                            0,
                            v825,
                            Size,
                            (_DWORD)v1357);
                        goto LABEL_1117;
                      }
                      goto LABEL_997;
                    }
                    v891 = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                  }
                  else
                  {
                    v891 = -5723992;
                  }
                  LODWORD(v1344) = v891;
                  v1362 = v891;
                  goto LABEL_1094;
                }
              }
            }
            GetLastError();
LABEL_997:
            v822 = v1342;
LABEL_998:
            v831 = lpMem;
            goto LABEL_999;
          }
        }
        else
        {
          v738 = 0;
        }
        if ( v743 != 1 )
          goto LABEL_896;
        goto LABEL_894;
      }
      psz = 0LL;
      LODWORD(v1335) = 0;
      v1386 = 0LL;
      v1393 = 0LL;
      v608 = 0;
      v1347 = 0LL;
      Size = 0LL;
      memset(v1407, 0, sizeof(v1407));
      v1373 = 0;
      v1343 = 0LL;
      v1380 = 0;
      if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800490A0[0])(
              8LL,
              &v1373,
              0LL,
              &v1380) )
        goto LABEL_696;
      v610 = MemoryAlloc(2LL * v1380);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=(&Size, v610);
      if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&Size)
        || (v611 = MemoryAlloc(4LL * (v1373 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=(&v1343, v611),
            (v1366 = (void *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1343)) == 0LL) )
      {
        v608 = -2147024882;
        goto LABEL_711;
      }
      v1349 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&Size);
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, SIZE_T, unsigned int *))off_1800490A0[0])(
             8LL,
             &v1373,
             v1349,
             &v1380) )
      {
        if ( v1373 )
        {
          v612 = v1349;
          v613 = 0;
          v614 = v1366;
          do
          {
            *v614 = ((__int64 (__fastcall *)(SIZE_T, _QWORD))off_1800490B0[0])(v612, 0LL);
            v615 = -1LL;
            do
              ++v615;
            while ( *(_WORD *)(v1349 + 2 * v615) );
            ++v614;
            v612 = v1349 + 2 * v615 + 2;
            ++v613;
            v1349 = v612;
          }
          while ( v613 < v1373 );
          LOBYTE(v489) = dwBytes;
          v1366 = v614;
        }
        *(_DWORD *)v1366 = 1033;
        psz = (STRSAFE_PCNZWCH)v1343;
        v1343 = 0LL;
        LODWORD(v1335) = v1373 + 1;
      }
      else
      {
LABEL_696:
        v609 = GetLastError();
        v608 = v609;
        if ( v609 > 0 )
          v608 = (unsigned __int16)v609 | 0x80070000;
        if ( v608 >= 0 )
          v608 = -2147467259;
      }
LABEL_711:
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1343);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Size);
      if ( v608 < 0 )
        goto LABEL_766;
      v616 = 0;
      LODWORD(Size) = 0;
      if ( (_DWORD)v1335 )
      {
        v617 = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&psz);
LABEL_714:
        v621 = 0;
        while ( *v617 != *v618 )
        {
          ++v621;
          ++v618;
          if ( v621 >= 0x26 )
          {
            ++v619;
            ++v617;
            if ( v619 >= v620 )
              goto LABEL_720;
            v618 = dword_18003FCA0;
            goto LABEL_714;
          }
        }
        v616 = v621;
        LODWORD(Size) = v621;
      }
LABEL_720:
      LODWORD(v1335) = 0;
      v622 = dword_18003FCA0[v616];
      memset(v1479, 0, sizeof(v1479));
      if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1800490A8[0])(v622, v1499, 85LL)
        && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_180049090[0])(v1499, 88LL, v1479) > 0 )
      {
        LODWORD(v1335) = (HIDWORD(v1479[0]) >> 27) & 1;
        v616 = Size;
      }
      memset_0(v1409, 0, 0x90uLL);
      v623 = L"Segoe UI Light";
      v624 = (const wchar_t **)&v1408;
      v625 = 19LL;
      do
      {
        *v624 = v623;
        v626 = -1LL;
        do
          ++v626;
        while ( v623[v626] );
        ++v624;
        v623 += v626 + 1;
        --v625;
      }
      while ( v625 );
      v627 = 3LL * v616;
      v1363 = *(void **)&v1409[8 * *((unsigned __int8 *)&dword_18003FCA0[40] + v627) - 8];
      lpModuleName = *(LPCWSTR *)&v1409[8 * *((unsigned __int8 *)&dword_18003FCA0[40] + v627 + 1) - 8];
      v1339 = *(_QWORD *)&v1409[8 * *((unsigned __int8 *)&dword_18003FCA0[40] + v627 + 2) - 8];
      v628 = (char *)MemoryAlloc(0x1C90uLL);
      v1366 = v628;
      if ( !v628 )
        goto LABEL_728;
      v1333 = -1;
      v629 = v628 + 7;
      v630 = -1;
      v631 = (unsigned __int8 *)&unk_18003E002;
      v632 = 0;
      v633 = 0;
      v634 = 0;
      v635 = 914LL;
      do
      {
        v636 = *(v631 - 1) | (*(v631 - 2) << 8);
        v637 = v631[2] << 8;
        v638 = *v631;
        v631 += 8;
        v639 = *(v631 - 7) | ((v638 | (v636 << 8)) << 8);
        v640 = *(v631 - 3) | ((*(v631 - 4) | ((*(v631 - 5) | v637) << 8)) << 8);
        v641 = v634 ^ v639 ^ v640 ^ v633 ^ 0xAC987321;
        v642 = v634 ^ v639 ^ (__ROR4__(v641, 22) + 4991 * __ROR4__(v641 + 1419157410, 27));
        v643 = v641 ^ (43881 * __ROR4__(v642 + 133239679, 9) - __ROR4__(v642, 30));
        v644 = v642 ^ (24670 * v643 - (v643 >> 13) - 123127970);
        v645 = v643 ^ (2033 * __ROR4__(v644 ^ 0xAB69, 26) - __ROR4__(v644, 30));
        v646 = v644 ^ (133239679 - (v645 ^ 0xAB69605E));
        v647 = v645 ^ (43881 * (v646 ^ 0x137F)) ^ __ROR4__(v646, 6);
        v648 = v646 ^ (__ROR4__(v647, 30) + 24670 * __ROR4__(v647 + 133239679, 15));
        v649 = v647 ^ (2033 * __ROR4__(v648 + 1419157410, 14) - __ROR4__(v648, 24));
        v650 = v648 ^ __ROR4__(v649, 10) ^ (4991 * __ROR4__(v649 ^ 0xAB69605E, 12));
        v651 = v649 ^ (v650 >> 10) ^ (43881 * (v650 ^ 0x7F1));
        v652 = v650 ^ (2033 * (__ROR4__(~v651, 5) + 24670));
        v653 = v652 ^ (((v651 ^ (v652 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v651 ^ (v652 - 2033) ^ 0xAB6967AF, 30));
        v654 = v651 ^ (v652 - 2033) ^ 0xAB69605E ^ (__ROR4__(v653, 25) + 43881 * __ROR4__(v653 - 133239679, 6));
        v655 = v653 ^ (24670 * (v654 ^ 0x137F) + __ROR4__(v654, 9));
        v656 = v654 ^ (__ROR4__(v655, 25) + 2033 * __ROR4__(v655 ^ 0xAB69, 27));
        v657 = v655 ^ v656 ^ 0xAC987321;
        v658 = v656 ^ (4991 * __ROR4__(v657, 3) - 219010071);
        v659 = v657 ^ (24670 * __ROR4__(v658 - 133239679, 1) - __ROR4__(v658, 6));
        v660 = v658 ^ (__ROR4__(v659, 18) + 2033 * __ROR4__(v659 - 1419157410, 29));
        v661 = v630;
        v662 = v659 ^ (4991 * __ROR4__(v660 - 1419157410, 17) - __ROR4__(v660, 14));
        v630 = v640;
        v663 = v660 ^ (v662 >> 3) ^ (43881 * (v662 ^ 0x605E));
        v633 = v663 ^ v661;
        v664 = v632 ^ __ROR4__(v663, 30) ^ (24670 * __ROR4__(v663 ^ 0x7F1137F, 28));
        v632 = v639;
        v634 = v662 ^ v664;
        *(v629 - 4) = v634;
        *v629 = v633;
        *(v629 - 5) = __ROR4__(v634, 8);
        v629 += 8;
        *(v629 - 9) = __ROR4__(v633, 8);
        *(v629 - 14) = __ROR4__(v634, 16);
        *(v629 - 10) = __ROR4__(v633, 16);
        *(v629 - 15) = __ROR4__(v634, 24);
        *(v629 - 11) = __ROR4__(v633, 24);
        --v635;
      }
      while ( v635 );
      LOBYTE(v489) = dwBytes;
      v665 = 0LL;
      v606 = v1345;
      v666 = 0LL;
      do
      {
        v667 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v1366 + v665));
        v665 += 16LL;
        v668 = _mm_xor_ps(v667, v666);
        v666 = v668;
      }
      while ( v665 < 0x1C90 );
      v669 = _mm_xor_ps(v668, (__m128)_mm_srli_si128((__m128i)v668, 8));
      v670 = _mm_xor_ps(v669, (__m128)_mm_srli_si128((__m128i)v669, 4));
      v671 = _mm_xor_ps(v670, (__m128)_mm_srli_si128((__m128i)v670, 2));
      if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v671, (__m128)_mm_srli_si128((__m128i)v671, 1))) == 127LL )
      {
        v1393 = 7312LL;
        v1386 = v1366;
        v608 = 0;
        v672 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1386);
        v674 = Size;
        v675 = (__int64 *)v1407;
        v676 = v672;
        v677 = 6LL;
        do
        {
          v678 = 0;
          do
          {
            if ( v674 == v678 )
              *v675 = v676;
            v679 = -1LL;
            do
              ++v679;
            while ( *(_BYTE *)(v676 + v679) );
            v678 += v673;
            v676 += v679 + 1;
          }
          while ( v678 < 0x26 );
          ++v675;
          v677 -= v673;
        }
        while ( v677 );
        v680 = MemoryAlloc(0x18uLL);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=(&v1347, v680);
        v681 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1347);
        Ptr = (LPCWSTR)v681;
        if ( !v681 )
        {
LABEL_728:
          v608 = -2147024882;
          goto LABEL_766;
        }
        *(_OWORD *)v681 = 0LL;
        *(_QWORD *)(v681 + 16) = 0LL;
        v682 = 0LL;
        LODWORD(Size) = 0;
        while ( 2 )
        {
          v683 = *((_WORD *)&v1338 + v682);
          v684 = 0;
          v685 = &unk_18003FDB8;
          while ( v683 != *v685 )
          {
            ++v684;
            ++v685;
            if ( v684 >= 6 )
              goto LABEL_756;
          }
          v686 = -1LL;
          v687 = (void *)*((_QWORD *)v1407 + v684);
          v1366 = v687;
          do
            ++v686;
          while ( *((_BYTE *)v687 + v686) );
          v688 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1800490C0[0])(
                   65001LL,
                   0LL,
                   v687,
                   (unsigned int)(v686 + 1),
                   0LL,
                   0);
          v1333 = v688;
          if ( !v688 )
          {
            v692 = GetLastError();
            v608 = v692;
            if ( v692 > 0 )
              v608 = (unsigned __int16)v692 | 0x80070000;
            if ( v608 >= 0 )
              v608 = -2147467259;
            goto LABEL_766;
          }
          v689 = MemoryAlloc(2LL * v688);
          *(_QWORD *)&Ptr[4 * (unsigned int)Size] = v689;
          if ( !v689 )
            goto LABEL_728;
          v690 = -1LL;
          do
            ++v690;
          while ( *((_BYTE *)v1366 + v690) );
          if ( !((unsigned int (__fastcall *)(__int64, _QWORD, void *, _QWORD, void *, unsigned int))off_1800490C0[0])(
                  65001LL,
                  0LL,
                  v1366,
                  (unsigned int)(v690 + 1),
                  v689,
                  v1333) )
          {
            v691 = GetLastError();
            v608 = v691;
            if ( v691 > 0 )
              v608 = (unsigned __int16)v691 | 0x80070000;
            if ( v608 >= 0 )
              v608 = -2147467259;
            goto LABEL_766;
          }
LABEL_756:
          v682 = (unsigned int)(Size + 1);
          LODWORD(Size) = v682;
          if ( (unsigned int)v682 < 3 )
            continue;
          break;
        }
        v1354 = v1347;
        v1410 = v1335;
        v1347 = 0LL;
      }
      else
      {
        v608 = -1073425151;
        MemoryFree(v1366);
        v1393 = 0LL;
      }
LABEL_766:
      Ptr = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1347);
      if ( Ptr )
      {
        v694 = (void **)Ptr;
        v695 = 3LL;
        v1366 = (void *)3;
        do
        {
          v696 = *v694;
          if ( *v694 )
          {
            v697 = -1LL;
            do
              ++v697;
            while ( *(_WORD *)&v696[2 * v697] );
            for ( kk = 2 * v697 + 2; kk; kk -= v693 )
            {
              *v696 = 0;
              v696 += v693;
            }
            MemoryFree(*v694);
            v695 = (__int64)v1366;
            v693 = 1LL;
          }
          ++v694;
          v695 -= v693;
          v1366 = (void *)v695;
        }
        while ( v695 );
      }
      if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1386) )
      {
        v699 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1386);
        for ( mm = v1393; mm; mm -= v700 )
        {
          *v699 = 0;
          v699 += v700;
        }
      }
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1347);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1386);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&psz);
      if ( v608 < 0 )
        goto LABEL_872;
      v702 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1354);
      v1412 = *v702;
      v1413 = v702[1];
      v1414 = v702[2];
      v1404 = 0LL;
      LODWORD(v1404) = 16;
      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_180049168)(
                            66LL,
                            0LL,
                            &v1404,
                            0LL) )
      {
        v703 = GetLastError();
        v608 = v703;
        if ( v703 > 0 )
          v608 = (unsigned __int16)v703 | 0x80070000;
        v1411 = 0;
        if ( v608 >= 0 )
          v608 = -2147467259;
        goto LABEL_872;
      }
      v1411 = BYTE4(v1404) & 1;
      if ( v606 == 1 )
      {
        LODWORD(v1357) = 42;
      }
      else
      {
        if ( v606 != 2 )
        {
          if ( v606 == 3 )
          {
            LODWORD(v1357) = 225;
            LODWORD(v1352) = 225;
          }
LABEL_792:
          LODWORD(v1349) = 96;
          memset_0(v1489, 0, 0xDCuLL);
          v1490 = 220;
          if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800490E0[0])(0LL, 0xFFFFFFFFLL, v1489) )
          {
            v704 = v1491;
            LODWORD(v1340) = v1492;
            LODWORD(v1348) = v1493;
            if ( v1491 < 0x60u )
              v704 = 96;
            LODWORD(v1349) = v704;
          }
          v705 = (const WCHAR *)v1339;
          if ( v606 == 1 )
            v705 = (const WCHAR *)v1363;
          Ptr = v705;
          memset_0(v1480, 0, 0x5CuLL);
          v608 = 0;
          psz = (STRSAFE_PCNZWCH)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
          if ( !psz )
            goto LABEL_799;
          v707 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(
                   (unsigned int)v1357,
                   (unsigned int)v1349,
                   72LL);
          v1480[4] = 400;
          v1480[0] = -v707;
          v1481 = 5;
          StringCchCopyW(v1482, 0x20uLL, (const unsigned __int16 *)Ptr);
          v708 = ((__int64 (__fastcall *)(_DWORD *))off_180049020[0])(v1480);
          if ( v708 )
          {
            v1415 = (const WCHAR *)v708;
          }
          else
          {
            v709 = GetLastError();
            v608 = v709;
            if ( v709 > 0 )
              v608 = (unsigned __int16)v709 | 0x80070000;
            if ( v608 >= 0 )
              v608 = -2147467259;
          }
          ((void (__fastcall *)(_QWORD, STRSAFE_PCNZWCH))off_180049160[0])(0LL, psz);
          if ( v608 < 0 )
            goto LABEL_872;
          v710 = v1339;
          if ( v606 == 1 )
            v710 = (size_t)v1363;
          v1339 = v710;
          memset_0(v1483, 0, 0x5CuLL);
          v608 = 0;
          v711 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
          if ( !v711 )
            goto LABEL_799;
          v712 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(
                   (unsigned int)v1352,
                   (unsigned int)v1349,
                   72LL);
          v1483[4] = 400;
          v1483[0] = -v712;
          v1484 = 5;
          StringCchCopyW(v1485, 0x20uLL, (const unsigned __int16 *)v1339);
          v713 = ((__int64 (__fastcall *)(_DWORD *))off_180049020[0])(v1483);
          if ( v713 )
          {
            v1416 = (const WCHAR *)v713;
          }
          else
          {
            v714 = GetLastError();
            v608 = v714;
            if ( v714 > 0 )
              v608 = (unsigned __int16)v714 | 0x80070000;
            if ( v608 >= 0 )
              v608 = -2147467259;
          }
          ((void (__fastcall *)(_QWORD, __int64))off_180049160[0])(0LL, v711);
          if ( v608 < 0 )
            goto LABEL_872;
          v715 = 0;
          v716 = 0;
          switch ( (_DWORD)v1345 )
          {
            case 1:
              goto LABEL_823;
            case 2:
              v715 = (int)v1340 / 4;
              break;
            case 3:
LABEL_823:
              v715 = (int)v1340;
              v716 = v1348;
              break;
          }
          *((_QWORD *)&v1378 + 1) = __PAIR64__(v716, v715);
          if ( (_DWORD)v1345 == 1 )
          {
            v717 = 150;
            LODWORD(v1351) = 42;
            LODWORD(v1350) = 150;
            LODWORD(v1344) = 32;
          }
          else if ( (unsigned int)(v1345 - 2) > 1 )
          {
            v717 = (int)v1350;
          }
          else
          {
            v717 = 0;
            LODWORD(v1351) = 0;
            LODWORD(v1350) = 0;
            LODWORD(v1344) = 0;
          }
          v718 = v715 - v717;
          v719 = v1412;
          v1420.m128i_i32[2] = v718;
          v1419.m128i_i32[2] = v718;
          Ptr = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, const WCHAR *))off_180049078)(v1342, v1415);
          LODWORD(v1328) = 3152;
          v1333 = ((__int64 (__fastcall *)(LPVOID, void *, __int64, __m128i *, unsigned int *, _QWORD))off_1800490D8)(
                    v1342,
                    v719,
                    0xFFFFFFFFLL,
                    &v1419,
                    v1328,
                    0LL);
          v608 = v1333 == 0 ? 0x80004005 : 0;
          if ( Ptr )
            ((void (__fastcall *)(LPVOID, LPCWSTR))off_180049078)(v1342, Ptr);
          if ( !v1333 )
            goto LABEL_872;
          v720 = v1413;
          Ptr = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, const WCHAR *))off_180049078)(v1342, v1416);
          v1333 = ((__int64 (__fastcall *)(LPVOID, void *, __int64, __m128i *, int, _QWORD))off_1800490D8)(
                    v1342,
                    v720,
                    0xFFFFFFFFLL,
                    &v1420,
                    3152,
                    0LL);
          v608 = v1333 == 0 ? 0x80004005 : 0;
          if ( Ptr )
            ((void (__fastcall *)(LPVOID, LPCWSTR))off_180049078)(v1342, Ptr);
          if ( !v1333 )
            goto LABEL_872;
          v721 = v1345;
          if ( (unsigned int)(v1345 - 2) <= 1 )
          {
            v718 = v1420.m128i_i32[2];
            if ( v1419.m128i_i32[2] > v1420.m128i_i32[2] )
              v718 = v1419.m128i_i32[2];
          }
          if ( v1410 )
          {
            off_180049150((CPenProcessInfo *)&v1419);
            v722 = (unsigned int)(v718 - v1420.m128i_i32[2]);
          }
          else
          {
            off_180049150((CPenProcessInfo *)&v1419);
            v722 = (unsigned int)v1350;
          }
          ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180049150)(
            &v1420,
            v722,
            (unsigned int)((_DWORD)v1344 + v1419.m128i_i32[3]));
          if ( (unsigned int)(v721 - 2) <= 1 )
          {
            *((_QWORD *)&v1378 + 1) = __PAIR64__(v1420.m128i_u32[3], v718);
            v1418 = -5723992;
            goto LABEL_859;
          }
          if ( v721 != 1 )
            goto LABEL_859;
          v1418 = 0xFFFFFF;
          memset_0(v1486, 0, 0x5CuLL);
          v608 = 0;
          Ptr = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
          if ( Ptr )
          {
            v723 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800490B8[0])(11LL, (unsigned int)v1349);
            v1486[4] = 400;
            v1486[0] = -v723;
            v1487 = 5;
            StringCchCopyW(v1488, 0x20uLL, (const unsigned __int16 *)lpModuleName);
            v724 = ((__int64 (__fastcall *)(_DWORD *))off_180049020[0])(v1486);
            if ( v724 )
            {
              v1417 = v724;
            }
            else
            {
              v725 = GetLastError();
              v608 = v725;
              if ( v725 > 0 )
                v608 = (unsigned __int16)v725 | 0x80070000;
              if ( v608 >= 0 )
                v608 = -2147467259;
            }
            ((void (__fastcall *)(_QWORD, LPCWSTR))off_180049160[0])(0LL, Ptr);
            if ( v608 < 0 )
              goto LABEL_872;
            v726 = v1414;
            v1423 = v718;
            v727 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180049078)(v1342, v1417);
            v728 = ((__int64 (__fastcall *)(LPVOID, void *, __int64, unsigned int *, int, _QWORD))off_1800490D8)(
                     v1342,
                     v726,
                     0xFFFFFFFFLL,
                     &v1421,
                     1120,
                     0LL);
            v1333 = v728;
            v608 = v728 == 0 ? 0x80004005 : 0;
            if ( v727 )
            {
              ((void (__fastcall *)(LPVOID, __int64))off_180049078)(v1342, v727);
              v728 = v1333;
            }
            if ( !v728 )
              goto LABEL_872;
            v729 = v1349;
            v730 = v1423 + 24;
            if ( (int)(v1423 + 24) < 90 )
              v730 = 90;
            v1423 = v730;
            v1424 = 32;
            v1421 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(
                      v1421,
                      (unsigned int)v1349,
                      96LL);
            v1422 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1422, v729, 96LL);
            v1423 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1423, v729, 96LL);
            v1424 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1424, v729, 96LL);
            off_180049150((CPenProcessInfo *)&v1421);
            v721 = v1345;
LABEL_859:
            v731 = DWORD2(v1378);
            v1333 = v1410;
            LODWORD(v1335) = HIDWORD(v1378);
            v732 = v721 - 1;
            if ( !v732 )
            {
              *(_QWORD *)&v1378 = 0LL;
              goto LABEL_871;
            }
            v733 = v732 - 1;
            if ( v733 )
            {
              if ( v733 != 1 )
                goto LABEL_871;
              v1478 = 0LL;
              v1476 = 0LL;
              v1477 = 0LL;
              v734 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180049148[0])(0LL, 1LL);
              LODWORD(v1476) = 40;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180049108)(v734, &v1476) )
                goto LABEL_871;
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1477 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1477 + 12);
              v735 = 50 * (HIDWORD(v1477) - v731) / 100;
              v736 = 50 * (v1478 - v1335);
            }
            else
            {
              v1463 = 0LL;
              v1461 = 0LL;
              v1462 = 0LL;
              v737 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180049148[0])(0LL, 1LL);
              LODWORD(v1461) = 40;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180049108)(v737, &v1461) )
              {
LABEL_871:
                v608 = 0;
LABEL_872:
                ((void (__fastcall *)(_QWORD, LPVOID))off_180049160[0])(0LL, v1342);
                goto LABEL_873;
              }
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1462 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1462 + 12);
              if ( v1333 )
                v735 = DWORD1(v1462) + 5 * HIDWORD(v1462) / 100;
              else
                v735 = 95 * (HIDWORD(v1462) - v731) / 100;
              v736 = 95 * (v1463 - v1335);
            }
            LODWORD(v1378) = v735;
            DWORD1(v1378) = v736 / 100;
            goto LABEL_871;
          }
LABEL_799:
          v706 = GetLastError();
          v608 = v706;
          if ( v706 > 0 )
            v608 = (unsigned __int16)v706 | 0x80070000;
          if ( v608 >= 0 )
            v608 = -2147467259;
          goto LABEL_872;
        }
        LODWORD(v1357) = 15;
      }
      LODWORD(v1352) = 11;
      goto LABEL_792;
    }
    v490 = dword_18004A6C8;
LABEL_642:
    dword_18004A6C8 = v490 + 1;
    goto LABEL_643;
  }
  v82 = v1333;
LABEL_1540:
  while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
    ;
  v1322 = dword_18004A6C8;
  if ( dword_18004A6C8 > 0 )
  {
    --dword_18004A6C8;
    if ( v1322 == 1 )
    {
      v1323 = 4LL;
      v1324 = (HMODULE *)&unk_18004A030;
      do
      {
        if ( *v1324 )
          FreeLibrary(*v1324);
        v1324 += 3;
        --v1323;
      }
      while ( v1323 );
      memset_0(&unk_18004A030, 0, 0x60uLL);
      memcpy_0(off_180049000, off_180039730, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_18004A6CC, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1387);
  if ( v81 < 0 )
  {
    switch ( v81 )
    {
      case -805306316:
        v1368 = -1073418222;
LABEL_1557:
        v1325 = v1379;
        goto LABEL_1561;
      case -805306139:
      case -1073425151:
        v1368 = -1073418201;
        goto LABEL_1557;
      case -805306306:
        v1368 = -1073418200;
        goto LABEL_1557;
    }
    v1368 = v81;
    if ( v81 != -2147024774 )
      goto LABEL_1557;
LABEL_1556:
    v1368 = -1073418210;
    goto LABEL_1557;
  }
  if ( v82 != 4 )
    goto LABEL_1556;
  v1325 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>(&v1394);
LABEL_1561:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1394);
  v1326 = 0;
  if ( v1368 >= 0 )
    v1326 = v1325;
  LOBYTE(v0) = v1326 != 0;
  return v0;
}
