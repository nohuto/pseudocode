/*
 * XREFs of ?SLGetHelper@@YA_NPEBG@Z
 * Callers:
 *     ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 * Callees:
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool __fastcall SLGetHelper(const unsigned __int16 *a1)
{
  int *v1; // rdi
  int v2; // r14d
  void *v3; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  void *v6; // r15
  __int128 v7; // xmm1
  HANDLE v8; // rax
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  void *v11; // r13
  HANDLE v12; // rax
  void *v13; // r13
  HANDLE v14; // rax
  HANDLE v15; // rax
  HANDLE v16; // rax
  void *v17; // r12
  HANDLE v18; // rax
  _OWORD *v19; // r15
  HANDLE v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // r8
  HANDLE v23; // rax
  _DWORD *v24; // rax
  int v25; // r9d
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int *v28; // r8
  unsigned int nn; // r10d
  unsigned int v30; // r9d
  unsigned int v31; // ecx
  unsigned int *v32; // rdx
  unsigned int i1; // r8d
  unsigned int v34; // ecx
  char *v35; // rdx
  unsigned int i2; // r8d
  size_t v37; // rax
  unsigned int v38; // ecx
  unsigned int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // r14d
  HANDLE v42; // rax
  SIZE_T v43; // r14
  _DWORD *v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // eax
  size_t v48; // rdx
  int v49; // r11d
  UINT v50; // eax
  UINT v51; // eax
  unsigned int v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // eax
  int v56; // edx
  unsigned int v57; // r14d
  HANDLE v58; // rax
  _DWORD *v59; // rax
  unsigned int v60; // r9d
  unsigned int v61; // edx
  unsigned int v62; // ecx
  unsigned int *v63; // r8
  unsigned int i; // r10d
  unsigned int v65; // ecx
  unsigned int *v66; // rdx
  unsigned int j; // r8d
  unsigned int v68; // ecx
  char *v69; // rdx
  unsigned int k; // r8d
  SIZE_T v71; // rax
  int v72; // r8d
  __int64 v73; // r8
  _DWORD *v74; // rdx
  unsigned int m; // ecx
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  int *v79; // rax
  void *v80; // r14
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  int v84; // esi
  int v85; // ebx
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // eax
  unsigned int v90; // eax
  _DWORD *v91; // rdx
  unsigned int v92; // ecx
  UINT v93; // r11d
  unsigned int v94; // ecx
  _DWORD *v95; // rdx
  unsigned int n; // r8d
  UINT v97; // r11d
  unsigned int v98; // eax
  unsigned int v99; // eax
  HANDLE v100; // rax
  HANDLE v101; // rax
  HANDLE v102; // rax
  HANDLE v103; // rax
  HANDLE v104; // rax
  void *v105; // r13
  HANDLE v106; // rax
  wchar_t *v107; // r13
  HANDLE v108; // rax
  _QWORD *v109; // r13
  HANDLE v110; // rax
  HANDLE v111; // rax
  HANDLE v112; // rax
  HANDLE v113; // rax
  void *v114; // r13
  HANDLE v115; // rax
  int *v116; // r14
  int v117; // eax
  unsigned int v118; // r14d
  unsigned int *v119; // rcx
  int ii; // r9d
  __int64 v121; // r8
  unsigned int *v122; // rdx
  unsigned int *v123; // rcx
  __int64 v124; // rcx
  _DWORD *v125; // rdx
  unsigned int jj; // r9d
  _DWORD *v127; // r8
  int *v128; // r10
  int v129; // r10d
  unsigned int *v130; // r8
  unsigned int kk; // r9d
  size_t v132; // rdx
  unsigned int *v133; // r11
  const void *v134; // r9
  UINT *v135; // r8
  UINT *v136; // r11
  UINT *v137; // r8
  _DWORD *v138; // r8
  unsigned int mm; // r14d
  _DWORD *v140; // r11
  int *v141; // rax
  char *v142; // r13
  HANDLE v143; // rax
  unsigned __int64 v144; // rcx
  char v145; // al
  unsigned __int64 v146; // rcx
  unsigned int v147; // r14d
  char *v148; // rax
  UINT v149; // r8d
  char *v150; // rdx
  int v151; // r9d
  int v152; // r10d
  char v153; // r14
  int v154; // eax
  unsigned int v155; // edi
  int v156; // r8d
  int v157; // ecx
  unsigned int v158; // r8d
  unsigned int v159; // esi
  unsigned int v160; // ebx
  char v161; // cl
  int v162; // esi
  int v163; // edi
  SIZE_T v164; // r13
  unsigned int v165; // r15d
  unsigned __int8 *v166; // rcx
  int v167; // r10d
  int v168; // r9d
  int v169; // r8d
  int v170; // r14d
  int v171; // ecx
  int v172; // r14d
  int v173; // r8d
  int v174; // r14d
  int v175; // r8d
  unsigned int v176; // r14d
  int v177; // r8d
  int v178; // r14d
  UINT v179; // r8d
  int v180; // r14d
  UINT v181; // r8d
  int v182; // r14d
  unsigned int v183; // r8d
  unsigned int v184; // r14d
  int v185; // r8d
  int v186; // r14d
  int v187; // r8d
  UINT v188; // r14d
  int v189; // r8d
  int v190; // r14d
  int v191; // r8d
  int v192; // r14d
  unsigned int v193; // r8d
  int v194; // r14d
  int v195; // eax
  unsigned int v196; // r8d
  _BYTE *v197; // rdi
  unsigned int v198; // eax
  HANDLE v199; // rax
  wchar_t *v200; // rcx
  wchar_t *v201; // rax
  signed int v202; // r14d
  _QWORD *v203; // r14
  HANDLE v204; // rax
  void *v205; // rax
  HANDLE v206; // rax
  LPVOID v207; // rax
  _OWORD *v208; // rcx
  HANDLE v209; // rax
  LPVOID v210; // rax
  size_t *v211; // rdx
  size_t *v212; // rax
  _QWORD *v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rax
  size_t *v220; // rcx
  const void **v221; // r14
  unsigned int v222; // r8d
  unsigned int v223; // edx
  unsigned int v224; // eax
  HANDLE v225; // rax
  _DWORD *v226; // rax
  _DWORD *v227; // rdx
  unsigned int *v228; // rcx
  int v229; // r14d
  HANDLE v230; // rax
  LPVOID v231; // rax
  void *v232; // rcx
  int v233; // r9d
  unsigned int v234; // edx
  int v235; // r11d
  char *v236; // r9
  void *v237; // r10
  unsigned int v238; // r8d
  unsigned int v239; // edx
  void *v240; // rax
  unsigned int *v241; // r8
  unsigned int *v242; // r10
  __int64 v243; // r14
  SIZE_T v244; // rdx
  _DWORD *v245; // rcx
  unsigned int *v246; // rdx
  UINT *v247; // r8
  UINT *v248; // r10
  unsigned int v249; // r8d
  unsigned int v250; // edx
  unsigned int v251; // r8d
  UINT v252; // edx
  UINT v253; // r14d
  HANDLE v254; // rax
  __int128 v255; // rax
  FARPROC ProcAddress; // rax
  int v257; // eax
  UINT v258; // r8d
  size_t v259; // r9
  STRSAFE_PCNZWCH v260; // r10
  _DWORD *v261; // r14
  unsigned int v262; // r11d
  SIZE_T v263; // r9
  _DWORD *v264; // r10
  unsigned int v265; // r14d
  UINT *v266; // r11
  unsigned int v267; // r10d
  UINT v268; // r14d
  HANDLE v269; // rax
  size_t *v270; // rax
  size_t *v271; // rcx
  signed int v272; // r14d
  LPVOID v273; // r10
  size_t v274; // rax
  void *v275; // r8
  unsigned __int64 v276; // r15
  size_t v277; // rdx
  unsigned __int64 v278; // rax
  size_t v279; // rax
  unsigned int v280; // r14d
  HANDLE v281; // rax
  void *v282; // rcx
  void *v283; // r14
  UINT *v284; // r10
  unsigned __int8 v285; // al
  unsigned __int8 *v286; // r11
  char *v287; // r8
  size_t *v288; // rdx
  void *v289; // r8
  int v290; // edi
  int v291; // eax
  int v292; // ecx
  UINT v293; // ecx
  SIZE_T v294; // rsi
  UINT v295; // r11d
  int v296; // ebx
  int v297; // r10d
  UINT v298; // edx
  bool v299; // cc
  int v300; // r9d
  char *v301; // r11
  unsigned __int64 v302; // rcx
  void *v303; // r8
  void *v304; // rdx
  int v305; // r13d
  _BYTE *v306; // r15
  unsigned int v307; // ebx
  unsigned int v308; // r12d
  unsigned int v309; // edi
  unsigned __int8 *v310; // rdx
  unsigned __int64 v311; // r14
  int v312; // eax
  int v313; // r11d
  int v314; // ebx
  int v315; // r10d
  int v316; // ecx
  int v317; // r10d
  int v318; // r8d
  UINT v319; // ebx
  unsigned int v320; // r8d
  int v321; // ebx
  int v322; // r8d
  unsigned int v323; // ebx
  UINT v324; // r8d
  int v325; // ebx
  int v326; // r8d
  UINT v327; // ebx
  int v328; // r8d
  int v329; // ebx
  unsigned int v330; // edi
  UINT v331; // ebx
  int v332; // edi
  int v333; // ebx
  int v334; // edi
  unsigned int v335; // r8d
  UINT v336; // edi
  int v337; // r8d
  int v338; // edi
  UINT v339; // r8d
  int v340; // edi
  int v341; // ecx
  int v342; // ebx
  HANDLE v343; // rax
  size_t v344; // r12
  void *v345; // rcx
  signed __int32 LastError; // eax
  HANDLE v347; // rax
  void *v348; // rcx
  HANDLE v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  HANDLE v352; // rax
  _QWORD *v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  HANDLE v358; // rax
  int v359; // r13d
  unsigned __int64 v360; // rcx
  char v361; // al
  unsigned int v362; // r11d
  SIZE_T v363; // rcx
  UINT v364; // r8d
  unsigned __int8 *v365; // rdx
  unsigned int v366; // r9d
  int v367; // r10d
  char v368; // r8
  int v369; // eax
  int v370; // ecx
  SIZE_T v371; // rax
  unsigned int v372; // r8d
  unsigned int v373; // esi
  unsigned int v374; // ebx
  int v375; // edi
  char v376; // cl
  int v377; // esi
  int v378; // edi
  size_t v379; // r14
  int v380; // r12d
  unsigned __int8 *v381; // rcx
  int v382; // r10d
  int v383; // r9d
  int v384; // r8d
  int v385; // r11d
  int v386; // r8d
  int v387; // r11d
  int v388; // r8d
  unsigned int v389; // r11d
  int v390; // r8d
  int v391; // r11d
  int v392; // r8d
  int v393; // r11d
  UINT v394; // r8d
  int v395; // r11d
  unsigned int v396; // r8d
  unsigned int v397; // r11d
  int v398; // r8d
  int v399; // r11d
  int v400; // r8d
  UINT v401; // r11d
  int v402; // r8d
  int v403; // r11d
  int v404; // r8d
  int v405; // r11d
  unsigned int v406; // r8d
  int v407; // r11d
  int v408; // eax
  unsigned int v409; // r8d
  _BYTE *v410; // rdi
  HANDLE v411; // rax
  _QWORD *v412; // rax
  _QWORD *v413; // rbx
  signed int v414; // r13d
  unsigned int v415; // r13d
  HANDLE v416; // rax
  void *v417; // rax
  HANDLE v418; // rax
  _OWORD *v419; // rax
  HANDLE v420; // rax
  _QWORD *v421; // rax
  unsigned int *v422; // rax
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  unsigned int *v427; // rbx
  HANDLE v428; // rax
  _QWORD *v429; // rax
  unsigned int v430; // r11d
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  HANDLE v438; // rax
  void *v439; // rbx
  HANDLE v440; // rax
  void *v441; // rbx
  HANDLE v442; // rax
  _QWORD *v443; // rbx
  void *v444; // rsi
  HANDLE v445; // rax
  void *v446; // rsi
  HANDLE v447; // rax
  void *v448; // rsi
  HANDLE v449; // rax
  HANDLE v450; // rax
  void *v451; // rbx
  HANDLE v452; // rax
  unsigned int v453; // r9d
  unsigned int v454; // edx
  unsigned int v455; // ecx
  unsigned int v456; // eax
  HANDLE v457; // rax
  _DWORD *v458; // rax
  _DWORD *v459; // rdx
  HANDLE v460; // rax
  unsigned int v461; // r8d
  unsigned int v462; // ecx
  SIZE_T v463; // rax
  unsigned int *v464; // r8
  int i3; // r13d
  __int64 v466; // r11
  unsigned int *v467; // r10
  unsigned int *v468; // rcx
  size_t v469; // rdx
  _DWORD *v470; // rcx
  unsigned int *v471; // rdx
  UINT *v472; // r8
  unsigned int i4; // r13d
  UINT *v474; // r10
  unsigned int v475; // r8d
  unsigned int v476; // ecx
  unsigned int v477; // r8d
  UINT v478; // ecx
  UINT v479; // ebx
  HANDLE v480; // rax
  UINT *v481; // rax
  UINT *v482; // rbx
  FARPROC v483; // rax
  int v484; // eax
  UINT v485; // edx
  SIZE_T v486; // r8
  UINT *v487; // r9
  _DWORD *v488; // r10
  unsigned int v489; // r11d
  SIZE_T v490; // r8
  _DWORD *v491; // r9
  unsigned int v492; // r13d
  _QWORD *v493; // rax
  UINT *v494; // r10
  unsigned int v495; // r11d
  UINT v496; // r13d
  HANDLE v497; // rax
  size_t *v498; // rax
  size_t *v499; // rcx
  signed int v500; // r13d
  STRSAFE_PCNZWCH v501; // r11
  SIZE_T v502; // rax
  unsigned __int64 v503; // rbx
  void *v504; // rdx
  SIZE_T v505; // rax
  size_t v506; // rax
  unsigned int v507; // r13d
  HANDLE v508; // rax
  void *v509; // rcx
  void *v510; // r13
  UINT *v511; // r9
  unsigned __int8 v512; // al
  const wchar_t *v513; // r10
  SIZE_T v514; // rdx
  int v515; // r11d
  SIZE_T v516; // rdx
  int v517; // ecx
  int v518; // ecx
  const wchar_t *v519; // rsi
  unsigned int v520; // r10d
  unsigned int v521; // eax
  int v522; // edi
  unsigned int v523; // r11d
  unsigned int v524; // r9d
  char v525; // dl
  UINT v526; // r11d
  char *v527; // r8
  unsigned __int64 v528; // rcx
  void *v529; // rdx
  int v530; // r14d
  _BYTE *v531; // r15
  unsigned int v532; // edi
  unsigned int v533; // r12d
  int v534; // r13d
  unsigned __int8 *v535; // rdx
  unsigned __int64 v536; // rbx
  UINT v537; // r9d
  unsigned int v538; // eax
  int v539; // r11d
  int v540; // eax
  int v541; // r10d
  int v542; // ecx
  int v543; // r10d
  int v544; // r8d
  int v545; // eax
  unsigned int v546; // r8d
  int v547; // eax
  int v548; // r8d
  unsigned int v549; // eax
  int v550; // r8d
  int v551; // eax
  int v552; // r8d
  unsigned int v553; // eax
  int v554; // r8d
  int v555; // eax
  unsigned int v556; // edi
  int v557; // eax
  int v558; // edi
  int v559; // eax
  int v560; // edi
  int v561; // eax
  int v562; // edi
  int v563; // eax
  int v564; // edi
  unsigned int v565; // eax
  int v566; // edi
  int v567; // edx
  int v568; // ecx
  HANDLE v569; // rax
  SIZE_T v570; // r14
  void *v571; // rcx
  signed __int32 v572; // eax
  HANDLE v573; // rax
  void *v574; // rcx
  int v575; // r13d
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  int v585; // r14d
  unsigned int v586; // ecx
  __int64 v587; // r14
  HANDLE v588; // rax
  _DWORD *v589; // rcx
  SIZE_T v590; // rax
  _DWORD *v591; // r11
  void *v592; // rax
  SIZE_T v593; // rdx
  void *v594; // r11
  HANDLE v595; // rax
  _BYTE *v596; // r9
  SIZE_T v597; // rcx
  char *v598; // rax
  char *v599; // r8
  UINT v600; // r10d
  const wchar_t *v601; // rax
  size_t v602; // rbx
  HANDLE v603; // rax
  void *v604; // rax
  size_t *v605; // rcx
  size_t v606; // r14
  UINT *v607; // r10
  __int64 v608; // r11
  const void *v609; // rsi
  __int64 v610; // rdx
  unsigned __int64 v611; // r11
  HANDLE v612; // rax
  HANDLE v613; // rax
  HANDLE v614; // rax
  HANDLE v615; // rax
  HANDLE v616; // rax
  HANDLE v617; // rax
  HANDLE v618; // rax
  HANDLE v619; // rax
  LPVOID v620; // rax
  STRSAFE_PCNZWCH v621; // rcx
  unsigned int v622; // r10d
  unsigned int v623; // r11d
  int v624; // r10d
  HANDLE v625; // rax
  HANDLE v626; // rax
  _QWORD *v627; // [rsp+38h] [rbp-D0h]
  size_t *v628; // [rsp+38h] [rbp-D0h]
  size_t Size; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v630; // [rsp+48h] [rbp-C0h]
  size_t v631; // [rsp+50h] [rbp-B8h]
  LPVOID v632; // [rsp+58h] [rbp-B0h]
  SIZE_T dwBytes; // [rsp+60h] [rbp-A8h]
  __int64 v634; // [rsp+68h] [rbp-A0h]
  SIZE_T v635; // [rsp+70h] [rbp-98h]
  LPVOID v636; // [rsp+78h] [rbp-90h]
  LPVOID v637; // [rsp+80h] [rbp-88h]
  LPVOID v638; // [rsp+88h] [rbp-80h]
  size_t v639; // [rsp+90h] [rbp-78h] BYREF
  UINT puResult; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v641; // [rsp+A0h] [rbp-68h]
  LPVOID v642; // [rsp+A8h] [rbp-60h]
  SIZE_T v643; // [rsp+B0h] [rbp-58h]
  STRSAFE_PCNZWCH psz; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v645; // [rsp+C0h] [rbp-48h]
  wchar_t *v646; // [rsp+C8h] [rbp-40h]
  LPVOID lpMem[2]; // [rsp+D0h] [rbp-38h] BYREF
  size_t v648; // [rsp+E0h] [rbp-28h]
  UINT v649[2]; // [rsp+E8h] [rbp-20h]
  SIZE_T v650; // [rsp+F0h] [rbp-18h]
  UINT uAddend[2]; // [rsp+F8h] [rbp-10h]
  LPVOID v652; // [rsp+100h] [rbp-8h]
  int v653; // [rsp+108h] [rbp+0h]
  UINT v654; // [rsp+10Ch] [rbp+4h]
  void *Src[2]; // [rsp+110h] [rbp+8h] BYREF
  UINT v656[2]; // [rsp+120h] [rbp+18h] BYREF
  int v657; // [rsp+128h] [rbp+20h]
  int *v658; // [rsp+130h] [rbp+28h]
  LPVOID v659[2]; // [rsp+138h] [rbp+30h]
  int v660; // [rsp+148h] [rbp+40h]
  ULONGLONG ullAugend[2]; // [rsp+150h] [rbp+48h]
  size_t v662; // [rsp+160h] [rbp+58h] BYREF
  int v663; // [rsp+168h] [rbp+60h]
  int v664; // [rsp+16Ch] [rbp+64h]
  size_t pcchLength; // [rsp+170h] [rbp+68h] BYREF
  HMODULE hModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  __int128 v668; // [rsp+188h] [rbp+80h] BYREF
  __int128 v669; // [rsp+198h] [rbp+90h]
  __int128 v670; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v671; // [rsp+1B8h] [rbp+B0h]
  LPVOID v672; // [rsp+200h] [rbp+F8h]
  LPVOID v673; // [rsp+208h] [rbp+100h]

  v660 = 0;
  psz = a1;
  if ( !a1 )
  {
    return 0;
  }
  v663 = 0;
  v664 = 0;
  v658 = (int *)LocalAlloc(0x40u, 4uLL);
  v1 = v658;
  if ( !v658 )
  {
    v2 = -2147024882;
    goto LABEL_4;
  }
  LODWORD(v630) = 0;
  v3 = 0LL;
  v653 = 0;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v659 = 0LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v654 = 56;
  v6 = v5;
  v657 = -1;
  v2 = -1073741801;
  if ( !v5 )
  {
    v6 = 0LL;
    goto LABEL_11;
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
  LODWORD(Size) = 160;
  v5[9] = v7;
  LODWORD(v648) = 160;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  if ( !v9 )
  {
    LODWORD(v639) = 0;
    goto LABEL_11;
  }
  *v9 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v639) = 8;
  v643 = __rdtsc();
  v3 = v9;
  LODWORD(Size) = Size + 4;
  v10 = Size + 8;
  uAddend[0] = 12;
  v45 = Size + 20;
  v46 = -1;
  if ( (int)Size + 20 >= v10 )
  {
    v46 = Size + 20;
  }
  v2 = v45 < v10 ? -805306219 : 0x10000000;
  if ( v45 < v10 )
  {
    goto LABEL_834;
  }
  puResult = 12;
  v47 = v46 + 12;
  v48 = 0xFFFFFFFFLL;
  if ( v46 + 12 >= v46 )
  {
    v48 = v47;
  }
  v656[0] = v48;
  v2 = v47 < v46 ? -805306219 : 0x10000000;
  if ( v47 < v46 )
  {
    goto LABEL_834;
  }
  pcchLength = 0LL;
  if ( StringLengthWorkerW(psz, v48, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    goto LABEL_178;
  }
  v50 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    v2 = -1073741675;
    v50 = puResult;
    LODWORD(v639) = v49;
  }
  else
  {
    v2 = 0;
  }
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  v51 = v656[0] + v50;
  v52 = -1;
  if ( v51 >= v656[0] )
  {
    v52 = v51;
  }
  v2 = v51 < v656[0] ? -805306219 : 0x10000000;
  if ( v51 < v656[0] )
  {
    goto LABEL_834;
  }
  v53 = v52 + 8;
  v54 = -1;
  if ( v52 + 8 >= v52 )
  {
    v54 = v52 + 8;
  }
  v2 = v53 < v52 ? -805306219 : 0x10000000;
  if ( v53 < v52 )
  {
    goto LABEL_834;
  }
  v55 = v54 + 8;
  v56 = -1;
  if ( v54 + 8 >= v54 )
  {
    v56 = v54 + 8;
  }
  v2 = v55 < v54 ? -805306219 : 0x10000000;
  if ( v55 < v54 )
  {
LABEL_834:
    if ( v2 < 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_289;
  }
  HIDWORD(lpMem[0]) = v56;
  v57 = v56;
  v58 = GetProcessHeap();
  v59 = HeapAlloc(v58, 8u, v57);
  if ( !v59 )
  {
    v2 = -1073741801;
    goto LABEL_11;
  }
  LODWORD(lpMem[0]) = 0;
  lpMem[1] = v59;
  v60 = v639;
  v61 = v648;
  if ( v59 + 1 < v59 )
  {
    goto LABEL_10;
  }
  if ( v59 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
    goto LABEL_168;
  }
  *v59 = 4;
  v59[1] = 0;
  v62 = ++LODWORD(lpMem[0]);
  if ( v6 )
  {
    if ( !v61 )
    {
      goto LABEL_170;
    }
  }
  else if ( v61 )
  {
    goto LABEL_170;
  }
  if ( lpMem[1] )
  {
    v63 = (unsigned int *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v639) = v60;
      if ( i >= v62 )
      {
        break;
      }
      v76 = *v63 + 4;
      if ( *v63 >= 0xFFFFFFFC || (unsigned int *)((char *)v63 + v76) < v63 )
      {
        goto LABEL_10;
      }
      v63 = (unsigned int *)((char *)v63 + v76);
    }
    if ( v63 + 1 < v63 )
    {
      goto LABEL_10;
    }
    if ( (char *)v63 + v61 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_168;
    }
    *v63 = v61;
    if ( v6 )
    {
      memcpy_0(v63 + 1, v6, v61);
      v60 = v639;
    }
  }
  else
  {
    v2 = RtlUIntAdd(HIDWORD(lpMem[0]), Size, (UINT *)lpMem + 1);
    if ( v2 < 0 )
    {
      goto LABEL_11;
    }
  }
  v65 = ++LODWORD(lpMem[0]);
  if ( !v60 )
  {
    goto LABEL_170;
  }
  if ( lpMem[1] )
  {
    v66 = (unsigned int *)lpMem[1];
    for ( j = 0; j < v65; ++j )
    {
      v77 = *v66 + 4;
      if ( *v66 >= 0xFFFFFFFC || (unsigned int *)((char *)v66 + v77) < v66 )
      {
        goto LABEL_10;
      }
      v66 = (unsigned int *)((char *)v66 + v77);
    }
    if ( v66 + 1 < v66 )
    {
      goto LABEL_10;
    }
    if ( (char *)v66 + v60 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_168;
    }
    *v66 = v60;
    memcpy_0(v66 + 1, v3, v60);
  }
  else
  {
    v2 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
    if ( v2 < 0 )
    {
      goto LABEL_11;
    }
  }
  v68 = ++LODWORD(lpMem[0]);
  if ( lpMem[1] )
  {
    v69 = (char *)lpMem[1];
    for ( k = 0; k < v68; ++k )
    {
      v78 = *(_DWORD *)v69 + 4;
      if ( *(_DWORD *)v69 >= 0xFFFFFFFC || &v69[v78] < v69 )
      {
        goto LABEL_10;
      }
      v69 += v78;
    }
    if ( v69 + 4 < v69 )
    {
      goto LABEL_10;
    }
    if ( v69 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_168;
    }
    v71 = v643;
    *(_DWORD *)v69 = 8;
    *(_QWORD *)(v69 + 4) = v71;
  }
  else
  {
    v2 = RtlUIntAdd(HIDWORD(lpMem[0]), 0xCu, (UINT *)lpMem + 1);
    if ( v2 < 0 )
    {
      goto LABEL_11;
    }
  }
  ++LODWORD(lpMem[0]);
  v662 = 0LL;
  if ( StringLengthWorkerW(psz, (size_t)v69, &v662) < 0 )
  {
    v662 = 0LL;
LABEL_178:
    v2 = -1073741762;
    goto LABEL_11;
  }
  v72 = v662 + 1;
  if ( v662 + 1 < v662 )
  {
    v662 = -1LL;
    goto LABEL_10;
  }
  ++v662;
  v73 = (unsigned int)(2 * v72);
  if ( !(_DWORD)v73 )
  {
    v2 = -1073741811;
    goto LABEL_186;
  }
  if ( lpMem[1] )
  {
    v74 = lpMem[1];
    for ( m = 0; m < LODWORD(lpMem[0]); ++m )
    {
      v90 = *v74 + 4;
      if ( *v74 >= 0xFFFFFFFC || (_DWORD *)((char *)v74 + v90) < v74 )
      {
        goto LABEL_185;
      }
      v74 = (_DWORD *)((char *)v74 + v90);
    }
    if ( v74 + 1 >= v74 )
    {
      v2 = 0;
      if ( (char *)v74 + v73 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        v2 = -1073741789;
      }
      else
      {
        *v74 = v73;
        memcpy_0(v74 + 1, psz, (unsigned int)v73);
        ++LODWORD(lpMem[0]);
      }
      goto LABEL_186;
    }
LABEL_185:
    v2 = -1073741675;
    goto LABEL_186;
  }
  if ( (unsigned int)v73 >= 0xFFFFFFFC )
  {
    goto LABEL_185;
  }
  v2 = RtlUIntAdd(HIDWORD(lpMem[0]), v73 + 4, (UINT *)lpMem + 1);
  if ( v2 >= 0 )
  {
    ++LODWORD(lpMem[0]);
    v2 = 0;
  }
LABEL_186:
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  if ( lpMem[1] )
  {
    v91 = lpMem[1];
    v92 = 0;
    v93 = 4;
    while ( v92 < LODWORD(lpMem[0]) )
    {
      v98 = *v91 + 4;
      if ( v98 < 4 || (_DWORD *)((char *)v91 + v98) < v91 )
      {
        goto LABEL_10;
      }
      v91 = (_DWORD *)((char *)v91 + v98);
      ++v92;
    }
    if ( v91 + 1 < v91 )
    {
      goto LABEL_10;
    }
    if ( v91 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      goto LABEL_168;
    }
    *v91 = 4;
    v91[1] = 0;
  }
  else
  {
    v2 = RtlUIntAdd(HIDWORD(lpMem[0]), 8u, (UINT *)lpMem + 1);
    if ( v2 < 0 )
    {
      goto LABEL_11;
    }
    v93 = 4;
  }
  v94 = ++LODWORD(lpMem[0]);
  if ( lpMem[1] )
  {
    v95 = lpMem[1];
    for ( n = 0; n < v94; ++n )
    {
      v99 = *v95 + 4;
      if ( v99 < 4 || (_DWORD *)((char *)v95 + v99) < v95 )
      {
        goto LABEL_10;
      }
      v95 = (_DWORD *)((char *)v95 + v99);
    }
    if ( v95 + 1 < v95 )
    {
      goto LABEL_10;
    }
    if ( v95 + 2 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      *v95 = 4;
      v95[1] = 4;
      goto LABEL_199;
    }
LABEL_168:
    v2 = -1073741789;
    goto LABEL_11;
  }
  v2 = RtlUIntAdd(HIDWORD(lpMem[0]), 8u, (UINT *)lpMem + 1);
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
LABEL_199:
  ++LODWORD(lpMem[0]);
  LODWORD(Size) = 0;
  LODWORD(v639) = 36;
  v2 = RtlUIntAdd(v93, v93, (UINT *)&Size);
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  v2 = RtlUIntAdd(0x24u, Size, (UINT *)&v639);
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  LODWORD(Size) = 0;
  v2 = RtlUIntAdd(v97, v97, (UINT *)&Size);
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  v2 = RtlUIntAdd(v639, Size, (UINT *)&v639);
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  LODWORD(v630) = v639;
  LODWORD(v648) = 0;
  v628 = 0LL;
  v636 = 0LL;
  LODWORD(v639) = 0;
  psz = 0LL;
  uAddend[0] = 0;
  v642 = 0LL;
  v645 = 0LL;
  v635 = __rdtsc();
  if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
    || (v652 = v6, v586 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8, v673 = v3, v586 < HIDWORD(lpMem[0]) + 8) )
  {
    v2 = -805306219;
    goto LABEL_11;
  }
  v587 = v586;
  v588 = GetProcessHeap();
  v637 = HeapAlloc(v588, 8u, (unsigned int)v587);
  v142 = (char *)v637;
  if ( !v637 )
  {
    v2 = -805306345;
    goto LABEL_246;
  }
  v589 = (char *)v637 + 4;
  *(_DWORD *)v637 = lpMem[0];
  if ( v142 + 4 < v142 || (*v589 = HIDWORD(lpMem[0]), v142 + 8 < v142 + 4) )
  {
    v632 = v142;
    v142 = 0LL;
    v637 = 0LL;
    v652 = v6;
    v673 = v3;
    v143 = GetProcessHeap();
    HeapFree(v143, 0, v632);
    v2 = -805306219;
    goto LABEL_222;
  }
  *(_QWORD *)&v142[v587 - 8] = v635;
  memcpy_0(v589 + 1, lpMem[1], HIDWORD(lpMem[0]));
  LODWORD(v648) = v587;
  v638 = 0LL;
  if ( !v142 )
  {
    v2 = -805306355;
    goto LABEL_11;
  }
  if ( !(_DWORD)v587 || (dwBytes = (unsigned int)v587 + 8LL, (v632 = MemoryAlloc(dwBytes)) == 0LL) )
  {
    v2 = -805306367;
    goto LABEL_223;
  }
  v144 = 0LL;
  LOBYTE(v634) = 0;
  v145 = 0;
  do
  {
    v145 ^= v142[v144++];
  }
  while ( v144 < (unsigned int)v587 );
  LOBYTE(v634) = v145;
  v146 = (unsigned int)v648;
  v147 = 0;
  LODWORD(v650) = 0;
  v148 = (char *)v632;
  LODWORD(Size) = 0;
  v149 = -1;
  v672 = (LPVOID)0xC81ECB17B1B54A58LL;
  *(_QWORD *)v649 = v632;
  v150 = v142;
  v151 = v648 & 7;
  if ( (v648 & 7) != 0 )
  {
    v152 = 0;
    puResult = 0;
    LODWORD(v650) = 0;
    v153 = v654;
    v154 = v630;
    v155 = 0;
    do
    {
      v156 = (unsigned __int8)*v150++;
      if ( v155 >= 4 )
      {
        v157 = (v156 << v153) | v650;
        LODWORD(v650) = v157;
      }
      else
      {
        v157 = v650;
        v152 |= v156 << (v153 - 32);
      }
      ++v155;
      v153 -= 8;
    }
    while ( (int)v155 < v151 );
    v1 = v658;
    v147 = v152 ^ 0xB17A307A;
    v158 = v157 ^ 0x42F6B18D;
    v159 = v152 ^ 0xB17A307A;
    LODWORD(Size) = 0;
    v160 = v157 ^ 0x42F6B18D;
    do
    {
      LODWORD(v630) = v154;
      LODWORD(v650) = v157;
      v641 = (LPVOID)(*(_QWORD *)v649 + 1LL);
      if ( (int)Size >= 4 )
      {
        v160 = (v160 << 8) | HIBYTE(v160);
        v161 = v160;
      }
      else
      {
        v159 = (v159 << 8) | HIBYTE(v159);
        v161 = v159;
      }
      **(_BYTE **)v649 = v161;
      LODWORD(Size) = Size + 1;
      v154 = v630;
      *(_QWORD *)v649 = v641;
      v157 = v650;
    }
    while ( (int)Size < v151 );
    v148 = (char *)v641;
    LODWORD(Size) = v152;
    v637 = v142;
    v673 = v3;
    v652 = v6;
    if ( (unsigned int)v151 > 4 )
    {
      v149 = v158 >> (8 * (8 - v151)) << (8 * (8 - v151));
    }
    else
    {
      v149 = 0;
      if ( (unsigned int)v151 < 4 )
      {
        v147 = v147 >> (8 * (4 - v151)) << (8 * (4 - v151));
      }
    }
    v146 = (unsigned int)v648;
  }
  v635 = v146 >> 3;
  if ( v146 >> 3 )
  {
    v162 = Size;
    v163 = v650;
    v164 = v635;
    puResult = WORD1(v672);
    v656[0] = HIWORD(v672);
    v649[0] = HIDWORD(v672) ^ 0xB1B54A58;
    v165 = HIDWORD(v672) ^ 0xB1B54A58;
    v166 = (unsigned __int8 *)(v150 + 2);
    v641 = v148 + 7;
    do
    {
      v167 = v166[1] | ((*v166 | ((*(v166 - 1) | (*(v166 - 2) << 8)) << 8)) << 8);
      v168 = v166[5] | ((v166[4] | ((v166[3] | (v166[2] << 8)) << 8)) << 8);
      v635 = (SIZE_T)(v166 + 8);
      v169 = v168 ^ v149;
      v170 = v147 ^ v167 ^ (v169 - 19032);
      v171 = __ROR4__(v170, 15);
      v172 = HIDWORD(v672) ^ v170;
      v173 = (__ROR4__(v172, 7) + WORD1(v672) * v171) ^ v169;
      v174 = (WORD2(v672) * __ROR4__(v173 - 1313519016, 9) - __ROR4__(v173, 10)) ^ v172;
      v175 = (__ROR4__(v174, 27) + HIWORD(v672) * __ROR4__(WORD2(v672) ^ v174, 28)) ^ v173;
      v176 = (HIDWORD(v672) - (v175 ^ 0xB1B54A58)) ^ v174;
      v177 = (WORD1(v672) * (v176 - 19032) - (v176 >> 6)) ^ v175;
      v178 = (19032 * (WORD2(v672) ^ __ROR4__(v177, 15))) ^ v176;
      v179 = (WORD2(v672) * (v656[0] + __ROR4__(~v178, 3))) ^ v177;
      v180 = (v179 - 19032 - HIDWORD(v672)) ^ v178;
      v181 = (puResult * (v656[0] ^ v180)) ^ __ROR4__(v180, 10) ^ v179;
      v182 = __ROR4__(v181, 3) ^ (WORD2(v672) * __ROR4__(v181 ^ 0x4A58, 26)) ^ v180;
      v183 = (19032 * (__ROR4__(v182, 15) - HIWORD(v672))) ^ v181;
      v184 = (v183 >> 15) ^ (19032 * ((8 * (v183 - WORD2(v672))) | ((v183 - WORD2(v672)) >> 29))) ^ (v183 >> 1) ^ (19032 * (HIWORD(v672) ^ v183)) ^ v182;
      v185 = (WORD1(v672) * (v184 - WORD2(v672)) - (v184 >> 13)) ^ v183;
      v186 = __ROR4__(v185, 11) ^ (WORD2(v672) * __ROR4__(-1313519016 - v185, 9)) ^ v184;
      v187 = (v186 - HIWORD(v672) + 1313519016) ^ v185;
      v188 = (19032 * (puResult ^ v187) - __ROR4__(v187, 7)) ^ v186;
      v189 = (WORD1(v672) * __ROR4__(HIWORD(v672) ^ v188, 28) - __ROR4__(v188, 16)) ^ v187;
      v190 = (__ROR4__(v189, 4) + WORD2(v672) * __ROR4__(-1313519016 - v189, 10)) ^ v188;
      v191 = __ROR4__(v190, 9) ^ (HIWORD(v672) * __ROR4__(v190 + 1313519016, 4)) ^ v189;
      v192 = (19032 * __ROR4__(HIDWORD(v672) ^ v191, 24) - __ROR4__(v191, 30)) ^ v190;
      v193 = (WORD1(v672) * __ROR4__(HIDWORD(v672) - v192, 11) - __ROR4__(v192, 12)) ^ v191;
      v194 = (v193 >> 8) ^ (WORD2(v672) * (v193 ^ WORD1(v672))) ^ v192;
      v195 = v194 ^ v165;
      v147 = v162 ^ v194;
      v196 = v163 ^ v195 ^ v193;
      v197 = v641;
      v649[0] = v196;
      *((char *)v641 - 4) = v147;
      *v197 = v196;
      *(v197 - 5) = BYTE1(v147);
      *(v197 - 1) = BYTE1(v196);
      *(v197 - 6) = (unsigned __int16)(v147 >> 8) >> 8;
      v198 = (((v196 >> 8) | (v196 << 24)) >> 8) | (((v196 >> 8) | (v196 << 24)) << 24);
      *(v197 - 2) = (unsigned __int16)(v196 >> 8) >> 8;
      *(v197 - 7) = __ROR4__((((v147 >> 8) | (v147 << 24)) >> 8) | (((v147 >> 8) | (v147 << 24)) << 24), 8);
      v641 = (char *)v641 + 8;
      v162 = v167;
      v149 = v649[0];
      v166 = (unsigned __int8 *)v635;
      *(v197 - 3) = __ROR4__(v198, 8);
      v163 = v168;
      --v164;
    }
    while ( v164 );
    v1 = v658;
    v6 = v652;
    v3 = v673;
    v142 = (char *)v637;
  }
  *(_QWORD *)((char *)v632 + (unsigned int)v648) = (unsigned __int8)v634;
  v199 = GetProcessHeap();
  v200 = (wchar_t *)HeapAlloc(v199, 8u, 0x30uLL);
  v646 = v200;
  v201 = 0LL;
  if ( v200 )
  {
    v201 = v200;
  }
  v637 = v201;
  v635 = 0LL;
  v202 = v200 == 0LL ? 0xC0000017 : 0;
  if ( v200 )
  {
    v203 = v637;
    *(_DWORD *)v637 = dwBytes;
    v204 = GetProcessHeap();
    v205 = HeapAlloc(v204, 8u, (unsigned int)dwBytes);
    if ( v205
      && (v203[1] = v205,
          memcpy_0(v205, v632, (unsigned int)dwBytes),
          puResult = v630,
          *((_DWORD *)v203 + 4) = 160,
          v206 = GetProcessHeap(),
          (v207 = HeapAlloc(v206, 8u, 0xA0uLL)) != 0LL) )
    {
      v203[3] = v207;
      v208 = (_OWORD *)v203[3];
      LODWORD(v630) = puResult;
      *v208 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
      v208[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
      v208[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
      v208[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
      v208[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
      v208[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
      v208[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
      v208[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
      v208[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
      v208[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
      *((_DWORD *)v203 + 8) = 8;
      v209 = GetProcessHeap();
      v210 = HeapAlloc(v209, 8u, 8uLL);
      if ( v210 )
      {
        v203[5] = v210;
        v211 = (size_t *)v637;
        v202 = 0;
        **((_QWORD **)v637 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v212 = v211;
LABEL_354:
        v638 = 0LL;
        goto LABEL_355;
      }
      v202 = -1073741801;
      LODWORD(v630) = puResult;
    }
    else
    {
      v202 = -1073741801;
    }
  }
  v213 = v637;
  if ( v637 )
  {
    v635 = *((_QWORD *)v637 + 1);
    if ( v635 )
    {
      v214 = GetProcessHeap();
      HeapFree(v214, 0, (LPVOID)v635);
      v213 = v637;
      *((_QWORD *)v637 + 1) = 0LL;
    }
    v635 = v213[3];
    if ( v635 )
    {
      v215 = GetProcessHeap();
      HeapFree(v215, 0, (LPVOID)v635);
      v213 = v637;
      *((_QWORD *)v637 + 3) = 0LL;
    }
    v635 = v213[5];
    if ( v635 )
    {
      v216 = GetProcessHeap();
      HeapFree(v216, 0, (LPVOID)v635);
      *((_QWORD *)v637 + 5) = 0LL;
    }
    v217 = GetProcessHeap();
    HeapFree(v217, 0, v637);
  }
  if ( v202 >= 0 )
  {
    v212 = (size_t *)v638;
    goto LABEL_354;
  }
  v212 = 0LL;
LABEL_355:
  v628 = v212;
  v218 = GetProcessHeap();
  HeapFree(v218, 0, v632);
  v219 = v638;
  if ( v638 )
  {
    v635 = *((_QWORD *)v638 + 1);
    if ( v635 )
    {
      v612 = GetProcessHeap();
      HeapFree(v612, 0, (LPVOID)v635);
      v219 = v638;
      *((_QWORD *)v638 + 1) = 0LL;
    }
    v635 = v219[3];
    if ( v635 )
    {
      v613 = GetProcessHeap();
      HeapFree(v613, 0, (LPVOID)v635);
      v219 = v638;
      *((_QWORD *)v638 + 3) = 0LL;
    }
    v635 = v219[5];
    if ( v635 )
    {
      v614 = GetProcessHeap();
      HeapFree(v614, 0, (LPVOID)v635);
      *((_QWORD *)v638 + 5) = 0LL;
    }
    v615 = GetProcessHeap();
    HeapFree(v615, 0, v638);
    v220 = v628;
  }
  else
  {
    v220 = v628;
  }
  v2 = v202 | 0x10000000;
  if ( v2 < 0 )
  {
    goto LABEL_222;
  }
  v221 = (const void **)v220;
  v641 = v220 + 4;
  puResult = *((_DWORD *)v220 + 8);
  v632 = v220 + 2;
  v649[0] = *((_DWORD *)v220 + 4);
  if ( *(_DWORD *)v220 >= 0xFFFFFFFC )
  {
LABEL_359:
    v2 = -805306219;
    goto LABEL_222;
  }
  v222 = *(_DWORD *)v220 + 8;
  v628 = v220;
  if ( v222 < *(_DWORD *)v220 + 4
    || (v223 = v222 + v649[0], v222 + v649[0] < v222)
    || (v224 = v223 + 4, v223 + 4 < v223)
    || v224 + puResult < v224 )
  {
    v2 = -805306219;
    v628 = v220;
    goto LABEL_222;
  }
  dwBytes = v224 + puResult;
  v225 = GetProcessHeap();
  v226 = HeapAlloc(v225, 8u, dwBytes);
  v673 = v226;
  if ( v226 )
  {
    *v226 = *(_DWORD *)v221;
    v635 = (SIZE_T)(v226 + 1);
    if ( v226 + 1 < v226 )
    {
      v673 = v226;
    }
    else
    {
      memcpy_0(v226 + 1, v221[1], *(unsigned int *)v221);
      v227 = (_DWORD *)(v635 + *(unsigned int *)v221);
      if ( (unsigned __int64)v227 >= v635 )
      {
        v228 = (unsigned int *)v632;
        *v227 = *(_DWORD *)v632;
        v635 = (SIZE_T)(v227 + 1);
        if ( v227 + 1 >= v227 )
        {
          memcpy_0(v227 + 1, v221[3], *v228);
          v244 = v635;
          v245 = (_DWORD *)(v635 + *(unsigned int *)v632);
          v635 = (SIZE_T)v245;
          if ( (unsigned __int64)v245 >= v244 )
          {
            v246 = (unsigned int *)v641;
            *v245 = *(_DWORD *)v641;
            if ( v245 + 1 >= v245 )
            {
              memcpy_0(v245 + 1, v221[5], *v246);
              if ( v635 + 4 + *(unsigned int *)v641 >= v635 + 4 )
              {
                v232 = v221;
                v235 = dwBytes;
                v234 = v630;
                v237 = v673;
                LODWORD(v639) = dwBytes;
                v236 = v142;
                v636 = v673;
                v632 = v221;
                v638 = v142;
                dwBytes = (SIZE_T)v6;
                v641 = v3;
                goto LABEL_371;
              }
            }
          }
        }
      }
    }
    v229 = -1073741675;
    v230 = GetProcessHeap();
    HeapFree(v230, 0, v673);
    v231 = v636;
    v232 = v628;
    v233 = (int)v636;
  }
  else
  {
    v232 = v628;
    v231 = 0LL;
    v233 = 0;
    v636 = 0LL;
    LODWORD(v639) = 0;
    v229 = -1073741801;
  }
  v234 = v630;
  v2 = v229 | 0x10000000;
  v638 = v142;
  v235 = v233;
  dwBytes = (SIZE_T)v6;
  v236 = v142;
  v641 = v3;
  v237 = v231;
  v632 = v232;
  if ( v2 < 0 )
  {
    goto LABEL_222;
  }
LABEL_371:
  v238 = -1;
  if ( v234 < 0xFFFFFFF8 )
  {
    v238 = v234 + 8;
  }
  v2 = v234 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
  if ( v234 + 8 < 8 )
  {
    if ( v2 < 0 )
    {
      goto LABEL_222;
    }
    v240 = v636;
    v252 = uAddend[0];
  }
  else
  {
    v239 = (v238 + 7) & 0xFFFFFFF8;
    if ( v239 < v238 )
    {
LABEL_381:
      v2 = -1073741675;
      goto LABEL_222;
    }
    v142 = v236;
    v232 = v632;
    v3 = v641;
    v240 = v237;
    LODWORD(v639) = v235;
    v6 = (void *)dwBytes;
    v636 = v237;
    v628 = (size_t *)v632;
    if ( v239 + 8 < v239 )
    {
      v142 = (char *)v638;
      v2 = -1073741675;
      v628 = (size_t *)v632;
      v636 = v237;
      goto LABEL_222;
    }
    if ( !lpMem[1] )
    {
      goto LABEL_859;
    }
    v628 = (size_t *)v632;
    v636 = v237;
    if ( LODWORD(lpMem[0]) <= 1 )
    {
      goto LABEL_859;
    }
    v241 = (unsigned int *)lpMem[1];
    for ( LODWORD(Size) = 0; ; LODWORD(Size) = Size + 1 )
    {
      v242 = v241 + 1;
      v243 = *v241;
      v637 = v240;
      if ( (_DWORD)Size )
      {
        break;
      }
      v636 = v240;
      v628 = (size_t *)v632;
      if ( v242 < v241 )
      {
        goto LABEL_381;
      }
      v241 = (unsigned int *)((char *)v242 + v243);
      LODWORD(v639) = v235;
      if ( (unsigned int *)((char *)v242 + v243) < v242 )
      {
        v240 = v637;
        v2 = -1073741675;
        goto LABEL_221;
      }
    }
    if ( v242 < v241 )
    {
      goto LABEL_381;
    }
    v628 = (size_t *)v632;
    v636 = v240;
    if ( LODWORD(lpMem[0]) <= 2 )
    {
LABEL_859:
      v2 = -1073741811;
      goto LABEL_222;
    }
    v247 = (UINT *)lpMem[1];
    for ( LODWORD(Size) = 0; ; LODWORD(Size) = Size + 1 )
    {
      v649[0] = *v247;
      v248 = v247 + 1;
      v637 = v240;
      if ( (unsigned int)Size >= 2 )
      {
        break;
      }
      v636 = v240;
      v628 = (size_t *)v632;
      if ( v248 < v247 )
      {
        goto LABEL_381;
      }
      v247 = (UINT *)((char *)v248 + *v247);
      LODWORD(v639) = v235;
      if ( v247 < v248 )
      {
        v240 = v637;
        v2 = -1073741675;
        goto LABEL_221;
      }
    }
    if ( v248 < v247 )
    {
      goto LABEL_381;
    }
    v636 = v240;
    v628 = (size_t *)v632;
    if ( v239 + 12 < 4
      || (v249 = v239 + 16, v239 + 16 < v239 + 12)
      || (v250 = v249 + v243, v249 + (unsigned int)v243 < v249)
      || (v251 = v250 + 4, v250 + 4 < v250)
      || (v252 = v251 + v649[0], uAddend[0] = v251 + v649[0], v251 + v649[0] < v251) )
    {
      v2 = -1073741675;
      goto LABEL_221;
    }
    if ( v252 > 0x400000 )
    {
      v2 = -2147418113;
      goto LABEL_222;
    }
    v628 = (size_t *)v632;
    v636 = v240;
  }
  v635 = (SIZE_T)v240;
  v632 = v232;
  v253 = v252;
  v254 = GetProcessHeap();
  *(_QWORD *)&v255 = HeapAlloc(v254, 8u, v253);
  *((_QWORD *)&v255 + 1) = psz;
  if ( (_QWORD)v255 )
  {
    *((_QWORD *)&v255 + 1) = v255;
  }
  psz = (STRSAFE_PCNZWCH)*((_QWORD *)&v255 + 1);
  v2 = (_QWORD)v255 != 0LL ? 0x10000000 : -805306345;
  if ( (_QWORD)v255 )
  {
    phModule = 0LL;
    *(_QWORD *)&v255 = v636;
    v670 = 0LL;
    v671 = 0LL;
    if ( !v636 || !*((_QWORD *)&v255 + 1) )
    {
      v2 = -2147024809;
      goto LABEL_222;
    }
    v670 = v255;
    LODWORD(v671) = v639;
    *(_QWORD *)((char *)&v671 + 4) = uAddend[0];
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v257 = ProcAddress(134LL, &v670);
      v2 = v257 | 0x10000000;
      if ( v257 >= 0 )
      {
        v258 = DWORD1(v671);
        goto LABEL_416;
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v2 >= 0 )
      {
        v2 = -2147467259;
      }
    }
    if ( v2 == -805306333 )
    {
      v2 = -2147024774;
      goto LABEL_222;
    }
    if ( v2 < 0 )
    {
      goto LABEL_222;
    }
    v258 = uAddend[0];
LABEL_416:
    v638 = 0LL;
    if ( v258 < 4 )
    {
      goto LABEL_505;
    }
    v259 = *(unsigned int *)psz;
    v260 = psz + 2;
    v656[0] = *(_DWORD *)psz;
    if ( psz + 2 < psz )
    {
      goto LABEL_359;
    }
    v232 = v632;
    v636 = (LPVOID)v635;
    v628 = (size_t *)v632;
    if ( v258 - 4 < (unsigned int)v259 )
    {
      v2 = -805306306;
    }
    else
    {
      v261 = (_DWORD *)((char *)v260 + v259);
      v631 = v259;
      v646 = (wchar_t *)((char *)v260 + v259);
      if ( (STRSAFE_PCNZWCH)((char *)v260 + v259) >= v260 )
      {
        v262 = v259 + 4;
        if ( (unsigned int)v259 >= 0xFFFFFFFC )
        {
LABEL_436:
          v2 = -805306219;
LABEL_437:
          v628 = (size_t *)v232;
LABEL_438:
          v636 = (LPVOID)v635;
          goto LABEL_222;
        }
        if ( v258 - v262 >= 4 )
        {
          v263 = (unsigned int)*v261;
          v264 = v261 + 1;
          LODWORD(Size) = *v261;
          v636 = (LPVOID)v635;
          v628 = (size_t *)v632;
          if ( v261 + 1 < v261 )
          {
            goto LABEL_359;
          }
          v265 = v262 + 4;
          v240 = (void *)v635;
          if ( v262 + 4 < v262 )
          {
            goto LABEL_427;
          }
          if ( v258 - v265 >= (unsigned int)v263 )
          {
            v266 = (_DWORD *)((char *)v264 + v263);
            v630 = v263;
            v636 = (LPVOID)v635;
            v628 = (size_t *)v632;
            if ( (_DWORD *)((char *)v264 + v263) < v264 )
            {
              goto LABEL_359;
            }
            v267 = v263 + v265;
            v240 = (void *)v635;
            if ( (unsigned int)v263 + v265 < v265 )
            {
LABEL_427:
              v2 = -805306219;
LABEL_221:
              v628 = (size_t *)v232;
              v636 = v240;
              goto LABEL_222;
            }
            if ( v258 - v267 >= 4 )
            {
              v268 = *v266;
              uAddend[0] = *v266;
              v639 = (size_t)(v266 + 1);
              v636 = (LPVOID)v635;
              v628 = (size_t *)v632;
              if ( v266 + 1 < v266 )
              {
                goto LABEL_359;
              }
              puResult = v267 + 4;
              if ( v267 + 4 < v267 )
              {
                v2 = -805306219;
                v628 = (size_t *)v632;
                v636 = (LPVOID)v635;
                goto LABEL_222;
              }
              dwBytes = v635;
              v632 = v6;
              v650 = (SIZE_T)v3;
              v648 = (size_t)v232;
              if ( v258 - puResult >= v268 )
              {
                v649[0] = v268 + puResult;
                if ( v268 + puResult < puResult )
                {
                  goto LABEL_436;
                }
                if ( v258 != v649[0] )
                {
                  v2 = -805306306;
                  goto LABEL_437;
                }
                if ( v656[0] + v268 + (_DWORD)Size + 12LL != v258 )
                {
                  v2 = -805306306;
                  v628 = (size_t *)v648;
                  goto LABEL_438;
                }
                v269 = GetProcessHeap();
                v270 = (size_t *)HeapAlloc(v269, 8u, 0x30uLL);
                v271 = 0LL;
                v635 = (SIZE_T)v270;
                if ( v270 )
                {
                  v271 = v270;
                }
                v672 = v271;
                v272 = v270 == 0LL ? 0xC0000017 : 0;
                v273 = v632;
                v274 = v648;
                v6 = v632;
                v275 = (void *)dwBytes;
                v628 = (size_t *)v648;
                v652 = v632;
                v636 = (LPVOID)dwBytes;
                v673 = v3;
                v637 = v142;
                if ( !v635 )
                {
                  goto LABEL_514;
                }
                v276 = (unsigned __int64)(psz + 2);
                if ( psz == (STRSAFE_PCNZWCH)-4LL )
                {
                  *(_DWORD *)v271 &= v276;
                  v277 = v639;
                  v271[1] &= v276;
                  v6 = v273;
                  v639 = v277;
                  v628 = (size_t *)v274;
                  v652 = v273;
                  v636 = v275;
                }
                else
                {
                  *(_DWORD *)v271 = v656[0];
                  v343 = GetProcessHeap();
                  v344 = v631;
                  v345 = HeapAlloc(v343, 8u, v631);
                  if ( !v345 )
                  {
                    v272 = -1073741801;
                    v3 = (void *)v650;
                    v6 = v632;
                    v628 = (size_t *)v648;
                    v636 = (LPVOID)dwBytes;
                    v673 = (LPVOID)v650;
                    v652 = v632;
                    v637 = v142;
LABEL_514:
                    v353 = v672;
                    if ( v672 )
                    {
                      v631 = *((_QWORD *)v672 + 1);
                      if ( v631 )
                      {
                        v354 = GetProcessHeap();
                        HeapFree(v354, 0, (LPVOID)v631);
                        v353 = v672;
                        *((_QWORD *)v672 + 1) = 0LL;
                      }
                      v631 = v353[3];
                      if ( v631 )
                      {
                        v355 = GetProcessHeap();
                        HeapFree(v355, 0, (LPVOID)v631);
                        v353 = v672;
                        *((_QWORD *)v672 + 3) = 0LL;
                      }
                      v631 = v353[5];
                      if ( v631 )
                      {
                        v356 = GetProcessHeap();
                        HeapFree(v356, 0, (LPVOID)v631);
                        *((_QWORD *)v672 + 5) = 0LL;
                      }
                      v357 = GetProcessHeap();
                      HeapFree(v357, 0, v672);
                    }
                    v271 = (size_t *)v638;
LABEL_452:
                    if ( v272 < 0 )
                    {
                      v642 = 0LL;
                      if ( v271 )
                      {
                        v631 = v271[1];
                        if ( v631 )
                        {
                          v349 = GetProcessHeap();
                          HeapFree(v349, 0, (LPVOID)v631);
                          v271 = (size_t *)v638;
                          *((_QWORD *)v638 + 1) = 0LL;
                        }
                        v631 = v271[3];
                        if ( v631 )
                        {
                          v350 = GetProcessHeap();
                          HeapFree(v350, 0, (LPVOID)v631);
                          v271 = (size_t *)v638;
                          *((_QWORD *)v638 + 3) = 0LL;
                        }
                        v631 = v271[5];
                        if ( v631 )
                        {
                          v351 = GetProcessHeap();
                          HeapFree(v351, 0, (LPVOID)v631);
                          *((_QWORD *)v638 + 5) = 0LL;
                        }
                        v352 = GetProcessHeap();
                        HeapFree(v352, 0, v638);
                        v642 = 0LL;
                      }
                    }
                    else
                    {
                      v642 = v271;
                    }
                    v2 = v272 | 0x10000000;
                    if ( v2 < 0 )
                    {
                      goto LABEL_222;
                    }
                    v283 = v642;
                    if ( !v642 || (v635 = *((_QWORD *)v642 + 1)) == 0 || !*(_DWORD *)v642 )
                    {
                      v2 = -805306355;
                      goto LABEL_222;
                    }
                    v641 = (LPVOID)(*(unsigned int *)v642 - 8LL);
                    v645 = MemoryAlloc((SIZE_T)v641);
                    v284 = (UINT *)v645;
                    if ( !v645 )
                    {
LABEL_477:
                      v645 = 0LL;
                      v2 = -805306367;
                      goto LABEL_222;
                    }
                    v285 = 0;
                    v286 = (unsigned __int8 *)v635;
                    v638 = (LPVOID)((unsigned __int8)v641 & 7);
                    v287 = (char *)v645;
                    LOBYTE(v634) = 0;
                    v672 = (LPVOID)0x7F1137FAB69605ELL;
                    dwBytes = v635;
                    v632 = v645;
                    if ( ((unsigned __int8)v641 & 7) != 0 )
                    {
                      LODWORD(v639) = 0;
                      LODWORD(v650) = 0;
                      LODWORD(v648) = 0;
                      v288 = v628;
                      v289 = v636;
                      v290 = 0;
                      uAddend[0] = v654;
                      v291 = 0;
                      do
                      {
                        v292 = *v286++;
                        LODWORD(v639) = v292;
                        v293 = uAddend[0];
                        if ( (unsigned int)v648 >= 4 )
                        {
                          LODWORD(v639) = (_DWORD)v639 << SLOBYTE(uAddend[0]);
                          v291 |= v639;
                        }
                        else
                        {
                          LODWORD(v639) = (_DWORD)v639 << (LOBYTE(uAddend[0]) - 32);
                          v290 |= v639;
                          v293 = uAddend[0];
                        }
                        LODWORD(v648) = v648 + 1;
                        uAddend[0] = v293 - 8;
                      }
                      while ( (int)v648 < (int)v638 );
                      dwBytes = (SIZE_T)v286;
                      v294 = (SIZE_T)v286;
                      v295 = v290 ^ 0x92F65A5;
                      LODWORD(v650) = v290;
                      v1 = v658;
                      v296 = v291 ^ 0x699A899C;
                      LODWORD(Size) = 0;
                      v297 = v650;
                      LODWORD(v639) = v291;
                      v285 = v634;
                      puResult = v295;
                      v656[0] = v296;
                      do
                      {
                        v628 = v288;
                        v646 = (wchar_t *)((char *)v632 + 1);
                        if ( (int)Size >= 4 )
                        {
                          v298 = (v656[0] << 8) | ((unsigned __int64)v656[0] >> 24);
                          v656[0] = v298;
                        }
                        else
                        {
                          v298 = (puResult << 8) | ((unsigned __int64)puResult >> 24);
                          puResult = v298;
                        }
                        *(_BYTE *)v632 = v298;
                        v632 = v646;
                        v299 = (int)Size + 1 < (int)v638;
                        LODWORD(Size) = Size + 1;
                        v288 = v628;
                      }
                      while ( v299 );
                      LODWORD(v650) = v297;
                      v284 = (UINT *)v645;
                      dwBytes = v294;
                      LODWORD(v630) = v296;
                      v636 = v289;
                      v287 = (char *)v646;
                      LODWORD(Size) = v295;
                      v642 = v283;
                      v637 = v142;
                      v673 = v3;
                      v652 = v6;
                      if ( (unsigned int)v638 > 4 )
                      {
                        LODWORD(v630) = (unsigned int)v630 >> (8 * (8 - (_BYTE)v638)) << (8 * (8 - (_BYTE)v638));
                      }
                      else
                      {
                        LODWORD(v630) = 0;
                        if ( (unsigned int)v638 < 4 )
                        {
                          LODWORD(Size) = v295 >> (8 * (4 - (_BYTE)v638)) << (8 * (4 - (_BYTE)v638));
                        }
                      }
                      v300 = v650;
                    }
                    else
                    {
                      LODWORD(v639) = -1;
                      v300 = 0;
                      LODWORD(v630) = 0;
                      LODWORD(Size) = 0;
                    }
                    v301 = (char *)v641;
                    if ( (unsigned __int64)v641 >> 3 )
                    {
                      v305 = HIDWORD(v672);
                      v306 = v287 + 7;
                      v307 = Size;
                      v308 = HIDWORD(v672) ^ 0xAB69605E;
                      v309 = v630;
                      v310 = (unsigned __int8 *)(dwBytes + 2);
                      v311 = (unsigned __int64)v641 >> 3;
                      uAddend[0] = WORD2(v672);
                      v649[0] = WORD1(v672);
                      LODWORD(v648) = 24670;
                      v312 = v639;
                      do
                      {
                        v313 = v310[1] | ((*v310 | ((*(v310 - 1) | (*(v310 - 2) << 8)) << 8)) << 8);
                        v314 = v313 ^ v307;
                        v315 = v310[4] | ((v310[3] | (v310[2] << 8)) << 8);
                        v316 = v310[5];
                        v631 = (size_t)(v310 + 8);
                        v317 = v316 | (v315 << 8);
                        v318 = v308 ^ v314 ^ v317 ^ v309;
                        v319 = (__ROR4__(v318, 22) + uAddend[0] * __ROR4__(v318 + 1419157410, 27)) ^ v314;
                        v320 = (WORD1(v672) * __ROR4__(v319 + v305, 9) - __ROR4__(v319, 30)) ^ v318;
                        v321 = (v648 * (v320 - uAddend[0]) - (v320 >> 13)) ^ v319;
                        v322 = (HIWORD(v672) * __ROR4__(WORD1(v672) ^ v321, 26) - __ROR4__(v321, 30)) ^ v320;
                        v323 = (v305 - (v322 ^ 0xAB69605E)) ^ v321;
                        v324 = (v649[0] * (uAddend[0] ^ v323)) ^ __ROR4__(v323, 6) ^ v322;
                        v325 = (__ROR4__(v324, 30) + v648 * __ROR4__(v324 + v305, 15)) ^ v323;
                        v326 = (HIWORD(v672) * __ROR4__(v325 + 1419157410, 14) - __ROR4__(v325, 24)) ^ v324;
                        v327 = __ROR4__(v326, 10) ^ (uAddend[0] * __ROR4__(v326 ^ 0xAB69605E, 12)) ^ v325;
                        v328 = (v327 >> 10) ^ (WORD1(v672) * (v327 ^ HIWORD(v672))) ^ v326;
                        v329 = (HIWORD(v672) * (v648 + __ROR4__(~v328, 5))) ^ v327;
                        v330 = v328 ^ (v329 - HIWORD(v672)) ^ 0xAB69605E;
                        v331 = ((v330 >> 2) + uAddend[0] * __ROR4__(HIWORD(v672) ^ v330, 30)) ^ v329;
                        v332 = (__ROR4__(v331, 25) + WORD1(v672) * __ROR4__(v331 - v305, 6)) ^ v330;
                        v333 = (v648 * (uAddend[0] ^ v332) + __ROR4__(v332, 9)) ^ v331;
                        v334 = (__ROR4__(v333, 25) + HIWORD(v672) * __ROR4__(WORD1(v672) ^ v333, 27)) ^ v332;
                        v335 = v305 ^ v333 ^ v334 ^ 0xAB69605E;
                        v336 = (uAddend[0] * (__ROR4__(v335, 3) - WORD1(v672))) ^ v334;
                        v337 = (v648 * __ROR4__(v336 - v305, 1) - __ROR4__(v336, 6)) ^ v335;
                        v338 = (__ROR4__(v337, 18) + HIWORD(v672) * __ROR4__(v337 - 1419157410, 29)) ^ v336;
                        v339 = (uAddend[0] * __ROR4__(v338 - 1419157410, 17) - __ROR4__(v338, 14)) ^ v337;
                        v340 = (v339 >> 3) ^ (WORD1(v672) * (v648 ^ v339)) ^ v338;
                        v341 = __ROR4__(v340, 30);
                        v342 = __ROR4__(v305 ^ v340, 28);
                        v309 = v312 ^ v340;
                        v312 = v317;
                        v307 = v300 ^ v339 ^ v341 ^ (v648 * v342);
                        *(v306 - 4) = v307;
                        *v306 = v309;
                        v306 += 8;
                        *(v306 - 13) = (unsigned __int64)v307 >> 8;
                        *(v306 - 9) = BYTE1(v309);
                        v310 = (unsigned __int8 *)v631;
                        *(v306 - 14) = (unsigned __int16)((unsigned __int64)v307 >> 8) >> 8;
                        *(v306 - 10) = (unsigned __int16)(v309 >> 8) >> 8;
                        *(v306 - 15) = __ROR4__(
                                         ((((unsigned __int64)v307 >> 8) | (v307 << 24)) >> 8) | ((((unsigned __int64)v307 >> 8) | (v307 << 24)) << 24),
                                         8);
                        v300 = v313;
                        *(v306 - 11) = __ROR4__(
                                         (((v309 >> 8) | (v309 << 24)) >> 8) | (((v309 >> 8) | (v309 << 24)) << 24),
                                         8);
                        --v311;
                      }
                      while ( v311 );
                      v285 = v634;
                      v1 = v658;
                      v6 = v652;
                      v3 = v673;
                      v142 = (char *)v637;
                      v283 = v642;
                      v284 = (UINT *)v645;
                      v301 = (char *)v641;
                    }
                    v302 = 0LL;
                    if ( v301 )
                    {
                      do
                      {
                        v285 ^= *((_BYTE *)v284 + v302++);
                      }
                      while ( v302 < (unsigned __int64)v301 );
                    }
                    v303 = v283;
                    v304 = v636;
                    v631 = (size_t)v628;
                    v642 = v283;
                    if ( v285 != *(_QWORD *)&v301[v635] )
                    {
                      MemoryFree(v284);
                      goto LABEL_477;
                    }
                    v605 = (size_t *)v631;
                    v628 = (size_t *)v631;
                    v642 = v283;
                    if ( (unsigned int)v301 >= 4 )
                    {
                      v649[0] = *v284;
                      v631 = (size_t)(v284 + 1);
                      v628 = v605;
                      v642 = v283;
                      v645 = v284;
                      if ( v284 + 1 < v284 )
                      {
                        goto LABEL_769;
                      }
                      if ( (unsigned int)((_DWORD)v301 - 4) < 4 )
                      {
                        v585 = -1073741762;
LABEL_800:
                        v645 = v284;
                        v642 = v303;
                        v628 = v605;
                        goto LABEL_798;
                      }
                      v606 = v284[1];
                      v596 = v284 + 2;
                      puResult = v284[1];
                      *(_QWORD *)v656 = v284 + 2;
                      if ( (unsigned __int64)(v284 + 2) < v631 )
                      {
                        v585 = -1073741675;
LABEL_832:
                        v628 = v605;
                        v642 = v303;
                        v645 = v284;
                        goto LABEL_770;
                      }
                      v672 = v636;
                      v638 = v605;
                      v632 = v284;
                      if ( (int)v301 - 8 >= (unsigned int)v606 )
                      {
                        if ( (unsigned int)v606 < 0xFFFFFFF8 )
                        {
                          v593 = (SIZE_T)&v596[v606];
                          v639 = v606;
                          if ( (char *)v632 + (unsigned int)v301 < &v596[v606]
                            || (unsigned int)v301 + (_BYTE *)v632 - v596 - v606 >= 8 )
                          {
                            v585 = -1073741762;
                            v628 = (size_t *)v638;
                            v636 = v672;
                            v645 = v632;
                            v642 = v303;
                            goto LABEL_770;
                          }
                          v592 = v672;
                          v594 = 0LL;
                          LODWORD(Size) = 0;
                          v585 = 0;
                          v645 = v632;
                          v284 = (UINT *)v632;
                          v605 = (size_t *)v638;
                          *(_QWORD *)uAddend = 0LL;
                          v642 = v303;
                          v628 = (size_t *)v638;
                          v636 = v672;
                          if ( v596 )
                          {
                            v645 = v632;
                            v591 = v596;
                            v642 = v303;
                            v628 = (size_t *)v638;
                            if ( v593 >= (unsigned __int64)v596 )
                            {
                              *(_QWORD *)v656 = v596;
                              v636 = v672;
                              while ( 1 )
                              {
                                dwBytes = (SIZE_T)v638;
                                v631 = v593;
                                if ( (unsigned __int64)v591 >= v593 )
                                {
                                  break;
                                }
                                if ( v591 + 1 < v591 )
                                {
                                  goto LABEL_769;
                                }
                                v304 = v592;
                                v635 = v631;
                                v636 = v592;
                                v628 = (size_t *)v638;
                                v642 = v303;
                                v645 = v632;
                                *(_QWORD *)v656 = v596;
                                if ( (unsigned __int64)(v591 + 1) > v631 )
                                {
                                  v605 = (size_t *)dwBytes;
                                  v585 = -1073741811;
                                  v636 = v592;
                                  goto LABEL_832;
                                }
                                if ( *v591 >= 0xFFFFFFFC )
                                {
                                  goto LABEL_768;
                                }
                                v590 = (SIZE_T)v591 + (unsigned int)(*v591 + 4);
                                if ( v590 < (unsigned __int64)v591 )
                                {
                                  goto LABEL_768;
                                }
                                v585 = 0;
                                v591 = (_DWORD *)((char *)v591 + (unsigned int)(*v591 + 4));
                                if ( v590 > v635 )
                                {
                                  v585 = -1073741811;
                                  goto LABEL_800;
                                }
                                LODWORD(Size) = Size + 1;
                                v592 = v304;
                                v593 = v635;
                              }
                              if ( v591 == (_DWORD *)v593 )
                              {
                                v594 = *(void **)uAddend;
                                goto LABEL_791;
                              }
                              v585 = -1073741811;
                              goto LABEL_770;
                            }
                            v636 = v672;
                            goto LABEL_769;
                          }
LABEL_791:
                          v638 = v592;
                          v631 = (size_t)v605;
                          v641 = v303;
                          if ( puResult )
                          {
                            v595 = GetProcessHeap();
                            *(_QWORD *)uAddend = HeapAlloc(v595, 8u, v639);
                            v594 = *(void **)uAddend;
                            if ( !*(_QWORD *)uAddend )
                            {
                              v585 = -1073741801;
                              goto LABEL_770;
                            }
                            v596 = *(_BYTE **)v656;
                            v585 = 0;
                          }
                          if ( v596 )
                          {
                            memcpy_0(v594, v596, v639);
                            v594 = *(void **)uAddend;
                          }
                          v659[0] = (LPVOID)__PAIR64__(puResult, Size);
                          v659[1] = v594;
                          v304 = v638;
                          v645 = v632;
                          v642 = v641;
                          v628 = (size_t *)v631;
                          v636 = v638;
                          if ( v649[0] == (_DWORD)Size )
                          {
                            goto LABEL_770;
                          }
                          v585 = -1073741762;
                          v645 = v632;
                          v642 = v641;
                          v628 = (size_t *)v631;
LABEL_798:
                          v636 = v304;
                          goto LABEL_770;
                        }
LABEL_768:
                        v645 = v284;
                        v642 = v303;
                        v628 = v605;
                        v636 = v304;
LABEL_769:
                        v585 = -1073741675;
LABEL_770:
                        v2 = v585 | 0x10000000;
                        goto LABEL_222;
                      }
                    }
                    v585 = -1073741762;
                    goto LABEL_770;
                  }
                  *((_QWORD *)v672 + 1) = v345;
                  v272 = 0;
                  memcpy_0(v345, (const void *)v276, v344);
                  v6 = v632;
                  v3 = (void *)v650;
                  v271 = (size_t *)v672;
                  v277 = v639;
                  v628 = (size_t *)v648;
                  v636 = (LPVOID)dwBytes;
                  v652 = v632;
                }
                v637 = v142;
                v673 = v3;
                v278 = (unsigned __int64)(v646 + 2);
                if ( v646 == (wchar_t *)-4LL )
                {
                  *((_DWORD *)v271 + 4) &= v278;
                  v271[3] &= v278;
                }
                else
                {
                  *((_DWORD *)v271 + 4) = Size;
                  v347 = GetProcessHeap();
                  v348 = HeapAlloc(v347, 8u, v630);
                  if ( !v348 )
                  {
LABEL_864:
                    v272 = -1073741801;
                    goto LABEL_514;
                  }
                  *((_QWORD *)v672 + 3) = v348;
                  v272 = 0;
                  memcpy_0(v348, v646 + 2, v630);
                  v277 = v639;
                  v271 = (size_t *)v672;
                  v673 = v3;
                  v652 = v6;
                  v637 = v142;
                }
                if ( !v277 )
                {
                  *((_DWORD *)v271 + 8) = 0;
                  v271[5] = 0LL;
                  goto LABEL_451;
                }
                v279 = uAddend[0];
                *((_DWORD *)v271 + 8) = uAddend[0];
                v280 = v279;
                v631 = v279;
                v281 = GetProcessHeap();
                v282 = HeapAlloc(v281, 8u, v280);
                if ( v282 )
                {
                  *((_QWORD *)v672 + 5) = v282;
                  v272 = 0;
                  memcpy_0(v282, (const void *)v639, v631);
                  v271 = (size_t *)v672;
                  v673 = v3;
                  v652 = v6;
                  v637 = v142;
LABEL_451:
                  v638 = v271;
                  goto LABEL_452;
                }
                goto LABEL_864;
              }
            }
          }
        }
LABEL_505:
        v2 = -805306306;
        goto LABEL_222;
      }
      v2 = -805306219;
    }
    v628 = (size_t *)v632;
    v636 = (LPVOID)v635;
  }
LABEL_222:
  if ( v142 )
  {
LABEL_223:
    v100 = GetProcessHeap();
    HeapFree(v100, 0, v142);
  }
  if ( v628 )
  {
    v631 = v628[1];
    if ( v631 )
    {
      v101 = GetProcessHeap();
      HeapFree(v101, 0, (LPVOID)v631);
      v628[1] = 0LL;
    }
    v631 = v628[3];
    if ( v631 )
    {
      v102 = GetProcessHeap();
      HeapFree(v102, 0, (LPVOID)v631);
      v628[3] = 0LL;
    }
    v631 = v628[5];
    if ( v631 )
    {
      v103 = GetProcessHeap();
      HeapFree(v103, 0, (LPVOID)v631);
      v628[5] = 0LL;
    }
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v628);
  }
  v105 = v636;
  if ( v636 )
  {
    v106 = GetProcessHeap();
    HeapFree(v106, 0, v105);
  }
  v107 = (wchar_t *)psz;
  if ( psz )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v107);
  }
  v109 = v642;
  if ( v642 )
  {
    v631 = *((_QWORD *)v642 + 1);
    if ( v631 )
    {
      v110 = GetProcessHeap();
      HeapFree(v110, 0, (LPVOID)v631);
      v109[1] = 0LL;
    }
    v631 = v109[3];
    if ( v631 )
    {
      v111 = GetProcessHeap();
      HeapFree(v111, 0, (LPVOID)v631);
      v109[3] = 0LL;
    }
    v631 = v109[5];
    if ( v631 )
    {
      v112 = GetProcessHeap();
      HeapFree(v112, 0, (LPVOID)v631);
      v109[5] = 0LL;
    }
    v113 = GetProcessHeap();
    HeapFree(v113, 0, v109);
  }
  v114 = v645;
  if ( v645 )
  {
    v115 = GetProcessHeap();
    HeapFree(v115, 0, v114);
  }
LABEL_246:
  if ( v2 < 0 )
  {
    goto LABEL_11;
  }
  if ( !LODWORD(v659[0]) )
  {
    goto LABEL_307;
  }
  if ( !v659[1] )
  {
LABEL_170:
    v2 = -1073741811;
    goto LABEL_11;
  }
  if ( (char *)v659[1] + 4 < v659[1] )
  {
    goto LABEL_10;
  }
  v116 = 0LL;
  if ( *(_DWORD *)v659[1] )
  {
    v116 = (int *)((char *)v659[1] + 4);
  }
  if ( *(_DWORD *)v659[1] != 4 )
  {
    goto LABEL_168;
  }
  v2 = *v116;
  if ( v2 == -805306333 )
  {
    v117 = -2147024774;
    v653 = -2147024774;
  }
  else
  {
    v117 = v2;
    v653 = v2;
    if ( v2 != -2147024774 )
    {
      v653 = v2;
      if ( v2 < 0 )
      {
        goto LABEL_11;
      }
    }
  }
  if ( LODWORD(v659[0]) != 6 )
  {
LABEL_307:
    v2 = -1073425151;
    goto LABEL_11;
  }
  v118 = 0;
  v119 = (unsigned int *)v659[1];
  for ( ii = 0; ; ii = 1 )
  {
    v121 = *v119;
    v122 = v119 + 1;
    if ( ii )
    {
      break;
    }
    if ( v122 < v119 )
    {
      goto LABEL_10;
    }
    v119 = (unsigned int *)((char *)v122 + v121);
    v653 = v117;
    if ( (unsigned int *)((char *)v122 + v121) < v122 )
    {
      goto LABEL_10;
    }
  }
  if ( v122 < v119 )
  {
    goto LABEL_10;
  }
  v123 = 0LL;
  if ( (_DWORD)v121 )
  {
    v123 = v122;
  }
  if ( (_DWORD)v121 != 8 )
  {
    goto LABEL_168;
  }
  v124 = *(_QWORD *)v123;
  v125 = v659[1];
  for ( jj = 0; ; ++jj )
  {
    v127 = v125 + 1;
    if ( jj >= 2 )
    {
      break;
    }
    if ( v127 < v125 )
    {
      goto LABEL_10;
    }
    v125 = (_DWORD *)((char *)v127 + (unsigned int)*v125);
    v653 = v117;
    if ( v125 < v127 )
    {
      goto LABEL_10;
    }
  }
  if ( v127 < v125 )
  {
    goto LABEL_10;
  }
  v128 = 0LL;
  if ( *v125 )
  {
    v128 = v125 + 1;
  }
  if ( *v125 != 4 )
  {
    goto LABEL_168;
  }
  v129 = *v128;
  v130 = (unsigned int *)v659[1];
  for ( kk = 0; ; ++kk )
  {
    v132 = *v130;
    v133 = v130 + 1;
    if ( kk >= 3 )
    {
      break;
    }
    if ( v133 < v130 )
    {
      goto LABEL_10;
    }
    v130 = (unsigned int *)((char *)v133 + v132);
    v653 = v117;
    if ( (unsigned int *)((char *)v133 + v132) < v133 )
    {
      goto LABEL_10;
    }
  }
  if ( v133 < v130 )
  {
    goto LABEL_10;
  }
  v134 = 0LL;
  if ( (_DWORD)v132 )
  {
    v134 = v130 + 1;
  }
  v135 = (UINT *)v659[1];
  while ( 1 )
  {
    v649[0] = *v135;
    v136 = v135 + 1;
    if ( v118 >= 4 )
    {
      break;
    }
    if ( v136 < v135 )
    {
      goto LABEL_10;
    }
    v135 = (UINT *)((char *)v136 + *v135);
    v653 = v117;
    if ( v135 < v136 )
    {
      goto LABEL_10;
    }
    ++v118;
  }
  if ( v136 < v135 )
  {
    goto LABEL_10;
  }
  v137 = 0LL;
  if ( v649[0] )
  {
    v137 = v136;
  }
  if ( v649[0] != 4 )
  {
    goto LABEL_168;
  }
  LODWORD(Size) = *v137;
  v138 = v659[1];
  for ( mm = 0; ; ++mm )
  {
    v140 = v138 + 1;
    if ( mm >= 5 )
    {
      break;
    }
    if ( v140 < v138 )
    {
      goto LABEL_10;
    }
    v138 = (_DWORD *)((char *)v140 + (unsigned int)*v138);
    v653 = v117;
    if ( v138 < v140 )
    {
      goto LABEL_10;
    }
    v117 = v653;
  }
  if ( v140 < v138 )
  {
LABEL_10:
    v2 = -1073741675;
    goto LABEL_11;
  }
  v141 = 0LL;
  if ( *v138 )
  {
    v141 = v138 + 1;
  }
  v2 = 0;
  if ( *v138 != 4 )
  {
    goto LABEL_168;
  }
  if ( v643 != v124 )
  {
    goto LABEL_307;
  }
  v664 = *v141;
  v663 = v129;
  if ( (unsigned int)Size > 4 || (unsigned int)v132 > 4 )
  {
    v2 = -2147024774;
    goto LABEL_11;
  }
  memcpy_0(v1, v134, v132);
LABEL_289:
  if ( v653 )
  {
    v2 = v653;
  }
LABEL_11:
  lpMem[0] = 0LL;
  v11 = lpMem[1];
  if ( lpMem[1] )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v11);
    lpMem[1] = 0LL;
  }
  v659[0] = 0LL;
  v13 = v659[1];
  if ( v659[1] )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v13);
    v659[1] = 0LL;
  }
  if ( v6 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v6);
  }
  if ( v3 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v3);
  }
  if ( v2 < 0 )
  {
    LocalFree(v1);
    switch ( v2 )
    {
      case -805306316:
        v2 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        break;
      default:
LABEL_4:
        if ( v2 == -2147024774 )
        {
          v2 = -1073418210;
        }
        break;
    }
    v84 = v660;
    return v2 >= 0 && v84;
  }
  if ( v664 )
  {
    *(_OWORD *)Src = 0LL;
    v17 = 0LL;
    *(_OWORD *)ullAugend = 0LL;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 0xA0uLL);
    if ( !v19 )
    {
      v19 = 0LL;
      goto LABEL_128;
    }
    LODWORD(Size) = 160;
    *v19 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v19[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v19[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v19[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v19[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v19[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v19[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v19[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v19[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v19[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v22 = v21;
    if ( !v21 )
    {
      v17 = 0LL;
      goto LABEL_128;
    }
    *v21 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v639) = 8;
    v631 = __rdtsc();
    v17 = v22;
    v649[0] = 164;
    puResult = 12;
    HIDWORD(Src[0]) = 196;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, 0xC4uLL);
    if ( !v24 )
    {
      goto LABEL_128;
    }
    LODWORD(Src[0]) = 0;
    Src[1] = v24;
    v25 = v639;
    v26 = Size;
    if ( v24 + 1 < v24 )
    {
      goto LABEL_128;
    }
    if ( v24 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      goto LABEL_128;
    }
    *v24 = 4;
    v24[1] = 4;
    v27 = ++LODWORD(Src[0]);
    if ( !v26 )
    {
      goto LABEL_128;
    }
    if ( Src[1] )
    {
      v28 = (unsigned int *)Src[1];
      for ( nn = 0; ; ++nn )
      {
        LODWORD(v639) = v25;
        if ( nn >= v27 )
        {
          break;
        }
        v87 = *v28 + 4;
        if ( *v28 >= 0xFFFFFFFC || (unsigned int *)((char *)v28 + v87) < v28 )
        {
          goto LABEL_128;
        }
        v28 = (unsigned int *)((char *)v28 + v87);
      }
      if ( v28 + 1 < v28 || (char *)v28 + v26 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
      {
        goto LABEL_128;
      }
      *v28 = v26;
      memcpy_0(v28 + 1, v19, v26);
      v30 = v639;
    }
    else if ( RtlUIntAdd(HIDWORD(Src[0]), v649[0], (UINT *)Src + 1) < 0 )
    {
      goto LABEL_128;
    }
    v31 = ++LODWORD(Src[0]);
    if ( v17 )
    {
      if ( !v30 )
      {
        goto LABEL_128;
      }
    }
    else if ( v30 )
    {
      goto LABEL_128;
    }
    if ( Src[1] )
    {
      v32 = (unsigned int *)Src[1];
      for ( i1 = 0; i1 < v31; ++i1 )
      {
        v88 = *v32 + 4;
        if ( *v32 >= 0xFFFFFFFC || (unsigned int *)((char *)v32 + v88) < v32 )
        {
          goto LABEL_128;
        }
        v32 = (unsigned int *)((char *)v32 + v88);
      }
      if ( v32 + 1 < v32 || (char *)v32 + v30 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
      {
        goto LABEL_128;
      }
      *v32 = v30;
      if ( v17 )
      {
        memcpy_0(v32 + 1, v17, v30);
      }
    }
    else if ( RtlUIntAdd(HIDWORD(Src[0]), puResult, (UINT *)Src + 1) < 0 )
    {
      goto LABEL_128;
    }
    v34 = ++LODWORD(Src[0]);
    if ( Src[1] )
    {
      v35 = (char *)Src[1];
      for ( i2 = 0; i2 < v34; ++i2 )
      {
        v89 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC || &v35[v89] < v35 )
        {
          goto LABEL_128;
        }
        v35 += v89;
      }
      if ( v35 + 4 < v35 || v35 + 12 > (char *)Src[1] + HIDWORD(Src[0]) )
      {
        goto LABEL_128;
      }
      v37 = v631;
      *(_DWORD *)v35 = 8;
      *(_QWORD *)(v35 + 4) = v37;
    }
    else if ( RtlUIntAdd(HIDWORD(Src[0]), 0xCu, (UINT *)Src + 1) < 0 )
    {
      goto LABEL_128;
    }
    ++LODWORD(Src[0]);
    v656[0] = 8;
    puResult = 0;
    if ( RtlUIntAdd(4u, 8u, &puResult) >= 0 && RtlUIntAdd(8u, puResult, v656) >= 0 )
    {
      LODWORD(v648) = v656[0];
      LODWORD(v639) = 0;
      v627 = 0LL;
      v630 = 0LL;
      v641 = 0LL;
      uAddend[0] = 0;
      v642 = 0LL;
      v645 = 0LL;
      v631 = __rdtsc();
      v39 = v38 + HIDWORD(Src[0]);
      if ( v38 + HIDWORD(Src[0]) >= v38 )
      {
        v652 = v19;
        v40 = (v39 + 7) & 0xFFFFFFF8;
        v636 = v17;
        if ( v40 >= v39 )
        {
          v41 = (v39 + 7) & 0xFFFFFFF8;
          v643 = v40;
          v42 = GetProcessHeap();
          v637 = HeapAlloc(v42, 8u, v41);
          v43 = (SIZE_T)v637;
          if ( !v637 )
          {
            v359 = -805306345;
            goto LABEL_597;
          }
          v44 = (char *)v637 + 4;
          *(_DWORD *)v637 = Src[0];
          if ( v43 + 4 < v43 || (*v44 = HIDWORD(Src[0]), v43 + 8 < v43 + 4) )
          {
            v643 = v43;
            v43 = 0LL;
            v652 = v19;
            v637 = 0LL;
            v636 = v17;
            v358 = GetProcessHeap();
            HeapFree(v358, 0, (LPVOID)v643);
            v359 = -805306219;
            goto LABEL_573;
          }
          *(_QWORD *)(v643 + v43 - 8) = v631;
          memcpy_0((void *)(v43 + 8), Src[1], HIDWORD(Src[0]));
          LODWORD(v639) = v643;
          v638 = 0LL;
          if ( v43 )
          {
            if ( !(_DWORD)v643 || (v635 = (unsigned int)v643 + 8LL, (dwBytes = (SIZE_T)MemoryAlloc(v635)) == 0) )
            {
              v359 = -805306367;
              goto LABEL_574;
            }
            v360 = 0LL;
            LOBYTE(v634) = 0;
            if ( (_DWORD)v639 )
            {
              v361 = 0;
              do
              {
                v361 ^= *(_BYTE *)(v360 + v43);
                ++v360;
              }
              while ( v360 < (unsigned int)v639 );
              LOBYTE(v634) = v361;
            }
            v362 = 0;
            v672 = (LPVOID)0xC81ECB17B1B54A58LL;
            LODWORD(v650) = 0;
            v363 = dwBytes;
            LODWORD(Size) = 0;
            v364 = -1;
            v673 = (LPVOID)dwBytes;
            v365 = (unsigned __int8 *)v43;
            v366 = v639 & 7;
            if ( (v639 & 7) != 0 )
            {
              v367 = 0;
              LODWORD(v650) = 0;
              v368 = v654;
              do
              {
                v369 = *v365++;
                if ( v362 >= 4 )
                {
                  v370 = (v369 << v368) | v650;
                  LODWORD(v650) = v370;
                }
                else
                {
                  v370 = v650;
                  v367 |= v369 << (v368 - 32);
                }
                ++v362;
                v368 -= 8;
              }
              while ( (int)v362 < (int)v366 );
              v371 = (SIZE_T)v673;
              v362 = v367 ^ 0xB17A307A;
              v372 = v370 ^ 0x42F6B18D;
              v373 = v367 ^ 0xB17A307A;
              v374 = v370 ^ 0x42F6B18D;
              v375 = 0;
              do
              {
                LODWORD(v650) = v370;
                v643 = v371 + 1;
                if ( v375 >= 4 )
                {
                  v374 = (v374 << 8) | HIBYTE(v374);
                  v376 = v374;
                }
                else
                {
                  v373 = (v373 << 8) | HIBYTE(v373);
                  v376 = v373;
                }
                ++v375;
                *(_BYTE *)v673 = v376;
                v371 = v643;
                v370 = v650;
                v673 = (LPVOID)v643;
              }
              while ( v375 < (int)v366 );
              v1 = v658;
              v363 = v643;
              LODWORD(Size) = v367;
              v637 = (LPVOID)v43;
              v636 = v17;
              v652 = v19;
              v673 = (LPVOID)v643;
              if ( v366 > 4 )
              {
                v364 = v372 >> (8 * (8 - v366)) << (8 * (8 - v366));
                v363 = v643;
              }
              else
              {
                v364 = 0;
                if ( v366 < 4 )
                {
                  v362 = v362 >> (8 * (4 - v366)) << (8 * (4 - v366));
                  v363 = (SIZE_T)v673;
                }
              }
            }
            v631 = (unsigned __int64)(unsigned int)v639 >> 3;
            if ( v631 )
            {
              v377 = Size;
              v378 = v650;
              v379 = v631;
              v380 = WORD2(v672);
              v649[0] = 19032;
              puResult = WORD1(v672);
              v632 = (LPVOID)(v363 + 7);
              v381 = v365 + 2;
              v656[0] = HIWORD(v672);
              do
              {
                v382 = v381[1] | ((*v381 | ((*(v381 - 1) | (*(v381 - 2) << 8)) << 8)) << 8);
                v383 = v381[5] | ((v381[4] | ((v381[3] | (v381[2] << 8)) << 8)) << 8);
                v631 = (size_t)(v381 + 8);
                v384 = v383 ^ v364;
                v385 = v382 ^ HIDWORD(v672) ^ (v384 - 19032) ^ v362;
                v386 = (__ROR4__(v385, 7) + WORD1(v672) * __ROR4__(HIDWORD(v672) ^ v385, 15)) ^ v384;
                v387 = (v380 * __ROR4__(v386 - 1313519016, 9) - __ROR4__(v386, 10)) ^ v385;
                v388 = (__ROR4__(v387, 27) + HIWORD(v672) * __ROR4__(v380 ^ v387, 28)) ^ v386;
                v389 = (HIDWORD(v672) - (v388 ^ 0xB1B54A58)) ^ v387;
                v390 = (WORD1(v672) * (v389 - 19032) - (v389 >> 6)) ^ v388;
                v391 = (19032 * (v380 ^ __ROR4__(v390, 15))) ^ v389;
                v392 = (v380 * (HIWORD(v672) + __ROR4__(~v391, 3))) ^ v390;
                v393 = (v392 - 19032 - HIDWORD(v672)) ^ v391;
                v394 = (puResult * (v656[0] ^ v393)) ^ __ROR4__(v393, 10) ^ v392;
                v395 = __ROR4__(v394, 3) ^ (v380 * __ROR4__(v394 ^ 0x4A58, 26)) ^ v393;
                v396 = (19032 * (__ROR4__(v395, 15) - HIWORD(v672))) ^ v394;
                v397 = (v396 >> 15) ^ (19032 * ((8 * (v396 - v380)) | ((v396 - v380) >> 29))) ^ (v396 >> 1) ^ (19032 * (HIWORD(v672) ^ v396)) ^ v395;
                v398 = (WORD1(v672) * (v397 - v380) - (v397 >> 13)) ^ v396;
                v399 = __ROR4__(v398, 11) ^ (v380 * __ROR4__(-1313519016 - v398, 9)) ^ v397;
                v400 = (v399 + 1313519016 - HIWORD(v672)) ^ v398;
                v401 = (19032 * (puResult ^ v400) - __ROR4__(v400, 7)) ^ v399;
                v402 = (WORD1(v672) * __ROR4__(HIWORD(v672) ^ v401, 28) - __ROR4__(v401, 16)) ^ v400;
                v403 = (__ROR4__(v402, 4) + v380 * __ROR4__(-1313519016 - v402, 10)) ^ v401;
                v404 = __ROR4__(v403, 9) ^ (HIWORD(v672) * __ROR4__(v403 + 1313519016, 4)) ^ v402;
                v405 = (19032 * __ROR4__(HIDWORD(v672) ^ v404, 24) - __ROR4__(v404, 30)) ^ v403;
                v406 = (WORD1(v672) * __ROR4__(HIDWORD(v672) - v405, 11) - __ROR4__(v405, 12)) ^ v404;
                v407 = (v406 >> 8) ^ (v380 * (WORD1(v672) ^ v406)) ^ v405;
                v408 = v407 ^ HIDWORD(v672);
                v362 = v377 ^ v407;
                v409 = v378 ^ v408 ^ v406 ^ 0xB1B54A58;
                v410 = v632;
                v632 = (char *)v632 + 8;
                v377 = v382;
                v649[0] = v409;
                *(v410 - 4) = v362;
                *v410 = v409;
                *(v410 - 5) = BYTE1(v362);
                *(v410 - 1) = BYTE1(v409);
                *(v410 - 6) = (unsigned __int16)(v362 >> 8) >> 8;
                *(v410 - 2) = (unsigned __int16)(v409 >> 8) >> 8;
                *(v410 - 7) = __ROR4__((((v362 >> 8) | (v362 << 24)) >> 8) | (((v362 >> 8) | (v362 << 24)) << 24), 8);
                --v379;
                *(v410 - 3) = __ROR4__((((v409 >> 8) | (v409 << 24)) >> 8) | (((v409 >> 8) | (v409 << 24)) << 24), 8);
                v378 = v383;
                v364 = v649[0];
                v381 = (unsigned __int8 *)v631;
              }
              while ( v379 );
              v1 = v658;
              v19 = v652;
              v17 = v636;
              v43 = (SIZE_T)v637;
            }
            *(_QWORD *)(dwBytes + (unsigned int)v639) = (unsigned __int8)v634;
            v411 = GetProcessHeap();
            v412 = HeapAlloc(v411, 8u, 0x30uLL);
            v413 = 0LL;
            v643 = (SIZE_T)v412;
            if ( v412 )
            {
              v413 = v412;
            }
            v631 = 0LL;
            v414 = v412 == 0LL ? 0xC0000017 : 0;
            if ( v643 )
            {
              v415 = v635;
              *(_DWORD *)v413 = v635;
              v416 = GetProcessHeap();
              v417 = HeapAlloc(v416, 8u, v415);
              if ( v417 )
              {
                v413[1] = v417;
                memcpy_0(v417, (const void *)dwBytes, v415);
                *((_DWORD *)v413 + 4) = 160;
                v418 = GetProcessHeap();
                v419 = HeapAlloc(v418, 8u, 0xA0uLL);
                if ( v419 )
                {
                  v413[3] = v419;
                  *v419 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v419[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v419[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v419[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v419[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v419[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v419[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v419[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v419[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v419[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v413 + 8) = 8;
                  v420 = GetProcessHeap();
                  v421 = HeapAlloc(v420, 8u, 8uLL);
                  if ( v421 )
                  {
                    v413[5] = v421;
                    v414 = 0;
                    *v421 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v422 = (unsigned int *)v413;
                    goto LABEL_567;
                  }
                }
              }
              v414 = -1073741801;
            }
            if ( v413 )
            {
              v631 = v413[1];
              if ( v631 )
              {
                v423 = GetProcessHeap();
                HeapFree(v423, 0, (LPVOID)v631);
                v413[1] = 0LL;
              }
              v631 = v413[3];
              if ( v631 )
              {
                v424 = GetProcessHeap();
                HeapFree(v424, 0, (LPVOID)v631);
                v413[3] = 0LL;
              }
              v631 = v413[5];
              if ( v631 )
              {
                v425 = GetProcessHeap();
                HeapFree(v425, 0, (LPVOID)v631);
                v413[5] = 0LL;
              }
              v426 = GetProcessHeap();
              HeapFree(v426, 0, v413);
            }
            if ( v414 < 0 )
            {
              v427 = 0LL;
LABEL_568:
              v627 = v427;
              v428 = GetProcessHeap();
              HeapFree(v428, 0, (LPVOID)dwBytes);
              v429 = v638;
              if ( v638 )
              {
                v631 = *((_QWORD *)v638 + 1);
                if ( v631 )
                {
                  v616 = GetProcessHeap();
                  HeapFree(v616, 0, (LPVOID)v631);
                  v429 = v638;
                  *((_QWORD *)v638 + 1) = 0LL;
                }
                v631 = v429[3];
                if ( v631 )
                {
                  v617 = GetProcessHeap();
                  HeapFree(v617, 0, (LPVOID)v631);
                  v429 = v638;
                  *((_QWORD *)v638 + 3) = 0LL;
                }
                v631 = v429[5];
                if ( v631 )
                {
                  v618 = GetProcessHeap();
                  HeapFree(v618, 0, (LPVOID)v631);
                  *((_QWORD *)v638 + 5) = 0LL;
                }
                v619 = GetProcessHeap();
                HeapFree(v619, 0, v638);
                v627 = v427;
              }
              v359 = v414 | 0x10000000;
              if ( v359 < 0 )
              {
                goto LABEL_573;
              }
              v635 = (SIZE_T)(v427 + 8);
              v649[0] = v427[8];
              v430 = v427[4];
              v643 = (SIZE_T)(v427 + 4);
              if ( *v427 >= 0xFFFFFFFC )
              {
LABEL_571:
                v359 = -805306219;
                goto LABEL_573;
              }
              v454 = *v427 + 8;
              v627 = v427;
              if ( v454 < *v427 + 4
                || (v455 = v430 + v454, v430 + v454 < v454)
                || (v456 = v455 + 4, v455 + 4 < v455)
                || v456 + v649[0] < v456 )
              {
                v359 = -805306219;
                v627 = v427;
                goto LABEL_573;
              }
              psz = (STRSAFE_PCNZWCH)(v456 + v649[0]);
              v457 = GetProcessHeap();
              v458 = HeapAlloc(v457, 8u, (SIZE_T)psz);
              v637 = v458;
              if ( !v458 )
              {
                v630 = 0LL;
                v575 = -1073741801;
                goto LABEL_744;
              }
              *v458 = *v427;
              v631 = (size_t)(v458 + 1);
              if ( v458 + 1 < v458 )
              {
                v637 = v458;
              }
              else
              {
                memcpy_0(v458 + 1, *((const void **)v427 + 1), *v427);
                v459 = (_DWORD *)(v631 + *v427);
                if ( (unsigned __int64)v459 >= v631 )
                {
                  v468 = (unsigned int *)v643;
                  *v459 = *(_DWORD *)v643;
                  v631 = (size_t)(v459 + 1);
                  if ( v459 + 1 >= v459 )
                  {
                    memcpy_0(v459 + 1, *((const void **)v427 + 3), *v468);
                    v469 = v631;
                    v470 = (_DWORD *)(v631 + *(unsigned int *)v643);
                    v631 = (size_t)v470;
                    if ( (unsigned __int64)v470 >= v469 )
                    {
                      v471 = (unsigned int *)v635;
                      *v470 = *(_DWORD *)v635;
                      if ( v470 + 1 >= v470 )
                      {
                        memcpy_0(v470 + 1, *((const void **)v427 + 5), *v471);
                        if ( v631 + 4 + *(unsigned int *)v635 >= v631 + 4 )
                        {
                          v630 = (SIZE_T)v637;
                          v635 = (SIZE_T)v19;
                          v643 = (SIZE_T)v17;
                          v632 = v427;
                          v461 = -1;
                          if ( (unsigned int)v648 < 0xFFFFFFF8 )
                          {
                            v461 = v648 + 8;
                          }
                          v359 = (unsigned int)v648 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                          if ( (unsigned int)(v648 + 8) < 8 )
                          {
                            if ( v359 < 0 )
                            {
                              goto LABEL_573;
                            }
                            v463 = v630;
                            v478 = uAddend[0];
                          }
                          else
                          {
                            v462 = (v461 + 7) & 0xFFFFFFF8;
                            if ( v462 < v461 )
                            {
LABEL_621:
                              v359 = -1073741675;
                              goto LABEL_573;
                            }
                            v427 = (unsigned int *)v632;
                            v627 = v632;
                            v463 = (SIZE_T)v637;
                            v630 = (SIZE_T)v637;
                            v17 = (void *)v643;
                            if ( v462 + 8 < v462 )
                            {
                              v19 = (_OWORD *)v635;
                              v359 = -1073741675;
                              v627 = v632;
                              v630 = (SIZE_T)v637;
                              goto LABEL_573;
                            }
                            if ( !Src[1] )
                            {
                              goto LABEL_880;
                            }
                            v627 = v632;
                            v630 = (SIZE_T)v637;
                            if ( LODWORD(Src[0]) <= 1 )
                            {
                              goto LABEL_880;
                            }
                            v464 = (unsigned int *)Src[1];
                            for ( i3 = 0; ; i3 = 1 )
                            {
                              v466 = *v464;
                              v467 = v464 + 1;
                              dwBytes = (SIZE_T)v637;
                              if ( i3 )
                              {
                                break;
                              }
                              v630 = (SIZE_T)v637;
                              v627 = v632;
                              if ( v467 < v464 )
                              {
                                goto LABEL_621;
                              }
                              v464 = (unsigned int *)((char *)v467 + v466);
                              if ( (unsigned int *)((char *)v467 + v466) < v467 )
                              {
                                v463 = dwBytes;
LABEL_572:
                                v359 = -1073741675;
                                v627 = v632;
                                v630 = v463;
                                goto LABEL_573;
                              }
                            }
                            if ( v467 < v464 )
                            {
                              goto LABEL_621;
                            }
                            v627 = v632;
                            v630 = (SIZE_T)v637;
                            if ( LODWORD(Src[0]) <= 2 )
                            {
LABEL_880:
                              v359 = -1073741811;
                              goto LABEL_573;
                            }
                            v472 = (UINT *)Src[1];
                            for ( i4 = 0; ; ++i4 )
                            {
                              v649[0] = *v472;
                              v474 = v472 + 1;
                              dwBytes = (SIZE_T)v637;
                              if ( i4 >= 2 )
                              {
                                break;
                              }
                              v630 = (SIZE_T)v637;
                              v627 = v632;
                              if ( v474 < v472 )
                              {
                                goto LABEL_621;
                              }
                              v472 = (UINT *)((char *)v474 + *v472);
                              if ( v472 < v474 )
                              {
                                v463 = dwBytes;
                                goto LABEL_572;
                              }
                            }
                            if ( v474 < v472 )
                            {
                              goto LABEL_621;
                            }
                            v630 = (SIZE_T)v637;
                            v627 = v632;
                            if ( v462 + 12 < 4 )
                            {
                              goto LABEL_572;
                            }
                            v475 = v462 + 16;
                            if ( v462 + 16 < v462 + 12 )
                            {
                              goto LABEL_572;
                            }
                            v476 = v475 + v466;
                            if ( v475 + (unsigned int)v466 < v475 )
                            {
                              goto LABEL_572;
                            }
                            v477 = v476 + 4;
                            if ( v476 + 4 < v476 )
                            {
                              goto LABEL_572;
                            }
                            v478 = v477 + v649[0];
                            uAddend[0] = v477 + v649[0];
                            if ( v477 + v649[0] < v477 )
                            {
                              goto LABEL_572;
                            }
                            if ( v478 > 0x400000 )
                            {
                              v359 = -2147418113;
                              goto LABEL_573;
                            }
                            v627 = v632;
                            v630 = (SIZE_T)v637;
                          }
                          v632 = v427;
                          v479 = v478;
                          v631 = v463;
                          v480 = GetProcessHeap();
                          v481 = (UINT *)HeapAlloc(v480, 8u, v479);
                          v482 = (UINT *)v641;
                          if ( v481 )
                          {
                            v482 = v481;
                          }
                          v641 = v482;
                          v359 = v481 != 0LL ? 0x10000000 : -805306345;
                          if ( !v481 )
                          {
LABEL_573:
                            if ( !v43 )
                            {
LABEL_575:
                              if ( v627 )
                              {
                                v432 = (void *)v627[1];
                                if ( v432 )
                                {
                                  v433 = GetProcessHeap();
                                  HeapFree(v433, 0, v432);
                                  v627[1] = 0LL;
                                }
                                v434 = (void *)v627[3];
                                if ( v434 )
                                {
                                  v435 = GetProcessHeap();
                                  HeapFree(v435, 0, v434);
                                  v627[3] = 0LL;
                                }
                                v436 = (void *)v627[5];
                                if ( v436 )
                                {
                                  v437 = GetProcessHeap();
                                  HeapFree(v437, 0, v436);
                                  v627[5] = 0LL;
                                }
                                v438 = GetProcessHeap();
                                HeapFree(v438, 0, v627);
                              }
                              v439 = (void *)v630;
                              if ( v630 )
                              {
                                v440 = GetProcessHeap();
                                HeapFree(v440, 0, v439);
                              }
                              v441 = v641;
                              if ( v641 )
                              {
                                v442 = GetProcessHeap();
                                HeapFree(v442, 0, v441);
                              }
                              v443 = v642;
                              if ( v642 )
                              {
                                v444 = (void *)*((_QWORD *)v642 + 1);
                                if ( v444 )
                                {
                                  v445 = GetProcessHeap();
                                  HeapFree(v445, 0, v444);
                                  v443[1] = 0LL;
                                }
                                v446 = (void *)v443[3];
                                if ( v446 )
                                {
                                  v447 = GetProcessHeap();
                                  HeapFree(v447, 0, v446);
                                  v443[3] = 0LL;
                                }
                                v448 = (void *)v443[5];
                                if ( v448 )
                                {
                                  v449 = GetProcessHeap();
                                  HeapFree(v449, 0, v448);
                                  v443[5] = 0LL;
                                }
                                v450 = GetProcessHeap();
                                HeapFree(v450, 0, v443);
                              }
                              v451 = v645;
                              if ( v645 )
                              {
                                v452 = GetProcessHeap();
                                HeapFree(v452, 0, v451);
                              }
LABEL_597:
                              if ( v359 >= 0 )
                              {
                                v453 = 1;
                                if ( LODWORD(ullAugend[0]) )
                                {
                                  if ( ullAugend[1] && ullAugend[1] + 4 >= ullAugend[1] )
                                  {
                                    v79 = 0LL;
                                    if ( *(_DWORD *)ullAugend[1] )
                                    {
                                      v79 = (int *)(ullAugend[1] + 4);
                                    }
                                    if ( *(_DWORD *)ullAugend[1] == 4 && *v79 >= 0 && LODWORD(ullAugend[0]) > 1 )
                                    {
                                      v621 = (STRSAFE_PCNZWCH)ullAugend[1];
                                      v622 = 0;
                                      psz = (STRSAFE_PCNZWCH)ullAugend[1];
                                      while ( v622 < v453 )
                                      {
                                        if ( RtlULongLongAdd((ULONGLONG)v621, 4uLL, (ULONGLONG *)&psz) < 0
                                          || RtlULongLongAdd((ULONGLONG)psz, v623, (ULONGLONG *)&psz) < 0 )
                                        {
                                          goto LABEL_128;
                                        }
                                        v621 = psz;
                                        v622 = v453 + v624;
                                      }
                                      RtlULongLongAdd((ULONGLONG)v621, 4uLL, (ULONGLONG *)&psz);
                                    }
                                  }
                                }
                              }
                              goto LABEL_128;
                            }
LABEL_574:
                            v431 = GetProcessHeap();
                            HeapFree(v431, 0, (LPVOID)v43);
                            goto LABEL_575;
                          }
                          hModule = 0LL;
                          v668 = 0LL;
                          v669 = 0LL;
                          if ( !v630 || !v482 )
                          {
                            v359 = -2147024809;
                            goto LABEL_573;
                          }
                          *(_QWORD *)&v668 = v630;
                          LODWORD(v669) = (_DWORD)psz;
                          *(_QWORD *)((char *)&v669 + 4) = uAddend[0];
                          *((_QWORD *)&v668 + 1) = v482;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v483 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v484 = v483(134LL, &v668);
                            v359 = v484 | 0x10000000;
                            if ( v484 >= 0 )
                            {
                              v485 = DWORD1(v669);
                              goto LABEL_657;
                            }
                          }
                          else
                          {
                            v572 = GetLastError();
                            v359 = v572;
                            if ( v572 > 0 )
                            {
                              v359 = (unsigned __int16)v572 | 0x80070000;
                            }
                            if ( v359 >= 0 )
                            {
                              v359 = -2147467259;
                            }
                          }
                          if ( v359 == -805306333 )
                          {
                            v359 = -2147024774;
                            goto LABEL_573;
                          }
                          if ( v359 < 0 )
                          {
                            goto LABEL_573;
                          }
                          v485 = uAddend[0];
LABEL_657:
                          v638 = 0LL;
                          if ( v485 < 4 )
                          {
                            goto LABEL_750;
                          }
                          v486 = *v482;
                          v487 = v482 + 1;
                          v656[0] = *v482;
                          if ( v482 + 1 < v482 )
                          {
                            goto LABEL_571;
                          }
                          v630 = v631;
                          v627 = v632;
                          if ( v485 - 4 < (unsigned int)v486 )
                          {
                            v359 = -805306306;
                          }
                          else
                          {
                            v488 = (UINT *)((char *)v487 + v486);
                            v650 = v486;
                            v635 = (SIZE_T)v487 + v486;
                            if ( (UINT *)((char *)v487 + v486) >= v487 )
                            {
                              v489 = v486 + 4;
                              if ( (unsigned int)v486 >= 0xFFFFFFFC )
                              {
LABEL_678:
                                v627 = v632;
                                goto LABEL_666;
                              }
                              if ( v485 - v489 >= 4 )
                              {
                                v490 = (unsigned int)*v488;
                                v491 = v488 + 1;
                                LODWORD(Size) = *v488;
                                v630 = v631;
                                v627 = v632;
                                if ( v488 + 1 < v488 )
                                {
                                  goto LABEL_571;
                                }
                                v492 = v489 + 4;
                                v493 = v632;
                                if ( v489 + 4 < v489 )
                                {
                                  goto LABEL_665;
                                }
                                if ( v485 - v492 >= (unsigned int)v490 )
                                {
                                  v494 = (_DWORD *)((char *)v491 + v490);
                                  v643 = v490;
                                  v630 = v631;
                                  v627 = v632;
                                  if ( (_DWORD *)((char *)v491 + v490) < v491 )
                                  {
                                    goto LABEL_571;
                                  }
                                  v495 = v490 + v492;
                                  v493 = v632;
                                  if ( (unsigned int)v490 + v492 < v492 )
                                  {
LABEL_665:
                                    v627 = v493;
LABEL_666:
                                    v359 = -805306219;
                                    v630 = v631;
                                    goto LABEL_573;
                                  }
                                  if ( v485 - v495 >= 4 )
                                  {
                                    v496 = *v494;
                                    uAddend[0] = *v494;
                                    v672 = v494 + 1;
                                    v630 = v631;
                                    v627 = v632;
                                    if ( v494 + 1 < v494 )
                                    {
                                      goto LABEL_571;
                                    }
                                    puResult = v495 + 4;
                                    if ( v495 + 4 < v495 )
                                    {
                                      v359 = -805306219;
                                      goto LABEL_722;
                                    }
                                    v648 = v631;
                                    v639 = v43;
                                    psz = (STRSAFE_PCNZWCH)v632;
                                    if ( v485 - puResult >= v496 )
                                    {
                                      v649[0] = puResult + v496;
                                      if ( puResult + v496 < puResult )
                                      {
                                        goto LABEL_678;
                                      }
                                      if ( v485 == v649[0] && v656[0] + v496 + (_DWORD)Size + 12LL == v485 )
                                      {
                                        v497 = GetProcessHeap();
                                        v498 = (size_t *)HeapAlloc(v497, 8u, 0x30uLL);
                                        v499 = 0LL;
                                        v631 = (size_t)v498;
                                        if ( v498 )
                                        {
                                          v499 = v498;
                                        }
                                        v673 = v499;
                                        v500 = v498 == 0LL ? 0xC0000017 : 0;
                                        v501 = psz;
                                        v502 = v648;
                                        v427 = (unsigned int *)psz;
                                        v627 = psz;
                                        v636 = v17;
                                        v652 = v19;
                                        v637 = (LPVOID)v43;
                                        v630 = v648;
                                        if ( !v631 )
                                        {
                                          goto LABEL_759;
                                        }
                                        v503 = (unsigned __int64)v641 + 4;
                                        if ( v641 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v499 &= v503;
                                          v504 = v672;
                                          v499[1] &= v503;
                                          v427 = (unsigned int *)v501;
                                          v672 = v504;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v499 = v656[0];
                                          v569 = GetProcessHeap();
                                          v570 = v650;
                                          v571 = HeapAlloc(v569, 8u, v650);
                                          if ( !v571 )
                                          {
                                            v427 = (unsigned int *)psz;
                                            v500 = -1073741801;
                                            v43 = v639;
                                            v627 = psz;
                                            v637 = (LPVOID)v639;
                                            v630 = v648;
                                            v636 = v17;
                                            v652 = v19;
LABEL_759:
                                            v580 = v673;
                                            if ( v673 )
                                            {
                                              v631 = *((_QWORD *)v673 + 1);
                                              if ( v631 )
                                              {
                                                v581 = GetProcessHeap();
                                                HeapFree(v581, 0, (LPVOID)v631);
                                                v580 = v673;
                                                *((_QWORD *)v673 + 1) = 0LL;
                                              }
                                              v631 = v580[3];
                                              if ( v631 )
                                              {
                                                v582 = GetProcessHeap();
                                                HeapFree(v582, 0, (LPVOID)v631);
                                                v580 = v673;
                                                *((_QWORD *)v673 + 3) = 0LL;
                                              }
                                              v631 = v580[5];
                                              if ( v631 )
                                              {
                                                v583 = GetProcessHeap();
                                                HeapFree(v583, 0, (LPVOID)v631);
                                                *((_QWORD *)v673 + 5) = 0LL;
                                              }
                                              v584 = GetProcessHeap();
                                              HeapFree(v584, 0, v673);
                                            }
                                            v499 = (size_t *)v638;
LABEL_692:
                                            if ( v500 < 0 )
                                            {
                                              v642 = 0LL;
                                              if ( v499 )
                                              {
                                                v631 = v499[1];
                                                if ( v631 )
                                                {
                                                  v576 = GetProcessHeap();
                                                  HeapFree(v576, 0, (LPVOID)v631);
                                                  v499 = (size_t *)v638;
                                                  *((_QWORD *)v638 + 1) = 0LL;
                                                }
                                                v631 = v499[3];
                                                if ( v631 )
                                                {
                                                  v577 = GetProcessHeap();
                                                  HeapFree(v577, 0, (LPVOID)v631);
                                                  v499 = (size_t *)v638;
                                                  *((_QWORD *)v638 + 3) = 0LL;
                                                }
                                                v631 = v499[5];
                                                if ( v631 )
                                                {
                                                  v578 = GetProcessHeap();
                                                  HeapFree(v578, 0, (LPVOID)v631);
                                                  *((_QWORD *)v638 + 5) = 0LL;
                                                }
                                                v579 = GetProcessHeap();
                                                HeapFree(v579, 0, v638);
                                                v642 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v642 = v499;
                                            }
                                            v359 = v500 | 0x10000000;
                                            if ( v359 >= 0 )
                                            {
                                              v510 = v642;
                                              if ( v642 )
                                              {
                                                v635 = *((_QWORD *)v642 + 1);
                                                if ( v635 )
                                                {
                                                  if ( *(_DWORD *)v642 )
                                                  {
                                                    v638 = (LPVOID)(*(unsigned int *)v642 - 8LL);
                                                    v645 = MemoryAlloc((SIZE_T)v638);
                                                    v511 = (UINT *)v645;
                                                    if ( !v645 )
                                                    {
LABEL_718:
                                                      v645 = 0LL;
                                                      v359 = -805306367;
                                                      goto LABEL_573;
                                                    }
                                                    v512 = 0;
                                                    v513 = (const wchar_t *)v635;
                                                    v514 = (SIZE_T)v645;
                                                    dwBytes = (unsigned __int8)v638 & 7;
                                                    LOBYTE(v634) = 0;
                                                    v673 = (LPVOID)0x7F1137FAB69605ELL;
                                                    psz = (STRSAFE_PCNZWCH)v635;
                                                    v632 = v645;
                                                    if ( ((unsigned __int8)v638 & 7) != 0 )
                                                    {
                                                      v657 = 0;
                                                      v515 = 0;
                                                      LODWORD(Size) = 0;
                                                      v516 = v630;
                                                      do
                                                      {
                                                        v517 = *(unsigned __int8 *)v513;
                                                        v513 = (const wchar_t *)((char *)v513 + 1);
                                                        LODWORD(v639) = v517;
                                                        if ( (unsigned int)Size >= 4 )
                                                        {
                                                          LODWORD(v639) = (_DWORD)v639 << v654;
                                                          v657 |= v639;
                                                        }
                                                        else
                                                        {
                                                          LODWORD(v639) = (_DWORD)v639 << (v654 - 32);
                                                          v515 |= v639;
                                                        }
                                                        v654 -= 8;
                                                        LODWORD(Size) = Size + 1;
                                                      }
                                                      while ( (int)Size < (int)dwBytes );
                                                      v518 = v657;
                                                      psz = v513;
                                                      v519 = v513;
                                                      v520 = v515 ^ 0x92F65A5;
                                                      LODWORD(v639) = v515;
                                                      v521 = v515 ^ 0x92F65A5;
                                                      v522 = v515;
                                                      v523 = v657 ^ 0x699A899C;
                                                      LODWORD(Size) = 0;
                                                      v524 = v657 ^ 0x699A899C;
                                                      while ( 1 )
                                                      {
                                                        v657 = v518;
                                                        v630 = v516;
                                                        v643 = (SIZE_T)v632 + 1;
                                                        if ( (int)Size >= 4 )
                                                        {
                                                          v524 = (v524 << 8) | HIBYTE(v524);
                                                          v525 = v524;
                                                        }
                                                        else
                                                        {
                                                          v521 = (v521 << 8) | HIBYTE(v521);
                                                          v525 = v521;
                                                        }
                                                        *(_BYTE *)v632 = v525;
                                                        v632 = (LPVOID)v643;
                                                        v299 = (int)Size + 1 < (int)dwBytes;
                                                        LODWORD(Size) = Size + 1;
                                                        v516 = v630;
                                                        if ( !v299 )
                                                        {
                                                          break;
                                                        }
                                                        v518 = v657;
                                                      }
                                                      v514 = v643;
                                                      v512 = v634;
                                                      v511 = (UINT *)v645;
                                                      LODWORD(v639) = v522;
                                                      v1 = v658;
                                                      psz = v519;
                                                      LODWORD(Size) = v520;
                                                      v642 = v510;
                                                      v627 = v427;
                                                      v637 = (LPVOID)v43;
                                                      v636 = v17;
                                                      v652 = v19;
                                                      if ( (unsigned int)dwBytes <= 4 )
                                                      {
                                                        uAddend[0] = 0;
                                                        if ( (unsigned int)dwBytes < 4 )
                                                        {
                                                          LODWORD(Size) = v520 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
                                                        }
LABEL_713:
                                                        v527 = (char *)v638;
                                                        if ( (unsigned __int64)v638 >> 3 )
                                                        {
                                                          v530 = HIDWORD(v673);
                                                          v531 = (_BYTE *)(v514 + 7);
                                                          v532 = uAddend[0];
                                                          v533 = HIDWORD(v673) ^ 0xAB69605E;
                                                          v534 = v639;
                                                          v535 = (unsigned __int8 *)(psz + 1);
                                                          v536 = (unsigned __int64)v638 >> 3;
                                                          v537 = WORD2(v673);
                                                          v654 = 24670;
                                                          v538 = Size;
                                                          v649[0] = WORD2(v673);
                                                          do
                                                          {
                                                            v539 = v535[1] | ((*v535 | ((*(v535 - 1) | (*(v535 - 2) << 8)) << 8)) << 8);
                                                            v540 = v539 ^ v538;
                                                            v541 = v535[4] | ((v535[3] | (v535[2] << 8)) << 8);
                                                            v542 = v535[5];
                                                            v631 = (size_t)(v535 + 8);
                                                            v543 = v542 | (v541 << 8);
                                                            v544 = v540 ^ v543 ^ v532 ^ v533;
                                                            v545 = (__ROR4__(v544, 22)
                                                                  + v537 * __ROR4__(v544 + 1419157410, 27)) ^ v540;
                                                            v546 = (WORD1(v673) * __ROR4__(v530 + v545, 9)
                                                                  - __ROR4__(v545, 30)) ^ v544;
                                                            v547 = (v654 * (v546 - v537) - (v546 >> 13)) ^ v545;
                                                            v548 = (HIWORD(v673) * __ROR4__(v547 ^ WORD1(v673), 26)
                                                                  - __ROR4__(v547, 30)) ^ v546;
                                                            v549 = (v530 - (v548 ^ 0xAB69605E)) ^ v547;
                                                            v550 = (WORD1(v673) * (v549 ^ v537)) ^ __ROR4__(v549, 6) ^ v548;
                                                            v551 = (__ROR4__(v550, 30) + v654
                                                                                       * __ROR4__(v530 + v550, 15)) ^ v549;
                                                            v552 = (HIWORD(v673) * __ROR4__(v551 + 1419157410, 14)
                                                                  - __ROR4__(v551, 24)) ^ v550;
                                                            v553 = __ROR4__(v552, 10) ^ (v537
                                                                                       * __ROR4__(v552 ^ 0xAB69605E, 12)) ^ v551;
                                                            v554 = (v553 >> 10) ^ (WORD1(v673) * (v553 ^ HIWORD(v673))) ^ v552;
                                                            v555 = (HIWORD(v673) * (v654 + __ROR4__(~v554, 5))) ^ v553;
                                                            v556 = v554 ^ (v555 - HIWORD(v673)) ^ 0xAB69605E;
                                                            v557 = ((v556 >> 2)
                                                                  + v537 * __ROR4__(v556 ^ HIWORD(v673), 30)) ^ v555;
                                                            v558 = (__ROR4__(v557, 25)
                                                                  + WORD1(v673) * __ROR4__(v557 - v530, 6)) ^ v556;
                                                            v559 = (v654 * (v558 ^ v537) + __ROR4__(v558, 9)) ^ v557;
                                                            v560 = (__ROR4__(v559, 25)
                                                                  + HIWORD(v673) * __ROR4__(v559 ^ WORD1(v673), 27)) ^ v558;
                                                            v561 = v560 ^ v533 ^ v559;
                                                            v562 = (v537 * (__ROR4__(v561, 3) - WORD1(v673))) ^ v560;
                                                            v563 = (v654 * __ROR4__(v562 - v530, 1) - __ROR4__(v562, 6)) ^ v561;
                                                            v564 = (__ROR4__(v563, 18)
                                                                  + HIWORD(v673) * __ROR4__(v563 - 1419157410, 29)) ^ v562;
                                                            v565 = (v537 * __ROR4__(v564 - 1419157410, 17)
                                                                  - __ROR4__(v564, 14)) ^ v563;
                                                            v566 = (v565 >> 3) ^ (WORD1(v673) * (v565 ^ v654)) ^ v564;
                                                            v567 = v566 ^ v530;
                                                            v568 = v566;
                                                            v532 = v657 ^ v566;
                                                            v657 = v543;
                                                            v538 = v534 ^ __ROR4__(v568, 30) ^ (v654 * __ROR4__(v567, 28)) ^ v565;
                                                            v534 = v539;
                                                            *(v531 - 4) = v538;
                                                            *v531 = v532;
                                                            v531 += 8;
                                                            *(v531 - 13) = (unsigned __int64)v538 >> 8;
                                                            *(v531 - 9) = BYTE1(v532);
                                                            v535 = (unsigned __int8 *)v631;
                                                            *(v531 - 14) = (unsigned __int16)((unsigned __int64)v538 >> 8) >> 8;
                                                            *(v531 - 10) = (unsigned __int16)(v532 >> 8) >> 8;
                                                            *(v531 - 15) = __ROR4__(
                                                                             ((((unsigned __int64)v538 >> 8) | (v538 << 24)) >> 8) | ((((unsigned __int64)v538 >> 8) | (v538 << 24)) << 24),
                                                                             8);
                                                            v537 = v649[0];
                                                            *(v531 - 11) = __ROR4__(
                                                                             (((v532 >> 8) | (v532 << 24)) >> 8) | (((v532 >> 8) | (v532 << 24)) << 24),
                                                                             8);
                                                            --v536;
                                                          }
                                                          while ( v536 );
                                                          v512 = v634;
                                                          v1 = v658;
                                                          v19 = v652;
                                                          v17 = v636;
                                                          v43 = (SIZE_T)v637;
                                                          v427 = (unsigned int *)v627;
                                                          v510 = v642;
                                                          v511 = (UINT *)v645;
                                                          v527 = (char *)v638;
                                                        }
                                                        v528 = 0LL;
                                                        if ( v527 )
                                                        {
                                                          do
                                                          {
                                                            v512 ^= *((_BYTE *)v511 + v528++);
                                                          }
                                                          while ( v528 < (unsigned __int64)v527 );
                                                        }
                                                        v529 = v510;
                                                        v627 = v427;
                                                        v642 = v510;
                                                        if ( v512 != *(_QWORD *)&v527[v635] )
                                                        {
                                                          MemoryFree(v511);
                                                          goto LABEL_718;
                                                        }
                                                        v642 = v510;
                                                        v601 = (const wchar_t *)v630;
                                                        v627 = v427;
                                                        if ( (unsigned int)v527 >= 4 )
                                                        {
                                                          v607 = v511 + 1;
                                                          v656[0] = *v511;
                                                          v627 = v427;
                                                          v642 = v510;
                                                          v645 = v511;
                                                          if ( v511 + 1 < v511 )
                                                          {
LABEL_847:
                                                            v630 = (SIZE_T)v601;
                                                            goto LABEL_746;
                                                          }
                                                          v597 = v630;
                                                          if ( (unsigned int)((_DWORD)v527 - 4) < 4 )
                                                          {
                                                            v575 = -1073741762;
                                                            v645 = v511;
                                                            v642 = v529;
                                                            goto LABEL_744;
                                                          }
                                                          v608 = *v607;
                                                          v609 = v511 + 2;
                                                          v649[0] = *v607;
                                                          if ( v511 + 2 < v511 + 1 )
                                                          {
                                                            goto LABEL_745;
                                                          }
                                                          v673 = (LPVOID)v630;
                                                          dwBytes = (SIZE_T)v510;
                                                          if ( (int)v527 - 8 >= (unsigned int)v608 )
                                                          {
                                                            if ( (unsigned int)v608 < 0xFFFFFFF8 )
                                                            {
                                                              v610 = (unsigned int)v608;
                                                              v611 = (unsigned __int64)v609 + v608;
                                                              if ( (unsigned __int64)v511 + (unsigned int)v527 >= v611
                                                                && (unsigned __int64)(unsigned int)v527 - v610 - 8 < 8 )
                                                              {
                                                                v529 = (void *)dwBytes;
                                                                v600 = 0;
                                                                v652 = 0LL;
                                                                v601 = (const wchar_t *)v673;
                                                                v575 = 0;
                                                                v630 = (SIZE_T)v673;
                                                                puResult = 0;
                                                                v645 = v511;
                                                                v642 = (LPVOID)dwBytes;
                                                                v627 = v427;
                                                                if ( v511 == (UINT *)-8LL )
                                                                {
LABEL_811:
                                                                  v635 = (SIZE_T)v427;
                                                                  v602 = v649[0];
                                                                  psz = v601;
                                                                  v643 = dwBytes;
                                                                  v631 = (size_t)v511;
                                                                  if ( v649[0] )
                                                                  {
                                                                    v603 = GetProcessHeap();
                                                                    v604 = HeapAlloc(v603, 8u, (unsigned int)v602);
                                                                    v652 = v604;
                                                                    if ( !v604 )
                                                                    {
                                                                      v575 = -1073741801;
                                                                      goto LABEL_747;
                                                                    }
                                                                    v575 = 0;
                                                                  }
                                                                  else
                                                                  {
                                                                    v604 = v652;
                                                                  }
                                                                  if ( v609 )
                                                                  {
                                                                    memcpy_0(v604, v609, v602);
                                                                  }
                                                                  ullAugend[1] = (ULONGLONG)v652;
                                                                  ullAugend[0] = __PAIR64__(v602, puResult);
                                                                  v645 = (LPVOID)v631;
                                                                  v642 = (LPVOID)v643;
                                                                  v627 = (_QWORD *)v635;
                                                                  v630 = (SIZE_T)psz;
                                                                  if ( v656[0] != puResult )
                                                                  {
                                                                    v575 = -1073741762;
                                                                    v645 = (LPVOID)v631;
                                                                    v642 = (LPVOID)v643;
                                                                    v627 = (_QWORD *)v635;
                                                                    v630 = (SIZE_T)psz;
                                                                  }
                                                                  goto LABEL_747;
                                                                }
                                                                v642 = (LPVOID)dwBytes;
                                                                v599 = (char *)(v511 + 2);
                                                                v627 = v427;
                                                                if ( v611 >= (unsigned __int64)v609 )
                                                                {
                                                                  v645 = v511;
                                                                  v630 = (SIZE_T)v673;
                                                                  while ( 1 )
                                                                  {
                                                                    v646 = (wchar_t *)v601;
                                                                    v597 = (SIZE_T)v601;
                                                                    if ( (unsigned __int64)v599 >= v611 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    if ( v599 + 4 < v599 )
                                                                    {
                                                                      goto LABEL_746;
                                                                    }
                                                                    v630 = (SIZE_T)v601;
                                                                    v627 = v427;
                                                                    v642 = (LPVOID)dwBytes;
                                                                    v645 = v511;
                                                                    if ( (unsigned __int64)(v599 + 4) > v611 )
                                                                    {
                                                                      v620 = v646;
                                                                      v575 = -1073741811;
                                                                      v642 = (LPVOID)dwBytes;
                                                                      goto LABEL_889;
                                                                    }
                                                                    if ( *(_DWORD *)v599 >= 0xFFFFFFFC )
                                                                    {
                                                                      goto LABEL_745;
                                                                    }
                                                                    v598 = &v599[*(_DWORD *)v599 + 4];
                                                                    if ( v598 < v599 )
                                                                    {
                                                                      goto LABEL_745;
                                                                    }
                                                                    v575 = 0;
                                                                    v599 += (unsigned int)(*(_DWORD *)v599 + 4);
                                                                    if ( (unsigned __int64)v598 > v611 )
                                                                    {
                                                                      v575 = -1073741811;
                                                                      v645 = v511;
                                                                      v642 = (LPVOID)dwBytes;
                                                                      v630 = v597;
                                                                      goto LABEL_744;
                                                                    }
                                                                    ++v600;
                                                                    v601 = (const wchar_t *)v597;
                                                                    puResult = v600;
                                                                  }
                                                                  if ( v599 == (char *)v611 )
                                                                  {
                                                                    goto LABEL_811;
                                                                  }
                                                                  v575 = -1073741811;
                                                                  goto LABEL_747;
                                                                }
                                                                v645 = v511;
                                                                goto LABEL_847;
                                                              }
                                                              v575 = -1073741762;
                                                              v642 = (LPVOID)dwBytes;
                                                              v620 = v673;
LABEL_889:
                                                              v645 = v511;
                                                              v630 = (SIZE_T)v620;
LABEL_744:
                                                              v627 = v427;
LABEL_747:
                                                              v359 = v575 | 0x10000000;
                                                              goto LABEL_573;
                                                            }
LABEL_745:
                                                            v645 = v511;
                                                            v642 = v529;
                                                            v627 = v427;
                                                            v630 = v597;
LABEL_746:
                                                            v575 = -1073741675;
                                                            goto LABEL_747;
                                                          }
                                                        }
                                                        v575 = -1073741762;
                                                        goto LABEL_747;
                                                      }
                                                      v526 = v523 >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
                                                    }
                                                    else
                                                    {
                                                      LODWORD(v639) = 0;
                                                      v526 = 0;
                                                      LODWORD(Size) = 0;
                                                    }
                                                    uAddend[0] = v526;
                                                    goto LABEL_713;
                                                  }
                                                }
                                              }
                                              v359 = -805306355;
                                            }
                                            goto LABEL_573;
                                          }
                                          *((_QWORD *)v673 + 1) = v571;
                                          v500 = 0;
                                          memcpy_0(v571, (const void *)v503, v570);
                                          v502 = v648;
                                          v499 = (size_t *)v673;
                                          v504 = v672;
                                          v427 = (unsigned int *)psz;
                                          v43 = v639;
                                        }
                                        v630 = v502;
                                        v637 = (LPVOID)v43;
                                        v652 = v19;
                                        v636 = v17;
                                        v627 = v427;
                                        v505 = v635 + 4;
                                        if ( v635 == -4LL )
                                        {
                                          *((_DWORD *)v499 + 4) &= v505;
                                          v499[3] &= v505;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v499 + 4) = Size;
                                          v573 = GetProcessHeap();
                                          v574 = HeapAlloc(v573, 8u, v643);
                                          if ( !v574 )
                                          {
LABEL_884:
                                            v500 = -1073741801;
                                            goto LABEL_759;
                                          }
                                          *((_QWORD *)v673 + 3) = v574;
                                          v500 = 0;
                                          memcpy_0(v574, (const void *)(v635 + 4), v643);
                                          v504 = v672;
                                          v499 = (size_t *)v673;
                                          v627 = v427;
                                          v636 = v17;
                                          v652 = v19;
                                          v637 = (LPVOID)v43;
                                        }
                                        if ( !v504 )
                                        {
                                          *((_DWORD *)v499 + 8) = 0;
                                          v499[5] = 0LL;
                                          goto LABEL_691;
                                        }
                                        v506 = uAddend[0];
                                        *((_DWORD *)v499 + 8) = uAddend[0];
                                        v507 = v506;
                                        v631 = v506;
                                        v508 = GetProcessHeap();
                                        v509 = HeapAlloc(v508, 8u, v507);
                                        if ( v509 )
                                        {
                                          *((_QWORD *)v673 + 5) = v509;
                                          v500 = 0;
                                          memcpy_0(v509, v672, v631);
                                          v499 = (size_t *)v673;
                                          v627 = v427;
                                          v636 = v17;
                                          v652 = v19;
                                          v637 = (LPVOID)v43;
LABEL_691:
                                          v638 = v499;
                                          goto LABEL_692;
                                        }
                                        goto LABEL_884;
                                      }
                                      v359 = -805306306;
LABEL_722:
                                      v627 = v632;
                                      v630 = v631;
                                      goto LABEL_573;
                                    }
                                  }
                                }
                              }
LABEL_750:
                              v359 = -805306306;
                              goto LABEL_573;
                            }
                            v359 = -805306219;
                          }
                          v627 = v632;
                          v630 = v631;
                          goto LABEL_573;
                        }
                      }
                    }
                  }
                }
              }
              v627 = v427;
              v460 = GetProcessHeap();
              HeapFree(v460, 0, v637);
              v359 = -805306219;
              v635 = (SIZE_T)v19;
              LODWORD(psz) = 0;
              v643 = (SIZE_T)v17;
              v632 = v427;
              goto LABEL_573;
            }
            v422 = (unsigned int *)v638;
LABEL_567:
            v638 = 0LL;
            v427 = v422;
            goto LABEL_568;
          }
        }
      }
    }
LABEL_128:
    Src[0] = 0LL;
    v80 = Src[1];
    if ( Src[1] )
    {
      v81 = GetProcessHeap();
      HeapFree(v81, 0, v80);
      Src[1] = 0LL;
    }
    ullAugend[0] = 0LL;
    v82 = (void *)ullAugend[1];
    if ( ullAugend[1] )
    {
      v83 = GetProcessHeap();
      HeapFree(v83, 0, v82);
      ullAugend[1] = 0LL;
    }
    if ( v19 )
    {
      v625 = GetProcessHeap();
      HeapFree(v625, 0, v19);
    }
    if ( v17 )
    {
      v626 = GetProcessHeap();
      HeapFree(v626, 0, v17);
    }
  }
  if ( v663 == 4 )
  {
    v84 = *v1;
    v85 = 0;
  }
  else
  {
    v85 = -1073418210;
    v84 = v660;
  }
  LocalFree(v1);
  v2 = v85;
  return v2 >= 0 && v84;
}
