/*
 * XREFs of ?CdplIsSupportedInl@@YAJPEAH@Z
 * Callers:
 *     ?HampSystemCdplIsManaged@@YAKXZ
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     StringLengthWorkerW
 *     wcscmp_0
 */

__int64 __fastcall CdplIsSupportedInl(int *a1)
{
  __int64 v2; // r13
  int v3; // ebx
  int v4; // eax
  char *v5; // rax
  __int64 v6; // rsi
  _BYTE *v7; // r15
  int v8; // eax
  unsigned __int8 *v9; // r12
  int v10; // r14d
  int v11; // r10d
  int v12; // edi
  int v13; // ebx
  int v14; // r11d
  int v15; // ecx
  int v16; // ebx
  int v17; // r10d
  int v18; // r11d
  unsigned int v19; // edx
  int v20; // r8d
  unsigned int v21; // r9d
  int v22; // edx
  int v23; // r8d
  unsigned int v24; // r9d
  int v25; // r10d
  int v26; // edx
  int v27; // r8d
  unsigned int v28; // r9d
  int v29; // edx
  int v30; // r8d
  unsigned int v31; // r10d
  unsigned int v32; // r8d
  int v33; // r9d
  int v34; // edx
  unsigned int v35; // r8d
  int v36; // r9d
  int v37; // edx
  int v38; // r8d
  unsigned int v39; // r9d
  _BYTE *v40; // rdi
  unsigned __int64 v41; // rcx
  char v42; // al
  int v43; // esi
  __int64 v44; // rdi
  HMODULE *v45; // rbx
  _BYTE *v47; // rdi
  HMODULE *v48; // rbx
  unsigned int v49; // eax
  unsigned int v50; // r14d
  const CHAR *v51; // rdx
  __int64 v52; // rax
  __int64 (__fastcall *ProcAddress)(); // rcx
  unsigned int v54; // r15d
  const WCHAR *v55; // rdx
  __int64 v56; // rax
  wchar_t *v57; // rsi
  void *v58; // rdi
  int v59; // r15d
  signed int v60; // r14d
  __int64 v61; // rsi
  unsigned int v62; // eax
  HLOCAL v63; // rax
  void *v64; // r14
  void *v65; // rbx
  int v66; // r12d
  UINT v67; // r15d
  int v68; // eax
  int v69; // edi
  HANDLE v70; // rax
  _OWORD *v71; // rax
  void *v72; // r15
  HANDLE v73; // rax
  _QWORD *v74; // rax
  const wchar_t *v75; // rcx
  UINT v76; // ecx
  _DWORD *v77; // rdx
  UINT k; // r8d
  unsigned int v79; // eax
  HANDLE v80; // rax
  HANDLE v81; // rax
  void *v82; // r15
  const void *v83; // r10
  UINT v84; // ecx
  _DWORD *v85; // rdx
  UINT n; // r8d
  unsigned int v87; // eax
  UINT v88; // r11d
  UINT v89; // r9d
  UINT v90; // ecx
  unsigned int v91; // edx
  unsigned int v92; // eax
  unsigned int v93; // ecx
  unsigned int v94; // eax
  UINT v95; // edx
  UINT v96; // r15d
  HANDLE v97; // rax
  _DWORD *v98; // rax
  unsigned __int8 v99; // al
  ULONGLONG m; // rcx
  size_t v101; // r11
  SIZE_T v102; // r15
  void *v103; // r15
  void *v104; // r15
  ULONGLONG v105; // r15
  void *v106; // r15
  _DWORD *v107; // rcx
  __int64 v108; // r10
  int v109; // r11d
  int *v110; // r12
  size_t v111; // r12
  unsigned __int8 v112; // al
  unsigned __int64 v113; // rcx
  char *v114; // rcx
  int v115; // r9d
  unsigned __int8 *v116; // r11
  unsigned int v117; // r10d
  int v118; // r8d
  char *v119; // r12
  unsigned __int8 *v120; // r8
  int v121; // eax
  ULONGLONG v122; // rsi
  int v123; // r14d
  int v124; // r13d
  unsigned int v125; // ebx
  int v126; // r15d
  int v127; // r11d
  int v128; // edx
  int v129; // r9d
  int v130; // r10d
  int v131; // r8d
  int v132; // r9d
  unsigned int v133; // edx
  int v134; // r8d
  int v135; // ecx
  int v136; // edx
  int v137; // r8d
  UINT v138; // r9d
  int v139; // edx
  unsigned int v140; // r8d
  unsigned int v141; // r9d
  int v142; // edx
  int v143; // r8d
  int v144; // r9d
  int v145; // edx
  int v146; // r8d
  int v147; // r10d
  int v148; // edx
  int v149; // r9d
  unsigned int v150; // r8d
  int v151; // edx
  int v152; // r9d
  int v153; // r10d
  _BYTE *v154; // rdx
  int v155; // r9d
  HANDLE v156; // rax
  _QWORD *v157; // r15
  int v158; // r12d
  unsigned int v159; // r12d
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  HANDLE v166; // rax
  ULONGLONG v167; // rax
  SIZE_T v168; // r15
  LPVOID v169; // r10
  UINT v170; // r11d
  NTSTATUS v171; // r12d
  UINT v172; // r11d
  _DWORD *v173; // rcx
  int v174; // eax
  unsigned int v175; // r10d
  _DWORD *v176; // rcx
  UINT v177; // edx
  SIZE_T v178; // r10
  void *v179; // r9
  void *v180; // r12
  _DWORD *v181; // rax
  size_t v182; // rdx
  _DWORD *v183; // r9
  LPVOID v184; // r8
  LPCWSTR v185; // r10
  void *v186; // r15
  int v187; // r11d
  SIZE_T v188; // rcx
  int v189; // r8d
  ULONGLONG v190; // r10
  int v191; // r14d
  unsigned int v192; // r13d
  int v193; // edi
  unsigned __int8 *v194; // rdx
  UINT v195; // ebx
  UINT v196; // r10d
  SIZE_T v197; // rax
  int v198; // r12d
  int v199; // r15d
  int v200; // edx
  int v201; // r8d
  int v202; // r9d
  unsigned int v203; // edx
  UINT v204; // r8d
  int v205; // r9d
  unsigned int v206; // edx
  int v207; // r8d
  UINT v208; // r10d
  int v209; // r11d
  UINT v210; // r9d
  UINT v211; // r8d
  unsigned int v212; // r9d
  UINT v213; // r10d
  int v214; // r11d
  UINT v215; // edx
  int v216; // r8d
  unsigned int v217; // r9d
  UINT v218; // edx
  UINT v219; // r10d
  int v220; // r8d
  UINT v221; // edx
  UINT v222; // r11d
  int v223; // ecx
  int v224; // r8d
  UINT v225; // r8d
  _BYTE *v226; // rdx
  int v227; // r11d
  unsigned int v228; // r9d
  int v229; // r11d
  unsigned int v230; // r10d
  int v231; // r9d
  ULONGLONG v232; // r11
  LPVOID v233; // rcx
  unsigned int v234; // r9d
  NTSTATUS v235; // eax
  unsigned int v236; // r10d
  unsigned int v237; // r9d
  ULONGLONG v238; // r11
  ULONGLONG v239; // rcx
  int v240; // r9d
  _DWORD *v241; // rcx
  unsigned int v242; // r9d
  int v243; // r9d
  UINT *v244; // rcx
  unsigned int v245; // r9d
  NTSTATUS v246; // eax
  UINT v247; // r11d
  NTSTATUS v248; // eax
  int v249; // r9d
  UINT v250; // r10d
  UINT v251; // r15d
  HANDLE v252; // rax
  _DWORD *v253; // r15
  UINT v254; // r15d
  HANDLE v255; // rax
  WCHAR *v256; // rax
  SIZE_T v257; // rax
  const WCHAR *v258; // r15
  NTSTATUS v259; // eax
  __int64 v260; // r9
  size_t v261; // r10
  UINT v262; // ecx
  UINT v263; // r12d
  HANDLE v264; // rax
  LPVOID v265; // r15
  FARPROC v266; // rax
  int v267; // eax
  UINT v268; // r11d
  SIZE_T v269; // r9
  size_t v270; // r10
  LPVOID v271; // rcx
  LPCWSTR v272; // rdx
  HANDLE v273; // rax
  void *v274; // rax
  HANDLE v275; // rax
  void *v276; // rax
  NTSTATUS v277; // r12d
  __int64 v278; // rax
  unsigned int v279; // r12d
  HANDLE v280; // rax
  void *v281; // rax
  void *v282; // r12
  __int64 v283; // rax
  char *v284; // rdx
  HANDLE ProcessHeap; // rax
  signed __int32 v286; // eax
  wchar_t *v287; // rbx
  wchar_t *v288; // rax
  wchar_t *v289; // rcx
  wchar_t *i; // r12
  signed __int32 LastError; // eax
  __int64 (__fastcall *v292)(); // rbx
  DWORD CurrentThreadId; // eax
  signed __int32 v294; // eax
  LPVOID v295; // rbx
  LPVOID v296; // rax
  LPVOID v297; // rcx
  void *j; // r12
  signed __int32 v299; // eax
  HANDLE CurrentProcess; // rax
  signed __int32 v301; // eax
  __int64 v302; // r10
  UINT v303; // r11d
  size_t v304; // rdx
  const wchar_t *v305; // rcx
  UINT *v306; // r11
  UINT v307; // eax
  UINT v308; // edx
  ULONGLONG v309; // r11
  __int64 v310; // r10
  _DWORD *v311; // r11
  _QWORD *v312; // rax
  UINT *v313; // r9
  UINT v314; // eax
  UINT v315; // edx
  ULONGLONG v316; // r9
  _DWORD *v317; // r9
  __int64 v318; // r10
  void *v319; // rcx
  UINT *v320; // r9
  UINT v321; // eax
  UINT v322; // edx
  ULONGLONG v323; // r9
  __int64 v324; // r10
  UINT *v325; // r9
  _DWORD *v326; // rax
  unsigned int v327; // ecx
  UINT v328; // r9d
  UINT v329; // r10d
  int v330; // r11d
  UINT *v331; // r11
  UINT v332; // eax
  UINT v333; // edx
  ULONGLONG v334; // r11
  __int64 v335; // r10
  UINT *v336; // r11
  _DWORD *v337; // rax
  UINT v338; // ecx
  UINT v339; // r9d
  UINT v340; // r10d
  UINT v341; // r10d
  UINT v342; // r10d
  UINT v343; // r10d
  UINT v344; // r9d
  NTSTATUS v345; // r12d
  UINT v346; // ecx
  unsigned int v347; // r9d
  ULONGLONG v348; // rcx
  HANDLE v349; // rax
  int v350; // r9d
  char v351; // di
  unsigned int v352; // r14d
  int v353; // ecx
  unsigned int v354; // r9d
  int v355; // edx
  unsigned int v356; // ecx
  _BYTE *v357; // r15
  unsigned int v358; // esi
  char v359; // r12
  ULONGLONG v360; // rax
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  HANDLE v367; // rax
  HANDLE v368; // rax
  const void **v369; // r15
  WCHAR *v370; // rcx
  NTSTATUS v371; // eax
  LPCWSTR v372; // r9
  ULONGLONG v373; // rcx
  NTSTATUS v374; // eax
  ULONGLONG v375; // rcx
  WCHAR *v376; // r15
  HANDLE v377; // rax
  UINT v378; // r10d
  UINT v379; // r10d
  UINT v380; // r10d
  UINT v381; // r9d
  UINT v382; // eax
  NTSTATUS v383; // r12d
  signed __int32 v384; // eax
  SIZE_T v385; // r9
  size_t v386; // r10
  int v387; // r11d
  int v388; // r11d
  int v389; // r11d
  int v390; // r11d
  int v391; // r11d
  int v392; // r11d
  HANDLE v393; // rax
  _QWORD *v394; // rax
  ULONGLONG v395; // r15
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  char v404; // al
  unsigned __int8 *v405; // rbx
  size_t v406; // r14
  int v407; // edx
  UINT v408; // ecx
  unsigned int v409; // edx
  int v410; // r10d
  int v411; // r11d
  _BYTE *v412; // r12
  char v413; // r15
  SIZE_T v414; // r10
  size_t v415; // r15
  void *v416; // r9
  SIZE_T v417; // r10
  void *v418; // r9
  SIZE_T v419; // r10
  void *v420; // r9
  void *v421; // r9
  SIZE_T v422; // r10
  ULONGLONG v423; // r11
  ULONGLONG v424; // r9
  ULONGLONG v425; // r10
  UINT *v426; // r9
  ULONGLONG v427; // r10
  UINT v428; // edx
  ULONGLONG v429; // r9
  HANDLE v430; // rax
  size_t v431; // r15
  void *v432; // rcx
  UINT v433; // eax
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  HANDLE v438; // rax
  HANDLE v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  HANDLE v443; // rax
  HANDLE v444; // rax
  HANDLE v445; // rax
  int v446; // r9d
  void *v447; // r10
  SIZE_T *v448; // rax
  SIZE_T v449; // rax
  int v450; // r9d
  UINT *v451; // rax
  UINT v452; // eax
  int v453; // r9d
  int *v454; // rax
  int v455; // eax
  int v456; // r9d
  size_t v457; // r10
  const void *v458; // r11
  unsigned int *v459; // rax
  unsigned int v460; // ecx
  HANDLE v461; // rax
  HANDLE v462; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v464; // rcx
  __int64 v465; // rax
  UINT v466; // ebx
  int v467; // eax
  const WCHAR *v468; // rax
  __int64 v469; // r14
  int v470; // ebx
  _BYTE *v471; // rsi
  int v472; // r10d
  unsigned __int8 *v473; // rdi
  int v474; // r8d
  int v475; // eax
  int v476; // r15d
  int v477; // r11d
  int v478; // ecx
  int v479; // r15d
  int v480; // edx
  int v481; // r11d
  unsigned int v482; // r8d
  int v483; // r9d
  unsigned int v484; // r10d
  int v485; // edx
  int v486; // r8d
  unsigned int v487; // r9d
  int v488; // r10d
  int v489; // edx
  int v490; // r8d
  unsigned int v491; // r9d
  int v492; // edx
  int v493; // r8d
  unsigned int v494; // r10d
  unsigned int v495; // r8d
  int v496; // r9d
  int v497; // edx
  unsigned int v498; // r8d
  int v499; // r9d
  int v500; // edx
  int v501; // r8d
  unsigned int v502; // r9d
  int v503; // r10d
  int v504; // ecx
  char v505; // al
  unsigned __int64 v506; // rcx
  const WCHAR *v507; // r15
  __int64 v508; // rax
  HMODULE *v509; // r15
  const WCHAR *v510; // rdx
  __int64 v511; // rax
  const WCHAR *v512; // r15
  LPVOID v513; // r9
  int v514; // edx
  __int64 v515; // rax
  __int64 v516; // rax
  unsigned __int64 v517; // r8
  unsigned int v518; // ecx
  unsigned int v519; // eax
  const CHAR *v520; // rcx
  __int64 v521; // rax
  __int64 (__fastcall *v522)(); // rcx
  int v523; // r15d
  HANDLE v524; // rax
  int v525; // eax
  char *v526; // rax
  __int64 v527; // r14
  int v528; // ebx
  _BYTE *v529; // rdi
  int v530; // r8d
  unsigned __int8 *v531; // rsi
  int v532; // r10d
  int v533; // eax
  int v534; // r15d
  int v535; // r11d
  int v536; // ecx
  int v537; // r15d
  int v538; // r10d
  int v539; // r11d
  unsigned int v540; // edx
  int v541; // r8d
  unsigned int v542; // r9d
  int v543; // edx
  int v544; // r8d
  unsigned int v545; // r9d
  int v546; // r10d
  int v547; // edx
  int v548; // r8d
  unsigned int v549; // r9d
  int v550; // edx
  int v551; // r8d
  unsigned int v552; // r10d
  unsigned int v553; // r8d
  int v554; // r9d
  int v555; // edx
  unsigned int v556; // r8d
  int v557; // r9d
  int v558; // edx
  int v559; // r8d
  unsigned int v560; // r9d
  int v561; // edx
  int v562; // r10d
  char v563; // al
  unsigned __int64 v564; // rcx
  const WCHAR *v565; // r15
  ULONGLONG v566; // rax
  HMODULE *v567; // r15
  const WCHAR *v568; // rdx
  __int64 v569; // rax
  const WCHAR *v570; // r15
  SIZE_T v571; // r9
  int v572; // edx
  __int64 v573; // rax
  __int64 v574; // rax
  unsigned __int64 v575; // r8
  UINT v576; // ecx
  UINT v577; // eax
  const CHAR *v578; // rcx
  __int64 v579; // rax
  __int64 (__fastcall *v580)(); // rcx
  int v581; // r15d
  HANDLE v582; // rax
  signed __int32 v583; // eax
  signed int v584; // ebx
  unsigned int v585; // r15d
  signed __int32 v586; // eax
  void *v587; // rax
  void *v588; // rax
  __int64 v589; // r15
  signed __int32 v590; // eax
  _DWORD *v591; // rdi
  unsigned int mm; // esi
  __int64 v593; // rax
  unsigned int v594; // eax
  unsigned int v595; // r10d
  __int64 v596; // r9
  unsigned int ii; // r8d
  __int64 Ptr; // rax
  unsigned int v599; // r8d
  __int64 v600; // r11
  __int64 v601; // r15
  __int64 v602; // rcx
  const wchar_t *v603; // rcx
  const wchar_t **v604; // rdx
  __int64 v605; // r8
  __int64 v606; // rax
  char *v607; // rax
  _BYTE *v608; // rbx
  int v609; // r15d
  unsigned __int8 *v610; // rdi
  int v611; // r14d
  int v612; // r9d
  int v613; // edx
  __int64 v614; // rsi
  int v615; // r11d
  int v616; // r10d
  int v617; // eax
  int v618; // r11d
  int v619; // ecx
  int v620; // r10d
  unsigned int v621; // edx
  int v622; // r8d
  unsigned int v623; // r9d
  int v624; // ecx
  int v625; // edx
  unsigned int v626; // r8d
  int v627; // r9d
  int v628; // ecx
  int v629; // edx
  unsigned int v630; // r8d
  int v631; // ecx
  int v632; // edx
  unsigned int v633; // r9d
  unsigned int v634; // edx
  int v635; // r8d
  int v636; // ecx
  unsigned int v637; // edx
  int v638; // r8d
  int v639; // ecx
  int v640; // edx
  unsigned int v641; // r8d
  int v642; // r9d
  int v643; // eax
  unsigned __int64 v644; // rax
  __m128 v645; // xmm1
  __m128 v646; // xmm0
  __m128 v647; // xmm0
  __m128 v648; // xmm1
  __m128 v649; // xmm1
  __m128 v650; // xmm1
  __int64 v651; // rax
  __int64 v652; // r11
  int v653; // r10d
  __int64 *v654; // r8
  __int64 v655; // rdx
  __int64 v656; // r9
  unsigned int v657; // ecx
  __int64 v658; // rax
  void *v659; // rax
  SIZE_T v660; // rax
  unsigned int v661; // eax
  unsigned int v662; // ecx
  __int64 v663; // r15
  __int64 v664; // r9
  signed int v665; // eax
  LPVOID v666; // rcx
  __int64 v667; // r9
  signed __int32 v668; // eax
  void **v669; // r15
  __int64 v670; // rdi
  _BYTE *v671; // rax
  __int64 v672; // rcx
  __int64 jj; // rcx
  _BYTE *v674; // rax
  __int64 v675; // rdx
  __int64 kk; // rcx
  void **v677; // rax
  signed __int32 v678; // eax
  int v679; // ebx
  unsigned int v680; // r15d
  LPVOID v681; // rax
  int v682; // eax
  __int64 v683; // rax
  signed __int32 v684; // eax
  signed __int32 v685; // eax
  LPVOID v686; // rax
  int v687; // eax
  __int64 v688; // rax
  signed __int32 v689; // eax
  int v690; // r15d
  int v691; // edx
  UINT v692; // eax
  __int32 v693; // r15d
  void *v694; // rbx
  void *v695; // rbx
  int v696; // ebx
  __int64 v697; // rdx
  int v698; // eax
  __int64 v699; // rax
  signed __int32 v700; // eax
  void *v701; // rbx
  __int64 v702; // r15
  unsigned int v703; // ebx
  int v704; // eax
  unsigned __int64 v705; // rdx
  __int32 v706; // edx
  int v707; // r15d
  int v708; // ebx
  HAM_ACTIVITY_RM_CONTEXT *v709; // rax
  int v710; // edx
  int v711; // ecx
  HAM_ACTIVITY_RM_CONTEXT *v712; // rax
  int v713; // r15d
  int v714; // eax
  SIZE_T v715; // rax
  HMODULE *v716; // r15
  unsigned int v717; // ebx
  __int64 v718; // rax
  int v719; // ebx
  int v720; // eax
  void *v721; // rbx
  SIZE_T v722; // rbx
  __int64 v723; // rax
  ULONGLONG v724; // rax
  HAM_ACTIVITY_RM_CONTEXT *v725; // r15
  void *v726; // rbx
  signed __int32 v727; // eax
  signed int v728; // ebx
  bool v729; // zf
  __int64 v730; // rcx
  SIZE_T v731; // rax
  __int64 (__fastcall *v732)(); // rbx
  __int64 v733; // rax
  __int32 v734; // r11d
  __int32 v735; // r9d
  __int32 v736; // r8d
  __int32 v737; // edx
  int v738; // ecx
  int v739; // eax
  size_t v740; // rsi
  char v741; // di
  __int64 v742; // rax
  signed int v743; // r9d
  int v744; // r8d
  char *v745; // rdx
  char *v746; // rax
  unsigned __int8 *v747; // r10
  __int64 v748; // r11
  size_t v749; // r8
  int v750; // r9d
  int v751; // ecx
  int v752; // r8d
  int v753; // edx
  int v754; // ecx
  int v755; // r8d
  int v756; // edx
  int v757; // r8d
  int v758; // ecx
  void *v759; // rbx
  SIZE_T v760; // rbx
  __int64 v761; // rax
  __int64 v762; // rax
  HAM_ACTIVITY_RM_CONTEXT *v763; // r15
  ULONGLONG v764; // rbx
  signed __int32 v765; // eax
  signed int v766; // ebx
  void *v767; // rcx
  SIZE_T v768; // rax
  __int64 (__fastcall *v769)(); // rbx
  __int64 v770; // rax
  int v771; // eax
  __int32 v772; // r11d
  __int32 v773; // r9d
  __int32 v774; // r8d
  __int32 v775; // edx
  int v776; // ecx
  int v777; // eax
  unsigned int v778; // edi
  __int64 v779; // rax
  UINT v780; // r9d
  unsigned __int8 *v781; // rdx
  char *v782; // rax
  char v783; // r14
  unsigned __int8 *v784; // r10
  SIZE_T v785; // r8
  __int64 v786; // r11
  int v787; // r9d
  int v788; // ecx
  int v789; // r8d
  int v790; // edx
  int v791; // ecx
  int v792; // r8d
  int v793; // edx
  int v794; // r8d
  int v795; // ecx
  SIZE_T v796; // rbx
  char v797; // al
  __int32 v798; // r15d
  __int32 v799; // ebx
  __int32 v800; // eax
  __int32 v801; // r9d
  int v802; // r8d
  ULONGLONG v803; // rax
  void *v804; // rbx
  __int64 v805; // rax
  void *v806; // rax
  HAM_ACTIVITY_RM_CONTEXT *v807; // rbx
  ULONGLONG v808; // rcx
  __int64 v809; // rax
  __int64 v810; // rcx
  _BYTE *nn; // rax
  __int64 v812; // rax
  __int64 v813; // rcx
  _BYTE *i1; // rax
  _BYTE *v815; // rcx
  __int64 v816; // rax
  __int64 v817; // rax
  __int64 v818; // rcx
  int v819; // eax
  HMODULE *v820; // rbx
  __int64 v821; // r15
  int v822; // ebx
  int v823; // eax
  const WCHAR *v824; // rax
  signed __int32 v825; // eax
  signed int v826; // ebx
  ULONGLONG v827; // rcx
  const WCHAR *v828; // rax
  __int64 (__fastcall *v829)(); // rbx
  __int64 v830; // rax
  int v831; // r11d
  int v832; // r9d
  UINT v833; // r8d
  UINT v834; // ecx
  int v835; // edx
  int v836; // eax
  SIZE_T v837; // rdi
  char v838; // si
  ULONGLONG v839; // rdx
  __int64 v840; // rax
  signed int v841; // r9d
  char *v842; // rdx
  ULONGLONG v843; // rax
  unsigned __int8 *v844; // r10
  ULONGLONG v845; // r11
  SIZE_T v846; // r8
  int v847; // r9d
  int v848; // ecx
  int v849; // r8d
  int v850; // edx
  int v851; // ecx
  int v852; // r8d
  int v853; // edx
  int v854; // r8d
  int v855; // ecx
  void *v856; // rbx
  __int64 v857; // rax
  __int64 v858; // rax
  HAM_ACTIVITY_RM_CONTEXT *v859; // r15
  int v860; // ebx
  const WCHAR *v861; // rax
  signed __int32 v862; // eax
  signed int v863; // ebx
  void *v864; // rcx
  ULONGLONG v865; // rax
  __int64 (__fastcall *v866)(); // rbx
  __int64 v867; // rax
  int v868; // eax
  UINT v869; // ecx
  ULONGLONG v870; // r9
  UINT v871; // edx
  int v872; // ebx
  int v873; // r8d
  int v874; // eax
  int v875; // ecx
  int v876; // r11d
  int v877; // eax
  UINT v878; // esi
  unsigned __int8 *v879; // rdx
  __int64 v880; // rcx
  signed int v881; // r9d
  char *v882; // rax
  char v883; // r14
  unsigned __int8 *v884; // r10
  SIZE_T v885; // r8
  __int64 v886; // r11
  int v887; // r9d
  int v888; // ecx
  int v889; // r8d
  int v890; // edx
  int v891; // ecx
  int v892; // r8d
  int v893; // edx
  int v894; // r8d
  int v895; // ecx
  int v896; // eax
  const WCHAR *v897; // rax
  _BYTE *v898; // rsi
  int v899; // r14d
  unsigned __int8 *v900; // r15
  int v901; // edi
  int v902; // r10d
  int v903; // eax
  int v904; // ebx
  int v905; // r11d
  int v906; // ecx
  int v907; // ebx
  int v908; // r10d
  int v909; // r11d
  unsigned int v910; // edx
  int v911; // r8d
  unsigned int v912; // r9d
  int v913; // edx
  int v914; // r8d
  unsigned int v915; // r9d
  int v916; // r10d
  int v917; // edx
  int v918; // r8d
  unsigned int v919; // r9d
  int v920; // edx
  int v921; // r8d
  unsigned int v922; // r10d
  unsigned int v923; // r8d
  int v924; // r9d
  int v925; // edx
  unsigned int v926; // r8d
  int v927; // r9d
  int v928; // edx
  int v929; // r8d
  unsigned int v930; // r9d
  char v931; // al
  unsigned __int64 v932; // rcx
  const WCHAR *v933; // r15
  HMODULE *v934; // rbx
  __int64 v935; // r15
  const WCHAR *v936; // rdx
  __int64 v937; // rax
  const WCHAR *v938; // r15
  void *v939; // r8
  int v940; // ebx
  __int64 v941; // rax
  __int64 v942; // rax
  unsigned __int64 v943; // rdx
  unsigned int v944; // ecx
  unsigned int v945; // eax
  const CHAR *v946; // rdx
  __int64 v947; // rax
  __int64 (__fastcall *v948)(); // rcx
  WCHAR *v949; // r15
  HANDLE v950; // rax
  __int64 v951; // r15
  int v952; // eax
  HMODULE *v953; // rbx
  void *v954; // rbx
  HANDLE v955; // rax
  ULONGLONG v956; // r15
  HANDLE v957; // rax
  _QWORD *v958; // rax
  NTSTATUS v959; // eax
  void *v960; // r10
  UINT v961; // r11d
  UINT v962; // r11d
  UINT v963; // r11d
  UINT v964; // ebx
  HANDLE v965; // rax
  void *v966; // rax
  ULONGLONG v967; // r9
  UINT v968; // r10d
  _DWORD *v969; // r11
  _DWORD *v970; // rax
  ULONGLONG v971; // rcx
  UINT v972; // r11d
  void *v973; // rdi
  void *v974; // rsi
  HANDLE v975; // rax
  HANDLE v976; // rax
  HANDLE v977; // rax
  HANDLE v978; // rax
  UINT *v979; // r9
  UINT v980; // eax
  UINT v981; // edx
  ULONGLONG v982; // r9
  unsigned int *v983; // r9
  unsigned int v984; // r10d
  UINT v985; // r9d
  int v986; // r10d
  UINT v987; // r11d
  UINT *v988; // r10
  UINT v989; // eax
  UINT v990; // edx
  ULONGLONG v991; // r10
  _DWORD *v992; // r10
  __int64 v993; // r11
  UINT v994; // r9d
  int v995; // r10d
  UINT v996; // r11d
  UINT *v997; // r10
  UINT v998; // r11d
  UINT v999; // edx
  ULONGLONG v1000; // r10
  int v1001; // r11d
  _DWORD *v1002; // r10
  _QWORD *v1003; // rax
  SIZE_T v1004; // rcx
  UINT v1005; // ecx
  UINT v1006; // r9d
  NTSTATUS v1007; // ebx
  UINT v1008; // r9d
  UINT v1009; // ecx
  UINT v1010; // ebx
  HANDLE v1011; // rax
  _DWORD *v1012; // rax
  NTSTATUS v1013; // eax
  unsigned int v1014; // r10d
  SIZE_T v1015; // r9
  size_t v1016; // rcx
  NTSTATUS v1017; // eax
  SIZE_T v1018; // r9
  int v1019; // ebx
  SIZE_T v1020; // rbx
  unsigned __int8 v1021; // al
  unsigned __int64 v1022; // rcx
  int v1023; // r9d
  unsigned __int8 *v1024; // r11
  unsigned int v1025; // r10d
  unsigned int v1026; // r8d
  int v1027; // r9d
  char v1028; // di
  unsigned int v1029; // r14d
  int v1030; // ecx
  HANDLE v1031; // rax
  unsigned int v1032; // r9d
  unsigned int v1033; // ecx
  unsigned int v1034; // esi
  _BYTE *v1035; // rdx
  int v1036; // ebx
  char v1037; // r13
  unsigned int v1038; // edx
  int v1039; // r8d
  unsigned __int8 *v1040; // r15
  unsigned __int64 v1041; // rsi
  int v1042; // r13d
  _BYTE *v1043; // rax
  int v1044; // r12d
  int v1045; // ebx
  int v1046; // r11d
  int v1047; // ecx
  int v1048; // ebx
  int v1049; // r11d
  int v1050; // r9d
  int v1051; // edx
  int v1052; // r10d
  int v1053; // r8d
  int v1054; // r9d
  unsigned int v1055; // edx
  int v1056; // r8d
  int v1057; // ecx
  int v1058; // edx
  int v1059; // r8d
  int v1060; // r9d
  int v1061; // edx
  unsigned int v1062; // r8d
  unsigned int v1063; // r9d
  int v1064; // edx
  int v1065; // r8d
  int v1066; // r9d
  int v1067; // edx
  int v1068; // r8d
  int v1069; // r10d
  int v1070; // edx
  int v1071; // r9d
  unsigned int v1072; // r8d
  int v1073; // r10d
  int v1074; // edx
  unsigned int v1075; // r9d
  const void *v1076; // rbx
  HANDLE v1077; // rax
  LPVOID v1078; // rdi
  HANDLE v1079; // rax
  void *v1080; // rax
  HANDLE v1081; // rax
  _OWORD *v1082; // rax
  HANDLE v1083; // rax
  _QWORD *v1084; // rax
  int v1085; // ebx
  const WCHAR *v1086; // rax
  HANDLE v1087; // rax
  HANDLE v1088; // rax
  HANDLE v1089; // rax
  HANDLE v1090; // rax
  HANDLE v1091; // rax
  LPVOID v1092; // r15
  HANDLE v1093; // rax
  HANDLE v1094; // rax
  HANDLE v1095; // rax
  HANDLE v1096; // rax
  SIZE_T v1097; // r10
  const void **v1098; // rdi
  NTSTATUS v1099; // ebx
  LPCWSTR v1100; // r9
  UINT v1101; // r11d
  UINT v1102; // r11d
  unsigned int v1103; // ebx
  HANDLE v1104; // rax
  _DWORD *v1105; // rax
  void *v1106; // r15
  void *v1107; // rcx
  void *v1108; // rcx
  HANDLE v1109; // rax
  void *v1110; // rdi
  NTSTATUS v1111; // eax
  UINT v1112; // ecx
  LPCWSTR v1113; // rcx
  UINT v1114; // eax
  unsigned int v1115; // r9d
  void *v1116; // r11
  LPCWSTR v1117; // rcx
  unsigned int v1118; // eax
  LPVOID v1119; // r9
  UINT v1120; // r11d
  UINT v1121; // r11d
  UINT v1122; // r11d
  UINT v1123; // r9d
  UINT v1124; // r15d
  HANDLE v1125; // rax
  LPVOID v1126; // rdi
  FARPROC v1127; // rax
  int v1128; // eax
  UINT v1129; // r10d
  void *v1130; // r9
  SIZE_T v1131; // r11
  void *v1132; // rax
  ULONGLONG v1133; // rdx
  signed __int32 v1134; // eax
  _QWORD *v1135; // r15
  NTSTATUS v1136; // ebx
  void *v1137; // r9
  int v1138; // r10d
  SIZE_T v1139; // r11
  int v1140; // r10d
  int v1141; // r10d
  int v1142; // r10d
  int v1143; // r10d
  int v1144; // r10d
  HANDLE v1145; // rax
  _QWORD *v1146; // rax
  _QWORD *v1147; // rdi
  HANDLE v1148; // rax
  void *v1149; // rax
  HANDLE v1150; // rax
  void *v1151; // rax
  unsigned __int64 v1152; // rax
  unsigned int v1153; // ebx
  HANDLE v1154; // rax
  void *v1155; // rax
  HANDLE v1156; // rax
  HANDLE v1157; // rax
  HANDLE v1158; // rax
  HANDLE v1159; // rax
  ULONGLONG *v1160; // rcx
  HANDLE v1161; // rax
  HANDLE v1162; // rax
  const WCHAR *v1163; // rax
  SIZE_T v1164; // r9
  SIZE_T v1165; // rdx
  void *v1166; // rcx
  void *v1167; // r11
  const WCHAR *v1168; // rbx
  unsigned __int8 v1169; // al
  int v1170; // r12d
  unsigned __int8 *v1171; // rax
  void *v1172; // rsi
  SIZE_T v1173; // r14
  int v1174; // r9d
  void *v1175; // rdi
  int v1176; // ecx
  void *v1177; // rdi
  HANDLE v1178; // rax
  void *v1179; // rdi
  HANDLE v1180; // rax
  void *v1181; // rdi
  unsigned int v1182; // r9d
  int v1183; // r11d
  int v1184; // ebx
  int v1185; // ecx
  unsigned int v1186; // edx
  _BYTE *v1187; // r8
  char v1188; // r13
  unsigned int v1189; // r10d
  size_t v1190; // rcx
  SIZE_T v1191; // r11
  int v1192; // r9d
  char *v1193; // r8
  int v1194; // eax
  _BYTE *v1195; // r12
  UINT v1196; // r14d
  unsigned __int8 *v1197; // r15
  int v1198; // r11d
  int v1199; // edi
  int v1200; // ebx
  int v1201; // ecx
  int v1202; // edi
  int v1203; // ebx
  int v1204; // r8d
  int v1205; // r9d
  unsigned int v1206; // edx
  int v1207; // r8d
  int v1208; // r9d
  unsigned int v1209; // edx
  int v1210; // r8d
  int v1211; // r10d
  int v1212; // r11d
  unsigned int v1213; // r9d
  int v1214; // r8d
  unsigned int v1215; // r9d
  int v1216; // r10d
  int v1217; // r11d
  int v1218; // edx
  int v1219; // r8d
  unsigned int v1220; // r9d
  int v1221; // edx
  int v1222; // r10d
  int v1223; // r8d
  unsigned int v1224; // edx
  int v1225; // ecx
  const WCHAR *v1226; // r11
  unsigned __int64 v1227; // rcx
  void *v1228; // r9
  SIZE_T v1229; // rsi
  NTSTATUS v1230; // ebx
  void *v1231; // r10
  const WCHAR *v1232; // r11
  void *v1233; // r9
  NTSTATUS v1234; // eax
  void *v1235; // rdx
  LPCWSTR v1236; // r8
  const WCHAR *v1237; // r11
  void *v1238; // r9
  NTSTATUS v1239; // eax
  void *v1240; // r9
  const WCHAR *v1241; // r11
  ULONGLONG v1242; // r10
  size_t v1243; // r11
  ULONGLONG v1244; // r9
  UINT *v1245; // r9
  ULONGLONG v1246; // r11
  UINT v1247; // edx
  ULONGLONG v1248; // r9
  HANDLE v1249; // rax
  size_t v1250; // rdi
  void *v1251; // rsi
  UINT v1252; // eax
  HANDLE v1253; // rax
  _QWORD *v1254; // rdi
  void *v1255; // rsi
  HANDLE v1256; // rax
  void *v1257; // rsi
  HANDLE v1258; // rax
  void *v1259; // rsi
  HANDLE v1260; // rax
  HANDLE v1261; // rax
  void *v1262; // rdi
  HANDLE v1263; // rax
  void *v1264; // rdi
  HANDLE v1265; // rax
  _QWORD *v1266; // rdi
  void *v1267; // rsi
  HANDLE v1268; // rax
  void *v1269; // rsi
  HANDLE v1270; // rax
  void *v1271; // rsi
  HANDLE v1272; // rax
  HANDLE v1273; // rax
  WCHAR *v1274; // rdi
  HANDLE v1275; // rax
  ULONGLONG v1276; // r9
  int v1277; // r10d
  int *v1278; // rax
  int i2; // r10d
  unsigned int *v1280; // r9
  int v1281; // r10d
  HMODULE *v1282; // rdi
  unsigned int *v1283; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v1284; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v1285; // [rsp+68h] [rbp-A0h]
  UINT dwBytes[3]; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONGLONG ullAugend; // [rsp+78h] [rbp-90h] BYREF
  size_t v1288; // [rsp+80h] [rbp-88h] BYREF
  void *v1289; // [rsp+88h] [rbp-80h]
  UINT puResult[2]; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG pullResult; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v1293; // [rsp+A8h] [rbp-60h]
  LPCWSTR lpModuleName; // [rsp+B0h] [rbp-58h] BYREF
  UINT v1295[2]; // [rsp+B8h] [rbp-50h] BYREF
  LPCWSTR v1296; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v1297; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v1298; // [rsp+D0h] [rbp-38h]
  ULONGLONG v1299; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v1300; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T Size; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v1302; // [rsp+F0h] [rbp-18h]
  LPVOID v1303; // [rsp+F8h] [rbp-10h]
  unsigned int v1304; // [rsp+100h] [rbp-8h]
  void *Src; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG v1306; // [rsp+110h] [rbp+8h] BYREF
  int v1307; // [rsp+118h] [rbp+10h]
  ULONGLONG ullAddend; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v1309; // [rsp+128h] [rbp+20h]
  SIZE_T v1310; // [rsp+130h] [rbp+28h]
  ULONGLONG v1311; // [rsp+138h] [rbp+30h] BYREF
  ULONGLONG v1312; // [rsp+140h] [rbp+38h] BYREF
  ULONGLONG v1313; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG v1314; // [rsp+150h] [rbp+48h] BYREF
  int v1315; // [rsp+158h] [rbp+50h]
  ULONGLONG v1316; // [rsp+160h] [rbp+58h] BYREF
  int v1317; // [rsp+168h] [rbp+60h]
  int v1318; // [rsp+16Ch] [rbp+64h]
  int v1319; // [rsp+170h] [rbp+68h]
  int v1320; // [rsp+174h] [rbp+6Ch]
  UINT v1321; // [rsp+178h] [rbp+70h]
  unsigned int v1322; // [rsp+180h] [rbp+78h] BYREF
  int v1323; // [rsp+184h] [rbp+7Ch] BYREF
  int v1324; // [rsp+188h] [rbp+80h]
  UINT v1325; // [rsp+18Ch] [rbp+84h] BYREF
  UINT v1326; // [rsp+190h] [rbp+88h]
  UINT v1327; // [rsp+194h] [rbp+8Ch] BYREF
  UINT uAddend; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v1329; // [rsp+19Ch] [rbp+94h] BYREF
  unsigned int v1330; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1331; // [rsp+1A4h] [rbp+9Ch] BYREF
  UINT v1332; // [rsp+1A8h] [rbp+A0h] BYREF
  int v1333; // [rsp+1ACh] [rbp+A4h]
  UINT v1334; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v1335; // [rsp+1B4h] [rbp+ACh] BYREF
  ULONGLONG v1336; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v1337; // [rsp+1C0h] [rbp+B8h]
  HLOCAL hMem[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v1339; // [rsp+1D8h] [rbp+D0h]
  SIZE_T v1340; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v1341; // [rsp+1E8h] [rbp+E0h]
  HMODULE phModule; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v1343; // [rsp+210h] [rbp+108h] BYREF
  __int64 v1344; // [rsp+218h] [rbp+110h] BYREF
  __int64 v1345; // [rsp+220h] [rbp+118h] BYREF
  __int64 v1346; // [rsp+230h] [rbp+128h] BYREF
  size_t pcchLength[2]; // [rsp+238h] [rbp+130h] BYREF
  __int64 v1348; // [rsp+248h] [rbp+140h] BYREF
  HMODULE hModule; // [rsp+258h] [rbp+150h] BYREF
  UINT uAugend[4]; // [rsp+260h] [rbp+158h] BYREF
  __int128 v1351; // [rsp+270h] [rbp+168h]
  __int128 v1352; // [rsp+280h] [rbp+178h] BYREF
  UINT v1353[4]; // [rsp+290h] [rbp+188h] BYREF
  __int128 v1354; // [rsp+2A0h] [rbp+198h] BYREF
  __int128 v1355; // [rsp+2B0h] [rbp+1A8h]
  __int128 v1356; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int128 v1357; // [rsp+2D0h] [rbp+1C8h]
  _OWORD v1358[3]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v1359; // [rsp+318h] [rbp+210h] BYREF
  char v1360[152]; // [rsp+320h] [rbp+218h] BYREF
  int v1361; // [rsp+3B8h] [rbp+2B0h] BYREF
  _DWORD v1362[5]; // [rsp+3BCh] [rbp+2B4h] BYREF
  void *v1363; // [rsp+3D0h] [rbp+2C8h]
  int v1364; // [rsp+428h] [rbp+320h] BYREF
  _DWORD v1365[3]; // [rsp+42Ch] [rbp+324h] BYREF
  __int16 v1366; // [rsp+43Ah] [rbp+332h]
  __int64 v1367; // [rsp+440h] [rbp+338h]
  int v1368; // [rsp+498h] [rbp+390h] BYREF
  _DWORD v1369[5]; // [rsp+49Ch] [rbp+394h] BYREF
  void *v1370; // [rsp+4B0h] [rbp+3A8h]
  int v1371; // [rsp+508h] [rbp+400h] BYREF
  char v1372[20]; // [rsp+50Ch] [rbp+404h] BYREF
  __int64 v1373; // [rsp+520h] [rbp+418h]
  int v1374; // [rsp+578h] [rbp+470h] BYREF
  char v1375[20]; // [rsp+57Ch] [rbp+474h] BYREF
  void *v1376; // [rsp+590h] [rbp+488h]
  int v1377; // [rsp+5E8h] [rbp+4E0h] BYREF
  _DWORD v1378[5]; // [rsp+5ECh] [rbp+4E4h] BYREF
  ULONGLONG v1379; // [rsp+600h] [rbp+4F8h]
  int v1380; // [rsp+658h] [rbp+550h] BYREF
  char v1381[20]; // [rsp+65Ch] [rbp+554h] BYREF
  ULONGLONG v1382; // [rsp+670h] [rbp+568h]
  int v1383; // [rsp+6C8h] [rbp+5C0h] BYREF
  _DWORD v1384[5]; // [rsp+6CCh] [rbp+5C4h] BYREF
  void *v1385; // [rsp+6E0h] [rbp+5D8h]
  int v1386; // [rsp+738h] [rbp+630h] BYREF
  char v1387[20]; // [rsp+73Ch] [rbp+634h] BYREF
  void *v1388; // [rsp+750h] [rbp+648h]
  int v1389; // [rsp+7A8h] [rbp+6A0h] BYREF
  int v1390; // [rsp+7ACh] [rbp+6A4h]
  void *v1391; // [rsp+7B0h] [rbp+6A8h]
  void *v1392; // [rsp+7B8h] [rbp+6B0h]
  void *v1393; // [rsp+7C0h] [rbp+6B8h]
  const WCHAR *v1394; // [rsp+7C8h] [rbp+6C0h]
  ULONGLONG v1395; // [rsp+7D0h] [rbp+6C8h]
  __int64 v1396; // [rsp+7D8h] [rbp+6D0h]
  int v1397; // [rsp+7E0h] [rbp+6D8h]
  __m128i v1398; // [rsp+7E4h] [rbp+6DCh] BYREF
  __m128i v1399; // [rsp+7F4h] [rbp+6ECh] BYREF
  unsigned int v1400; // [rsp+804h] [rbp+6FCh] BYREF
  unsigned int v1401; // [rsp+808h] [rbp+700h]
  unsigned __int32 v1402; // [rsp+80Ch] [rbp+704h]
  unsigned int v1403; // [rsp+810h] [rbp+708h]
  __int128 v1404; // [rsp+818h] [rbp+710h] BYREF
  __int128 v1405; // [rsp+828h] [rbp+720h] BYREF
  __int64 v1406; // [rsp+838h] [rbp+730h] BYREF
  unsigned int v1407; // [rsp+840h] [rbp+738h]
  int v1408; // [rsp+844h] [rbp+73Ch]
  __int128 v1409; // [rsp+848h] [rbp+740h] BYREF
  __int128 v1410; // [rsp+858h] [rbp+750h] BYREF
  _OWORD v1411[2]; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1412; // [rsp+888h] [rbp+780h] BYREF
  __int128 v1413; // [rsp+898h] [rbp+790h] BYREF
  __int64 v1414; // [rsp+8A8h] [rbp+7A0h]
  __int128 v1415; // [rsp+8B0h] [rbp+7A8h] BYREF
  __int128 v1416; // [rsp+8C0h] [rbp+7B8h] BYREF
  __int64 v1417; // [rsp+8D0h] [rbp+7C8h]
  _DWORD v1418[12]; // [rsp+8D8h] [rbp+7D0h] BYREF
  _OWORD v1419[2]; // [rsp+908h] [rbp+800h] BYREF
  __int64 v1420; // [rsp+928h] [rbp+820h]
  int v1421; // [rsp+930h] [rbp+828h]
  _OWORD v1422[2]; // [rsp+938h] [rbp+830h] BYREF
  __int64 v1423; // [rsp+958h] [rbp+850h]
  int v1424; // [rsp+960h] [rbp+858h]
  _OWORD v1425[2]; // [rsp+968h] [rbp+860h] BYREF
  __int64 v1426; // [rsp+988h] [rbp+880h]
  int v1427; // [rsp+990h] [rbp+888h]
  _OWORD v1428[2]; // [rsp+998h] [rbp+890h] BYREF
  __int64 v1429; // [rsp+9B8h] [rbp+8B0h]
  int v1430; // [rsp+9C0h] [rbp+8B8h]
  _DWORD v1431[6]; // [rsp+9C8h] [rbp+8C0h] BYREF
  char v1432; // [rsp+9E2h] [rbp+8DAh]
  unsigned __int16 v1433[34]; // [rsp+9E4h] [rbp+8DCh] BYREF
  _DWORD v1434[6]; // [rsp+A28h] [rbp+920h] BYREF
  char v1435; // [rsp+A42h] [rbp+93Ah]
  unsigned __int16 v1436[34]; // [rsp+A44h] [rbp+93Ch] BYREF
  _DWORD v1437[6]; // [rsp+A88h] [rbp+980h] BYREF
  char v1438; // [rsp+AA2h] [rbp+99Ah]
  unsigned __int16 v1439[34]; // [rsp+AA4h] [rbp+99Ch] BYREF
  _BYTE v1440[68]; // [rsp+AE8h] [rbp+9E0h] BYREF
  __int16 v1441; // [rsp+B2Ch] [rbp+A24h]
  unsigned __int16 v1442; // [rsp+B8Eh] [rbp+A86h]
  int v1443; // [rsp+B94h] [rbp+A8Ch]
  int v1444; // [rsp+B98h] [rbp+A90h]
  int v1445; // [rsp+BC8h] [rbp+AC0h] BYREF
  __int128 v1446; // [rsp+BD0h] [rbp+AC8h]
  __int128 v1447; // [rsp+BE0h] [rbp+AD8h]
  __int128 v1448; // [rsp+BF0h] [rbp+AE8h]
  __int64 v1449; // [rsp+C00h] [rbp+AF8h]
  _BYTE v1450[176]; // [rsp+C08h] [rbp+B00h] BYREF
  WCHAR Filename[264]; // [rsp+CB8h] [rbp+BB0h] BYREF

  v1337 = a1;
  LODWORD(v2) = 0;
  v3 = 0;
  AcquireSRWLockShared(&`CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedLock);
  if ( `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedQueried )
  {
    *a1 = `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedCachedValue;
    ReleaseSRWLockShared(&`CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedLock);
    return (unsigned int)v3;
  }
  ReleaseSRWLockShared(&`CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedLock);
  AcquireSRWLockExclusive(&`CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedLock);
  if ( `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedQueried )
  {
    *a1 = `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedCachedValue;
    goto LABEL_107;
  }
  v1319 = 0;
  v1315 = 0;
  hMem[0] = 0LL;
  v1320 = 0;
  v1321 = 0;
  LODWORD(v1316) = 0;
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v4 = dword_1800E4728;
  v1317 = -1;
  if ( dword_1800E4728 )
  {
    goto LABEL_41;
  }
  v1318 = 0;
  v5 = (char *)MemoryAlloc(0x338uLL);
  v1289 = v5;
  if ( !v5 )
  {
    goto LABEL_13;
  }
  v6 = 103LL;
  v7 = v5 + 7;
  v8 = 0;
  v9 = (unsigned __int8 *)&unk_1800BCBD2;
  v10 = 0;
  v11 = 0;
  v12 = -1;
  do
  {
    v13 = *(v9 - 1) | (*(v9 - 2) << 8);
    v14 = v9[2] << 8;
    v15 = *v9;
    v9 += 8;
    v16 = *(v9 - 7) | ((v15 | (v13 << 8)) << 8);
    v17 = v16 ^ v11;
    v18 = *(v9 - 3) | ((*(v9 - 4) | ((*(v9 - 5) | v14) << 8)) << 8);
    v19 = v18 ^ v10 ^ v17 ^ 0xAC987321;
    v20 = v17 ^ (__ROR4__(v19, 22) + 4991 * __ROR4__(v19 + 1419157410, 27));
    v21 = v19 ^ (43881 * __ROR4__(v20 + 133239679, 9) - __ROR4__(v20, 30));
    v22 = v20 ^ (24670 * v21 - (v21 >> 13) - 123127970);
    v23 = v21 ^ (2033 * __ROR4__(v22 ^ 0xAB69, 26) - __ROR4__(v22, 30));
    v24 = v22 ^ (133239679 - (v23 ^ 0xAB69605E));
    v25 = v23 ^ (43881 * (v24 ^ 0x137F)) ^ __ROR4__(v24, 6);
    v26 = v24 ^ (__ROR4__(v25, 30) + 24670 * __ROR4__(v25 + 133239679, 15));
    v27 = v25 ^ (2033 * __ROR4__(v26 + 1419157410, 14) - __ROR4__(v26, 24));
    v28 = v26 ^ __ROR4__(v27, 10) ^ (4991 * __ROR4__(v27 ^ 0xAB69605E, 12));
    v29 = v27 ^ (v28 >> 10) ^ (43881 * (v28 ^ 0x7F1));
    v30 = v28 ^ (2033 * (__ROR4__(~v29, 5) + 24670));
    v31 = v30 ^ (((v29 ^ (v30 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v29 ^ (v30 - 2033) ^ 0xAB6967AF, 30));
    v32 = v29 ^ (v30 - 2033) ^ 0xAB69605E ^ (__ROR4__(v31, 25) + 43881 * __ROR4__(v31 - 133239679, 6));
    v33 = v31 ^ (24670 * (v32 ^ 0x137F) + __ROR4__(v32, 9));
    v34 = v32 ^ (__ROR4__(v33, 25) + 2033 * __ROR4__(v33 ^ 0xAB69, 27));
    v35 = v33 ^ v34 ^ 0xAC987321;
    v36 = v34 ^ (4991 * __ROR4__(v35, 3) - 219010071);
    v37 = v35 ^ (24670 * __ROR4__(v36 - 133239679, 1) - __ROR4__(v36, 6));
    v38 = v36 ^ (__ROR4__(v37, 18) + 2033 * __ROR4__(v37 - 1419157410, 29));
    v39 = v37 ^ (4991 * __ROR4__(v38 - 1419157410, 17) - __ROR4__(v38, 14));
    v10 = v12 ^ v38 ^ (v39 >> 3) ^ (43881 * (v39 ^ 0x605E));
    v12 = v18;
    v11 = v8 ^ v39 ^ __ROR4__(v38 ^ (v39 >> 3) ^ (43881 * (v39 ^ 0x605E)), 30) ^ (24670
                                                                                * __ROR4__(
                                                                                    v38 ^ (v39 >> 3) ^ (43881 * (v39 ^ 0x605E)) ^ 0x7F1137F,
                                                                                    28));
    v8 = v16;
    *(v7 - 4) = v11;
    *v7 = v10;
    *(v7 - 5) = __ROR4__(v11, 8);
    v7 += 8;
    *(v7 - 9) = __ROR4__(v10, 8);
    *(v7 - 14) = __ROR4__(v11, 16);
    *(v7 - 10) = __ROR4__(v10, 16);
    *(v7 - 15) = __ROR4__(v11, 24);
    *(v7 - 11) = __ROR4__(v10, 24);
    --v6;
  }
  while ( v6 );
  v40 = v1289;
  LODWORD(v2) = 0;
  v41 = 0LL;
  v42 = 0;
  v43 = 0;
  do
  {
    v42 ^= *((_BYTE *)v1289 + v41++);
  }
  while ( v41 < 0x338 );
  if ( v42 == 64LL )
  {
    *((_BYTE *)v1289 + 823) = 0;
    memset_0(&unk_1800E4370, 0, 0x60uLL);
    v282 = v40;
    v54 = 0;
    while ( *v40 )
    {
      v55 = (const WCHAR *)v40;
      v56 = -1LL;
      do
      {
        ++v56;
      }
      while ( *(_WORD *)&v40[2 * v56] );
      v47 = &v40[2 * v56];
      v48 = (HMODULE *)((char *)&unk_1800E4370 + 24 * v54);
      if ( !GetModuleHandleExW(0, v55, v48) )
      {
        v43 = -1073741702;
        break;
      }
      v43 = 0;
      if ( *(_WORD *)*v48 == 23117
        && (v283 = *((int *)*v48 + 15), (unsigned int)v283 < 0x10000000)
        && (v284 = (char *)*v48 + v283, v284 >= (char *)*v48)
        && *(_DWORD *)v284 == 17744 )
      {
        if ( *((_WORD *)v284 + 12) == 267 || *((_WORD *)v284 + 12) == 523 )
        {
          *(_QWORD *)((char *)&unk_1800E4370 + 24 * v54 + 12) = *((_QWORD *)v284 + 17);
          *((_DWORD *)&unk_1800E4370 + 6 * v54 + 2) = *((_DWORD *)v284 + 20);
        }
        else
        {
          v43 = -1073741811;
        }
      }
      else
      {
        v43 = -1073741701;
      }
      v49 = *(_DWORD *)(v47 + 2);
      v50 = 0;
      v1304 = v49;
      v40 = v47 + 6;
      while ( v50 < v49 )
      {
        v51 = v40;
        v52 = -1LL;
        do
        {
          ++v52;
        }
        while ( v40[v52] );
        v40 += v52 + 1;
        if ( v43 >= 0 )
        {
          ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*v48, v51);
          if ( !ProcAddress )
          {
            goto LABEL_37;
          }
          off_1800E2000[v1318] = ProcAddress;
        }
        ++v1318;
        ++v50;
        v49 = v1304;
      }
      ++v54;
    }
LABEL_37:
    if ( v282 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v282);
    }
    if ( v43 < 0 )
    {
      goto LABEL_13;
    }
    v4 = dword_1800E4728;
LABEL_41:
    dword_1800E4728 = v4 + 1;
    goto LABEL_42;
  }
  MemoryFree(v1289);
LABEL_13:
  v44 = 4LL;
  v45 = (HMODULE *)&unk_1800E4370;
  do
  {
    if ( *v45 )
    {
      FreeLibrary(*v45);
    }
    v45 += 3;
    --v44;
  }
  while ( v44 );
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
LABEL_42:
  v57 = 0LL;
  _InterlockedExchange(&dword_1800E472C, 0);
  v58 = 0LL;
  v59 = 0;
  v60 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_43;
  }
  v1289 = (void *)off_1800E2110[0]();
  if ( v1289 )
  {
    v287 = 0LL;
    v1322 = 0;
    *(_QWORD *)&dwBytes[1] = 0LL;
    v288 = 0LL;
    v289 = 0LL;
    for ( i = 0LL; ; i = v287 )
    {
      if ( v288 )
      {
        i = v289;
      }
      v1283 = &v1322;
      if ( (unsigned int)off_1800E2130() )
      {
        *(_QWORD *)&dwBytes[1] = 0LL;
        v57 = i;
        goto LABEL_294;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        break;
      }
      if ( v287 )
      {
        goto LABEL_288;
      }
      v287 = (wchar_t *)MemoryAlloc(v1322);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&dwBytes[1]);
      *(_QWORD *)&dwBytes[1] = v287;
      v288 = v287;
      if ( !v287 )
      {
        v60 = -2147024882;
        goto LABEL_294;
      }
      v289 = v287;
    }
    if ( !LastError )
    {
LABEL_288:
      v60 = -2147467259;
      goto LABEL_294;
    }
    if ( LastError > 0 )
    {
      v60 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v60 = LastError;
    }
LABEL_294:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&dwBytes[1]);
    if ( v60 < 0 )
    {
      v59 = v1316;
    }
    else
    {
      v292 = off_1800E2128[0];
      CurrentThreadId = GetCurrentThreadId();
      v1289 = (void *)((__int64 (__fastcall *)(_QWORD))v292)(CurrentThreadId);
      if ( !v1289 )
      {
        v294 = GetLastError();
        v60 = v294;
        if ( v294 > 0 )
        {
          v60 = (unsigned __int16)v294 | 0x80070000;
        }
        v59 = v1316;
        if ( v60 >= 0 )
        {
          v60 = -2147467259;
        }
        goto LABEL_45;
      }
      v295 = 0LL;
      v1329 = 0;
      *(_QWORD *)&dwBytes[1] = 0LL;
      v60 = 0;
      v296 = 0LL;
      v297 = 0LL;
      for ( j = 0LL; ; j = v295 )
      {
        if ( v296 )
        {
          j = v297;
        }
        v1283 = &v1329;
        if ( (unsigned int)off_1800E2130() )
        {
          *(_QWORD *)&dwBytes[1] = 0LL;
          v58 = j;
          goto LABEL_315;
        }
        v299 = GetLastError();
        if ( v299 != 122 )
        {
          break;
        }
        if ( v295 )
        {
          goto LABEL_309;
        }
        v295 = MemoryAlloc(v1329);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&dwBytes[1]);
        *(_QWORD *)&dwBytes[1] = v295;
        v296 = v295;
        if ( !v295 )
        {
          v60 = -2147024882;
          goto LABEL_315;
        }
        v297 = v295;
      }
      if ( !v299 )
      {
LABEL_309:
        v60 = -2147467259;
        goto LABEL_315;
      }
      if ( v299 > 0 )
      {
        v60 = (unsigned __int16)v299 | 0x80070000;
      }
      else
      {
        v60 = v299;
      }
LABEL_315:
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&dwBytes[1]);
      if ( v60 < 0 )
      {
        v59 = v1316;
        goto LABEL_43;
      }
      if ( !v57 || wcscmp_0(v57, L"WinSta0") )
      {
LABEL_43:
        if ( !v58 )
        {
          goto LABEL_45;
        }
        goto LABEL_44;
      }
      if ( v58 )
      {
        if ( !wcscmp_0((const wchar_t *)v58, L"Default") )
        {
          v1323 = 0;
          CurrentProcess = GetCurrentProcess();
          if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &v1323, 4uLL) )
          {
            v301 = GetLastError();
            v60 = v301;
            if ( v301 > 0 )
            {
              v60 = (unsigned __int16)v301 | 0x80070000;
            }
            v59 = v1316;
            if ( v60 >= 0 )
            {
              v60 = -2147467259;
            }
LABEL_44:
            MemoryFree(v58);
            goto LABEL_45;
          }
          if ( (v1323 & 0xF) == 0 )
          {
            v59 = 1;
          }
        }
        goto LABEL_43;
      }
    }
LABEL_45:
    if ( v57 )
    {
      MemoryFree(v57);
    }
    goto LABEL_47;
  }
  v286 = GetLastError();
  v60 = v286;
  if ( v286 > 0 )
  {
    v60 = (unsigned __int16)v286 | 0x80070000;
  }
  v59 = v1316;
  if ( v60 >= 0 )
  {
    v60 = -2147467259;
  }
LABEL_47:
  v61 = 4LL;
  v62 = 0;
  if ( v60 >= 0 )
  {
    v62 = v59;
  }
  v1304 = v62;
  v63 = LocalAlloc(0x40u, 4uLL);
  v1336 = (ULONGLONG)v63;
  v64 = v63;
  if ( !v63 )
  {
    v65 = 0LL;
    v66 = -2147024882;
LABEL_51:
    v67 = v1315;
    goto LABEL_52;
  }
  v1289 = v63;
  *(_OWORD *)uAugend = 0LL;
  v65 = v63;
  *(_QWORD *)&dwBytes[1] = 0LL;
  LODWORD(ullAddend) = 0;
  v1307 = 0;
  ullAugend = 0LL;
  v1324 = 0;
  v70 = GetProcessHeap();
  v71 = HeapAlloc(v70, 8u, 0xA0uLL);
  v1318 = 56;
  v72 = v71;
  Size = (SIZE_T)v71;
  if ( !v71 )
  {
    v72 = 0LL;
    goto LABEL_99;
  }
  *v71 = xmmword_1800E29B0[0];
  v71[1] = xmmword_1800E29B0[1];
  v71[2] = xmmword_1800E29B0[2];
  v71[3] = xmmword_1800E29B0[3];
  v71[4] = xmmword_1800E29B0[4];
  v71[5] = xmmword_1800E29B0[5];
  v71[6] = xmmword_1800E29B0[6];
  v71[7] = xmmword_1800E29B0[7];
  v71[8] = xmmword_1800E29B0[8];
  v71[9] = xmmword_1800E29B0[9];
  v73 = GetProcessHeap();
  v74 = HeapAlloc(v73, 8u, 8uLL);
  *(_QWORD *)&dwBytes[1] = v74;
  if ( !v74 )
  {
    *(_QWORD *)&dwBytes[1] = 0LL;
    goto LABEL_99;
  }
  *v74 = qword_1800E28F8;
  v1339 = __rdtsc();
  pcchLength[0] = 0LL;
  if ( StringLengthWorkerW(v75, (unsigned __int64)HIDWORD(v1339) << 32, pcchLength) >= 0 )
  {
    puResult[0] = 0;
    ++pcchLength[0];
    LODWORD(v1316) = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), puResult);
    v66 = v1316;
    if ( (v1316 & 0x80000000) != 0LL )
    {
      *(_QWORD *)&dwBytes[1] = v302;
      goto LABEL_72;
    }
    v90 = v303 + puResult[0];
    v91 = -1;
    if ( v303 + puResult[0] >= v303 )
    {
      v91 = v303 + puResult[0];
    }
    v66 = v90 < v303 ? -805306219 : 0x10000000;
    LODWORD(v1316) = v66;
    if ( v90 < v303 )
    {
      goto LABEL_218;
    }
    v92 = v91 + 8;
    v93 = -1;
    if ( v91 + 8 >= v91 )
    {
      v93 = v91 + 8;
    }
    v66 = v92 < v91 ? -805306219 : 0x10000000;
    LODWORD(v1316) = v66;
    if ( v92 < v91 )
    {
      goto LABEL_218;
    }
    v94 = v93 + 8;
    v95 = -1;
    if ( v93 + 8 >= v93 )
    {
      v95 = v93 + 8;
    }
    v66 = v94 < v93 ? -805306219 : 0x10000000;
    LODWORD(v1316) = v66;
    if ( v94 < v93 )
    {
LABEL_218:
      if ( v66 < 0 )
      {
        goto LABEL_72;
      }
LABEL_219:
      v246 = v1324;
      if ( !v1324 )
      {
        goto LABEL_72;
      }
      v66 = v1324;
      goto LABEL_221;
    }
    uAugend[1] = v95;
    v96 = v95;
    v97 = GetProcessHeap();
    v98 = HeapAlloc(v97, 8u, v96);
    v72 = (void *)Size;
    if ( v98 )
    {
      *(_QWORD *)&uAugend[2] = v98;
      uAugend[0] = 0;
      if ( v98 + 1 >= v98 )
      {
        if ( (unsigned __int64)(v98 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_334;
        }
        *v98 = 4;
        v98[1] = 0;
        v76 = ++uAugend[0];
        if ( !v72 )
        {
          goto LABEL_97;
        }
        if ( *(_QWORD *)&uAugend[2] )
        {
          v77 = *(_DWORD **)&uAugend[2];
          for ( k = 0; k < v76; ++k )
          {
            v79 = *v77 + 4;
            if ( v79 < 4 || (_DWORD *)((char *)v77 + v79) < v77 )
            {
              goto LABEL_70;
            }
            v77 = (_DWORD *)((char *)v77 + v79);
          }
          if ( v77 + 1 < v77 )
          {
            goto LABEL_70;
          }
          if ( (unsigned __int64)(v77 + 41) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_334;
          }
          *v77 = 160;
          memcpy_0(v77 + 1, v72, 0xA0uLL);
        }
        else
        {
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(4u, 0xA0u, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
        }
        v83 = *(const void **)&dwBytes[1];
        v84 = ++uAugend[0];
        if ( !*(_QWORD *)&dwBytes[1] )
        {
          goto LABEL_97;
        }
        if ( !*(_QWORD *)&uAugend[2] )
        {
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(4u, 8u, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          v89 = uAugend[0] + 1;
LABEL_341:
          uAugend[0] = v89;
          LODWORD(v1313) = 0;
          v1312 = 0LL;
          if ( *(_QWORD *)&uAugend[2] )
          {
            v306 = *(UINT **)&uAugend[2];
            v307 = 0;
            v1288 = *(_QWORD *)&uAugend[2];
            while ( 1 )
            {
              puResult[0] = v307;
              if ( v307 >= v89 )
              {
                break;
              }
              v308 = *v306;
              dwBytes[0] = 0;
              LODWORD(v1316) = RtlUIntAdd(4u, v308, dwBytes);
              v66 = v1316;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_72;
              }
              LODWORD(v1316) = RtlULongLongAdd(v309, dwBytes[0], &v1288);
              v66 = v1316;
              *(_QWORD *)&dwBytes[1] = v310;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_72;
              }
              v306 = (UINT *)v1288;
              v307 = puResult[0] + 1;
              Size = (SIZE_T)v72;
            }
            LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v306, 4uLL, &v1313);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            if ( (unsigned __int64)(v311 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_334;
            }
            v312 = (_QWORD *)v1313;
            v305 = (const wchar_t *)v1339;
            *v311 = 8;
            *v312 = v305;
          }
          else
          {
            puResult[0] = 0;
            LODWORD(v1316) = RtlUIntAdd(v88, 8u, puResult);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            LODWORD(v1316) = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
          }
          v1288 = 0LL;
          ++uAugend[0];
          if ( StringCchLengthW(v305, v304, &v1288) < 0 )
          {
            goto LABEL_64;
          }
          LODWORD(v1316) = RtlULongLongAdd(v1288, 1uLL, &v1288);
          v66 = v1316;
          if ( (v1316 & 0x80000000) == 0LL )
          {
            LODWORD(v1313) = 0;
            v1312 = 0LL;
            if ( !(2 * (_DWORD)v1288) )
            {
              v66 = -1073741811;
LABEL_363:
              LODWORD(v1316) = v66;
              goto LABEL_229;
            }
            if ( !*(_QWORD *)&uAugend[2] )
            {
              dwBytes[0] = 0;
              LODWORD(v1316) = RtlUIntAdd(4u, 2 * v1288, dwBytes);
              v66 = v1316;
              if ( (v1316 & 0x80000000) == 0LL )
              {
                v248 = RtlUIntAdd(uAugend[1], dwBytes[0], &uAugend[1]);
                v247 = uAugend[0];
                v66 = v248;
                LODWORD(v1316) = v248;
                if ( v248 >= 0 )
                {
                  v247 = v249 + uAugend[0];
                  LODWORD(v1316) = 0;
                  uAugend[0] += v249;
                  v66 = 0;
                }
              }
              goto LABEL_229;
            }
            v313 = *(UINT **)&uAugend[2];
            v314 = 0;
            v1288 = *(_QWORD *)&uAugend[2];
            while ( 1 )
            {
              dwBytes[0] = v314;
              if ( v314 >= v247 )
              {
                break;
              }
              v315 = *v313;
              puResult[0] = 0;
              LODWORD(v1316) = RtlUIntAdd(4u, v315, puResult);
              v66 = v1316;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_229;
              }
              LODWORD(v1316) = RtlULongLongAdd(v316, puResult[0], &v1288);
              v66 = v1316;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_229;
              }
              v313 = (UINT *)v1288;
              v314 = dwBytes[0] + 1;
            }
            LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v313, 4uLL, &v1313);
            v66 = v1316;
            if ( (v1316 & 0x80000000) == 0LL )
            {
              if ( (unsigned __int64)v317 + v318 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
              {
                v319 = (void *)v1313;
                *v317 = v318;
                memcpy_0(v319, L"DataProtectionUnderLock-WindowsCore-Enabled", (unsigned int)v318);
                v247 = ++uAugend[0];
                goto LABEL_229;
              }
              v66 = -1073741789;
              goto LABEL_363;
            }
          }
LABEL_229:
          if ( v66 < 0 )
          {
            goto LABEL_72;
          }
          LODWORD(v1313) = 0;
          v1312 = 0LL;
          if ( *(_QWORD *)&uAugend[2] )
          {
            v320 = *(UINT **)&uAugend[2];
            v321 = 0;
            v1288 = *(_QWORD *)&uAugend[2];
            while ( 1 )
            {
              dwBytes[0] = v321;
              if ( v321 >= v247 )
              {
                break;
              }
              v322 = *v320;
              puResult[0] = 0;
              LODWORD(v1316) = RtlUIntAdd(4u, v322, puResult);
              v66 = v1316;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_72;
              }
              LODWORD(v1316) = RtlULongLongAdd(v323, puResult[0], &v1288);
              v66 = v1316;
              *(_QWORD *)&dwBytes[1] = v324;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_72;
              }
              v320 = (UINT *)v1288;
              v321 = dwBytes[0] + 1;
              Size = (SIZE_T)v72;
            }
            LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v320, 4uLL, &v1313);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            if ( (unsigned __int64)(v325 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_334;
            }
            v326 = (_DWORD *)v1313;
            v327 = v1304;
            *v325 = v250;
            *v326 = v327;
          }
          else
          {
            dwBytes[0] = 0;
            LODWORD(v1316) = RtlUIntAdd(4u, 4u, dwBytes);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            LODWORD(v1316) = RtlUIntAdd(uAugend[1], dwBytes[0], &uAugend[1]);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
          }
          LODWORD(v1313) = 0;
          v328 = uAugend[0] + 1;
          v1312 = 0LL;
          ++uAugend[0];
          if ( *(_QWORD *)&uAugend[2] )
          {
            v331 = *(UINT **)&uAugend[2];
            v332 = 0;
            v1288 = *(_QWORD *)&uAugend[2];
            while ( 1 )
            {
              dwBytes[0] = v332;
              if ( v332 >= v328 )
              {
                break;
              }
              v333 = *v331;
              puResult[0] = 0;
              LODWORD(v1316) = RtlUIntAdd(4u, v333, puResult);
              v66 = v1316;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_72;
              }
              LODWORD(v1316) = RtlULongLongAdd(v334, puResult[0], &v1288);
              v66 = v1316;
              *(_QWORD *)&dwBytes[1] = v335;
              if ( (v1316 & 0x80000000) != 0LL )
              {
                goto LABEL_72;
              }
              v331 = (UINT *)v1288;
              v332 = dwBytes[0] + 1;
              Size = (SIZE_T)v72;
            }
            LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v331, 4uLL, &v1313);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            if ( (unsigned __int64)(v336 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_334;
            }
            v337 = (_DWORD *)v1313;
            *v336 = v329;
            *v337 = v329;
            uAugend[0] += v329 - 3;
          }
          else
          {
            dwBytes[0] = 0;
            LODWORD(v1316) = RtlUIntAdd(v250, v250, dwBytes);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            LODWORD(v1316) = RtlUIntAdd(uAugend[1], dwBytes[0], &uAugend[1]);
            v66 = v1316;
            if ( (v1316 & 0x80000000) != 0LL )
            {
              goto LABEL_72;
            }
            uAugend[0] += v330;
          }
          dwBytes[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(v329, v329, dwBytes);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(v338, 8u, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(v339, puResult[0], dwBytes);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_234;
          }
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(v340, v340, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(dwBytes[0], puResult[0], dwBytes);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_234;
          }
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(v341, v341, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(dwBytes[0], puResult[0], dwBytes);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_234;
          }
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(v342, v342, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(dwBytes[0], puResult[0], dwBytes);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_234;
          }
          puResult[0] = 0;
          LODWORD(v1316) = RtlUIntAdd(v343, v343, puResult);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
            goto LABEL_72;
          }
          LODWORD(v1316) = RtlUIntAdd(dwBytes[0], puResult[0], dwBytes);
          v66 = v1316;
          if ( (v1316 & 0x80000000) != 0LL )
          {
LABEL_234:
            if ( v66 < 0 )
            {
              goto LABEL_72;
            }
          }
          else
          {
            LODWORD(ullAddend) = dwBytes[0];
          }
          v1288 = 0LL;
          dwBytes[0] = 0;
          v1300 = 0LL;
          v1306 = 0LL;
          puResult[0] = 0;
          v1314 = 0LL;
          v1302 = 0LL;
          v1303 = 0LL;
          *(_QWORD *)v1295 = __rdtsc();
          v1325 = 8;
          v345 = RtlUIntAdd(8u, uAugend[1], &v1325);
          if ( v345 >= 0 )
          {
            v346 = (v1325 + 7) & 0xFFFFFFF8;
            if ( v346 < v1325 )
            {
              v66 = -805306219;
              goto LABEL_71;
            }
            v1325 = (v1325 + 7) & 0xFFFFFFF8;
            v251 = v346;
            v252 = GetProcessHeap();
            v253 = HeapAlloc(v252, 8u, v251);
            if ( !v253 )
            {
              v66 = -805306345;
              LODWORD(v1316) = -805306345;
LABEL_134:
              v72 = (void *)Size;
              if ( v66 < 0 )
              {
                goto LABEL_72;
              }
              if ( !v1307 )
              {
                goto LABEL_594;
              }
              if ( ullAugend )
              {
                lpMem = (LPVOID)ullAugend;
                LODWORD(v1316) = RtlULongLongAdd(ullAugend, 4uLL, (ULONGLONG *)&lpMem);
                v66 = v1316;
                if ( (v1316 & 0x80000000) != 0LL )
                {
                  *(_QWORD *)&dwBytes[1] = v108;
                  ullAugend = (ULONGLONG)v107;
                  goto LABEL_72;
                }
                v110 = (int *)lpMem;
                if ( !*v107 )
                {
                  v110 = 0LL;
                }
                if ( *v107 != 4 )
                {
                  v66 = -1073741789;
                  *(_QWORD *)&dwBytes[1] = v108;
LABEL_596:
                  ullAugend = (ULONGLONG)v107;
                  goto LABEL_71;
                }
                v66 = *v110;
                LODWORD(v1316) = v66;
                if ( v66 == -805306333 )
                {
                  v1324 = -2147024774;
                }
                else
                {
                  v1324 = v66;
                  if ( v66 != -2147024774 )
                  {
                    v1324 = v66;
                    *(_QWORD *)&dwBytes[1] = v108;
                    ullAugend = (ULONGLONG)v107;
                    if ( v66 < 0 )
                    {
                      goto LABEL_72;
                    }
                  }
                }
                *(_QWORD *)&dwBytes[1] = v108;
                if ( v109 != 6 )
                {
                  v66 = -1073425151;
                  goto LABEL_596;
                }
                lpMem = v107;
                v227 = 0;
                ullAugend = (ULONGLONG)v107;
                while ( !v227 )
                {
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v107, 4uLL, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)lpMem, v228, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  v107 = lpMem;
                  v227 = v229 + 1;
                }
                LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v107, 4uLL, (ULONGLONG *)&lpMem);
                v66 = v1316;
                if ( (v1316 & 0x80000000) != 0LL )
                {
                  goto LABEL_72;
                }
                v448 = (SIZE_T *)lpMem;
                if ( !v446 )
                {
                  v448 = 0LL;
                }
                if ( v446 != 8 )
                {
                  goto LABEL_334;
                }
                v449 = *v448;
                v233 = v447;
                lpMem = v447;
                v234 = 0;
                v1310 = v449;
                v232 = 4LL;
                while ( v234 < 2 )
                {
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v233, v232, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)lpMem, v230, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  v233 = lpMem;
                  v234 = v231 + 1;
                }
                LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v233, v232, (ULONGLONG *)&lpMem);
                v66 = v1316;
                if ( (v1316 & 0x80000000) != 0LL )
                {
                  goto LABEL_72;
                }
                v451 = (UINT *)lpMem;
                if ( !v450 )
                {
                  v451 = 0LL;
                }
                if ( v450 != (_DWORD)v238 )
                {
                  goto LABEL_334;
                }
                v239 = ullAugend;
                v452 = *v451;
                lpMem = (LPVOID)ullAugend;
                v1295[0] = v452;
                while ( 1 )
                {
                  v235 = RtlULongLongAdd(v239, v238, (ULONGLONG *)&lpMem);
                  LODWORD(v1316) = v235;
                  v66 = v235;
                  if ( v237 >= 3 )
                  {
                    break;
                  }
                  if ( v235 < 0 )
                  {
                    goto LABEL_72;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)lpMem, v236, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  v239 = (ULONGLONG)lpMem;
                }
                if ( v235 < 0 )
                {
                  goto LABEL_72;
                }
                v241 = (_DWORD *)ullAugend;
                v242 = 0;
                lpMem = (LPVOID)ullAugend;
                while ( v242 < 4 )
                {
                  LODWORD(v1297) = *v241;
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v241, 4uLL, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)lpMem, (unsigned int)v1297, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  v241 = lpMem;
                  v242 = v240 + 1;
                }
                LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v241, 4uLL, (ULONGLONG *)&lpMem);
                v66 = v1316;
                if ( (v1316 & 0x80000000) != 0LL )
                {
                  goto LABEL_72;
                }
                v454 = (int *)lpMem;
                if ( !v453 )
                {
                  v454 = 0LL;
                }
                if ( v453 != 4 )
                {
                  goto LABEL_334;
                }
                v244 = (UINT *)ullAugend;
                v245 = 0;
                v455 = *v454;
                lpMem = (LPVOID)ullAugend;
                LODWORD(v1297) = v455;
                while ( v245 < 5 )
                {
                  dwBytes[0] = *v244;
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v244, 4uLL, (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)lpMem, dwBytes[0], (ULONGLONG *)&lpMem);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_72;
                  }
                  v244 = (UINT *)lpMem;
                  v245 = v243 + 1;
                }
                v246 = RtlULongLongAdd((ULONGLONG)v244, 4uLL, (ULONGLONG *)&lpMem);
                LODWORD(v1316) = v246;
                v66 = v246;
                if ( v246 < 0 )
                {
LABEL_221:
                  LODWORD(v1316) = v246;
                  goto LABEL_72;
                }
                v459 = (unsigned int *)lpMem;
                if ( !v456 )
                {
                  v459 = 0LL;
                }
                if ( v456 != 4 )
                {
                  goto LABEL_334;
                }
                if ( v1339 == v1310 )
                {
                  v460 = *v459;
                  v1321 = v1295[0];
                  v1304 = v460;
                  if ( (unsigned int)v1297 > 4 || (unsigned int)v457 > 4 )
                  {
                    v66 = -2147024774;
                    goto LABEL_71;
                  }
                  memcpy_0(v64, v458, v457);
                  goto LABEL_219;
                }
LABEL_594:
                v66 = -1073425151;
                goto LABEL_71;
              }
LABEL_97:
              v66 = -1073741811;
              goto LABEL_71;
            }
            v1297 = (ULONGLONG)v253;
            *v253 = uAugend[0];
            v345 = RtlULongLongAdd((ULONGLONG)v253, 4uLL, &v1297);
            if ( v345 < 0
              || (v348 = v1297, *(_DWORD *)v1297 = uAugend[1], v345 = RtlULongLongAdd(v348, v347, &v1297), v345 < 0) )
            {
              v349 = GetProcessHeap();
              HeapFree(v349, 0, v253);
              v72 = (void *)Size;
              v344 = 0;
            }
            else
            {
              *(_QWORD *)((char *)v253 + v1325 - 8) = *(_QWORD *)v1295;
              memcpy_0((void *)v1297, *(const void **)&uAugend[2], uAugend[1]);
              v344 = v1325;
              v1288 = (size_t)v253;
              v72 = (void *)Size;
              dwBytes[0] = v1325;
            }
          }
          v66 = v345 | 0x10000000;
          LODWORD(v1316) = v66;
          if ( v66 < 0 )
          {
            v101 = v1288;
            goto LABEL_125;
          }
          v111 = v1288;
          v1299 = 0LL;
          if ( !v1288 )
          {
            v66 = -805306355;
            goto LABEL_71;
          }
          v1293 = (LPVOID)v344;
          if ( !v344 || (lpModuleName = (LPCWSTR)MemoryAlloc(v344 + 8LL)) == 0LL )
          {
            v66 = -805306367;
            LODWORD(v1316) = -805306367;
            goto LABEL_578;
          }
          v112 = 0;
          v1284 = 0;
          v113 = 0LL;
          if ( dwBytes[0] )
          {
            do
            {
              v112 ^= *(_BYTE *)(v111 + v113++);
            }
            while ( v113 < dwBytes[0] );
            v1284 = v112;
          }
          v114 = (char *)lpModuleName;
          v1300 = 0xC81ECB17B1B54A58uLL;
          v1309 = (LPVOID)lpModuleName;
          v115 = -1;
          LODWORD(v1316) = 0;
          LODWORD(v1297) = 0;
          v116 = (unsigned __int8 *)v111;
          v117 = 0;
          v118 = dwBytes[0] & 7;
          if ( (dwBytes[0] & 7) != 0 )
          {
            v350 = 0;
            v351 = 56;
            v352 = 0;
            do
            {
              v353 = *v116++;
              LODWORD(v1297) = v353;
              if ( v352 >= 4 )
              {
                LODWORD(v1297) = (_DWORD)v1297 << v351;
                v350 |= v1297;
              }
              else
              {
                LODWORD(v1297) = (_DWORD)v1297 << (v351 - 32);
                v117 |= v1297;
              }
              ++v352;
              LODWORD(v1316) = v350;
              v351 -= 8;
              LODWORD(v1297) = v117;
            }
            while ( (int)v352 < v118 );
            v112 = v1284;
            v117 ^= 0xB17A307A;
            v354 = v350 ^ 0x42F6B18D;
            v65 = v1289;
            v355 = 0;
            pullResult = (ULONGLONG)v116;
            Size = (SIZE_T)v72;
            v356 = v117;
            v357 = v1309;
            v358 = v354;
            v1288 = v111;
            v64 = v1289;
            do
            {
              v1309 = v357 + 1;
              if ( v355 >= 4 )
              {
                v358 = __ROR4__(v358, 24);
                v359 = v358;
              }
              else
              {
                v356 = __ROR4__(v356, 24);
                v359 = v356;
              }
              *v357 = v359;
              ++v355;
              v357 = v1309;
            }
            while ( v355 < v118 );
            v116 = (unsigned __int8 *)pullResult;
            v114 = (char *)v1309;
            LODWORD(v2) = 0;
            if ( (unsigned int)v118 <= 4 )
            {
              v115 = 0;
              if ( (unsigned int)v118 < 4 )
              {
                v117 = v117 >> (8 * (4 - v118)) << (8 * (4 - v118));
                v114 = (char *)v1309;
              }
            }
            else
            {
              v115 = v354 >> (8 * (8 - v118)) << (8 * (8 - v118));
              v114 = (char *)v1309;
            }
          }
          v119 = (char *)dwBytes[0];
          pullResult = (unsigned __int64)dwBytes[0] >> 3;
          if ( pullResult )
          {
            v120 = v116 + 2;
            v121 = WORD2(v1300);
            v122 = pullResult;
            v123 = v1316;
            v124 = v1297;
            v1295[0] = WORD1(v1300);
            v1309 = v114 + 7;
            v125 = HIDWORD(v1300) ^ 0xB1B54A58;
            do
            {
              v126 = v120[1] | ((*v120 | ((*(v120 - 1) | (*(v120 - 2) << 8)) << 8)) << 8);
              v127 = v120[5] | ((v120[4] | ((v120[3] | (v120[2] << 8)) << 8)) << 8);
              pullResult = (ULONGLONG)(v120 + 8);
              v128 = v115 ^ v127;
              v129 = v117 ^ v126 ^ HIDWORD(v1300) ^ ((v115 ^ v127) - 19032);
              v130 = v128 ^ (__ROR4__(v129, 7) + WORD1(v1300) * __ROR4__(HIDWORD(v1300) ^ v129, 15));
              v131 = v129 ^ (v121 * __ROR4__(v130 - 1313519016, 9) - __ROR4__(v130, 10));
              v132 = v130 ^ (__ROR4__(v131, 27) + HIWORD(v1300) * __ROR4__(v131 ^ v121, 28));
              v133 = v131 ^ (HIDWORD(v1300) - (v132 ^ 0xB1B54A58));
              v134 = v132 ^ (WORD1(v1300) * (v133 - 19032) - (v133 >> 6));
              v135 = v133 ^ (19032 * (v121 ^ __ROR4__(v134, 15)));
              v136 = v134 ^ (v121 * (HIWORD(v1300) + __ROR4__(~v135, 3)));
              v137 = v135 ^ (v136 - HIDWORD(v1300) - 19032);
              v138 = v136 ^ (v1295[0] * (v137 ^ HIWORD(v1300))) ^ __ROR4__(v137, 10);
              v139 = v137 ^ __ROR4__(v138, 3) ^ (v121 * __ROR4__(v138 ^ 0x4A58, 26));
              v140 = v138 ^ (19032 * (__ROR4__(v139, 15) - HIWORD(v1300)));
              v141 = v139 ^ ((v140 ^ (v140 >> 14)) >> 1) ^ (19032 * (HIWORD(v1300) ^ v140)) ^ (19032
                                                                                             * ((8 * (v140 - v121)) | ((v140 - v121) >> 29)));
              v142 = v140 ^ (WORD1(v1300) * (v141 - v121) - (v141 >> 13));
              v143 = v141 ^ __ROR4__(v142, 11) ^ (v121 * __ROR4__(-1313519016 - v142, 9));
              v144 = v142 ^ (v143 - HIWORD(v1300) + 1313519016);
              v145 = v143 ^ (19032 * (v144 ^ WORD1(v1300)) - __ROR4__(v144, 7));
              v146 = v144 ^ (WORD1(v1300) * __ROR4__(HIWORD(v1300) ^ v145, 28) - __ROR4__(v145, 16));
              v147 = v145 ^ (__ROR4__(v146, 4) + v121 * __ROR4__(-1313519016 - v146, 10));
              v148 = v146 ^ __ROR4__(v147, 9) ^ (HIWORD(v1300) * __ROR4__(v147 + 1313519016, 4));
              v149 = v147 ^ (19032 * __ROR4__(HIDWORD(v1300) ^ v148, 24) - __ROR4__(v148, 30));
              v150 = v148 ^ (WORD1(v1300) * __ROR4__(HIDWORD(v1300) - v149, 11) - __ROR4__(v149, 12));
              v151 = v149 ^ (v150 >> 8) ^ (v121 * (WORD1(v1300) ^ v150));
              v152 = v151 ^ v125;
              v153 = v151;
              v154 = v1309;
              v117 = v124 ^ v153;
              v155 = v150 ^ v152;
              v120 = (unsigned __int8 *)pullResult;
              v115 = v123 ^ v155;
              v124 = v126;
              *((char *)v1309 - 4) = v117;
              v123 = v127;
              *v154 = v115;
              *(v154 - 5) = __ROR4__(v117, 8);
              *(v154 - 1) = __ROR4__(v115, 8);
              *(v154 - 6) = __ROR4__(v117, 16);
              *(v154 - 2) = __ROR4__(v115, 16);
              *(v154 - 7) = __ROR4__(v117, 24);
              *(v154 - 3) = __ROR4__(v115, 24);
              v1309 = v154 + 8;
              --v122;
            }
            while ( v122 );
            v64 = (void *)v1336;
            v112 = v1284;
            v65 = (void *)v1336;
            v119 = (char *)v1293;
            LODWORD(v2) = 0;
          }
          *(_QWORD *)&v119[(_QWORD)lpModuleName] = v112;
          v156 = GetProcessHeap();
          v157 = HeapAlloc(v156, 8u, 0x30uLL);
          if ( v157 )
          {
            *(_DWORD *)v157 = (_DWORD)v119 + 8;
            v159 = (_DWORD)v119 + 8;
            v160 = GetProcessHeap();
            v161 = HeapAlloc(v160, 8u, v159);
            if ( v161 )
            {
              v157[1] = v161;
              memcpy_0(v161, lpModuleName, v159);
              *((_DWORD *)v157 + 4) = 160;
              v162 = GetProcessHeap();
              v163 = HeapAlloc(v162, 8u, 0xA0uLL);
              if ( v163 )
              {
                v157[3] = v163;
                *v163 = xmmword_1800E2900[0];
                v163[1] = xmmword_1800E2900[1];
                v163[2] = xmmword_1800E2900[2];
                v163[3] = xmmword_1800E2900[3];
                v163[4] = xmmword_1800E2900[4];
                v163[5] = xmmword_1800E2900[5];
                v163[6] = xmmword_1800E2900[6];
                v163[7] = xmmword_1800E2900[7];
                v163[8] = xmmword_1800E2900[8];
                v163[9] = xmmword_1800E2900[9];
                *((_DWORD *)v157 + 8) = 8;
                v164 = GetProcessHeap();
                v165 = HeapAlloc(v164, 8u, 8uLL);
                if ( v165 )
                {
                  v157[5] = v165;
                  v158 = 0;
                  *v165 = qword_1800E29A0;
                  v1299 = 0LL;
                  goto LABEL_160;
                }
              }
            }
            v158 = -1073741801;
            v360 = v157[1];
            v1299 = 0LL;
            pullResult = v360;
            if ( v360 )
            {
              v361 = GetProcessHeap();
              HeapFree(v361, 0, (LPVOID)pullResult);
              v157[1] = 0LL;
            }
            pullResult = v157[3];
            if ( pullResult )
            {
              v362 = GetProcessHeap();
              HeapFree(v362, 0, (LPVOID)pullResult);
              v157[3] = 0LL;
            }
            pullResult = v157[5];
            if ( pullResult )
            {
              v363 = GetProcessHeap();
              HeapFree(v363, 0, (LPVOID)pullResult);
              v157[5] = 0LL;
            }
            v364 = GetProcessHeap();
            HeapFree(v364, 0, v157);
          }
          else
          {
            v158 = -1073741801;
          }
          v157 = 0LL;
LABEL_160:
          pullResult = Size;
          v1309 = *(LPVOID *)&dwBytes[1];
          v1293 = (LPVOID)v1288;
          v1300 = (SIZE_T)v157;
          v166 = GetProcessHeap();
          HeapFree(v166, 0, (LPVOID)lpModuleName);
          v167 = v1299;
          if ( v1299 )
          {
            lpModuleName = *(LPCWSTR *)(v1299 + 8);
            if ( lpModuleName )
            {
              v365 = GetProcessHeap();
              HeapFree(v365, 0, (LPVOID)lpModuleName);
              v167 = v1299;
              *(_QWORD *)(v1299 + 8) = 0LL;
            }
            lpModuleName = *(LPCWSTR *)(v167 + 24);
            if ( lpModuleName )
            {
              v366 = GetProcessHeap();
              HeapFree(v366, 0, (LPVOID)lpModuleName);
              v167 = v1299;
              *(_QWORD *)(v1299 + 24) = 0LL;
            }
            lpModuleName = *(LPCWSTR *)(v167 + 40);
            if ( lpModuleName )
            {
              v367 = GetProcessHeap();
              HeapFree(v367, 0, (LPVOID)lpModuleName);
              *(_QWORD *)(v1299 + 40) = 0LL;
            }
            v368 = GetProcessHeap();
            HeapFree(v368, 0, (LPVOID)v1299);
            v1300 = (SIZE_T)v157;
          }
          v66 = v158 | 0x10000000;
          v101 = (size_t)v1293;
          LODWORD(v1316) = v66;
          v1288 = (size_t)v1293;
          *(_QWORD *)&dwBytes[1] = v1309;
          Size = pullResult;
          if ( v66 < 0 )
          {
            goto LABEL_125;
          }
          v168 = v1300;
          v1326 = 0;
          v1295[0] = 4;
          v171 = RtlUIntAdd(4u, *(_DWORD *)v1300, v1295);
          if ( v171 < 0
            || (v171 = RtlUIntAdd(v1295[0], v170, v1295), v171 < 0)
            || (v171 = RtlUIntAdd(v1295[0], *(_DWORD *)(v168 + 16), v1295), v171 < 0)
            || (v171 = RtlUIntAdd(v1295[0], v172, v1295), v171 < 0)
            || (v171 = RtlUIntAdd(v1295[0], *(_DWORD *)(v168 + 32), v1295), v171 < 0) )
          {
LABEL_242:
            v66 = v171 | 0x10000000;
            v258 = (const WCHAR *)pullResult;
            v101 = (size_t)v169;
            LODWORD(v1316) = v66;
            *(_QWORD *)&dwBytes[1] = v1309;
            Size = pullResult;
            v1288 = (size_t)v169;
            if ( v66 >= 0 )
            {
              v1295[0] = 0;
              v1327 = 8;
              v259 = RtlUIntAdd(8u, ullAddend, &v1327);
              v1288 = v261;
              v66 = v259 | 0x10000000;
              *(_QWORD *)&dwBytes[1] = v260;
              LODWORD(v1316) = v259 | 0x10000000;
              Size = (SIZE_T)v258;
              if ( v259 >= 0 )
              {
                v262 = (v1327 + 7) & 0xFFFFFFF8;
                if ( v262 < v1327 )
                {
                  v66 = -1073741675;
LABEL_447:
                  LODWORD(v1316) = v66;
                  goto LABEL_448;
                }
                uAddend = (v1327 + 7) & 0xFFFFFFF8;
                LODWORD(v1316) = RtlUIntAdd(v262, 8u, &uAddend);
                v66 = v1316;
                if ( (v1316 & 0x80000000) != 0LL )
                {
LABEL_448:
                  v1288 = v261;
                  *(_QWORD *)&dwBytes[1] = v260;
                  Size = (SIZE_T)v258;
                  goto LABEL_125;
                }
                if ( !*(_QWORD *)&uAugend[2] )
                {
                  v66 = -1073741811;
                  goto LABEL_447;
                }
                *(_QWORD *)&dwBytes[1] = v260;
                Size = (SIZE_T)v258;
                if ( uAugend[0] <= 1 )
                {
                  v66 = -1073741811;
                  v1288 = v261;
                  LODWORD(v1316) = -1073741811;
                  goto LABEL_125;
                }
                v173 = *(_DWORD **)&uAugend[2];
                v174 = 0;
                pullResult = *(_QWORD *)&uAugend[2];
                v1288 = v101;
                while ( 1 )
                {
                  LODWORD(v1297) = v174;
                  if ( v174 )
                  {
                    break;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v173, 4uLL, &pullResult);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_125;
                  }
                  LODWORD(v1316) = RtlULongLongAdd(pullResult, v175, &pullResult);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) != 0LL )
                  {
                    goto LABEL_125;
                  }
                  v173 = (_DWORD *)pullResult;
                  v174 = v1297 + 1;
                }
                LODWORD(v1297) = *v173;
                LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v173, 4uLL, &pullResult);
                v66 = v1316;
                if ( (v1316 & 0x80000000) == 0LL )
                {
                  if ( uAugend[0] <= 2 )
                  {
                    v66 = -1073741811;
LABEL_470:
                    LODWORD(v1316) = v66;
                    goto LABEL_125;
                  }
                  v176 = *(_DWORD **)&uAugend[2];
                  v177 = 0;
                  v178 = v1300;
                  pullResult = *(_QWORD *)&uAugend[2];
                  while ( 1 )
                  {
                    v1309 = (LPVOID)v1306;
                    dwBytes[0] = v177;
                    lpModuleName = v258;
                    v1293 = v179;
                    v1299 = v101;
                    ullAddend = v178;
                    if ( v177 >= 2 )
                    {
                      break;
                    }
                    LODWORD(ullAddend) = *v176;
                    LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v176, 4uLL, &pullResult);
                    v66 = v1316;
                    if ( (v1316 & 0x80000000) != 0LL )
                    {
                      goto LABEL_125;
                    }
                    LODWORD(v1316) = RtlULongLongAdd(pullResult, (unsigned int)ullAddend, &pullResult);
                    v66 = v1316;
                    if ( (v1316 & 0x80000000) != 0LL )
                    {
                      goto LABEL_125;
                    }
                    v176 = (_DWORD *)pullResult;
                    v177 = dwBytes[0] + 1;
                  }
                  LODWORD(v1316) = RtlULongLongAdd((ULONGLONG)v176, 4uLL, &pullResult);
                  v66 = v1316;
                  if ( (v1316 & 0x80000000) == 0LL )
                  {
                    dwBytes[0] = v378;
                    LODWORD(v1316) = RtlUIntAdd(v378, uAddend, dwBytes);
                    v66 = v1316;
                    if ( (v1316 & 0x80000000) != 0LL )
                    {
                      goto LABEL_460;
                    }
                    LODWORD(v1316) = RtlUIntAdd(dwBytes[0], v379, dwBytes);
                    v66 = v1316;
                    if ( (v1316 & 0x80000000) != 0LL
                      || (LODWORD(v1316) = RtlUIntAdd(dwBytes[0], v1297, dwBytes),
                          v66 = v1316,
                          (v1316 & 0x80000000) != 0LL)
                      || (LODWORD(v1316) = RtlUIntAdd(dwBytes[0], v380, dwBytes),
                          v66 = v1316,
                          (v1316 & 0x80000000) != 0LL)
                      || (LODWORD(v1316) = RtlUIntAdd(dwBytes[0], v381, dwBytes),
                          v66 = v1316,
                          (v1316 & 0x80000000) != 0LL) )
                    {
LABEL_460:
                      if ( v66 < 0 )
                      {
                        goto LABEL_125;
                      }
                      v382 = 0;
                    }
                    else
                    {
                      v382 = dwBytes[0];
                      v1295[0] = dwBytes[0];
                    }
                    if ( v382 > 0x400000 )
                    {
                      v66 = -2147418113;
                      goto LABEL_470;
                    }
                    v263 = v382;
                    v264 = GetProcessHeap();
                    v1314 = (ULONGLONG)HeapAlloc(v264, 8u, v263);
                    if ( !v1314 )
                    {
                      v1314 = 0LL;
                      v1300 = ullAddend;
                      v66 = -805306345;
                      *(_QWORD *)&dwBytes[1] = v1293;
                      Size = (SIZE_T)v258;
LABEL_248:
                      v101 = v1299;
                      v1288 = v1299;
                      v1306 = (ULONGLONG)v1309;
                      LODWORD(v1316) = -805306345;
                      goto LABEL_125;
                    }
                    v265 = v1309;
                    phModule = 0LL;
                    v1354 = 0LL;
                    v1355 = 0LL;
                    if ( !v1309 )
                    {
                      v66 = -2147024809;
                      v101 = v1299;
                      v1300 = ullAddend;
                      v1288 = v1299;
                      goto LABEL_473;
                    }
                    *((_QWORD *)&v1354 + 1) = v1314;
                    *(_QWORD *)&v1354 = v1309;
                    LODWORD(v1355) = puResult[0];
                    *(_QWORD *)((char *)&v1355 + 4) = v263;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v266 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v267 = v266(134LL, &v1354);
                      v66 = v267 | 0x10000000;
                      LODWORD(v1316) = v267 | 0x10000000;
                      if ( v267 >= 0 )
                      {
                        v268 = DWORD1(v1355);
                        v269 = ullAddend;
                        v270 = v1299;
                        v271 = v1293;
                        v272 = lpModuleName;
LABEL_256:
                        v1295[0] = 0;
                        pullResult = v1314;
                        if ( v268 < 4 )
                        {
                          v66 = -805306306;
                          v1300 = v269;
                          v101 = v270;
                          v1288 = v270;
                          *(_QWORD *)&dwBytes[1] = v271;
                          Size = (SIZE_T)v272;
LABEL_258:
                          LODWORD(v1316) = v66;
                          v1306 = (ULONGLONG)v265;
                          goto LABEL_125;
                        }
                        LODWORD(v1297) = *(_DWORD *)v1314;
                        v277 = RtlULongLongAdd(v1314, 4uLL, &pullResult);
                        if ( v277 < 0 || (v277 = RtlUIntAdd(0, 4u, v1295), v277 < 0) )
                        {
LABEL_181:
                          v66 = v277 | 0x10000000;
                          v101 = v1299;
                          LODWORD(v1316) = v66;
                          v1300 = ullAddend;
                          v1288 = v1299;
                          *(_QWORD *)&dwBytes[1] = v1293;
                          Size = (SIZE_T)lpModuleName;
                          v1306 = (ULONGLONG)v265;
                          if ( v66 < 0 )
                          {
                            goto LABEL_125;
                          }
                          v180 = (void *)v1302;
                          if ( !v1302 || (pullResult = *(_QWORD *)(v1302 + 8)) == 0 || !*(_DWORD *)v1302 )
                          {
                            v66 = -805306355;
                            v1300 = ullAddend;
                            v1288 = v1299;
                            *(_QWORD *)&dwBytes[1] = v1293;
                            Size = (SIZE_T)lpModuleName;
                            goto LABEL_258;
                          }
                          v1316 = *(unsigned int *)v1302 - 8LL;
                          v181 = MemoryAlloc(v1316);
                          v182 = v1299;
                          v183 = v181;
                          v101 = v1299;
                          v184 = v1293;
                          v185 = lpModuleName;
                          v1300 = ullAddend;
                          v1288 = v1299;
                          *(_QWORD *)&dwBytes[1] = v1293;
                          Size = (SIZE_T)lpModuleName;
                          v1303 = v181;
                          v1306 = (ULONGLONG)v265;
                          if ( !v181 )
                          {
LABEL_124:
                            v66 = -805306367;
                            v1303 = 0LL;
                            LODWORD(v1316) = -805306367;
                            goto LABEL_125;
                          }
                          v99 = 0;
                          v1293 = (LPVOID)pullResult;
                          v1310 = v1316 & 7;
                          lpModuleName = (LPCWSTR)0x7F1137FAB69605ELL;
                          v1299 = (ULONGLONG)v183;
                          LODWORD(v1297) = 0;
                          if ( (v1316 & 7) == 0 )
                          {
                            v1300 = ullAddend;
                            v186 = (void *)v185;
                            v187 = 0;
                            v1306 = (ULONGLONG)v1309;
                            v188 = (SIZE_T)v183;
                            *(_QWORD *)&dwBytes[1] = v184;
                            v189 = 0;
                            v1295[0] = -1;
                            puResult[0] = 0;
                            dwBytes[0] = 0;
                            v1288 = v182;
                            Size = (SIZE_T)v185;
                            goto LABEL_188;
                          }
                          v1295[0] = 0;
                          v404 = 56;
                          v405 = (unsigned __int8 *)v1293;
                          v1306 = (ULONGLONG)v265;
                          do
                          {
                            v406 = v182;
                            v1288 = v182;
                            v407 = *v405;
                            v1300 = ullAddend;
                            ++v405;
                            Size = (SIZE_T)v185;
                            *(_QWORD *)&dwBytes[1] = v184;
                            if ( (unsigned int)v2 >= 4 )
                            {
                              v1295[0] |= v407 << v404;
                            }
                            else
                            {
                              LODWORD(v1297) = (v407 << (v404 - 32)) | v1297;
                            }
                            LODWORD(v2) = v2 + 1;
                            v404 -= 8;
                            v182 = v406;
                          }
                          while ( (int)v2 < (int)v1310 );
                          v183 = v1303;
                          v408 = v1295[0] ^ 0x699A899C;
                          v99 = 0;
                          v409 = v1310;
                          v410 = v1297 ^ 0x92F65A5;
                          v411 = 0;
                          v1293 = v405;
                          v65 = v1289;
                          dwBytes[0] = v1297 ^ 0x92F65A5;
                          v64 = v1289;
                          v1302 = (ULONGLONG)v180;
                          v412 = v1303;
                          puResult[0] = v1295[0] ^ 0x699A899C;
                          do
                          {
                            v1310 = (SIZE_T)(v412 + 1);
                            if ( v411 >= 4 )
                            {
                              v408 = __ROR4__(v408, 24);
                              v413 = v408;
                            }
                            else
                            {
                              v410 = __ROR4__(v410, 24);
                              v413 = v410;
                            }
                            *v412 = v413;
                            ++v411;
                            v412 = (_BYTE *)v1310;
                          }
                          while ( v411 < (int)v409 );
                          v180 = (void *)v1302;
                          v188 = v1310;
                          v186 = (void *)Size;
                          v189 = dwBytes[0];
                          v1299 = v1310;
                          LODWORD(v2) = 0;
                          if ( v409 <= 4 )
                          {
                            v187 = 0;
                            if ( v409 >= 4 )
                            {
                              goto LABEL_188;
                            }
                            v189 = dwBytes[0] >> (8 * (4 - v409)) << (8 * (4 - v409));
                          }
                          else
                          {
                            v187 = puResult[0] >> (8 * (8 - v409)) << (8 * (8 - v409));
                          }
                          v188 = v1299;
LABEL_188:
                          v190 = v1316;
                          v1310 = v1316 >> 3;
                          if ( v1316 >> 3 )
                          {
                            v191 = HIDWORD(lpModuleName);
                            v192 = HIDWORD(lpModuleName) ^ 0xAB69605E;
                            v193 = v1297;
                            v194 = (unsigned __int8 *)v1293 + 2;
                            v195 = v1295[0];
                            puResult[0] = 24670;
                            v196 = WORD2(lpModuleName);
                            v1309 = (LPVOID)(v188 + 7);
                            v197 = v1310;
                            dwBytes[0] = WORD2(lpModuleName);
                            do
                            {
                              v198 = v194[1] | ((*v194 | ((*(v194 - 1) | (*(v194 - 2) << 8)) << 8)) << 8);
                              v199 = v194[5] | ((v194[4] | ((v194[3] | (v194[2] << 8)) << 8)) << 8);
                              v1310 = (SIZE_T)(v194 + 8);
                              v200 = v189 ^ v198;
                              v201 = v192 ^ v187 ^ v199 ^ v189 ^ v198;
                              v202 = v200 ^ (__ROR4__(v201, 22) + v196 * __ROR4__(v201 + 1419157410, 27));
                              v203 = v201 ^ (WORD1(lpModuleName) * __ROR4__(v191 + v202, 9) - __ROR4__(v202, 30));
                              v204 = v202 ^ (puResult[0] * (v203 - v196) - (v203 >> 13));
                              v205 = v203 ^ (HIWORD(lpModuleName) * __ROR4__(v204 ^ WORD1(lpModuleName), 26)
                                           - __ROR4__(v204, 30));
                              v206 = v204 ^ (v191 - (v205 ^ 0xAB69605E));
                              v207 = v205 ^ (WORD1(lpModuleName) * (v196 ^ v206)) ^ __ROR4__(v206, 6);
                              v208 = v206 ^ (__ROR4__(v207, 30) + puResult[0] * __ROR4__(v207 + v191, 15));
                              v209 = v207 ^ (HIWORD(lpModuleName) * __ROR4__(v208 + 1419157410, 14) - __ROR4__(v208, 24));
                              v210 = v208 ^ __ROR4__(v209, 10) ^ (dwBytes[0] * __ROR4__(v209 ^ 0xAB69605E, 12));
                              v211 = v210 ^ (HIWORD(lpModuleName)
                                           * (puResult[0]
                                            + __ROR4__(
                                                ~(v209 ^ (v210 >> 10) ^ (WORD1(lpModuleName)
                                                                       * (v210 ^ HIWORD(lpModuleName)))),
                                                5)));
                              v212 = v209 ^ (v210 >> 10) ^ (WORD1(lpModuleName) * (v210 ^ HIWORD(lpModuleName))) ^ (v211 - HIWORD(lpModuleName)) ^ 0xAB69605E;
                              v213 = v211 ^ ((v212 >> 2) + dwBytes[0] * __ROR4__(HIWORD(lpModuleName) ^ v212, 30));
                              v214 = v212 ^ (__ROR4__(v213, 25) + WORD1(lpModuleName) * __ROR4__(v213 - v191, 6));
                              v215 = v213 ^ (puResult[0] * (dwBytes[0] ^ v214) + __ROR4__(v214, 9));
                              v216 = v214 ^ (__ROR4__(v215, 25)
                                           + HIWORD(lpModuleName) * __ROR4__(WORD1(lpModuleName) ^ v215, 27));
                              v217 = v191 ^ v215 ^ v216 ^ 0xAB69605E;
                              v218 = v216 ^ (dwBytes[0] * (__ROR4__(v217, 3) - WORD1(lpModuleName)));
                              v219 = v217 ^ (puResult[0] * __ROR4__(v218 - v191, 1) - __ROR4__(v218, 6));
                              v220 = v218 ^ (__ROR4__(v219, 18) + HIWORD(lpModuleName) * __ROR4__(v219 - 1419157410, 29));
                              v221 = v219 ^ (dwBytes[0] * __ROR4__(v220 - 1419157410, 17) - __ROR4__(v220, 14));
                              v196 = dwBytes[0];
                              v222 = v220 ^ (v221 >> 3) ^ (WORD1(lpModuleName) * (v221 ^ puResult[0]));
                              v223 = __ROR4__(v222, 30);
                              v224 = v191 ^ v222;
                              v187 = v195 ^ v222;
                              v195 = v199;
                              v225 = v221 ^ v223 ^ (puResult[0] * __ROR4__(v224, 28));
                              v226 = v1309;
                              v189 = v193 ^ v225;
                              v193 = v198;
                              *((char *)v1309 - 4) = v189;
                              *v226 = v187;
                              *(v226 - 5) = __ROR4__(v189, 8);
                              *(v226 - 1) = __ROR4__(v187, 8);
                              *(v226 - 6) = __ROR4__(v189, 16);
                              *(v226 - 2) = __ROR4__(v187, 16);
                              *(v226 - 7) = __ROR4__(v189, 24);
                              *(v226 - 3) = __ROR4__(v187, 24);
                              v1309 = v226 + 8;
                              v194 = (unsigned __int8 *)v1310;
                              --v197;
                            }
                            while ( v197 );
                            v64 = (void *)v1336;
                            v99 = 0;
                            v65 = (void *)v1336;
                            v186 = (void *)Size;
                            LODWORD(v2) = 0;
                            v183 = v1303;
                            v180 = (void *)v1302;
                            v190 = v1316;
                          }
                          for ( m = 0LL; m < v190; ++m )
                          {
                            v99 ^= *((_BYTE *)v183 + m);
                          }
                          v1310 = v1314;
                          v1309 = v180;
                          v1302 = (ULONGLONG)v180;
                          if ( v99 != *(_QWORD *)(v190 + pullResult) )
                          {
                            MemoryFree(v183);
                            v101 = v1288;
                            goto LABEL_124;
                          }
                          v414 = v1300;
                          v101 = v1288;
                          lpModuleName = *(LPCWSTR *)&dwBytes[1];
                          v1293 = v186;
                          v1295[0] = 0;
                          v1299 = (ULONGLONG)v183;
                          if ( (unsigned int)v1316 < 4 )
                          {
                            v1302 = (ULONGLONG)v180;
                            Size = (SIZE_T)v186;
                            goto LABEL_466;
                          }
                          LODWORD(v1297) = *v183;
                          v383 = RtlULongLongAdd((ULONGLONG)v183, 4uLL, &v1299);
                          v415 = v101;
                          v1302 = (ULONGLONG)v1309;
                          *(_QWORD *)&dwBytes[1] = lpModuleName;
                          Size = (SIZE_T)v1293;
                          v1303 = v416;
                          v1314 = v1310;
                          v1300 = v417;
                          v1288 = v101;
                          if ( v383 < 0 )
                          {
                            goto LABEL_469;
                          }
                          v383 = RtlUIntAdd(0, 4u, v1295);
                          v1314 = v1310;
                          v1303 = v183;
                          v1302 = (ULONGLONG)v1309;
                          v1300 = v414;
                          v1288 = v101;
                          *(_QWORD *)&dwBytes[1] = lpModuleName;
                          Size = (SIZE_T)v1293;
                          if ( v383 < 0 )
                          {
                            goto LABEL_469;
                          }
                          if ( (unsigned int)(v1316 - v1295[0]) < 4 )
                          {
                            v1302 = (ULONGLONG)v1309;
                            v1314 = v1310;
                            *(_QWORD *)&dwBytes[1] = lpModuleName;
                            Size = (SIZE_T)v1293;
                            goto LABEL_465;
                          }
                          dwBytes[0] = *(_DWORD *)v1299;
                          v383 = RtlULongLongAdd(v1299, 4uLL, &v1299);
                          v101 = v415;
                          v1302 = (ULONGLONG)v1309;
                          *(_QWORD *)&dwBytes[1] = lpModuleName;
                          Size = (SIZE_T)v1293;
                          v1303 = v418;
                          v1314 = v1310;
                          v1300 = v419;
                          v1288 = v415;
                          if ( v383 < 0 )
                          {
                            goto LABEL_469;
                          }
                          v383 = RtlUIntAdd(v1295[0], 4u, v1295);
                          v1314 = v1310;
                          v1303 = v420;
                          v1302 = (ULONGLONG)v1309;
                          v1300 = v414;
                          v1288 = v415;
                          *(_QWORD *)&dwBytes[1] = lpModuleName;
                          Size = (SIZE_T)v1293;
                          if ( v383 < 0 )
                          {
                            goto LABEL_469;
                          }
                          if ( (unsigned int)(v1316 - v1295[0]) < dwBytes[0] )
                          {
                            v1303 = v420;
                            v101 = v415;
                            v1314 = v1310;
                            v1302 = (ULONGLONG)v1309;
                            v1288 = v415;
                            *(_QWORD *)&dwBytes[1] = lpModuleName;
                            Size = (SIZE_T)v1293;
                            goto LABEL_467;
                          }
                          v383 = RtlUIntAdd(v1295[0], dwBytes[0], v1295);
                          v101 = v415;
                          v1302 = (ULONGLONG)v1309;
                          v1303 = v183;
                          v1314 = v1310;
                          v1300 = v414;
                          v1288 = v415;
                          *(_QWORD *)&dwBytes[1] = lpModuleName;
                          Size = (SIZE_T)v1293;
                          if ( v383 < 0 )
                          {
                            goto LABEL_469;
                          }
                          pullResult = dwBytes[0];
                          if ( (unsigned __int64)v183 + (unsigned int)v1316 < dwBytes[0] + v1299
                            || (unsigned __int64)v183 + (unsigned int)v1316 - v1299 - dwBytes[0] >= 8 )
                          {
                            v1302 = (ULONGLONG)v1309;
                            v1314 = v1310;
                            *(_QWORD *)&dwBytes[1] = lpModuleName;
                            Size = (SIZE_T)v1293;
LABEL_465:
                            v1288 = v415;
                            v101 = v415;
LABEL_466:
                            v1303 = v183;
LABEL_467:
                            v1300 = v414;
LABEL_468:
                            v383 = STATUS_DATA_ERROR;
LABEL_469:
                            v66 = v383 | 0x10000000;
                            goto LABEL_470;
                          }
                          v383 = 0;
                          v1302 = (ULONGLONG)v1309;
                          v1314 = v1310;
                          v1289 = 0LL;
                          *(_QWORD *)puResult = 0LL;
                          ullAddend = 0LL;
                          v1316 = 0LL;
                          v1295[0] = 0;
                          v1303 = v183;
                          v1300 = v414;
                          v1288 = v415;
                          *(_QWORD *)&dwBytes[1] = lpModuleName;
                          Size = (SIZE_T)v1293;
                          if ( v1299 )
                          {
                            lpMem = (LPVOID)v1299;
                            v383 = RtlULongLongAdd(v1299, pullResult, (ULONGLONG *)puResult);
                            v1314 = v423;
                            v101 = v415;
                            Size = (SIZE_T)v1293;
                            v1303 = v421;
                            v1302 = (ULONGLONG)v1309;
                            v1300 = v422;
                            v1288 = v415;
                            *(_QWORD *)&dwBytes[1] = lpModuleName;
                            if ( v383 < 0 )
                            {
LABEL_573:
                              v433 = v1307;
LABEL_574:
                              if ( v383 < 0 || (_DWORD)v1297 == v433 )
                              {
                                goto LABEL_469;
                              }
                              goto LABEL_468;
                            }
                            v1303 = v421;
                            v424 = (ULONGLONG)lpMem;
                            v1300 = v422;
                            v425 = *(_QWORD *)puResult;
                            v1288 = v415;
                            v1314 = v1310;
                            v1302 = (ULONGLONG)v1309;
                            *(_QWORD *)&dwBytes[1] = lpModuleName;
                            Size = (SIZE_T)v1293;
                            while ( v424 < v425 )
                            {
                              v383 = RtlULongLongAdd(v424, 4uLL, &ullAddend);
                              if ( v383 < 0 )
                              {
                                goto LABEL_573;
                              }
                              if ( ullAddend > v427 )
                              {
                                goto LABEL_563;
                              }
                              v428 = *v426;
                              puResult[0] = 0;
                              v383 = RtlUIntAdd(4u, v428, puResult);
                              if ( v383 < 0 )
                              {
                                goto LABEL_469;
                              }
                              v383 = RtlULongLongAdd(v429, puResult[0], &v1316);
                              if ( v383 < 0 )
                              {
                                goto LABEL_573;
                              }
                              v424 = v1316;
                              if ( v1316 > v425 )
                              {
                                goto LABEL_563;
                              }
                              ++v1295[0];
                            }
                            if ( v424 != v425 )
                            {
LABEL_563:
                              v383 = STATUS_INVALID_PARAMETER;
                              goto LABEL_469;
                            }
                          }
                          if ( dwBytes[0] )
                          {
                            v430 = GetProcessHeap();
                            v431 = pullResult;
                            v1289 = HeapAlloc(v430, 8u, pullResult);
                            v432 = v1289;
                            if ( !v1289 )
                            {
                              v101 = v1288;
                              v383 = STATUS_NO_MEMORY;
                              ullAugend = 0LL;
                              v1307 = 0;
                              goto LABEL_469;
                            }
                            v383 = 0;
                          }
                          else
                          {
                            v431 = pullResult;
                            v432 = 0LL;
                          }
                          if ( v1299 )
                          {
                            memcpy_0(v432, (const void *)v1299, v431);
                          }
                          v101 = v1288;
                          ullAugend = (ULONGLONG)v1289;
                          v433 = v1295[0];
                          v1307 = v1295[0];
                          goto LABEL_574;
                        }
                        if ( v387 - v1295[0] >= (unsigned int)v1297 )
                        {
                          Size = (unsigned int)v1297;
                          *(_QWORD *)&dwBytes[1] = pullResult;
                          v277 = RtlULongLongAdd(pullResult, (unsigned int)v1297, &pullResult);
                          if ( v277 < 0 )
                          {
                            goto LABEL_181;
                          }
                          v277 = RtlUIntAdd(v1295[0], v1297, v1295);
                          if ( v277 < 0 )
                          {
                            goto LABEL_181;
                          }
                          if ( v388 - v1295[0] >= 4 )
                          {
                            dwBytes[0] = *(_DWORD *)pullResult;
                            v277 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                            if ( v277 < 0 )
                            {
                              goto LABEL_181;
                            }
                            v277 = RtlUIntAdd(v1295[0], 4u, v1295);
                            if ( v277 < 0 )
                            {
                              goto LABEL_181;
                            }
                            if ( v389 - v1295[0] >= dwBytes[0] )
                            {
                              v1300 = dwBytes[0];
                              v1288 = pullResult;
                              v277 = RtlULongLongAdd(pullResult, dwBytes[0], &pullResult);
                              if ( v277 < 0 )
                              {
                                goto LABEL_181;
                              }
                              v277 = RtlUIntAdd(v1295[0], dwBytes[0], v1295);
                              if ( v277 < 0 )
                              {
                                goto LABEL_181;
                              }
                              if ( v390 - v1295[0] >= 4 )
                              {
                                puResult[0] = *(_DWORD *)pullResult;
                                v277 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                if ( v277 < 0 )
                                {
                                  goto LABEL_181;
                                }
                                v277 = RtlUIntAdd(v1295[0], 4u, v1295);
                                if ( v277 < 0 )
                                {
                                  goto LABEL_181;
                                }
                                if ( v391 - v1295[0] >= puResult[0] )
                                {
                                  v277 = RtlUIntAdd(v1295[0], puResult[0], v1295);
                                  if ( v277 < 0 )
                                  {
                                    goto LABEL_181;
                                  }
                                  if ( v392 == v1295[0]
                                    && (unsigned int)(v1297 + puResult[0] + dwBytes[0]) + 12LL == v392 )
                                  {
                                    v393 = GetProcessHeap();
                                    v394 = HeapAlloc(v393, 8u, 0x30uLL);
                                    v395 = (ULONGLONG)v394;
                                    if ( !v394 )
                                    {
                                      v66 = -805306345;
                                      v1300 = ullAddend;
                                      *(_QWORD *)&dwBytes[1] = v1293;
                                      Size = (SIZE_T)lpModuleName;
                                      v1302 = 0LL;
                                      goto LABEL_248;
                                    }
                                    v277 = 0;
                                    if ( *(_QWORD *)&dwBytes[1] )
                                    {
                                      *(_DWORD *)v394 = v1297;
                                      v273 = GetProcessHeap();
                                      v274 = HeapAlloc(v273, 8u, Size);
                                      if ( !v274 )
                                      {
                                        goto LABEL_505;
                                      }
                                      *(_QWORD *)(v395 + 8) = v274;
                                      memcpy_0(v274, *(const void **)&dwBytes[1], Size);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v394 = 0;
                                      v394[1] = 0LL;
                                    }
                                    if ( v1288 )
                                    {
                                      *(_DWORD *)(v395 + 16) = dwBytes[0];
                                      v275 = GetProcessHeap();
                                      v276 = HeapAlloc(v275, 8u, v1300);
                                      if ( !v276 )
                                      {
                                        goto LABEL_505;
                                      }
                                      *(_QWORD *)(v395 + 24) = v276;
                                      v277 = 0;
                                      memcpy_0(v276, (const void *)v1288, v1300);
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v395 + 16) = 0;
                                      *(_QWORD *)(v395 + 24) = 0LL;
                                    }
                                    if ( !pullResult )
                                    {
                                      *(_DWORD *)(v395 + 32) = 0;
                                      *(_QWORD *)(v395 + 40) = 0LL;
                                      goto LABEL_512;
                                    }
                                    v278 = puResult[0];
                                    *(_DWORD *)(v395 + 32) = puResult[0];
                                    v279 = v278;
                                    *(_QWORD *)&dwBytes[1] = v278;
                                    v280 = GetProcessHeap();
                                    v281 = HeapAlloc(v280, 8u, v279);
                                    if ( v281 )
                                    {
                                      *(_QWORD *)(v395 + 40) = v281;
                                      v277 = 0;
                                      memcpy_0(v281, (const void *)pullResult, *(size_t *)&dwBytes[1]);
LABEL_512:
                                      if ( v277 < 0 )
                                      {
                                        v1302 = 0LL;
                                        if ( v395 )
                                        {
                                          pullResult = *(_QWORD *)(v395 + 8);
                                          if ( pullResult )
                                          {
                                            v400 = GetProcessHeap();
                                            HeapFree(v400, 0, (LPVOID)pullResult);
                                            *(_QWORD *)(v395 + 8) = 0LL;
                                          }
                                          pullResult = *(_QWORD *)(v395 + 24);
                                          if ( pullResult )
                                          {
                                            v401 = GetProcessHeap();
                                            HeapFree(v401, 0, (LPVOID)pullResult);
                                            *(_QWORD *)(v395 + 24) = 0LL;
                                          }
                                          pullResult = *(_QWORD *)(v395 + 40);
                                          if ( pullResult )
                                          {
                                            v402 = GetProcessHeap();
                                            HeapFree(v402, 0, (LPVOID)pullResult);
                                            *(_QWORD *)(v395 + 40) = 0LL;
                                          }
                                          v403 = GetProcessHeap();
                                          HeapFree(v403, 0, (LPVOID)v395);
                                          v1302 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v1302 = v395;
                                      }
                                      v265 = v1309;
                                      goto LABEL_181;
                                    }
LABEL_505:
                                    v277 = STATUS_NO_MEMORY;
                                    pullResult = *(_QWORD *)(v395 + 8);
                                    if ( pullResult )
                                    {
                                      v396 = GetProcessHeap();
                                      HeapFree(v396, 0, (LPVOID)pullResult);
                                      *(_QWORD *)(v395 + 8) = 0LL;
                                    }
                                    pullResult = *(_QWORD *)(v395 + 24);
                                    if ( pullResult )
                                    {
                                      v397 = GetProcessHeap();
                                      HeapFree(v397, 0, (LPVOID)pullResult);
                                      *(_QWORD *)(v395 + 24) = 0LL;
                                    }
                                    pullResult = *(_QWORD *)(v395 + 40);
                                    if ( pullResult )
                                    {
                                      v398 = GetProcessHeap();
                                      HeapFree(v398, 0, (LPVOID)pullResult);
                                      *(_QWORD *)(v395 + 40) = 0LL;
                                    }
                                    v399 = GetProcessHeap();
                                    HeapFree(v399, 0, (LPVOID)v395);
                                    v395 = 0LL;
                                    goto LABEL_512;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v66 = -805306306;
                        v1300 = v385;
                        v101 = v386;
                        v1288 = v386;
LABEL_473:
                        *(_QWORD *)&dwBytes[1] = v1293;
                        Size = (SIZE_T)lpModuleName;
                        goto LABEL_258;
                      }
                    }
                    else
                    {
                      v384 = GetLastError();
                      LODWORD(v1316) = v384;
                      v66 = v384;
                      if ( v384 > 0 )
                      {
                        v66 = (unsigned __int16)v384 | 0x80070000;
                        LODWORD(v1316) = v66;
                      }
                      if ( v66 >= 0 )
                      {
                        v66 = -2147467259;
                        LODWORD(v1316) = -2147467259;
                      }
                    }
                    v1306 = (ULONGLONG)v265;
                    if ( v66 == -805306333 )
                    {
                      v66 = -2147024774;
                      v101 = v1299;
                      v1300 = ullAddend;
                      *(_QWORD *)&dwBytes[1] = v1293;
                      v257 = (SIZE_T)lpModuleName;
                      goto LABEL_241;
                    }
                    v270 = v1299;
                    v269 = ullAddend;
                    v101 = v1299;
                    v271 = v1293;
                    v272 = lpModuleName;
                    v1300 = ullAddend;
                    v1288 = v1299;
                    *(_QWORD *)&dwBytes[1] = v1293;
                    Size = (SIZE_T)lpModuleName;
                    if ( v66 >= 0 )
                    {
                      v268 = v1295[0];
                      goto LABEL_256;
                    }
                  }
                }
              }
            }
LABEL_125:
            if ( !v101 )
            {
LABEL_126:
              v102 = v1300;
              if ( v1300 )
              {
                lpMem = *(LPVOID *)(v1300 + 8);
                if ( lpMem )
                {
                  v435 = GetProcessHeap();
                  HeapFree(v435, 0, lpMem);
                  *(_QWORD *)(v102 + 8) = 0LL;
                }
                lpMem = *(LPVOID *)(v102 + 24);
                if ( lpMem )
                {
                  v436 = GetProcessHeap();
                  HeapFree(v436, 0, lpMem);
                  *(_QWORD *)(v102 + 24) = 0LL;
                }
                lpMem = *(LPVOID *)(v102 + 40);
                if ( lpMem )
                {
                  v437 = GetProcessHeap();
                  HeapFree(v437, 0, lpMem);
                  *(_QWORD *)(v102 + 40) = 0LL;
                }
                v438 = GetProcessHeap();
                HeapFree(v438, 0, (LPVOID)v102);
              }
              v103 = (void *)v1306;
              if ( v1306 )
              {
                v439 = GetProcessHeap();
                HeapFree(v439, 0, v103);
              }
              v104 = (void *)v1314;
              if ( v1314 )
              {
                v440 = GetProcessHeap();
                HeapFree(v440, 0, v104);
              }
              v105 = v1302;
              if ( v1302 )
              {
                lpMem = *(LPVOID *)(v1302 + 8);
                if ( lpMem )
                {
                  v441 = GetProcessHeap();
                  HeapFree(v441, 0, lpMem);
                  *(_QWORD *)(v105 + 8) = 0LL;
                }
                lpMem = *(LPVOID *)(v105 + 24);
                if ( lpMem )
                {
                  v442 = GetProcessHeap();
                  HeapFree(v442, 0, lpMem);
                  *(_QWORD *)(v105 + 24) = 0LL;
                }
                lpMem = *(LPVOID *)(v105 + 40);
                if ( lpMem )
                {
                  v443 = GetProcessHeap();
                  HeapFree(v443, 0, lpMem);
                  *(_QWORD *)(v105 + 40) = 0LL;
                }
                v444 = GetProcessHeap();
                HeapFree(v444, 0, (LPVOID)v105);
              }
              v106 = v1303;
              if ( v1303 )
              {
                v445 = GetProcessHeap();
                HeapFree(v445, 0, v106);
              }
              goto LABEL_134;
            }
LABEL_578:
            v434 = GetProcessHeap();
            HeapFree(v434, 0, (LPVOID)v1288);
            goto LABEL_126;
          }
          v1326 = v1295[0];
          v254 = v1295[0];
          v255 = GetProcessHeap();
          v256 = (WCHAR *)HeapAlloc(v255, 8u, v254);
          lpModuleName = v256;
          if ( !v256 )
          {
            v66 = -805306345;
            v101 = (size_t)v1293;
            *(_QWORD *)&dwBytes[1] = v1309;
            v257 = pullResult;
LABEL_241:
            v1288 = v101;
            LODWORD(v1316) = v66;
            Size = v257;
            goto LABEL_125;
          }
          v369 = (const void **)v1300;
          v1299 = (ULONGLONG)v256;
          *(_DWORD *)v256 = *(_DWORD *)v1300;
          v171 = RtlULongLongAdd((ULONGLONG)v256, 4uLL, &v1299);
          if ( v171 < 0 )
          {
            v376 = v370;
          }
          else
          {
            memcpy_0((void *)v1299, v369[1], *(unsigned int *)v369);
            v371 = RtlULongLongAdd(v1299, *(unsigned int *)v369, &v1299);
            v372 = lpModuleName;
            v171 = v371;
            if ( v371 < 0 )
            {
              goto LABEL_443;
            }
            v373 = v1299;
            *(_DWORD *)v1299 = *((_DWORD *)v369 + 4);
            v171 = RtlULongLongAdd(v373, 4uLL, &v1299);
            if ( v171 < 0
              || (memcpy_0((void *)v1299, v369[3], *((unsigned int *)v369 + 4)),
                  v374 = RtlULongLongAdd(v1299, *((unsigned int *)v369 + 4), &v1299),
                  v372 = lpModuleName,
                  v171 = v374,
                  v374 < 0)
              || (v375 = v1299,
                  *(_DWORD *)v1299 = *((_DWORD *)v369 + 8),
                  v171 = RtlULongLongAdd(v375, 4uLL, &v1299),
                  v171 < 0) )
            {
LABEL_443:
              v376 = (WCHAR *)v372;
            }
            else
            {
              memcpy_0((void *)v1299, v369[5], *((unsigned int *)v369 + 8));
              v171 = RtlULongLongAdd(v1299, *((unsigned int *)v369 + 8), &v1299);
              v376 = (WCHAR *)lpModuleName;
              if ( v171 >= 0 )
              {
                v1306 = (ULONGLONG)lpModuleName;
                puResult[0] = v1326;
LABEL_442:
                v169 = v1293;
                goto LABEL_242;
              }
            }
          }
          v377 = GetProcessHeap();
          HeapFree(v377, 0, v376);
          goto LABEL_442;
        }
        v85 = *(_DWORD **)&uAugend[2];
        for ( n = 0; n < v84; ++n )
        {
          v87 = *v85 + 4;
          if ( v87 < 4 || (_DWORD *)((char *)v85 + v87) < v85 )
          {
            goto LABEL_70;
          }
          v85 = (_DWORD *)((char *)v85 + v87);
        }
        if ( v85 + 1 >= v85 )
        {
          if ( (unsigned __int64)(v85 + 3) <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            *v85 = 8;
            if ( v83 )
            {
              memcpy_0(v85 + 1, v83, 8uLL);
            }
            v88 = 4;
            v89 = uAugend[0] + 1;
            goto LABEL_341;
          }
LABEL_334:
          v66 = -1073741789;
          goto LABEL_71;
        }
      }
LABEL_70:
      v66 = -1073741675;
      goto LABEL_71;
    }
LABEL_99:
    v66 = -1073741801;
    goto LABEL_71;
  }
  pcchLength[0] = 0LL;
LABEL_64:
  v66 = -1073741762;
LABEL_71:
  LODWORD(v1316) = v66;
LABEL_72:
  *(_QWORD *)uAugend = 0LL;
  lpMem = *(LPVOID *)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, lpMem);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  if ( ullAugend )
  {
    v81 = GetProcessHeap();
    HeapFree(v81, 0, (LPVOID)ullAugend);
  }
  if ( v72 )
  {
    v461 = GetProcessHeap();
    HeapFree(v461, 0, v72);
  }
  v82 = *(void **)&dwBytes[1];
  if ( *(_QWORD *)&dwBytes[1] )
  {
    v462 = GetProcessHeap();
    HeapFree(v462, 0, v82);
  }
  if ( v66 < 0 )
  {
    v61 = 4LL;
    goto LABEL_51;
  }
  if ( !v1304 )
  {
    goto LABEL_1242;
  }
  lpMem = 0LL;
  dword_1800E34B8 = v1304;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1219;
  }
  v1310 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20F8[0])(0LL, 0LL, 1027LL);
  if ( !v1310 )
  {
    GetLastError();
    goto LABEL_1219;
  }
  v465 = ((__int64 (__fastcall *)(__int64))off_1800E2098[0])(v464);
  v466 = dword_1800E34B8;
  qword_1800E4720 = v465;
  v1295[0] = dword_1800E34B8;
  memset_0(&v1389, 0, 0x70uLL);
  pullResult = 0LL;
  memset(v1418, 0, 44);
  v1351 = 0LL;
  v1309 = 0LL;
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v467 = dword_1800E4728;
  if ( dword_1800E4728 )
  {
LABEL_678:
    dword_1800E4728 = v467 + 1;
    goto LABEL_679;
  }
  LODWORD(v1297) = 0;
  dwBytes[0] = 0;
  puResult[0] = 0;
  v468 = (const WCHAR *)MemoryAlloc(0x338uLL);
  lpModuleName = v468;
  if ( !v468 )
  {
    goto LABEL_643;
  }
  v469 = 103LL;
  v470 = 0;
  v471 = (char *)v468 + 7;
  v472 = 0;
  v473 = (unsigned __int8 *)&unk_1800BCBD2;
  v474 = 0;
  v475 = -1;
  do
  {
    v476 = *(v473 - 1) | (*(v473 - 2) << 8);
    v477 = v473[2] << 8;
    v478 = *v473;
    v473 += 8;
    v479 = *(v473 - 7) | ((v478 | (v476 << 8)) << 8);
    v480 = v474 ^ v479;
    v481 = *(v473 - 3) | ((*(v473 - 4) | ((*(v473 - 5) | v477) << 8)) << 8);
    v482 = v474 ^ v479 ^ v472 ^ v481 ^ 0xAC987321;
    v483 = v480 ^ (__ROR4__(v482, 22) + 4991 * __ROR4__(v482 + 1419157410, 27));
    v484 = v482 ^ (43881 * __ROR4__(v483 + 133239679, 9) - __ROR4__(v483, 30));
    v485 = v483 ^ (24670 * v484 - (v484 >> 13) - 123127970);
    v486 = v484 ^ (2033 * __ROR4__(v485 ^ 0xAB69, 26) - __ROR4__(v485, 30));
    v487 = v485 ^ (133239679 - (v486 ^ 0xAB69605E));
    v488 = v486 ^ (43881 * (v487 ^ 0x137F)) ^ __ROR4__(v487, 6);
    v489 = v487 ^ (__ROR4__(v488, 30) + 24670 * __ROR4__(v488 + 133239679, 15));
    v490 = v488 ^ (2033 * __ROR4__(v489 + 1419157410, 14) - __ROR4__(v489, 24));
    v491 = v489 ^ __ROR4__(v490, 10) ^ (4991 * __ROR4__(v490 ^ 0xAB69605E, 12));
    v492 = v490 ^ (v491 >> 10) ^ (43881 * (v491 ^ 0x7F1));
    v493 = v491 ^ (2033 * (__ROR4__(~v492, 5) + 24670));
    v494 = v493 ^ (((v492 ^ (v493 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v492 ^ (v493 - 2033) ^ 0xAB6967AF, 30));
    v495 = v492 ^ (v493 - 2033) ^ 0xAB69605E ^ (__ROR4__(v494, 25) + 43881 * __ROR4__(v494 - 133239679, 6));
    v496 = v494 ^ (24670 * (v495 ^ 0x137F) + __ROR4__(v495, 9));
    v497 = v495 ^ (__ROR4__(v496, 25) + 2033 * __ROR4__(v496 ^ 0xAB69, 27));
    v498 = v496 ^ v497 ^ 0xAC987321;
    v499 = v497 ^ (4991 * __ROR4__(v498, 3) - 219010071);
    v500 = v498 ^ (24670 * __ROR4__(v499 - 133239679, 1) - __ROR4__(v499, 6));
    v501 = v499 ^ (__ROR4__(v500, 18) + 2033 * __ROR4__(v500 - 1419157410, 29));
    v502 = v500 ^ (4991 * __ROR4__(v501 - 1419157410, 17) - __ROR4__(v501, 14));
    v503 = v501 ^ (v502 >> 3) ^ (43881 * (v502 ^ 0x605E));
    v504 = __ROR4__(v503, 30);
    v472 = v475 ^ v503;
    v475 = v481;
    v474 = v470 ^ v502 ^ v504 ^ (24670 * __ROR4__(v501 ^ (v502 >> 3) ^ (43881 * (v502 ^ 0x605E)) ^ 0x7F1137F, 28));
    v470 = v479;
    *(v471 - 4) = v474;
    *v471 = v472;
    *(v471 - 5) = __ROR4__(v474, 8);
    v471 += 8;
    *(v471 - 9) = __ROR4__(v472, 8);
    *(v471 - 14) = __ROR4__(v474, 16);
    *(v471 - 10) = __ROR4__(v472, 16);
    *(v471 - 15) = __ROR4__(v474, 24);
    *(v471 - 11) = __ROR4__(v472, 24);
    --v469;
  }
  while ( v469 );
  v505 = 0;
  LODWORD(v2) = 0;
  v466 = v1295[0];
  v506 = 0LL;
  v64 = (void *)v1336;
  v507 = lpModuleName;
  do
  {
    v505 ^= *((_BYTE *)lpModuleName + v506++);
  }
  while ( v506 < 0x338 );
  if ( v505 != 64LL )
  {
    MemoryFree((void *)lpModuleName);
    goto LABEL_643;
  }
  *((_BYTE *)lpModuleName + 823) = 0;
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  lpModuleName = v507;
  while ( *(_BYTE *)v507 )
  {
    v510 = v507;
    v511 = -1LL;
    do
    {
      ++v511;
    }
    while ( v507[v511] );
    v512 = &v507[v511];
    v1293 = (LPVOID)(3LL * puResult[0]);
    if ( !GetModuleHandleExW(0, v510, (HMODULE *)&unk_1800E4370 + 3 * puResult[0]) )
    {
      v523 = -1073741702;
      goto LABEL_674;
    }
    v513 = v1293;
    v514 = 0;
    dwBytes[0] = 0;
    v515 = *((_QWORD *)&unk_1800E4370 + (_QWORD)v1293);
    if ( *(_WORD *)v515 == 23117
      && (v516 = *(int *)(v515 + 60), (unsigned int)v516 < 0x10000000)
      && (v517 = *((_QWORD *)&unk_1800E4370 + (_QWORD)v1293) + v516, v517 >= *((_QWORD *)&unk_1800E4370 + (_QWORD)v1293))
      && *(_DWORD *)v517 == 17744 )
    {
      if ( *(_WORD *)(v517 + 24) == 267 || *(_WORD *)(v517 + 24) == 523 )
      {
        *(_QWORD *)((char *)&unk_1800E4370 + 8 * (_QWORD)v1293 + 12) = *(_QWORD *)(v517 + 136);
        *((_DWORD *)&unk_1800E4370 + 2 * (_QWORD)v513 + 2) = *(_DWORD *)(v517 + 80);
        goto LABEL_663;
      }
      v514 = -1073741811;
    }
    else
    {
      v514 = -1073741701;
    }
    dwBytes[0] = v514;
LABEL_663:
    v518 = *(_DWORD *)(v512 + 1);
    v519 = 0;
    v1304 = v518;
    v507 = v512 + 3;
    while ( 1 )
    {
      LODWORD(ullAddend) = v519;
      if ( v519 >= v518 )
      {
        break;
      }
      v520 = (const CHAR *)v507;
      v521 = -1LL;
      do
      {
        ++v521;
      }
      while ( *((_BYTE *)v507 + v521) );
      v507 = (const WCHAR *)((char *)v507 + v521 + 1);
      if ( v514 >= 0 )
      {
        v522 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_1800E4370 + (_QWORD)v513), v520);
        if ( !v522 )
        {
          goto LABEL_673;
        }
        v513 = v1293;
        off_1800E2000[(unsigned int)v1297] = v522;
        v514 = dwBytes[0];
      }
      LODWORD(v1297) = v1297 + 1;
      v518 = v1304;
      v519 = ullAddend + 1;
    }
    ++puResult[0];
  }
LABEL_673:
  v523 = dwBytes[0];
LABEL_674:
  if ( lpModuleName )
  {
    v524 = GetProcessHeap();
    HeapFree(v524, 0, (LPVOID)lpModuleName);
  }
  if ( v523 >= 0 )
  {
    v467 = dword_1800E4728;
    goto LABEL_678;
  }
LABEL_643:
  v508 = 4LL;
  v509 = (HMODULE *)&unk_1800E4370;
  lpModuleName = (LPCWSTR)4;
  do
  {
    if ( *v509 )
    {
      FreeLibrary(*v509);
      v508 = (__int64)lpModuleName;
    }
    v509 += 3;
    lpModuleName = (LPCWSTR)--v508;
  }
  while ( v508 );
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
LABEL_679:
  LODWORD(v1297) = 0;
  LODWORD(v1289) = 0;
  _InterlockedExchange(&dword_1800E472C, 0);
  WORD2(v1289) = 0;
  memset(dwBytes, 0, sizeof(dwBytes));
  puResult[0] = 0;
  v1304 = 0;
  LODWORD(ullAddend) = 0;
  lpModuleName = 0LL;
  v1293 = 0LL;
  v1299 = 0LL;
  v1307 = 0;
  v1315 = 0;
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v525 = dword_1800E4728;
  if ( dword_1800E4728 )
  {
LABEL_724:
    dword_1800E4728 = v525 + 1;
    goto LABEL_725;
  }
  LODWORD(v1303) = 0;
  LODWORD(v1302) = 0;
  LODWORD(v1314) = 0;
  v526 = (char *)MemoryAlloc(0x338uLL);
  ullAugend = (ULONGLONG)v526;
  if ( !v526 )
  {
    goto LABEL_689;
  }
  v527 = 103LL;
  v528 = 0;
  v529 = v526 + 7;
  v530 = 0;
  v531 = (unsigned __int8 *)&unk_1800BCBD2;
  v532 = 0;
  v533 = -1;
  do
  {
    v534 = *(v531 - 1) | (*(v531 - 2) << 8);
    v535 = v531[2] << 8;
    v536 = *v531;
    v531 += 8;
    v537 = *(v531 - 7) | ((v536 | (v534 << 8)) << 8);
    v538 = v537 ^ v532;
    v539 = *(v531 - 3) | ((*(v531 - 4) | ((*(v531 - 5) | v535) << 8)) << 8);
    v540 = v539 ^ v530 ^ v538 ^ 0xAC987321;
    v541 = v538 ^ (__ROR4__(v540, 22) + 4991 * __ROR4__(v540 + 1419157410, 27));
    v542 = v540 ^ (43881 * __ROR4__(v541 + 133239679, 9) - __ROR4__(v541, 30));
    v543 = v541 ^ (24670 * v542 - (v542 >> 13) - 123127970);
    v544 = v542 ^ (2033 * __ROR4__(v543 ^ 0xAB69, 26) - __ROR4__(v543, 30));
    v545 = v543 ^ (133239679 - (v544 ^ 0xAB69605E));
    v546 = v544 ^ (43881 * (v545 ^ 0x137F)) ^ __ROR4__(v545, 6);
    v547 = v545 ^ (__ROR4__(v546, 30) + 24670 * __ROR4__(v546 + 133239679, 15));
    v548 = v546 ^ (2033 * __ROR4__(v547 + 1419157410, 14) - __ROR4__(v547, 24));
    v549 = v547 ^ __ROR4__(v548, 10) ^ (4991 * __ROR4__(v548 ^ 0xAB69605E, 12));
    v550 = v548 ^ (v549 >> 10) ^ (43881 * (v549 ^ 0x7F1));
    v551 = v549 ^ (2033 * (__ROR4__(~v550, 5) + 24670));
    v552 = v551 ^ (((v550 ^ (v551 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v550 ^ (v551 - 2033) ^ 0xAB6967AF, 30));
    v553 = v550 ^ (v551 - 2033) ^ 0xAB69605E ^ (__ROR4__(v552, 25) + 43881 * __ROR4__(v552 - 133239679, 6));
    v554 = v552 ^ (24670 * (v553 ^ 0x137F) + __ROR4__(v553, 9));
    v555 = v553 ^ (__ROR4__(v554, 25) + 2033 * __ROR4__(v554 ^ 0xAB69, 27));
    v556 = v554 ^ v555 ^ 0xAC987321;
    v557 = v555 ^ (4991 * __ROR4__(v556, 3) - 219010071);
    v558 = v556 ^ (24670 * __ROR4__(v557 - 133239679, 1) - __ROR4__(v557, 6));
    v559 = v557 ^ (__ROR4__(v558, 18) + 2033 * __ROR4__(v558 - 1419157410, 29));
    v560 = v558 ^ (4991 * __ROR4__(v559 - 1419157410, 17) - __ROR4__(v559, 14));
    v561 = v559 ^ (v560 >> 3) ^ (43881 * (v560 ^ 0x605E));
    v530 = v561 ^ v533;
    v533 = v539;
    v562 = v528 ^ __ROR4__(v561, 30) ^ (24670 * __ROR4__(v561 ^ 0x7F1137F, 28));
    v528 = v537;
    v532 = v560 ^ v562;
    *(v529 - 4) = v532;
    *v529 = v530;
    *(v529 - 5) = __ROR4__(v532, 8);
    v529 += 8;
    *(v529 - 9) = __ROR4__(v530, 8);
    *(v529 - 14) = __ROR4__(v532, 16);
    *(v529 - 10) = __ROR4__(v530, 16);
    *(v529 - 15) = __ROR4__(v532, 24);
    *(v529 - 11) = __ROR4__(v530, 24);
    --v527;
  }
  while ( v527 );
  v563 = 0;
  LODWORD(v2) = 0;
  v466 = v1295[0];
  v564 = 0LL;
  v64 = (void *)v1336;
  v565 = (const WCHAR *)ullAugend;
  do
  {
    v563 ^= *(_BYTE *)(ullAugend + v564++);
  }
  while ( v564 < 0x338 );
  if ( v563 != 64LL )
  {
    MemoryFree((void *)ullAugend);
    goto LABEL_689;
  }
  *(_BYTE *)(ullAugend + 823) = 0;
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  ullAugend = (ULONGLONG)v565;
  while ( 2 )
  {
    if ( *(_BYTE *)v565 )
    {
      v568 = v565;
      v569 = -1LL;
      do
      {
        ++v569;
      }
      while ( v565[v569] );
      v570 = &v565[v569];
      Size = 3LL * (unsigned int)v1314;
      if ( !GetModuleHandleExW(0, v568, (HMODULE *)&unk_1800E4370 + 3 * (unsigned int)v1314) )
      {
        v581 = -1073741702;
        goto LABEL_720;
      }
      v571 = Size;
      v572 = 0;
      LODWORD(v1302) = 0;
      v573 = *((_QWORD *)&unk_1800E4370 + Size);
      if ( *(_WORD *)v573 == 23117
        && (v574 = *(int *)(v573 + 60), (unsigned int)v574 < 0x10000000)
        && (v575 = *((_QWORD *)&unk_1800E4370 + Size) + v574, v575 >= *((_QWORD *)&unk_1800E4370 + Size))
        && *(_DWORD *)v575 == 17744 )
      {
        if ( *(_WORD *)(v575 + 24) != 267 && *(_WORD *)(v575 + 24) != 523 )
        {
          v572 = -1073741811;
          goto LABEL_707;
        }
        *(_QWORD *)((char *)&unk_1800E4370 + 8 * Size + 12) = *(_QWORD *)(v575 + 136);
        *((_DWORD *)&unk_1800E4370 + 2 * v571 + 2) = *(_DWORD *)(v575 + 80);
      }
      else
      {
        v572 = -1073741701;
LABEL_707:
        LODWORD(v1302) = v572;
      }
      v576 = *(_DWORD *)(v570 + 1);
      v577 = 0;
      v1295[0] = v576;
      v565 = v570 + 3;
      while ( 1 )
      {
        LODWORD(v1306) = v577;
        if ( v577 >= v576 )
        {
          break;
        }
        v578 = (const CHAR *)v565;
        v579 = -1LL;
        do
        {
          ++v579;
        }
        while ( *((_BYTE *)v565 + v579) );
        v565 = (const WCHAR *)((char *)v565 + v579 + 1);
        if ( v572 >= 0 )
        {
          v580 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_1800E4370 + v571), v578);
          if ( !v580 )
          {
            goto LABEL_719;
          }
          v571 = Size;
          off_1800E2000[(unsigned int)v1303] = v580;
          v572 = v1302;
        }
        LODWORD(v1303) = (_DWORD)v1303 + 1;
        v576 = v1295[0];
        v577 = v1306 + 1;
      }
      LODWORD(v1314) = v1314 + 1;
      continue;
    }
    break;
  }
LABEL_719:
  v581 = v1302;
LABEL_720:
  if ( ullAugend )
  {
    v582 = GetProcessHeap();
    HeapFree(v582, 0, (LPVOID)ullAugend);
  }
  if ( v581 >= 0 )
  {
    v525 = dword_1800E4728;
    goto LABEL_724;
  }
LABEL_689:
  v566 = 4LL;
  v567 = (HMODULE *)&unk_1800E4370;
  ullAugend = 4LL;
  do
  {
    if ( *v567 )
    {
      FreeLibrary(*v567);
      v566 = ullAugend;
    }
    v567 += 3;
    ullAugend = --v566;
  }
  while ( v566 );
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
LABEL_725:
  _InterlockedExchange(&dword_1800E472C, 0);
  memset_0(&v1389, 0, 0x70uLL);
  LOWORD(v1289) = (v466 >> 4) & 0xF;
  LODWORD(v1306) = v466 & 0xF;
  WORD1(v1289) = (v466 >> 8) & 0xF;
  WORD2(v1289) = (v466 >> 12) & 0xF;
  v1351 = 0LL;
  ullAugend = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20F8[0])(0LL, 0LL, 1027LL);
  LODWORD(v1314) = 0xFFFFFF;
  if ( ullAugend )
  {
    Size = 0LL;
    v1340 = 0LL;
    v584 = 0;
    v1341 = 0LL;
    v1288 = 0LL;
    v585 = 0;
    v1300 = 0LL;
    v1330 = 0;
    memset(v1358, 0, sizeof(v1358));
    *(_QWORD *)v1295 = 0LL;
    LODWORD(v1303) = 0;
    v1331 = 0;
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, unsigned int *))off_1800E20A0[0])(
           8LL,
           &v1330,
           0LL,
           &v1331,
           v1283) )
    {
      v587 = MemoryAlloc(2LL * v1331);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1300, v587);
      if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1300)
        || (v588 = MemoryAlloc(4LL * (v1330 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)v1295, v588),
            (v1298 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1295)) == 0) )
      {
        v584 = -2147024882;
LABEL_749:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1295);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1300);
        if ( v584 < 0 )
        {
          goto LABEL_802;
        }
        v594 = 0;
        v595 = 0;
        LODWORD(v1302) = 0;
        if ( v585 )
        {
          v596 = 0LL;
          while ( 2 )
          {
            for ( ii = 0; ii < 0x26; ii = v599 + 1 )
            {
              Ptr = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Size);
              if ( *(_DWORD *)(Ptr + v596) == *(_DWORD *)(v600 + 4LL * v599 + 816560) )
              {
                v594 = v599;
                LODWORD(v1302) = v599;
                goto LABEL_759;
              }
            }
            ++v595;
            v596 += 4LL;
            if ( v595 < v585 )
            {
              continue;
            }
            break;
          }
          v594 = 0;
        }
LABEL_759:
        v601 = v594;
        LODWORD(v1303) = 0;
        v602 = (unsigned int)dword_1800C75B0[v594];
        memset(v1411, 0, sizeof(v1411));
        if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1800E20A8[0])(v602, v1450, 85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_1800E2090[0])(v1450, 88LL, v1411) > 0 )
        {
          LODWORD(v1303) = (HIDWORD(v1411[0]) >> 27) & 1;
        }
        memset_0(v1360, 0, 0x90uLL);
        v603 = L"Segoe UI Light";
        v604 = (const wchar_t **)&v1359;
        v605 = 19LL;
        do
        {
          *v604 = v603;
          v606 = -1LL;
          do
          {
            ++v606;
          }
          while ( v603[v606] );
          ++v604;
          v603 += v606 + 1;
          --v605;
        }
        while ( v605 );
        v1293 = *(LPVOID *)&v1360[8 * byte_1800C7650[3 * v601] - 8];
        v1299 = *(_QWORD *)&v1360[8 * byte_1800C7650[3 * v601 + 1] - 8];
        *(_QWORD *)&dwBytes[1] = *(_QWORD *)&v1360[8 * byte_1800C7650[3 * v601 + 2] - 8];
        v607 = (char *)MemoryAlloc(0x1C90uLL);
        v1298 = (SIZE_T)v607;
        if ( !v607 )
        {
          goto LABEL_788;
        }
        v1295[0] = -1;
        v608 = v607 + 7;
        v609 = -1;
        v610 = (unsigned __int8 *)&unk_1800C5912;
        v611 = 0;
        v612 = 0;
        v613 = 0;
        v614 = 914LL;
        do
        {
          v615 = *(v610 - 1) | (*(v610 - 2) << 8);
          v616 = v610[2] << 8;
          v617 = *v610;
          v610 += 8;
          v618 = *(v610 - 7) | ((v617 | (v615 << 8)) << 8);
          v619 = v613 ^ v618;
          v620 = *(v610 - 3) | ((*(v610 - 4) | ((*(v610 - 5) | v616) << 8)) << 8);
          v621 = v613 ^ v618 ^ v612 ^ v620 ^ 0xAC987321;
          v622 = v619 ^ (__ROR4__(v621, 22) + 4991 * __ROR4__(v621 + 1419157410, 27));
          v623 = v621 ^ (43881 * __ROR4__(v622 + 133239679, 9) - __ROR4__(v622, 30));
          v624 = v622 ^ (24670 * v623 - (v623 >> 13) - 123127970);
          v625 = v623 ^ (2033 * __ROR4__(v624 ^ 0xAB69, 26) - __ROR4__(v624, 30));
          v626 = v624 ^ (133239679 - (v625 ^ 0xAB69605E));
          v627 = v625 ^ (43881 * (v626 ^ 0x137F)) ^ __ROR4__(v626, 6);
          v628 = v626 ^ (__ROR4__(v627, 30) + 24670 * __ROR4__(v627 + 133239679, 15));
          v629 = v627 ^ (2033 * __ROR4__(v628 + 1419157410, 14) - __ROR4__(v628, 24));
          v630 = v628 ^ __ROR4__(v629, 10) ^ (4991 * __ROR4__(v629 ^ 0xAB69605E, 12));
          v631 = v629 ^ (v630 >> 10) ^ (43881 * (v630 ^ 0x7F1));
          v632 = v630 ^ (2033 * (__ROR4__(~v631, 5) + 24670));
          v633 = v632 ^ (((v631 ^ (v632 - 2033) ^ 0xAB69605E) >> 2)
                       + 4991 * __ROR4__(v631 ^ (v632 - 2033) ^ 0xAB6967AF, 30));
          v634 = v631 ^ (v632 - 2033) ^ 0xAB69605E ^ (__ROR4__(v633, 25) + 43881 * __ROR4__(v633 - 133239679, 6));
          v635 = v633 ^ (24670 * (v634 ^ 0x137F) + __ROR4__(v634, 9));
          v636 = v634 ^ (__ROR4__(v635, 25) + 2033 * __ROR4__(v635 ^ 0xAB69, 27));
          v637 = v635 ^ v636 ^ 0xAC987321;
          v638 = v636 ^ (4991 * __ROR4__(v637, 3) - 219010071);
          v639 = v637 ^ (24670 * __ROR4__(v638 - 133239679, 1) - __ROR4__(v638, 6));
          v640 = v638 ^ (__ROR4__(v639, 18) + 2033 * __ROR4__(v639 - 1419157410, 29));
          v641 = v639 ^ (4991 * __ROR4__(v640 - 1419157410, 17) - __ROR4__(v640, 14));
          v642 = v640 ^ (v641 >> 3) ^ (43881 * (v641 ^ 0x605E));
          v643 = __ROR4__(v642, 30);
          v612 = v609 ^ v642;
          v609 = v620;
          v613 = v611 ^ v641 ^ v643 ^ (24670 * __ROR4__(v640 ^ (v641 >> 3) ^ (43881 * (v641 ^ 0x605E)) ^ 0x7F1137F, 28));
          v611 = v618;
          *(v608 - 4) = v613;
          *v608 = v612;
          *(v608 - 5) = __ROR4__(v613, 8);
          v608 += 8;
          *(v608 - 9) = __ROR4__(v612, 8);
          *(v608 - 14) = __ROR4__(v613, 16);
          *(v608 - 10) = __ROR4__(v612, 16);
          *(v608 - 15) = __ROR4__(v613, 24);
          *(v608 - 11) = __ROR4__(v612, 24);
          --v614;
        }
        while ( v614 );
        v64 = (void *)v1336;
        v644 = 0LL;
        v645 = 0LL;
        do
        {
          v646 = (__m128)_mm_loadu_si128((const __m128i *)(v644 + v1298));
          v644 += 16LL;
          v647 = _mm_xor_ps(v646, v645);
          v645 = v647;
        }
        while ( v644 < 0x1C90 );
        v648 = _mm_xor_ps(v647, (__m128)_mm_srli_si128((__m128i)v647, 8));
        v649 = _mm_xor_ps(v648, (__m128)_mm_srli_si128((__m128i)v648, 4));
        v650 = _mm_xor_ps(v649, (__m128)_mm_srli_si128((__m128i)v649, 2));
        if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v650, (__m128)_mm_srli_si128((__m128i)v650, 1))) != 127LL )
        {
          v584 = -1073425151;
          MemoryFree((void *)v1298);
          v1341 = 0LL;
          goto LABEL_802;
        }
        v1341 = 7312LL;
        v584 = 0;
        v1340 = v1298;
        v651 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1340);
        v653 = v1302;
        v654 = (__int64 *)v1358;
        v655 = v651;
        v656 = 6LL;
        do
        {
          v657 = 0;
          do
          {
            if ( v653 == v657 )
            {
              *v654 = v655;
            }
            v658 = -1LL;
            do
            {
              ++v658;
            }
            while ( *(_BYTE *)(v655 + v658) );
            v657 += v652;
            v655 += v658 + 1;
          }
          while ( v657 < 0x26 );
          ++v654;
          v656 -= v652;
        }
        while ( v656 );
        v659 = MemoryAlloc(0x18uLL);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1288, v659);
        v660 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1288);
        v1298 = v660;
        if ( v660 )
        {
          *(_OWORD *)v660 = 0LL;
          *(_QWORD *)(v660 + 16) = 0LL;
          v661 = 0;
          while ( 2 )
          {
            LODWORD(v1302) = v661;
            if ( v661 >= 3 )
            {
              lpModuleName = (LPCWSTR)v1288;
              v1389 = (int)v1303;
              v1288 = 0LL;
            }
            else
            {
              v662 = 0;
              v1300 = v661;
              while ( 1 )
              {
                if ( v662 >= 6 )
                {
                  goto LABEL_796;
                }
                if ( *((_WORD *)&puResult[-2] + v661) == word_1800C76C8[v662] )
                {
                  break;
                }
                ++v662;
              }
              v663 = *((_QWORD *)v1358 + v662);
              v664 = -1LL;
              do
              {
                ++v664;
              }
              while ( *(_BYTE *)(v663 + v664) );
              v665 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1800E20C0[0])(
                       65001LL,
                       0LL,
                       v663,
                       (unsigned int)(v664 + 1),
                       0LL,
                       0);
              v1295[0] = v665;
              if ( v665 )
              {
                v666 = MemoryAlloc(2LL * v665);
                *(_QWORD *)(v1298 + 8 * v1300) = v666;
                if ( !v666 )
                {
                  goto LABEL_788;
                }
                v667 = -1LL;
                do
                {
                  ++v667;
                }
                while ( *(_BYTE *)(v663 + v667) );
                if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, UINT))off_1800E20C0[0])(
                       65001LL,
                       0LL,
                       v663,
                       (unsigned int)(v667 + 1),
                       v666,
                       v1295[0]) )
                {
LABEL_796:
                  v661 = v1302 + 1;
                  continue;
                }
              }
              v668 = GetLastError();
              v584 = v668;
              if ( v668 > 0 )
              {
                v584 = (unsigned __int16)v668 | 0x80070000;
              }
              if ( v584 >= 0 )
              {
                v584 = -2147467259;
              }
            }
            break;
          }
        }
        else
        {
LABEL_788:
          v584 = -2147024882;
        }
LABEL_802:
        v669 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1288);
        if ( v669 )
        {
          v670 = 3LL;
          do
          {
            v671 = *v669;
            if ( *v669 )
            {
              v672 = -1LL;
              do
              {
                ++v672;
              }
              while ( *(_WORD *)&v671[2 * v672] );
              for ( jj = 2 * v672 + 2; jj; --jj )
              {
                *v671++ = 0;
              }
              MemoryFree(*v669);
            }
            ++v669;
            --v670;
          }
          while ( v670 );
        }
        if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1340) )
        {
          v674 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1340);
          for ( kk = v1341; kk; kk -= v675 )
          {
            *v674 = 0;
            v674 += v675;
          }
        }
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1288);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1340);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&Size);
        if ( v584 < 0 )
        {
          goto LABEL_915;
        }
        v677 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&lpModuleName);
        v1391 = *v677;
        v1392 = v677[1];
        v1393 = v677[2];
        v1352 = 0LL;
        LODWORD(v1352) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1800E2168)(
                              66LL,
                              0LL,
                              &v1352,
                              0LL) )
        {
          v678 = GetLastError();
          v584 = v678;
          if ( v678 > 0 )
          {
            v584 = (unsigned __int16)v678 | 0x80070000;
          }
          v1390 = 0;
          if ( v584 >= 0 )
          {
            v584 = -2147467259;
          }
          goto LABEL_915;
        }
        v679 = v1306;
        v1390 = BYTE4(v1352) & 1;
        if ( (_DWORD)v1306 == 1 )
        {
          LODWORD(v1297) = 42;
        }
        else
        {
          if ( (_DWORD)v1306 != 2 )
          {
            if ( (_DWORD)v1306 == 3 )
            {
              LODWORD(v1297) = 225;
              dwBytes[0] = 225;
            }
LABEL_828:
            v680 = 96;
            LODWORD(v1302) = 96;
            memset_0(v1440, 0, 0xDCuLL);
            v1441 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800E20E0[0])(0LL, 0xFFFFFFFFLL, v1440) )
            {
              v680 = v1442;
              v1307 = v1443;
              v1315 = v1444;
              if ( v1442 < 0x60u )
              {
                v680 = 96;
              }
              LODWORD(v1302) = v680;
            }
            v681 = *(LPVOID *)&dwBytes[1];
            if ( v679 == 1 )
            {
              v681 = v1293;
            }
            v1298 = (SIZE_T)v681;
            memset_0(v1431, 0, 0x5CuLL);
            v584 = 0;
            v1289 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20F8[0])(0LL, 0LL, 1027LL);
            if ( !v1289 )
            {
              goto LABEL_840;
            }
            v682 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20B8[0])((unsigned int)v1297, v680, 72LL);
            v1431[4] = 400;
            v1431[0] = -v682;
            v1432 = 5;
            StringCchCopyW((char *)v1433, 32LL, (char *)v1298);
            v683 = ((__int64 (__fastcall *)(_DWORD *))off_1800E2020[0])(v1431);
            if ( v683 )
            {
              v1394 = (const WCHAR *)v683;
            }
            else
            {
              v684 = GetLastError();
              v584 = v684;
              if ( v684 > 0 )
              {
                v584 = (unsigned __int16)v684 | 0x80070000;
              }
              if ( v584 >= 0 )
              {
                v584 = -2147467259;
              }
            }
            ((void (__fastcall *)(_QWORD, void *))off_1800E2160[0])(0LL, v1289);
            if ( v584 < 0 )
            {
              goto LABEL_915;
            }
            v686 = *(LPVOID *)&dwBytes[1];
            if ( (_DWORD)v1306 == 1 )
            {
              v686 = v1293;
            }
            *(_QWORD *)&dwBytes[1] = v686;
            memset_0(v1434, 0, 0x5CuLL);
            v584 = 0;
            v1298 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20F8[0])(0LL, 0LL, 1027LL);
            if ( !v1298 )
            {
              goto LABEL_840;
            }
            v687 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20B8[0])(dwBytes[0], v680, 72LL);
            v1434[4] = 400;
            v1434[0] = -v687;
            v1435 = 5;
            StringCchCopyW((char *)v1436, 32LL, *(char **)&dwBytes[1]);
            v688 = ((__int64 (__fastcall *)(_DWORD *))off_1800E2020[0])(v1434);
            if ( v688 )
            {
              v1395 = v688;
            }
            else
            {
              v689 = GetLastError();
              v584 = v689;
              if ( v689 > 0 )
              {
                v584 = (unsigned __int16)v689 | 0x80070000;
              }
              if ( v584 >= 0 )
              {
                v584 = -2147467259;
              }
            }
            ((void (__fastcall *)(_QWORD, SIZE_T))off_1800E2160[0])(0LL, v1298);
            if ( v584 < 0 )
            {
              goto LABEL_915;
            }
            v690 = 0;
            v691 = 0;
            switch ( (_DWORD)v1306 )
            {
              case 1:
                goto LABEL_859;
              case 2:
                v691 = 0;
                v690 = v1307 / 4;
                break;
              case 3:
LABEL_859:
                v690 = v1307;
                v691 = v1315;
                break;
            }
            *((_QWORD *)&v1351 + 1) = __PAIR64__(v691, v690);
            if ( (_DWORD)v1306 == 1 )
            {
              v692 = 150;
              v1304 = 42;
              puResult[0] = 150;
              LODWORD(ullAddend) = 32;
            }
            else if ( (unsigned int)(v1306 - 2) < 2 )
            {
              v692 = 0;
              v1304 = 0;
              puResult[0] = 0;
              LODWORD(ullAddend) = 0;
            }
            else
            {
              v692 = puResult[0];
            }
            v693 = v690 - v692;
            v694 = v1391;
            v1399.m128i_i32[2] = v693;
            v1398.m128i_i32[2] = v693;
            v1298 = ((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1800E2078)(ullAugend, v1394);
            LODWORD(v1303) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_1800E20D8)(
                               ullAugend,
                               v694,
                               0xFFFFFFFFLL,
                               &v1398,
                               3152,
                               0LL);
            v584 = (_DWORD)v1303 != 0 ? 0 : 0x80004005;
            if ( v1298 )
            {
              ((void (__fastcall *)(ULONGLONG, SIZE_T))off_1800E2078)(ullAugend, v1298);
            }
            if ( !(_DWORD)v1303 )
            {
              goto LABEL_915;
            }
            v695 = v1392;
            v1298 = ((__int64 (__fastcall *)(ULONGLONG, ULONGLONG))off_1800E2078)(ullAugend, v1395);
            LODWORD(v1303) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_1800E20D8)(
                               ullAugend,
                               v695,
                               0xFFFFFFFFLL,
                               &v1399,
                               3152,
                               0LL);
            v584 = (_DWORD)v1303 != 0 ? 0 : 0x80004005;
            if ( v1298 )
            {
              ((void (__fastcall *)(ULONGLONG, SIZE_T))off_1800E2078)(ullAugend, v1298);
            }
            if ( !(_DWORD)v1303 )
            {
              goto LABEL_915;
            }
            v696 = v1306;
            if ( (unsigned int)(v1306 - 2) <= 1 )
            {
              v693 = v1399.m128i_i32[2];
              if ( v1398.m128i_i32[2] > v1399.m128i_i32[2] )
              {
                v693 = v1398.m128i_i32[2];
              }
            }
            if ( v1389 )
            {
              off_1800E2150((HAM_ACTIVITY_RM_CONTEXT *)&v1398, (void *)(unsigned int)(v693 - v1398.m128i_i32[2]));
              v697 = (unsigned int)(v693 - v1399.m128i_i32[2]);
            }
            else
            {
              off_1800E2150((HAM_ACTIVITY_RM_CONTEXT *)&v1398, (void *)puResult[0]);
              v697 = puResult[0];
            }
            ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_1800E2150)(
              &v1399,
              v697,
              (unsigned int)(ullAddend + v1398.m128i_i32[3]));
            if ( (unsigned int)(v696 - 2) <= 1 )
            {
              *((_QWORD *)&v1351 + 1) = __PAIR64__(v1399.m128i_u32[3], v693);
              v1397 = -5723992;
              goto LABEL_902;
            }
            if ( v696 != 1 )
            {
              goto LABEL_902;
            }
            v1397 = 0xFFFFFF;
            memset_0(v1437, 0, 0x5CuLL);
            v584 = 0;
            v1298 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20F8[0])(0LL, 0LL, 1027LL);
            if ( v1298 )
            {
              v698 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800E20B8[0])(11LL, (unsigned int)v1302);
              v1437[4] = 400;
              v1437[0] = -v698;
              v1438 = 5;
              StringCchCopyW((char *)v1439, 32LL, (char *)v1299);
              v699 = ((__int64 (__fastcall *)(_DWORD *))off_1800E2020[0])(v1437);
              if ( v699 )
              {
                v1396 = v699;
              }
              else
              {
                v700 = GetLastError();
                v584 = v700;
                if ( v700 > 0 )
                {
                  v584 = (unsigned __int16)v700 | 0x80070000;
                }
                if ( v584 >= 0 )
                {
                  v584 = -2147467259;
                }
              }
              ((void (__fastcall *)(_QWORD, SIZE_T))off_1800E2160[0])(0LL, v1298);
              if ( v584 < 0 )
              {
                goto LABEL_915;
              }
              v701 = v1393;
              v1402 = v693;
              v702 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1800E2078)(ullAugend, v1396);
              LODWORD(v1303) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_1800E20D8)(
                                 ullAugend,
                                 v701,
                                 0xFFFFFFFFLL,
                                 &v1400,
                                 1120,
                                 0LL);
              v584 = (_DWORD)v1303 == 0 ? 0x80004005 : 0;
              if ( v702 )
              {
                ((void (__fastcall *)(ULONGLONG, __int64))off_1800E2078)(ullAugend, v702);
              }
              if ( !(_DWORD)v1303 )
              {
                goto LABEL_915;
              }
              v703 = v1302;
              v704 = v1402 + 24;
              if ( (int)(v1402 + 24) < 90 )
              {
                v704 = 90;
              }
              v1402 = v704;
              v1403 = 32;
              v1400 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20B8[0])(
                        v1400,
                        (unsigned int)v1302,
                        96LL);
              v1401 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20B8[0])(v1401, v703, 96LL);
              v1402 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20B8[0])(v1402, v703, 96LL);
              v1403 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E20B8[0])(v1403, v703, 96LL);
              if ( v1389 )
              {
                v705 = v1398.m128i_u32[0];
                if ( v1398.m128i_i32[0] >= v1399.m128i_i32[0] )
                {
                  v705 = v1399.m128i_u32[0];
                }
              }
              else
              {
                v706 = v1398.m128i_i32[2];
                if ( v1398.m128i_i32[2] <= v1399.m128i_i32[2] )
                {
                  v706 = v1399.m128i_i32[2];
                }
                v705 = v1400 + v706 - v1402;
              }
              off_1800E2150((HAM_ACTIVITY_RM_CONTEXT *)&v1400, (void *)v705);
LABEL_902:
              v707 = HIDWORD(v1351);
              v708 = DWORD2(v1351);
              LODWORD(v1302) = v1389;
              switch ( (_DWORD)v1306 )
              {
                case 1:
                  *(_QWORD *)&v1351 = 0LL;
                  goto LABEL_914;
                case 2:
                  v1417 = 0LL;
                  v1415 = 0LL;
                  v1416 = 0LL;
                  v712 = (HAM_ACTIVITY_RM_CONTEXT *)((__int64 (__fastcall *)(_QWORD))off_1800E2148[0])(0LL);
                  LODWORD(v1415) = 40;
                  if ( !(unsigned int)off_1800E2108(v712, &v1415) )
                  {
LABEL_914:
                    v584 = 0;
LABEL_915:
                    ((void (__fastcall *)(_QWORD, ULONGLONG))off_1800E2160[0])(0LL, ullAugend);
                    goto LABEL_916;
                  }
                  off_1800E2140[0](0LL, (char *)&v1416 + 4);
                  off_1800E2140[0](0LL, (char *)&v1416 + 12);
                  if ( (_DWORD)v1302 )
                  {
                    v710 = DWORD1(v1416) + 5 * HIDWORD(v1416) / 100;
                  }
                  else
                  {
                    v710 = 95 * (HIDWORD(v1416) - v708) / 100;
                  }
                  v711 = 95 * (v1417 - v707);
                  break;
                case 3:
                  v1414 = 0LL;
                  v1412 = 0LL;
                  v1413 = 0LL;
                  v709 = (HAM_ACTIVITY_RM_CONTEXT *)((__int64 (__fastcall *)(_QWORD))off_1800E2148[0])(0LL);
                  LODWORD(v1412) = 40;
                  if ( !(unsigned int)off_1800E2108(v709, &v1412) )
                  {
                    goto LABEL_914;
                  }
                  off_1800E2140[0](0LL, (char *)&v1413 + 4);
                  off_1800E2140[0](0LL, (char *)&v1413 + 12);
                  v710 = 50 * (HIDWORD(v1413) - v708) / 100;
                  v711 = 50 * (v1414 - v707);
                  break;
                default:
                  goto LABEL_914;
              }
              LODWORD(v1351) = v710;
              DWORD1(v1351) = v711 / 100;
              goto LABEL_914;
            }
LABEL_840:
            v685 = GetLastError();
            v584 = v685;
            if ( v685 > 0 )
            {
              v584 = (unsigned __int16)v685 | 0x80070000;
            }
            if ( v584 >= 0 )
            {
              v584 = -2147467259;
            }
            goto LABEL_915;
          }
          LODWORD(v1297) = 15;
        }
        dwBytes[0] = 11;
        goto LABEL_828;
      }
      v589 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1300);
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1800E20A0[0])(
             8LL,
             &v1330,
             v589,
             &v1331) )
      {
        if ( v1330 )
        {
          v591 = (_DWORD *)v1298;
          for ( mm = 0; mm < v1330; ++mm )
          {
            *v591 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800E20B0[0])(v589, 0LL);
            v593 = -1LL;
            do
            {
              ++v593;
            }
            while ( *(_WORD *)(v589 + 2 * v593) );
            ++v591;
            v589 += 2 * v593 + 2;
          }
          v64 = (void *)v1336;
          v584 = (int)v1303;
          v1298 = (SIZE_T)v591;
        }
        *(_DWORD *)v1298 = 1033;
        Size = *(_QWORD *)v1295;
        v585 = v1330 + 1;
        *(_QWORD *)v1295 = 0LL;
        goto LABEL_749;
      }
      v590 = GetLastError();
      v584 = v590;
      if ( v590 > 0 )
      {
        v584 = (unsigned __int16)v590 | 0x80070000;
      }
      v585 = 0;
    }
    else
    {
      v586 = GetLastError();
      v584 = v586;
      if ( v586 > 0 )
      {
        v584 = (unsigned __int16)v586 | 0x80070000;
      }
    }
    if ( v584 >= 0 )
    {
      v584 = -2147467259;
    }
    goto LABEL_749;
  }
  v583 = GetLastError();
  v584 = v583;
  if ( v583 > 0 )
  {
    v584 = (unsigned __int16)v583 | 0x80070000;
  }
  if ( v584 >= 0 )
  {
    v584 = -2147467259;
  }
LABEL_916:
  v713 = 1;
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v714 = dword_1800E4728;
  if ( dword_1800E4728 > 0 )
  {
    --dword_1800E4728;
    if ( v714 == 1 )
    {
      v715 = 4LL;
      v716 = (HMODULE *)&unk_1800E4370;
      v1298 = 4LL;
      do
      {
        if ( *v716 )
        {
          FreeLibrary(*v716);
          v715 = v1298;
        }
        v716 += 3;
        v1298 = --v715;
      }
      while ( v715 );
      memset_0(&unk_1800E4370, 0, 0x60uLL);
      memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
      v713 = 1;
    }
  }
  _InterlockedExchange(&dword_1800E472C, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&lpModuleName);
  if ( v584 < 0 )
  {
    goto LABEL_1051;
  }
  v717 = v1351;
  v1298 = v1351;
  v1364 = 0;
  memset_0(v1365, 0, 0x64uLL);
  v718 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1800E2050[0])(v1310, 7LL);
  if ( v718 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E2068[0])(v718, 104LL, &v1364) )
  {
    if ( v1366 != 32 || !v1367 || v1365[0] <= 0 || v1365[1] <= 0 )
    {
      v713 = 0;
    }
    if ( v713 )
    {
LABEL_934:
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_1800E2150)(&v1398, v717, HIDWORD(v1298));
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_1800E2150)(&v1399, v717, HIDWORD(v1298));
      v719 = v1306;
      if ( (_DWORD)v1306 == 1 )
      {
        v1309 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_1800E2028[0])(v1390 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_936;
    }
  }
  else
  {
    v713 = 0;
  }
  if ( (_DWORD)v1306 == 1 )
  {
    goto LABEL_934;
  }
  v719 = v1306;
LABEL_936:
  LODWORD(v1302) = off_1800E2080((HAM_ACTIVITY_RM_CONTEXT *)v1310, (void *)1);
  v720 = 2064;
  if ( v1389 )
  {
    v720 = 133138;
  }
  LODWORD(v1303) = v720;
  if ( !v713 )
  {
    if ( v1390 || (v797 = -64, v719 == 1) )
    {
      v797 = -1;
    }
    BYTE2(v1295[0]) = v797;
    v798 = 0;
    HIBYTE(v1295[0]) = 1;
    LOWORD(v1295[0]) = 0;
    LODWORD(v1297) = 0;
    dwBytes[0] = 0;
    puResult[0] = 0;
    v1298 = ((__int64 (__fastcall *)(SIZE_T))off_1800E2010[0])(v1310);
    if ( !v1298 )
    {
      goto LABEL_1025;
    }
    if ( v719 == 1 )
    {
      v799 = 0;
      v800 = v1399.m128i_i32[2] - v1399.m128i_i32[0];
      if ( v1399.m128i_i32[2] - v1399.m128i_i32[0] <= v1398.m128i_i32[2] - v1398.m128i_i32[0] )
      {
        v800 = v1398.m128i_i32[2] - v1398.m128i_i32[0];
      }
      v1307 = 0;
      v801 = v1399.m128i_i32[3] - v1398.m128i_i32[1];
      v1304 = v800;
      LODWORD(ullAddend) = v1399.m128i_i32[3] - v1398.m128i_i32[1];
      if ( v1389 )
      {
        v798 = v800 - v1398.m128i_i32[2] + v1398.m128i_i32[0];
        v799 = v798;
        LODWORD(v1297) = v798;
        puResult[0] = v1399.m128i_i32[0] + v1304 - v1399.m128i_i32[2];
        v1307 = puResult[0];
        v800 = v1304;
      }
      v1307 += v1399.m128i_i32[2] - v1399.m128i_i32[0];
      v802 = v1398.m128i_i32[2] - v1398.m128i_i32[0] + v799;
      LODWORD(v1288) = v1399.m128i_i32[1] - v1398.m128i_i32[1];
      LODWORD(Size) = v1399.m128i_i32[3] - v1398.m128i_i32[1];
      v719 = v1306;
      v1315 = v802;
      LODWORD(v1300) = v1398.m128i_i32[3] - v1398.m128i_i32[1];
    }
    else
    {
      v800 = DWORD2(v1351);
      v801 = HIDWORD(v1351);
      v798 = _mm_cvtsi128_si32(v1398);
      LODWORD(v1300) = _mm_cvtsi128_si32(_mm_srli_si128(v1398, 12));
      dwBytes[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1398, 4));
      LODWORD(Size) = _mm_cvtsi128_si32(_mm_srli_si128(v1399, 12));
      v1315 = _mm_cvtsi128_si32(_mm_srli_si128(v1398, 8));
      LODWORD(v1288) = _mm_cvtsi128_si32(_mm_srli_si128(v1399, 4));
      LODWORD(ullAddend) = HIDWORD(v1351);
      v1304 = DWORD2(v1351);
      LODWORD(v1297) = v798;
      v1307 = _mm_cvtsi128_si32(_mm_srli_si128(v1399, 8));
      puResult[0] = _mm_cvtsi128_si32(v1399);
    }
    v1418[1] = v800;
    v1418[2] = -v801;
    v1345 = 0LL;
    memset(&v1418[4], 0, 28);
    v1418[0] = 40;
    v1418[3] = 2097153;
    v803 = ((__int64 (__fastcall *)(SIZE_T, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E2018[0])(
             v1298,
             v1418,
             0LL,
             &v1345,
             0LL,
             0);
    pullResult = v803;
    if ( !v803 )
    {
      GetLastError();
      v796 = v1298;
      goto LABEL_1048;
    }
    ((void (__fastcall *)(SIZE_T, ULONGLONG))off_1800E2078)(v1298, v803);
    if ( v719 == 1 && v1309 )
    {
      v1407 = v1304;
      v1408 = ullAddend;
      v1406 = 0LL;
      ((void (__fastcall *)(SIZE_T, __int64 *))off_1800E20E8[0])(v1298, &v1406);
    }
    v804 = v1391;
    LODWORD(ullAugend) = v1390;
    lpModuleName = v1394;
    v1293 = v1391;
    v1377 = 0;
    memset_0(v1378, 0, 0x64uLL);
    v1380 = 0;
    memset_0(v1381, 0, 0x64uLL);
    v1299 = 0LL;
    dwBytes[1] = 0;
    v729 = v804 == 0LL;
    LODWORD(v1289) = 0;
    v796 = v1298;
    memset(v1428, 0, sizeof(v1428));
    v1429 = 0LL;
    v1430 = 0;
    v1409 = 0LL;
    if ( v729 )
    {
      goto LABEL_1045;
    }
    v805 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1800E2050[0])(v1298, 7LL);
    if ( !v805 )
    {
      goto LABEL_1086;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E2068[0])(v805, 104LL, &v1377) )
    {
      v1299 = v1379;
      dwBytes[1] = v1378[0];
      LODWORD(v1289) = v1378[1];
    }
    v806 = (void *)((__int64 (__fastcall *)(SIZE_T))off_1800E2010[0])(v796);
    Src = v806;
    v807 = (HAM_ACTIVITY_RM_CONTEXT *)v806;
    if ( !v806 )
    {
      GetLastError();
LABEL_1044:
      v796 = v1298;
LABEL_1045:
      v808 = pullResult;
      goto LABEL_1046;
    }
    v1315 -= v798;
    DWORD1(v1428[0]) = v1315;
    DWORD2(v1428[0]) = dwBytes[0] - v1300;
    v1346 = 0LL;
    LODWORD(v1428[0]) = 40;
    HIDWORD(v1428[0]) = 2097153;
    v824 = (const WCHAR *)((__int64 (__fastcall *)(void *, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E2018[0])(
                            v806,
                            v1428,
                            0LL,
                            &v1346,
                            0LL,
                            0);
    v1296 = v824;
    if ( v824 )
    {
      v729 = ((unsigned int (__fastcall *)(const WCHAR *, __int64, int *))off_1800E2068[0])(v824, 104LL, &v1380) == 0;
      v827 = 0LL;
      if ( !v729 )
      {
        v827 = v1382;
      }
      HIDWORD(v1409) = v1300 - dwBytes[0];
      v1312 = v827;
      DWORD2(v1409) = v1315;
      ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, LPCWSTR))off_1800E2078)(v807, v1296);
      off_1800E2080(v807, (void *)1);
      v828 = (const WCHAR *)((__int64 (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, LPCWSTR))off_1800E2078)(
                              v807,
                              lpModuleName);
      v829 = off_1800E20E8[0];
      lpModuleName = v828;
      v830 = ((__int64 (__fastcall *)(_QWORD))off_1800E2070[0])(0LL);
      ((void (__fastcall *)(void *, __int128 *, __int64))v829)(Src, &v1409, v830);
      ((void (__fastcall *)(void *, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_1800E20D8)(
        Src,
        v1293,
        0xFFFFFFFFLL,
        &v1409,
        (_DWORD)v1303,
        0LL);
      if ( (_DWORD)v1306 == 1 )
      {
        if ( (_DWORD)ullAugend )
        {
          LODWORD(ullAugend) = ((__int64 (__fastcall *)(__int64))off_1800E2118[0])(8LL);
        }
        else
        {
          LODWORD(ullAugend) = 0xFFFFFF;
        }
      }
      else
      {
        LODWORD(ullAugend) = -5723992;
      }
      v831 = 0;
      v832 = -(int)v1297;
      v833 = 0;
      v826 = 0;
      if ( (v1297 & 0x80000000) == 0LL )
      {
        v831 = v1297;
        v832 = 0;
      }
      v834 = -dwBytes[0];
      if ( (dwBytes[0] & 0x80000000) == 0 )
      {
        v833 = dwBytes[0];
        v834 = 0;
      }
      v835 = DWORD2(v1409) - v832;
      if ( DWORD2(v1409) - v832 >= (signed int)(dwBytes[1] - v831) )
      {
        v835 = dwBytes[1] - v831;
      }
      v836 = HIDWORD(v1409) - v834;
      LODWORD(v1300) = v835;
      if ( (int)(HIDWORD(v1409) - v834) >= (int)((_DWORD)v1289 - v833) )
      {
        v836 = (_DWORD)v1289 - v833;
      }
      if ( v835 > 0 && v836 > 0 )
      {
        v837 = (unsigned int)v1300;
        v838 = ullAugend;
        v1293 = (LPVOID)(4LL * SDWORD2(v1409));
        v839 = (unsigned int)v836;
        v840 = v832;
        v841 = 0;
        v1297 = v839;
        *(_QWORD *)&dwBytes[1] = (int)dwBytes[1];
        LODWORD(v1289) = 0;
        v842 = (char *)(v1312 + 4 * (v840 + (int)(DWORD2(v1409) * v834)));
        v1312 = (ULONGLONG)v842;
        v843 = v1299 + 4 * (v831 + (__int64)(int)(dwBytes[1] * v833));
        v1299 = v843;
        do
        {
          v1300 = v837;
          v844 = (unsigned __int8 *)(v842 + 2);
          v845 = v843 - (_QWORD)v842;
          v846 = v837;
          do
          {
            if ( (unsigned __int8)((*v844 + *(v844 - 2) + 2 * (unsigned int)*(v844 - 1)) >> 2) != 0xFF )
            {
              v847 = (unsigned __int8)~((*v844 + *(v844 - 2) + 2 * (unsigned int)*(v844 - 1)) >> 2);
              v848 = BYTE1(ullAugend);
              v844[v845] -= ~((*v844 + *(v844 - 2) + 2 * (unsigned int)*(v844 - 1)) >> 2) * (v838 - v844[v845]);
              v849 = v844[v845 - 1];
              v850 = (unsigned __int64)(2155905153LL * v847 * (v848 - v849)) >> 32;
              v851 = BYTE2(ullAugend);
              v844[v845 - 1] = v849 + (v850 >> 7 < 0) + (v850 >> 7);
              v852 = v844[v845 - 2];
              v853 = (unsigned __int64)(2155905153LL * v847 * (v851 - v852)) >> 32;
              v844[v845 - 2] = v852 + (v853 >> 7 < 0) + (v853 >> 7);
              v854 = v844[v845 + 1];
              v855 = v847 * (255 - v854);
              v841 = (int)v1289;
              LOBYTE(v853) = v854
                           + ((((unsigned __int64)(2155905153LL * v855) >> 32) & 0x80000000) != 0LL)
                           + ((int)((unsigned __int64)(2155905153LL * v855) >> 32) >> 7);
              v846 = v1300;
              v844[v845 + 1] = v853;
            }
            v844 += 4;
            v826 = v841;
            v1300 = --v846;
          }
          while ( v846 );
          v842 = (char *)v1293 + v1312;
          v729 = v1297-- == 1;
          v1312 += (ULONGLONG)v1293;
          LODWORD(v1289) = v841;
          v843 = v1299 + 4LL * *(_QWORD *)&dwBytes[1];
          v1299 = v843;
        }
        while ( !v729 );
        v64 = (void *)v1336;
        v66 = v1316;
      }
      ((void (__fastcall *)(LPCWSTR))off_1800E2038)(v1296);
      if ( lpModuleName )
      {
        ((void (__fastcall *)(void *, LPCWSTR))off_1800E2078)(Src, lpModuleName);
      }
    }
    else
    {
      v825 = GetLastError();
      v826 = v825;
      if ( v825 > 0 )
      {
        v826 = (unsigned __int16)v825 | 0x80070000;
      }
      if ( v826 >= 0 )
      {
        v826 = -2147467259;
      }
    }
    ((void (__fastcall *)(void *))off_1800E2030[0])(Src);
    if ( v826 < 0 )
    {
      goto LABEL_1044;
    }
    v856 = v1392;
    LODWORD(v1289) = v1390;
    v1312 = v1395;
    v1296 = (LPCWSTR)v1392;
    v1383 = 0;
    memset_0(v1384, 0, 0x64uLL);
    v1386 = 0;
    memset_0(v1387, 0, 0x64uLL);
    Src = 0LL;
    dwBytes[1] = 0;
    LODWORD(ullAugend) = 0;
    v1426 = 0LL;
    v1427 = 0;
    memset(v1425, 0, sizeof(v1425));
    v1410 = 0LL;
    if ( !v856 )
    {
      goto LABEL_1044;
    }
    v796 = v1298;
    v857 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1800E2050[0])(v1298, 7LL);
    if ( !v857 )
    {
      goto LABEL_1086;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E2068[0])(v857, 104LL, &v1383) )
    {
      Src = v1385;
      dwBytes[1] = v1384[0];
      LODWORD(ullAugend) = v1384[1];
    }
    v858 = ((__int64 (__fastcall *)(SIZE_T))off_1800E2010[0])(v796);
    v859 = (HAM_ACTIVITY_RM_CONTEXT *)v858;
    if ( !v858 )
    {
LABEL_1086:
      GetLastError();
      goto LABEL_1045;
    }
    v860 = v1288;
    v1307 -= puResult[0];
    DWORD1(v1425[0]) = v1307;
    DWORD2(v1425[0]) = v1288 - Size;
    v1348 = 0LL;
    LODWORD(v1425[0]) = 40;
    HIDWORD(v1425[0]) = 2097153;
    v861 = (const WCHAR *)((__int64 (__fastcall *)(__int64, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E2018[0])(
                            v858,
                            v1425,
                            0LL,
                            &v1348,
                            0LL,
                            0);
    lpModuleName = v861;
    if ( !v861 )
    {
      v862 = GetLastError();
      v863 = v862;
      if ( v862 > 0 )
      {
        v863 = (unsigned __int16)v862 | 0x80070000;
      }
      if ( v863 >= 0 )
      {
        v863 = -2147467259;
      }
      goto LABEL_1158;
    }
    v729 = ((unsigned int (__fastcall *)(const WCHAR *, __int64, int *))off_1800E2068[0])(v861, 104LL, &v1386) == 0;
    v864 = 0LL;
    if ( !v729 )
    {
      v864 = v1388;
    }
    HIDWORD(v1410) = Size - v860;
    v1293 = v864;
    DWORD2(v1410) = v1307;
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, LPCWSTR))off_1800E2078)(v859, lpModuleName);
    off_1800E2080(v859, (void *)1);
    v865 = ((__int64 (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, ULONGLONG))off_1800E2078)(v859, v1312);
    v866 = off_1800E20E8[0];
    v1312 = v865;
    v867 = ((__int64 (__fastcall *)(_QWORD))off_1800E2070[0])(0LL);
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, __int128 *, __int64))v866)(v859, &v1410, v867);
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800E20D8)(
      v859,
      v1296,
      0xFFFFFFFFLL,
      &v1410,
      (_DWORD)v1303,
      0LL);
    if ( (_DWORD)v1306 == 1 )
    {
      if ( !(_DWORD)v1289 )
      {
        LODWORD(v1289) = 0xFFFFFF;
LABEL_1139:
        v869 = 0;
        v870 = (int)dwBytes[1];
        v871 = -puResult[0];
        v872 = 0;
        if ( (puResult[0] & 0x80000000) == 0 )
        {
          v869 = puResult[0];
          v871 = 0;
        }
        v873 = -(int)v1288;
        LODWORD(Size) = v869;
        if ( (v1288 & 0x80000000) == 0LL )
        {
          v872 = v1288;
          v873 = 0;
        }
        LODWORD(v1288) = v872;
        v874 = dwBytes[1] - v869;
        v875 = DWORD2(v1410) - v871;
        if ( (int)(DWORD2(v1410) - v871) >= v874 )
        {
          v875 = v874;
        }
        v876 = ullAugend - v872;
        dwBytes[1] = v875;
        v877 = HIDWORD(v1410) - v873;
        v863 = 0;
        if ( HIDWORD(v1410) - v873 >= v876 )
        {
          v877 = v876;
        }
        if ( v875 > 0 && v877 > 0 )
        {
          v878 = dwBytes[1];
          v1296 = (LPCWSTR)(4LL * SDWORD2(v1410));
          v1300 = (unsigned int)v877;
          v1299 = v870;
          LODWORD(ullAugend) = 0;
          v879 = (unsigned __int8 *)v1293 + 4 * (int)v871 + 4 * (__int64)(v873 * DWORD2(v1410));
          v880 = (int)v1288 * (int)v870;
          v881 = 0;
          v1293 = v879;
          v882 = (char *)Src + 4 * (int)Size + 4 * v880;
          Src = v882;
          do
          {
            v883 = v1314;
            v884 = v879 + 2;
            v885 = v878;
            Size = v878;
            v886 = v882 - (char *)v879;
            do
            {
              if ( (unsigned __int8)((*v884 + *(v884 - 2) + 2 * (unsigned int)*(v884 - 1)) >> 2) != 0xFF )
              {
                v887 = (unsigned __int8)~((*v884 + *(v884 - 2) + 2 * (unsigned int)*(v884 - 1)) >> 2);
                v888 = BYTE1(v1289);
                v884[v886] -= ~((*v884 + *(v884 - 2) + 2 * (unsigned int)*(v884 - 1)) >> 2) * (v883 - v884[v886]);
                v889 = v884[v886 - 1];
                v890 = (unsigned __int64)(2155905153LL * v887 * (v888 - v889)) >> 32;
                v891 = BYTE2(v1289);
                v884[v886 - 1] = v889 + (v890 >> 7 < 0) + (v890 >> 7);
                v892 = v884[v886 - 2];
                v893 = (unsigned __int64)(2155905153LL * v887 * (v891 - v892)) >> 32;
                v884[v886 - 2] = v892 + (v893 >> 7 < 0) + (v893 >> 7);
                v894 = v884[v886 + 1];
                v895 = v887 * (255 - v894);
                v881 = ullAugend;
                LOBYTE(v893) = v894 + v895 / 255;
                v885 = Size;
                v884[v886 + 1] = v893;
              }
              v884 += 4;
              v863 = v881;
              Size = --v885;
            }
            while ( v885 );
            v879 = (unsigned __int8 *)v1293 + (_QWORD)v1296;
            v729 = v1300-- == 1;
            v878 = dwBytes[1];
            v1293 = (char *)v1293 + (_QWORD)v1296;
            v882 = (char *)Src + 4 * v1299;
            LODWORD(ullAugend) = v881;
            Src = v882;
          }
          while ( !v729 );
          v64 = (void *)v1336;
        }
        ((void (__fastcall *)(LPCWSTR))off_1800E2038)(lpModuleName);
        if ( v1312 )
        {
          ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, ULONGLONG))off_1800E2078)(v859, v1312);
        }
LABEL_1158:
        ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *))off_1800E2030[0])(v859);
        if ( v863 >= 0 )
        {
          v796 = v1298;
          if ( (_DWORD)v1306 == 1 )
          {
            ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, SIZE_T, _DWORD, _DWORD, int))off_1800E2000[0])(
              v1310,
              v1398.m128i_u32[0],
              v1398.m128i_u32[1],
              v1304,
              ullAddend,
              v1298,
              0,
              0,
              13369376);
          }
          else
          {
            ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, SIZE_T, _DWORD, _DWORD, unsigned int, _DWORD, UINT))off_1800E2040[0])(
              v1310,
              (unsigned int)v1351,
              DWORD1(v1351),
              v1304,
              ullAddend,
              v1298,
              0,
              0,
              v1304,
              ullAddend,
              v1295[0]);
          }
LABEL_1162:
          off_1800E2080((HAM_ACTIVITY_RM_CONTEXT *)v1310, (void *)(unsigned int)v1302);
          v808 = pullResult;
          if ( !pullResult )
          {
LABEL_1047:
            if ( !v796 )
            {
              goto LABEL_1049;
            }
LABEL_1048:
            ((void (__fastcall *)(SIZE_T))off_1800E2030[0])(v796);
            goto LABEL_1049;
          }
LABEL_1046:
          ((void (__fastcall *)(ULONGLONG))off_1800E2038)(v808);
          goto LABEL_1047;
        }
        goto LABEL_1044;
      }
      v868 = ((__int64 (__fastcall *)(__int64))off_1800E2118[0])(8LL);
    }
    else
    {
      v868 = -5723992;
    }
    LODWORD(v1289) = v868;
    LODWORD(v1314) = v868;
    goto LABEL_1139;
  }
  v721 = v1391;
  v1295[0] = v1390;
  v1298 = (SIZE_T)v1394;
  lpModuleName = (LPCWSTR)v1391;
  v1368 = 0;
  memset_0(v1369, 0, 0x64uLL);
  v1371 = 0;
  memset_0(v1372, 0, 0x64uLL);
  v1293 = 0LL;
  LODWORD(v1297) = 0;
  dwBytes[0] = 0;
  v1420 = 0LL;
  v1421 = 0;
  memset(v1419, 0, sizeof(v1419));
  v1404 = 0LL;
  if ( !v721 )
  {
    goto LABEL_1049;
  }
  v722 = v1310;
  v723 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1800E2050[0])(v1310, 7LL);
  if ( !v723 )
  {
    goto LABEL_1025;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E2068[0])(v723, 104LL, &v1368) )
  {
    v1293 = v1370;
    LODWORD(v1297) = v1369[0];
    dwBytes[0] = v1369[1];
  }
  v724 = ((__int64 (__fastcall *)(SIZE_T))off_1800E2010[0])(v722);
  v1299 = v724;
  v725 = (HAM_ACTIVITY_RM_CONTEXT *)v724;
  if ( !v724 )
  {
    goto LABEL_1025;
  }
  DWORD1(v1419[0]) = v1398.m128i_i32[2] - v1398.m128i_i32[0];
  DWORD2(v1419[0]) = v1398.m128i_i32[1] - v1398.m128i_i32[3];
  v1343 = 0LL;
  LODWORD(v1419[0]) = 40;
  HIDWORD(v1419[0]) = 2097153;
  v1289 = (void *)((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E2018[0])(
                    v724,
                    v1419,
                    0LL,
                    &v1343,
                    0LL,
                    0);
  v726 = v1289;
  if ( v1289 )
  {
    v729 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_1800E2068[0])(v1289, 104LL, &v1371) == 0;
    v730 = 0LL;
    if ( !v729 )
    {
      v730 = v1373;
    }
    DWORD2(v1404) = v1398.m128i_i32[2] - v1398.m128i_i32[0];
    HIDWORD(v1404) = v1398.m128i_i32[3] - v1398.m128i_i32[1];
    *(_QWORD *)&dwBytes[1] = v730;
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, void *))off_1800E2078)(v725, v726);
    off_1800E2080(v725, (void *)1);
    v731 = ((__int64 (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, SIZE_T))off_1800E2078)(v725, v1298);
    v732 = off_1800E20E8[0];
    v1298 = v731;
    v733 = ((__int64 (__fastcall *)(_QWORD))off_1800E2070[0])(0LL);
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, __int128 *, __int64))v732)(v725, &v1404, v733);
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800E20D8)(
      v725,
      lpModuleName,
      0xFFFFFFFFLL,
      &v1404,
      (_DWORD)v1303,
      0LL);
    if ( (_DWORD)v1306 == 1 )
    {
      if ( v1295[0] )
      {
        v1295[0] = ((__int64 (__fastcall *)(__int64))off_1800E2118[0])(8LL);
      }
      else
      {
        v1295[0] = 0xFFFFFF;
      }
    }
    else
    {
      v1295[0] = -5723992;
    }
    v734 = 0;
    v735 = -v1398.m128i_i32[0];
    v736 = 0;
    v728 = 0;
    if ( v1398.m128i_i32[0] >= 0 )
    {
      v734 = v1398.m128i_i32[0];
      v735 = 0;
    }
    v737 = -v1398.m128i_i32[1];
    if ( v1398.m128i_i32[1] >= 0 )
    {
      v736 = v1398.m128i_i32[1];
      v737 = 0;
    }
    v738 = DWORD2(v1404) - v735;
    if ( DWORD2(v1404) - v735 >= (int)v1297 - v734 )
    {
      v738 = v1297 - v734;
    }
    v739 = HIDWORD(v1404) - v737;
    puResult[0] = v738;
    if ( HIDWORD(v1404) - v737 >= (signed __int32)(dwBytes[0] - v736) )
    {
      v739 = dwBytes[0] - v736;
    }
    if ( v738 > 0 && v739 > 0 )
    {
      v740 = puResult[0];
      v741 = v1295[0];
      lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1404));
      Size = (unsigned int)v739;
      v742 = v735;
      v743 = 0;
      v744 = v1297 * v736;
      ullAugend = (int)v1297;
      LODWORD(v1297) = 0;
      v745 = (char *)(*(_QWORD *)&dwBytes[1] + 4 * (v742 + DWORD2(v1404) * v737));
      *(_QWORD *)&dwBytes[1] = v745;
      v746 = (char *)v1293 + 4 * v734 + 4 * (__int64)v744;
      v1293 = v746;
      do
      {
        v1288 = v740;
        v747 = (unsigned __int8 *)(v745 + 2);
        v748 = v746 - v745;
        v749 = v740;
        do
        {
          if ( (unsigned __int8)((*v747 + *(v747 - 2) + 2 * (unsigned int)*(v747 - 1)) >> 2) != 0xFF )
          {
            v750 = (unsigned __int8)~((*v747 + *(v747 - 2) + 2 * (unsigned int)*(v747 - 1)) >> 2);
            v751 = BYTE1(v1295[0]);
            v747[v748] -= ~((*v747 + *(v747 - 2) + 2 * (unsigned int)*(v747 - 1)) >> 2) * (v741 - v747[v748]);
            v752 = v747[v748 - 1];
            v753 = (unsigned __int64)(2155905153LL * v750 * (v751 - v752)) >> 32;
            v754 = BYTE2(v1295[0]);
            v747[v748 - 1] = v752 + (v753 >> 7 < 0) + (v753 >> 7);
            v755 = v747[v748 - 2];
            v756 = (unsigned __int64)(2155905153LL * v750 * (v754 - v755)) >> 32;
            v747[v748 - 2] = v755 + (v756 >> 7 < 0) + (v756 >> 7);
            v757 = v747[v748 + 1];
            v758 = v750 * (255 - v757);
            v743 = v1297;
            LOBYTE(v756) = v757 + v758 / 255;
            v749 = v1288;
            v747[v748 + 1] = v756;
          }
          v747 += 4;
          v728 = v743;
          v1288 = --v749;
        }
        while ( v749 );
        v745 = (char *)lpModuleName + *(_QWORD *)&dwBytes[1];
        v729 = Size-- == 1;
        *(_QWORD *)&dwBytes[1] += lpModuleName;
        LODWORD(v1297) = v743;
        v746 = (char *)v1293 + 4 * ullAugend;
        v1293 = v746;
      }
      while ( !v729 );
      v64 = (void *)v1336;
      v725 = (HAM_ACTIVITY_RM_CONTEXT *)v1299;
    }
    ((void (__fastcall *)(void *))off_1800E2038)(v1289);
    if ( v1298 )
    {
      ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, SIZE_T))off_1800E2078)(v725, v1298);
    }
  }
  else
  {
    v727 = GetLastError();
    v728 = v727;
    if ( v727 > 0 )
    {
      v728 = (unsigned __int16)v727 | 0x80070000;
    }
    if ( v728 >= 0 )
    {
      v728 = -2147467259;
    }
  }
  ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *))off_1800E2030[0])(v725);
  if ( v728 < 0 )
  {
    goto LABEL_1049;
  }
  v759 = v1392;
  v1295[0] = v1390;
  v1298 = v1395;
  lpModuleName = (LPCWSTR)v1392;
  v1361 = 0;
  memset_0(v1362, 0, 0x64uLL);
  v1374 = 0;
  memset_0(v1375, 0, 0x64uLL);
  v1293 = 0LL;
  LODWORD(v1297) = 0;
  dwBytes[0] = 0;
  v1423 = 0LL;
  v1424 = 0;
  memset(v1422, 0, sizeof(v1422));
  v1405 = 0LL;
  if ( !v759 )
  {
    goto LABEL_1049;
  }
  v760 = v1310;
  v761 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1800E2050[0])(v1310, 7LL);
  if ( !v761 )
  {
    goto LABEL_1025;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E2068[0])(v761, 104LL, &v1361) )
  {
    v1293 = v1363;
    LODWORD(v1297) = v1362[0];
    dwBytes[0] = v1362[1];
  }
  v762 = ((__int64 (__fastcall *)(SIZE_T))off_1800E2010[0])(v760);
  v763 = (HAM_ACTIVITY_RM_CONTEXT *)v762;
  if ( !v762 )
  {
LABEL_1025:
    GetLastError();
    goto LABEL_1049;
  }
  DWORD1(v1422[0]) = v1399.m128i_i32[2] - v1399.m128i_i32[0];
  DWORD2(v1422[0]) = v1399.m128i_i32[1] - v1399.m128i_i32[3];
  v1344 = 0LL;
  LODWORD(v1422[0]) = 40;
  HIDWORD(v1422[0]) = 2097153;
  v1299 = ((__int64 (__fastcall *)(__int64, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E2018[0])(
            v762,
            v1422,
            0LL,
            &v1344,
            0LL,
            0);
  v764 = v1299;
  if ( !v1299 )
  {
    v765 = GetLastError();
    v766 = v765;
    if ( v765 > 0 )
    {
      v766 = (unsigned __int16)v765 | 0x80070000;
    }
    if ( v766 >= 0 )
    {
      v766 = -2147467259;
    }
    goto LABEL_1018;
  }
  v729 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1800E2068[0])(v1299, 104LL, &v1374) == 0;
  v767 = 0LL;
  if ( !v729 )
  {
    v767 = v1376;
  }
  DWORD2(v1405) = v1399.m128i_i32[2] - v1399.m128i_i32[0];
  HIDWORD(v1405) = v1399.m128i_i32[3] - v1399.m128i_i32[1];
  v1289 = v767;
  ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, ULONGLONG))off_1800E2078)(v763, v764);
  off_1800E2080(v763, (void *)1);
  v768 = ((__int64 (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, SIZE_T))off_1800E2078)(v763, v1298);
  v769 = off_1800E20E8[0];
  v1298 = v768;
  v770 = ((__int64 (__fastcall *)(_QWORD))off_1800E2070[0])(0LL);
  ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, __int128 *, __int64))v769)(v763, &v1405, v770);
  ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800E20D8)(
    v763,
    lpModuleName,
    0xFFFFFFFFLL,
    &v1405,
    (_DWORD)v1303,
    0LL);
  if ( (_DWORD)v1306 == 1 )
  {
    if ( v1295[0] )
    {
      v771 = ((__int64 (__fastcall *)(__int64))off_1800E2118[0])(8LL);
      goto LABEL_998;
    }
    LODWORD(v1306) = 0xFFFFFF;
  }
  else
  {
    v771 = -5723992;
LABEL_998:
    LODWORD(v1306) = v771;
    LODWORD(v1314) = v771;
  }
  v772 = 0;
  v773 = -v1399.m128i_i32[0];
  v774 = 0;
  v766 = 0;
  if ( v1399.m128i_i32[0] >= 0 )
  {
    v772 = v1399.m128i_i32[0];
    v773 = 0;
  }
  v775 = -v1399.m128i_i32[1];
  if ( v1399.m128i_i32[1] >= 0 )
  {
    v774 = v1399.m128i_i32[1];
    v775 = 0;
  }
  v776 = DWORD2(v1405) - v773;
  if ( DWORD2(v1405) - v773 >= (int)v1297 - v772 )
  {
    v776 = v1297 - v772;
  }
  v777 = HIDWORD(v1405) - v775;
  LODWORD(v1303) = v776;
  if ( HIDWORD(v1405) - v775 >= (signed __int32)(dwBytes[0] - v774) )
  {
    v777 = dwBytes[0] - v774;
  }
  if ( v776 > 0 && v777 > 0 )
  {
    v778 = (unsigned int)v1303;
    lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1405));
    ullAugend = (unsigned int)v777;
    v779 = v773;
    v780 = 0;
    *(_QWORD *)&dwBytes[1] = (int)v1297;
    v1295[0] = 0;
    v781 = (unsigned __int8 *)v1289 + 4 * v779 + 4 * DWORD2(v1405) * v775;
    v1289 = v781;
    v782 = (char *)v1293 + 4 * v772 + 4 * (__int64)((int)v1297 * v774);
    v1293 = v782;
    do
    {
      v783 = v1314;
      v784 = v781 + 2;
      v785 = v778;
      Size = v778;
      v786 = v782 - (char *)v781;
      do
      {
        if ( (unsigned __int8)((*v784 + *(v784 - 2) + 2 * (unsigned int)*(v784 - 1)) >> 2) != 0xFF )
        {
          v787 = (unsigned __int8)~((*v784 + *(v784 - 2) + 2 * (unsigned int)*(v784 - 1)) >> 2);
          v788 = BYTE1(v1306);
          v784[v786] -= ~((*v784 + *(v784 - 2) + 2 * (unsigned int)*(v784 - 1)) >> 2) * (v783 - v784[v786]);
          v789 = v784[v786 - 1];
          v790 = (unsigned __int64)(2155905153LL * v787 * (v788 - v789)) >> 32;
          v791 = BYTE2(v1306);
          v784[v786 - 1] = v789 + (v790 >> 7 < 0) + (v790 >> 7);
          v792 = v784[v786 - 2];
          v793 = (unsigned __int64)(2155905153LL * v787 * (v791 - v792)) >> 32;
          v784[v786 - 2] = v792 + (v793 >> 7 < 0) + (v793 >> 7);
          v794 = v784[v786 + 1];
          v795 = v787 * (255 - v794);
          v780 = v1295[0];
          LOBYTE(v793) = v794 + v795 / 255;
          v785 = Size;
          v784[v786 + 1] = v793;
        }
        v784 += 4;
        v766 = v780;
        Size = --v785;
      }
      while ( v785 );
      v781 = (unsigned __int8 *)v1289 + (_QWORD)lpModuleName;
      v729 = ullAugend-- == 1;
      v778 = (unsigned int)v1303;
      v1289 = (char *)v1289 + (_QWORD)lpModuleName;
      v782 = (char *)v1293 + 4 * *(_QWORD *)&dwBytes[1];
      v1295[0] = v780;
      v1293 = v782;
    }
    while ( !v729 );
    v64 = (void *)v1336;
  }
  ((void (__fastcall *)(ULONGLONG))off_1800E2038)(v1299);
  if ( v1298 )
  {
    ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *, SIZE_T))off_1800E2078)(v763, v1298);
  }
LABEL_1018:
  ((void (__fastcall *)(HAM_ACTIVITY_RM_CONTEXT *))off_1800E2030[0])(v763);
  if ( v766 >= 0 )
  {
    v796 = 0LL;
    goto LABEL_1162;
  }
LABEL_1049:
  if ( v1309 )
  {
    ((void (__fastcall *)(LPVOID))off_1800E2038)(v1309);
  }
LABEL_1051:
  if ( v1391 )
  {
    v809 = -1LL;
    do
    {
      ++v809;
    }
    while ( *((_WORD *)v1391 + v809) );
    v810 = 2 * v809 + 2;
    for ( nn = v1391; v810; --v810 )
    {
      *nn++ = 0;
    }
    MemoryFree(v1391);
    v1391 = 0LL;
  }
  if ( v1392 )
  {
    v812 = -1LL;
    do
    {
      ++v812;
    }
    while ( *((_WORD *)v1392 + v812) );
    v813 = 2 * v812 + 2;
    for ( i1 = v1392; v813; --v813 )
    {
      *i1++ = 0;
    }
    MemoryFree(v1392);
    v1392 = 0LL;
  }
  v815 = v1393;
  if ( v1393 )
  {
    v816 = -1LL;
    do
    {
      ++v816;
    }
    while ( *((_WORD *)v1393 + v816) );
    v817 = 2 * v816 + 2;
    if ( v817 )
    {
      do
      {
        *v815++ = 0;
        --v817;
      }
      while ( v817 );
      v815 = v1393;
    }
    MemoryFree(v815);
    v1393 = 0LL;
  }
  if ( v1394 )
  {
    off_1800E2038();
    v1394 = 0LL;
  }
  if ( v1395 )
  {
    off_1800E2038();
    v1395 = 0LL;
  }
  if ( v1396 )
  {
    off_1800E2038();
    v1396 = 0LL;
  }
  v818 = 1LL;
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v819 = dword_1800E4728;
  if ( dword_1800E4728 > 0 )
  {
    --dword_1800E4728;
    if ( v819 == 1 )
    {
      v820 = (HMODULE *)&unk_1800E4370;
      v821 = 4LL;
      do
      {
        if ( *v820 )
        {
          FreeLibrary(*v820);
        }
        v820 += 3;
        --v821;
      }
      while ( v821 );
      memset_0(&unk_1800E4370, 0, 0x60uLL);
      memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1800E472C, 0);
  v822 = qword_1800E4720;
  LODWORD(v1289) = dword_1800E34B8;
  v823 = ((__int64 (__fastcall *)(__int64))off_1800E2098[0])(v818);
  v1445 = 0;
  v1312 = (unsigned int)(v823 - v822);
  v1446 = 0LL;
  v1449 = 0LL;
  v1447 = 0LL;
  v1448 = 0LL;
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v896 = dword_1800E4728;
  if ( dword_1800E4728 )
  {
LABEL_1208:
    dword_1800E4728 = v896 + 1;
    goto LABEL_1209;
  }
  dwBytes[1] = 0;
  LODWORD(ullAugend) = 0;
  LODWORD(Size) = 0;
  v897 = (const WCHAR *)MemoryAlloc(0x338uLL);
  v1296 = v897;
  if ( !v897 )
  {
    goto LABEL_1173;
  }
  v898 = (char *)v897 + 7;
  v899 = 0;
  v900 = (unsigned __int8 *)&unk_1800BCBD2;
  v901 = 0;
  v902 = 0;
  v2 = 103LL;
  v903 = -1;
  do
  {
    v904 = *(v900 - 1) | (*(v900 - 2) << 8);
    v905 = v900[2] << 8;
    v906 = *v900;
    v900 += 8;
    v907 = *(v900 - 7) | ((v906 | (v904 << 8)) << 8);
    v908 = v907 ^ v902;
    v909 = *(v900 - 3) | ((*(v900 - 4) | ((*(v900 - 5) | v905) << 8)) << 8);
    v910 = v909 ^ v901 ^ v908 ^ 0xAC987321;
    v911 = v908 ^ (__ROR4__(v910, 22) + 4991 * __ROR4__(v910 + 1419157410, 27));
    v912 = v910 ^ (43881 * __ROR4__(v911 + 133239679, 9) - __ROR4__(v911, 30));
    v913 = v911 ^ (24670 * v912 - (v912 >> 13) - 123127970);
    v914 = v912 ^ (2033 * __ROR4__(v913 ^ 0xAB69, 26) - __ROR4__(v913, 30));
    v915 = v913 ^ (133239679 - (v914 ^ 0xAB69605E));
    v916 = v914 ^ (43881 * (v915 ^ 0x137F)) ^ __ROR4__(v915, 6);
    v917 = v915 ^ (__ROR4__(v916, 30) + 24670 * __ROR4__(v916 + 133239679, 15));
    v918 = v916 ^ (2033 * __ROR4__(v917 + 1419157410, 14) - __ROR4__(v917, 24));
    v919 = v917 ^ __ROR4__(v918, 10) ^ (4991 * __ROR4__(v918 ^ 0xAB69605E, 12));
    v920 = v918 ^ (v919 >> 10) ^ (43881 * (v919 ^ 0x7F1));
    v921 = v919 ^ (2033 * (__ROR4__(~v920, 5) + 24670));
    v922 = v921 ^ (((v920 ^ (v921 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v920 ^ (v921 - 2033) ^ 0xAB6967AF, 30));
    v923 = v920 ^ (v921 - 2033) ^ 0xAB69605E ^ (__ROR4__(v922, 25) + 43881 * __ROR4__(v922 - 133239679, 6));
    v924 = v922 ^ (24670 * (v923 ^ 0x137F) + __ROR4__(v923, 9));
    v925 = v923 ^ (__ROR4__(v924, 25) + 2033 * __ROR4__(v924 ^ 0xAB69, 27));
    v926 = v924 ^ v925 ^ 0xAC987321;
    v927 = v925 ^ (4991 * __ROR4__(v926, 3) - 219010071);
    v928 = v926 ^ (24670 * __ROR4__(v927 - 133239679, 1) - __ROR4__(v927, 6));
    v929 = v927 ^ (__ROR4__(v928, 18) + 2033 * __ROR4__(v928 - 1419157410, 29));
    v930 = v928 ^ (4991 * __ROR4__(v929 - 1419157410, 17) - __ROR4__(v929, 14));
    v901 = v903 ^ v929 ^ (v930 >> 3) ^ (43881 * (v930 ^ 0x605E));
    v903 = v909;
    v902 = v899 ^ v930 ^ __ROR4__(v929 ^ (v930 >> 3) ^ (43881 * (v930 ^ 0x605E)), 30) ^ (24670
                                                                                       * __ROR4__(
                                                                                           v929 ^ (v930 >> 3) ^ (43881 * (v930 ^ 0x605E)) ^ 0x7F1137F,
                                                                                           28));
    v899 = v907;
    *(v898 - 4) = v902;
    *v898 = v901;
    *(v898 - 5) = __ROR4__(v902, 8);
    v898 += 8;
    *(v898 - 9) = __ROR4__(v901, 8);
    *(v898 - 14) = __ROR4__(v902, 16);
    *(v898 - 10) = __ROR4__(v901, 16);
    *(v898 - 15) = __ROR4__(v902, 24);
    *(v898 - 11) = __ROR4__(v901, 24);
    --v2;
  }
  while ( v2 );
  v931 = 0;
  v64 = (void *)v1336;
  v932 = 0LL;
  v66 = v1316;
  v933 = v1296;
  do
  {
    v931 ^= *((_BYTE *)v1296 + v932++);
  }
  while ( v932 < 0x338 );
  if ( v931 != 64LL )
  {
    MemoryFree((void *)v1296);
    goto LABEL_1173;
  }
  *((_BYTE *)v1296 + 823) = 0;
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  v1296 = v933;
  while ( 2 )
  {
    if ( *(_BYTE *)v933 )
    {
      v936 = v933;
      v937 = -1LL;
      do
      {
        ++v937;
      }
      while ( v933[v937] );
      v938 = &v933[v937];
      Src = (void *)(3LL * (unsigned int)Size);
      if ( !GetModuleHandleExW(0, v936, (HMODULE *)&unk_1800E4370 + 3 * (unsigned int)Size) )
      {
        v940 = -1073741702;
        goto LABEL_1204;
      }
      v939 = Src;
      v940 = 0;
      LODWORD(ullAugend) = 0;
      v941 = *((_QWORD *)&unk_1800E4370 + (_QWORD)Src);
      if ( *(_WORD *)v941 == 23117
        && (v942 = *(int *)(v941 + 60), (unsigned int)v942 < 0x10000000)
        && (v943 = *((_QWORD *)&unk_1800E4370 + (_QWORD)Src) + v942, v943 >= *((_QWORD *)&unk_1800E4370 + (_QWORD)Src))
        && *(_DWORD *)v943 == 17744 )
      {
        if ( *(_WORD *)(v943 + 24) != 267 && *(_WORD *)(v943 + 24) != 523 )
        {
          v940 = -1073741811;
          goto LABEL_1191;
        }
        *(_QWORD *)((char *)&unk_1800E4370 + 8 * (_QWORD)Src + 12) = *(_QWORD *)(v943 + 136);
        *((_DWORD *)&unk_1800E4370 + 2 * (_QWORD)v939 + 2) = *(_DWORD *)(v943 + 80);
      }
      else
      {
        v940 = -1073741701;
LABEL_1191:
        LODWORD(ullAugend) = v940;
      }
      v944 = *(_DWORD *)(v938 + 1);
      v945 = 0;
      LODWORD(v1288) = v944;
      v933 = v938 + 3;
      while ( 1 )
      {
        LODWORD(v1300) = v945;
        if ( v945 >= v944 )
        {
          break;
        }
        v946 = (const CHAR *)v933;
        v947 = -1LL;
        do
        {
          ++v947;
        }
        while ( *((_BYTE *)v933 + v947) );
        v933 = (const WCHAR *)((char *)v933 + v947 + 1);
        if ( v940 >= 0 )
        {
          v948 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_1800E4370 + (_QWORD)v939), v946);
          if ( !v948 )
          {
            goto LABEL_1204;
          }
          v939 = Src;
          off_1800E2000[dwBytes[1]] = v948;
          v944 = v1288;
        }
        ++dwBytes[1];
        v945 = v1300 + 1;
      }
      LODWORD(Size) = Size + 1;
      continue;
    }
    break;
  }
  v940 = ullAugend;
LABEL_1204:
  v949 = (WCHAR *)v1296;
  if ( v1296 )
  {
    v950 = GetProcessHeap();
    HeapFree(v950, 0, v949);
  }
  if ( v940 >= 0 )
  {
    v896 = dword_1800E4728;
    goto LABEL_1208;
  }
LABEL_1173:
  v934 = (HMODULE *)&unk_1800E4370;
  v935 = 4LL;
  do
  {
    if ( *v934 )
    {
      FreeLibrary(*v934);
    }
    v934 += 3;
    --v935;
  }
  while ( v935 );
  memset_0(&unk_1800E4370, 0, 0x60uLL);
  memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
LABEL_1209:
  v951 = 4LL;
  _InterlockedExchange(&dword_1800E472C, 0);
  LODWORD(v1449) = (_DWORD)v1289;
  LODWORD(v1446) = v1312;
  v1445 = 1;
  LODWORD(v1447) = -1721306479;
  DWORD2(v1446) = 1;
  LODWORD(v1448) = 1;
  DWORD2(v1447) = 1;
  DWORD2(v1448) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800E20D0)(0LL, 8225LL, 4LL, &v1445);
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v952 = dword_1800E4728;
  if ( dword_1800E4728 > 0 )
  {
    --dword_1800E4728;
    if ( v952 == 1 )
    {
      v953 = (HMODULE *)&unk_1800E4370;
      do
      {
        if ( *v953 )
        {
          FreeLibrary(*v953);
        }
        v953 += 3;
        --v951;
      }
      while ( v951 );
      memset_0(&unk_1800E4370, 0, 0x60uLL);
      memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1800E472C, 0);
  ((void (__fastcall *)(_QWORD, SIZE_T))off_1800E2160[0])(0LL, v1310);
LABEL_1219:
  SH<void *,SH_HANDLE>::Reset(&lpMem);
  LODWORD(v1289) = 0;
  *(_OWORD *)v1353 = 0LL;
  v954 = 0LL;
  v1312 = 0LL;
  v955 = GetProcessHeap();
  v956 = (ULONGLONG)HeapAlloc(v955, 8u, 0xA0uLL);
  if ( !v956 )
  {
    v956 = 0LL;
    goto LABEL_1233;
  }
  *(_OWORD *)v956 = xmmword_1800E29B0[0];
  *(_OWORD *)(v956 + 16) = xmmword_1800E29B0[1];
  *(_OWORD *)(v956 + 32) = xmmword_1800E29B0[2];
  *(_OWORD *)(v956 + 48) = xmmword_1800E29B0[3];
  *(_OWORD *)(v956 + 64) = xmmword_1800E29B0[4];
  *(_OWORD *)(v956 + 80) = xmmword_1800E29B0[5];
  *(_OWORD *)(v956 + 96) = xmmword_1800E29B0[6];
  *(_OWORD *)(v956 + 112) = xmmword_1800E29B0[7];
  *(_OWORD *)(v956 + 128) = xmmword_1800E29B0[8];
  *(_OWORD *)(v956 + 144) = xmmword_1800E29B0[9];
  v957 = GetProcessHeap();
  v958 = HeapAlloc(v957, 8u, 8uLL);
  Src = v958;
  if ( !v958 )
  {
    goto LABEL_1233;
  }
  *v958 = qword_1800E28F8;
  v1298 = __rdtsc();
  dwBytes[1] = 0;
  LODWORD(ullAugend) = 0;
  v959 = RtlUIntAdd(4u, 4u, (UINT *)&ullAugend);
  v954 = v960;
  if ( v959 < 0 )
  {
    goto LABEL_1233;
  }
  if ( RtlUIntAdd(0, ullAugend, &dwBytes[1]) < 0 )
  {
    goto LABEL_1233;
  }
  LODWORD(ullAugend) = 0;
  if ( RtlUIntAdd(v961, 0xA0u, (UINT *)&ullAugend) < 0 )
  {
    goto LABEL_1233;
  }
  if ( RtlUIntAdd(dwBytes[1], ullAugend, &dwBytes[1]) < 0 )
  {
    goto LABEL_1233;
  }
  LODWORD(ullAugend) = 0;
  if ( RtlUIntAdd(v962, v962 + 4, (UINT *)&ullAugend) < 0 )
  {
    goto LABEL_1233;
  }
  if ( RtlUIntAdd(dwBytes[1], ullAugend, &dwBytes[1]) < 0 )
  {
    goto LABEL_1233;
  }
  LODWORD(ullAugend) = 0;
  if ( RtlUIntAdd(v963, v963 + 4, (UINT *)&ullAugend) < 0 || RtlUIntAdd(dwBytes[1], ullAugend, &dwBytes[1]) < 0 )
  {
    goto LABEL_1233;
  }
  v1353[1] = dwBytes[1];
  v964 = dwBytes[1];
  v965 = GetProcessHeap();
  v966 = HeapAlloc(v965, 8u, v964);
  if ( !v966 )
  {
LABEL_1579:
    v954 = Src;
    goto LABEL_1233;
  }
  *(_QWORD *)&v1353[2] = v966;
  LODWORD(v1311) = 0;
  v1310 = 0LL;
  v1353[0] = 0;
  v954 = Src;
  lpMem = v966;
  v1296 = (LPCWSTR)v956;
  dwBytes[1] = 0;
  if ( RtlULongLongAdd((ULONGLONG)v966, 4uLL, &v1311) < 0 )
  {
    goto LABEL_1233;
  }
  if ( (unsigned __int64)(v969 + 2) > *(_QWORD *)&v1353[2] + (unsigned __int64)v1353[1] )
  {
    goto LABEL_1233;
  }
  v970 = (_DWORD *)v1311;
  v971 = v967;
  *v969 = v967;
  *v970 = v967;
  v972 = ++v1353[0];
  LODWORD(v1311) = 0;
  v1310 = 0LL;
  if ( !v968 )
  {
LABEL_1233:
    v973 = 0LL;
    goto LABEL_1234;
  }
  if ( *(_QWORD *)&v1353[2] )
  {
    v979 = *(UINT **)&v1353[2];
    v980 = 0;
    lpMem = *(LPVOID *)&v1353[2];
    while ( 1 )
    {
      dwBytes[1] = v980;
      if ( v980 >= v972 )
      {
        break;
      }
      v981 = *v979;
      LODWORD(ullAugend) = 0;
      if ( RtlUIntAdd(v971, v981, (UINT *)&ullAugend) < 0
        || RtlULongLongAdd(v982, (unsigned int)ullAugend, (ULONGLONG *)&lpMem) < 0 )
      {
        goto LABEL_1233;
      }
      v971 = 4LL;
      v979 = (UINT *)lpMem;
      v980 = dwBytes[1] + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v979, v971, &v1311) >= 0
      && (unsigned __int64)v983 + v984 + 4 <= *(_QWORD *)&v1353[2] + (unsigned __int64)v1353[1] )
    {
      *v983 = v984;
      memcpy_0((void *)v1311, (const void *)v956, v984);
      goto LABEL_1256;
    }
    goto LABEL_1233;
  }
  dwBytes[1] = 0;
  if ( RtlUIntAdd(v967, v968, &dwBytes[1]) < 0 || RtlUIntAdd(v1353[1], dwBytes[1], &v1353[1]) < 0 )
  {
    goto LABEL_1233;
  }
LABEL_1256:
  LODWORD(v1311) = 0;
  v985 = v1353[0] + 1;
  v1310 = 0LL;
  ++v1353[0];
  if ( !v954 )
  {
    goto LABEL_1233;
  }
  if ( *(_QWORD *)&v1353[2] )
  {
    v988 = *(UINT **)&v1353[2];
    v989 = 0;
    lpMem = *(LPVOID *)&v1353[2];
    while ( 1 )
    {
      dwBytes[1] = v989;
      if ( v989 >= v985 )
      {
        break;
      }
      v990 = *v988;
      LODWORD(ullAugend) = 0;
      if ( RtlUIntAdd(4u, v990, (UINT *)&ullAugend) < 0
        || RtlULongLongAdd(v991, (unsigned int)ullAugend, (ULONGLONG *)&lpMem) < 0 )
      {
        goto LABEL_1233;
      }
      v988 = (UINT *)lpMem;
      v989 = dwBytes[1] + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v988, 4uLL, &v1311) >= 0
      && (unsigned __int64)v992 + v993 + 4 <= *(_QWORD *)&v1353[2] + (unsigned __int64)v1353[1] )
    {
      *v992 = v993;
      memcpy_0((void *)v1311, v954, (unsigned int)v993);
      v986 = 1;
      v987 = 4;
      goto LABEL_1269;
    }
    goto LABEL_1233;
  }
  dwBytes[1] = 0;
  if ( RtlUIntAdd(4u, 8u, &dwBytes[1]) < 0 || RtlUIntAdd(v1353[1], dwBytes[1], &v1353[1]) < 0 )
  {
    goto LABEL_1233;
  }
LABEL_1269:
  v994 = v986 + v1353[0];
  LODWORD(v1311) = 0;
  v1353[0] += v986;
  v1310 = 0LL;
  if ( *(_QWORD *)&v1353[2] )
  {
    v997 = *(UINT **)&v1353[2];
    v998 = 0;
    lpMem = *(LPVOID *)&v1353[2];
    while ( v998 < v994 )
    {
      v999 = *v997;
      dwBytes[1] = 0;
      if ( RtlUIntAdd(4u, v999, &dwBytes[1]) < 0 || RtlULongLongAdd(v1000, dwBytes[1], (ULONGLONG *)&lpMem) < 0 )
      {
        goto LABEL_1233;
      }
      v997 = (UINT *)lpMem;
      v998 = v1001 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v997, 4uLL, &v1311) >= 0
      && (unsigned __int64)(v1002 + 3) <= *(_QWORD *)&v1353[2] + (unsigned __int64)v1353[1] )
    {
      v1003 = (_QWORD *)v1311;
      v1004 = v1298;
      *v1002 = 8;
      *v1003 = v1004;
      v1353[0] += v996 - 3;
      goto LABEL_1281;
    }
    goto LABEL_1233;
  }
  dwBytes[1] = 0;
  if ( RtlUIntAdd(v987, 8u, &dwBytes[1]) < 0 || RtlUIntAdd(v1353[1], dwBytes[1], &v1353[1]) < 0 )
  {
    goto LABEL_1233;
  }
  v1353[0] += v995;
LABEL_1281:
  dwBytes[1] = 0;
  if ( RtlUIntAdd(v996, v996, &dwBytes[1]) < 0 )
  {
    goto LABEL_1233;
  }
  LODWORD(ullAugend) = 0;
  if ( RtlUIntAdd(v1005, 8u, (UINT *)&ullAugend) < 0 || RtlUIntAdd(v1006, ullAugend, &dwBytes[1]) < 0 )
  {
    goto LABEL_1233;
  }
  v1298 = 0LL;
  LODWORD(ullAugend) = 0;
  lpMem = 0LL;
  v1310 = 0LL;
  LODWORD(Size) = 0;
  pullResult = 0LL;
  v1309 = 0LL;
  lpModuleName = 0LL;
  v1293 = (LPVOID)__rdtsc();
  v1332 = 8;
  v1007 = RtlUIntAdd(8u, v1353[1], &v1332);
  if ( v1007 < 0 )
  {
LABEL_1290:
    v1019 = v1007 | 0x10000000;
    if ( v1019 < 0 )
    {
      v1097 = v1298;
      goto LABEL_1540;
    }
    v1020 = v1298;
    v1293 = 0LL;
    if ( !v1298 )
    {
      goto LABEL_1579;
    }
    if ( !v1008 || (v1299 = v1008 + 8LL, (v1314 = (ULONGLONG)MemoryAlloc(v1299)) == 0) )
    {
      v1019 = -805306367;
      goto LABEL_1541;
    }
    v1021 = 0;
    v1285 = 0;
    v1022 = 0LL;
    if ( (_DWORD)ullAugend )
    {
      do
      {
        v1021 ^= *(_BYTE *)(v1022 + v1020);
        ++v1022;
      }
      while ( v1022 < (unsigned int)ullAugend );
      v1285 = v1021;
    }
    v1302 = v1314;
    v1023 = -1;
    lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
    LODWORD(v1288) = 0;
    v1024 = (unsigned __int8 *)v1020;
    LODWORD(v1300) = 0;
    v1025 = 0;
    v1026 = ullAugend & 7;
    if ( (ullAugend & 7) != 0 )
    {
      v1027 = 0;
      v1028 = 56;
      v1029 = 0;
      do
      {
        v1030 = *v1024++;
        LODWORD(v1288) = v1030;
        if ( v1029 >= 4 )
        {
          LODWORD(v1288) = (_DWORD)v1288 << v1028;
          v1027 |= v1288;
        }
        else
        {
          LODWORD(v1288) = (_DWORD)v1288 << (v1028 - 32);
          v1025 |= v1288;
        }
        ++v1029;
        LODWORD(v1288) = v1027;
        v1028 -= 8;
        LODWORD(v1300) = v1025;
      }
      while ( (int)v1029 < (int)v1026 );
      v1021 = v1285;
      v1025 ^= 0xB17A307A;
      v64 = (void *)v1336;
      v1032 = v1027 ^ 0x42F6B18D;
      v1303 = v1024;
      v1298 = v1020;
      v1033 = v1025;
      v1034 = v1032;
      v1035 = (_BYTE *)v1302;
      v1296 = (LPCWSTR)v956;
      v1036 = 0;
      do
      {
        v1306 = (ULONGLONG)(v1035 + 1);
        if ( v1036 >= 4 )
        {
          v1034 = __ROR4__(v1034, 24);
          v1037 = v1034;
        }
        else
        {
          v1033 = __ROR4__(v1033, 24);
          v1037 = v1033;
        }
        *v1035 = v1037;
        ++v1036;
        v1035 = (_BYTE *)v1306;
      }
      while ( v1036 < (int)v1026 );
      v1024 = (unsigned __int8 *)v1303;
      v1302 = v1306;
      LODWORD(v2) = 0;
      if ( v1026 <= 4 )
      {
        v1023 = 0;
        if ( v1026 < 4 )
        {
          v1025 = v1025 >> (8 * (4 - v1026)) << (8 * (4 - v1026));
        }
      }
      else
      {
        v1023 = v1032 >> (8 * (8 - v1026)) << (8 * (8 - v1026));
      }
    }
    v1038 = ullAugend;
    if ( (unsigned __int64)(unsigned int)ullAugend >> 3 )
    {
      v1039 = WORD1(lpMem);
      v1040 = v1024 + 2;
      v1041 = (unsigned __int64)(unsigned int)ullAugend >> 3;
      v1042 = WORD2(lpMem);
      v1043 = (_BYTE *)(v1302 + 7);
      v1044 = v1288;
      LODWORD(v1306) = WORD1(lpMem);
      do
      {
        v1045 = *(v1040 - 1) | (*(v1040 - 2) << 8);
        v1046 = v1040[2] << 8;
        v1047 = *v1040;
        v1040 += 8;
        v1048 = *(v1040 - 7) | ((v1047 | (v1045 << 8)) << 8);
        v1049 = *(v1040 - 3) | ((*(v1040 - 4) | ((*(v1040 - 5) | v1046) << 8)) << 8);
        v1050 = v1049 ^ v1023;
        v1051 = v1048 ^ v1025 ^ HIDWORD(lpMem) ^ (v1050 - 19032);
        v1052 = v1050 ^ (__ROR4__(v1051, 7) + v1039 * __ROR4__(HIDWORD(lpMem) ^ v1051, 15));
        v1053 = v1051 ^ (v1042 * __ROR4__(v1052 - 1313519016, 9) - __ROR4__(v1052, 10));
        v1054 = v1052 ^ (__ROR4__(v1053, 27) + HIWORD(lpMem) * __ROR4__(v1053 ^ v1042, 28));
        v1055 = v1053 ^ (HIDWORD(lpMem) - (v1054 ^ 0xB1B54A58));
        v1056 = v1054 ^ (WORD1(lpMem) * (v1055 - 19032) - (v1055 >> 6));
        v1057 = v1055 ^ (19032 * (v1042 ^ __ROR4__(v1056, 15)));
        v1058 = v1056 ^ (v1042 * (HIWORD(lpMem) + __ROR4__(~v1057, 3)));
        v1059 = v1057 ^ (v1058 - 19032 - HIDWORD(lpMem));
        v1060 = v1058 ^ (v1306 * (v1059 ^ HIWORD(lpMem))) ^ __ROR4__(v1059, 10);
        v1061 = v1059 ^ __ROR4__(v1060, 3) ^ (v1042 * __ROR4__(v1060 ^ 0x4A58, 26));
        v1062 = v1060 ^ (19032 * (__ROR4__(v1061, 15) - HIWORD(lpMem)));
        v1063 = v1061 ^ ((v1062 ^ (v1062 >> 14)) >> 1) ^ (19032 * (v1062 ^ HIWORD(lpMem))) ^ (19032
                                                                                            * ((8 * (v1062 - v1042)) | ((v1062 - v1042) >> 29)));
        v1064 = v1062 ^ (WORD1(lpMem) * (v1063 - v1042) - (v1063 >> 13));
        v1065 = v1063 ^ __ROR4__(v1064, 11) ^ (v1042 * __ROR4__(-1313519016 - v1064, 9));
        v1066 = v1064 ^ (v1065 + 1313519016 - HIWORD(lpMem));
        v1067 = v1065 ^ (19032 * (v1066 ^ WORD1(lpMem)) - __ROR4__(v1066, 7));
        v1068 = v1066 ^ (WORD1(lpMem) * __ROR4__(v1067 ^ HIWORD(lpMem), 28) - __ROR4__(v1067, 16));
        v1069 = v1067 ^ (__ROR4__(v1068, 4) + v1042 * __ROR4__(-1313519016 - v1068, 10));
        v1070 = v1068 ^ __ROR4__(v1069, 9) ^ (HIWORD(lpMem) * __ROR4__(v1069 + 1313519016, 4));
        v1071 = v1069 ^ (19032 * __ROR4__(v1070 ^ HIDWORD(lpMem), 24) - __ROR4__(v1070, 30));
        v1072 = v1070 ^ (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v1071, 11) - __ROR4__(v1071, 12));
        v1073 = v1300;
        LODWORD(v1300) = v1048;
        v1074 = v1071 ^ (v1072 >> 8) ^ (v1042 * (WORD1(lpMem) ^ v1072));
        v1075 = HIDWORD(lpMem) ^ 0xB1B54A58;
        v1025 = v1074 ^ v1073;
        *(v1043 - 4) = v1025;
        v1023 = v1072 ^ v1074 ^ v1044 ^ v1075;
        v1039 = WORD1(lpMem);
        v1044 = v1049;
        *v1043 = v1023;
        *(v1043 - 5) = __ROR4__(v1025, 8);
        v1043 += 8;
        *(v1043 - 9) = __ROR4__(v1023, 8);
        *(v1043 - 14) = __ROR4__(v1025, 16);
        *(v1043 - 10) = __ROR4__(v1023, 16);
        *(v1043 - 15) = __ROR4__(v1025, 24);
        *(v1043 - 11) = __ROR4__(v1023, 24);
        --v1041;
      }
      while ( v1041 );
      v1021 = v1285;
      v64 = (void *)v1336;
      LODWORD(v2) = 0;
      v66 = v1316;
      v956 = (ULONGLONG)v1296;
      v1038 = ullAugend;
    }
    v1076 = (const void *)v1314;
    *(_QWORD *)(v1314 + v1038) = v1021;
    v1077 = GetProcessHeap();
    v1078 = HeapAlloc(v1077, 8u, 0x30uLL);
    if ( v1078 )
    {
      *(_DWORD *)v1078 = v1299;
      v1079 = GetProcessHeap();
      v1080 = HeapAlloc(v1079, 8u, (unsigned int)v1299);
      if ( v1080 )
      {
        *((_QWORD *)v1078 + 1) = v1080;
        memcpy_0(v1080, v1076, (unsigned int)v1299);
        *((_DWORD *)v1078 + 4) = 160;
        v1081 = GetProcessHeap();
        v1082 = HeapAlloc(v1081, 8u, 0xA0uLL);
        if ( v1082 )
        {
          *((_QWORD *)v1078 + 3) = v1082;
          *v1082 = xmmword_1800E2900[0];
          v1082[1] = xmmword_1800E2900[1];
          v1082[2] = xmmword_1800E2900[2];
          v1082[3] = xmmword_1800E2900[3];
          v1082[4] = xmmword_1800E2900[4];
          v1082[5] = xmmword_1800E2900[5];
          v1082[6] = xmmword_1800E2900[6];
          v1082[7] = xmmword_1800E2900[7];
          v1082[8] = xmmword_1800E2900[8];
          v1082[9] = xmmword_1800E2900[9];
          *((_DWORD *)v1078 + 8) = 8;
          v1083 = GetProcessHeap();
          v1084 = HeapAlloc(v1083, 8u, 8uLL);
          if ( v1084 )
          {
            *((_QWORD *)v1078 + 5) = v1084;
            v1085 = 0;
            *v1084 = qword_1800E29A0;
            v1293 = 0LL;
LABEL_1332:
            v1299 = (ULONGLONG)Src;
            v1288 = v1298;
            v1296 = (LPCWSTR)v956;
            lpMem = v1078;
            v1091 = GetProcessHeap();
            HeapFree(v1091, 0, (LPVOID)v1314);
            v1092 = v1293;
            if ( v1293 )
            {
              Src = (void *)*((_QWORD *)v1293 + 1);
              if ( Src )
              {
                v1093 = GetProcessHeap();
                HeapFree(v1093, 0, Src);
                *((_QWORD *)v1092 + 1) = 0LL;
              }
              Src = (void *)*((_QWORD *)v1092 + 3);
              if ( Src )
              {
                v1094 = GetProcessHeap();
                HeapFree(v1094, 0, Src);
                *((_QWORD *)v1092 + 3) = 0LL;
              }
              Src = (void *)*((_QWORD *)v1092 + 5);
              if ( Src )
              {
                v1095 = GetProcessHeap();
                HeapFree(v1095, 0, Src);
                *((_QWORD *)v1092 + 5) = 0LL;
              }
              v1096 = GetProcessHeap();
              HeapFree(v1096, 0, v1092);
              lpMem = v1078;
            }
            v1019 = v1085 | 0x10000000;
            v1097 = v1288;
            v1298 = v1288;
            v956 = (ULONGLONG)v1296;
            Src = (void *)v1299;
            if ( v1019 >= 0 )
            {
              v1098 = (const void **)lpMem;
              v1333 = 0;
              LODWORD(ullAugend) = 4;
              v1099 = RtlUIntAdd(4u, *(_DWORD *)lpMem, (UINT *)&ullAugend);
              if ( v1099 >= 0 )
              {
                v1099 = RtlUIntAdd(ullAugend, v1101, (UINT *)&ullAugend);
                if ( v1099 >= 0 )
                {
                  v1099 = RtlUIntAdd(ullAugend, *((_DWORD *)v1098 + 4), (UINT *)&ullAugend);
                  if ( v1099 >= 0 )
                  {
                    v1099 = RtlUIntAdd(ullAugend, v1102, (UINT *)&ullAugend);
                    if ( v1099 >= 0 )
                    {
                      v1099 = RtlUIntAdd(ullAugend, *((_DWORD *)v1098 + 8), (UINT *)&ullAugend);
                      if ( v1099 >= 0 )
                      {
                        v1333 = ullAugend;
                        v1103 = ullAugend;
                        v1104 = GetProcessHeap();
                        v1105 = HeapAlloc(v1104, 8u, v1103);
                        v1106 = v1105;
                        if ( !v1105 )
                        {
                          v1097 = v1288;
                          v1019 = -805306345;
                          v956 = (ULONGLONG)v1296;
                          v1298 = v1288;
                          Src = (void *)v1299;
                          goto LABEL_1540;
                        }
                        Src = v1105;
                        *v1105 = *(_DWORD *)v1098;
                        v1099 = RtlULongLongAdd((ULONGLONG)v1105, 4uLL, (ULONGLONG *)&Src);
                        if ( v1099 < 0 )
                        {
                          goto LABEL_1356;
                        }
                        memcpy_0(Src, v1098[1], *(unsigned int *)v1098);
                        v1099 = RtlULongLongAdd((ULONGLONG)Src, *(unsigned int *)v1098, (ULONGLONG *)&Src);
                        if ( v1099 < 0 )
                        {
                          goto LABEL_1356;
                        }
                        v1107 = Src;
                        *(_DWORD *)Src = *((_DWORD *)v1098 + 4);
                        v1099 = RtlULongLongAdd((ULONGLONG)v1107, 4uLL, (ULONGLONG *)&Src);
                        if ( v1099 < 0
                          || (memcpy_0(Src, v1098[3], *((unsigned int *)v1098 + 4)),
                              v1099 = RtlULongLongAdd((ULONGLONG)Src, *((unsigned int *)v1098 + 4), (ULONGLONG *)&Src),
                              v1099 < 0)
                          || (v1108 = Src,
                              *(_DWORD *)Src = *((_DWORD *)v1098 + 8),
                              v1099 = RtlULongLongAdd((ULONGLONG)v1108, 4uLL, (ULONGLONG *)&Src),
                              v1099 < 0)
                          || (memcpy_0(Src, v1098[5], *((unsigned int *)v1098 + 8)),
                              v1099 = RtlULongLongAdd((ULONGLONG)Src, *((unsigned int *)v1098 + 8), (ULONGLONG *)&Src),
                              v1099 < 0) )
                        {
LABEL_1356:
                          v1109 = GetProcessHeap();
                          HeapFree(v1109, 0, v1106);
                          v1100 = v1296;
                        }
                        else
                        {
                          v1100 = v1296;
                          LODWORD(Size) = v1333;
                          v1310 = (SIZE_T)v1106;
                        }
                      }
                    }
                  }
                }
              }
              v1019 = v1099 | 0x10000000;
              v1097 = v1288;
              v1110 = (void *)v1299;
              v956 = (ULONGLONG)v1100;
              v1298 = v1288;
              Src = (void *)v1299;
              if ( v1019 >= 0 )
              {
                v1334 = 8;
                v1111 = RtlUIntAdd(8u, dwBytes[1], &v1334);
                Src = v1110;
                v1019 = v1111 | 0x10000000;
                v1298 = v1097;
                if ( v1111 >= 0 )
                {
                  v1112 = (v1334 + 7) & 0xFFFFFFF8;
                  if ( v1112 < v1334 )
                  {
                    v1019 = -1073741675;
                    v1298 = v1097;
LABEL_1366:
                    Src = v1110;
                    goto LABEL_1540;
                  }
                  v1335 = (v1334 + 7) & 0xFFFFFFF8;
                  v1019 = RtlUIntAdd(v1112, 8u, &v1335);
                  if ( v1019 < 0 )
                  {
LABEL_1365:
                    v1298 = v1097;
                    goto LABEL_1366;
                  }
                  if ( !*(_QWORD *)&v1353[2] )
                  {
                    v1019 = -1073741811;
                    goto LABEL_1365;
                  }
                  v1298 = v1097;
                  Src = v1110;
                  if ( v1353[0] <= 1 )
                  {
                    goto LABEL_1373;
                  }
                  v1113 = *(LPCWSTR *)&v1353[2];
                  v1114 = 0;
                  v1296 = *(LPCWSTR *)&v1353[2];
                  while ( 1 )
                  {
                    dwBytes[1] = v1114;
                    if ( v1114 )
                    {
                      break;
                    }
                    v1019 = RtlULongLongAdd((ULONGLONG)v1113, 4uLL, (ULONGLONG *)&v1296);
                    if ( v1019 < 0 )
                    {
                      goto LABEL_1540;
                    }
                    v1019 = RtlULongLongAdd((ULONGLONG)v1296, v1115, (ULONGLONG *)&v1296);
                    if ( v1019 < 0 )
                    {
                      goto LABEL_1540;
                    }
                    v1113 = v1296;
                    v1114 = dwBytes[1] + 1;
                  }
                  dwBytes[1] = *(_DWORD *)v1113;
                  v1019 = RtlULongLongAdd((ULONGLONG)v1113, 4uLL, (ULONGLONG *)&v1296);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  if ( v1353[0] <= 2 )
                  {
LABEL_1373:
                    v1019 = -1073741811;
                    goto LABEL_1540;
                  }
                  v1117 = *(LPCWSTR *)&v1353[2];
                  v1118 = 0;
                  v1119 = lpMem;
                  v1296 = *(LPCWSTR *)&v1353[2];
                  while ( 1 )
                  {
                    LODWORD(v1288) = v1118;
                    v1293 = v1116;
                    v1299 = v956;
                    v1300 = (SIZE_T)v1110;
                    v1306 = v1097;
                    v1314 = (ULONGLONG)v1119;
                    if ( v1118 >= 2 )
                    {
                      break;
                    }
                    LODWORD(v1300) = *(_DWORD *)v1117;
                    v1019 = RtlULongLongAdd((ULONGLONG)v1117, 4uLL, (ULONGLONG *)&v1296);
                    if ( v1019 < 0 )
                    {
                      goto LABEL_1540;
                    }
                    v1019 = RtlULongLongAdd((ULONGLONG)v1296, (unsigned int)v1300, (ULONGLONG *)&v1296);
                    if ( v1019 < 0 )
                    {
                      goto LABEL_1540;
                    }
                    v1117 = v1296;
                    v1118 = v1288 + 1;
                  }
                  v1019 = RtlULongLongAdd((ULONGLONG)v1117, 4uLL, (ULONGLONG *)&v1296);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  LODWORD(v1288) = v1120;
                  v1019 = RtlUIntAdd(v1120, v1335, (UINT *)&v1288);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  v1019 = RtlUIntAdd(v1288, v1121, (UINT *)&v1288);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  v1019 = RtlUIntAdd(v1288, dwBytes[1], (UINT *)&v1288);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  v1019 = RtlUIntAdd(v1288, v1122, (UINT *)&v1288);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  v1019 = RtlUIntAdd(v1288, v1123, (UINT *)&v1288);
                  if ( v1019 < 0 )
                  {
                    goto LABEL_1540;
                  }
                  if ( (unsigned int)v1288 > 0x400000 )
                  {
                    v1019 = -2147418113;
                    goto LABEL_1540;
                  }
                  v1124 = v1288;
                  v1125 = GetProcessHeap();
                  pullResult = (ULONGLONG)HeapAlloc(v1125, 8u, v1124);
                  if ( !pullResult )
                  {
                    pullResult = 0LL;
                    lpMem = (LPVOID)v1314;
                    Src = v1110;
                    v1019 = -805306345;
                    goto LABEL_1537;
                  }
                  v1126 = v1293;
                  hModule = 0LL;
                  v1356 = 0LL;
                  v1357 = 0LL;
                  if ( !v1293 )
                  {
                    v1019 = -2147024809;
                    v1097 = v1306;
                    lpMem = (LPVOID)v1314;
                    v1298 = v1306;
LABEL_1398:
                    v1132 = (void *)v1300;
                    v956 = v1299;
LABEL_1400:
                    Src = v1132;
                    goto LABEL_1402;
                  }
                  *((_QWORD *)&v1356 + 1) = pullResult;
                  *(_QWORD *)&v1356 = v1293;
                  LODWORD(v1357) = Size;
                  *(_QWORD *)((char *)&v1357 + 4) = v1124;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v1127 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v1128 = v1127(134LL, &v1356);
                    dwBytes[1] = v1124;
                    v1019 = v1128 | 0x10000000;
                    if ( v1128 >= 0 )
                    {
                      v1129 = DWORD1(v1357);
                      v1130 = (void *)v1314;
                      v1131 = v1306;
                      v1132 = (void *)v1300;
                      v1133 = v1299;
                      goto LABEL_1411;
                    }
                  }
                  else
                  {
                    v1134 = GetLastError();
                    v1019 = v1134;
                    if ( v1134 > 0 )
                    {
                      v1019 = (unsigned __int16)v1134 | 0x80070000;
                    }
                    dwBytes[1] = v1124;
                    if ( v1019 >= 0 )
                    {
                      v1019 = -2147467259;
                      dwBytes[1] = v1124;
                    }
                  }
                  v1310 = (SIZE_T)v1126;
                  if ( v1019 == -805306333 )
                  {
                    v1019 = -2147024774;
                    v1097 = v1306;
                    v956 = v1299;
                    lpMem = (LPVOID)v1314;
                    Src = (void *)v1300;
                    v1298 = v1306;
                    goto LABEL_1540;
                  }
                  v1131 = v1306;
                  v1130 = (void *)v1314;
                  v1097 = v1306;
                  v1132 = (void *)v1300;
                  v1133 = v1299;
                  lpMem = (LPVOID)v1314;
                  v956 = v1299;
                  v1298 = v1306;
                  Src = (void *)v1300;
                  if ( v1019 >= 0 )
                  {
                    v1129 = dwBytes[1];
LABEL_1411:
                    dwBytes[1] = 0;
                    v1135 = 0LL;
                    v1296 = (LPCWSTR)pullResult;
                    if ( v1129 < 4 )
                    {
                      v1019 = -805306306;
                      lpMem = v1130;
                      v1097 = v1131;
                      v1298 = v1131;
                      v956 = v1133;
                      goto LABEL_1400;
                    }
                    LODWORD(ullAugend) = *(_DWORD *)pullResult;
                    v1136 = RtlULongLongAdd(pullResult, 4uLL, (ULONGLONG *)&v1296);
                    if ( v1136 >= 0 )
                    {
                      v1136 = RtlUIntAdd(0, 4u, &dwBytes[1]);
                      if ( v1136 >= 0 )
                      {
                        if ( v1138 - dwBytes[1] < (unsigned int)ullAugend )
                        {
                          goto LABEL_1397;
                        }
                        v1298 = (unsigned int)ullAugend;
                        Src = (void *)v1296;
                        v1136 = RtlULongLongAdd((ULONGLONG)v1296, (unsigned int)ullAugend, (ULONGLONG *)&v1296);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        v1136 = RtlUIntAdd(dwBytes[1], ullAugend, &dwBytes[1]);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        if ( v1140 - dwBytes[1] < 4 )
                        {
                          goto LABEL_1397;
                        }
                        LODWORD(Size) = *(_DWORD *)v1296;
                        v1136 = RtlULongLongAdd((ULONGLONG)v1296, 4uLL, (ULONGLONG *)&v1296);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        v1136 = RtlUIntAdd(dwBytes[1], 4u, &dwBytes[1]);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        if ( v1141 - dwBytes[1] < (unsigned int)Size )
                        {
                          goto LABEL_1397;
                        }
                        v1310 = (unsigned int)Size;
                        lpMem = (LPVOID)v1296;
                        v1136 = RtlULongLongAdd((ULONGLONG)v1296, (unsigned int)Size, (ULONGLONG *)&v1296);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        v1136 = RtlUIntAdd(dwBytes[1], Size, &dwBytes[1]);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        if ( v1142 - dwBytes[1] < 4 )
                        {
                          goto LABEL_1397;
                        }
                        LODWORD(v1288) = *(_DWORD *)v1296;
                        v1136 = RtlULongLongAdd((ULONGLONG)v1296, 4uLL, (ULONGLONG *)&v1296);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        v1136 = RtlUIntAdd(dwBytes[1], 4u, &dwBytes[1]);
                        if ( v1136 < 0 )
                        {
                          goto LABEL_1473;
                        }
                        if ( v1143 - dwBytes[1] < (unsigned int)v1288 )
                        {
LABEL_1397:
                          v1019 = -805306306;
                          lpMem = v1137;
                          v1097 = v1139;
                          v1298 = v1139;
                          goto LABEL_1398;
                        }
                        v1136 = RtlUIntAdd(dwBytes[1], v1288, &dwBytes[1]);
                        if ( v1136 >= 0 )
                        {
                          if ( v1144 == dwBytes[1] && (unsigned int)(ullAugend + v1288 + Size) + 12LL == v1144 )
                          {
                            v1145 = GetProcessHeap();
                            v1146 = HeapAlloc(v1145, 8u, 0x30uLL);
                            v1147 = v1146;
                            if ( v1146 )
                            {
                              v1136 = 0;
                              if ( Src )
                              {
                                *(_DWORD *)v1146 = ullAugend;
                                v1148 = GetProcessHeap();
                                v1149 = HeapAlloc(v1148, 8u, v1298);
                                if ( !v1149 )
                                {
                                  goto LABEL_1442;
                                }
                                v1147[1] = v1149;
                                memcpy_0(v1149, Src, v1298);
                              }
                              else
                              {
                                *(_DWORD *)v1146 = 0;
                                v1146[1] = 0LL;
                              }
                              if ( lpMem )
                              {
                                *((_DWORD *)v1147 + 4) = Size;
                                v1150 = GetProcessHeap();
                                v1151 = HeapAlloc(v1150, 8u, v1310);
                                if ( !v1151 )
                                {
                                  goto LABEL_1442;
                                }
                                v1147[3] = v1151;
                                v1136 = 0;
                                memcpy_0(v1151, lpMem, v1310);
                              }
                              else
                              {
                                *((_DWORD *)v1147 + 4) = 0;
                                v1147[3] = 0LL;
                              }
                              if ( !v1296 )
                              {
                                *((_DWORD *)v1147 + 8) = 0;
                                v1147[5] = 0LL;
                                goto LABEL_1450;
                              }
                              v1152 = (unsigned int)v1288;
                              *((_DWORD *)v1147 + 8) = v1288;
                              v1153 = v1152;
                              Src = (void *)v1152;
                              v1154 = GetProcessHeap();
                              v1155 = HeapAlloc(v1154, 8u, v1153);
                              if ( v1155 )
                              {
                                v1147[5] = v1155;
                                v1136 = 0;
                                memcpy_0(v1155, v1296, (size_t)Src);
LABEL_1450:
                                v1135 = v1147;
                                goto LABEL_1451;
                              }
LABEL_1442:
                              v1136 = STATUS_NO_MEMORY;
                              v1296 = (LPCWSTR)v1147[1];
                              if ( v1296 )
                              {
                                v1156 = GetProcessHeap();
                                HeapFree(v1156, 0, (LPVOID)v1296);
                                v1147[1] = 0LL;
                              }
                              v1296 = (LPCWSTR)v1147[3];
                              if ( v1296 )
                              {
                                v1157 = GetProcessHeap();
                                HeapFree(v1157, 0, (LPVOID)v1296);
                                v1147[3] = 0LL;
                              }
                              v1296 = (LPCWSTR)v1147[5];
                              if ( v1296 )
                              {
                                v1158 = GetProcessHeap();
                                HeapFree(v1158, 0, (LPVOID)v1296);
                                v1147[5] = 0LL;
                              }
                              v1159 = GetProcessHeap();
                              HeapFree(v1159, 0, v1147);
LABEL_1451:
                              if ( v1136 < 0 )
                              {
                                v1160 = 0LL;
                                v1309 = 0LL;
                                if ( !v1135 )
                                {
                                  goto LABEL_1455;
                                }
                                v1177 = (void *)v1135[1];
                                if ( v1177 )
                                {
                                  v1178 = GetProcessHeap();
                                  HeapFree(v1178, 0, v1177);
                                  v1135[1] = 0LL;
                                }
                                v1179 = (void *)v1135[3];
                                if ( v1179 )
                                {
                                  v1180 = GetProcessHeap();
                                  HeapFree(v1180, 0, v1179);
                                  v1135[3] = 0LL;
                                }
                                v1181 = (void *)v1135[5];
                                if ( v1181 )
                                {
                                  v1161 = GetProcessHeap();
                                  HeapFree(v1161, 0, v1181);
                                  v1135[5] = 0LL;
                                }
                                v1162 = GetProcessHeap();
                                HeapFree(v1162, 0, v1135);
                                v1160 = 0LL;
                              }
                              else
                              {
                                v1160 = v1135;
                              }
                              v1309 = v1160;
LABEL_1455:
                              v1126 = v1293;
LABEL_1456:
                              v1019 = v1136 | 0x10000000;
                              v1097 = v1306;
                              lpMem = (LPVOID)v1314;
                              v956 = v1299;
                              v1298 = v1306;
                              Src = (void *)v1300;
                              v1310 = (SIZE_T)v1126;
                              if ( v1019 < 0 )
                              {
                                goto LABEL_1540;
                              }
                              if ( v1160 )
                              {
                                v1302 = v1160[1];
                                if ( v1302 )
                                {
                                  if ( *(_DWORD *)v1160 )
                                  {
                                    v1303 = (LPVOID)(*(unsigned int *)v1160 - 8LL);
                                    v1163 = (const WCHAR *)MemoryAlloc((SIZE_T)v1303);
                                    v1164 = v1306;
                                    v1165 = (SIZE_T)v1163;
                                    v1166 = (void *)v1314;
                                    v1097 = v1306;
                                    v1167 = (void *)v1300;
                                    v1168 = (const WCHAR *)v956;
                                    lpMem = (LPVOID)v1314;
                                    v1298 = v1306;
                                    Src = (void *)v1300;
                                    lpModuleName = v1163;
                                    v1310 = (SIZE_T)v1126;
                                    if ( !v1163 )
                                    {
LABEL_1495:
                                      v1019 = -805306367;
                                      lpModuleName = 0LL;
                                      goto LABEL_1540;
                                    }
                                    v1169 = 0;
                                    v1300 = v1165;
                                    v1306 = (unsigned __int8)v1303 & 7;
                                    v1299 = 0x7F1137FAB69605ELL;
                                    v1288 = v1302;
                                    if ( ((unsigned __int8)v1303 & 7) != 0 )
                                    {
                                      v1317 = 0;
                                      v1170 = 0;
                                      v1171 = (unsigned __int8 *)v1288;
                                      v1310 = (SIZE_T)v1126;
                                      do
                                      {
                                        v1172 = v1166;
                                        lpMem = v1166;
                                        v1298 = v1164;
                                        v1173 = v1164;
                                        v1296 = v1168;
                                        v1174 = *v1171;
                                        v956 = (ULONGLONG)v1168;
                                        ++v1171;
                                        Src = v1167;
                                        v1175 = v1167;
                                        v1176 = v1318;
                                        if ( (unsigned int)v1170 >= 4 )
                                        {
                                          v1317 |= v1174 << v1318;
                                        }
                                        else
                                        {
                                          v1176 = v1318;
                                          LODWORD(v2) = (v1174 << (v1318 - 32)) | v2;
                                        }
                                        ++v1170;
                                        v1318 = v1176 - 8;
                                        v1166 = v1172;
                                        v1164 = v1173;
                                      }
                                      while ( v1170 < (int)v1306 );
                                      v64 = (void *)v1336;
                                      v66 = v1316;
                                      v1182 = v1317 ^ 0x699A899C;
                                      dwBytes[1] = v2;
                                      v1183 = v2 ^ 0x92F65A5;
                                      LODWORD(ullAugend) = v2 ^ 0x92F65A5;
                                      v1288 = (size_t)v1171;
                                      v1184 = v1317 ^ 0x699A899C;
                                      v1169 = 0;
                                      v1185 = 0;
                                      v1186 = v1306;
                                      v1187 = (_BYTE *)v1300;
                                      do
                                      {
                                        v1293 = v1187 + 1;
                                        if ( v1185 >= 4 )
                                        {
                                          v1184 = __ROR4__(v1184, 24);
                                          v1188 = v1184;
                                        }
                                        else
                                        {
                                          v1183 = __ROR4__(v1183, 24);
                                          v1188 = v1183;
                                        }
                                        *v1187 = v1188;
                                        ++v1185;
                                        v1187 = v1293;
                                      }
                                      while ( v1185 < (int)v1186 );
                                      v1189 = ullAugend;
                                      v1190 = v1288;
                                      v1191 = (SIZE_T)v1293;
                                      LODWORD(v2) = 0;
                                      if ( v1186 <= 4 )
                                      {
                                        v1192 = 0;
                                        if ( v1186 >= 4 )
                                        {
                                          goto LABEL_1487;
                                        }
                                        v1189 = (unsigned int)ullAugend >> (8 * (4 - v1186)) << (8 * (4 - v1186));
                                      }
                                      else
                                      {
                                        v1192 = v1182 >> (8 * (8 - v1186)) << (8 * (8 - v1186));
                                      }
                                      v1190 = v1288;
                                    }
                                    else
                                    {
                                      lpMem = (LPVOID)v1314;
                                      v1175 = v1167;
                                      v1189 = 0;
                                      v1310 = (SIZE_T)v1293;
                                      v1190 = v1302;
                                      v1298 = v1164;
                                      v1192 = 0;
                                      Src = v1167;
                                      v1191 = v1300;
                                      dwBytes[1] = 0;
                                      LODWORD(ullAugend) = 0;
                                      v1296 = (LPCWSTR)v956;
                                    }
LABEL_1487:
                                    v1193 = (char *)v1303;
                                    v1293 = (LPVOID)((unsigned __int64)v1303 >> 3);
                                    if ( (unsigned __int64)v1303 >> 3 )
                                    {
                                      v1194 = HIDWORD(v1299);
                                      v1195 = (_BYTE *)(v1191 + 7);
                                      v1196 = dwBytes[1];
                                      v1197 = (unsigned __int8 *)(v1190 + 2);
                                      v2 = (__int64)v1293;
                                      LODWORD(ullAugend) = WORD2(v1299);
                                      v1198 = WORD2(v1299);
                                      LODWORD(Size) = HIDWORD(v1299) ^ 0xAB69605E;
                                      LODWORD(v1288) = 24670;
                                      do
                                      {
                                        v1199 = *(v1197 - 1) | (*(v1197 - 2) << 8);
                                        v1200 = v1197[2] << 8;
                                        v1201 = *v1197;
                                        v1197 += 8;
                                        v1202 = *(v1197 - 7) | ((v1201 | (v1199 << 8)) << 8);
                                        v1203 = *(v1197 - 3) | ((*(v1197 - 4) | ((*(v1197 - 5) | v1200) << 8)) << 8);
                                        v1204 = v1189 ^ v1202 ^ v1192 ^ Size ^ v1203;
                                        v1205 = v1189 ^ v1202 ^ (__ROR4__(v1204, 22)
                                                               + v1198 * __ROR4__(v1204 + 1419157410, 27));
                                        v1206 = v1204 ^ (WORD1(v1299) * __ROR4__(v1205 + v1194, 9) - __ROR4__(v1205, 30));
                                        v1207 = v1205 ^ (v1288 * (v1206 - v1198) - (v1206 >> 13));
                                        v1208 = v1206 ^ (HIWORD(v1299) * __ROR4__(v1207 ^ WORD1(v1299), 26)
                                                       - __ROR4__(v1207, 30));
                                        v1209 = v1207 ^ (v1194 - (v1208 ^ 0xAB69605E));
                                        v1210 = v1208 ^ (WORD1(v1299) * (v1198 ^ v1209)) ^ __ROR4__(v1209, 6);
                                        v1211 = v1209 ^ (__ROR4__(v1210, 30) + v1288 * __ROR4__(v1210 + v1194, 15));
                                        v1212 = v1210 ^ (HIWORD(v1299) * __ROR4__(v1211 + 1419157410, 14)
                                                       - __ROR4__(v1211, 24));
                                        v1213 = v1211 ^ __ROR4__(v1212, 10) ^ (ullAugend
                                                                             * __ROR4__(v1212 ^ 0xAB69605E, 12));
                                        v1214 = v1213 ^ (HIWORD(v1299)
                                                       * (v1288
                                                        + __ROR4__(
                                                            ~(v1212 ^ (v1213 >> 10) ^ (WORD1(v1299)
                                                                                     * (v1213 ^ HIWORD(v1299)))),
                                                            5)));
                                        v1215 = v1212 ^ (v1213 >> 10) ^ (WORD1(v1299) * (v1213 ^ HIWORD(v1299))) ^ (v1214 - HIWORD(v1299)) ^ 0xAB69605E;
                                        v1216 = v1214 ^ ((v1215 >> 2) + ullAugend * __ROR4__(HIWORD(v1299) ^ v1215, 30));
                                        v1217 = v1215 ^ (__ROR4__(v1216, 25) + WORD1(v1299) * __ROR4__(v1216 - v1194, 6));
                                        v1218 = v1216 ^ (v1288 * (ullAugend ^ v1217) + __ROR4__(v1217, 9));
                                        v1219 = v1217 ^ (__ROR4__(v1218, 25)
                                                       + HIWORD(v1299) * __ROR4__(WORD1(v1299) ^ v1218, 27));
                                        v1198 = ullAugend;
                                        v1220 = v1194 ^ v1218 ^ v1219 ^ 0xAB69605E;
                                        v1221 = v1219 ^ (ullAugend * (__ROR4__(v1220, 3) - WORD1(v1299)));
                                        v1222 = v1220 ^ (v1288 * __ROR4__(v1221 - v1194, 1) - __ROR4__(v1221, 6));
                                        v1223 = v1221 ^ (__ROR4__(v1222, 18)
                                                       + HIWORD(v1299) * __ROR4__(v1222 - 1419157410, 29));
                                        v1224 = v1222 ^ (ullAugend * __ROR4__(v1223 - 1419157410, 17)
                                                       - __ROR4__(v1223, 14));
                                        v1225 = v1223 ^ (v1224 >> 3) ^ (WORD1(v1299) * (v1288 ^ v1224));
                                        v1192 = v1317 ^ v1225;
                                        v1317 = v1203;
                                        v1189 = v1196 ^ v1224 ^ __ROR4__(v1225, 30) ^ (v1288
                                                                                     * __ROR4__(v1194 ^ v1225, 28));
                                        v1196 = v1202;
                                        *(v1195 - 4) = v1189;
                                        *v1195 = v1192;
                                        *(v1195 - 5) = __ROR4__(v1189, 8);
                                        v1195 += 8;
                                        *(v1195 - 9) = __ROR4__(v1192, 8);
                                        *(v1195 - 14) = __ROR4__(v1189, 16);
                                        *(v1195 - 10) = __ROR4__(v1192, 16);
                                        *(v1195 - 15) = __ROR4__(v1189, 24);
                                        *(v1195 - 11) = __ROR4__(v1192, 24);
                                        --v2;
                                      }
                                      while ( v2 );
                                      v1169 = 0;
                                      v64 = (void *)v1336;
                                      v66 = v1316;
                                      v956 = (ULONGLONG)v1296;
                                      v1175 = Src;
                                      v1193 = (char *)v1303;
                                    }
                                    v1226 = lpModuleName;
                                    v1227 = 0LL;
                                    if ( v1193 )
                                    {
                                      do
                                      {
                                        v1169 ^= *((_BYTE *)lpModuleName + v1227++);
                                      }
                                      while ( v1227 < (unsigned __int64)v1193 );
                                    }
                                    v1296 = (LPCWSTR)pullResult;
                                    v1293 = v1309;
                                    if ( v1169 != *(_QWORD *)&v1193[v1302] )
                                    {
                                      MemoryFree((void *)lpModuleName);
                                      v1097 = v1298;
                                      goto LABEL_1495;
                                    }
                                    v1228 = lpMem;
                                    v1229 = v1298;
                                    dwBytes[1] = 0;
                                    v1336 = (ULONGLONG)lpModuleName;
                                    if ( (unsigned int)v1193 >= 4 )
                                    {
                                      LODWORD(ullAugend) = *(_DWORD *)lpModuleName;
                                      v1230 = RtlULongLongAdd((ULONGLONG)lpModuleName, 4uLL, &v1336);
                                      v1309 = v1231;
                                      v1097 = v1229;
                                      pullResult = (ULONGLONG)v1296;
                                      lpModuleName = v1232;
                                      lpMem = v1233;
                                      v1298 = v1229;
                                      Src = v1175;
                                      if ( v1230 < 0 )
                                      {
                                        goto LABEL_1535;
                                      }
                                      v1234 = RtlUIntAdd(0, 4u, &dwBytes[1]);
                                      v1235 = v1293;
                                      v1230 = v1234;
                                      v1236 = v1296;
                                      v1309 = v1293;
                                      lpModuleName = v1226;
                                      pullResult = (ULONGLONG)v1296;
                                      lpMem = v1228;
                                      v1298 = v1229;
                                      Src = v1175;
                                      if ( v1234 < 0 )
                                      {
                                        goto LABEL_1535;
                                      }
                                      if ( (unsigned int)v1303 - dwBytes[1] < 4 )
                                      {
                                        goto LABEL_1516;
                                      }
                                      LODWORD(Size) = *(_DWORD *)v1336;
                                      v1230 = RtlULongLongAdd(v1336, 4uLL, &v1336);
                                      v1097 = v1229;
                                      pullResult = (ULONGLONG)v1296;
                                      lpModuleName = v1237;
                                      v1309 = v1293;
                                      lpMem = v1238;
                                      v1298 = v1229;
                                      Src = v1175;
                                      if ( v1230 < 0 )
                                      {
                                        goto LABEL_1535;
                                      }
                                      v1239 = RtlUIntAdd(dwBytes[1], 4u, &dwBytes[1]);
                                      v1235 = v1293;
                                      v1230 = v1239;
                                      v1236 = v1296;
                                      v1309 = v1293;
                                      lpModuleName = v1226;
                                      pullResult = (ULONGLONG)v1296;
                                      lpMem = v1228;
                                      v1298 = v1229;
                                      Src = v1175;
                                      if ( v1239 < 0 )
                                      {
                                        goto LABEL_1535;
                                      }
                                      if ( (int)v1303 - dwBytes[1] < (unsigned int)Size )
                                      {
LABEL_1516:
                                        pullResult = (ULONGLONG)v1236;
                                      }
                                      else
                                      {
                                        v1230 = RtlUIntAdd(dwBytes[1], Size, &dwBytes[1]);
                                        v1097 = v1229;
                                        pullResult = (ULONGLONG)v1296;
                                        lpModuleName = v1226;
                                        v1309 = v1293;
                                        lpMem = v1228;
                                        v1298 = v1229;
                                        Src = v1175;
                                        if ( v1230 < 0 )
                                        {
                                          goto LABEL_1535;
                                        }
                                        v1300 = (unsigned int)Size;
                                        if ( (unsigned __int64)v1226 + (unsigned int)v1303 >= (unsigned int)Size + v1336
                                          && (unsigned __int64)v1226
                                           + (unsigned int)v1303
                                           - (unsigned __int64)(unsigned int)Size
                                           - v1336 < 8 )
                                        {
                                          v1230 = 0;
                                          v1309 = v1293;
                                          pullResult = (ULONGLONG)v1296;
                                          v1288 = 0LL;
                                          v1306 = 0LL;
                                          v1314 = 0LL;
                                          dwBytes[1] = 0;
                                          lpModuleName = v1226;
                                          lpMem = v1228;
                                          v1298 = v1229;
                                          Src = v1175;
                                          if ( v1336 )
                                          {
                                            v1302 = v1336;
                                            v1230 = RtlULongLongAdd(v1336, v1300, &v1288);
                                            pullResult = v1242;
                                            v1097 = v1229;
                                            v1309 = v1293;
                                            lpModuleName = v1241;
                                            lpMem = v1240;
                                            v1298 = v1229;
                                            Src = v1175;
                                            if ( v1230 < 0 )
                                            {
LABEL_1527:
                                              v1252 = (unsigned int)v1289;
                                              goto LABEL_1528;
                                            }
                                            lpModuleName = v1241;
                                            v1243 = v1288;
                                            lpMem = v1240;
                                            v1244 = v1302;
                                            Src = v1175;
                                            pullResult = (ULONGLONG)v1296;
                                            v1309 = v1293;
                                            v1298 = v1229;
                                            while ( v1244 < v1243 )
                                            {
                                              v1230 = RtlULongLongAdd(v1244, 4uLL, &v1306);
                                              if ( v1230 < 0 )
                                              {
                                                goto LABEL_1527;
                                              }
                                              if ( v1306 > v1246 )
                                              {
                                                goto LABEL_1517;
                                              }
                                              v1247 = *v1245;
                                              LODWORD(v1288) = 0;
                                              v1230 = RtlUIntAdd(4u, v1247, (UINT *)&v1288);
                                              if ( v1230 < 0 )
                                              {
                                                goto LABEL_1535;
                                              }
                                              v1230 = RtlULongLongAdd(v1248, (unsigned int)v1288, &v1314);
                                              if ( v1230 < 0 )
                                              {
                                                goto LABEL_1527;
                                              }
                                              v1244 = v1314;
                                              if ( v1314 > v1243 )
                                              {
                                                goto LABEL_1517;
                                              }
                                              ++dwBytes[1];
                                            }
                                            if ( v1244 != v1243 )
                                            {
LABEL_1517:
                                              v1230 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_1535;
                                            }
                                          }
                                          if ( !(_DWORD)Size )
                                          {
                                            v1250 = v1300;
                                            v1251 = 0LL;
                                            goto LABEL_1524;
                                          }
                                          v1249 = GetProcessHeap();
                                          v1250 = v1300;
                                          v1251 = HeapAlloc(v1249, 8u, v1300);
                                          if ( v1251 )
                                          {
                                            v1230 = 0;
LABEL_1524:
                                            if ( v1336 )
                                            {
                                              memcpy_0(v1251, (const void *)v1336, v1250);
                                            }
                                            v1252 = dwBytes[1];
                                            v1097 = v1298;
                                            LODWORD(v1289) = dwBytes[1];
                                            v1312 = (ULONGLONG)v1251;
LABEL_1528:
                                            if ( v1230 < 0 || (_DWORD)ullAugend == v1252 )
                                            {
                                              goto LABEL_1535;
                                            }
                                            goto LABEL_1534;
                                          }
                                          v1097 = v1298;
                                          v1230 = STATUS_NO_MEMORY;
                                          v1312 = 0LL;
                                          LODWORD(v1289) = 0;
LABEL_1535:
                                          v1019 = v1230 | 0x10000000;
                                          goto LABEL_1540;
                                        }
                                        v1235 = v1293;
                                        pullResult = (ULONGLONG)v1296;
                                      }
                                      v1309 = v1235;
                                    }
                                    Src = v1175;
                                    v1097 = v1229;
                                    v1298 = v1229;
                                    lpMem = v1228;
                                    lpModuleName = v1226;
LABEL_1534:
                                    v1230 = STATUS_DATA_ERROR;
                                    goto LABEL_1535;
                                  }
                                }
                              }
                              v1019 = -805306355;
                              lpMem = (LPVOID)v1314;
                              v1298 = v1306;
                              Src = (void *)v1300;
LABEL_1402:
                              v1310 = (SIZE_T)v1126;
                              goto LABEL_1540;
                            }
                            v1019 = -805306345;
                            lpMem = (LPVOID)v1314;
                            Src = (void *)v1300;
                            v1309 = 0LL;
LABEL_1537:
                            v1097 = v1306;
                            v956 = v1299;
                            v1298 = v1306;
                            v1310 = (SIZE_T)v1293;
                            goto LABEL_1540;
                          }
                          goto LABEL_1397;
                        }
                      }
                    }
LABEL_1473:
                    v1160 = 0LL;
                    goto LABEL_1456;
                  }
                }
              }
            }
LABEL_1540:
            if ( !v1097 )
            {
LABEL_1542:
              v1254 = lpMem;
              if ( lpMem )
              {
                v1255 = (void *)*((_QWORD *)lpMem + 1);
                if ( v1255 )
                {
                  v1256 = GetProcessHeap();
                  HeapFree(v1256, 0, v1255);
                  v1254[1] = 0LL;
                }
                v1257 = (void *)v1254[3];
                if ( v1257 )
                {
                  v1258 = GetProcessHeap();
                  HeapFree(v1258, 0, v1257);
                  v1254[3] = 0LL;
                }
                v1259 = (void *)v1254[5];
                if ( v1259 )
                {
                  v1260 = GetProcessHeap();
                  HeapFree(v1260, 0, v1259);
                  v1254[5] = 0LL;
                }
                v1261 = GetProcessHeap();
                HeapFree(v1261, 0, v1254);
              }
              v1262 = (void *)v1310;
              if ( v1310 )
              {
                v1263 = GetProcessHeap();
                HeapFree(v1263, 0, v1262);
              }
              v1264 = (void *)pullResult;
              if ( pullResult )
              {
                v1265 = GetProcessHeap();
                HeapFree(v1265, 0, v1264);
              }
              v1266 = v1309;
              if ( v1309 )
              {
                v1267 = (void *)*((_QWORD *)v1309 + 1);
                if ( v1267 )
                {
                  v1268 = GetProcessHeap();
                  HeapFree(v1268, 0, v1267);
                  v1266[1] = 0LL;
                }
                v1269 = (void *)v1266[3];
                if ( v1269 )
                {
                  v1270 = GetProcessHeap();
                  HeapFree(v1270, 0, v1269);
                  v1266[3] = 0LL;
                }
                v1271 = (void *)v1266[5];
                if ( v1271 )
                {
                  v1272 = GetProcessHeap();
                  HeapFree(v1272, 0, v1271);
                  v1266[5] = 0LL;
                }
                v1273 = GetProcessHeap();
                HeapFree(v1273, 0, v1266);
              }
              v1274 = (WCHAR *)lpModuleName;
              if ( lpModuleName )
              {
                v1275 = GetProcessHeap();
                HeapFree(v1275, 0, v1274);
              }
              goto LABEL_1564;
            }
LABEL_1541:
            v1253 = GetProcessHeap();
            HeapFree(v1253, 0, (LPVOID)v1298);
            goto LABEL_1542;
          }
        }
      }
      v1085 = -1073741801;
      v1086 = (const WCHAR *)*((_QWORD *)v1078 + 1);
      v1293 = 0LL;
      v1296 = v1086;
      if ( v1086 )
      {
        v1087 = GetProcessHeap();
        HeapFree(v1087, 0, (LPVOID)v1296);
        *((_QWORD *)v1078 + 1) = 0LL;
      }
      v1296 = (LPCWSTR)*((_QWORD *)v1078 + 3);
      if ( v1296 )
      {
        v1088 = GetProcessHeap();
        HeapFree(v1088, 0, (LPVOID)v1296);
        *((_QWORD *)v1078 + 3) = 0LL;
      }
      v1296 = (LPCWSTR)*((_QWORD *)v1078 + 5);
      if ( v1296 )
      {
        v1089 = GetProcessHeap();
        HeapFree(v1089, 0, (LPVOID)v1296);
        *((_QWORD *)v1078 + 5) = 0LL;
      }
      v1090 = GetProcessHeap();
      HeapFree(v1090, 0, v1078);
    }
    else
    {
      v1085 = -1073741801;
    }
    v1078 = 0LL;
    goto LABEL_1332;
  }
  v1009 = (v1332 + 7) & 0xFFFFFFF8;
  if ( v1009 < v1332 )
  {
    goto LABEL_1579;
  }
  v1332 = (v1332 + 7) & 0xFFFFFFF8;
  v1010 = v1009;
  v1011 = GetProcessHeap();
  v1012 = HeapAlloc(v1011, 8u, v1010);
  v1299 = (ULONGLONG)v1012;
  if ( v1012 )
  {
    v1288 = (size_t)v1012;
    *v1012 = v1353[0];
    v1013 = RtlULongLongAdd((ULONGLONG)v1012, 4uLL, &v1288);
    v1300 = v1015;
    v1007 = v1013;
    if ( v1013 < 0
      || (v1016 = v1288,
          *(_DWORD *)v1288 = v1353[1],
          v1017 = RtlULongLongAdd(v1016, v1014, &v1288),
          v1300 = v1018,
          v1007 = v1017,
          v1017 < 0) )
    {
      v1031 = GetProcessHeap();
      HeapFree(v1031, 0, (LPVOID)v1300);
      v1008 = 0;
    }
    else
    {
      *(_QWORD *)(v1332 + v1018 - 8) = v1293;
      memcpy_0((void *)v1288, *(const void **)&v1353[2], v1353[1]);
      v1008 = v1332;
      v1298 = v1299;
      LODWORD(ullAugend) = v1332;
    }
    goto LABEL_1290;
  }
  v1019 = -805306345;
LABEL_1564:
  v973 = (void *)v1312;
  if ( v1019 >= 0 && (_DWORD)v1289 )
  {
    v954 = Src;
    if ( v1312 && RtlULongLongAdd(v1312, 4uLL, &v1312) >= 0 )
    {
      v1278 = (int *)v1312;
      if ( !v1277 )
      {
        v1278 = 0LL;
      }
      if ( v1277 == 4 && *v1278 >= 0 && (unsigned int)v1289 > 1 )
      {
        v1312 = (ULONGLONG)v973;
        for ( i2 = 0; !i2; i2 = v1281 + 1 )
        {
          if ( RtlULongLongAdd(v1276, 4uLL, &v1312) < 0 || RtlULongLongAdd(v1312, *v1280, &v1312) < 0 )
          {
            goto LABEL_1234;
          }
          v1276 = v1312;
        }
        RtlULongLongAdd(v1276, 4uLL, &v1312);
      }
    }
  }
  else
  {
    v954 = Src;
  }
LABEL_1234:
  v974 = *(void **)&v1353[2];
  *(_QWORD *)v1353 = 0LL;
  if ( *(_QWORD *)&v1353[2] )
  {
    v975 = GetProcessHeap();
    HeapFree(v975, 0, v974);
    *(_QWORD *)&v1353[2] = 0LL;
  }
  if ( v973 )
  {
    v976 = GetProcessHeap();
    HeapFree(v976, 0, v973);
  }
  if ( v956 )
  {
    v977 = GetProcessHeap();
    HeapFree(v977, 0, (LPVOID)v956);
  }
  if ( v954 )
  {
    v978 = GetProcessHeap();
    HeapFree(v978, 0, v954);
  }
LABEL_1242:
  v67 = v1321;
  v65 = 0LL;
  hMem[0] = v64;
  v61 = 4LL;
LABEL_52:
  while ( _InterlockedCompareExchange(&dword_1800E472C, 1, 0) )
  {
    ;
  }
  v68 = dword_1800E4728;
  if ( dword_1800E4728 > 0 )
  {
    --dword_1800E4728;
    if ( v68 == 1 )
    {
      v1282 = (HMODULE *)&unk_1800E4370;
      do
      {
        if ( *v1282 )
        {
          FreeLibrary(*v1282);
        }
        v1282 += 3;
        --v61;
      }
      while ( v61 );
      memset_0(&unk_1800E4370, 0, 0x60uLL);
      memcpy_0(off_1800E2000, off_1800B5F90, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1800E472C, 0);
  if ( v65 )
  {
    LocalFree(v65);
  }
  if ( v66 < 0 )
  {
    switch ( v66 )
    {
      case -805306316:
        v1320 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1320 = -1073418201;
        break;
      case -805306306:
        v1320 = -1073418200;
        break;
      default:
        v1320 = v66;
        if ( v66 == -2147024774 )
        {
          goto LABEL_102;
        }
        break;
    }
    v69 = v1319;
LABEL_59:
    v3 = v1320;
  }
  else
  {
    if ( v67 == 4 )
    {
      v69 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)hMem);
      goto LABEL_59;
    }
LABEL_102:
    v69 = v1319;
    v3 = -1073418210;
  }
  if ( hMem[0] )
  {
    LocalFree(hMem[0]);
    hMem[0] = 0LL;
  }
  if ( v3 < 0 )
  {
    v69 = 0;
    if ( v3 == -1073418222 )
    {
      v3 = 0;
    }
  }
  LOBYTE(v2) = v69 == 1;
  *v1337 = v2;
  `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedCachedValue = v2;
  `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedQueried = 1;
LABEL_107:
  ReleaseSRWLockExclusive(&`CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedLock);
  return (unsigned int)v3;
}
