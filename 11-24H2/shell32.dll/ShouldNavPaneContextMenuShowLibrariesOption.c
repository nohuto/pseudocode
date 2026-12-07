/*
 * XREFs of ShouldNavPaneContextMenuShowLibrariesOption
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_ValidateNavPaneSettings@@YAXXZ
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

__int64 ShouldNavPaneContextMenuShowLibrariesOption()
{
  int v0; // esi
  unsigned int v1; // r13d
  _DWORD *v3; // rbx
  void *v4; // r15
  int v5; // edi
  HLOCAL v6; // rax
  HLOCAL v7; // rax
  void *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // r15
  __int128 v11; // xmm1
  HANDLE v12; // rax
  _QWORD *v13; // rax
  void *v14; // rcx
  size_t v15; // rdx
  int v16; // r14d
  int v17; // r11d
  UINT v18; // eax
  UINT v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  unsigned int v25; // r14d
  HANDLE v26; // rax
  _DWORD *v27; // rax
  int v28; // r9d
  UINT v29; // edx
  void *v30; // r13
  HANDLE v31; // rax
  void *v32; // r13
  HANDLE v33; // rax
  HANDLE v34; // rax
  HANDLE v35; // rax
  int v36; // edi
  unsigned int v37; // ecx
  UINT *v38; // r8
  unsigned int i; // r10d
  unsigned int v40; // eax
  UINT v41; // r9d
  unsigned int v42; // ecx
  UINT *v43; // rdx
  unsigned int j; // r8d
  unsigned int v45; // eax
  unsigned int v46; // ecx
  char *v47; // rdx
  unsigned int k; // r8d
  unsigned int v49; // eax
  ULONGLONG v50; // rax
  int v51; // r9d
  __int64 v52; // r9
  _DWORD *v53; // rdx
  unsigned int m; // ecx
  unsigned int v55; // eax
  _DWORD *v56; // rdx
  unsigned int n; // ecx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  _DWORD *v60; // rdx
  unsigned int ii; // r8d
  unsigned int v62; // eax
  unsigned int v63; // edx
  __int64 v64; // r14
  HANDLE v65; // rax
  unsigned __int8 *v66; // r13
  _DWORD *v67; // rcx
  HANDLE v68; // rax
  LPVOID v69; // r8
  char v70; // al
  unsigned __int64 v71; // rcx
  ULONGLONG v72; // rax
  unsigned int v73; // r14d
  unsigned __int64 v74; // rcx
  UINT v75; // r8d
  unsigned __int8 *v76; // rdx
  int v77; // r9d
  int v78; // r12d
  UINT v79; // esi
  int v80; // ebx
  ULONGLONG v81; // r13
  unsigned __int8 *v82; // rcx
  int v83; // r10d
  int v84; // r9d
  int v85; // r8d
  int v86; // r14d
  int v87; // r8d
  int v88; // r14d
  int v89; // r8d
  unsigned int v90; // r14d
  int v91; // r8d
  int v92; // r14d
  int v93; // r8d
  int v94; // r14d
  UINT v95; // r8d
  int v96; // r14d
  unsigned int v97; // r8d
  unsigned int v98; // r14d
  int v99; // r8d
  int v100; // r14d
  int v101; // r8d
  UINT v102; // r14d
  int v103; // r8d
  int v104; // r14d
  int v105; // r8d
  int v106; // r14d
  unsigned int v107; // r8d
  int v108; // r14d
  unsigned int v109; // r8d
  unsigned int v110; // r8d
  _BYTE *v111; // rbx
  unsigned int v112; // edx
  HANDLE v113; // rax
  LPVOID v114; // rcx
  void *v115; // rax
  signed int v116; // r14d
  _QWORD *v117; // r14
  HANDLE v118; // rax
  void *v119; // rax
  HANDLE v120; // rax
  _OWORD *v121; // rax
  HANDLE v122; // rax
  LPVOID v123; // rax
  LPVOID v124; // rdx
  void *v125; // rax
  HANDLE v126; // rax
  _QWORD *v127; // rax
  const void **v128; // rcx
  const void **v129; // r14
  unsigned int v130; // eax
  HANDLE v131; // rax
  _QWORD *v132; // r13
  HANDLE v133; // rax
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  void *v137; // r13
  HANDLE v138; // rax
  void *v139; // r13
  HANDLE v140; // rax
  _QWORD *v141; // r13
  HANDLE v142; // rax
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  void *v146; // r13
  HANDLE v147; // rax
  int *v148; // r14
  int v149; // eax
  unsigned int *v150; // rcx
  int nn; // r9d
  __int64 v152; // r8
  unsigned int *v153; // rdx
  unsigned int *v154; // rcx
  __int64 v155; // rcx
  _DWORD *v156; // rdx
  UINT i1; // r9d
  _DWORD *v158; // r8
  unsigned int v159; // r14d
  int *v160; // r10
  int v161; // r10d
  unsigned int *v162; // r8
  unsigned int i2; // r9d
  size_t v164; // rdx
  unsigned int *v165; // r11
  const void *v166; // r9
  UINT *v167; // r8
  UINT *v168; // r11
  UINT *v169; // r8
  unsigned int v170; // r14d
  _DWORD *v171; // r8
  _DWORD *v172; // r11
  int *v173; // rax
  int v174; // r14d
  unsigned int v175; // r8d
  unsigned int v176; // edx
  unsigned int v177; // eax
  HANDLE v178; // rax
  _DWORD *v179; // rax
  _DWORD *v180; // rdx
  HANDLE v181; // rax
  unsigned int *v182; // rax
  int jj; // r11d
  __int64 v184; // r10
  unsigned int *v185; // r9
  void *v186; // rcx
  UINT *v187; // rax
  UINT kk; // r11d
  UINT *v189; // r9
  UINT v190; // r8d
  UINT v191; // r14d
  HANDLE v192; // rax
  LPVOID v193; // rax
  ULONGLONG v194; // r11
  UINT v195; // r15d
  FARPROC ProcAddress; // rax
  int v197; // eax
  unsigned int v198; // r8d
  unsigned __int8 *v199; // r10
  void *v200; // r9
  _OWORD *v201; // r11
  LPVOID v202; // rax
  void *v203; // rcx
  SIZE_T v204; // r14
  void *v205; // rdx
  unsigned int v206; // r14d
  SIZE_T v207; // r9
  ULONGLONG v208; // r10
  UINT v209; // r11d
  unsigned int *v210; // r14
  UINT v211; // r9d
  unsigned int v212; // r14d
  UINT v213; // r9d
  UINT v214; // eax
  HANDLE v215; // rax
  void *v216; // rax
  SIZE_T *v217; // rcx
  signed int v218; // r14d
  void *v219; // rax
  void *v220; // r8
  const void *v221; // r15
  HANDLE v222; // rax
  size_t v223; // r12
  void *v224; // rcx
  SIZE_T v225; // rdx
  HANDLE v226; // rax
  void *v227; // rcx
  SIZE_T v228; // rax
  unsigned int v229; // r14d
  HANDLE v230; // rax
  void *v231; // rcx
  void *v232; // r14
  unsigned int *v233; // r10
  unsigned __int8 v234; // al
  unsigned __int8 *v235; // r11
  SIZE_T v236; // r8
  int v237; // r9d
  SIZE_T v238; // r11
  _BYTE *v239; // r12
  int v240; // r13d
  SIZE_T v241; // r14
  UINT v242; // edi
  unsigned __int8 *v243; // r15
  unsigned int v244; // ebx
  UINT v245; // edx
  int v246; // eax
  int v247; // r11d
  int v248; // r10d
  int v249; // ecx
  int v250; // r11d
  int v251; // edi
  int v252; // r10d
  unsigned int v253; // r8d
  int v254; // edi
  unsigned int v255; // r8d
  int v256; // edi
  int v257; // r8d
  unsigned int v258; // edi
  UINT v259; // r8d
  int v260; // edi
  int v261; // r8d
  UINT v262; // edi
  int v263; // r8d
  int v264; // edi
  unsigned int v265; // ebx
  UINT v266; // edi
  int v267; // ebx
  int v268; // edi
  int v269; // ebx
  unsigned int v270; // r8d
  UINT v271; // ebx
  int v272; // r8d
  int v273; // ebx
  UINT v274; // r8d
  int v275; // ebx
  int v276; // ecx
  int v277; // edi
  SIZE_T mm; // rcx
  void *v279; // r8
  void *v280; // rdx
  unsigned int *v281; // rcx
  _DWORD *v282; // rcx
  unsigned int *v283; // rdx
  void *v284; // rdx
  void *v285; // r8
  int v286; // ebx
  int v287; // eax
  int v288; // ecx
  UINT v289; // ecx
  void *v290; // rsi
  unsigned int v291; // r11d
  UINT v292; // edi
  int v293; // r10d
  UINT v294; // edx
  bool v295; // cc
  signed int LastError; // eax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  void *v301; // rcx
  _DWORD *v302; // r11
  ULONGLONG v303; // rax
  void *v304; // rax
  HANDLE v305; // rax
  char *v306; // r9
  _QWORD *v307; // rax
  HANDLE v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  SIZE_T v312; // r14
  HANDLE v313; // rax
  _QWORD *v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  UINT v318; // r11d
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  NTSTATUS v323; // eax
  UINT v324; // r11d
  int v325; // r10d
  NTSTATUS v326; // eax
  UINT v327; // r11d
  int v328; // r10d
  NTSTATUS v329; // eax
  int v330; // r10d
  unsigned int v331; // ebx
  HANDLE v332; // rax
  LPVOID v333; // rax
  _DWORD *v334; // rbx
  unsigned int v335; // r9d
  unsigned int v336; // r10d
  ULONGLONG v337; // r11
  int *v338; // rax
  NTSTATUS v339; // eax
  unsigned int v340; // r9d
  unsigned int v341; // r10d
  int v342; // r9d
  UINT v343; // r10d
  char v344; // r8
  int v345; // eax
  int v346; // ecx
  unsigned int v347; // r8d
  unsigned int v348; // esi
  unsigned int v349; // edi
  char v350; // cl
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  _OWORD *v356; // r12
  HANDLE v357; // rax
  _QWORD *v358; // rax
  NTSTATUS v359; // eax
  UINT *v360; // r9
  UINT v361; // r11d
  _DWORD *v362; // rax
  UINT v363; // r9d
  UINT *v364; // r13
  UINT v365; // r11d
  UINT *v366; // r10
  UINT v367; // r11d
  UINT v368; // edx
  ULONGLONG v369; // r10
  int v370; // r11d
  _DWORD *v371; // r10
  UINT v372; // r9d
  UINT v373; // r11d
  UINT *v374; // r11
  UINT v375; // edx
  ULONGLONG v376; // r11
  unsigned int v377; // r10d
  unsigned int *v378; // r11
  UINT v379; // r9d
  UINT v380; // r11d
  UINT *v381; // r10
  UINT v382; // r11d
  UINT v383; // edx
  ULONGLONG v384; // r10
  int v385; // r11d
  _DWORD *v386; // r10
  _QWORD *v387; // rax
  SIZE_T v388; // rcx
  UINT v389; // ecx
  UINT v390; // r9d
  UINT v391; // eax
  NTSTATUS v392; // ebx
  UINT v393; // r9d
  UINT v394; // ecx
  UINT v395; // ebx
  HANDLE v396; // rax
  _DWORD *v397; // rax
  NTSTATUS v398; // eax
  unsigned int v399; // r10d
  ULONGLONG v400; // rcx
  ULONGLONG v401; // rcx
  NTSTATUS v402; // eax
  ULONGLONG v403; // r9
  HANDLE v404; // rax
  int v405; // ebx
  unsigned __int8 *v406; // rbx
  unsigned __int64 v407; // rcx
  char v408; // al
  int v409; // r8d
  SIZE_T v410; // rax
  unsigned __int8 *v411; // r9
  unsigned int v412; // edx
  UINT v413; // r10d
  int v414; // r8d
  char v415; // dl
  unsigned int v416; // r14d
  int v417; // eax
  int v418; // ecx
  int v419; // esi
  unsigned int v420; // r8d
  unsigned int v421; // edi
  unsigned int v422; // r13d
  char v423; // cl
  SIZE_T v424; // rbx
  int v425; // r15d
  int v426; // esi
  int v427; // r13d
  SIZE_T v428; // r14
  unsigned int v429; // ebx
  unsigned __int8 *v430; // rcx
  int v431; // r10d
  int v432; // r9d
  int v433; // r8d
  int v434; // edx
  int v435; // r8d
  int v436; // edx
  int v437; // r8d
  unsigned int v438; // edx
  int v439; // r8d
  int v440; // edx
  int v441; // r8d
  int v442; // edx
  UINT v443; // r8d
  int v444; // edx
  unsigned int v445; // r8d
  unsigned int v446; // edx
  int v447; // r8d
  int v448; // edx
  int v449; // r8d
  int v450; // edx
  int v451; // r8d
  int v452; // edx
  int v453; // r8d
  int v454; // edx
  unsigned int v455; // r8d
  int v456; // edx
  int v457; // eax
  unsigned int v458; // edx
  _BYTE *v459; // rsi
  unsigned int v460; // r8d
  unsigned int v461; // ecx
  unsigned int v462; // edx
  int v463; // r8d
  int v464; // eax
  HANDLE v465; // rax
  LPVOID v466; // rdi
  void *v467; // rax
  signed int v468; // ebx
  _QWORD *v469; // rbx
  size_t v470; // rdi
  HANDLE v471; // rax
  void *v472; // rax
  void *v473; // rdi
  _QWORD *v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  HANDLE v478; // rax
  ULONGLONG v479; // rax
  HANDLE v480; // rax
  ULONGLONG v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  UINT v486; // edx
  UINT v487; // ecx
  NTSTATUS v488; // ebx
  unsigned int v489; // ebx
  HANDLE v490; // rax
  _DWORD *v491; // rax
  NTSTATUS v492; // eax
  ULONGLONG v493; // rcx
  SIZE_T v494; // rcx
  NTSTATUS v495; // eax
  ULONGLONG v496; // r9
  SIZE_T v497; // rcx
  NTSTATUS v498; // eax
  ULONGLONG v499; // r9
  HANDLE v500; // rax
  _OWORD *v501; // rax
  HANDLE v502; // rax
  LPVOID v503; // rax
  LPVOID v504; // rdx
  HANDLE v505; // rax
  NTSTATUS v506; // eax
  void *v507; // r9
  void *v508; // r10
  _OWORD *v509; // r11
  UINT v510; // ecx
  NTSTATUS v511; // ebx
  void *v512; // r9
  unsigned int v513; // r10d
  UINT *v514; // rcx
  unsigned int v515; // r11d
  int v516; // r11d
  void *v517; // r9
  UINT v518; // eax
  UINT *v519; // rcx
  UINT v520; // r11d
  int v521; // r10d
  int v522; // r11d
  void *v523; // r9
  UINT v524; // r11d
  UINT v525; // r11d
  UINT v526; // r11d
  UINT v527; // r10d
  void *v528; // r9
  unsigned int v529; // ebx
  HANDLE v530; // rax
  LPVOID v531; // rax
  void *v532; // r11
  FARPROC v533; // rax
  int v534; // eax
  UINT v535; // r9d
  signed int v536; // eax
  NTSTATUS v537; // ebx
  unsigned int *v538; // rcx
  int v539; // r9d
  ULONGLONG v540; // r10
  UINT v541; // r10d
  int v542; // r9d
  unsigned int v543; // r11d
  UINT v544; // r10d
  int v545; // r9d
  SIZE_T v546; // r11
  UINT v547; // r11d
  int v548; // r9d
  unsigned int v549; // r10d
  int v550; // r9d
  UINT v551; // r10d
  int v552; // r9d
  int v553; // r10d
  int v554; // r11d
  HANDLE v555; // rax
  _QWORD *v556; // rax
  _QWORD *v557; // rcx
  HANDLE v558; // rax
  void *v559; // rcx
  HANDLE v560; // rax
  void *v561; // rcx
  SIZE_T v562; // rax
  unsigned int v563; // ebx
  HANDLE v564; // rax
  void *v565; // rcx
  SIZE_T v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  SIZE_T *v571; // rax
  unsigned int *v572; // r9
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  char v577; // bl
  DirectUI *v578; // rax
  void *v579; // rdx
  DirectUI *v580; // r10
  unsigned __int8 *v581; // r11
  ULONGLONG v582; // rcx
  int v583; // eax
  unsigned int v584; // ecx
  void *v585; // r9
  int v586; // ebx
  int v587; // ecx
  signed int v588; // ebx
  _BYTE *v589; // r14
  UINT v590; // ebx
  ULONGLONG v591; // rsi
  unsigned int v592; // r11d
  unsigned int v593; // r10d
  char v594; // al
  int v595; // r9d
  int v596; // r13d
  _BYTE *v597; // r12
  unsigned int v598; // edi
  SIZE_T v599; // r14
  unsigned __int8 *v600; // r15
  int v601; // r11d
  int v602; // r10d
  int v603; // eax
  int v604; // r11d
  int v605; // ebx
  int v606; // r10d
  unsigned int v607; // r8d
  UINT v608; // ebx
  unsigned int v609; // r8d
  UINT v610; // ebx
  int v611; // r8d
  unsigned int v612; // ebx
  UINT v613; // r8d
  UINT v614; // ebx
  int v615; // r8d
  UINT v616; // ebx
  int v617; // r8d
  UINT v618; // ebx
  unsigned int v619; // edx
  UINT v620; // ebx
  int v621; // edx
  UINT v622; // ebx
  int v623; // edx
  int v624; // r8d
  UINT v625; // edx
  UINT v626; // r8d
  int v627; // edx
  UINT v628; // r8d
  UINT v629; // edx
  int v630; // ebx
  UINT v631; // eax
  unsigned __int64 v632; // rax
  void *v633; // r9
  void *v634; // r10
  void *v635; // r9
  void *v636; // r9
  void *v637; // r10
  void *v638; // r10
  void *v639; // r9
  void *v640; // r8
  const void *v641; // rdi
  ULONGLONG v642; // rcx
  void *v643; // r9
  void *v644; // r10
  ULONGLONG v645; // r10
  ULONGLONG v646; // r9
  UINT *v647; // r9
  SIZE_T v648; // r10
  UINT v649; // r11d
  UINT v650; // edx
  ULONGLONG v651; // r9
  HANDLE v652; // rax
  size_t v653; // rsi
  void *v654; // rax
  HANDLE v655; // rax
  void *v656; // rdi
  HANDLE v657; // rax
  void *v658; // rdi
  HANDLE v659; // rax
  void *v660; // rdi
  HANDLE v661; // rax
  HANDLE v662; // rax
  void *v663; // rdi
  HANDLE v664; // rax
  void *v665; // rdi
  HANDLE v666; // rax
  _QWORD *v667; // rdi
  void *v668; // rsi
  HANDLE v669; // rax
  void *v670; // rsi
  HANDLE v671; // rax
  void *v672; // rsi
  HANDLE v673; // rax
  HANDLE v674; // rax
  void *v675; // rdi
  HANDLE v676; // rax
  HANDLE v677; // rax
  HANDLE v678; // rax
  UINT uAddend[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v680; // [rsp+40h] [rbp-C8h]
  LPVOID v681; // [rsp+48h] [rbp-C0h]
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v683; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v684; // [rsp+60h] [rbp-A8h]
  SIZE_T v685; // [rsp+68h] [rbp-A0h]
  LPVOID v686; // [rsp+70h] [rbp-98h]
  LPVOID v687; // [rsp+78h] [rbp-90h]
  ULONGLONG v688; // [rsp+80h] [rbp-88h] BYREF
  UINT v689; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v690; // [rsp+90h] [rbp-78h]
  ULONGLONG ullAddend; // [rsp+98h] [rbp-70h]
  ULONGLONG v692; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG i3; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID Src; // [rsp+B0h] [rbp-58h]
  ULONGLONG v695; // [rsp+B8h] [rbp-50h] BYREF
  UINT v696; // [rsp+C0h] [rbp-48h] BYREF
  size_t Size; // [rsp+C8h] [rbp-40h]
  LPVOID v698; // [rsp+D0h] [rbp-38h]
  LPVOID lpMem[2]; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v700; // [rsp+E8h] [rbp-20h] BYREF
  size_t v701; // [rsp+F0h] [rbp-18h]
  ULONGLONG pullResult; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v703; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v704; // [rsp+108h] [rbp+0h] BYREF
  int v705; // [rsp+110h] [rbp+8h]
  UINT v706; // [rsp+114h] [rbp+Ch]
  UINT uAugend[4]; // [rsp+118h] [rbp+10h] BYREF
  int v708; // [rsp+128h] [rbp+20h]
  UINT v709; // [rsp+12Ch] [rbp+24h]
  int v710; // [rsp+130h] [rbp+28h]
  UINT v711; // [rsp+134h] [rbp+2Ch] BYREF
  LPVOID v712[2]; // [rsp+138h] [rbp+30h]
  UINT v713; // [rsp+148h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+150h] [rbp+48h] BYREF
  size_t v715; // [rsp+158h] [rbp+50h] BYREF
  int v716; // [rsp+160h] [rbp+58h]
  int v717; // [rsp+164h] [rbp+5Ch]
  UINT v718; // [rsp+168h] [rbp+60h] BYREF
  int v719; // [rsp+16Ch] [rbp+64h]
  ULONGLONG ullAugend[2]; // [rsp+170h] [rbp+68h]
  size_t pcchLength; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v722; // [rsp+188h] [rbp+80h]
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v725; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v726; // [rsp+1B0h] [rbp+A8h]
  __int128 v727; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v728; // [rsp+1D0h] [rbp+C8h]
  void *v729; // [rsp+210h] [rbp+108h]
  SIZE_T dwBytes; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v731; // [rsp+220h] [rbp+118h]
  int v732; // [rsp+228h] [rbp+120h]

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuShowLibraries;
  v1 = 1;
  if ( g_tbNavPaneContextMenuShowLibraries )
  {
    goto LABEL_2;
  }
  v732 = 0;
  v3 = 0LL;
  v716 = 0;
  LODWORD(v4) = 0;
  v722 = 0LL;
  v5 = 0;
  hMem = 0LL;
  v719 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&hMem, v6);
  v7 = hMem;
  v0 = 2;
  v709 = 2;
  if ( hMem )
  {
    v705 = 0;
    v8 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v712 = 0LL;
    ProcessHeap = GetProcessHeap();
    v696 = 56;
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v708 = -1;
    if ( !v10 )
    {
      v16 = -1073741801;
      LODWORD(v729) = -1073741801;
      v10 = 0LL;
      goto LABEL_28;
    }
    *v10 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v10[1] = *((_OWORD *)&_ImageBase + 475794);
    v10[2] = *((_OWORD *)&_ImageBase + 475795);
    v10[3] = *((_OWORD *)&_ImageBase + 475796);
    v10[4] = *((_OWORD *)&_ImageBase + 475797);
    v10[5] = *((_OWORD *)&_ImageBase + 475798);
    v10[6] = *((_OWORD *)&_ImageBase + 475799);
    v10[7] = *((_OWORD *)&_ImageBase + 475800);
    v10[8] = *((_OWORD *)&_ImageBase + 475801);
    v11 = *((_OWORD *)&_ImageBase + 475802);
    uAddend[0] = 160;
    v10[9] = v11;
    LODWORD(Size) = 160;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = v13;
    if ( !v13 )
    {
      v16 = -1073741801;
      goto LABEL_27;
    }
    *v13 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v701) = 8;
    pullResult = __rdtsc();
    v15 = uAddend[0] + 12;
    Src = v14;
    uAddend[0] = 12;
    puResult[0] = v15 + 24;
    LODWORD(v729) = (int)v15 + 24 < (unsigned int)(v15 + 12) ? -805306219 : 0x10000000;
    v16 = 0;
    pcchLength = 0LL;
    v8 = v14;
    if ( StringLengthWorkerW(L"FileExplorer-DisableLibraries", v15, &pcchLength) < 0 )
    {
      pcchLength = 0LL;
    }
    else
    {
      v18 = 2 * ++pcchLength + 4;
      if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
      {
        v16 = -1073741675;
        v18 = uAddend[0];
        LODWORD(v701) = v17;
      }
      LODWORD(v729) = v16;
      if ( v16 < 0 )
      {
        goto LABEL_28;
      }
      v19 = puResult[0] + v18;
      v20 = -1;
      if ( v19 >= puResult[0] )
      {
        v20 = v19;
      }
      v16 = v19 < puResult[0] ? -805306219 : 0x10000000;
      LODWORD(v729) = v16;
      if ( v19 < puResult[0] )
      {
        goto LABEL_415;
      }
      v21 = v20 + 8;
      v22 = -1;
      if ( v20 + 8 >= v20 )
      {
        v22 = v20 + 8;
      }
      v16 = v21 < v20 ? -805306219 : 0x10000000;
      LODWORD(v729) = v16;
      if ( v21 < v20 )
      {
        goto LABEL_415;
      }
      v23 = v22 + 8;
      v24 = -1;
      if ( v22 + 8 >= v22 )
      {
        v24 = v22 + 8;
      }
      v16 = v23 < v22 ? -805306219 : 0x10000000;
      LODWORD(v729) = v16;
      if ( v23 < v22 )
      {
LABEL_415:
        if ( v16 < 0 )
        {
          goto LABEL_28;
        }
LABEL_226:
        if ( v705 )
        {
          v16 = v705;
        }
        goto LABEL_27;
      }
      HIDWORD(lpMem[0]) = v24;
      v25 = v24;
      v26 = GetProcessHeap();
      v27 = HeapAlloc(v26, 8u, v25);
      v16 = 0;
      if ( !v27 )
      {
        v16 = -1073741801;
        goto LABEL_27;
      }
      lpMem[1] = v27;
      LODWORD(lpMem[0]) = 0;
      v28 = v701;
      v29 = Size;
      if ( v27 + 1 < v27 )
      {
        goto LABEL_26;
      }
      if ( v27 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        goto LABEL_351;
      }
      *v27 = 4;
      v27[1] = 0;
      v37 = ++LODWORD(lpMem[0]);
      if ( !v29 )
      {
        goto LABEL_235;
      }
      if ( lpMem[1] )
      {
        v38 = (UINT *)lpMem[1];
        for ( i = 0; ; ++i )
        {
          LODWORD(v701) = v28;
          if ( i >= v37 )
          {
            break;
          }
          v40 = *v38 + 4;
          if ( *v38 >= 0xFFFFFFFC || (UINT *)((char *)v38 + v40) < v38 )
          {
            goto LABEL_26;
          }
          v38 = (UINT *)((char *)v38 + v40);
        }
        if ( v38 + 1 < v38 )
        {
          goto LABEL_26;
        }
        if ( (char *)v38 + v29 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          goto LABEL_351;
        }
        *v38 = v29;
        memcpy_0(v38 + 1, v10, v29);
        v41 = v701;
        v42 = LODWORD(lpMem[0]) + 1;
      }
      else
      {
        uAddend[0] = 0;
        LODWORD(v729) = RtlUIntAdd(4u, v29, uAddend);
        v16 = (int)v729;
        if ( (int)v729 < 0 )
        {
          goto LABEL_28;
        }
        LODWORD(v729) = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
        v16 = (int)v729;
        if ( (int)v729 < 0 )
        {
          goto LABEL_28;
        }
        v42 = LODWORD(lpMem[0]) + 1;
        v16 = 0;
      }
      LODWORD(lpMem[0]) = v42;
      if ( v8 )
      {
        if ( !v41 )
        {
          goto LABEL_235;
        }
      }
      else if ( v41 )
      {
        goto LABEL_235;
      }
      if ( lpMem[1] )
      {
        v43 = (UINT *)lpMem[1];
        for ( j = 0; j < v42; ++j )
        {
          v45 = *v43 + 4;
          if ( *v43 >= 0xFFFFFFFC || (UINT *)((char *)v43 + v45) < v43 )
          {
            goto LABEL_26;
          }
          v43 = (UINT *)((char *)v43 + v45);
        }
        if ( v43 + 1 < v43 )
        {
          goto LABEL_26;
        }
        if ( (char *)v43 + v41 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          goto LABEL_351;
        }
        *v43 = v41;
        if ( v8 )
        {
          memcpy_0(v43 + 1, v8, v41);
        }
        v46 = LODWORD(lpMem[0]) + 1;
      }
      else
      {
        uAddend[0] = 0;
        LODWORD(v729) = RtlUIntAdd(4u, v41, uAddend);
        v16 = (int)v729;
        if ( (int)v729 < 0 )
        {
          goto LABEL_28;
        }
        LODWORD(v729) = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
        v16 = (int)v729;
        if ( (int)v729 < 0 )
        {
          goto LABEL_28;
        }
        v46 = LODWORD(lpMem[0]) + 1;
        v16 = 0;
      }
      LODWORD(lpMem[0]) = v46;
      if ( lpMem[1] )
      {
        v47 = (char *)lpMem[1];
        for ( k = 0; k < v46; ++k )
        {
          v49 = *(_DWORD *)v47 + 4;
          if ( *(_DWORD *)v47 >= 0xFFFFFFFC || &v47[v49] < v47 )
          {
            goto LABEL_26;
          }
          v47 += v49;
        }
        if ( v47 + 4 < v47 )
        {
          goto LABEL_26;
        }
        if ( v47 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          goto LABEL_351;
        }
        v50 = pullResult;
        *(_DWORD *)v47 = 8;
        *(_QWORD *)(v47 + 4) = v50;
        ++LODWORD(lpMem[0]);
      }
      else
      {
        uAddend[0] = 0;
        LODWORD(v729) = RtlUIntAdd(4u, 8u, uAddend);
        v16 = (int)v729;
        if ( (int)v729 < 0 )
        {
          goto LABEL_28;
        }
        LODWORD(v729) = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
        v16 = (int)v729;
        if ( (int)v729 < 0 )
        {
          goto LABEL_28;
        }
        ++LODWORD(lpMem[0]);
        v16 = 0;
      }
      v715 = 0LL;
      if ( StringLengthWorkerW(L"FileExplorer-DisableLibraries", (size_t)v47, &v715) >= 0 )
      {
        v51 = v715 + 1;
        if ( v715 + 1 < v715 )
        {
          v715 = -1LL;
          goto LABEL_26;
        }
        ++v715;
        v52 = (unsigned int)(2 * v51);
        if ( (_DWORD)v52 )
        {
          if ( !lpMem[1] )
          {
            uAddend[0] = 0;
            LODWORD(v729) = RtlUIntAdd(4u, v52, uAddend);
            v16 = (int)v729;
            if ( (int)v729 >= 0 )
            {
              LODWORD(v729) = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
              v16 = (int)v729;
              if ( (int)v729 >= 0 )
              {
                ++LODWORD(lpMem[0]);
                v16 = v342;
                LODWORD(v729) = v342;
              }
            }
            goto LABEL_94;
          }
          v53 = lpMem[1];
          for ( m = 0; m < LODWORD(lpMem[0]); ++m )
          {
            v55 = *v53 + 4;
            if ( *v53 >= 0xFFFFFFFC || (_DWORD *)((char *)v53 + v55) < v53 )
            {
              goto LABEL_87;
            }
            v53 = (_DWORD *)((char *)v53 + v55);
          }
          if ( v53 + 1 < v53 )
          {
LABEL_87:
            v16 = -1073741675;
            goto LABEL_88;
          }
          LODWORD(v729) = 0;
          if ( (char *)v53 + v52 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
          {
            *v53 = v52;
            memcpy_0(v53 + 1, L"FileExplorer-DisableLibraries", (unsigned int)v52);
            ++LODWORD(lpMem[0]);
            goto LABEL_94;
          }
          v16 = -1073741789;
        }
        else
        {
          v16 = -1073741811;
        }
LABEL_88:
        LODWORD(v729) = v16;
LABEL_94:
        if ( v16 < 0 )
        {
          goto LABEL_28;
        }
        if ( lpMem[1] )
        {
          v56 = lpMem[1];
          for ( n = 0; n < LODWORD(lpMem[0]); ++n )
          {
            v58 = *v56 + 4;
            if ( *v56 >= 0xFFFFFFFC || (_DWORD *)((char *)v56 + v58) < v56 )
            {
              goto LABEL_26;
            }
            v56 = (_DWORD *)((char *)v56 + v58);
          }
          if ( v56 + 1 < v56 )
          {
            goto LABEL_26;
          }
          if ( v56 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          {
            goto LABEL_351;
          }
          *v56 = 4;
          v56[1] = 0;
          v59 = LODWORD(lpMem[0]) + 1;
        }
        else
        {
          uAddend[0] = 0;
          LODWORD(v729) = RtlUIntAdd(4u, 4u, uAddend);
          v16 = (int)v729;
          if ( (int)v729 < 0 )
          {
            goto LABEL_28;
          }
          LODWORD(v729) = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
          v16 = (int)v729;
          if ( (int)v729 < 0 )
          {
            goto LABEL_28;
          }
          v59 = LODWORD(lpMem[0]) + 1;
        }
        LODWORD(lpMem[0]) = v59;
        if ( lpMem[1] )
        {
          v60 = lpMem[1];
          for ( ii = 0; ii < v59; ++ii )
          {
            v62 = *v60 + 4;
            if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v62) < v60 )
            {
              goto LABEL_26;
            }
            v60 = (_DWORD *)((char *)v60 + v62);
          }
          if ( v60 + 1 >= v60 )
          {
            if ( v60 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              goto LABEL_351;
            }
            *v60 = 4;
            v60[1] = 4;
            ++LODWORD(lpMem[0]);
LABEL_113:
            LODWORD(v701) = 0;
            v680 = 0LL;
            v681 = 0LL;
            LODWORD(Size) = 0;
            i3 = 0LL;
            v731 = 0LL;
            v698 = 0LL;
            ullAddend = __rdtsc();
            if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
              || (v695 = (ULONGLONG)v10,
                  v63 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8,
                  v700 = (ULONGLONG)v8,
                  v63 < HIDWORD(lpMem[0]) + 8) )
            {
              v16 = -805306219;
              goto LABEL_27;
            }
            v64 = v63;
            v65 = GetProcessHeap();
            v688 = (ULONGLONG)HeapAlloc(v65, 8u, (unsigned int)v64);
            v66 = (unsigned __int8 *)v688;
            if ( !v688 )
            {
              v16 = -805306345;
              LODWORD(v729) = -805306345;
              goto LABEL_168;
            }
            v67 = (_DWORD *)(v688 + 4);
            *(_DWORD *)v688 = lpMem[0];
            if ( v66 + 4 < v66 || (*v67 = HIDWORD(lpMem[0]), v66 + 8 < v66 + 4) )
            {
              ullAddend = (ULONGLONG)v66;
              v66 = 0LL;
              v688 = 0LL;
              v695 = (ULONGLONG)v10;
              v700 = (ULONGLONG)v8;
              v68 = GetProcessHeap();
              HeapFree(v68, 0, (LPVOID)ullAddend);
              v16 = -805306219;
              LODWORD(v729) = -805306219;
              goto LABEL_144;
            }
            *(_QWORD *)&v66[v64 - 8] = ullAddend;
            memcpy_0(v67 + 1, lpMem[1], HIDWORD(lpMem[0]));
            LODWORD(v701) = v64;
            v687 = 0LL;
            if ( !v66 )
            {
              v16 = -805306355;
              goto LABEL_27;
            }
            if ( !(_DWORD)v64
              || (dwBytes = (unsigned int)v64 + 8LL,
                  v69 = DirectUI::HAlloc((DirectUI *)dwBytes),
                  v703 = (SIZE_T)v69,
                  v70 = 0,
                  !v69) )
            {
              v16 = -805306367;
              LODWORD(v729) = -805306367;
              goto LABEL_145;
            }
            LOBYTE(v684) = 0;
            v71 = 0LL;
            do
            {
              v70 ^= v66[v71++];
            }
            while ( v71 < (unsigned int)v64 );
            LOBYTE(v684) = v70;
            v729 = (void *)0xC81ECB17B1B54A58LL;
            v72 = (ULONGLONG)v69;
            LODWORD(v683) = 0;
            v73 = 0;
            puResult[0] = 0;
            v74 = (unsigned int)v701;
            v75 = -1;
            v686 = (LPVOID)v72;
            v76 = v66;
            v77 = v701 & 7;
            if ( (v701 & 7) != 0 )
            {
              LODWORD(v683) = 0;
              v343 = 0;
              v344 = v696;
              do
              {
                v345 = *v76++;
                if ( v73 >= 4 )
                {
                  v346 = (v345 << v344) | v683;
                  LODWORD(v683) = v346;
                }
                else
                {
                  v346 = v683;
                  v343 |= v345 << (v344 - 32);
                }
                ++v73;
                v344 -= 8;
              }
              while ( (int)v73 < v77 );
              v73 = v343 ^ 0xB17A307A;
              v347 = v346 ^ 0x42F6B18D;
              v348 = v343 ^ 0xB17A307A;
              v72 = (ULONGLONG)v686;
              v349 = v346 ^ 0x42F6B18D;
              do
              {
                LODWORD(v683) = v346;
                ullAddend = v72 + 1;
                if ( (int)v3 >= 4 )
                {
                  v349 = (v349 << 8) | HIBYTE(v349);
                  v350 = v349;
                }
                else
                {
                  v348 = (v348 << 8) | HIBYTE(v348);
                  v350 = v348;
                }
                LODWORD(v3) = (_DWORD)v3 + 1;
                *(_BYTE *)v686 = v350;
                v72 = ullAddend;
                v346 = v683;
                v686 = (LPVOID)ullAddend;
              }
              while ( (int)v3 < v77 );
              v3 = v722;
              puResult[0] = v343;
              v688 = (ULONGLONG)v66;
              v700 = (ULONGLONG)v8;
              v695 = (ULONGLONG)v10;
              if ( (unsigned int)v77 <= 4 )
              {
                v75 = 0;
                if ( (unsigned int)v77 < 4 )
                {
                  v73 = v73 >> (8 * (4 - v77)) << (8 * (4 - v77));
                }
              }
              else
              {
                v75 = v347 >> (8 * (8 - v77)) << (8 * (8 - v77));
              }
              v74 = (unsigned int)v701;
            }
            ullAddend = v74 >> 3;
            if ( v74 >> 3 )
            {
              v78 = WORD2(v729);
              v79 = puResult[0];
              v80 = v683;
              v81 = ullAddend;
              uAddend[0] = WORD1(v729);
              v689 = HIWORD(v729);
              v82 = v76 + 2;
              Src = (LPVOID)(v72 + 7);
              do
              {
                v83 = v82[1] | ((*v82 | ((*(v82 - 1) | (*(v82 - 2) << 8)) << 8)) << 8);
                v84 = v82[5] | ((v82[4] | ((v82[3] | (v82[2] << 8)) << 8)) << 8);
                ullAddend = (ULONGLONG)(v82 + 8);
                v85 = v84 ^ v75;
                v86 = v83 ^ HIDWORD(v729) ^ (v85 - 19032) ^ v73;
                v87 = (__ROR4__(v86, 7) + WORD1(v729) * __ROR4__(v86 ^ HIDWORD(v729), 15)) ^ v85;
                v88 = (v78 * __ROR4__(v87 - 1313519016, 9) - __ROR4__(v87, 10)) ^ v86;
                v89 = (__ROR4__(v88, 27) + HIWORD(v729) * __ROR4__(v78 ^ v88, 28)) ^ v87;
                v90 = (HIDWORD(v729) - (v89 ^ 0xB1B54A58)) ^ v88;
                v91 = (WORD1(v729) * (v90 - 19032) - (v90 >> 6)) ^ v89;
                v92 = (19032 * (v78 ^ __ROR4__(v91, 15))) ^ v90;
                v93 = (v78 * (HIWORD(v729) + __ROR4__(~v92, 3))) ^ v91;
                v94 = (v93 - HIDWORD(v729) - 19032) ^ v92;
                v95 = (uAddend[0] * (v689 ^ v94)) ^ __ROR4__(v94, 10) ^ v93;
                v96 = __ROR4__(v95, 3) ^ (v78 * __ROR4__(v95 ^ 0x4A58, 26)) ^ v94;
                v97 = (19032 * (__ROR4__(v96, 15) - HIWORD(v729))) ^ v95;
                v98 = (v97 >> 15) ^ (19032 * ((8 * (v97 - v78)) | ((v97 - v78) >> 29))) ^ (v97 >> 1) ^ (19032 * (HIWORD(v729) ^ v97)) ^ v96;
                v99 = (WORD1(v729) * (v98 - v78) - (v98 >> 13)) ^ v97;
                v100 = __ROR4__(v99, 11) ^ (v78 * __ROR4__(-1313519016 - v99, 9)) ^ v98;
                v101 = (v100 - HIWORD(v729) + 1313519016) ^ v99;
                v102 = (19032 * (uAddend[0] ^ v101) - __ROR4__(v101, 7)) ^ v100;
                v103 = (WORD1(v729) * __ROR4__(HIWORD(v729) ^ v102, 28) - __ROR4__(v102, 16)) ^ v101;
                v104 = (__ROR4__(v103, 4) + v78 * __ROR4__(-1313519016 - v103, 10)) ^ v102;
                v105 = __ROR4__(v104, 9) ^ (HIWORD(v729) * __ROR4__(v104 + 1313519016, 4)) ^ v103;
                v106 = (19032 * __ROR4__(v105 ^ HIDWORD(v729), 24) - __ROR4__(v105, 30)) ^ v104;
                v107 = (WORD1(v729) * __ROR4__(HIDWORD(v729) - v106, 11) - __ROR4__(v106, 12)) ^ v105;
                v108 = (v107 >> 8) ^ (v78 * (v107 ^ WORD1(v729))) ^ v106;
                v109 = v108 ^ HIDWORD(v729) ^ v107 ^ 0xB1B54A58;
                v73 = v79 ^ v108;
                v110 = v80 ^ v109;
                v111 = Src;
                Src = (char *)Src + 8;
                v79 = v83;
                puResult[0] = v110;
                *(v111 - 4) = v73;
                *v111 = v110;
                *(v111 - 5) = BYTE1(v73);
                v112 = (v110 >> 8) | (v110 << 24);
                *(v111 - 1) = BYTE1(v110);
                v82 = (unsigned __int8 *)ullAddend;
                *(v111 - 6) = (unsigned __int16)(v73 >> 8) >> 8;
                *(v111 - 2) = (unsigned __int16)(v110 >> 8) >> 8;
                *(v111 - 7) = __ROR4__((((v73 >> 8) | (v73 << 24)) >> 8) | (((v73 >> 8) | (v73 << 24)) << 24), 8);
                v75 = puResult[0];
                *(v111 - 3) = __ROR4__((v112 >> 8) | (v112 << 24), 8);
                --v81;
                v80 = v84;
              }
              while ( v81 );
              v3 = v722;
              v10 = (_OWORD *)v695;
              v8 = (void *)v700;
              v66 = (unsigned __int8 *)v688;
            }
            *(_QWORD *)(v703 + (unsigned int)v701) = (unsigned __int8)v684;
            v113 = GetProcessHeap();
            v114 = HeapAlloc(v113, 8u, 0x30uLL);
            v690 = (SIZE_T)v114;
            v115 = 0LL;
            if ( v114 )
            {
              v115 = v114;
            }
            v686 = v115;
            ullAddend = 0LL;
            v116 = v114 == 0LL ? 0xC0000017 : 0;
            if ( v114 )
            {
              v117 = v686;
              *(_DWORD *)v686 = dwBytes;
              v118 = GetProcessHeap();
              v119 = HeapAlloc(v118, 8u, (unsigned int)dwBytes);
              if ( v119 )
              {
                v117[1] = v119;
                memcpy_0(v119, (const void *)v703, (unsigned int)dwBytes);
                *((_DWORD *)v117 + 4) = 160;
                v120 = GetProcessHeap();
                v121 = HeapAlloc(v120, 8u, 0xA0uLL);
                if ( v121 )
                {
                  v117[3] = v121;
                  *v121 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v121[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v121[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v121[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v121[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v121[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v121[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v121[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v121[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v121[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v117 + 8) = 8;
                  v122 = GetProcessHeap();
                  v123 = HeapAlloc(v122, 8u, 8uLL);
                  if ( v123 )
                  {
                    v117[5] = v123;
                    v124 = v686;
                    v116 = 0;
                    **((_QWORD **)v686 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v125 = v124;
                    goto LABEL_135;
                  }
                }
              }
              v116 = -1073741801;
            }
            v314 = v686;
            if ( v686 )
            {
              ullAddend = *((_QWORD *)v686 + 1);
              if ( ullAddend )
              {
                v313 = GetProcessHeap();
                HeapFree(v313, 0, (LPVOID)ullAddend);
                v314 = v686;
                *((_QWORD *)v686 + 1) = 0LL;
              }
              ullAddend = v314[3];
              if ( ullAddend )
              {
                v315 = GetProcessHeap();
                HeapFree(v315, 0, (LPVOID)ullAddend);
                v314 = v686;
                *((_QWORD *)v686 + 3) = 0LL;
              }
              ullAddend = v314[5];
              if ( ullAddend )
              {
                v316 = GetProcessHeap();
                HeapFree(v316, 0, (LPVOID)ullAddend);
                *((_QWORD *)v686 + 5) = 0LL;
              }
              v317 = GetProcessHeap();
              HeapFree(v317, 0, v686);
            }
            if ( v116 < 0 )
            {
              v125 = v680;
LABEL_136:
              v680 = v125;
              v126 = GetProcessHeap();
              HeapFree(v126, 0, (LPVOID)v703);
              v127 = v687;
              if ( v687 )
              {
                ullAddend = *((_QWORD *)v687 + 1);
                if ( ullAddend )
                {
                  v351 = GetProcessHeap();
                  HeapFree(v351, 0, (LPVOID)ullAddend);
                  v127 = v687;
                  *((_QWORD *)v687 + 1) = 0LL;
                }
                ullAddend = v127[3];
                if ( ullAddend )
                {
                  v352 = GetProcessHeap();
                  HeapFree(v352, 0, (LPVOID)ullAddend);
                  v127 = v687;
                  *((_QWORD *)v687 + 3) = 0LL;
                }
                ullAddend = v127[5];
                if ( ullAddend )
                {
                  v353 = GetProcessHeap();
                  HeapFree(v353, 0, (LPVOID)ullAddend);
                  *((_QWORD *)v687 + 5) = 0LL;
                }
                v354 = GetProcessHeap();
                HeapFree(v354, 0, v687);
                v128 = (const void **)v680;
              }
              else
              {
                v128 = (const void **)v680;
              }
              v16 = v116 | 0x10000000;
              LODWORD(v729) = v16;
              if ( v16 < 0 )
              {
                goto LABEL_144;
              }
              v129 = v128;
              v690 = (SIZE_T)(v128 + 4);
              puResult[0] = *((_DWORD *)v128 + 8);
              ullAddend = (ULONGLONG)(v128 + 2);
              uAddend[0] = *((_DWORD *)v128 + 4);
              v130 = *(_DWORD *)v128 + 4;
              if ( *(_DWORD *)v128 >= 0xFFFFFFFC )
              {
LABEL_140:
                v16 = -805306219;
LABEL_245:
                LODWORD(v729) = v16;
                goto LABEL_144;
              }
              v175 = *(_DWORD *)v128 + 8;
              v680 = v128;
              if ( v130 + 4 < v130
                || (v176 = v175 + uAddend[0], v175 + uAddend[0] < v175)
                || (v177 = v176 + 4, v176 + 4 < v176)
                || v177 + puResult[0] < v177 )
              {
                v16 = -805306219;
                v680 = v128;
                LODWORD(v729) = -805306219;
                goto LABEL_144;
              }
              v703 = v177 + puResult[0];
              v178 = GetProcessHeap();
              v179 = HeapAlloc(v178, 8u, v703);
              v687 = v179;
              if ( !v179 )
              {
                v681 = 0LL;
                goto LABEL_380;
              }
              *v179 = *(_DWORD *)v129;
              Src = v179 + 1;
              if ( v179 + 1 < v179 )
              {
                v687 = v179;
              }
              else
              {
                memcpy_0(v179 + 1, v129[1], *(unsigned int *)v129);
                v180 = (char *)Src + *(unsigned int *)v129;
                if ( v180 >= Src )
                {
                  v281 = (unsigned int *)ullAddend;
                  *v180 = *(_DWORD *)ullAddend;
                  Src = v180 + 1;
                  if ( v180 + 1 >= v180 )
                  {
                    memcpy_0(v180 + 1, v129[3], *v281);
                    v282 = (char *)Src + *(unsigned int *)ullAddend;
                    ullAddend = (ULONGLONG)v282;
                    if ( v282 >= Src )
                    {
                      v283 = (unsigned int *)v690;
                      *v282 = *(_DWORD *)v690;
                      if ( v282 + 1 >= v282 )
                      {
                        memcpy_0(v282 + 1, v129[5], *v283);
                        if ( ullAddend + 4 + *(unsigned int *)v690 >= ullAddend + 4 )
                        {
                          v205 = v687;
                          v203 = v129;
                          v681 = v687;
                          LODWORD(Size) = v703;
                          if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                          {
                            goto LABEL_369;
                          }
                          v182 = (unsigned int *)lpMem[1];
                          for ( jj = 0; ; ++jj )
                          {
                            v184 = *v182;
                            v185 = v182 + 1;
                            if ( jj )
                            {
                              break;
                            }
                            v680 = v129;
                            if ( v185 < v182 )
                            {
LABEL_262:
                              v186 = v681;
                              v16 = -1073741675;
                              goto LABEL_263;
                            }
                            v182 = (unsigned int *)((char *)v185 + v184);
                            v681 = v687;
                            if ( (unsigned int *)((char *)v185 + v184) < v185 )
                            {
                              goto LABEL_141;
                            }
                          }
                          if ( v185 < v182 )
                          {
                            goto LABEL_272;
                          }
                          v680 = v129;
                          v681 = v687;
                          if ( LODWORD(lpMem[0]) <= v709 )
                          {
LABEL_369:
                            v16 = -1073741811;
                            goto LABEL_245;
                          }
                          v187 = (UINT *)lpMem[1];
                          for ( kk = 0; ; ++kk )
                          {
                            puResult[0] = *v187;
                            v189 = v187 + 1;
                            if ( kk >= v709 )
                            {
                              break;
                            }
                            v680 = v129;
                            if ( v189 < v187 )
                            {
                              goto LABEL_262;
                            }
                            v187 = (UINT *)((char *)v189 + puResult[0]);
                            v681 = v687;
                            if ( v187 < v189 )
                            {
                              goto LABEL_141;
                            }
                          }
                          if ( v189 < v187 )
                          {
LABEL_272:
                            v16 = -1073741675;
                            goto LABEL_245;
                          }
                          v681 = v687;
                          v680 = v129;
                          uAddend[0] = v184 + 80;
                          if ( (unsigned int)v184 >= 0xFFFFFFB0
                            || (v190 = v184 + 84, (int)v184 + 84 < (unsigned int)(v184 + 80))
                            || v190 + puResult[0] < v190 )
                          {
LABEL_141:
                            v16 = -1073741675;
LABEL_142:
                            v680 = v203;
LABEL_143:
                            LODWORD(v729) = v16;
                            v681 = v205;
                            goto LABEL_144;
                          }
                          if ( v190 + puResult[0] > 0x400000 )
                          {
                            v16 = -2147418113;
                            goto LABEL_245;
                          }
                          v191 = v190 + puResult[0];
                          v688 = (ULONGLONG)v203;
                          v687 = v8;
                          v686 = v10;
                          v700 = (ULONGLONG)v205;
                          v192 = GetProcessHeap();
                          v193 = HeapAlloc(v192, 8u, v191);
                          v194 = i3;
                          v680 = (LPVOID)v688;
                          if ( v193 )
                          {
                            v194 = (ULONGLONG)v193;
                          }
                          i3 = v194;
                          v186 = (void *)v700;
                          v681 = (LPVOID)v700;
                          v16 = v193 != 0LL ? 0x10000000 : -805306345;
                          LODWORD(v729) = v16;
                          if ( !v193 )
                          {
                            goto LABEL_144;
                          }
                          phModule = 0LL;
                          v727 = 0LL;
                          v728 = 0LL;
                          if ( !v700 || !v194 )
                          {
                            v16 = -2147024809;
                            v680 = (LPVOID)v688;
LABEL_263:
                            LODWORD(v729) = v16;
                            v681 = v186;
                            goto LABEL_144;
                          }
                          *(_QWORD *)&v727 = v700;
                          v195 = puResult[0] + uAddend[0] + 4;
                          *(_QWORD *)((char *)&v728 + 4) = v195;
                          LODWORD(v728) = Size;
                          *((_QWORD *)&v727 + 1) = v194;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v197 = ProcAddress(134LL, &v727, 32LL, 0LL);
                            v198 = v195;
                            v16 = v197 | 0x10000000;
                            LODWORD(v729) = v197 | 0x10000000;
                            if ( v197 >= 0 )
                            {
                              v198 = DWORD1(v728);
                              v199 = v66;
                              v200 = (void *)v700;
                              v201 = v686;
                              v202 = v687;
                              v203 = (void *)v688;
LABEL_290:
                              v686 = 0LL;
                              v8 = v202;
                              v680 = v203;
                              v66 = v199;
                              if ( v198 < 4 )
                              {
                                v16 = -805306306;
                                v10 = v201;
                                goto LABEL_296;
                              }
                              v204 = *(unsigned int *)i3;
                              puResult[0] = *(_DWORD *)i3;
                              v10 = v201;
                              if ( i3 + 4 < i3 )
                              {
                                v16 = -805306219;
                                goto LABEL_296;
                              }
                              v205 = v200;
                              v681 = v200;
                              if ( v198 - 4 < (unsigned int)v204 )
                              {
                                v16 = -805306306;
                                goto LABEL_295;
                              }
                              v685 = v204;
                              ullAddend = i3 + 4 + (unsigned int)v204;
                              if ( ullAddend < i3 + 4 )
                              {
                                v16 = -805306219;
LABEL_295:
                                v8 = v687;
                                v680 = (LPVOID)v688;
LABEL_296:
                                LODWORD(v729) = v16;
                                v681 = v200;
                                goto LABEL_144;
                              }
                              v206 = v204 + 4;
                              if ( v206 < 4 )
                              {
                                goto LABEL_298;
                              }
                              if ( v198 - v206 >= 4 )
                              {
                                v681 = v200;
                                v680 = v203;
                                v207 = *(unsigned int *)ullAddend;
                                v208 = ullAddend + 4;
                                v689 = *(_DWORD *)ullAddend;
                                if ( ullAddend + 4 < ullAddend )
                                {
                                  goto LABEL_140;
                                }
                                v10 = v201;
                                v209 = v206 + 4;
                                if ( v206 + 4 < v206 )
                                {
                                  goto LABEL_298;
                                }
                                if ( v198 - v209 >= (unsigned int)v207 )
                                {
                                  v210 = (unsigned int *)(v207 + v208);
                                  v690 = v207;
                                  v681 = v205;
                                  v680 = v203;
                                  if ( v207 + v208 < v208 )
                                  {
                                    goto LABEL_140;
                                  }
                                  v211 = v209 + v207;
                                  uAddend[0] = v211;
                                  if ( v211 < v209 )
                                  {
                                    v16 = -805306219;
                                    v680 = v203;
                                    LODWORD(v729) = -805306219;
                                    v681 = v205;
                                    goto LABEL_144;
                                  }
                                  if ( v198 - v211 >= 4 )
                                  {
                                    v212 = *v210;
                                    LODWORD(Size) = v212;
                                    v681 = v205;
                                    v680 = v203;
                                    dwBytes = v208 + v690 + 4;
                                    if ( dwBytes < v208 + v690 )
                                    {
                                      goto LABEL_140;
                                    }
                                    v213 = uAddend[0];
                                    uAddend[0] += 4;
                                    if ( uAddend[0] < v213 )
                                    {
                                      goto LABEL_298;
                                    }
                                    v729 = v205;
                                    Src = v66;
                                    v703 = (SIZE_T)v10;
                                    v683 = (SIZE_T)v202;
                                    v701 = (size_t)v203;
                                    if ( v198 - uAddend[0] >= v212 )
                                    {
                                      v214 = uAddend[0];
                                      uAddend[0] += v212;
                                      if ( uAddend[0] >= v214 )
                                      {
                                        if ( v198 != uAddend[0] )
                                        {
                                          v16 = -805306306;
                                          goto LABEL_142;
                                        }
                                        if ( puResult[0] + v212 + v689 + 12LL != v198 )
                                        {
                                          v16 = -805306306;
                                          v680 = (LPVOID)v701;
                                          goto LABEL_143;
                                        }
                                        v215 = GetProcessHeap();
                                        v216 = HeapAlloc(v215, 8u, 0x30uLL);
                                        v731 = v216;
                                        v217 = 0LL;
                                        if ( v216 )
                                        {
                                          v217 = (SIZE_T *)v216;
                                        }
                                        v687 = v217;
                                        v218 = v216 == 0LL ? 0xC0000017 : 0;
                                        v219 = (void *)v701;
                                        v10 = (_OWORD *)v703;
                                        v220 = v729;
                                        v680 = (LPVOID)v701;
                                        v700 = (ULONGLONG)v8;
                                        v695 = v703;
                                        v688 = (ULONGLONG)v66;
                                        v681 = v729;
                                        if ( !v731 )
                                        {
                                          goto LABEL_417;
                                        }
                                        v221 = (const void *)(i3 + 4);
                                        if ( i3 == -4LL )
                                        {
                                          v225 = dwBytes;
                                          v10 = (_OWORD *)v703;
                                          *(_DWORD *)v217 = 0;
                                          v217[1] = 0LL;
                                          dwBytes = v225;
                                          v680 = v219;
                                          v681 = v220;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v217 = puResult[0];
                                          v222 = GetProcessHeap();
                                          v223 = v685;
                                          v224 = HeapAlloc(v222, 8u, v685);
                                          if ( !v224 )
                                          {
                                            v218 = -1073741801;
                                            v8 = (void *)v683;
                                            v10 = (_OWORD *)v703;
                                            v66 = (unsigned __int8 *)Src;
                                            v680 = (LPVOID)v701;
                                            v681 = v729;
                                            v700 = v683;
                                            v695 = v703;
                                            v688 = (ULONGLONG)Src;
LABEL_417:
                                            v307 = v687;
                                            if ( v687 )
                                            {
                                              v685 = *((_QWORD *)v687 + 1);
                                              if ( v685 )
                                              {
                                                v308 = GetProcessHeap();
                                                HeapFree(v308, 0, (LPVOID)v685);
                                                v307 = v687;
                                                *((_QWORD *)v687 + 1) = 0LL;
                                              }
                                              v685 = v307[3];
                                              if ( v685 )
                                              {
                                                v309 = GetProcessHeap();
                                                HeapFree(v309, 0, (LPVOID)v685);
                                                v307 = v687;
                                                *((_QWORD *)v687 + 3) = 0LL;
                                              }
                                              v685 = v307[5];
                                              if ( v685 )
                                              {
                                                v310 = GetProcessHeap();
                                                HeapFree(v310, 0, (LPVOID)v685);
                                                *((_QWORD *)v687 + 5) = 0LL;
                                              }
                                              v311 = GetProcessHeap();
                                              HeapFree(v311, 0, v687);
                                            }
                                            v217 = (SIZE_T *)v686;
LABEL_325:
                                            if ( v218 < 0 )
                                            {
                                              v731 = 0LL;
                                              if ( v217 )
                                              {
                                                v685 = v217[1];
                                                if ( v685 )
                                                {
                                                  v297 = GetProcessHeap();
                                                  HeapFree(v297, 0, (LPVOID)v685);
                                                  v217 = (SIZE_T *)v686;
                                                  *((_QWORD *)v686 + 1) = 0LL;
                                                }
                                                v685 = v217[3];
                                                if ( v685 )
                                                {
                                                  v298 = GetProcessHeap();
                                                  HeapFree(v298, 0, (LPVOID)v685);
                                                  v217 = (SIZE_T *)v686;
                                                  *((_QWORD *)v686 + 3) = 0LL;
                                                }
                                                v685 = v217[5];
                                                if ( v685 )
                                                {
                                                  v299 = GetProcessHeap();
                                                  HeapFree(v299, 0, (LPVOID)v685);
                                                  *((_QWORD *)v686 + 5) = 0LL;
                                                }
                                                v300 = GetProcessHeap();
                                                HeapFree(v300, 0, v686);
                                                v731 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v731 = v217;
                                            }
                                            v16 = v218 | 0x10000000;
                                            LODWORD(v729) = v16;
                                            if ( v16 >= 0 )
                                            {
                                              v232 = v731;
                                              if ( !v731
                                                || (Src = (LPVOID)*((_QWORD *)v731 + 1)) == 0LL
                                                || !*(_DWORD *)v731 )
                                              {
                                                v16 = -805306355;
                                                goto LABEL_245;
                                              }
                                              v690 = *(unsigned int *)v731 - 8LL;
                                              v698 = DirectUI::HAlloc((DirectUI *)v690);
                                              v233 = (unsigned int *)v698;
                                              if ( !v698 )
                                              {
                                                goto LABEL_342;
                                              }
                                              v234 = 0;
                                              v235 = (unsigned __int8 *)Src;
                                              v686 = (LPVOID)(v690 & 7);
                                              v236 = (SIZE_T)v698;
                                              LOBYTE(v684) = 0;
                                              dwBytes = 0x7F1137FAB69605ELL;
                                              v687 = Src;
                                              ullAddend = (ULONGLONG)v698;
                                              if ( (v690 & 7) != 0 )
                                              {
                                                LODWORD(v701) = 0;
                                                LODWORD(v683) = 0;
                                                LODWORD(v729) = 0;
                                                v284 = v680;
                                                v285 = v681;
                                                v286 = 0;
                                                v689 = v696;
                                                v287 = 0;
                                                do
                                                {
                                                  v288 = *v235++;
                                                  LODWORD(Size) = v288;
                                                  v289 = v689;
                                                  if ( (unsigned int)v729 >= 4 )
                                                  {
                                                    LODWORD(Size) = (_DWORD)Size << v689;
                                                    v287 |= Size;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(Size) = (_DWORD)Size << (v689 - 32);
                                                    v286 |= Size;
                                                    v289 = v689;
                                                  }
                                                  LODWORD(v729) = (_DWORD)v729 + 1;
                                                  v689 = v289 - 8;
                                                }
                                                while ( (int)v729 < (int)v686 );
                                                v687 = v235;
                                                v290 = v235;
                                                v291 = v286 ^ 0x92F65A5;
                                                LODWORD(v683) = v286;
                                                v3 = v722;
                                                v292 = v287 ^ 0x699A899C;
                                                v293 = v683;
                                                LODWORD(v701) = v287;
                                                v234 = 0;
                                                puResult[0] = 0;
                                                uAddend[0] = v291;
                                                v689 = v292;
                                                do
                                                {
                                                  v680 = v284;
                                                  v703 = ullAddend + 1;
                                                  if ( (int)puResult[0] >= 4 )
                                                  {
                                                    v294 = (v689 << 8) | ((unsigned __int64)v689 >> 24);
                                                    v689 = v294;
                                                  }
                                                  else
                                                  {
                                                    v294 = (uAddend[0] << 8) | ((unsigned __int64)uAddend[0] >> 24);
                                                    uAddend[0] = v294;
                                                  }
                                                  *(_BYTE *)ullAddend = v294;
                                                  ullAddend = v703;
                                                  v295 = (signed int)++puResult[0] < (int)v686;
                                                  v284 = v680;
                                                }
                                                while ( v295 );
                                                LODWORD(v683) = v293;
                                                v233 = (unsigned int *)v698;
                                                v687 = v290;
                                                LODWORD(Size) = v292;
                                                v681 = v285;
                                                v236 = v703;
                                                puResult[0] = v291;
                                                v731 = v232;
                                                v688 = (ULONGLONG)v66;
                                                v700 = (ULONGLONG)v8;
                                                v695 = (ULONGLONG)v10;
                                                if ( (unsigned int)v686 > 4 )
                                                {
                                                  LODWORD(Size) = (unsigned int)Size >> (8 * (8 - (_BYTE)v686)) << (8 * (8 - (_BYTE)v686));
                                                }
                                                else
                                                {
                                                  LODWORD(Size) = 0;
                                                  if ( (unsigned int)v686 < 4 )
                                                  {
                                                    puResult[0] = v291 >> (8 * (4 - (_BYTE)v686)) << (8 * (4 - (_BYTE)v686));
                                                  }
                                                }
                                                v237 = v683;
                                              }
                                              else
                                              {
                                                LODWORD(v701) = -1;
                                                v237 = 0;
                                                LODWORD(Size) = 0;
                                                puResult[0] = 0;
                                              }
                                              v238 = v690;
                                              if ( v690 >> 3 )
                                              {
                                                v239 = (_BYTE *)(v236 + 7);
                                                v240 = HIDWORD(dwBytes);
                                                v241 = v690 >> 3;
                                                v242 = puResult[0];
                                                v243 = (unsigned __int8 *)v687 + 2;
                                                v244 = Size;
                                                uAddend[0] = WORD1(dwBytes);
                                                v245 = WORD2(dwBytes);
                                                LODWORD(v683) = 24670;
                                                v246 = v701;
                                                v689 = WORD2(dwBytes);
                                                do
                                                {
                                                  v247 = *(v243 - 1) | (*(v243 - 2) << 8);
                                                  v248 = v243[2] << 8;
                                                  v249 = *v243;
                                                  v243 += 8;
                                                  v250 = *(v243 - 7) | ((v249 | (v247 << 8)) << 8);
                                                  v251 = v250 ^ v242;
                                                  v252 = *(v243 - 3) | ((*(v243 - 4) | ((*(v243 - 5) | v248) << 8)) << 8);
                                                  v253 = v240 ^ v251 ^ v252 ^ v244 ^ 0xAB69605E;
                                                  v254 = (__ROR4__(v253, 22) + v245 * __ROR4__(v253 + 1419157410, 27)) ^ v251;
                                                  v255 = (WORD1(dwBytes) * __ROR4__(v254 + v240, 9) - __ROR4__(v254, 30)) ^ v253;
                                                  v256 = (v683 * (v255 - v689) - (v255 >> 13)) ^ v254;
                                                  v257 = (HIWORD(dwBytes) * __ROR4__(WORD1(dwBytes) ^ v256, 26)
                                                        - __ROR4__(v256, 30)) ^ v255;
                                                  v258 = (v240 - (v257 ^ 0xAB69605E)) ^ v256;
                                                  v259 = (uAddend[0] * (v689 ^ v258)) ^ __ROR4__(v258, 6) ^ v257;
                                                  v260 = (__ROR4__(v259, 30) + v683 * __ROR4__(v259 + v240, 15)) ^ v258;
                                                  v261 = (HIWORD(dwBytes) * __ROR4__(v260 + 1419157410, 14)
                                                        - __ROR4__(v260, 24)) ^ v259;
                                                  v262 = __ROR4__(v261, 10) ^ (v689 * __ROR4__(v261 ^ 0xAB69605E, 12)) ^ v260;
                                                  v263 = (v262 >> 10) ^ (WORD1(dwBytes) * (v262 ^ HIWORD(dwBytes))) ^ v261;
                                                  v264 = (HIWORD(dwBytes) * (v683 + __ROR4__(~v263, 5))) ^ v262;
                                                  v265 = v263 ^ (v264 - HIWORD(dwBytes)) ^ 0xAB69605E;
                                                  v266 = ((v265 >> 2) + v689 * __ROR4__(HIWORD(dwBytes) ^ v265, 30)) ^ v264;
                                                  v267 = (__ROR4__(v266, 25) + WORD1(dwBytes) * __ROR4__(v266 - v240, 6)) ^ v265;
                                                  v268 = (v683 * (v689 ^ v267) + __ROR4__(v267, 9)) ^ v266;
                                                  v269 = (__ROR4__(v268, 25)
                                                        + HIWORD(dwBytes) * __ROR4__(WORD1(dwBytes) ^ v268, 27)) ^ v267;
                                                  v270 = v240 ^ v268 ^ v269 ^ 0xAB69605E;
                                                  v271 = (v689 * (__ROR4__(v270, 3) - WORD1(dwBytes))) ^ v269;
                                                  v272 = (v683 * __ROR4__(v271 - v240, 1) - __ROR4__(v271, 6)) ^ v270;
                                                  v273 = (__ROR4__(v272, 18)
                                                        + HIWORD(dwBytes) * __ROR4__(v272 - 1419157410, 29)) ^ v271;
                                                  v274 = (v689 * __ROR4__(v273 - 1419157410, 17) - __ROR4__(v273, 14)) ^ v272;
                                                  v275 = (v274 >> 3) ^ (WORD1(dwBytes) * (v683 ^ v274)) ^ v273;
                                                  v276 = __ROR4__(v275, 30);
                                                  v277 = __ROR4__(v240 ^ v275, 28);
                                                  v244 = v246 ^ v275;
                                                  v246 = v252;
                                                  v242 = v237 ^ v274 ^ v276 ^ (v683 * v277);
                                                  *(v239 - 4) = v242;
                                                  *v239 = v244;
                                                  v239 += 8;
                                                  *(v239 - 13) = (unsigned __int64)v242 >> 8;
                                                  *(v239 - 9) = BYTE1(v244);
                                                  v245 = v689;
                                                  *(v239 - 14) = (unsigned __int16)((unsigned __int64)v242 >> 8) >> 8;
                                                  *(v239 - 10) = (unsigned __int16)(v244 >> 8) >> 8;
                                                  *(v239 - 15) = __ROR4__(
                                                                   ((((unsigned __int64)v242 >> 8) | (v242 << 24)) >> 8) | ((((unsigned __int64)v242 >> 8) | (v242 << 24)) << 24),
                                                                   8);
                                                  v237 = v250;
                                                  *(v239 - 11) = __ROR4__(
                                                                   (((v244 >> 8) | (v244 << 24)) >> 8) | (((v244 >> 8) | (v244 << 24)) << 24),
                                                                   8);
                                                  --v241;
                                                }
                                                while ( v241 );
                                                v234 = v684;
                                                v3 = v722;
                                                v10 = (_OWORD *)v695;
                                                v8 = (void *)v700;
                                                v66 = (unsigned __int8 *)v688;
                                                v232 = v731;
                                                v233 = (unsigned int *)v698;
                                                v238 = v690;
                                              }
                                              for ( mm = 0LL; mm < v238; ++mm )
                                              {
                                                v234 ^= *((_BYTE *)v233 + mm);
                                              }
                                              v279 = v232;
                                              v280 = v681;
                                              v685 = (SIZE_T)v680;
                                              v731 = v232;
                                              if ( v234 != *(_QWORD *)((char *)Src + v238) )
                                              {
                                                DirectUI::HFree((DirectUI *)v233, v681);
LABEL_342:
                                                v698 = 0LL;
                                                v16 = -805306367;
                                                LODWORD(v729) = -805306367;
                                                goto LABEL_144;
                                              }
                                              v301 = (void *)v685;
                                              v680 = (LPVOID)v685;
                                              v731 = v232;
                                              if ( (unsigned int)v238 >= 4 )
                                              {
                                                v689 = *v233;
                                                v685 = (SIZE_T)(v233 + 1);
                                                v680 = v301;
                                                v731 = v232;
                                                v698 = v233;
                                                if ( v233 + 1 < v233 )
                                                {
                                                  goto LABEL_243;
                                                }
                                                if ( (unsigned int)(v238 - 4) < 4 )
                                                {
                                                  v174 = -1073741762;
LABEL_411:
                                                  v698 = v233;
                                                  v731 = v279;
                                                  v680 = v301;
LABEL_409:
                                                  v681 = v280;
                                                  goto LABEL_244;
                                                }
                                                v312 = v233[1];
                                                v306 = (char *)(v233 + 2);
                                                uAddend[0] = v233[1];
                                                Size = (size_t)(v233 + 2);
                                                if ( (unsigned __int64)(v233 + 2) < v685 )
                                                {
                                                  v174 = -1073741675;
LABEL_439:
                                                  v680 = v301;
                                                  v731 = v279;
                                                  v698 = v233;
                                                  goto LABEL_244;
                                                }
                                                dwBytes = (SIZE_T)v681;
                                                v688 = (ULONGLONG)v301;
                                                v686 = v279;
                                                if ( (int)v238 - 8 >= (unsigned int)v312 )
                                                {
                                                  if ( (unsigned int)v312 < 0xFFFFFFF8 )
                                                  {
                                                    v683 = v312;
                                                    ullAddend = (ULONGLONG)&v306[v312];
                                                    if ( (char *)v233 + (unsigned int)v238 < &v306[v312]
                                                      || (unsigned int)v238 + -8LL - v312 >= 8 )
                                                    {
                                                      v174 = -1073741762;
                                                      v731 = v686;
                                                      v680 = (LPVOID)v688;
                                                      v681 = (LPVOID)dwBytes;
                                                      v698 = v233;
                                                      goto LABEL_244;
                                                    }
                                                    v279 = v686;
                                                    v701 = 0LL;
                                                    v304 = 0LL;
                                                    puResult[0] = 0;
                                                    v174 = 0;
                                                    v280 = (void *)dwBytes;
                                                    v698 = v233;
                                                    v301 = (void *)v688;
                                                    v681 = (LPVOID)dwBytes;
                                                    v731 = v686;
                                                    v680 = (LPVOID)v688;
                                                    if ( v233 != (unsigned int *)-8LL )
                                                    {
                                                      v303 = ullAddend;
                                                      v302 = v233 + 2;
                                                      v698 = v233;
                                                      v731 = v686;
                                                      v681 = (LPVOID)dwBytes;
                                                      if ( ullAddend >= (unsigned __int64)v306 )
                                                      {
                                                        Size = (size_t)(v233 + 2);
                                                        v301 = (void *)v688;
                                                        v680 = (LPVOID)v688;
                                                        while ( 1 )
                                                        {
                                                          Src = (LPVOID)v688;
                                                          v695 = v303;
                                                          if ( (unsigned __int64)v302 >= v303 )
                                                          {
                                                            break;
                                                          }
                                                          if ( v302 + 1 < v302 )
                                                          {
                                                            goto LABEL_243;
                                                          }
                                                          ullAddend = v695;
                                                          v681 = (LPVOID)dwBytes;
                                                          v680 = (LPVOID)v688;
                                                          v731 = v686;
                                                          v698 = v233;
                                                          Size = (size_t)(v233 + 2);
                                                          if ( (unsigned __int64)(v302 + 1) > v695 )
                                                          {
                                                            v301 = Src;
                                                            v174 = -1073741811;
                                                            v681 = (LPVOID)dwBytes;
                                                            goto LABEL_439;
                                                          }
                                                          if ( *v302 >= 0xFFFFFFFC
                                                            || (_DWORD *)((char *)v302 + (unsigned int)(*v302 + 4)) < v302 )
                                                          {
                                                            goto LABEL_242;
                                                          }
                                                          v302 = (_DWORD *)((char *)v302 + (unsigned int)(*v302 + 4));
                                                          v174 = 0;
                                                          v303 = ullAddend;
                                                          if ( (unsigned __int64)v302 > ullAddend )
                                                          {
                                                            v174 = -1073741811;
                                                            goto LABEL_411;
                                                          }
                                                          ++puResult[0];
                                                        }
                                                        if ( v302 == (_DWORD *)v303 )
                                                        {
                                                          v304 = (void *)v701;
                                                          goto LABEL_402;
                                                        }
                                                        v174 = -1073741811;
                                                        goto LABEL_244;
                                                      }
                                                      v680 = (LPVOID)v688;
                                                      goto LABEL_243;
                                                    }
LABEL_402:
                                                    v685 = (SIZE_T)v301;
                                                    v688 = dwBytes;
                                                    v690 = (SIZE_T)v686;
                                                    ullAddend = (ULONGLONG)v233;
                                                    if ( !uAddend[0] )
                                                    {
                                                      goto LABEL_405;
                                                    }
                                                    v305 = GetProcessHeap();
                                                    v304 = HeapAlloc(v305, 8u, v683);
                                                    v174 = 0;
                                                    v701 = (size_t)v304;
                                                    if ( v304 )
                                                    {
                                                      v306 = (char *)Size;
LABEL_405:
                                                      if ( v306 )
                                                      {
                                                        memcpy_0(v304, v306, v683);
                                                        v304 = (void *)v701;
                                                      }
                                                      v712[1] = v304;
                                                      v712[0] = (LPVOID)__PAIR64__(uAddend[0], puResult[0]);
                                                      v280 = (void *)v688;
                                                      v698 = (LPVOID)ullAddend;
                                                      v731 = (LPVOID)v690;
                                                      v680 = (LPVOID)v685;
                                                      v681 = (LPVOID)v688;
                                                      if ( v689 == puResult[0] )
                                                      {
                                                        goto LABEL_244;
                                                      }
                                                      v174 = -1073741762;
                                                      v698 = (LPVOID)ullAddend;
                                                      v731 = (LPVOID)v690;
                                                      v680 = (LPVOID)v685;
                                                      goto LABEL_409;
                                                    }
LABEL_380:
                                                    v174 = -1073741801;
                                                    goto LABEL_244;
                                                  }
LABEL_242:
                                                  v698 = v233;
                                                  v731 = v279;
                                                  v680 = v301;
                                                  v681 = v280;
LABEL_243:
                                                  v174 = -1073741675;
LABEL_244:
                                                  v16 = v174 | 0x10000000;
                                                  goto LABEL_245;
                                                }
                                              }
                                              v174 = -1073741762;
                                              goto LABEL_244;
                                            }
LABEL_144:
                                            if ( !v66 )
                                            {
LABEL_146:
                                              v132 = v680;
                                              if ( v680 )
                                              {
                                                v685 = *((_QWORD *)v680 + 1);
                                                if ( v685 )
                                                {
                                                  v133 = GetProcessHeap();
                                                  HeapFree(v133, 0, (LPVOID)v685);
                                                  v132[1] = 0LL;
                                                }
                                                v685 = v132[3];
                                                if ( v685 )
                                                {
                                                  v134 = GetProcessHeap();
                                                  HeapFree(v134, 0, (LPVOID)v685);
                                                  v132[3] = 0LL;
                                                }
                                                v685 = v132[5];
                                                if ( v685 )
                                                {
                                                  v135 = GetProcessHeap();
                                                  HeapFree(v135, 0, (LPVOID)v685);
                                                  v132[5] = 0LL;
                                                }
                                                v136 = GetProcessHeap();
                                                HeapFree(v136, 0, v132);
                                              }
                                              v137 = v681;
                                              if ( v681 )
                                              {
                                                v138 = GetProcessHeap();
                                                HeapFree(v138, 0, v137);
                                              }
                                              v139 = (void *)i3;
                                              if ( i3 )
                                              {
                                                v140 = GetProcessHeap();
                                                HeapFree(v140, 0, v139);
                                              }
                                              v141 = v731;
                                              if ( v731 )
                                              {
                                                v685 = *((_QWORD *)v731 + 1);
                                                if ( v685 )
                                                {
                                                  v142 = GetProcessHeap();
                                                  HeapFree(v142, 0, (LPVOID)v685);
                                                  v141[1] = 0LL;
                                                }
                                                v685 = v141[3];
                                                if ( v685 )
                                                {
                                                  v143 = GetProcessHeap();
                                                  HeapFree(v143, 0, (LPVOID)v685);
                                                  v141[3] = 0LL;
                                                }
                                                v685 = v141[5];
                                                if ( v685 )
                                                {
                                                  v144 = GetProcessHeap();
                                                  HeapFree(v144, 0, (LPVOID)v685);
                                                  v141[5] = 0LL;
                                                }
                                                v145 = GetProcessHeap();
                                                HeapFree(v145, 0, v141);
                                              }
                                              v146 = v698;
                                              if ( v698 )
                                              {
                                                v147 = GetProcessHeap();
                                                HeapFree(v147, 0, v146);
                                              }
LABEL_168:
                                              if ( v16 < 0 )
                                              {
                                                goto LABEL_28;
                                              }
                                              if ( !LODWORD(v712[0]) )
                                              {
                                                goto LABEL_544;
                                              }
                                              v148 = 0LL;
                                              if ( v712[1] )
                                              {
                                                if ( (char *)v712[1] + 4 >= v712[1] )
                                                {
                                                  if ( *(_DWORD *)v712[1] )
                                                  {
                                                    v148 = (int *)((char *)v712[1] + 4);
                                                  }
                                                  if ( *(_DWORD *)v712[1] != 4 )
                                                  {
                                                    goto LABEL_351;
                                                  }
                                                  v16 = *v148;
                                                  LODWORD(v729) = v16;
                                                  if ( v16 == -805306333 )
                                                  {
                                                    v149 = -2147024774;
                                                    v705 = -2147024774;
                                                  }
                                                  else
                                                  {
                                                    v149 = v16;
                                                    v705 = v16;
                                                    if ( v16 != -2147024774 )
                                                    {
                                                      v705 = v16;
                                                      if ( v16 < 0 )
                                                      {
                                                        goto LABEL_28;
                                                      }
                                                    }
                                                  }
                                                  if ( LODWORD(v712[0]) != 6 )
                                                  {
                                                    goto LABEL_544;
                                                  }
                                                  v150 = (unsigned int *)v712[1];
                                                  for ( nn = 0; ; nn = 1 )
                                                  {
                                                    v152 = *v150;
                                                    v153 = v150 + 1;
                                                    if ( nn )
                                                    {
                                                      break;
                                                    }
                                                    if ( v153 < v150 )
                                                    {
                                                      goto LABEL_26;
                                                    }
                                                    v150 = (unsigned int *)((char *)v153 + v152);
                                                    v705 = v149;
                                                    if ( (unsigned int *)((char *)v153 + v152) < v153 )
                                                    {
                                                      goto LABEL_26;
                                                    }
                                                  }
                                                  if ( v153 >= v150 )
                                                  {
                                                    v154 = 0LL;
                                                    if ( (_DWORD)v152 )
                                                    {
                                                      v154 = v153;
                                                    }
                                                    if ( (_DWORD)v152 != 8 )
                                                    {
                                                      goto LABEL_351;
                                                    }
                                                    v155 = *(_QWORD *)v154;
                                                    v156 = v712[1];
                                                    for ( i1 = 0; ; ++i1 )
                                                    {
                                                      v158 = v156 + 1;
                                                      if ( i1 >= v709 )
                                                      {
                                                        break;
                                                      }
                                                      if ( v158 < v156 )
                                                      {
                                                        goto LABEL_26;
                                                      }
                                                      v156 = (_DWORD *)((char *)v158 + (unsigned int)*v156);
                                                      v705 = v149;
                                                      if ( v156 < v158 )
                                                      {
                                                        goto LABEL_26;
                                                      }
                                                    }
                                                    if ( v158 >= v156 )
                                                    {
                                                      v159 = 0;
                                                      v160 = 0LL;
                                                      if ( *v156 )
                                                      {
                                                        v160 = v156 + 1;
                                                      }
                                                      if ( *v156 != 4 )
                                                      {
                                                        goto LABEL_351;
                                                      }
                                                      v161 = *v160;
                                                      v162 = (unsigned int *)v712[1];
                                                      for ( i2 = 0; ; ++i2 )
                                                      {
                                                        v164 = *v162;
                                                        v165 = v162 + 1;
                                                        if ( i2 >= 3 )
                                                        {
                                                          break;
                                                        }
                                                        if ( v165 < v162 )
                                                        {
                                                          goto LABEL_26;
                                                        }
                                                        v162 = (unsigned int *)((char *)v165 + v164);
                                                        v705 = v149;
                                                        if ( (unsigned int *)((char *)v165 + v164) < v165 )
                                                        {
                                                          goto LABEL_26;
                                                        }
                                                      }
                                                      if ( v165 >= v162 )
                                                      {
                                                        v166 = 0LL;
                                                        if ( (_DWORD)v164 )
                                                        {
                                                          v166 = v162 + 1;
                                                        }
                                                        v167 = (UINT *)v712[1];
                                                        while ( 1 )
                                                        {
                                                          uAddend[0] = *v167;
                                                          v168 = v167 + 1;
                                                          if ( v159 >= 4 )
                                                          {
                                                            break;
                                                          }
                                                          if ( v168 < v167 )
                                                          {
                                                            goto LABEL_26;
                                                          }
                                                          v167 = (UINT *)((char *)v168 + *v167);
                                                          v705 = v149;
                                                          if ( v167 < v168 )
                                                          {
                                                            goto LABEL_26;
                                                          }
                                                          ++v159;
                                                        }
                                                        if ( v168 >= v167 )
                                                        {
                                                          v169 = 0LL;
                                                          if ( uAddend[0] )
                                                          {
                                                            v169 = v168;
                                                          }
                                                          if ( uAddend[0] != 4 )
                                                          {
                                                            goto LABEL_351;
                                                          }
                                                          v170 = 0;
                                                          puResult[0] = *v169;
                                                          v171 = v712[1];
                                                          while ( 1 )
                                                          {
                                                            v172 = v171 + 1;
                                                            if ( v170 >= 5 )
                                                            {
                                                              break;
                                                            }
                                                            if ( v172 < v171 )
                                                            {
                                                              goto LABEL_26;
                                                            }
                                                            v171 = (_DWORD *)((char *)v172 + (unsigned int)*v171);
                                                            v705 = v149;
                                                            if ( v171 < v172 )
                                                            {
                                                              goto LABEL_26;
                                                            }
                                                            v149 = v705;
                                                            ++v170;
                                                          }
                                                          if ( v172 >= v171 )
                                                          {
                                                            v16 = 0;
                                                            v173 = 0LL;
                                                            if ( *v171 )
                                                            {
                                                              v173 = v171 + 1;
                                                            }
                                                            if ( *v171 == 4 )
                                                            {
                                                              if ( pullResult == v155 )
                                                              {
                                                                v719 = *v173;
                                                                v716 = v161;
                                                                if ( puResult[0] > 4 || (unsigned int)v164 > 4 )
                                                                {
                                                                  v16 = -2147024774;
                                                                  goto LABEL_27;
                                                                }
                                                                memcpy_0(hMem, v166, v164);
                                                                goto LABEL_226;
                                                              }
LABEL_544:
                                                              v16 = -1073425151;
                                                              goto LABEL_27;
                                                            }
LABEL_351:
                                                            v16 = -1073741789;
                                                            goto LABEL_27;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_26;
                                              }
LABEL_235:
                                              v16 = -1073741811;
                                              goto LABEL_27;
                                            }
LABEL_145:
                                            v131 = GetProcessHeap();
                                            HeapFree(v131, 0, v66);
                                            goto LABEL_146;
                                          }
                                          *((_QWORD *)v687 + 1) = v224;
                                          v218 = 0;
                                          memcpy_0(v224, v221, v223);
                                          v8 = (void *)v683;
                                          v10 = (_OWORD *)v703;
                                          v66 = (unsigned __int8 *)Src;
                                          v217 = (SIZE_T *)v687;
                                          v225 = dwBytes;
                                          v680 = (LPVOID)v701;
                                          v681 = v729;
                                        }
                                        v688 = (ULONGLONG)v66;
                                        v695 = (ULONGLONG)v10;
                                        v700 = (ULONGLONG)v8;
                                        if ( ullAddend == -4LL )
                                        {
                                          *((_DWORD *)v217 + 4) = 0;
                                          v217[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v217 + 4) = v689;
                                          v226 = GetProcessHeap();
                                          v227 = HeapAlloc(v226, 8u, v690);
                                          if ( !v227 )
                                          {
LABEL_536:
                                            v218 = -1073741801;
                                            goto LABEL_417;
                                          }
                                          *((_QWORD *)v687 + 3) = v227;
                                          v218 = 0;
                                          memcpy_0(v227, (const void *)(ullAddend + 4), v690);
                                          v225 = dwBytes;
                                          v217 = (SIZE_T *)v687;
                                          v700 = (ULONGLONG)v8;
                                          v695 = (ULONGLONG)v10;
                                          v688 = (ULONGLONG)v66;
                                        }
                                        if ( !v225 )
                                        {
                                          *((_DWORD *)v217 + 8) = 0;
                                          v217[5] = 0LL;
                                          goto LABEL_324;
                                        }
                                        v228 = (unsigned int)Size;
                                        *((_DWORD *)v217 + 8) = Size;
                                        v229 = v228;
                                        v685 = v228;
                                        v230 = GetProcessHeap();
                                        v231 = HeapAlloc(v230, 8u, v229);
                                        if ( v231 )
                                        {
                                          *((_QWORD *)v687 + 5) = v231;
                                          v218 = 0;
                                          memcpy_0(v231, (const void *)dwBytes, v685);
                                          v217 = (SIZE_T *)v687;
                                          v700 = (ULONGLONG)v8;
                                          v695 = (ULONGLONG)v10;
                                          v688 = (ULONGLONG)v66;
LABEL_324:
                                          v686 = v217;
                                          goto LABEL_325;
                                        }
                                        goto LABEL_536;
                                      }
LABEL_298:
                                      v16 = -805306219;
                                      goto LABEL_142;
                                    }
                                  }
                                }
                              }
                              v16 = -805306306;
                              goto LABEL_245;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            LODWORD(v729) = LastError;
                            v16 = LastError;
                            if ( LastError > 0 )
                            {
                              v16 = (unsigned __int16)LastError | 0x80070000;
                              LODWORD(v729) = v16;
                            }
                            v198 = v195;
                            if ( v16 >= 0 )
                            {
                              v16 = -2147467259;
                              LODWORD(v729) = -2147467259;
                            }
                          }
                          v203 = (void *)v688;
                          v680 = (LPVOID)v688;
                          if ( v16 == -805306333 )
                          {
                            v8 = v687;
                            v16 = -2147024774;
                            v10 = v686;
                            v205 = (void *)v700;
                            goto LABEL_143;
                          }
                          v202 = v687;
                          v199 = v66;
                          v201 = v686;
                          v8 = v687;
                          v200 = (void *)v700;
                          v10 = v686;
                          v681 = (LPVOID)v700;
                          if ( v16 < 0 )
                          {
                            goto LABEL_144;
                          }
                          goto LABEL_290;
                        }
                      }
                    }
                  }
                }
              }
              v181 = GetProcessHeap();
              HeapFree(v181, 0, v687);
              v16 = -805306219;
              LODWORD(v729) = -805306219;
              goto LABEL_144;
            }
            v125 = v687;
LABEL_135:
            v687 = 0LL;
            goto LABEL_136;
          }
LABEL_26:
          v16 = -1073741675;
LABEL_27:
          LODWORD(v729) = v16;
          goto LABEL_28;
        }
        uAddend[0] = 0;
        LODWORD(v729) = RtlUIntAdd(4u, 4u, uAddend);
        v16 = (int)v729;
        if ( (int)v729 >= 0 )
        {
          LODWORD(v729) = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
          v16 = (int)v729;
          if ( (int)v729 >= 0 )
          {
            ++LODWORD(lpMem[0]);
            goto LABEL_113;
          }
        }
LABEL_28:
        lpMem[0] = 0LL;
        v30 = lpMem[1];
        if ( lpMem[1] )
        {
          v31 = GetProcessHeap();
          HeapFree(v31, 0, v30);
          lpMem[1] = 0LL;
        }
        v712[0] = 0LL;
        v32 = v712[1];
        if ( v712[1] )
        {
          v33 = GetProcessHeap();
          HeapFree(v33, 0, v32);
          v712[1] = 0LL;
        }
        if ( v10 )
        {
          v34 = GetProcessHeap();
          HeapFree(v34, 0, v10);
        }
        v4 = 0LL;
        if ( v8 )
        {
          v35 = GetProcessHeap();
          HeapFree(v35, 0, v8);
        }
        if ( v16 < 0 )
        {
          v7 = hMem;
          v5 = 0;
LABEL_38:
          v0 = v709;
          v1 = 1;
          goto LABEL_39;
        }
        if ( !v719 )
        {
LABEL_241:
          v5 = v716;
          v7 = 0LL;
          LODWORD(v4) = v732;
          v3 = hMem;
          goto LABEL_38;
        }
        *(_OWORD *)uAugend = 0LL;
        *(_OWORD *)ullAugend = 0LL;
        v355 = GetProcessHeap();
        v356 = HeapAlloc(v355, 8u, 0xA0uLL);
        if ( !v356 )
        {
          v356 = 0LL;
          goto LABEL_453;
        }
        *v356 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
        v356[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
        v356[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
        v356[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
        v356[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
        v356[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
        v356[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
        v356[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
        v356[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
        v356[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
        v357 = GetProcessHeap();
        v358 = HeapAlloc(v357, 8u, 8uLL);
        v4 = v358;
        if ( !v358 )
        {
          v4 = 0LL;
          goto LABEL_453;
        }
        *v358 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        pullResult = (ULONGLONG)v358;
        v685 = __rdtsc();
        LODWORD(v683) = 0;
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
        {
          goto LABEL_453;
        }
        if ( RtlUIntAdd(0, uAddend[0], (UINT *)&v683) < 0 )
        {
          goto LABEL_453;
        }
        uAddend[0] = 0;
        if ( RtlUIntAdd(v318, 0xA0u, uAddend) < 0 )
        {
          goto LABEL_453;
        }
        v323 = RtlUIntAdd(v683, uAddend[0], (UINT *)&v683);
        if ( (v325 | v323) < 0 )
        {
          goto LABEL_453;
        }
        uAddend[0] = 0;
        if ( RtlUIntAdd(v324, 8u, uAddend) < 0 )
        {
          goto LABEL_453;
        }
        v326 = RtlUIntAdd(v683, uAddend[0], (UINT *)&v683);
        if ( (v328 | v326) < 0 )
        {
          goto LABEL_453;
        }
        uAddend[0] = 0;
        if ( RtlUIntAdd(v327, 8u, uAddend) < 0 )
        {
          goto LABEL_453;
        }
        v329 = RtlUIntAdd(v683, uAddend[0], (UINT *)&v683);
        if ( (v330 | v329) < 0 )
        {
          goto LABEL_453;
        }
        uAugend[1] = v683;
        v331 = v683;
        v332 = GetProcessHeap();
        v333 = HeapAlloc(v332, 8u, v331);
        if ( !v333 )
        {
          goto LABEL_453;
        }
        *(_QWORD *)&uAugend[2] = v333;
        uAugend[0] = 0;
        LODWORD(v704) = 0;
        v703 = 0LL;
        v4 = (void *)pullResult;
        v690 = (SIZE_T)v333;
        v700 = pullResult;
        v695 = (ULONGLONG)v356;
        v359 = RtlULongLongAdd((ULONGLONG)v333, 4uLL, &v704);
        if ( v359 < 0 || (unsigned __int64)(v360 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_453;
        }
        v362 = (_DWORD *)v704;
        *v360 = v361;
        *v362 = v361;
        v363 = ++uAugend[0];
        LODWORD(v692) = 0;
        ullAddend = 0LL;
        if ( *(_QWORD *)&uAugend[2] )
        {
          v366 = *(UINT **)&uAugend[2];
          v367 = 0;
          pullResult = *(_QWORD *)&uAugend[2];
          while ( v367 < v363 )
          {
            v368 = *v366;
            uAddend[0] = 0;
            if ( RtlUIntAdd(4u, v368, uAddend) < 0 || RtlULongLongAdd(v369, uAddend[0], &pullResult) < 0 )
            {
              goto LABEL_453;
            }
            v366 = (UINT *)pullResult;
            v367 = v370 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v366, 4uLL, &v692) < 0
            || (unsigned __int64)(v371 + 41) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_453;
          }
          *v371 = 160;
          v364 = 0LL;
          memcpy_0((void *)v692, v356, 0xA0uLL);
          v365 = 4;
        }
        else
        {
          uAddend[0] = 0;
          v364 = 0LL;
          if ( RtlUIntAdd(v361, 0xA0u, uAddend) < 0 || RtlUIntAdd(uAugend[1], uAddend[0], &uAugend[1]) < 0 )
          {
            goto LABEL_453;
          }
        }
        v372 = uAugend[0] + 1;
        LODWORD(v692) = 0;
        ++uAugend[0];
        ullAddend = 0LL;
        if ( v4 )
        {
          if ( !(_DWORD)Size )
          {
            goto LABEL_453;
          }
        }
        else if ( (_DWORD)Size )
        {
          goto LABEL_453;
        }
        if ( *(_QWORD *)&uAugend[2] )
        {
          v374 = *(UINT **)&uAugend[2];
          pullResult = *(_QWORD *)&uAugend[2];
          while ( (unsigned int)v364 < v372 )
          {
            v375 = *v374;
            uAddend[0] = 0;
            if ( RtlUIntAdd(4u, v375, uAddend) < 0 || RtlULongLongAdd(v376, uAddend[0], &pullResult) < 0 )
            {
              goto LABEL_453;
            }
            v374 = (UINT *)pullResult;
            LODWORD(v364) = (_DWORD)v364 + 1;
          }
          v364 = 0LL;
          if ( RtlULongLongAdd((ULONGLONG)v374, 4uLL, &v692) < 0
            || (unsigned __int64)v378 + v377 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_453;
          }
          *v378 = v377;
          if ( v4 )
          {
            memcpy_0((void *)v692, v4, v377);
          }
          v373 = 4;
        }
        else
        {
          uAddend[0] = 0;
          if ( RtlUIntAdd(v365, Size, uAddend) < 0 || RtlUIntAdd(uAugend[1], uAddend[0], &uAugend[1]) < 0 )
          {
            goto LABEL_453;
          }
        }
        v379 = uAugend[0] + 1;
        LODWORD(v692) = 0;
        ++uAugend[0];
        ullAddend = 0LL;
        if ( *(_QWORD *)&uAugend[2] )
        {
          v381 = *(UINT **)&uAugend[2];
          v382 = 0;
          pullResult = *(_QWORD *)&uAugend[2];
          while ( v382 < v379 )
          {
            v383 = *v381;
            uAddend[0] = 0;
            if ( RtlUIntAdd(4u, v383, uAddend) < 0 || RtlULongLongAdd(v384, uAddend[0], &pullResult) < 0 )
            {
              goto LABEL_453;
            }
            v381 = (UINT *)pullResult;
            v382 = v385 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v381, 4uLL, &v692) < 0
            || (unsigned __int64)(v386 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_453;
          }
          v387 = (_QWORD *)v692;
          v388 = v685;
          *v386 = 8;
          *v387 = v388;
        }
        else
        {
          uAddend[0] = 0;
          if ( RtlUIntAdd(v373, 8u, uAddend) < 0 || RtlUIntAdd(uAugend[1], uAddend[0], &uAugend[1]) < 0 )
          {
            goto LABEL_453;
          }
        }
        ++uAugend[0];
        uAddend[0] = 0;
        if ( RtlUIntAdd(v380, v380, uAddend) < 0
          || (puResult[0] = uAddend[0], uAddend[0] = 0, RtlUIntAdd(v389, 8u, uAddend) < 0)
          || RtlUIntAdd(v390, uAddend[0], puResult) < 0 )
        {
LABEL_453:
          v319 = *(void **)&uAugend[2];
          *(_QWORD *)uAugend = 0LL;
          if ( *(_QWORD *)&uAugend[2] )
          {
            v320 = GetProcessHeap();
            HeapFree(v320, 0, v319);
            *(_QWORD *)&uAugend[2] = 0LL;
          }
          v321 = (void *)ullAugend[1];
          ullAugend[0] = 0LL;
          if ( ullAugend[1] )
          {
            v322 = GetProcessHeap();
            HeapFree(v322, 0, v321);
            ullAugend[1] = 0LL;
          }
          if ( v356 )
          {
            v677 = GetProcessHeap();
            HeapFree(v677, 0, v356);
          }
          if ( v4 )
          {
            v678 = GetProcessHeap();
            HeapFree(v678, 0, v4);
          }
          goto LABEL_241;
        }
        v391 = puResult[0];
        v681 = 0LL;
        LODWORD(v701) = 0;
        Src = 0LL;
        puResult[0] = 0;
        v680 = 0LL;
        v687 = 0LL;
        v706 = v391;
        v698 = 0LL;
        v689 = 0;
        v686 = 0LL;
        v685 = __rdtsc();
        v711 = 8;
        v392 = RtlUIntAdd(8u, uAugend[1], &v711);
        if ( v392 < 0 )
        {
LABEL_610:
          v405 = v392 | 0x10000000;
          if ( v405 < 0 )
          {
            v473 = v698;
            goto LABEL_866;
          }
          v688 = 0LL;
          v406 = (unsigned __int8 *)v698;
          if ( v698 )
          {
            v703 = v393;
            if ( !v393 || (dwBytes = v393 + 8LL, (v690 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
            {
              v473 = v698;
              v405 = -805306367;
              goto LABEL_867;
            }
            LOBYTE(v684) = 0;
            v407 = 0LL;
            if ( v689 )
            {
              v408 = 0;
              do
              {
                v408 ^= v406[v407++];
              }
              while ( v407 < v689 );
              LOBYTE(v684) = v408;
            }
            i3 = v690;
            v409 = -1;
            v731 = (LPVOID)0xC81ECB17B1B54A58LL;
            LODWORD(Size) = 0;
            v410 = v690;
            LODWORD(v683) = 0;
            v411 = v406;
            v412 = 0;
            v413 = v689 & 7;
            if ( (v689 & 7) != 0 )
            {
              LODWORD(v683) = 0;
              v414 = 0;
              v415 = v696;
              v416 = 0;
              do
              {
                v417 = *v411++;
                if ( v416 >= 4 )
                {
                  v418 = v683;
                  v414 |= v417 << v415;
                }
                else
                {
                  v418 = (v417 << (v415 - 32)) | v683;
                  LODWORD(v683) = v418;
                }
                ++v416;
                v415 -= 8;
              }
              while ( (int)v416 < (int)v413 );
              v16 = (int)v729;
              LODWORD(Size) = v414;
              v412 = v418 ^ 0xB17A307A;
              v419 = v414;
              v420 = v414 ^ 0x42F6B18D;
              v421 = v418 ^ 0xB17A307A;
              uAddend[0] = 0;
              v422 = v420;
              v410 = i3;
              do
              {
                LODWORD(v683) = v418;
                pullResult = v410 + 1;
                if ( (int)uAddend[0] >= 4 )
                {
                  v422 = (v422 << 8) | HIBYTE(v422);
                  v423 = v422;
                }
                else
                {
                  v421 = (v421 << 8) | HIBYTE(v421);
                  v423 = v421;
                }
                *(_BYTE *)i3 = v423;
                v410 = pullResult;
                ++uAddend[0];
                v418 = v683;
                i3 = pullResult;
              }
              while ( (int)uAddend[0] < (int)v413 );
              v364 = (UINT *)v686;
              LODWORD(Size) = v419;
              v698 = v406;
              v695 = (ULONGLONG)v356;
              v700 = (ULONGLONG)v4;
              if ( v413 <= 4 )
              {
                v409 = 0;
                if ( v413 < 4 )
                {
                  v412 = v412 >> (8 * (4 - v413)) << (8 * (4 - v413));
                }
              }
              else
              {
                v409 = v420 >> (8 * (8 - v413)) << (8 * (8 - v413));
              }
            }
            v424 = v689;
            v685 = (unsigned __int64)v689 >> 3;
            if ( v685 )
            {
              v425 = WORD2(v731);
              v426 = v683;
              v427 = Size;
              v428 = v685;
              v689 = WORD1(v731);
              uAddend[0] = HIDWORD(v731) ^ 0xB1B54A58;
              v429 = HIDWORD(v731) ^ 0xB1B54A58;
              v430 = v411 + 2;
              ullAddend = v410 + 7;
              do
              {
                v431 = v430[1] | ((*v430 | ((*(v430 - 1) | (*(v430 - 2) << 8)) << 8)) << 8);
                v432 = v430[5] | ((v430[4] | ((v430[3] | (v430[2] << 8)) << 8)) << 8);
                v685 = (SIZE_T)(v430 + 8);
                v433 = v432 ^ v409;
                v434 = v431 ^ HIDWORD(v731) ^ (v433 - 19032) ^ v412;
                v435 = (__ROR4__(v434, 7) + WORD1(v731) * __ROR4__(HIDWORD(v731) ^ v434, 15)) ^ v433;
                v436 = (v425 * __ROR4__(v435 - 1313519016, 9) - __ROR4__(v435, 10)) ^ v434;
                v437 = (__ROR4__(v436, 27) + HIWORD(v731) * __ROR4__(v436 ^ v425, 28)) ^ v435;
                v438 = (HIDWORD(v731) - (v437 ^ 0xB1B54A58)) ^ v436;
                v439 = (WORD1(v731) * (v438 - 19032) - (v438 >> 6)) ^ v437;
                v440 = (19032 * (v425 ^ __ROR4__(v439, 15))) ^ v438;
                v441 = (v425 * (HIWORD(v731) + __ROR4__(~v440, 3))) ^ v439;
                v442 = (v441 - 19032 - HIDWORD(v731)) ^ v440;
                v443 = (v689 * (v442 ^ HIWORD(v731))) ^ __ROR4__(v442, 10) ^ v441;
                v444 = __ROR4__(v443, 3) ^ (v425 * __ROR4__(v443 ^ 0x4A58, 26)) ^ v442;
                v445 = (19032 * (__ROR4__(v444, 15) - HIWORD(v731))) ^ v443;
                v446 = (v445 >> 15) ^ (19032 * ((8 * (v445 - v425)) | ((v445 - v425) >> 29))) ^ (v445 >> 1) ^ (19032 * (v445 ^ HIWORD(v731))) ^ v444;
                v447 = (WORD1(v731) * (v446 - v425) - (v446 >> 13)) ^ v445;
                v448 = __ROR4__(v447, 11) ^ (v425 * __ROR4__(-1313519016 - v447, 9)) ^ v446;
                v449 = (v448 - HIWORD(v731) + 1313519016) ^ v447;
                v450 = (19032 * (v449 ^ WORD1(v731)) - __ROR4__(v449, 7)) ^ v448;
                v451 = (WORD1(v731) * __ROR4__(v450 ^ HIWORD(v731), 28) - __ROR4__(v450, 16)) ^ v449;
                v452 = (__ROR4__(v451, 4) + v425 * __ROR4__(-1313519016 - v451, 10)) ^ v450;
                v453 = __ROR4__(v452, 9) ^ (HIWORD(v731) * __ROR4__(v452 + 1313519016, 4)) ^ v451;
                v454 = (19032 * __ROR4__(v453 ^ HIDWORD(v731), 24) - __ROR4__(v453, 30)) ^ v452;
                v455 = (WORD1(v731) * __ROR4__(HIDWORD(v731) - v454, 11) - __ROR4__(v454, 12)) ^ v453;
                v456 = (v455 >> 8) ^ (v425 * (v455 ^ WORD1(v731))) ^ v454;
                v457 = v456 ^ v429;
                v458 = v426 ^ v456;
                v459 = (_BYTE *)ullAddend;
                ullAddend += 8LL;
                v460 = v427 ^ v457 ^ v455;
                uAddend[0] = v458;
                LODWORD(Size) = v460;
                *(v459 - 4) = v458;
                v427 = v432;
                *v459 = v460;
                v461 = (v458 >> 8) | (v458 << 24);
                *(v459 - 5) = BYTE1(v458);
                v462 = (v460 >> 8) | (v460 << 24);
                *(v459 - 1) = BYTE1(v460);
                v463 = (v461 >> 8) | (v461 << 24);
                v430 = (unsigned __int8 *)v685;
                *(v459 - 6) = v463;
                v464 = (v462 >> 8) | (v462 << 24);
                v412 = uAddend[0];
                *(v459 - 2) = v464;
                *(v459 - 7) = __ROR4__(v463, 8);
                v409 = Size;
                *(v459 - 3) = __ROR4__(v464, 8);
                v426 = v431;
                --v428;
              }
              while ( v428 );
              v16 = (int)v729;
              v4 = (void *)v700;
              v356 = (_OWORD *)v695;
              v364 = (UINT *)v686;
              v424 = v703;
            }
            *(_QWORD *)(v690 + v424) = (unsigned __int8)v684;
            v465 = GetProcessHeap();
            v466 = HeapAlloc(v465, 8u, 0x30uLL);
            v467 = 0LL;
            if ( v466 )
            {
              v467 = v466;
            }
            v686 = v467;
            v685 = 0LL;
            v468 = v466 == 0LL ? 0xC0000017 : 0;
            if ( v466 )
            {
              v469 = v686;
              v470 = (unsigned int)dwBytes;
              *(_DWORD *)v686 = dwBytes;
              v471 = GetProcessHeap();
              v472 = HeapAlloc(v471, 8u, (unsigned int)v470);
              if ( v472 )
              {
                v469[1] = v472;
                memcpy_0(v472, (const void *)v690, v470);
                v473 = v698;
                *((_DWORD *)v469 + 4) = 160;
                v500 = GetProcessHeap();
                v501 = HeapAlloc(v500, 8u, 0xA0uLL);
                if ( v501 )
                {
                  v469[3] = v501;
                  *v501 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v501[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v501[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v501[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v501[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v501[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v501[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v501[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v501[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v501[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *((_DWORD *)v469 + 8) = 8;
                  v502 = GetProcessHeap();
                  v503 = HeapAlloc(v502, 8u, 8uLL);
                  if ( v503 )
                  {
                    v469[5] = v503;
                    v504 = v686;
                    v468 = 0;
                    **((_QWORD **)v686 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v479 = (ULONGLONG)v504;
                    goto LABEL_653;
                  }
                }
                v468 = -1073741801;
LABEL_643:
                v474 = v686;
                if ( v686 )
                {
                  v685 = *((_QWORD *)v686 + 1);
                  if ( v685 )
                  {
                    v475 = GetProcessHeap();
                    HeapFree(v475, 0, (LPVOID)v685);
                    v474 = v686;
                    *((_QWORD *)v686 + 1) = 0LL;
                  }
                  v685 = v474[3];
                  if ( v685 )
                  {
                    v476 = GetProcessHeap();
                    HeapFree(v476, 0, (LPVOID)v685);
                    v474 = v686;
                    *((_QWORD *)v686 + 3) = 0LL;
                  }
                  v685 = v474[5];
                  if ( v685 )
                  {
                    v477 = GetProcessHeap();
                    HeapFree(v477, 0, (LPVOID)v685);
                    *((_QWORD *)v686 + 5) = 0LL;
                  }
                  v478 = GetProcessHeap();
                  HeapFree(v478, 0, v686);
                }
                if ( v468 < 0 )
                {
                  goto LABEL_654;
                }
                v479 = v688;
LABEL_653:
                v364 = (UINT *)v479;
                v688 = 0LL;
LABEL_654:
                v698 = v473;
                v695 = (ULONGLONG)v356;
                v700 = (ULONGLONG)v4;
                v686 = v364;
                v480 = GetProcessHeap();
                HeapFree(v480, 0, (LPVOID)v690);
                v481 = v688;
                if ( v688 )
                {
                  v685 = *(_QWORD *)(v688 + 8);
                  if ( v685 )
                  {
                    v482 = GetProcessHeap();
                    HeapFree(v482, 0, (LPVOID)v685);
                    v481 = v688;
                    *(_QWORD *)(v688 + 8) = 0LL;
                  }
                  v685 = *(_QWORD *)(v481 + 24);
                  if ( v685 )
                  {
                    v483 = GetProcessHeap();
                    HeapFree(v483, 0, (LPVOID)v685);
                    v481 = v688;
                    *(_QWORD *)(v688 + 24) = 0LL;
                  }
                  v685 = *(_QWORD *)(v481 + 40);
                  if ( v685 )
                  {
                    v484 = GetProcessHeap();
                    HeapFree(v484, 0, (LPVOID)v685);
                    *(_QWORD *)(v688 + 40) = 0LL;
                  }
                  v485 = GetProcessHeap();
                  HeapFree(v485, 0, (LPVOID)v688);
                  v686 = v364;
                  v700 = (ULONGLONG)v4;
                  v695 = (ULONGLONG)v356;
                  v698 = v473;
                }
                v405 = v468 | 0x10000000;
                if ( v405 >= 0 )
                {
                  v717 = 0;
                  v486 = *v364;
                  LODWORD(v683) = 4;
                  v488 = RtlUIntAdd(4u, v486, (UINT *)&v683);
                  if ( v488 >= 0 )
                  {
                    v488 = RtlUIntAdd(v683, v487, (UINT *)&v683);
                    if ( v488 >= 0 )
                    {
                      v488 = RtlUIntAdd(v683, v364[4], (UINT *)&v683);
                      if ( v488 >= 0 )
                      {
                        v488 = RtlUIntAdd(v683, 4u, (UINT *)&v683);
                        if ( v488 >= 0 )
                        {
                          v488 = RtlUIntAdd(v683, v364[8], (UINT *)&v683);
                          if ( v488 >= 0 )
                          {
                            v717 = v683;
                            v489 = v683;
                            v490 = GetProcessHeap();
                            v491 = HeapAlloc(v490, 8u, v489);
                            ullAddend = (ULONGLONG)v491;
                            if ( !v491 )
                            {
                              v511 = STATUS_NO_MEMORY;
LABEL_689:
                              v405 = v511 | 0x10000000;
                              goto LABEL_866;
                            }
                            *v491 = *v364;
                            dwBytes = (SIZE_T)v491;
                            v492 = RtlULongLongAdd((ULONGLONG)v491, 4uLL, &dwBytes);
                            i3 = v493;
                            v488 = v492;
                            if ( v492 < 0 )
                            {
                              goto LABEL_681;
                            }
                            memcpy_0((void *)dwBytes, *((const void **)v364 + 1), *v364);
                            v488 = RtlULongLongAdd(dwBytes, *v364, &dwBytes);
                            v493 = ullAddend;
                            i3 = ullAddend;
                            if ( v488 < 0 )
                            {
                              goto LABEL_681;
                            }
                            v494 = dwBytes;
                            *(_DWORD *)dwBytes = v364[4];
                            v495 = RtlULongLongAdd(v494, 4uLL, &dwBytes);
                            v493 = v496;
                            v488 = v495;
                            i3 = v496;
                            if ( v495 < 0 )
                            {
                              goto LABEL_681;
                            }
                            memcpy_0((void *)dwBytes, *((const void **)v364 + 3), v364[4]);
                            v488 = RtlULongLongAdd(dwBytes, v364[4], &dwBytes);
                            v493 = ullAddend;
                            i3 = ullAddend;
                            if ( v488 < 0 )
                            {
                              goto LABEL_681;
                            }
                            v497 = dwBytes;
                            *(_DWORD *)dwBytes = v364[8];
                            v498 = RtlULongLongAdd(v497, 4uLL, &dwBytes);
                            v493 = v499;
                            v488 = v498;
                            i3 = v499;
                            if ( v498 < 0
                              || (memcpy_0((void *)dwBytes, *((const void **)v364 + 5), v364[8]),
                                  v488 = RtlULongLongAdd(dwBytes, v364[8], &dwBytes),
                                  i3 = ullAddend,
                                  v493 = ullAddend,
                                  v488 < 0) )
                            {
LABEL_681:
                              if ( v493 )
                              {
                                v505 = GetProcessHeap();
                                HeapFree(v505, 0, (LPVOID)i3);
                              }
                            }
                            else
                            {
                              v681 = (LPVOID)ullAddend;
                              LODWORD(v701) = v717;
                            }
                          }
                        }
                      }
                    }
                  }
                  v405 = v488 | 0x10000000;
                  if ( v405 >= 0 )
                  {
                    v689 = 0;
                    v713 = 8;
                    v506 = RtlUIntAdd(8u, v706, &v713);
                    v405 = v506 | 0x10000000;
                    if ( v506 >= 0 )
                    {
                      v510 = (v713 + 7) & 0xFFFFFFF8;
                      if ( v510 < v713 )
                      {
                        v405 = -1073741675;
                        goto LABEL_866;
                      }
                      v718 = (v713 + 7) & 0xFFFFFFF8;
                      v681 = v507;
                      v473 = v508;
                      v356 = v509;
                      v405 = RtlUIntAdd(v510, 8u, &v718);
                      if ( v405 >= 0 )
                      {
                        v681 = v512;
                        if ( !*(_QWORD *)&uAugend[2] )
                        {
                          goto LABEL_698;
                        }
                        v513 = 1;
                        v681 = v512;
                        if ( uAugend[0] <= 1 )
                        {
                          goto LABEL_698;
                        }
                        v514 = *(UINT **)&uAugend[2];
                        v515 = 0;
                        i3 = *(_QWORD *)&uAugend[2];
                        v686 = v364;
                        v700 = (ULONGLONG)v4;
                        v695 = (ULONGLONG)v356;
                        v698 = v473;
                        while ( v515 < v513 )
                        {
                          v706 = *v514;
                          v405 = RtlULongLongAdd((ULONGLONG)v514, 4uLL, &i3);
                          if ( v405 < 0 )
                          {
                            goto LABEL_866;
                          }
                          v405 = RtlULongLongAdd(i3, v706, &i3);
                          if ( v405 < 0 )
                          {
                            goto LABEL_866;
                          }
                          v514 = (UINT *)i3;
                          v515 = v513 + v516;
                        }
                        uAddend[0] = *v514;
                        v405 = RtlULongLongAdd((ULONGLONG)v514, 4uLL, &i3);
                        if ( v405 < 0 )
                        {
                          goto LABEL_866;
                        }
                        v681 = v517;
                        if ( !*(_QWORD *)&uAugend[2] || (v518 = v709, v681 = v517, uAugend[0] <= v709) )
                        {
LABEL_698:
                          v405 = -1073741811;
                          goto LABEL_866;
                        }
                        v519 = *(UINT **)&uAugend[2];
                        v520 = 0;
                        i3 = *(_QWORD *)&uAugend[2];
                        while ( v520 < v518 )
                        {
                          v706 = *v519;
                          v405 = RtlULongLongAdd((ULONGLONG)v519, 4uLL, &i3);
                          if ( v405 < 0 )
                          {
                            goto LABEL_866;
                          }
                          v405 = RtlULongLongAdd(i3, v706, &i3);
                          if ( v405 < 0 )
                          {
                            goto LABEL_866;
                          }
                          v519 = (UINT *)i3;
                          v520 = v521 + v522;
                          v518 = v709;
                        }
                        v405 = RtlULongLongAdd((ULONGLONG)v519, 4uLL, &i3);
                        if ( v405 >= 0 )
                        {
                          v681 = v523;
                          LODWORD(v683) = v524;
                          v405 = RtlUIntAdd(v524, v718, (UINT *)&v683);
                          if ( v405 >= 0 )
                          {
                            v405 = RtlUIntAdd(v683, v525, (UINT *)&v683);
                            if ( v405 >= 0 )
                            {
                              v405 = RtlUIntAdd(v683, uAddend[0], (UINT *)&v683);
                              if ( v405 >= 0 )
                              {
                                v405 = RtlUIntAdd(v683, v526, (UINT *)&v683);
                                if ( v405 >= 0 )
                                {
                                  v405 = RtlUIntAdd(v683, v527, (UINT *)&v683);
                                  if ( v405 >= 0 )
                                  {
                                    v681 = v528;
                                    if ( (unsigned int)v683 > 0x400000 )
                                    {
                                      v405 = -2147418113;
                                      goto LABEL_866;
                                    }
                                    puResult[0] = v683;
                                    v529 = v683;
                                    v530 = GetProcessHeap();
                                    v531 = HeapAlloc(v530, 8u, v529);
                                    v532 = Src;
                                    if ( v531 )
                                    {
                                      v532 = v531;
                                    }
                                    Src = v532;
                                    v405 = v531 != 0LL ? 0x10000000 : -805306345;
                                    if ( v531 )
                                    {
                                      hModule = 0LL;
                                      v725 = 0LL;
                                      v726 = 0LL;
                                      if ( !v681 || !v532 )
                                      {
                                        v405 = -2147024809;
                                        goto LABEL_866;
                                      }
                                      LODWORD(v726) = v701;
                                      *(_QWORD *)((char *)&v726 + 4) = puResult[0];
                                      *(_QWORD *)&v725 = v681;
                                      *((_QWORD *)&v725 + 1) = v532;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v533 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v534 = v533(134LL, &v725, 32LL, 0LL);
                                        v405 = v534 | 0x10000000;
                                        if ( v534 >= 0 )
                                        {
                                          v535 = DWORD1(v726);
                                          goto LABEL_736;
                                        }
                                      }
                                      else
                                      {
                                        v536 = GetLastError();
                                        v405 = v536;
                                        if ( v536 > 0 )
                                        {
                                          v405 = (unsigned __int16)v536 | 0x80070000;
                                        }
                                        if ( v405 >= 0 )
                                        {
                                          v405 = -2147467259;
                                        }
                                      }
                                      if ( v405 == -805306333 )
                                      {
                                        v405 = -2147024774;
                                        goto LABEL_866;
                                      }
                                      if ( v405 >= 0 )
                                      {
                                        v535 = puResult[0];
LABEL_736:
                                        v731 = 0LL;
                                        LODWORD(v683) = 0;
                                        v688 = (ULONGLONG)Src;
                                        if ( v535 < 4 )
                                        {
                                          goto LABEL_761;
                                        }
                                        uAddend[0] = *(_DWORD *)Src;
                                        v537 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, &v688);
                                        if ( v537 >= 0 )
                                        {
                                          v537 = RtlUIntAdd(0, 4u, (UINT *)&v683);
                                          if ( v537 < 0 )
                                          {
                                            v572 = v538;
                                            goto LABEL_794;
                                          }
                                          if ( v539 - (int)v683 < (unsigned int)v540 )
                                          {
                                            goto LABEL_761;
                                          }
                                          ullAddend = v688;
                                          pullResult = v540;
                                          v537 = RtlULongLongAdd(v688, (unsigned int)v540, &v688);
                                          if ( v537 >= 0 )
                                          {
                                            v537 = RtlUIntAdd(v683, v541, (UINT *)&v683);
                                            if ( v537 >= 0 )
                                            {
                                              if ( v542 - (int)v683 < v543 )
                                              {
                                                goto LABEL_761;
                                              }
                                              v706 = *(_DWORD *)v688;
                                              v537 = RtlULongLongAdd(v688, 4uLL, &v688);
                                              if ( v537 >= 0 )
                                              {
                                                v537 = RtlUIntAdd(v683, v544, (UINT *)&v683);
                                                if ( v537 >= 0 )
                                                {
                                                  if ( v545 - (int)v683 < (unsigned int)v546 )
                                                  {
                                                    goto LABEL_761;
                                                  }
                                                  v703 = v688;
                                                  v690 = v546;
                                                  v537 = RtlULongLongAdd(v688, (unsigned int)v546, &v688);
                                                  if ( v537 >= 0 )
                                                  {
                                                    v537 = RtlUIntAdd(v683, v547, (UINT *)&v683);
                                                    if ( v537 >= 0 )
                                                    {
                                                      if ( v548 - (int)v683 < v549 )
                                                      {
                                                        goto LABEL_761;
                                                      }
                                                      puResult[0] = *(_DWORD *)v688;
                                                      v537 = RtlULongLongAdd(v688, 4uLL, &v688);
                                                      if ( v537 >= 0 )
                                                      {
                                                        v537 = RtlUIntAdd(v683, 4u, (UINT *)&v683);
                                                        if ( v537 >= 0 )
                                                        {
                                                          if ( v550 - (int)v683 < v551 )
                                                          {
                                                            goto LABEL_761;
                                                          }
                                                          v537 = RtlUIntAdd(v683, v551, (UINT *)&v683);
                                                          if ( v537 >= 0 )
                                                          {
                                                            if ( v552 == (_DWORD)v683
                                                              && uAddend[0] + v553 + v554 + 12LL == v552 )
                                                            {
                                                              v555 = GetProcessHeap();
                                                              v556 = HeapAlloc(v555, 8u, 0x30uLL);
                                                              i3 = (ULONGLONG)v556;
                                                              v557 = 0LL;
                                                              if ( v556 )
                                                              {
                                                                v557 = v556;
                                                              }
                                                              dwBytes = (SIZE_T)v557;
                                                              v685 = 0LL;
                                                              v537 = v556 == 0LL ? 0xC0000017 : 0;
                                                              if ( !i3 )
                                                              {
                                                                goto LABEL_771;
                                                              }
                                                              if ( ullAddend )
                                                              {
                                                                *(_DWORD *)v557 = uAddend[0];
                                                                v558 = GetProcessHeap();
                                                                v559 = HeapAlloc(v558, 8u, pullResult);
                                                                if ( !v559 )
                                                                {
                                                                  goto LABEL_770;
                                                                }
                                                                *(_QWORD *)(dwBytes + 8) = v559;
                                                                v537 = 0;
                                                                memcpy_0(v559, (const void *)ullAddend, pullResult);
                                                                v557 = (_QWORD *)dwBytes;
                                                                v686 = v364;
                                                                v700 = (ULONGLONG)v4;
                                                                v695 = (ULONGLONG)v356;
                                                                v698 = v473;
                                                              }
                                                              else
                                                              {
                                                                *(_DWORD *)v557 = 0;
                                                                v557[1] = 0LL;
                                                              }
                                                              if ( !v703 )
                                                              {
                                                                *((_DWORD *)v557 + 4) = 0;
                                                                v557[3] = 0LL;
                                                                goto LABEL_767;
                                                              }
                                                              *((_DWORD *)v557 + 4) = v706;
                                                              v560 = GetProcessHeap();
                                                              v561 = HeapAlloc(v560, 8u, v690);
                                                              if ( v561 )
                                                              {
                                                                *(_QWORD *)(dwBytes + 24) = v561;
                                                                v537 = 0;
                                                                memcpy_0(v561, (const void *)v703, v690);
                                                                v557 = (_QWORD *)dwBytes;
                                                                v686 = v364;
                                                                v700 = (ULONGLONG)v4;
                                                                v695 = (ULONGLONG)v356;
                                                                v698 = v473;
LABEL_767:
                                                                if ( !v688 )
                                                                {
                                                                  *((_DWORD *)v557 + 8) = 0;
                                                                  v557[5] = 0LL;
                                                                  goto LABEL_783;
                                                                }
                                                                v562 = puResult[0];
                                                                *((_DWORD *)v557 + 8) = puResult[0];
                                                                v563 = v562;
                                                                v685 = v562;
                                                                v564 = GetProcessHeap();
                                                                v565 = HeapAlloc(v564, 8u, v563);
                                                                if ( v565 )
                                                                {
                                                                  *(_QWORD *)(dwBytes + 40) = v565;
                                                                  v537 = 0;
                                                                  memcpy_0(v565, (const void *)v688, v685);
                                                                  v557 = (_QWORD *)dwBytes;
                                                                  v686 = v364;
                                                                  v700 = (ULONGLONG)v4;
                                                                  v695 = (ULONGLONG)v356;
                                                                  v698 = v473;
LABEL_783:
                                                                  v571 = v557;
                                                                  v731 = v557;
LABEL_780:
                                                                  v572 = 0LL;
                                                                  if ( v537 < 0 )
                                                                  {
                                                                    v680 = 0LL;
                                                                    if ( v571 )
                                                                    {
                                                                      v685 = v571[1];
                                                                      if ( v685 )
                                                                      {
                                                                        v573 = GetProcessHeap();
                                                                        HeapFree(v573, 0, (LPVOID)v685);
                                                                        v571 = (SIZE_T *)v731;
                                                                        *((_QWORD *)v731 + 1) = 0LL;
                                                                      }
                                                                      v685 = v571[3];
                                                                      if ( v685 )
                                                                      {
                                                                        v574 = GetProcessHeap();
                                                                        HeapFree(v574, 0, (LPVOID)v685);
                                                                        v571 = (SIZE_T *)v731;
                                                                        *((_QWORD *)v731 + 3) = 0LL;
                                                                      }
                                                                      v685 = v571[5];
                                                                      if ( v685 )
                                                                      {
                                                                        v575 = GetProcessHeap();
                                                                        HeapFree(v575, 0, (LPVOID)v685);
                                                                        *((_QWORD *)v731 + 5) = 0LL;
                                                                      }
                                                                      v576 = GetProcessHeap();
                                                                      HeapFree(v576, 0, v731);
                                                                      v572 = 0LL;
                                                                      v680 = 0LL;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v572 = (unsigned int *)v571;
                                                                    v680 = v571;
                                                                  }
LABEL_794:
                                                                  v405 = v537 | 0x10000000;
                                                                  if ( v405 < 0 )
                                                                  {
                                                                    goto LABEL_866;
                                                                  }
                                                                  if ( !v572
                                                                    || (v690 = *((_QWORD *)v572 + 1)) == 0
                                                                    || !*v572 )
                                                                  {
                                                                    v405 = -805306355;
                                                                    goto LABEL_866;
                                                                  }
                                                                  v731 = (LPVOID)(*v572 - 8LL);
                                                                  v577 = (char)v731;
                                                                  v578 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v731);
                                                                  ullAddend = (ULONGLONG)v578;
                                                                  v580 = v578;
                                                                  if ( !v578 )
                                                                  {
                                                                    goto LABEL_823;
                                                                  }
                                                                  v581 = (unsigned __int8 *)v690;
                                                                  v582 = (ULONGLONG)v578;
                                                                  i3 = (ULONGLONG)v578;
                                                                  LOBYTE(v579) = 0;
                                                                  LOBYTE(v684) = 0;
                                                                  v583 = v577 & 7;
                                                                  dwBytes = 0x7F1137FAB69605ELL;
                                                                  v685 = v577 & 7;
                                                                  v688 = v690;
                                                                  if ( (v577 & 7) == 0 )
                                                                  {
                                                                    v595 = 0;
                                                                    puResult[0] = 0;
                                                                    v590 = 0;
                                                                    goto LABEL_815;
                                                                  }
                                                                  v708 = 0;
                                                                  v584 = 0;
                                                                  LODWORD(v683) = 0;
                                                                  uAddend[0] = 0;
                                                                  v585 = v680;
                                                                  while ( 1 )
                                                                  {
                                                                    v586 = *v581++;
                                                                    if ( v584 >= 4 )
                                                                    {
                                                                      v708 |= v586 << v696;
                                                                      v587 = v683;
                                                                    }
                                                                    else
                                                                    {
                                                                      v587 = (v586 << (v696 - 32)) | v683;
                                                                      LODWORD(v683) = v587;
                                                                    }
                                                                    v696 -= 8;
                                                                    v588 = uAddend[0] + 1;
                                                                    uAddend[0] = v588;
                                                                    if ( v588 >= v583 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    v584 = v588;
                                                                  }
                                                                  v589 = (_BYTE *)i3;
                                                                  v688 = (ULONGLONG)v581;
                                                                  v590 = v587 ^ 0x92F65A5;
                                                                  v579 = (void *)(v587 ^ 0x92F65A5u);
                                                                  v591 = (ULONGLONG)v581;
                                                                  v592 = v708 ^ 0x699A899C;
                                                                  v593 = v708 ^ 0x699A899C;
                                                                  uAddend[0] = 0;
                                                                  do
                                                                  {
                                                                    pullResult = (ULONGLONG)(v589 + 1);
                                                                    LODWORD(v683) = v587;
                                                                    if ( (int)uAddend[0] >= 4 )
                                                                    {
                                                                      v593 = (v593 << 8) | HIBYTE(v593);
                                                                      v594 = v593;
                                                                    }
                                                                    else
                                                                    {
                                                                      v579 = (void *)(((_DWORD)v579 << 8) | ((unsigned int)v579 >> 24));
                                                                      v594 = (char)v579;
                                                                    }
                                                                    *v589 = v594;
                                                                    v589 = (_BYTE *)pullResult;
                                                                    v295 = (signed int)++uAddend[0] < (int)v685;
                                                                    v587 = v683;
                                                                  }
                                                                  while ( v295 );
                                                                  LOBYTE(v579) = v684;
                                                                  v582 = pullResult;
                                                                  v16 = (int)v729;
                                                                  v580 = (DirectUI *)ullAddend;
                                                                  v688 = v591;
                                                                  i3 = pullResult;
                                                                  v680 = v585;
                                                                  v698 = v473;
                                                                  v686 = v364;
                                                                  v695 = (ULONGLONG)v356;
                                                                  v700 = (ULONGLONG)v4;
                                                                  if ( (unsigned int)v685 <= 4 )
                                                                  {
                                                                    puResult[0] = 0;
                                                                    if ( (unsigned int)v685 < 4 )
                                                                    {
                                                                      v595 = v683;
                                                                      v590 = v590 >> (8 * (4 - v685)) << (8 * (4 - v685));
                                                                      v582 = i3;
                                                                      goto LABEL_815;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v582 = i3;
                                                                    puResult[0] = v592 >> (8 * (8 - v685)) << (8 * (8 - v685));
                                                                  }
                                                                  v595 = v683;
LABEL_815:
                                                                  v685 = (unsigned __int64)v731 >> 3;
                                                                  if ( (unsigned __int64)v731 >> 3 )
                                                                  {
                                                                    v596 = HIDWORD(dwBytes);
                                                                    v597 = (_BYTE *)(v582 + 7);
                                                                    LODWORD(v579) = puResult[0];
                                                                    v598 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                                                    v599 = v685;
                                                                    v600 = (unsigned __int8 *)(v688 + 2);
                                                                    v689 = WORD2(dwBytes);
                                                                    v706 = WORD1(dwBytes);
                                                                    v696 = 24670;
                                                                    do
                                                                    {
                                                                      v601 = *(v600 - 1) | (*(v600 - 2) << 8);
                                                                      v602 = v600[2] << 8;
                                                                      v603 = *v600;
                                                                      v600 += 8;
                                                                      v604 = *(v600 - 7) | ((v603 | (v601 << 8)) << 8);
                                                                      v605 = v604 ^ v590;
                                                                      v606 = *(v600 - 3) | ((*(v600 - 4) | ((*(v600 - 5) | v602) << 8)) << 8);
                                                                      v607 = v598 ^ v605 ^ v606 ^ (unsigned int)v579;
                                                                      v608 = (__ROR4__(v607, 22)
                                                                            + v689 * __ROR4__(v607 + 1419157410, 27)) ^ v605;
                                                                      v609 = (WORD1(dwBytes) * __ROR4__(v608 + v596, 9)
                                                                            - __ROR4__(v608, 30)) ^ v607;
                                                                      v610 = (v696 * (v609 - v689) - (v609 >> 13)) ^ v608;
                                                                      v611 = (HIWORD(dwBytes)
                                                                            * __ROR4__(v610 ^ WORD1(dwBytes), 26)
                                                                            - __ROR4__(v610, 30)) ^ v609;
                                                                      v612 = (v596 - (v611 ^ 0xAB69605E)) ^ v610;
                                                                      v613 = (v706 * (v612 ^ v689)) ^ __ROR4__(v612, 6) ^ v611;
                                                                      v614 = (__ROR4__(v613, 30)
                                                                            + v696 * __ROR4__(v613 + v596, 15)) ^ v612;
                                                                      v615 = (HIWORD(dwBytes)
                                                                            * __ROR4__(v614 + 1419157410, 14)
                                                                            - __ROR4__(v614, 24)) ^ v613;
                                                                      v616 = __ROR4__(v615, 10) ^ (v689
                                                                                                 * __ROR4__(
                                                                                                     v615 ^ 0xAB69605E,
                                                                                                     12)) ^ v614;
                                                                      v617 = (v616 >> 10) ^ (WORD1(dwBytes)
                                                                                           * (v616 ^ HIWORD(dwBytes))) ^ v615;
                                                                      v618 = (HIWORD(dwBytes)
                                                                            * (v696 + __ROR4__(~v617, 5))) ^ v616;
                                                                      v619 = v617 ^ (v618 - HIWORD(dwBytes)) ^ 0xAB69605E;
                                                                      v620 = ((v619 >> 2)
                                                                            + v689
                                                                            * __ROR4__(v619 ^ HIWORD(dwBytes), 30)) ^ v618;
                                                                      v621 = (__ROR4__(v620, 25)
                                                                            + WORD1(dwBytes) * __ROR4__(v620 - v596, 6)) ^ v619;
                                                                      v622 = (v696 * (v621 ^ v689) + __ROR4__(v621, 9)) ^ v620;
                                                                      v623 = (__ROR4__(v622, 25)
                                                                            + HIWORD(dwBytes)
                                                                            * __ROR4__(v622 ^ WORD1(dwBytes), 27)) ^ v621;
                                                                      v624 = v598 ^ v622 ^ v623;
                                                                      v625 = (v689 * (__ROR4__(v624, 3) - WORD1(dwBytes))) ^ v623;
                                                                      v626 = (v696 * __ROR4__(v625 - v596, 1)
                                                                            - __ROR4__(v625, 6)) ^ v624;
                                                                      v627 = (__ROR4__(v626, 18)
                                                                            + HIWORD(dwBytes)
                                                                            * __ROR4__(v626 - 1419157410, 29)) ^ v625;
                                                                      v628 = (v689 * __ROR4__(v627 - 1419157410, 17)
                                                                            - __ROR4__(v627, 14)) ^ v626;
                                                                      v629 = (v628 >> 3) ^ (WORD1(dwBytes)
                                                                                          * (v628 ^ v696)) ^ v627;
                                                                      v630 = v629 ^ v596;
                                                                      v631 = v629;
                                                                      v579 = (void *)(v708 ^ v629);
                                                                      v708 = v606;
                                                                      v590 = v595 ^ v628 ^ __ROR4__(v631, 30) ^ (v696 * __ROR4__(v630, 28));
                                                                      *(v597 - 4) = v590;
                                                                      *v597 = (_BYTE)v579;
                                                                      v597 += 8;
                                                                      *(v597 - 13) = (unsigned __int64)v590 >> 8;
                                                                      *(v597 - 9) = BYTE1(v579);
                                                                      *(v597 - 14) = (unsigned __int16)((unsigned __int64)v590 >> 8) >> 8;
                                                                      *(v597 - 10) = (unsigned __int16)((unsigned int)v579 >> 8) >> 8;
                                                                      *(v597 - 15) = __ROR4__(
                                                                                       ((((unsigned __int64)v590 >> 8) | (v590 << 24)) >> 8) | ((((unsigned __int64)v590 >> 8) | (v590 << 24)) << 24),
                                                                                       8);
                                                                      v595 = v604;
                                                                      *(v597 - 11) = __ROR4__(
                                                                                       ((((unsigned int)v579 >> 8) | ((_DWORD)v579 << 24)) >> 8) | ((((unsigned int)v579 >> 8) | ((_DWORD)v579 << 24)) << 24),
                                                                                       8);
                                                                      --v599;
                                                                    }
                                                                    while ( v599 );
                                                                    LOBYTE(v579) = v684;
                                                                    v16 = (int)v729;
                                                                    v4 = (void *)v700;
                                                                    v356 = (_OWORD *)v695;
                                                                    v364 = (UINT *)v686;
                                                                    v473 = v698;
                                                                    v580 = (DirectUI *)ullAddend;
                                                                  }
                                                                  v632 = 0LL;
                                                                  if ( v731 )
                                                                  {
                                                                    do
                                                                    {
                                                                      LOBYTE(v579) = *((_BYTE *)v580 + v632++) ^ (unsigned __int8)v579;
                                                                    }
                                                                    while ( v632 < (unsigned __int64)v731 );
                                                                  }
                                                                  v633 = v680;
                                                                  v686 = v681;
                                                                  v688 = (ULONGLONG)v473;
                                                                  if ( (unsigned __int8)v579 != *(_QWORD *)((char *)v731 + v690) )
                                                                  {
                                                                    DirectUI::HFree(v580, v579);
LABEL_823:
                                                                    v687 = 0LL;
                                                                    v405 = -805306367;
                                                                    goto LABEL_866;
                                                                  }
                                                                  v695 = (ULONGLONG)v580;
                                                                  v696 = 0;
                                                                  if ( (unsigned int)v731 >= 4 )
                                                                  {
                                                                    v706 = *(_DWORD *)v580;
                                                                    v511 = RtlULongLongAdd((ULONGLONG)v580, 4uLL, &v695);
                                                                    v687 = v634;
                                                                    v681 = v686;
                                                                    v680 = v635;
                                                                    if ( v511 < 0 )
                                                                    {
                                                                      goto LABEL_689;
                                                                    }
                                                                    v511 = RtlUIntAdd(0, 4u, &v696);
                                                                    v681 = v686;
                                                                    v687 = v637;
                                                                    v680 = v636;
                                                                    if ( v511 < 0 )
                                                                    {
                                                                      goto LABEL_689;
                                                                    }
                                                                    if ( (unsigned int)v731 - v696 < 4 )
                                                                    {
                                                                      v511 = STATUS_DATA_ERROR;
                                                                      v687 = v637;
                                                                      v680 = v636;
                                                                      v681 = v686;
                                                                      goto LABEL_689;
                                                                    }
                                                                    puResult[0] = *(_DWORD *)v695;
                                                                    v511 = RtlULongLongAdd(v695, 4uLL, &v695);
                                                                    v687 = v638;
                                                                    v681 = v686;
                                                                    v680 = v639;
                                                                    if ( v511 < 0 )
                                                                    {
                                                                      goto LABEL_689;
                                                                    }
                                                                    v511 = RtlUIntAdd(v696, 4u, &v696);
                                                                    v687 = v580;
                                                                    v681 = v686;
                                                                    v680 = v633;
                                                                    if ( v511 < 0 )
                                                                    {
                                                                      goto LABEL_689;
                                                                    }
                                                                    if ( (unsigned int)v731 - v696 >= puResult[0] )
                                                                    {
                                                                      v511 = RtlUIntAdd(v696, puResult[0], &v696);
                                                                      v687 = v580;
                                                                      v681 = v686;
                                                                      v640 = v473;
                                                                      v680 = v633;
                                                                      if ( v511 < 0 )
                                                                      {
                                                                        goto LABEL_689;
                                                                      }
                                                                      v641 = (const void *)v695;
                                                                      ullAddend = puResult[0];
                                                                      if ( (unsigned __int64)v580 + (unsigned int)v731 >= puResult[0] + v695
                                                                        && (unsigned __int64)v580
                                                                         + (unsigned int)v731
                                                                         - v695
                                                                         - puResult[0] < 8 )
                                                                      {
                                                                        v690 = 0LL;
                                                                        v511 = 0;
                                                                        pullResult = 0LL;
                                                                        v703 = 0LL;
                                                                        v700 = 0LL;
                                                                        uAddend[0] = 0;
                                                                        v687 = v580;
                                                                        v680 = v633;
                                                                        v698 = v640;
                                                                        v681 = v686;
                                                                        if ( v695 )
                                                                        {
                                                                          v685 = v695;
                                                                          v511 = RtlULongLongAdd(
                                                                                   v695,
                                                                                   ullAddend,
                                                                                   &pullResult);
                                                                          v681 = v686;
                                                                          v687 = v644;
                                                                          v680 = v643;
                                                                          v698 = (LPVOID)v688;
                                                                          if ( v511 < 0 )
                                                                          {
LABEL_688:
                                                                            v473 = v698;
                                                                            goto LABEL_689;
                                                                          }
                                                                          v687 = v644;
                                                                          v645 = pullResult;
                                                                          v473 = (void *)v688;
                                                                          v680 = v643;
                                                                          v646 = v642;
                                                                          v698 = (LPVOID)v688;
                                                                          v681 = v686;
                                                                          while ( v646 < v645 )
                                                                          {
                                                                            v511 = RtlULongLongAdd(v646, 4uLL, &v703);
                                                                            if ( v511 < 0 )
                                                                            {
                                                                              goto LABEL_861;
                                                                            }
                                                                            if ( v703 > v648 )
                                                                            {
                                                                              goto LABEL_850;
                                                                            }
                                                                            v650 = *v647;
                                                                            v689 = v649;
                                                                            v511 = RtlUIntAdd(4u, v650, &v689);
                                                                            if ( v511 < 0 )
                                                                            {
                                                                              goto LABEL_689;
                                                                            }
                                                                            v511 = RtlULongLongAdd(v651, v689, &v700);
                                                                            if ( v511 < 0 )
                                                                            {
                                                                              goto LABEL_861;
                                                                            }
                                                                            v646 = v700;
                                                                            if ( v700 > v645 )
                                                                            {
                                                                              goto LABEL_850;
                                                                            }
                                                                            ++uAddend[0];
                                                                          }
                                                                          if ( v646 != v645 )
                                                                          {
LABEL_850:
                                                                            v511 = STATUS_INVALID_PARAMETER;
                                                                            goto LABEL_689;
                                                                          }
                                                                          v641 = (const void *)v695;
                                                                        }
                                                                        if ( puResult[0] )
                                                                        {
                                                                          v652 = GetProcessHeap();
                                                                          v653 = ullAddend;
                                                                          v654 = HeapAlloc(v652, 8u, ullAddend);
                                                                          v690 = (SIZE_T)v654;
                                                                          if ( !v654 )
                                                                          {
                                                                            v511 = STATUS_NO_MEMORY;
                                                                            goto LABEL_861;
                                                                          }
                                                                          v511 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v653 = ullAddend;
                                                                          v654 = (void *)v690;
                                                                        }
                                                                        if ( v641 )
                                                                        {
                                                                          memcpy_0(v654, v641, v653);
                                                                        }
                                                                        ullAugend[1] = v690;
                                                                        ullAugend[0] = __PAIR64__(
                                                                                         puResult[0],
                                                                                         uAddend[0]);
LABEL_861:
                                                                        if ( v511 >= 0 )
                                                                        {
                                                                          v473 = v698;
                                                                          if ( v706 != LODWORD(ullAugend[0]) )
                                                                          {
                                                                            v511 = STATUS_DATA_ERROR;
                                                                          }
                                                                          goto LABEL_689;
                                                                        }
                                                                        goto LABEL_688;
                                                                      }
                                                                      v473 = v640;
                                                                    }
                                                                  }
                                                                  v511 = STATUS_DATA_ERROR;
                                                                  v681 = v686;
                                                                  v680 = v633;
                                                                  v687 = v580;
                                                                  goto LABEL_689;
                                                                }
                                                              }
LABEL_770:
                                                              v537 = STATUS_NO_MEMORY;
LABEL_771:
                                                              v566 = dwBytes;
                                                              if ( dwBytes )
                                                              {
                                                                v685 = *(_QWORD *)(dwBytes + 8);
                                                                if ( v685 )
                                                                {
                                                                  v567 = GetProcessHeap();
                                                                  HeapFree(v567, 0, (LPVOID)v685);
                                                                  v566 = dwBytes;
                                                                  *(_QWORD *)(dwBytes + 8) = 0LL;
                                                                }
                                                                v685 = *(_QWORD *)(v566 + 24);
                                                                if ( v685 )
                                                                {
                                                                  v568 = GetProcessHeap();
                                                                  HeapFree(v568, 0, (LPVOID)v685);
                                                                  v566 = dwBytes;
                                                                  *(_QWORD *)(dwBytes + 24) = 0LL;
                                                                }
                                                                v685 = *(_QWORD *)(v566 + 40);
                                                                if ( v685 )
                                                                {
                                                                  v569 = GetProcessHeap();
                                                                  HeapFree(v569, 0, (LPVOID)v685);
                                                                  *(_QWORD *)(dwBytes + 40) = 0LL;
                                                                }
                                                                v570 = GetProcessHeap();
                                                                HeapFree(v570, 0, (LPVOID)dwBytes);
                                                              }
                                                              v571 = (SIZE_T *)v731;
                                                              goto LABEL_780;
                                                            }
LABEL_761:
                                                            v405 = -805306306;
                                                            goto LABEL_866;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v572 = (unsigned int *)v680;
                                        goto LABEL_794;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_866:
                if ( !v473 )
                {
LABEL_868:
                  if ( v364 )
                  {
                    v656 = (void *)*((_QWORD *)v364 + 1);
                    if ( v656 )
                    {
                      v657 = GetProcessHeap();
                      HeapFree(v657, 0, v656);
                      *((_QWORD *)v364 + 1) = 0LL;
                    }
                    v658 = (void *)*((_QWORD *)v364 + 3);
                    if ( v658 )
                    {
                      v659 = GetProcessHeap();
                      HeapFree(v659, 0, v658);
                      *((_QWORD *)v364 + 3) = 0LL;
                    }
                    v660 = (void *)*((_QWORD *)v364 + 5);
                    if ( v660 )
                    {
                      v661 = GetProcessHeap();
                      HeapFree(v661, 0, v660);
                      *((_QWORD *)v364 + 5) = 0LL;
                    }
                    v662 = GetProcessHeap();
                    HeapFree(v662, 0, v364);
                  }
                  v663 = v681;
                  if ( v681 )
                  {
                    v664 = GetProcessHeap();
                    HeapFree(v664, 0, v663);
                  }
                  v665 = Src;
                  if ( Src )
                  {
                    v666 = GetProcessHeap();
                    HeapFree(v666, 0, v665);
                  }
                  v667 = v680;
                  if ( v680 )
                  {
                    v668 = (void *)*((_QWORD *)v680 + 1);
                    if ( v668 )
                    {
                      v669 = GetProcessHeap();
                      HeapFree(v669, 0, v668);
                      v667[1] = 0LL;
                    }
                    v670 = (void *)v667[3];
                    if ( v670 )
                    {
                      v671 = GetProcessHeap();
                      HeapFree(v671, 0, v670);
                      v667[3] = 0LL;
                    }
                    v672 = (void *)v667[5];
                    if ( v672 )
                    {
                      v673 = GetProcessHeap();
                      HeapFree(v673, 0, v672);
                      v667[5] = 0LL;
                    }
                    v674 = GetProcessHeap();
                    HeapFree(v674, 0, v667);
                  }
                  v675 = v687;
                  if ( v687 )
                  {
                    v676 = GetProcessHeap();
                    HeapFree(v676, 0, v675);
                  }
                  if ( v405 >= 0 )
                  {
                    if ( LODWORD(ullAugend[0]) )
                    {
                      v334 = (_DWORD *)ullAugend[1];
                      if ( ullAugend[1] )
                      {
                        pullResult = ullAugend[1];
                        if ( RtlULongLongAdd(ullAugend[1], 4uLL, &pullResult) >= 0 )
                        {
                          v338 = (int *)pullResult;
                          if ( !*v334 )
                          {
                            v338 = 0LL;
                          }
                          if ( *v334 == (_DWORD)v337 && *v338 >= 0 && v334 && v336 > v335 )
                          {
                            for ( i3 = (ULONGLONG)v334; ; v334 = (_DWORD *)i3 )
                            {
                              v339 = RtlULongLongAdd((ULONGLONG)v334, v337, &i3);
                              if ( v341 >= v340 || v339 < 0 || RtlULongLongAdd(i3, (unsigned int)*v334, &i3) < 0 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_453;
                }
LABEL_867:
                v655 = GetProcessHeap();
                HeapFree(v655, 0, v473);
                goto LABEL_868;
              }
              v468 = -1073741801;
            }
            v473 = v698;
            goto LABEL_643;
          }
          goto LABEL_453;
        }
        v394 = (v711 + 7) & 0xFFFFFFF8;
        if ( v394 < v711 )
        {
          goto LABEL_453;
        }
        v711 = (v711 + 7) & 0xFFFFFFF8;
        v395 = v394;
        v396 = GetProcessHeap();
        v397 = HeapAlloc(v396, 8u, v395);
        ullAddend = (ULONGLONG)v397;
        if ( v397 )
        {
          *v397 = uAugend[0];
          i3 = (ULONGLONG)v397;
          v398 = RtlULongLongAdd((ULONGLONG)v397, 4uLL, &i3);
          pullResult = v400;
          v392 = v398;
          if ( v398 >= 0 )
          {
            v401 = i3;
            *(_DWORD *)i3 = uAugend[1];
            v402 = RtlULongLongAdd(v401, v399, &i3);
            pullResult = v403;
            v392 = v402;
            if ( v402 >= 0 )
            {
              *(_QWORD *)(v711 + v403 - 8) = v685;
              memcpy_0((void *)i3, *(const void **)&uAugend[2], uAugend[1]);
              v393 = v711;
              v698 = (LPVOID)ullAddend;
              v689 = v711;
LABEL_609:
              v700 = (ULONGLONG)v4;
              v695 = (ULONGLONG)v356;
              goto LABEL_610;
            }
          }
          v404 = GetProcessHeap();
          HeapFree(v404, 0, (LPVOID)pullResult);
        }
        else
        {
          v392 = STATUS_NO_MEMORY;
        }
        v393 = 0;
        goto LABEL_609;
      }
      v715 = 0LL;
    }
    v16 = -1073741762;
    goto LABEL_27;
  }
  v16 = -2147024882;
LABEL_39:
  if ( v7 )
  {
    LocalFree(v7);
  }
  if ( v16 < 0 )
  {
    switch ( v16 )
    {
      case -805306316:
        v710 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v710 = -1073418201;
        break;
      case -805306306:
        v710 = -1073418200;
        break;
      default:
        v710 = v16;
        if ( v16 == -2147024774 )
        {
          goto LABEL_414;
        }
        break;
    }
    v36 = v710;
    goto LABEL_44;
  }
  if ( v5 != 4 )
  {
LABEL_414:
    v36 = -1073418210;
    goto LABEL_44;
  }
  LODWORD(v4) = *v3;
  v36 = 0;
LABEL_44:
  if ( v3 )
  {
    LocalFree(v3);
  }
  if ( v36 >= 0 && (_DWORD)v4 )
  {
    g_tbNavPaneContextMenuShowLibraries = v0;
    return 0;
  }
  if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    g_tbNavPaneContextMenuShowLibraries = 1;
    return v1;
  }
  g_tbNavPaneContextMenuShowLibraries = v0;
LABEL_2:
  if ( v0 != 1 )
  {
    return 0;
  }
  return v1;
}
