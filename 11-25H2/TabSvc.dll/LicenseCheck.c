/*
 * XREFs of ?LicenseCheck@@YAHXZ
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 * Callees:
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

__int64 LicenseCheck(void)
{
  int *v0; // r14
  unsigned int v1; // r13d
  int v2; // eax
  char *v3; // rbx
  int v4; // eax
  _BYTE *v5; // r12
  unsigned int v6; // esi
  unsigned __int8 *v7; // r14
  unsigned int v8; // r11d
  __int64 v9; // r15
  int v10; // ebx
  int v11; // r10d
  int v12; // r9d
  int v13; // ecx
  int v14; // r10d
  int v15; // r11d
  int v16; // r9d
  unsigned int v17; // r8d
  int v18; // r11d
  unsigned int v19; // r8d
  int v20; // r11d
  int v21; // r8d
  unsigned int v22; // r11d
  int v23; // r8d
  int v24; // r11d
  int v25; // r8d
  unsigned int v26; // r11d
  int v27; // edx
  int v28; // r11d
  unsigned int v29; // esi
  int v30; // r11d
  int v31; // esi
  int v32; // r11d
  int v33; // esi
  unsigned int v34; // edi
  int v35; // esi
  int v36; // edi
  int v37; // esi
  unsigned int v38; // edi
  int v39; // esi
  int v40; // r11d
  int v41; // ecx
  WCHAR *v42; // rbx
  char v43; // al
  unsigned __int64 v44; // rcx
  int v45; // r15d
  __int64 v46; // rbx
  HMODULE *v47; // rdi
  __int64 v48; // rdx
  void * near **v49; // rax
  unsigned int (__fastcall **v50)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  unsigned int v64; // r12d
  __int64 v65; // rax
  const WCHAR *v66; // rdx
  UINT v67; // esi
  WCHAR *v68; // rbx
  char *v69; // rdi
  __int64 v70; // rcx
  unsigned __int64 v71; // rcx
  UINT v72; // eax
  const CHAR *v73; // rdx
  __int64 v74; // rax
  void **ProcAddress; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v77; // rsi
  void *v78; // rbx
  int v79; // r12d
  signed int v80; // r15d
  WARBIRD_DELAY_LOAD *v81; // rcx
  wchar_t *v82; // rdi
  signed int LastError; // eax
  unsigned int (__fastcall *v84)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  DWORD CurrentThreadId; // eax
  WARBIRD_DELAY_LOAD *v86; // rcx
  bool v87; // sf
  void *v88; // rdi
  signed int v89; // eax
  HANDLE CurrentProcess; // rax
  bool v91; // sf
  __int64 v92; // rbx
  void *v93; // r15
  int v94; // r12d
  UINT v95; // esi
  unsigned __int8 *v96; // r11
  _QWORD *v97; // rbx
  HANDLE v98; // rax
  WCHAR *v99; // rdi
  HANDLE v100; // rax
  WCHAR *v101; // rdi
  HANDLE v102; // rax
  HANDLE v103; // rax
  HANDLE v104; // rax
  HANDLE v105; // rax
  DWORD ModuleFileNameW; // eax
  unsigned int v107; // r14d
  __int64 v108; // rcx
  NTSTATUS v109; // eax
  NTSTATUS v110; // eax
  UINT v111; // r10d
  NTSTATUS v112; // eax
  UINT v113; // r9d
  UINT v114; // r10d
  int v115; // r11d
  NTSTATUS v116; // eax
  UINT v117; // r10d
  int v118; // r11d
  NTSTATUS v119; // eax
  size_t v120; // rdx
  const wchar_t *v121; // rcx
  int v122; // r11d
  UINT v123; // r10d
  NTSTATUS v124; // eax
  UINT v125; // r10d
  int v126; // r11d
  NTSTATUS v127; // eax
  UINT v128; // r10d
  int v129; // r11d
  NTSTATUS v130; // eax
  int v131; // r11d
  UINT v132; // edi
  HANDLE v133; // rax
  LPVOID v134; // rax
  LPCWSTR v135; // r9
  UINT v136; // eax
  UINT v137; // edi
  NTSTATUS v138; // eax
  UINT v139; // edi
  UINT v140; // edi
  UINT *v141; // r9
  UINT v142; // r10d
  _DWORD *v143; // rax
  UINT *v144; // r10
  UINT v145; // edx
  ULONGLONG v146; // r10
  _DWORD *v147; // r10
  size_t v148; // r11
  NTSTATUS v149; // eax
  ULONGLONG v150; // r11
  UINT v151; // edi
  UINT v152; // edi
  size_t v153; // rdx
  const wchar_t *v154; // rcx
  UINT v155; // edi
  UINT *v156; // r9
  UINT v157; // r11d
  UINT v158; // edx
  ULONGLONG v159; // r9
  int v160; // r11d
  unsigned int *v161; // r9
  unsigned int v162; // r10d
  UINT *v163; // r9
  UINT v164; // r10d
  UINT v165; // edx
  ULONGLONG v166; // r9
  int v167; // r10d
  _DWORD *v168; // r9
  STRSAFE_PCNZWCH *v169; // rax
  UINT v170; // r11d
  UINT *v171; // r9
  UINT v172; // r11d
  UINT v173; // edx
  UINT v174; // ecx
  ULONGLONG v175; // r9
  int v176; // r11d
  _DWORD *v177; // r9
  __int64 v178; // r10
  void *v179; // rcx
  NTSTATUS v180; // eax
  UINT v181; // r10d
  UINT v182; // edi
  UINT v183; // edi
  UINT v184; // r10d
  UINT *v185; // r9
  UINT v186; // r10d
  UINT v187; // edx
  ULONGLONG v188; // r9
  int v189; // r10d
  UINT *v190; // r9
  int *v191; // rax
  UINT *v192; // r9
  UINT v193; // r10d
  UINT v194; // edx
  ULONGLONG v195; // r9
  int v196; // r10d
  UINT *v197; // r9
  UINT *v198; // rax
  UINT v199; // ecx
  UINT v200; // edi
  UINT v201; // r10d
  UINT v202; // r10d
  UINT v203; // r10d
  UINT v204; // r10d
  UINT v205; // r10d
  NTSTATUS v206; // r12d
  UINT v207; // ecx
  UINT v208; // edi
  HANDLE v209; // rax
  char *v210; // rax
  char *v211; // rdi
  unsigned int v212; // r9d
  ULONGLONG v213; // rcx
  HANDLE v214; // rax
  unsigned __int64 v215; // rdi
  char *v216; // rdx
  unsigned __int8 v217; // al
  unsigned __int64 v218; // rcx
  unsigned int v219; // r11d
  int v220; // edi
  unsigned int v221; // r8d
  unsigned __int8 *v222; // r9
  char *v223; // rcx
  int v224; // r10d
  int v225; // r8d
  char v226; // cl
  int v227; // edx
  int v228; // ecx
  int v229; // edx
  int v230; // r14d
  unsigned int v231; // r8d
  unsigned int v232; // r15d
  int v233; // edx
  unsigned int v234; // esi
  char v235; // dl
  SIZE_T v236; // r12
  int v237; // r15d
  unsigned __int64 v238; // r14
  int v239; // ebx
  unsigned __int8 *v240; // rdx
  unsigned int v241; // eax
  int v242; // r10d
  int v243; // r9d
  int v244; // r8d
  int v245; // r11d
  int v246; // r8d
  int v247; // r11d
  int v248; // r8d
  unsigned int v249; // r11d
  int v250; // r8d
  int v251; // r11d
  int v252; // r8d
  int v253; // r11d
  int v254; // r8d
  int v255; // r11d
  unsigned int v256; // r8d
  unsigned int v257; // r11d
  int v258; // r8d
  int v259; // r11d
  int v260; // r8d
  int v261; // r11d
  int v262; // r8d
  int v263; // r11d
  int v264; // r8d
  int v265; // r11d
  unsigned int v266; // r8d
  int v267; // r11d
  int v268; // ecx
  _BYTE *v269; // r15
  HANDLE v270; // rax
  UINT *v271; // rdi
  UINT *v272; // rax
  unsigned int v273; // r12d
  HANDLE v274; // rax
  void *v275; // rax
  const WCHAR *v276; // rdi
  UINT *v277; // rax
  HANDLE v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  UINT *v282; // rax
  HANDLE v283; // rax
  LPVOID v284; // rax
  _OWORD *v285; // rcx
  HANDLE v286; // rax
  LPVOID v287; // rax
  HANDLE v288; // rax
  UINT v289; // edx
  UINT v290; // r10d
  NTSTATUS v291; // r12d
  __int64 v292; // r9
  UINT v293; // r10d
  __int64 v294; // r9
  UINT v295; // edi
  HANDLE v296; // rax
  _DWORD *v297; // rdi
  const void **v298; // r9
  __int64 v299; // r9
  ULONGLONG v300; // rcx
  __int64 v301; // r9
  __int64 v302; // r9
  ULONGLONG v303; // rcx
  __int64 v304; // r9
  HANDLE v305; // rax
  NTSTATUS v306; // eax
  void *v307; // r10
  UINT v308; // ecx
  UINT *v309; // r9
  void *v310; // r10
  unsigned __int8 *v311; // r11
  unsigned __int8 *v312; // r12
  unsigned __int8 *v313; // rdi
  unsigned int *v314; // rcx
  int v315; // r11d
  ULONGLONG v316; // r9
  unsigned int v317; // edi
  int v318; // r11d
  void *v319; // r10
  UINT *v320; // rcx
  unsigned int v321; // edi
  unsigned int v322; // r9d
  UINT v323; // edi
  void *v324; // r10
  UINT v325; // ecx
  void *v326; // r10
  UINT v327; // r11d
  UINT v328; // eax
  HANDLE v329; // rax
  HANDLE v330; // rax
  HANDLE v331; // rax
  HANDLE v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  HANDLE v340; // rax
  UINT v341; // edi
  HANDLE v342; // rax
  int *v343; // rax
  int *v344; // rdi
  signed int v345; // eax
  FARPROC v346; // rax
  int v347; // eax
  unsigned int v348; // r11d
  NTSTATUS v349; // r12d
  unsigned int *v350; // rcx
  void *v351; // r10
  int v352; // r11d
  UINT v353; // r10d
  int v354; // r11d
  SIZE_T v355; // r9
  int v356; // r11d
  UINT v357; // r9d
  int v358; // r11d
  UINT v359; // edi
  int v360; // r11d
  int v361; // r9d
  int v362; // r10d
  int v363; // r11d
  HANDLE v364; // rax
  _QWORD *v365; // rax
  _QWORD *v366; // rcx
  HANDLE v367; // rax
  void *v368; // rcx
  const WCHAR *v369; // rdi
  _QWORD *v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  HANDLE v373; // rax
  HANDLE v374; // rax
  WCHAR *v375; // rax
  WCHAR *v376; // r9
  HANDLE v377; // rax
  void *v378; // rcx
  HANDLE v379; // rax
  void *v380; // rcx
  HANDLE v381; // rax
  HANDLE v382; // rax
  HANDLE v383; // rax
  HANDLE v384; // rax
  SIZE_T v385; // r12
  _DWORD *v386; // r11
  unsigned __int8 *v387; // rcx
  unsigned __int8 v388; // al
  char v389; // cl
  UINT *v390; // rdx
  unsigned __int8 *v391; // rsi
  int v392; // r11d
  int v393; // r12d
  int v394; // ecx
  int v395; // r12d
  unsigned int v396; // r12d
  unsigned int v397; // r10d
  int v398; // eax
  int v399; // ecx
  int v400; // edx
  UINT v401; // r8d
  int v402; // eax
  unsigned int v403; // ebx
  unsigned int v404; // esi
  int v405; // r14d
  size_t v406; // r11
  UINT v407; // edi
  unsigned __int8 *v408; // rdx
  int v409; // r10d
  int v410; // r12d
  int v411; // r9d
  int v412; // esi
  int v413; // r12d
  unsigned int v414; // esi
  int v415; // r12d
  int v416; // esi
  unsigned int v417; // r12d
  int v418; // esi
  int v419; // r12d
  int v420; // esi
  unsigned int v421; // r12d
  int v422; // esi
  int v423; // r12d
  unsigned int v424; // esi
  int v425; // r12d
  int v426; // esi
  int v427; // r12d
  int v428; // esi
  int v429; // edi
  int v430; // esi
  int v431; // edi
  int v432; // esi
  unsigned int v433; // edi
  int v434; // esi
  int v435; // r12d
  int v436; // ecx
  _BYTE *v437; // r14
  size_t k; // rcx
  const WCHAR *v439; // rdi
  WCHAR *v440; // r10
  NTSTATUS v441; // r12d
  void *v442; // r11
  WCHAR *v443; // r10
  UINT *v444; // r9
  void *v445; // r11
  WCHAR *v446; // r10
  UINT *v447; // r9
  UINT *v448; // r9
  UINT *v449; // r9
  WCHAR *v450; // r10
  void *v451; // r11
  ULONGLONG v452; // r11
  ULONGLONG v453; // r10
  ULONGLONG v454; // r9
  UINT *v455; // r9
  ULONGLONG v456; // r10
  UINT v457; // r11d
  ULONGLONG v458; // r9
  unsigned int v459; // ecx
  HANDLE v460; // rax
  void *v461; // r9
  int v462; // edi
  ULONGLONG v463; // r10
  int *v464; // r12
  int *v465; // rcx
  int v466; // edi
  unsigned int v467; // r9d
  int v468; // edi
  LPVOID *v469; // r11
  LPVOID *v470; // rax
  int *v471; // rcx
  unsigned int v472; // edi
  unsigned int v473; // r10d
  int v474; // edi
  int v475; // r10d
  UINT *v476; // r11
  UINT *v477; // rax
  unsigned int *v478; // rcx
  unsigned int v479; // edi
  unsigned int v480; // r10d
  unsigned int v481; // edi
  ULONGLONG v482; // r10
  ULONGLONG v483; // r11
  ULONGLONG v484; // rax
  int *v485; // rcx
  unsigned int v486; // edi
  unsigned int v487; // r10d
  int v488; // edi
  int v489; // r10d
  unsigned int *v490; // r11
  unsigned int *v491; // rax
  unsigned int *v492; // rcx
  unsigned int v493; // edi
  int v494; // r11d
  NTSTATUS v495; // eax
  int v496; // r11d
  int *v497; // rax
  __int64 v498; // rax
  unsigned int v499; // edi
  int v500; // eax
  char *v501; // rax
  _BYTE *v502; // r15
  int v503; // r12d
  unsigned __int8 *v504; // rdi
  unsigned int v505; // esi
  __int64 v506; // rax
  int v507; // ebx
  int v508; // r11d
  int v509; // r10d
  int v510; // ecx
  int v511; // r11d
  int v512; // r14d
  int v513; // r10d
  unsigned int v514; // r9d
  int v515; // r14d
  unsigned int v516; // r9d
  int v517; // r14d
  int v518; // r9d
  unsigned int v519; // r14d
  int v520; // r9d
  int v521; // r14d
  int v522; // r9d
  unsigned int v523; // r14d
  int v524; // r9d
  int v525; // r14d
  unsigned int v526; // esi
  int v527; // r14d
  int v528; // esi
  int v529; // r14d
  int v530; // esi
  unsigned int v531; // r8d
  int v532; // esi
  int v533; // r8d
  int v534; // esi
  unsigned int v535; // r8d
  int v536; // esi
  int v537; // r14d
  int v538; // ecx
  unsigned __int64 v539; // rcx
  const WCHAR *v540; // rbx
  char v541; // al
  HMODULE *v542; // rbx
  __int64 v543; // r14
  __int64 v544; // rdx
  void * near **v545; // rax
  unsigned int (__fastcall **v546)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v547; // xmm1
  __int128 v548; // xmm0
  __int128 v549; // xmm1
  __int128 v550; // xmm0
  __int128 v551; // xmm1
  __int128 v552; // xmm0
  __int128 v553; // xmm1
  __int128 v554; // xmm1
  __int128 v555; // xmm0
  __int128 v556; // xmm1
  __int128 v557; // xmm0
  __int128 v558; // xmm1
  __int128 v559; // xmm0
  const WCHAR *v560; // rdx
  __int64 v561; // rax
  const WCHAR *v562; // rbx
  HMODULE *v563; // r8
  int v564; // r14d
  __int64 v565; // rcx
  unsigned __int64 v566; // rcx
  UINT v567; // ecx
  UINT v568; // eax
  const CHAR *v569; // rdx
  __int64 v570; // rax
  void **v571; // rcx
  HANDLE v572; // rax
  int v573; // eax
  char *v574; // rax
  _BYTE *v575; // rsi
  int v576; // r12d
  unsigned __int8 *v577; // rdi
  unsigned int v578; // r15d
  __int64 v579; // rax
  unsigned int v580; // r14d
  int v581; // ebx
  int v582; // r11d
  int v583; // r10d
  int v584; // ecx
  int v585; // r11d
  int v586; // r14d
  int v587; // r10d
  unsigned int v588; // r9d
  int v589; // r14d
  unsigned int v590; // r9d
  int v591; // r14d
  int v592; // r9d
  unsigned int v593; // r14d
  int v594; // r9d
  int v595; // r14d
  int v596; // r9d
  unsigned int v597; // r14d
  int v598; // edx
  int v599; // r14d
  unsigned int v600; // r15d
  int v601; // r14d
  int v602; // r15d
  int v603; // r14d
  int v604; // r15d
  unsigned int v605; // r8d
  int v606; // r15d
  int v607; // r8d
  int v608; // r15d
  unsigned int v609; // r8d
  int v610; // r15d
  int v611; // r14d
  int v612; // ecx
  unsigned __int64 v613; // rcx
  WCHAR *v614; // rbx
  char v615; // al
  HMODULE *v616; // rbx
  __int64 v617; // r14
  __int64 v618; // rdx
  void * near **v619; // rax
  unsigned int (__fastcall **v620)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v621; // xmm1
  __int128 v622; // xmm0
  __int128 v623; // xmm1
  __int128 v624; // xmm0
  __int128 v625; // xmm1
  __int128 v626; // xmm0
  __int128 v627; // xmm1
  __int128 v628; // xmm1
  __int128 v629; // xmm0
  __int128 v630; // xmm1
  __int128 v631; // xmm0
  __int128 v632; // xmm1
  __int128 v633; // xmm0
  const WCHAR *v634; // rdx
  __int64 v635; // rax
  WCHAR *v636; // rbx
  HMODULE *v637; // r8
  int v638; // r14d
  __int64 v639; // rcx
  unsigned __int64 v640; // rcx
  unsigned int v641; // ecx
  unsigned int v642; // eax
  const CHAR *v643; // rdx
  __int64 v644; // rax
  void **v645; // rcx
  HANDLE v646; // rax
  _DWORD *v647; // rdi
  signed int v648; // eax
  signed int v649; // r14d
  char *v650; // rbx
  signed int v651; // eax
  void *v652; // rax
  void *v653; // rax
  _DWORD *v654; // rax
  WARBIRD_DELAY_LOAD *v655; // rbx
  _DWORD *v656; // rsi
  unsigned int m; // r15d
  __int64 v658; // rax
  unsigned int v659; // eax
  __int64 v660; // rdx
  unsigned int n; // ecx
  __int64 v662; // rdi
  __int64 v663; // rcx
  const wchar_t *v664; // rcx
  __int64 v665; // r8
  const wchar_t **v666; // rdx
  __int64 v667; // rax
  char *v668; // rax
  int v669; // edi
  _BYTE *v670; // r14
  int v671; // r10d
  unsigned __int8 *v672; // rsi
  __int64 v673; // r15
  unsigned int v674; // r11d
  unsigned int v675; // ebx
  int v676; // r9d
  int v677; // r8d
  int v678; // eax
  int v679; // r9d
  int v680; // ebx
  int v681; // r8d
  unsigned int v682; // r11d
  int v683; // ebx
  unsigned int v684; // r11d
  int v685; // ebx
  int v686; // r11d
  unsigned int v687; // ebx
  int v688; // r11d
  int v689; // ebx
  int v690; // r11d
  unsigned int v691; // ebx
  int v692; // ecx
  int v693; // ebx
  unsigned int v694; // r11d
  int v695; // ebx
  int v696; // r11d
  int v697; // ebx
  int v698; // r11d
  unsigned int v699; // edx
  int v700; // r11d
  int v701; // edx
  int v702; // r11d
  unsigned int v703; // edx
  int v704; // r11d
  int v705; // ebx
  int v706; // eax
  char *v707; // r10
  unsigned __int64 v708; // rax
  __m128 v709; // xmm1
  __m128 v710; // xmm0
  __m128 v711; // xmm0
  __m128 v712; // xmm1
  __m128 v713; // xmm1
  __m128 v714; // xmm1
  _QWORD *v715; // rdx
  __int64 v716; // r8
  unsigned int ii; // ecx
  __int64 v718; // rax
  void *v719; // rax
  void **v720; // rbx
  unsigned int v721; // eax
  unsigned int v722; // ecx
  SIZE_T v723; // rax
  __int64 v724; // r9
  int v725; // eax
  LPVOID v726; // rax
  __int64 v727; // r9
  signed int v728; // eax
  void **v729; // rax
  __int64 v730; // rax
  _WORD *v731; // rdi
  __int64 v732; // rcx
  char *v733; // rbx
  void **v734; // rax
  void **v735; // rax
  void **v736; // rax
  signed int v737; // eax
  unsigned int v738; // edi
  char *v739; // rax
  bool v740; // sf
  int v741; // eax
  HMODULE *v742; // rdi
  __int64 v743; // rbx
  __int64 v744; // rdx
  void * near **v745; // rax
  unsigned int (__fastcall **v746)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v747; // xmm1
  __int128 v748; // xmm0
  __int128 v749; // xmm1
  __int128 v750; // xmm0
  __int128 v751; // xmm1
  __int128 v752; // xmm0
  __int128 v753; // xmm1
  __int128 v754; // xmm1
  __int128 v755; // xmm0
  __int128 v756; // xmm1
  __int128 v757; // xmm0
  __int128 v758; // xmm1
  __int128 v759; // xmm0
  unsigned int v760; // edi
  int v761; // ebx
  __int64 v762; // rax
  int v763; // eax
  __int64 v764; // rax
  bool v765; // sf
  int v766; // eax
  __int64 v767; // rax
  signed int v768; // eax
  int v769; // ebx
  unsigned int v770; // edx
  int v771; // eax
  __int32 v772; // ebx
  void *v773; // rdi
  int v774; // edi
  void *v775; // rdi
  int v776; // edi
  unsigned __int64 v777; // rdx
  __int64 v778; // rdi
  signed int v779; // eax
  int v780; // eax
  __int64 v781; // rax
  bool v782; // sf
  void *v783; // rdi
  __int64 v784; // rbx
  int v785; // edi
  int v786; // eax
  unsigned __int64 v787; // rdx
  __int32 v788; // edx
  int v789; // r14d
  int v790; // ebx
  int v791; // edi
  __int64 v792; // rax
  int v793; // edx
  int v794; // ecx
  __int64 v795; // rax
  int v796; // edi
  int v797; // eax
  void *v798; // rdi
  __int64 v799; // rax
  __int64 v800; // rax
  WARBIRD_DELAY_LOAD *v801; // rbx
  signed int v802; // eax
  int v803; // r14d
  signed int v804; // edi
  bool v805; // zf
  __int64 v806; // rcx
  __int64 v807; // rax
  unsigned int (__fastcall *v808)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v809; // rax
  __int32 v810; // r9d
  __int32 v811; // r8d
  __int32 v812; // r10d
  __int32 v813; // edx
  int v814; // ecx
  int v815; // r11d
  __int64 v816; // rdi
  int v817; // r15d
  __int64 v818; // rax
  signed int v819; // r8d
  ULONGLONG v820; // rdx
  ULONGLONG v821; // rax
  unsigned __int8 *v822; // r9
  ULONGLONG v823; // r10
  int v824; // r8d
  int v825; // edi
  int v826; // edx
  int v827; // edi
  int v828; // edx
  int v829; // edi
  int v830; // ecx
  void *v831; // rdi
  __int64 v832; // rax
  WARBIRD_DELAY_LOAD *v833; // rbx
  signed int v834; // eax
  signed int v835; // edi
  __int64 v836; // rcx
  __int64 v837; // rax
  unsigned int (__fastcall *v838)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v839; // rax
  int v840; // eax
  __int32 v841; // r10d
  __int32 v842; // r9d
  __int32 v843; // r8d
  __int32 v844; // edx
  int v845; // eax
  int v846; // r14d
  int v847; // r11d
  ULONGLONG v848; // rdx
  ULONGLONG v849; // rax
  unsigned __int8 *v850; // r9
  ULONGLONG v851; // r10
  int v852; // r8d
  int v853; // r8d
  int v854; // edi
  int v855; // edx
  int v856; // edi
  int v857; // edx
  int v858; // edi
  int v859; // ecx
  WARBIRD_DELAY_LOAD *v860; // rdi
  LPVOID v861; // r14
  char v862; // al
  signed int v863; // r14d
  int v864; // edi
  unsigned __int32 v865; // ebx
  __int32 v866; // ecx
  __int32 v867; // edi
  __int32 v868; // r14d
  __int64 v869; // rax
  __int64 v870; // rax
  void *v871; // rcx
  __int32 v872; // edi
  __int64 v873; // rax
  signed int v874; // edi
  bool v875; // sf
  int v876; // eax
  char *v877; // rcx
  __int64 v878; // rax
  unsigned int (__fastcall *v879)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v880; // rax
  int v881; // eax
  __int64 v882; // r11
  int v883; // r10d
  signed int v884; // r8d
  int v885; // r9d
  int v886; // ecx
  unsigned __int8 *v887; // rdx
  int v888; // eax
  int v889; // r15d
  ULONGLONG v890; // rax
  __int64 v891; // rcx
  __int64 v892; // r14
  UINT v893; // r11d
  ULONGLONG v894; // r10
  unsigned __int8 *v895; // r9
  int v896; // r8d
  int v897; // r8d
  int v898; // edi
  int v899; // edx
  int v900; // edi
  int v901; // edx
  int v902; // edi
  int v903; // ecx
  void *v904; // rdi
  __int64 v905; // rax
  __int32 v906; // r14d
  __int64 v907; // rax
  signed int v908; // edi
  bool v909; // sf
  WARBIRD_DELAY_LOAD *v910; // r14
  int v911; // eax
  const WCHAR *v912; // rcx
  __int64 v913; // rax
  unsigned int (__fastcall *v914)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v915; // rax
  int v916; // eax
  signed int v917; // r10d
  int v918; // r9d
  __int32 v919; // r8d
  int v920; // ecx
  int v921; // edx
  int v922; // r11d
  __int64 v923; // rdi
  int v924; // r8d
  const WCHAR *v925; // rdx
  SIZE_T v926; // rax
  unsigned __int8 *v927; // r9
  SIZE_T v928; // r10
  int v929; // r8d
  int v930; // r8d
  int v931; // edi
  int v932; // edx
  int v933; // edi
  int v934; // edx
  int v935; // edi
  int v936; // ecx
  __int64 v937; // rcx
  __int64 v938; // rcx
  __int64 v939; // rcx
  int v940; // eax
  HMODULE *v941; // rdi
  __int64 v942; // rbx
  __int64 v943; // rdx
  void * near **v944; // rax
  unsigned int (__fastcall **v945)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v946; // xmm1
  __int128 v947; // xmm0
  __int128 v948; // xmm1
  __int128 v949; // xmm0
  __int128 v950; // xmm1
  __int128 v951; // xmm0
  __int128 v952; // xmm1
  __int128 v953; // xmm1
  __int128 v954; // xmm0
  __int128 v955; // xmm1
  __int128 v956; // xmm0
  __int128 v957; // xmm1
  __int128 v958; // xmm0
  int v959; // eax
  char *v960; // rax
  _BYTE *v961; // rsi
  int v962; // r14d
  unsigned __int8 *v963; // rbx
  int v964; // eax
  unsigned int v965; // r15d
  __int64 v966; // r12
  unsigned int v967; // r11d
  int v968; // r10d
  int v969; // r9d
  int v970; // ecx
  int v971; // r10d
  int v972; // r11d
  int v973; // r9d
  unsigned int v974; // r8d
  int v975; // r11d
  unsigned int v976; // r8d
  int v977; // r11d
  int v978; // r8d
  unsigned int v979; // r11d
  int v980; // r8d
  int v981; // r11d
  int v982; // r8d
  unsigned int v983; // r11d
  int v984; // edx
  int v985; // r11d
  unsigned int v986; // r15d
  int v987; // r11d
  int v988; // r15d
  int v989; // r11d
  int v990; // r15d
  unsigned int v991; // edi
  int v992; // r15d
  int v993; // edi
  int v994; // r15d
  unsigned int v995; // edi
  int v996; // r15d
  int v997; // r11d
  int v998; // ecx
  WCHAR *v999; // rbx
  unsigned __int64 v1000; // rcx
  int v1001; // r14d
  char v1002; // al
  HMODULE *v1003; // rdi
  __int64 v1004; // rbx
  HMODULE *v1005; // rdi
  __int64 v1006; // rdx
  void * near **v1007; // rax
  unsigned int (__fastcall **v1008)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1009; // xmm1
  __int128 v1010; // xmm0
  __int128 v1011; // xmm1
  __int128 v1012; // xmm0
  __int128 v1013; // xmm1
  __int128 v1014; // xmm0
  __int128 v1015; // xmm1
  __int128 v1016; // xmm1
  __int128 v1017; // xmm0
  __int128 v1018; // xmm1
  __int128 v1019; // xmm0
  __int128 v1020; // xmm1
  __int128 v1021; // xmm0
  const WCHAR *v1022; // rdx
  __int64 v1023; // rax
  WCHAR *v1024; // rbx
  char *v1025; // rdi
  __int64 v1026; // rcx
  unsigned __int64 v1027; // rcx
  unsigned int v1028; // ecx
  unsigned int v1029; // eax
  const CHAR *v1030; // rdx
  __int64 v1031; // rax
  void **v1032; // rcx
  HANDLE v1033; // rax
  __int64 v1034; // rbx
  int v1035; // eax
  __int64 v1036; // rdx
  void * near **v1037; // rax
  unsigned int (__fastcall **v1038)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1039; // xmm1
  __int128 v1040; // xmm0
  __int128 v1041; // xmm1
  __int128 v1042; // xmm0
  __int128 v1043; // xmm1
  __int128 v1044; // xmm0
  __int128 v1045; // xmm1
  __int128 v1046; // xmm1
  __int128 v1047; // xmm0
  __int128 v1048; // xmm1
  __int128 v1049; // xmm0
  __int128 v1050; // xmm1
  __int128 v1051; // xmm0
  WCHAR *v1052; // rbx
  HANDLE v1053; // rax
  _OWORD *v1054; // rax
  void *v1055; // r14
  HANDLE v1056; // rax
  WCHAR *v1057; // rax
  UINT v1058; // r10d
  UINT v1059; // r9d
  UINT v1060; // r10d
  UINT v1061; // r9d
  UINT v1062; // r10d
  UINT v1063; // edi
  HANDLE v1064; // rax
  LPVOID v1065; // rax
  UINT *v1066; // r9
  UINT v1067; // r10d
  UINT *v1068; // rax
  unsigned int v1069; // r9d
  UINT v1070; // r10d
  UINT *v1071; // r10
  UINT v1072; // edx
  ULONGLONG v1073; // r10
  int v1074; // r11d
  NTSTATUS v1075; // eax
  _DWORD *v1076; // r10
  UINT v1077; // edi
  UINT v1078; // r10d
  UINT *v1079; // r10
  UINT v1080; // edx
  ULONGLONG v1081; // r10
  int v1082; // r11d
  NTSTATUS v1083; // eax
  unsigned int v1084; // r9d
  unsigned int *v1085; // r10
  UINT v1086; // edi
  UINT v1087; // r10d
  UINT *v1088; // r9
  UINT v1089; // r10d
  UINT v1090; // edx
  ULONGLONG v1091; // r9
  int v1092; // r10d
  _DWORD *v1093; // r9
  _QWORD *v1094; // rax
  UINT v1095; // ecx
  UINT v1096; // edi
  NTSTATUS v1097; // edi
  UINT v1098; // r9d
  UINT v1099; // ecx
  UINT v1100; // edi
  HANDLE v1101; // rax
  unsigned __int8 *v1102; // rax
  NTSTATUS v1103; // eax
  unsigned int v1104; // r10d
  WCHAR *v1105; // r9
  ULONGLONG v1106; // rcx
  NTSTATUS v1107; // eax
  WCHAR *v1108; // r9
  HANDLE v1109; // rax
  int v1110; // edi
  char *v1111; // rax
  unsigned int v1112; // r11d
  char *v1113; // rdx
  unsigned __int8 v1114; // al
  unsigned __int64 v1115; // rcx
  unsigned int v1116; // r8d
  unsigned __int8 *v1117; // r9
  int v1118; // r10d
  int v1119; // edx
  char v1120; // r11
  unsigned int v1121; // r12d
  int v1122; // r8d
  int v1123; // ecx
  unsigned int v1124; // r8d
  unsigned int v1125; // r15d
  unsigned int v1126; // esi
  _BYTE *v1127; // rax
  char v1128; // cl
  int v1129; // edi
  int v1130; // r15d
  _BYTE *v1131; // r12
  int v1132; // ebx
  unsigned __int8 *v1133; // rdx
  unsigned __int64 v1134; // rax
  int v1135; // r10d
  int v1136; // r9d
  int v1137; // r8d
  int v1138; // r11d
  int v1139; // edx
  int v1140; // r11d
  int v1141; // r8d
  int v1142; // r11d
  int v1143; // r8d
  unsigned int v1144; // r11d
  int v1145; // r8d
  int v1146; // r11d
  int v1147; // r8d
  int v1148; // r11d
  int v1149; // r8d
  int v1150; // r11d
  unsigned int v1151; // r8d
  unsigned int v1152; // r11d
  int v1153; // r8d
  int v1154; // r11d
  int v1155; // r8d
  int v1156; // r11d
  int v1157; // r8d
  int v1158; // r11d
  int v1159; // r8d
  int v1160; // r11d
  unsigned int v1161; // r8d
  int v1162; // r11d
  int v1163; // ecx
  HANDLE v1164; // rax
  _QWORD *v1165; // rax
  _QWORD *v1166; // rsi
  signed int v1167; // edi
  HANDLE v1168; // rax
  void *v1169; // rax
  HANDLE v1170; // rax
  _OWORD *v1171; // rax
  HANDLE v1172; // rax
  HANDLE v1173; // rax
  HANDLE v1174; // rax
  HANDLE v1175; // rax
  unsigned int *v1176; // rax
  unsigned int *v1177; // rsi
  HANDLE v1178; // rax
  _QWORD *v1179; // rax
  HANDLE v1180; // rax
  unsigned int *v1181; // rax
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  ULONGLONG v1186; // r9
  UINT v1187; // edx
  NTSTATUS v1188; // edi
  UINT v1189; // r11d
  UINT v1190; // r11d
  UINT v1191; // edi
  HANDLE v1192; // rax
  _DWORD *v1193; // rax
  NTSTATUS v1194; // eax
  void *v1195; // rcx
  ULONGLONG v1196; // rcx
  NTSTATUS v1197; // eax
  void *v1198; // r9
  ULONGLONG v1199; // rcx
  NTSTATUS v1200; // eax
  void *v1201; // r9
  HANDLE v1202; // rax
  NTSTATUS v1203; // eax
  void *v1204; // r9
  UINT v1205; // ecx
  void *v1206; // rsi
  HANDLE v1207; // rax
  void *v1208; // r15
  HANDLE v1209; // rax
  void *v1210; // r15
  HANDLE v1211; // rax
  void *v1212; // r15
  HANDLE v1213; // rax
  HANDLE v1214; // rax
  HANDLE v1215; // rax
  HANDLE v1216; // rax
  void *v1217; // r15
  HANDLE v1218; // rax
  void *v1219; // r15
  HANDLE v1220; // rax
  void *v1221; // r15
  HANDLE v1222; // rax
  HANDLE v1223; // rax
  HANDLE v1224; // rax
  _DWORD *v1225; // rdi
  unsigned int v1226; // r9d
  ULONGLONG v1227; // r10
  unsigned __int8 *v1228; // rax
  NTSTATUS v1229; // eax
  int v1230; // r9d
  void *v1231; // r9
  int v1232; // r10d
  UINT *v1233; // rcx
  NTSTATUS v1234; // eax
  void *v1235; // r9
  int v1236; // r10d
  unsigned int *v1237; // rcx
  unsigned int v1238; // r10d
  int v1239; // r10d
  void *v1240; // r9
  UINT v1241; // ecx
  UINT v1242; // r10d
  void *v1243; // r9
  UINT v1244; // edi
  HANDLE v1245; // rax
  unsigned __int8 *v1246; // rax
  unsigned __int8 *v1247; // r11
  signed int v1248; // eax
  FARPROC v1249; // rax
  int v1250; // eax
  unsigned int v1251; // r9d
  NTSTATUS v1252; // eax
  NTSTATUS v1253; // edi
  int v1254; // r9d
  ULONGLONG v1255; // r10
  UINT v1256; // r10d
  int v1257; // r9d
  int v1258; // r9d
  SIZE_T v1259; // r11
  UINT v1260; // r11d
  int v1261; // r9d
  int v1262; // r9d
  UINT v1263; // r10d
  int v1264; // r9d
  int v1265; // r10d
  int v1266; // r11d
  HANDLE v1267; // rax
  _QWORD *v1268; // rax
  _QWORD *v1269; // rcx
  HANDLE v1270; // rax
  void *v1271; // rcx
  HANDLE v1272; // rax
  void *v1273; // rcx
  HANDLE v1274; // rax
  void *v1275; // rcx
  _QWORD *v1276; // rax
  HANDLE v1277; // rax
  HANDLE v1278; // rax
  HANDLE v1279; // rax
  HANDLE v1280; // rax
  unsigned int *v1281; // rax
  unsigned int *v1282; // r9
  HANDLE v1283; // rax
  HANDLE v1284; // rax
  HANDLE v1285; // rax
  HANDLE v1286; // rax
  SIZE_T v1287; // rdi
  wchar_t *v1288; // rax
  wchar_t *v1289; // r9
  unsigned __int8 *v1290; // r8
  unsigned __int8 v1291; // al
  wchar_t *v1292; // rcx
  unsigned int v1293; // r10d
  unsigned int v1294; // edi
  unsigned __int8 *v1295; // rdx
  unsigned int *v1296; // r11
  int v1297; // ecx
  unsigned __int8 *v1298; // r15
  unsigned int v1299; // r8d
  unsigned int v1300; // r9d
  unsigned int v1301; // r12d
  char v1302; // dl
  SIZE_T v1303; // rdi
  _BYTE *v1304; // r14
  int v1305; // r12d
  unsigned __int64 v1306; // r11
  unsigned int v1307; // esi
  unsigned __int8 *v1308; // rbx
  int v1309; // edi
  unsigned int v1310; // eax
  int v1311; // r10d
  int v1312; // r9d
  int v1313; // ecx
  int v1314; // r10d
  int v1315; // r8d
  int v1316; // r9d
  unsigned int v1317; // eax
  int v1318; // r8d
  unsigned int v1319; // eax
  int v1320; // r8d
  int v1321; // eax
  unsigned int v1322; // r8d
  int v1323; // eax
  int v1324; // r8d
  int v1325; // eax
  unsigned int v1326; // r8d
  int v1327; // eax
  int v1328; // r8d
  unsigned int v1329; // eax
  int v1330; // r8d
  int v1331; // eax
  int v1332; // r8d
  int v1333; // eax
  unsigned int v1334; // edi
  int v1335; // eax
  int v1336; // edi
  int v1337; // eax
  unsigned int v1338; // edi
  int v1339; // ecx
  unsigned int v1340; // r8d
  unsigned int v1341; // r8d
  SIZE_T jj; // rcx
  unsigned int *v1343; // r15
  unsigned int *v1344; // r10
  NTSTATUS v1345; // edi
  wchar_t *v1346; // r9
  unsigned int *v1347; // r10
  wchar_t *v1348; // r9
  unsigned int *v1349; // r10
  wchar_t *v1350; // r9
  unsigned int *v1351; // r10
  wchar_t *v1352; // r9
  unsigned int *v1353; // r10
  ULONGLONG v1354; // r9
  ULONGLONG v1355; // r10
  ULONGLONG v1356; // r15
  UINT *v1357; // r9
  ULONGLONG v1358; // r10
  UINT v1359; // edx
  ULONGLONG v1360; // r9
  HANDLE v1361; // rax
  size_t v1362; // r15
  const WCHAR *v1363; // rax
  WCHAR *v1364; // rcx
  void *v1365; // rdi
  HANDLE v1366; // rax
  void *v1367; // rdi
  HANDLE v1368; // rax
  HANDLE v1369; // rax
  HANDLE v1370; // rax
  int v1371; // eax
  HMODULE *v1372; // rdi
  __int64 v1373; // rdx
  void * near **v1374; // rax
  unsigned int (__fastcall **v1375)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1376; // xmm1
  __int128 v1377; // xmm0
  __int128 v1378; // xmm1
  __int128 v1379; // xmm0
  __int128 v1380; // xmm1
  __int128 v1381; // xmm0
  __int128 v1382; // xmm1
  __int128 v1383; // xmm1
  __int128 v1384; // xmm0
  __int128 v1385; // xmm1
  __int128 v1386; // xmm0
  __int128 v1387; // xmm1
  __int128 v1388; // xmm0
  int v1389; // ebx
  int v1390; // edi
  unsigned int *v1392; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v1393; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1394; // [rsp+60h] [rbp-A0h]
  WCHAR *lpModuleName; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamea; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNameb; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamec; // [rsp+68h] [rbp-98h]
  WCHAR *lpModuleNamed; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamee; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamef; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNameg; // [rsp+68h] [rbp-98h]
  int lpModuleNameh; // [rsp+68h] [rbp-98h]
  int lpModuleNamei; // [rsp+68h] [rbp-98h]
  int lpModuleNamej; // [rsp+68h] [rbp-98h]
  int lpModuleNamek; // [rsp+68h] [rbp-98h]
  int lpModuleNamel; // [rsp+68h] [rbp-98h]
  UINT lpModuleNamem; // [rsp+68h] [rbp-98h]
  UINT lpModuleNamen; // [rsp+68h] [rbp-98h]
  int lpModuleNameo; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamep; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamer; // [rsp+68h] [rbp-98h]
  int lpModuleNameq; // [rsp+68h] [rbp-98h]
  int v1414; // [rsp+70h] [rbp-90h]
  int v1415; // [rsp+70h] [rbp-90h]
  int v1416; // [rsp+70h] [rbp-90h]
  UINT v1417; // [rsp+70h] [rbp-90h]
  unsigned int v1418; // [rsp+70h] [rbp-90h]
  unsigned int v1419; // [rsp+70h] [rbp-90h]
  unsigned int v1420; // [rsp+70h] [rbp-90h]
  unsigned int v1421; // [rsp+70h] [rbp-90h]
  int v1422; // [rsp+70h] [rbp-90h]
  unsigned int v1423; // [rsp+70h] [rbp-90h]
  int v1424; // [rsp+70h] [rbp-90h]
  int v1425; // [rsp+70h] [rbp-90h]
  int v1426; // [rsp+70h] [rbp-90h]
  int v1427; // [rsp+70h] [rbp-90h]
  int v1428; // [rsp+70h] [rbp-90h]
  SIZE_T Size; // [rsp+78h] [rbp-88h]
  SIZE_T Sizea; // [rsp+78h] [rbp-88h]
  _BYTE *Sizeb; // [rsp+78h] [rbp-88h]
  SIZE_T Sizec; // [rsp+78h] [rbp-88h]
  WCHAR *Sized; // [rsp+78h] [rbp-88h]
  SIZE_T Sizee; // [rsp+78h] [rbp-88h]
  SIZE_T Sizef; // [rsp+78h] [rbp-88h]
  SIZE_T Sizeg; // [rsp+78h] [rbp-88h]
  SIZE_T Sizeh; // [rsp+78h] [rbp-88h]
  SIZE_T Sizei; // [rsp+78h] [rbp-88h]
  SIZE_T Sizej; // [rsp+78h] [rbp-88h]
  SIZE_T Sizek; // [rsp+78h] [rbp-88h]
  SIZE_T Sizel; // [rsp+78h] [rbp-88h]
  SIZE_T Sizem; // [rsp+78h] [rbp-88h]
  SIZE_T Sizen; // [rsp+78h] [rbp-88h]
  SIZE_T Sizeo; // [rsp+78h] [rbp-88h]
  SIZE_T Sizep; // [rsp+78h] [rbp-88h]
  unsigned int *Sizeq; // [rsp+78h] [rbp-88h]
  void *Sizer; // [rsp+78h] [rbp-88h]
  void *Sizes; // [rsp+78h] [rbp-88h]
  void *Sizet; // [rsp+78h] [rbp-88h]
  void *Sizeu; // [rsp+78h] [rbp-88h]
  void *Sizev; // [rsp+78h] [rbp-88h]
  void *Sizew; // [rsp+78h] [rbp-88h]
  char i; // [rsp+80h] [rbp-80h]
  UINT v1454; // [rsp+80h] [rbp-80h]
  UINT v1455; // [rsp+80h] [rbp-80h]
  UINT v1456; // [rsp+80h] [rbp-80h]
  UINT v1457; // [rsp+80h] [rbp-80h]
  unsigned int v1458; // [rsp+80h] [rbp-80h]
  UINT v1459; // [rsp+80h] [rbp-80h]
  UINT v1460; // [rsp+80h] [rbp-80h]
  UINT v1461; // [rsp+80h] [rbp-80h]
  UINT v1462; // [rsp+80h] [rbp-80h]
  signed int v1463; // [rsp+80h] [rbp-80h]
  UINT v1464; // [rsp+84h] [rbp-7Ch]
  UINT v1465; // [rsp+84h] [rbp-7Ch]
  UINT v1466; // [rsp+84h] [rbp-7Ch]
  UINT v1467; // [rsp+84h] [rbp-7Ch]
  UINT v1468; // [rsp+84h] [rbp-7Ch]
  UINT v1469; // [rsp+84h] [rbp-7Ch]
  signed int v1470; // [rsp+84h] [rbp-7Ch]
  UINT v1471; // [rsp+84h] [rbp-7Ch]
  UINT v1472; // [rsp+88h] [rbp-78h]
  char j; // [rsp+88h] [rbp-78h]
  int v1474; // [rsp+88h] [rbp-78h]
  int v1475; // [rsp+88h] [rbp-78h]
  unsigned int v1476; // [rsp+88h] [rbp-78h]
  unsigned int v1477; // [rsp+88h] [rbp-78h]
  unsigned int v1478; // [rsp+88h] [rbp-78h]
  int v1479; // [rsp+88h] [rbp-78h]
  int v1480; // [rsp+88h] [rbp-78h]
  int v1481; // [rsp+88h] [rbp-78h]
  int v1482; // [rsp+88h] [rbp-78h]
  int v1483; // [rsp+88h] [rbp-78h]
  __int64 v1484; // [rsp+90h] [rbp-70h]
  UINT v1485[2]; // [rsp+90h] [rbp-70h]
  UINT v1486[2]; // [rsp+90h] [rbp-70h]
  UINT v1487[2]; // [rsp+90h] [rbp-70h]
  UINT v1488[2]; // [rsp+90h] [rbp-70h]
  int v1489; // [rsp+90h] [rbp-70h]
  int v1490; // [rsp+90h] [rbp-70h]
  int v1491; // [rsp+90h] [rbp-70h]
  int v1492; // [rsp+90h] [rbp-70h]
  int v1493; // [rsp+90h] [rbp-70h]
  int v1494; // [rsp+90h] [rbp-70h]
  UINT v1495; // [rsp+90h] [rbp-70h]
  unsigned int v1496; // [rsp+90h] [rbp-70h]
  unsigned int v1497; // [rsp+90h] [rbp-70h]
  int v1498; // [rsp+90h] [rbp-70h]
  unsigned int v1499; // [rsp+90h] [rbp-70h]
  UINT v1500; // [rsp+90h] [rbp-70h]
  UINT v1501; // [rsp+98h] [rbp-68h]
  UINT v1502; // [rsp+98h] [rbp-68h]
  UINT v1503; // [rsp+98h] [rbp-68h]
  UINT v1504; // [rsp+98h] [rbp-68h]
  UINT v1505; // [rsp+98h] [rbp-68h]
  UINT v1506; // [rsp+98h] [rbp-68h]
  size_t v1507; // [rsp+A0h] [rbp-60h]
  void *v1508; // [rsp+A0h] [rbp-60h]
  void *v1509; // [rsp+A0h] [rbp-60h]
  void *v1510; // [rsp+A0h] [rbp-60h]
  size_t v1511; // [rsp+A0h] [rbp-60h]
  const void *v1512; // [rsp+A0h] [rbp-60h]
  void *v1513; // [rsp+A0h] [rbp-60h]
  void *v1514; // [rsp+A0h] [rbp-60h]
  void *v1515; // [rsp+A0h] [rbp-60h]
  void *v1516; // [rsp+A0h] [rbp-60h]
  void *v1517; // [rsp+A0h] [rbp-60h]
  void *v1518; // [rsp+A0h] [rbp-60h]
  size_t v1519; // [rsp+A0h] [rbp-60h]
  size_t v1520; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1521; // [rsp+A0h] [rbp-60h]
  unsigned int *v1522; // [rsp+A0h] [rbp-60h]
  void *lpMem; // [rsp+A8h] [rbp-58h]
  void *lpMema; // [rsp+A8h] [rbp-58h]
  LPVOID lpMemb; // [rsp+A8h] [rbp-58h]
  char *lpMemc; // [rsp+A8h] [rbp-58h]
  UINT *lpMemd; // [rsp+A8h] [rbp-58h]
  void *lpMeme; // [rsp+A8h] [rbp-58h]
  void *lpMemf; // [rsp+A8h] [rbp-58h]
  void *lpMemg; // [rsp+A8h] [rbp-58h]
  void *lpMemh; // [rsp+A8h] [rbp-58h]
  void *lpMemi; // [rsp+A8h] [rbp-58h]
  void *lpMemj; // [rsp+A8h] [rbp-58h]
  WCHAR *lpMemk; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *lpMeml; // [rsp+A8h] [rbp-58h]
  LPVOID lpMemm; // [rsp+A8h] [rbp-58h]
  STRSAFE_PCNZWCH lpMemn; // [rsp+A8h] [rbp-58h]
  LPVOID lpMemo; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *lpMemp; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1540; // [rsp+B0h] [rbp-50h]
  char *v1541; // [rsp+B0h] [rbp-50h]
  int v1542; // [rsp+B0h] [rbp-50h]
  unsigned int v1543; // [rsp+B0h] [rbp-50h]
  int v1544; // [rsp+B0h] [rbp-50h]
  int v1545; // [rsp+B0h] [rbp-50h]
  int v1546; // [rsp+B0h] [rbp-50h]
  unsigned int v1547; // [rsp+B0h] [rbp-50h]
  unsigned int v1548; // [rsp+B0h] [rbp-50h]
  int v1549; // [rsp+B0h] [rbp-50h]
  unsigned int v1550; // [rsp+B0h] [rbp-50h]
  unsigned int v1551; // [rsp+B0h] [rbp-50h]
  _BYTE *v1552; // [rsp+B0h] [rbp-50h]
  char *v1553; // [rsp+B0h] [rbp-50h]
  UINT v1554; // [rsp+B8h] [rbp-48h]
  UINT v1555; // [rsp+B8h] [rbp-48h]
  UINT v1556; // [rsp+B8h] [rbp-48h]
  UINT v1557; // [rsp+B8h] [rbp-48h]
  UINT v1558; // [rsp+B8h] [rbp-48h]
  signed int v1559; // [rsp+B8h] [rbp-48h]
  char *v1560; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v1561; // [rsp+C0h] [rbp-40h]
  LPVOID v1562; // [rsp+C0h] [rbp-40h]
  LPVOID v1563; // [rsp+C0h] [rbp-40h]
  int v1564; // [rsp+C0h] [rbp-40h]
  LPVOID v1565; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v1566; // [rsp+C0h] [rbp-40h]
  void *v1567; // [rsp+C0h] [rbp-40h]
  void *v1568; // [rsp+C0h] [rbp-40h]
  void *v1569; // [rsp+C0h] [rbp-40h]
  void *v1570; // [rsp+C0h] [rbp-40h]
  void *v1571; // [rsp+C0h] [rbp-40h]
  void *v1572; // [rsp+C0h] [rbp-40h]
  LPVOID v1573; // [rsp+C0h] [rbp-40h]
  SIZE_T v1574; // [rsp+C8h] [rbp-38h]
  SIZE_T v1575; // [rsp+C8h] [rbp-38h]
  SIZE_T v1576; // [rsp+C8h] [rbp-38h]
  SIZE_T v1577; // [rsp+C8h] [rbp-38h]
  SIZE_T v1578; // [rsp+C8h] [rbp-38h]
  int v1579; // [rsp+C8h] [rbp-38h]
  int v1580; // [rsp+C8h] [rbp-38h]
  int v1581; // [rsp+C8h] [rbp-38h]
  int v1582; // [rsp+C8h] [rbp-38h]
  unsigned int v1583; // [rsp+C8h] [rbp-38h]
  int v1584; // [rsp+C8h] [rbp-38h]
  unsigned int v1585; // [rsp+C8h] [rbp-38h]
  wchar_t *v1586; // [rsp+C8h] [rbp-38h]
  int v1587; // [rsp+C8h] [rbp-38h]
  unsigned int v1588; // [rsp+C8h] [rbp-38h]
  void *ullAddend; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddenda; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendb; // [rsp+D0h] [rbp-30h]
  char *ullAddendc; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendd; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddende; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendf; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendg; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendh; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendi; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendj; // [rsp+D0h] [rbp-30h]
  unsigned int *ullAddendk; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendl; // [rsp+D0h] [rbp-30h]
  unsigned int *ullAddendm; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendn; // [rsp+D0h] [rbp-30h]
  WCHAR *v1604; // [rsp+D8h] [rbp-28h]
  WCHAR *v1605; // [rsp+D8h] [rbp-28h]
  WARBIRD_DELAY_LOAD *v1606; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1607; // [rsp+D8h] [rbp-28h]
  WARBIRD_DELAY_LOAD *v1608; // [rsp+D8h] [rbp-28h]
  WARBIRD_DELAY_LOAD *v1609; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1610; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1611; // [rsp+D8h] [rbp-28h]
  UINT v1612; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1613; // [rsp+D8h] [rbp-28h]
  SIZE_T v1614; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1615; // [rsp+D8h] [rbp-28h]
  _QWORD *v1616; // [rsp+E0h] [rbp-20h]
  unsigned int v1617; // [rsp+E0h] [rbp-20h]
  char *v1618; // [rsp+E0h] [rbp-20h]
  char *v1619; // [rsp+E0h] [rbp-20h]
  void *v1620; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1621; // [rsp+E0h] [rbp-20h]
  void *v1622; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1623; // [rsp+E0h] [rbp-20h]
  void *v1624; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1625; // [rsp+E0h] [rbp-20h]
  WARBIRD_DELAY_LOAD *v1626; // [rsp+E0h] [rbp-20h]
  wchar_t *v1627; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1628; // [rsp+E0h] [rbp-20h]
  void *v1629; // [rsp+E8h] [rbp-18h]
  unsigned int v1630; // [rsp+E8h] [rbp-18h]
  int v1631; // [rsp+E8h] [rbp-18h]
  int v1632; // [rsp+E8h] [rbp-18h]
  int v1633; // [rsp+E8h] [rbp-18h]
  int v1634; // [rsp+E8h] [rbp-18h]
  void *v1635; // [rsp+E8h] [rbp-18h]
  _QWORD *v1636; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v1637; // [rsp+F0h] [rbp-10h]
  char *v1638; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1639; // [rsp+F0h] [rbp-10h]
  __int32 v1640; // [rsp+F0h] [rbp-10h]
  __int64 v1641; // [rsp+F0h] [rbp-10h]
  unsigned int v1642; // [rsp+F0h] [rbp-10h]
  int v1643; // [rsp+F0h] [rbp-10h]
  int v1644; // [rsp+F0h] [rbp-10h]
  void *v1645; // [rsp+F0h] [rbp-10h]
  UINT *v1646; // [rsp+F8h] [rbp-8h]
  SIZE_T v1647; // [rsp+F8h] [rbp-8h]
  __int32 v1648; // [rsp+F8h] [rbp-8h]
  int v1649; // [rsp+F8h] [rbp-8h]
  SIZE_T v1650; // [rsp+F8h] [rbp-8h]
  SIZE_T v1651; // [rsp+F8h] [rbp-8h]
  SIZE_T v1652; // [rsp+F8h] [rbp-8h]
  SIZE_T v1653; // [rsp+F8h] [rbp-8h]
  SIZE_T v1654; // [rsp+F8h] [rbp-8h]
  STRSAFE_PCNZWCH psz; // [rsp+100h] [rbp+0h]
  __int32 psza; // [rsp+100h] [rbp+0h]
  int pszb; // [rsp+100h] [rbp+0h]
  unsigned int pszc; // [rsp+100h] [rbp+0h]
  UINT pszd; // [rsp+100h] [rbp+0h]
  STRSAFE_PCNZWCH psze; // [rsp+100h] [rbp+0h]
  STRSAFE_PCNZWCH pszf; // [rsp+100h] [rbp+0h]
  int pszg; // [rsp+100h] [rbp+0h]
  UINT dwBytes; // [rsp+108h] [rbp+8h]
  const void *dwBytesa; // [rsp+108h] [rbp+8h]
  SIZE_T dwBytesb; // [rsp+108h] [rbp+8h]
  unsigned __int8 *dwBytesc; // [rsp+108h] [rbp+8h]
  int v1667; // [rsp+110h] [rbp+10h]
  int v1668; // [rsp+110h] [rbp+10h]
  int v1669; // [rsp+110h] [rbp+10h]
  __int32 v1670; // [rsp+110h] [rbp+10h]
  WARBIRD_DELAY_LOAD *v1671; // [rsp+118h] [rbp+18h]
  LPCWSTR v1672; // [rsp+118h] [rbp+18h]
  LPCWSTR v1673; // [rsp+118h] [rbp+18h]
  WCHAR *v1674; // [rsp+118h] [rbp+18h]
  LPCWSTR v1675; // [rsp+118h] [rbp+18h]
  WCHAR *v1676; // [rsp+118h] [rbp+18h]
  LPCWSTR v1677; // [rsp+118h] [rbp+18h]
  int v1678; // [rsp+120h] [rbp+20h]
  int v1679; // [rsp+120h] [rbp+20h]
  int v1680; // [rsp+120h] [rbp+20h]
  unsigned int v1681; // [rsp+120h] [rbp+20h]
  char *Src; // [rsp+128h] [rbp+28h]
  void *Srca; // [rsp+128h] [rbp+28h]
  _DWORD *Srcb; // [rsp+128h] [rbp+28h]
  void *Srcc; // [rsp+128h] [rbp+28h]
  void *Srcd; // [rsp+128h] [rbp+28h]
  int *v1687; // [rsp+130h] [rbp+30h]
  unsigned int v1688; // [rsp+130h] [rbp+30h]
  char v1689; // [rsp+130h] [rbp+30h]
  char *v1690; // [rsp+130h] [rbp+30h]
  unsigned int v1691; // [rsp+138h] [rbp+38h]
  __int32 v1692; // [rsp+138h] [rbp+38h]
  __int64 v1693; // [rsp+138h] [rbp+38h]
  int v1694; // [rsp+140h] [rbp+40h]
  char v1695; // [rsp+144h] [rbp+44h]
  int v1696; // [rsp+14Ch] [rbp+4Ch]
  UINT v1697; // [rsp+150h] [rbp+50h]
  unsigned int v1698; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1699; // [rsp+158h] [rbp+58h] BYREF
  int Buffer; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT uAugend; // [rsp+160h] [rbp+60h] BYREF
  UINT puResult; // [rsp+164h] [rbp+64h] BYREF
  UINT uAddend; // [rsp+168h] [rbp+68h] BYREF
  UINT v1704; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1705; // [rsp+170h] [rbp+70h] BYREF
  UINT v1706; // [rsp+174h] [rbp+74h] BYREF
  UINT v1707; // [rsp+178h] [rbp+78h] BYREF
  UINT v1708; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1709; // [rsp+188h] [rbp+88h] BYREF
  UINT v1710; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1711; // [rsp+190h] [rbp+90h] BYREF
  UINT v1712; // [rsp+194h] [rbp+94h] BYREF
  UINT v1713; // [rsp+198h] [rbp+98h] BYREF
  UINT v1714; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1715; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1716; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1717; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1718; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1719; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1720; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1721; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1722; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1723; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1724; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1725; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1726; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1727; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1728; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1729; // [rsp+1D8h] [rbp+D8h]
  UINT v1730; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1731; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1732; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1733; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1734; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1735; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1736; // [rsp+1F4h] [rbp+F4h] BYREF
  unsigned int v1737; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v1738; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1739; // [rsp+200h] [rbp+100h] BYREF
  UINT v1740; // [rsp+204h] [rbp+104h] BYREF
  UINT v1741; // [rsp+208h] [rbp+108h] BYREF
  UINT v1742; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1743; // [rsp+210h] [rbp+110h] BYREF
  UINT v1744; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1745; // [rsp+220h] [rbp+120h] BYREF
  UINT v1746; // [rsp+224h] [rbp+124h] BYREF
  UINT v1747; // [rsp+228h] [rbp+128h] BYREF
  UINT v1748; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1749; // [rsp+230h] [rbp+130h] BYREF
  UINT v1750; // [rsp+234h] [rbp+134h] BYREF
  UINT v1751; // [rsp+238h] [rbp+138h] BYREF
  UINT v1752; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1753; // [rsp+240h] [rbp+140h] BYREF
  UINT v1754; // [rsp+244h] [rbp+144h] BYREF
  UINT v1755; // [rsp+248h] [rbp+148h] BYREF
  UINT v1756; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1757; // [rsp+250h] [rbp+150h] BYREF
  UINT v1758; // [rsp+254h] [rbp+154h] BYREF
  UINT v1759; // [rsp+258h] [rbp+158h] BYREF
  UINT v1760; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1761; // [rsp+260h] [rbp+160h]
  _DWORD *v1762; // [rsp+268h] [rbp+168h] BYREF
  ULONGLONG v1763; // [rsp+270h] [rbp+170h] BYREF
  wchar_t *v1764; // [rsp+278h] [rbp+178h] BYREF
  void *v1765; // [rsp+280h] [rbp+180h] BYREF
  void *v1766; // [rsp+288h] [rbp+188h]
  size_t pcchLength[2]; // [rsp+290h] [rbp+190h] BYREF
  ULONGLONG v1768; // [rsp+2A0h] [rbp+1A0h] BYREF
  ULONGLONG v1769; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1770; // [rsp+2B0h] [rbp+1B0h] BYREF
  size_t ullAugend; // [rsp+2B8h] [rbp+1B8h] BYREF
  ULONGLONG v1772; // [rsp+2C0h] [rbp+1C0h] BYREF
  ULONGLONG v1773[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1774; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1775; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1776; // [rsp+2E8h] [rbp+1E8h] BYREF
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1778; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1779; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1780; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1781; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1782; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1783; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1784; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1785; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1786; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1787; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1788; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1789; // [rsp+350h] [rbp+250h] BYREF
  void *v1790; // [rsp+358h] [rbp+258h] BYREF
  void **v1791; // [rsp+360h] [rbp+260h] BYREF
  void *v1792; // [rsp+368h] [rbp+268h] BYREF
  void *v1793; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int64 v1794; // [rsp+378h] [rbp+278h]
  void **v1795; // [rsp+380h] [rbp+280h] BYREF
  WARBIRD_DELAY_LOAD *v1796; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1797[4]; // [rsp+390h] [rbp+290h] BYREF
  __int64 v1798; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1799; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v1800; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v1801; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1802; // [rsp+3D0h] [rbp+2D0h] BYREF
  ULONGLONG v1803; // [rsp+3D8h] [rbp+2D8h] BYREF
  ULONGLONG v1804; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v1805[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1806; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1807; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1808; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1809; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1810[2]; // [rsp+418h] [rbp+318h] BYREF
  ULONGLONG v1811; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1812; // [rsp+430h] [rbp+330h] BYREF
  ULONGLONG v1813; // [rsp+438h] [rbp+338h] BYREF
  HMODULE hModule; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1815; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1816; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1817[2]; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1818[2]; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1819[2]; // [rsp+478h] [rbp+378h] BYREF
  void *v1820[2]; // [rsp+488h] [rbp+388h] BYREF
  void *v1821[2]; // [rsp+498h] [rbp+398h] BYREF
  _QWORD *v1822; // [rsp+4A8h] [rbp+3A8h] BYREF
  UINT v1823[4]; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1824[2]; // [rsp+4C0h] [rbp+3C0h]
  UINT v1825[4]; // [rsp+4D0h] [rbp+3D0h] BYREF
  __int64 v1826; // [rsp+4E0h] [rbp+3E0h]
  void *v1827[2]; // [rsp+4E8h] [rbp+3E8h] BYREF
  void *v1828[2]; // [rsp+4F8h] [rbp+3F8h] BYREF
  ULONGLONG v1829[2]; // [rsp+508h] [rbp+408h] BYREF
  ULONGLONG v1830[2]; // [rsp+518h] [rbp+418h] BYREF
  ULONGLONG v1831[2]; // [rsp+528h] [rbp+428h] BYREF
  UINT *v1832; // [rsp+538h] [rbp+438h] BYREF
  ULONGLONG v1833[2]; // [rsp+540h] [rbp+440h]
  __int128 v1834; // [rsp+550h] [rbp+450h]
  __int128 v1835; // [rsp+560h] [rbp+460h] BYREF
  __int128 v1836; // [rsp+570h] [rbp+470h] BYREF
  __int128 v1837; // [rsp+580h] [rbp+480h]
  __int128 v1838; // [rsp+590h] [rbp+490h] BYREF
  __int128 v1839; // [rsp+5A0h] [rbp+4A0h]
  int v1840; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v1841[20]; // [rsp+5B4h] [rbp+4B4h] BYREF
  char *v1842; // [rsp+5C8h] [rbp+4C8h]
  int v1843; // [rsp+620h] [rbp+520h] BYREF
  _DWORD v1844[3]; // [rsp+624h] [rbp+524h] BYREF
  __int16 v1845; // [rsp+632h] [rbp+532h]
  __int64 v1846; // [rsp+638h] [rbp+538h]
  int v1847; // [rsp+690h] [rbp+590h] BYREF
  _DWORD v1848[5]; // [rsp+694h] [rbp+594h] BYREF
  ULONGLONG v1849; // [rsp+6A8h] [rbp+5A8h]
  int v1850; // [rsp+700h] [rbp+600h] BYREF
  char v1851[20]; // [rsp+704h] [rbp+604h] BYREF
  __int64 v1852; // [rsp+718h] [rbp+618h]
  int v1853; // [rsp+770h] [rbp+670h] BYREF
  _DWORD v1854[5]; // [rsp+774h] [rbp+674h] BYREF
  ULONGLONG v1855; // [rsp+788h] [rbp+688h]
  int v1856; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v1857[20]; // [rsp+7E4h] [rbp+6E4h] BYREF
  __int64 v1858; // [rsp+7F8h] [rbp+6F8h]
  int v1859; // [rsp+850h] [rbp+750h] BYREF
  _DWORD v1860[5]; // [rsp+854h] [rbp+754h] BYREF
  ULONGLONG v1861; // [rsp+868h] [rbp+768h]
  int v1862; // [rsp+8C0h] [rbp+7C0h] BYREF
  _DWORD v1863[5]; // [rsp+8C4h] [rbp+7C4h] BYREF
  SIZE_T v1864; // [rsp+8D8h] [rbp+7D8h]
  int v1865; // [rsp+930h] [rbp+830h] BYREF
  char v1866[20]; // [rsp+934h] [rbp+834h] BYREF
  const WCHAR *v1867; // [rsp+948h] [rbp+848h]
  int v1868; // [rsp+9A0h] [rbp+8A0h] BYREF
  int v1869; // [rsp+9A4h] [rbp+8A4h]
  void *v1870; // [rsp+9A8h] [rbp+8A8h]
  void *v1871; // [rsp+9B0h] [rbp+8B0h]
  void *v1872; // [rsp+9B8h] [rbp+8B8h]
  SIZE_T v1873; // [rsp+9C0h] [rbp+8C0h]
  void *v1874; // [rsp+9C8h] [rbp+8C8h]
  __int64 v1875; // [rsp+9D0h] [rbp+8D0h]
  int v1876; // [rsp+9D8h] [rbp+8D8h]
  __m128i v1877; // [rsp+9DCh] [rbp+8DCh] BYREF
  __m128i v1878; // [rsp+9ECh] [rbp+8ECh] BYREF
  unsigned int v1879; // [rsp+9FCh] [rbp+8FCh] BYREF
  unsigned int v1880; // [rsp+A00h] [rbp+900h]
  unsigned __int32 v1881; // [rsp+A04h] [rbp+904h]
  unsigned int v1882; // [rsp+A08h] [rbp+908h]
  unsigned __int64 v1883; // [rsp+A10h] [rbp+910h]
  unsigned __int64 v1884; // [rsp+A18h] [rbp+918h]
  __int64 v1885; // [rsp+A20h] [rbp+920h]
  __int64 v1886; // [rsp+A28h] [rbp+928h]
  __int128 v1887; // [rsp+A30h] [rbp+930h] BYREF
  __int128 v1888; // [rsp+A40h] [rbp+940h] BYREF
  __int128 v1889; // [rsp+A50h] [rbp+950h]
  __int128 v1890; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1891; // [rsp+A70h] [rbp+970h] BYREF
  __int64 v1892; // [rsp+A80h] [rbp+980h] BYREF
  unsigned __int32 v1893; // [rsp+A88h] [rbp+988h]
  __int32 v1894; // [rsp+A8Ch] [rbp+98Ch]
  _OWORD v1895[2]; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v1896; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1897; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int64 v1898; // [rsp+AD0h] [rbp+9D0h]
  __int128 v1899; // [rsp+AD8h] [rbp+9D8h] BYREF
  __int128 v1900; // [rsp+AE8h] [rbp+9E8h] BYREF
  __int64 v1901; // [rsp+AF8h] [rbp+9F8h]
  _DWORD v1902[12]; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1903; // [rsp+B30h] [rbp+A30h] BYREF
  __int128 v1904; // [rsp+B40h] [rbp+A40h]
  __int64 v1905; // [rsp+B50h] [rbp+A50h]
  int v1906; // [rsp+B58h] [rbp+A58h]
  __int128 v1907; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1908; // [rsp+B70h] [rbp+A70h]
  __int64 v1909; // [rsp+B80h] [rbp+A80h]
  int v1910; // [rsp+B88h] [rbp+A88h]
  __int128 v1911; // [rsp+B90h] [rbp+A90h] BYREF
  __int128 v1912; // [rsp+BA0h] [rbp+AA0h]
  __int64 v1913; // [rsp+BB0h] [rbp+AB0h]
  int v1914; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1915; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int128 v1916; // [rsp+BD0h] [rbp+AD0h]
  __int64 v1917; // [rsp+BE0h] [rbp+AE0h]
  int v1918; // [rsp+BE8h] [rbp+AE8h]
  _DWORD v1919[6]; // [rsp+BF0h] [rbp+AF0h] BYREF
  char v1920; // [rsp+C0Ah] [rbp+B0Ah]
  unsigned __int16 v1921[34]; // [rsp+C0Ch] [rbp+B0Ch] BYREF
  _DWORD v1922[6]; // [rsp+C50h] [rbp+B50h] BYREF
  char v1923; // [rsp+C6Ah] [rbp+B6Ah]
  unsigned __int16 v1924[34]; // [rsp+C6Ch] [rbp+B6Ch] BYREF
  _DWORD v1925[6]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v1926; // [rsp+CCAh] [rbp+BCAh]
  unsigned __int16 v1927[34]; // [rsp+CCCh] [rbp+BCCh] BYREF
  _BYTE v1928[68]; // [rsp+D10h] [rbp+C10h] BYREF
  __int16 v1929; // [rsp+D54h] [rbp+C54h]
  unsigned __int16 v1930; // [rsp+DB6h] [rbp+CB6h]
  __int64 v1931; // [rsp+DBCh] [rbp+CBCh]
  _OWORD v1932[3]; // [rsp+DF0h] [rbp+CF0h] BYREF
  int v1933; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v1934; // [rsp+E28h] [rbp+D28h]
  __int128 v1935; // [rsp+E38h] [rbp+D38h]
  __int128 v1936; // [rsp+E48h] [rbp+D48h]
  __int64 v1937; // [rsp+E58h] [rbp+D58h]
  __int64 v1938; // [rsp+E60h] [rbp+D60h] BYREF
  char v1939[152]; // [rsp+E68h] [rbp+D68h] BYREF
  _QWORD v1940[2]; // [rsp+F00h] [rbp+E00h]
  _BYTE v1941[176]; // [rsp+F10h] [rbp+E10h] BYREF
  WCHAR Filename[264]; // [rsp+FC0h] [rbp+EC0h] BYREF

  v0 = 0LL;
  v1940[0] = 0LL;
  v1 = 1;
  v1696 = 0;
  v1697 = 0;
  v1667 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v2 = g_WarbirdSecureFunctionsRefCount;
  v1694 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_45;
  }
  v1678 = 0;
  v3 = (char *)MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v3;
  v4 = 0;
  if ( !v3 )
  {
    goto LABEL_11;
  }
  v5 = v3 + 7;
  v6 = 0;
  v7 = (unsigned __int8 *)&unk_18003C1E2;
  v8 = 0;
  v9 = 103LL;
  v10 = -1;
  do
  {
    v11 = *(v7 - 1) | (*(v7 - 2) << 8);
    v12 = v7[2] << 8;
    v13 = *v7;
    v7 += 8;
    v14 = *(v7 - 7) | ((v13 | (v11 << 8)) << 8);
    v15 = v14 ^ v8;
    v16 = *(v7 - 3) | ((*(v7 - 4) | ((*(v7 - 5) | v12) << 8)) << 8);
    v17 = v15 ^ v6 ^ v16 ^ 0xAC987321;
    v18 = (__ROR4__(v17, 22) + 4991 * __ROR4__(v17 + 1419157410, 27)) ^ v15;
    v19 = (43881 * __ROR4__(v18 + 133239679, 9) - __ROR4__(v18, 30)) ^ v17;
    v20 = (24670 * v19 - (v19 >> 13) - 123127970) ^ v18;
    v21 = (2033 * __ROR4__(v20 ^ 0xAB69, 26) - __ROR4__(v20, 30)) ^ v19;
    v22 = (133239679 - (v21 ^ 0xAB69605E)) ^ v20;
    v23 = (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6) ^ v21;
    v24 = (__ROR4__(v23, 30) + 24670 * __ROR4__(v23 + 133239679, 15)) ^ v22;
    v25 = (2033 * __ROR4__(v24 + 1419157410, 14) - __ROR4__(v24, 24)) ^ v23;
    v26 = __ROR4__(v25, 10) ^ (4991 * __ROR4__(v25 ^ 0xAB69605E, 12)) ^ v24;
    v27 = v25 ^ (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1));
    v28 = (2033 * (__ROR4__(~v27, 5) + 24670)) ^ v26;
    v29 = v27 ^ (v28 - 2033) ^ 0xAB69605E;
    v30 = ((v29 >> 2) + 4991 * __ROR4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 30)) ^ v28;
    v31 = (__ROR4__(v30, 25) + 43881 * __ROR4__(v30 - 133239679, 6)) ^ v29;
    v32 = (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9)) ^ v30;
    v33 = (__ROR4__(v32, 25) + 2033 * __ROR4__(v32 ^ 0xAB69, 27)) ^ v31;
    v34 = v33 ^ v32 ^ 0xAC987321;
    v35 = (4991 * __ROR4__(v34, 3) - 219010071) ^ v33;
    v36 = (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6)) ^ v34;
    v37 = (__ROR4__(v36, 18) + 2033 * __ROR4__(v36 - 1419157410, 29)) ^ v35;
    v38 = (4991 * __ROR4__(v37 - 1419157410, 17) - __ROR4__(v37, 14)) ^ v36;
    v39 = (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ v37;
    v40 = 24670 * __ROR4__(v39 ^ 0x7F1137F, 28);
    v41 = __ROR4__(v39, 30);
    v6 = v10 ^ v39;
    v10 = v16;
    v8 = v4 ^ v38 ^ v41 ^ v40;
    *(v5 - 4) = v8;
    *v5 = v6;
    v5 += 8;
    v4 = v14;
    *(v5 - 13) = BYTE1(v8);
    *(v5 - 9) = BYTE1(v6);
    *(v5 - 14) = (unsigned __int16)(v8 >> 8) >> 8;
    *(v5 - 10) = (unsigned __int16)(v6 >> 8) >> 8;
    *(v5 - 15) = __ROR4__((((v8 >> 8) | (v8 << 24)) >> 8) | (((v8 >> 8) | (v8 << 24)) << 24), 8);
    *(v5 - 11) = __ROR4__((((v6 >> 8) | (v6 << 24)) >> 8) | (((v6 >> 8) | (v6 << 24)) << 24), 8);
    --v9;
  }
  while ( v9 );
  v42 = lpModuleName;
  v43 = 0;
  v44 = 0LL;
  v0 = 0LL;
  v45 = 0;
  do
  {
    v43 ^= *((_BYTE *)lpModuleName + v44++);
  }
  while ( v44 < 0x338 );
  if ( v43 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v64 = 0;
    while ( *(_BYTE *)v42 )
    {
      v65 = -1LL;
      v66 = v42;
      v67 = 0;
      do
      {
        ++v65;
      }
      while ( v42[v65] );
      v68 = &v42[v65];
      v69 = (char *)&WARBIRD::g_arModuleInfo + 24 * v64;
      if ( !GetModuleHandleExW(0, v66, (HMODULE *)v69) )
      {
        v45 = -1073741702;
        break;
      }
      v45 = 0;
      if ( **(_WORD **)v69 == 23117
        && (v70 = *(int *)(*(_QWORD *)v69 + 60LL), (unsigned int)v70 < 0x10000000)
        && (v71 = *(_QWORD *)v69 + v70, v71 >= *(_QWORD *)v69)
        && *(_DWORD *)v71 == 17744 )
      {
        if ( ((*(_WORD *)(v71 + 24) - 267) & 0xFEFF) != 0 )
        {
          v45 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v69 + 12) = *(_QWORD *)(v71 + 136);
          *((_DWORD *)v69 + 2) = *(_DWORD *)(v71 + 80);
        }
      }
      else
      {
        v45 = -1073741701;
      }
      v72 = *(_DWORD *)(v68 + 1);
      v42 = v68 + 3;
      v1554 = v72;
      while ( v67 < v72 )
      {
        v73 = (const CHAR *)v42;
        v74 = -1LL;
        do
        {
          ++v74;
        }
        while ( *((_BYTE *)v42 + v74) );
        v42 = (WCHAR *)((char *)v42 + v74 + 1);
        if ( v45 >= 0 )
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v69, v73);
          if ( !ProcAddress )
          {
            goto LABEL_41;
          }
          (&WARBIRD::g_FuncAddress)[v1678] = ProcAddress;
        }
        ++v1678;
        v72 = v1554;
        ++v67;
      }
      ++v64;
    }
LABEL_41:
    if ( lpModuleName )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    if ( v45 < 0 )
    {
      goto LABEL_11;
    }
    v2 = g_WarbirdSecureFunctionsRefCount;
LABEL_45:
    g_WarbirdSecureFunctionsRefCount = v2 + 1;
    goto LABEL_46;
  }
  MemoryFree(lpModuleName);
LABEL_11:
  v46 = 4LL;
  v47 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  do
  {
    if ( *v47 )
    {
      FreeLibrary(*v47);
    }
    v47 += 3;
    --v46;
  }
  while ( v46 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v48 = 2LL;
  v49 = &WARBIRD::g_FuncAddress;
  v50 = off_18003A000;
  do
  {
    v51 = *((_OWORD *)v50 + 1);
    *(_OWORD *)v49 = *(_OWORD *)v50;
    v52 = *((_OWORD *)v50 + 2);
    *((_OWORD *)v49 + 1) = v51;
    v53 = *((_OWORD *)v50 + 3);
    *((_OWORD *)v49 + 2) = v52;
    v54 = *((_OWORD *)v50 + 4);
    *((_OWORD *)v49 + 3) = v53;
    v55 = *((_OWORD *)v50 + 5);
    *((_OWORD *)v49 + 4) = v54;
    v56 = *((_OWORD *)v50 + 6);
    *((_OWORD *)v49 + 5) = v55;
    v57 = *((_OWORD *)v50 + 7);
    v50 += 16;
    *((_OWORD *)v49 + 6) = v56;
    v49 += 16;
    *((_OWORD *)v49 - 1) = v57;
    --v48;
  }
  while ( v48 );
  v58 = *((_OWORD *)v50 + 1);
  *(_OWORD *)v49 = *(_OWORD *)v50;
  v59 = *((_OWORD *)v50 + 2);
  *((_OWORD *)v49 + 1) = v58;
  v60 = *((_OWORD *)v50 + 3);
  *((_OWORD *)v49 + 2) = v59;
  v61 = *((_OWORD *)v50 + 4);
  *((_OWORD *)v49 + 3) = v60;
  v62 = *((_OWORD *)v50 + 5);
  *((_OWORD *)v49 + 4) = v61;
  v63 = *((_OWORD *)v50 + 6);
  *((_OWORD *)v49 + 5) = v62;
  *((_OWORD *)v49 + 6) = v63;
LABEL_46:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0;
  v80 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_93;
  }
  v81 = (WARBIRD_DELAY_LOAD *)((__int64 (*)(void))off_18004B130[0])();
  lpModuleNamea = (LPCWSTR)v81;
  if ( !v81 )
  {
    GetLastError();
LABEL_99:
    v1667 = 0;
    goto LABEL_100;
  }
  v1698 = 0;
  v82 = 0LL;
  v1764 = 0LL;
  while ( 1 )
  {
    v1392 = &v1698;
    if ( off_18004B150(v81, 2) )
    {
      v77 = v82;
      v1764 = 0LL;
      goto LABEL_62;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( v82 )
    {
      goto LABEL_56;
    }
    v82 = (wchar_t *)MemoryAlloc(v1698);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1764);
    v1764 = v82;
    if ( !v82 )
    {
      v80 = -2147024882;
      goto LABEL_62;
    }
    v81 = (WARBIRD_DELAY_LOAD *)lpModuleNamea;
  }
  if ( !LastError )
  {
LABEL_56:
    v80 = -2147467259;
    goto LABEL_62;
  }
  if ( LastError > 0 )
  {
    v80 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v80 = LastError;
  }
LABEL_62:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1764);
  if ( v80 >= 0 )
  {
    v84 = off_18004B148[0];
    CurrentThreadId = GetCurrentThreadId();
    v86 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD))v84)(CurrentThreadId);
    lpModuleNameb = (LPCWSTR)v86;
    if ( !v86 )
    {
      v80 = GetLastError();
      v87 = v80 < 0;
      if ( v80 > 0 )
      {
        v80 = (unsigned __int16)v80 | 0x80070000;
        v87 = v80 < 0;
      }
      if ( !v87 )
      {
        v80 = -2147467259;
      }
      goto LABEL_96;
    }
    v1699 = 0;
    v88 = 0LL;
    v1765 = 0LL;
    v80 = 0;
    while ( 1 )
    {
      v1392 = &v1699;
      if ( off_18004B150(v86, 2) )
      {
        v78 = v88;
        v1765 = 0LL;
        goto LABEL_81;
      }
      v89 = GetLastError();
      if ( v89 != 122 )
      {
        break;
      }
      if ( v88 )
      {
        goto LABEL_75;
      }
      v88 = MemoryAlloc(v1699);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1765);
      v1765 = v88;
      if ( !v88 )
      {
        v80 = -2147024882;
        goto LABEL_81;
      }
      v86 = (WARBIRD_DELAY_LOAD *)lpModuleNameb;
    }
    if ( !v89 )
    {
LABEL_75:
      v80 = -2147467259;
      goto LABEL_81;
    }
    if ( v89 > 0 )
    {
      v80 = (unsigned __int16)v89 | 0x80070000;
    }
    else
    {
      v80 = v89;
    }
LABEL_81:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1765);
    if ( v80 < 0 )
    {
      goto LABEL_94;
    }
    if ( v77 && !wcscmp_0(v77, L"WinSta0") && v78 && !wcscmp_0((const wchar_t *)v78, L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        v80 = GetLastError();
        v91 = v80 < 0;
        if ( v80 > 0 )
        {
          v80 = (unsigned __int16)v80 | 0x80070000;
          v91 = v80 < 0;
        }
        if ( !v91 )
        {
          v80 = -2147467259;
        }
LABEL_95:
        MemoryFree(v78);
        goto LABEL_96;
      }
      if ( (Buffer & 0xF) == 0 )
      {
        v79 = 1;
      }
    }
LABEL_93:
    v1667 = v79;
LABEL_94:
    if ( !v78 )
    {
      goto LABEL_96;
    }
    goto LABEL_95;
  }
LABEL_96:
  if ( v77 )
  {
    MemoryFree(v77);
  }
  if ( v80 < 0 )
  {
    goto LABEL_99;
  }
LABEL_100:
  v92 = 4LL;
  v1766 = LocalAlloc(0x40u, 4uLL);
  if ( !v1766 )
  {
    v93 = 0LL;
    v94 = -2147024882;
    v95 = 0;
    LODWORD(v96) = 0;
    goto LABEL_1589;
  }
  v97 = 0LL;
  *(_OWORD *)v1823 = 0LL;
  *(_OWORD *)v1824 = 0LL;
  v98 = GetProcessHeap();
  v1484 = 3LL;
  v99 = (WCHAR *)HeapAlloc(v98, 8u, 0xA0uLL);
  lpModuleNamec = v99;
  v1695 = 56;
  v94 = -1073741801;
  if ( !v99 )
  {
    v1679 = -1073741801;
    v101 = 0LL;
    goto LABEL_106;
  }
  *(_OWORD *)v99 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v99 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v99 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v99 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v99 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v99 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v99 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v99 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v99 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v99 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v100 = GetProcessHeap();
  v97 = HeapAlloc(v100, 8u, 8uLL);
  v1574 = (SIZE_T)v97;
  if ( !v97 )
  {
    v1679 = -1073741801;
    v97 = 0LL;
    goto LABEL_380;
  }
  *v97 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  psz = (STRSAFE_PCNZWCH)__rdtsc();
  uAugend = 0;
  puResult = 0;
  v109 = RtlUIntAdd(4u, 4u, &puResult);
  v1679 = v109;
  v94 = v109;
  if ( v109 < 0 )
  {
    goto LABEL_380;
  }
  v110 = RtlUIntAdd(0, puResult, &uAugend);
  v94 = v110 | 0x10000000;
  v1679 = v110 | 0x10000000;
  if ( v110 < 0 )
  {
    goto LABEL_380;
  }
  uAddend = 0;
  v1679 = RtlUIntAdd(v111, 0xA0u, &uAddend);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v112 = RtlUIntAdd(uAugend, uAddend, &uAugend);
  v94 = v115 | v112;
  v1679 = v115 | v112;
  if ( (v115 | v112) < 0 )
  {
    goto LABEL_380;
  }
  v1704 = 0;
  v1679 = RtlUIntAdd(v114, v113, &v1704);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v116 = RtlUIntAdd(uAugend, v1704, &uAugend);
  v94 = v118 | v116;
  v1679 = v118 | v116;
  if ( (v118 | v116) < 0 )
  {
    goto LABEL_380;
  }
  v1705 = 0;
  v1679 = RtlUIntAdd(v117, 8u, &v1705);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v119 = RtlUIntAdd(uAugend, v1705, &uAugend);
  v94 = v122 | v119;
  v1679 = v122 | v119;
  if ( (v122 | v119) < 0 )
  {
    goto LABEL_380;
  }
  pcchLength[0] = 0LL;
  if ( StringCchLengthW(v121, v120, pcchLength) < 0 )
  {
    goto LABEL_183;
  }
  ++pcchLength[0];
  v1706 = 0;
  v1679 = RtlUIntAdd(v123, 2 * LODWORD(pcchLength[0]), &v1706);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v124 = RtlUIntAdd(uAugend, v1706, &uAugend);
  v94 = v126 | v124;
  v1679 = v126 | v124;
  if ( (v126 | v124) < 0 )
  {
    goto LABEL_380;
  }
  v1707 = 0;
  v1679 = RtlUIntAdd(v125, v125, &v1707);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v127 = RtlUIntAdd(uAugend, v1707, &uAugend);
  v94 = v129 | v127;
  v1679 = v129 | v127;
  if ( (v129 | v127) < 0 )
  {
    goto LABEL_380;
  }
  v1708 = 0;
  v1679 = RtlUIntAdd(v128, v128, &v1708);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v130 = RtlUIntAdd(uAugend, v1708, &uAugend);
  v94 = v131 | v130;
  v1679 = v131 | v130;
  if ( (v131 | v130) < 0 )
  {
    goto LABEL_380;
  }
  v1823[1] = uAugend;
  v132 = uAugend;
  v133 = GetProcessHeap();
  v134 = HeapAlloc(v133, 8u, v132);
  if ( !v134 )
  {
    v94 = -1073741801;
    goto LABEL_379;
  }
  *(_QWORD *)&v1823[2] = v134;
  LODWORD(v1818[0]) = 0;
  v1817[1] = 0LL;
  v1823[0] = 0;
  pcchLength[1] = *(_QWORD *)&v1823[2];
  v94 = RtlULongLongAdd(*(ULONGLONG *)&v1823[2], 4uLL, v1818);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  if ( (unsigned __int64)(v141 + 2) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
  {
    goto LABEL_558;
  }
  v143 = (_DWORD *)v1818[0];
  *v141 = v142;
  *v143 = 0;
  v135 = lpModuleNamec;
  v136 = 0;
  v137 = v1823[0] + 1;
  LODWORD(v1827[0]) = 0;
  v1826 = 0LL;
  ++v1823[0];
  if ( !lpModuleNamec )
  {
    goto LABEL_570;
  }
  if ( *(_QWORD *)&v1823[2] )
  {
    v144 = *(UINT **)&v1823[2];
    v1768 = *(_QWORD *)&v1823[2];
    while ( 1 )
    {
      v1501 = v136;
      if ( v136 >= v137 )
      {
        break;
      }
      v145 = *v144;
      v1710 = 0;
      v1679 = RtlUIntAdd(4u, v145, &v1710);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_591;
      }
      v1679 = RtlULongLongAdd(v146, v1710, &v1768);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_591;
      }
      v144 = (UINT *)v1768;
      v136 = v1501 + 1;
    }
    v94 = RtlULongLongAdd((ULONGLONG)v144, 4uLL, (ULONGLONG *)v1827);
    v1679 = v94;
    if ( v94 < 0 )
    {
      goto LABEL_380;
    }
    if ( (unsigned __int64)v147 + v148 + 4 > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
    {
LABEL_589:
      v94 = -1073741789;
      goto LABEL_590;
    }
    *v147 = v148;
    if ( v135 )
    {
      memcpy_0(v1827[0], v135, v148);
    }
    v139 = v1823[0];
  }
  else
  {
    v1709 = 0;
    v1679 = RtlUIntAdd(v142, 0xA0u, &v1709);
    v94 = v1679;
    if ( v1679 < 0 )
    {
LABEL_591:
      v101 = (WCHAR *)v135;
      goto LABEL_106;
    }
    v138 = RtlUIntAdd(v1823[1], v1709, &v1823[1]);
    v139 = v1823[0];
    v94 = v138;
    v1679 = v138;
    if ( v138 < 0 )
    {
      goto LABEL_380;
    }
  }
  v140 = v139 + 1;
  LODWORD(v1828[0]) = 0;
  v1827[1] = 0LL;
  v1823[0] = v140;
  if ( *(_QWORD *)&v1823[2] )
  {
    v156 = *(UINT **)&v1823[2];
    v157 = 0;
    v1769 = *(_QWORD *)&v1823[2];
    while ( v157 < v140 )
    {
      v158 = *v156;
      v1712 = 0;
      v1679 = RtlUIntAdd(4u, v158, &v1712);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_380;
      }
      v94 = RtlULongLongAdd(v159, v1712, &v1769);
      v1679 = v94;
      if ( v94 < 0 )
      {
        goto LABEL_380;
      }
      v156 = (UINT *)v1769;
      v157 = v160 + 1;
    }
    v94 = RtlULongLongAdd((ULONGLONG)v156, 4uLL, (ULONGLONG *)v1828);
    v1679 = v94;
    if ( v94 < 0 )
    {
      goto LABEL_380;
    }
    if ( (unsigned __int64)v161 + v162 + 4 > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
    {
      goto LABEL_558;
    }
    *v161 = v162;
    memcpy_0(v1828[0], v97, v162);
    v150 = 4LL;
    v151 = v1823[0];
  }
  else
  {
    v1711 = 0;
    v1679 = RtlUIntAdd(4u, 8u, &v1711);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_380;
    }
    v149 = RtlUIntAdd(v1823[1], v1711, &v1823[1]);
    v151 = v1823[0];
    v94 = v149;
    v1679 = v149;
    if ( v149 < 0 )
    {
      goto LABEL_380;
    }
  }
  v152 = v151 + 1;
  LODWORD(v1829[0]) = 0;
  v1828[1] = 0LL;
  v1823[0] = v152;
  if ( *(_QWORD *)&v1823[2] )
  {
    v163 = *(UINT **)&v1823[2];
    v164 = 0;
    v1770 = *(_QWORD *)&v1823[2];
    while ( v164 < v152 )
    {
      v165 = *v163;
      v1714 = 0;
      v1679 = RtlUIntAdd(v150, v165, &v1714);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_380;
      }
      v94 = RtlULongLongAdd(v166, v1714, &v1770);
      v1679 = v94;
      if ( v94 < 0 )
      {
        goto LABEL_380;
      }
      v163 = (UINT *)v1770;
      v164 = v167 + 1;
    }
    v94 = RtlULongLongAdd((ULONGLONG)v163, v150, v1829);
    v1679 = v94;
    if ( v94 < 0 )
    {
      goto LABEL_380;
    }
    if ( (unsigned __int64)(v168 + 3) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
    {
      goto LABEL_558;
    }
    v169 = (STRSAFE_PCNZWCH *)v1829[0];
    v154 = psz;
    *v168 = 8;
    *v169 = psz;
    v155 = v1823[0] + 1;
  }
  else
  {
    v1713 = 0;
    v1679 = RtlUIntAdd(v150, 8u, &v1713);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_380;
    }
    v94 = RtlUIntAdd(v1823[1], v1713, &v1823[1]);
    v1679 = v94;
    if ( v94 < 0 )
    {
      goto LABEL_380;
    }
    v155 = v1823[0] + 1;
  }
  v1823[0] = v155;
  ullAugend = 0LL;
  if ( StringCchLengthW(v154, v153, &ullAugend) < 0 )
  {
LABEL_183:
    v94 = -1073741762;
    goto LABEL_379;
  }
  v1679 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  LODWORD(v1830[0]) = 0;
  v1829[1] = 0LL;
  if ( 2 * (_DWORD)ullAugend )
  {
    if ( *(_QWORD *)&v1823[2] )
    {
      v171 = *(UINT **)&v1823[2];
      v172 = 0;
      v1804 = *(_QWORD *)&v1823[2];
      while ( v172 < v155 )
      {
        v173 = *v171;
        v1716 = 0;
        v1679 = RtlUIntAdd(4u, v173, &v1716);
        v94 = v1679;
        if ( v1679 < 0 )
        {
          v170 = v174;
          goto LABEL_203;
        }
        v94 = RtlULongLongAdd(v175, v1716, &v1804);
        v1679 = v94;
        if ( v94 < 0 )
        {
          goto LABEL_200;
        }
        v171 = (UINT *)v1804;
        v172 = v176 + 1;
      }
      v1679 = RtlULongLongAdd((ULONGLONG)v171, 4uLL, v1830);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_380;
      }
      if ( (unsigned __int64)v177 + v178 + 4 > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
      {
        v94 = -1073741789;
        goto LABEL_202;
      }
      v179 = (void *)v1830[0];
      *v177 = v178;
      memcpy_0(v179, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v178);
      v155 = ++v1823[0];
LABEL_200:
      v170 = 4;
    }
    else
    {
      v1715 = 0;
      v1679 = RtlUIntAdd(v170, 2 * ullAugend, &v1715);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_380;
      }
      v94 = RtlUIntAdd(v1823[1], v1715, &v1823[1]);
      v1679 = v94;
      if ( v94 < 0 )
      {
        goto LABEL_380;
      }
      v155 = v1823[0] + 1;
      v1679 = 0;
      ++v1823[0];
      v94 = 0;
    }
  }
  else
  {
    v94 = -1073741811;
LABEL_202:
    v1679 = v94;
  }
LABEL_203:
  if ( v94 < 0 )
  {
LABEL_380:
    v101 = (WCHAR *)lpModuleNamec;
    goto LABEL_106;
  }
  LODWORD(v1831[0]) = 0;
  v1830[1] = 0LL;
  if ( *(_QWORD *)&v1823[2] )
  {
    v185 = *(UINT **)&v1823[2];
    v186 = 0;
    v1803 = *(_QWORD *)&v1823[2];
    while ( v186 < v155 )
    {
      v187 = *v185;
      v1718 = 0;
      v1679 = RtlUIntAdd(v170, v187, &v1718);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_380;
      }
      v94 = RtlULongLongAdd(v188, v1718, &v1803);
      v1679 = v94;
      if ( v94 < 0 )
      {
        goto LABEL_380;
      }
      v185 = (UINT *)v1803;
      v186 = v189 + 1;
    }
    v94 = RtlULongLongAdd((ULONGLONG)v185, 4uLL, v1831);
    v1679 = v94;
    if ( v94 < 0 )
    {
      goto LABEL_380;
    }
    if ( (unsigned __int64)(v190 + 2) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
    {
      goto LABEL_558;
    }
    v191 = (int *)v1831[0];
    *v190 = v181;
    *v191 = v1667;
    v182 = v1823[0];
  }
  else
  {
    v1717 = 0;
    v1679 = RtlUIntAdd(4u, 4u, &v1717);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_380;
    }
    v180 = RtlUIntAdd(v1823[1], v1717, &v1823[1]);
    v182 = v1823[0];
    v94 = v180;
    v1679 = v180;
    if ( v180 < 0 )
    {
      goto LABEL_380;
    }
  }
  v183 = v182 + 1;
  LODWORD(v1832) = 0;
  v1831[1] = 0LL;
  v1823[0] = v183;
  if ( *(_QWORD *)&v1823[2] )
  {
    v192 = *(UINT **)&v1823[2];
    v193 = 0;
    v1773[0] = *(_QWORD *)&v1823[2];
    while ( v193 < v183 )
    {
      v194 = *v192;
      v1720 = 0;
      v1679 = RtlUIntAdd(4u, v194, &v1720);
      v94 = v1679;
      if ( v1679 < 0 )
      {
        goto LABEL_380;
      }
      v94 = RtlULongLongAdd(v195, v1720, v1773);
      v1679 = v94;
      if ( v94 < 0 )
      {
        goto LABEL_380;
      }
      v192 = (UINT *)v1773[0];
      v193 = v196 + 1;
    }
    v94 = RtlULongLongAdd((ULONGLONG)v192, 4uLL, (ULONGLONG *)&v1832);
    v1679 = v94;
    if ( v94 < 0 )
    {
      goto LABEL_380;
    }
    if ( (unsigned __int64)(v197 + 2) <= *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
    {
      v198 = v1832;
      *v197 = v184;
      *v198 = v184;
      ++v1823[0];
      goto LABEL_227;
    }
LABEL_558:
    v94 = -1073741789;
    goto LABEL_379;
  }
  v1719 = 0;
  v1679 = RtlUIntAdd(v181, v181, &v1719);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v94 = RtlUIntAdd(v1823[1], v1719, &v1823[1]);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  ++v1823[0];
LABEL_227:
  v1721 = 0;
  v94 = RtlUIntAdd(v184, v184, &v1721);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  v200 = v1721;
  v1722 = v1721;
  v1723 = 0;
  v1679 = RtlUIntAdd(v199, 8u, &v1723);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v94 = RtlUIntAdd(v200, v1723, &v1722);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  v1724 = 0;
  v1679 = RtlUIntAdd(v201, v201, &v1724);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v94 = RtlUIntAdd(v1722, v1724, &v1722);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  v1725 = 0;
  v1679 = RtlUIntAdd(v202, v202, &v1725);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v94 = RtlUIntAdd(v1722, v1725, &v1722);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  v1726 = 0;
  v1679 = RtlUIntAdd(v203, v203, &v1726);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v94 = RtlUIntAdd(v1722, v1726, &v1722);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  v1727 = 0;
  v1679 = RtlUIntAdd(v204, v204, &v1727);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v94 = RtlUIntAdd(v1722, v1727, &v1722);
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  v1555 = v1722;
  v1637 = 0LL;
  v1464 = 0;
  v1646 = 0LL;
  v1629 = 0LL;
  v1502 = 0;
  v1687 = 0LL;
  v1604 = 0LL;
  ullAddend = 0LL;
  v1540 = __rdtsc();
  v1728 = 8;
  v206 = RtlUIntAdd(8u, v1823[1], &v1728);
  if ( v206 >= 0 )
  {
    v207 = (v1728 + 7) & 0xFFFFFFF8;
    if ( v207 < v1728 )
    {
      v94 = -805306219;
      goto LABEL_379;
    }
    v1728 = (v1728 + 7) & 0xFFFFFFF8;
    v208 = v207;
    v209 = GetProcessHeap();
    v210 = (char *)HeapAlloc(v209, 8u, v208);
    v211 = v210;
    if ( v210 )
    {
      v1772 = (ULONGLONG)v210;
      *(_DWORD *)v210 = v1823[0];
      v206 = RtlULongLongAdd((ULONGLONG)v210, 4uLL, &v1772);
      if ( v206 >= 0 )
      {
        v213 = v1772;
        *(_DWORD *)v1772 = v1823[1];
        v206 = RtlULongLongAdd(v213, v212, &v1772);
        if ( v206 >= 0 )
        {
          *(_QWORD *)&v211[v1728 - 8] = v1540;
          memcpy_0((void *)v1772, *(const void **)&v1823[2], v1823[1]);
          v205 = v1728;
          v1637 = (unsigned __int8 *)v211;
          v1464 = v1728;
LABEL_248:
          v1574 = (SIZE_T)v97;
          goto LABEL_249;
        }
      }
      v214 = GetProcessHeap();
      HeapFree(v214, 0, v211);
    }
    else
    {
      v206 = STATUS_NO_MEMORY;
    }
    v205 = 0;
    goto LABEL_248;
  }
LABEL_249:
  v94 = v206 | 0x10000000;
  v1679 = v94;
  if ( v94 < 0 )
  {
    goto LABEL_351;
  }
  if ( !v1637 )
  {
    v94 = -805306355;
    goto LABEL_379;
  }
  v215 = v205;
  Size = v205;
  if ( v205 )
  {
    dwBytes = v205 + 8;
    v216 = (char *)MemoryAlloc(v205 + 8LL);
    Src = v216;
    v217 = 0;
    if ( v216 )
    {
      v1393 = 0;
      v218 = 0LL;
      if ( v215 )
      {
        do
        {
          v217 ^= v1637[v218++];
        }
        while ( v218 < v215 );
        v1393 = v217;
      }
      v219 = 0;
      v1680 = 0;
      v220 = 0;
      v1883 = 0xC81ECB17B1B54A58uLL;
      v221 = -1;
      v1541 = v216;
      v222 = v1637;
      v223 = v216;
      v224 = v1464 & 7;
      if ( (v1464 & 7) != 0 )
      {
        v1414 = 0;
        v225 = 0;
        v1681 = 0;
        v226 = 56;
        for ( i = 56; ; v226 = i )
        {
          v227 = *v222++;
          if ( v1681 >= 4 )
          {
            v229 = v227 << v226;
            v228 = v1414;
            v225 |= v229;
          }
          else
          {
            v228 = (v227 << (v226 - 32)) | v1414;
            v1414 = v228;
          }
          i -= 8;
          if ( (int)++v1681 >= v224 )
          {
            break;
          }
        }
        v219 = v228 ^ 0xB17A307A;
        v230 = v225;
        v231 = v225 ^ 0x42F6B18D;
        v232 = v228 ^ 0xB17A307A;
        v233 = 0;
        v1454 = 0;
        v234 = v231;
        do
        {
          v1415 = v228;
          v1507 = (size_t)(v1541 + 1);
          if ( v233 >= 4 )
          {
            v234 = (v234 << 8) | HIBYTE(v234);
            v235 = v234;
          }
          else
          {
            v232 = (v232 << 8) | HIBYTE(v232);
            v235 = v232;
          }
          *v1541 = v235;
          v233 = v1454 + 1;
          ++v1541;
          v1454 = v233;
        }
        while ( v233 < v224 );
        v223 = (char *)v1507;
        v217 = v1393;
        v1680 = v230;
        v0 = (int *)v1940[0];
        v1574 = (SIZE_T)v97;
        if ( (unsigned int)v224 > 4 )
        {
          v221 = v231 >> (8 * (8 - v224)) << (8 * (8 - v224));
          v223 = (char *)v1507;
LABEL_271:
          v220 = v1415;
          goto LABEL_272;
        }
        v221 = 0;
        if ( (unsigned int)v224 >= 4 )
        {
          goto LABEL_271;
        }
        v220 = v1415;
        v219 = v219 >> (8 * (4 - v224)) << (8 * (4 - v224));
        v223 = (char *)v1507;
      }
LABEL_272:
      v236 = v1464;
      if ( (unsigned __int64)v1464 >> 3 )
      {
        v237 = v1680;
        v238 = (unsigned __int64)v1464 >> 3;
        v239 = WORD2(v1883);
        v1416 = WORD1(v1883);
        v240 = v222 + 2;
        v1465 = HIWORD(v1883);
        v241 = HIDWORD(v1883) ^ 0xB1B54A58;
        lpMemc = v223 + 7;
        do
        {
          v242 = v240[1] | ((*v240 | ((*(v240 - 1) | (*(v240 - 2) << 8)) << 8)) << 8);
          v243 = v240[5] | ((v240[4] | ((v240[3] | (v240[2] << 8)) << 8)) << 8);
          v244 = v243 ^ v221;
          v245 = v242 ^ HIDWORD(v1883) ^ (v244 - 19032) ^ v219;
          v246 = (__ROR4__(v245, 7) + WORD1(v1883) * __ROR4__(HIDWORD(v1883) ^ v245, 15)) ^ v244;
          v247 = (v239 * __ROR4__(v246 - 1313519016, 9) - __ROR4__(v246, 10)) ^ v245;
          v248 = (__ROR4__(v247, 27) + HIWORD(v1883) * __ROR4__(v239 ^ v247, 28)) ^ v246;
          v249 = (HIDWORD(v1883) - (v248 ^ 0xB1B54A58)) ^ v247;
          v250 = (WORD1(v1883) * (v249 - 19032) - (v249 >> 6)) ^ v248;
          v251 = (19032 * (v239 ^ __ROR4__(v250, 15))) ^ v249;
          v252 = (v239 * (HIWORD(v1883) + __ROR4__(~v251, 3))) ^ v250;
          v253 = (v252 - 19032 - HIDWORD(v1883)) ^ v251;
          v254 = (v1416 * (v1465 ^ v253)) ^ __ROR4__(v253, 10) ^ v252;
          v255 = __ROR4__(v254, 3) ^ (v239 * __ROR4__(v254 ^ 0x4A58, 26)) ^ v253;
          v256 = (19032 * (__ROR4__(v255, 15) - HIWORD(v1883))) ^ v254;
          v257 = (v256 >> 15) ^ (19032 * ((8 * (v256 - v239)) | ((v256 - v239) >> 29))) ^ (v256 >> 1) ^ (19032 * (HIWORD(v1883) ^ v256)) ^ v255;
          v258 = (WORD1(v1883) * (v257 - v239) - (v257 >> 13)) ^ v256;
          v259 = __ROR4__(v258, 11) ^ (v239 * __ROR4__(-1313519016 - v258, 9)) ^ v257;
          v260 = (v259 + 1313519016 - HIWORD(v1883)) ^ v258;
          v261 = (19032 * (v1416 ^ v260) - __ROR4__(v260, 7)) ^ v259;
          v262 = (WORD1(v1883) * __ROR4__(HIWORD(v1883) ^ v261, 28) - __ROR4__(v261, 16)) ^ v260;
          v263 = (__ROR4__(v262, 4) + v239 * __ROR4__(-1313519016 - v262, 10)) ^ v261;
          v264 = __ROR4__(v263, 9) ^ (HIWORD(v1883) * __ROR4__(v263 + 1313519016, 4)) ^ v262;
          v265 = (19032 * __ROR4__(v264 ^ HIDWORD(v1883), 24) - __ROR4__(v264, 30)) ^ v263;
          v266 = (WORD1(v1883) * __ROR4__(HIDWORD(v1883) - v265, 11) - __ROR4__(v265, 12)) ^ v264;
          v267 = (v266 >> 8) ^ (v239 * (WORD1(v1883) ^ v266)) ^ v265;
          v268 = v267 ^ v241;
          v219 = v220 ^ v267;
          v221 = v237 ^ v268 ^ v266;
          v269 = lpMemc;
          lpMemc += 8;
          *(v269 - 4) = v219;
          *v269 = v221;
          *(v269 - 5) = BYTE1(v219);
          *(v269 - 1) = BYTE1(v221);
          v240 += 8;
          *(v269 - 6) = (unsigned __int16)(v219 >> 8) >> 8;
          *(v269 - 2) = (unsigned __int16)(v221 >> 8) >> 8;
          v220 = v242;
          *(v269 - 7) = __ROR4__((((v219 >> 8) | (v219 << 24)) >> 8) | (((v219 >> 8) | (v219 << 24)) << 24), 8);
          *(v269 - 3) = __ROR4__((((v221 >> 8) | (v221 << 24)) >> 8) | (((v221 >> 8) | (v221 << 24)) << 24), 8);
          --v238;
          v237 = v243;
        }
        while ( v238 );
        v217 = v1393;
        v0 = (int *)v1940[0];
        v97 = (_QWORD *)v1574;
        v236 = Size;
      }
      *(_QWORD *)&Src[v236] = v217;
      v270 = GetProcessHeap();
      v271 = (UINT *)HeapAlloc(v270, 8u, 0x30uLL);
      v272 = 0LL;
      if ( v271 )
      {
        v272 = v271;
      }
      lpMemd = v272;
      v273 = v271 == 0LL ? 0xC0000017 : 0;
      if ( v271 )
      {
        *v272 = dwBytes;
        v274 = GetProcessHeap();
        v275 = HeapAlloc(v274, 8u, dwBytes);
        if ( v275 )
        {
          *((_QWORD *)lpMemd + 1) = v275;
          memcpy_0(v275, Src, dwBytes);
          v276 = lpModuleNamec;
          lpMemd[4] = 160;
          v283 = GetProcessHeap();
          v284 = HeapAlloc(v283, 8u, 0xA0uLL);
          if ( v284 )
          {
            *((_QWORD *)lpMemd + 3) = v284;
            v285 = (_OWORD *)*((_QWORD *)lpMemd + 3);
            *v285 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v285[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v285[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v285[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v285[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v285[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v285[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v285[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v285[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v285[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            lpMemd[8] = 8;
            v286 = GetProcessHeap();
            v287 = HeapAlloc(v286, 8u, 8uLL);
            if ( v287 )
            {
              *((_QWORD *)lpMemd + 5) = v287;
              v273 = 0;
              **((_QWORD **)lpMemd + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v282 = lpMemd;
              goto LABEL_298;
            }
            v273 = -1073741801;
          }
          else
          {
            v273 = -1073741801;
          }
LABEL_282:
          v277 = lpMemd;
          if ( lpMemd )
          {
            v1508 = (void *)*((_QWORD *)lpMemd + 1);
            if ( v1508 )
            {
              v278 = GetProcessHeap();
              HeapFree(v278, 0, v1508);
              v277 = lpMemd;
              *((_QWORD *)lpMemd + 1) = 0LL;
            }
            v1509 = (void *)*((_QWORD *)v277 + 3);
            if ( v1509 )
            {
              v279 = GetProcessHeap();
              HeapFree(v279, 0, v1509);
              v277 = lpMemd;
              *((_QWORD *)lpMemd + 3) = 0LL;
            }
            v1510 = (void *)*((_QWORD *)v277 + 5);
            if ( v1510 )
            {
              v280 = GetProcessHeap();
              HeapFree(v280, 0, v1510);
              *((_QWORD *)lpMemd + 5) = 0LL;
            }
            v281 = GetProcessHeap();
            HeapFree(v281, 0, lpMemd);
          }
          v282 = 0LL;
LABEL_298:
          lpModuleNamec = v276;
          v1646 = v282;
          v288 = GetProcessHeap();
          HeapFree(v288, 0, Src);
          v1511 = (size_t)v276;
          v94 = v273 | 0x10000000;
          v1679 = v94;
          if ( v94 >= 0 )
          {
            v289 = *v1646;
            v1729 = 0;
            v1730 = 4;
            v291 = RtlUIntAdd(4u, v289, &v1730);
            if ( v291 >= 0 )
            {
              v291 = RtlUIntAdd(v1730, v290, &v1730);
              if ( v291 >= 0 )
              {
                v291 = RtlUIntAdd(v1730, *(_DWORD *)(v292 + 16), &v1730);
                if ( v291 >= 0 )
                {
                  v291 = RtlUIntAdd(v1730, v293, &v1730);
                  if ( v291 >= 0 )
                  {
                    v291 = RtlUIntAdd(v1730, *(_DWORD *)(v294 + 32), &v1730);
                    if ( v291 >= 0 )
                    {
                      v295 = v1730;
                      v1729 = v1730;
                      v296 = GetProcessHeap();
                      v297 = HeapAlloc(v296, 8u, v295);
                      if ( !v297 )
                      {
                        v94 = -805306345;
                        goto LABEL_318;
                      }
                      v1774 = (ULONGLONG)v297;
                      *v297 = *v1646;
                      v291 = RtlULongLongAdd((ULONGLONG)v297, 4uLL, &v1774);
                      if ( v291 < 0 )
                      {
                        goto LABEL_312;
                      }
                      memcpy_0((void *)v1774, v298[1], *(unsigned int *)v298);
                      v291 = RtlULongLongAdd(v1774, *v1646, &v1774);
                      if ( v291 < 0 )
                      {
                        goto LABEL_312;
                      }
                      v300 = v1774;
                      *(_DWORD *)v1774 = *(_DWORD *)(v299 + 16);
                      v291 = RtlULongLongAdd(v300, 4uLL, &v1774);
                      if ( v291 < 0
                        || (memcpy_0((void *)v1774, *(const void **)(v301 + 24), *(unsigned int *)(v301 + 16)),
                            v291 = RtlULongLongAdd(v1774, v1646[4], &v1774),
                            v291 < 0)
                        || (v303 = v1774,
                            *(_DWORD *)v1774 = *(_DWORD *)(v302 + 32),
                            v291 = RtlULongLongAdd(v303, 4uLL, &v1774),
                            v291 < 0)
                        || (memcpy_0((void *)v1774, *(const void **)(v304 + 40), *(unsigned int *)(v304 + 32)),
                            v291 = RtlULongLongAdd(v1774, v1646[8], &v1774),
                            v291 < 0) )
                      {
LABEL_312:
                        v305 = GetProcessHeap();
                        HeapFree(v305, 0, v297);
                      }
                      else
                      {
                        v1502 = v1729;
                        v1629 = v297;
                      }
                    }
                  }
                }
              }
            }
            v94 = v291 | 0x10000000;
            v1679 = v94;
            if ( v94 < 0 )
            {
              goto LABEL_351;
            }
            v1731 = 8;
            v306 = RtlUIntAdd(8u, v1555, &v1731);
            v94 = v306 | 0x10000000;
            v1679 = v306 | 0x10000000;
            if ( v306 < 0 )
            {
              goto LABEL_351;
            }
            v1732 = 0;
            v308 = (v1731 + 7) & 0xFFFFFFF8;
            if ( v308 < v1731 )
            {
              v94 = -1073741675;
LABEL_318:
              v1679 = v94;
              goto LABEL_351;
            }
            lpModuleNamec = (LPCWSTR)v1511;
            v1732 = (v1731 + 7) & 0xFFFFFFF8;
            v1629 = v307;
            v94 = RtlUIntAdd(v308, 8u, &v1732);
            v1679 = v94;
            if ( v94 < 0 )
            {
LABEL_324:
              v313 = v311;
              goto LABEL_352;
            }
            v312 = v311;
            v1646 = v309;
            lpModuleNamec = (LPCWSTR)v1511;
            v1629 = v310;
            if ( !*(_QWORD *)&v1823[2] || (v1646 = v309, lpModuleNamec = (LPCWSTR)v1511, v1629 = v310, v1823[0] <= 1) )
            {
              v94 = -1073741811;
              v1679 = -1073741811;
              goto LABEL_324;
            }
            v314 = *(unsigned int **)&v1823[2];
            v315 = 0;
            v1763 = *(_QWORD *)&v1823[2];
            v316 = 4LL;
            v1575 = (SIZE_T)v97;
            v1637 = v312;
            while ( !v315 )
            {
              v317 = *v314;
              v94 = RtlULongLongAdd((ULONGLONG)v314, v316, &v1763);
              v1679 = v94;
              if ( v94 < 0 )
              {
                goto LABEL_351;
              }
              v94 = RtlULongLongAdd(v1763, v317, &v1763);
              v1679 = v94;
              if ( v94 < 0 )
              {
                goto LABEL_351;
              }
              v314 = (unsigned int *)v1763;
              v315 = v318 + 1;
            }
            v94 = RtlULongLongAdd((ULONGLONG)v314, v316, &v1763);
            v1679 = v94;
            if ( v94 < 0 )
            {
              goto LABEL_351;
            }
            v1629 = v319;
            if ( !*(_QWORD *)&v1823[2] || (v1629 = v319, v1823[0] <= 2) )
            {
              v94 = -1073741811;
              goto LABEL_318;
            }
            v320 = *(UINT **)&v1823[2];
            v321 = 0;
            v1776 = *(_QWORD *)&v1823[2];
            while ( v321 < 2 )
            {
              v94 = RtlULongLongAdd((ULONGLONG)v320, 4uLL, &v1776);
              v1679 = v94;
              if ( v94 < 0 )
              {
                goto LABEL_351;
              }
              v1679 = RtlULongLongAdd(v1776, v322, &v1776);
              v94 = v1679;
              if ( v1679 < 0 )
              {
                goto LABEL_351;
              }
              v320 = (UINT *)v1776;
              ++v321;
            }
            v323 = *v320;
            v1679 = RtlULongLongAdd((ULONGLONG)v320, 4uLL, &v1776);
            v94 = v1679;
            if ( v1679 < 0 )
            {
              goto LABEL_351;
            }
            v1629 = v324;
            v1733 = 4;
            v1679 = RtlUIntAdd(4u, v1732, &v1733);
            v94 = v1679;
            if ( v1679 < 0 )
            {
              goto LABEL_346;
            }
            v1679 = RtlUIntAdd(v1733, v325, &v1733);
            v94 = v1679;
            if ( v1679 < 0
              || (v1679 = RtlUIntAdd(v1733, v327, &v1733), v94 = v1679, v1679 < 0)
              || (v1679 = RtlUIntAdd(v1733, 4u, &v1733), v94 = v1679, v1679 < 0)
              || (v1679 = RtlUIntAdd(v1733, v323, &v1733), v94 = v1679, v1679 < 0) )
            {
LABEL_346:
              if ( v94 < 0 )
              {
                goto LABEL_351;
              }
              v328 = 0;
            }
            else
            {
              v328 = v1733;
            }
            v1629 = v326;
            if ( v328 > 0x400000 )
            {
              v94 = -2147418113;
LABEL_350:
              v1679 = v94;
              goto LABEL_351;
            }
            v1472 = v328;
            v341 = v328;
            v342 = GetProcessHeap();
            v343 = (int *)HeapAlloc(v342, 8u, v341);
            v344 = 0LL;
            if ( v343 )
            {
              v344 = v343;
            }
            v1687 = v344;
            v94 = v343 != 0LL ? 0x10000000 : -805306345;
            v1679 = v94;
            if ( !v343 )
            {
              goto LABEL_351;
            }
            phModule = 0LL;
            v1838 = 0LL;
            v1839 = 0LL;
            if ( !v1629 || !v344 )
            {
              v94 = -2147024809;
              goto LABEL_350;
            }
            LODWORD(v1839) = v1502;
            *(_QWORD *)((char *)&v1839 + 4) = v1472;
            *(_QWORD *)&v1838 = v1629;
            *((_QWORD *)&v1838 + 1) = v344;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v346 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v347 = v346(134LL, &v1838);
              v94 = v347 | 0x10000000;
              v1679 = v347 | 0x10000000;
              if ( v347 >= 0 )
              {
                v348 = DWORD1(v1839);
                goto LABEL_401;
              }
            }
            else
            {
              v345 = GetLastError();
              v1679 = v345;
              v94 = v345;
              if ( v345 > 0 )
              {
                v94 = (unsigned __int16)v345 | 0x80070000;
                v1679 = v94;
              }
              if ( v94 >= 0 )
              {
                v94 = -2147467259;
                v1679 = -2147467259;
              }
            }
            if ( v94 == -805306333 )
            {
              v94 = -2147024774;
              goto LABEL_350;
            }
            if ( v94 < 0 )
            {
              goto LABEL_351;
            }
            v348 = v1472;
LABEL_401:
            lpMemk = 0LL;
            v1734 = 0;
            v1778 = (ULONGLONG)v344;
            if ( v348 < 4 )
            {
LABEL_402:
              v94 = -805306306;
              goto LABEL_350;
            }
            v1542 = *v344;
            v349 = RtlULongLongAdd((ULONGLONG)v344, 4uLL, &v1778);
            if ( v349 >= 0 )
            {
              v349 = RtlUIntAdd(0, 4u, &v1734);
              if ( v349 < 0 )
              {
                v376 = (WCHAR *)v350;
                goto LABEL_462;
              }
              if ( v352 - v1734 < (unsigned int)v351 )
              {
                goto LABEL_402;
              }
              v1512 = (const void *)v1778;
              Srca = v351;
              v349 = RtlULongLongAdd(v1778, (unsigned int)v351, &v1778);
              if ( v349 >= 0 )
              {
                v349 = RtlUIntAdd(v1734, v353, &v1734);
                if ( v349 >= 0 )
                {
                  if ( v354 - v1734 < 4 )
                  {
                    goto LABEL_402;
                  }
                  v1455 = *(_DWORD *)v1778;
                  v349 = RtlULongLongAdd(v1778, 4uLL, &v1778);
                  if ( v349 >= 0 )
                  {
                    v349 = RtlUIntAdd(v1734, 4u, &v1734);
                    if ( v349 >= 0 )
                    {
                      if ( v356 - v1734 < (unsigned int)v355 )
                      {
                        goto LABEL_402;
                      }
                      dwBytesa = (const void *)v1778;
                      Sizea = v355;
                      v349 = RtlULongLongAdd(v1778, (unsigned int)v355, &v1778);
                      if ( v349 >= 0 )
                      {
                        v349 = RtlUIntAdd(v1734, v357, &v1734);
                        if ( v349 >= 0 )
                        {
                          if ( v358 - v1734 < 4 )
                          {
                            goto LABEL_402;
                          }
                          v359 = *(_DWORD *)v1778;
                          v1417 = *(_DWORD *)v1778;
                          v349 = RtlULongLongAdd(v1778, 4uLL, &v1778);
                          if ( v349 >= 0 )
                          {
                            v349 = RtlUIntAdd(v1734, 4u, &v1734);
                            if ( v349 >= 0 )
                            {
                              if ( v360 - v1734 < v359 )
                              {
                                goto LABEL_402;
                              }
                              v349 = RtlUIntAdd(v1734, v359, &v1734);
                              if ( v349 >= 0 )
                              {
                                if ( v363 != v1734 || v362 + v359 + v361 + 12LL != v363 )
                                {
                                  goto LABEL_402;
                                }
                                v364 = GetProcessHeap();
                                v365 = HeapAlloc(v364, 8u, 0x30uLL);
                                v366 = 0LL;
                                if ( v365 )
                                {
                                  v366 = v365;
                                }
                                v1616 = v366;
                                v349 = v365 == 0LL ? 0xC0000017 : 0;
                                if ( !v365 )
                                {
                                  goto LABEL_427;
                                }
                                if ( v1512 )
                                {
                                  *(_DWORD *)v366 = v1542;
                                  v367 = GetProcessHeap();
                                  v368 = HeapAlloc(v367, 8u, (SIZE_T)Srca);
                                  if ( !v368 )
                                  {
                                    v349 = STATUS_NO_MEMORY;
LABEL_427:
                                    v369 = lpModuleNamec;
LABEL_428:
                                    v370 = v1616;
                                    if ( v1616 )
                                    {
                                      v1513 = (void *)v1616[1];
                                      if ( v1513 )
                                      {
                                        v371 = GetProcessHeap();
                                        HeapFree(v371, 0, v1513);
                                        v370 = v1616;
                                        v1616[1] = 0LL;
                                      }
                                      v1514 = (void *)v370[3];
                                      if ( v1514 )
                                      {
                                        v372 = GetProcessHeap();
                                        HeapFree(v372, 0, v1514);
                                        v370 = v1616;
                                        v1616[3] = 0LL;
                                      }
                                      v1515 = (void *)v370[5];
                                      if ( v1515 )
                                      {
                                        v373 = GetProcessHeap();
                                        HeapFree(v373, 0, v1515);
                                        v1616[5] = 0LL;
                                      }
                                      v374 = GetProcessHeap();
                                      HeapFree(v374, 0, v1616);
                                    }
                                    v375 = 0LL;
                                    goto LABEL_437;
                                  }
                                  v1616[1] = v368;
                                  v349 = 0;
                                  memcpy_0(v368, v1512, (size_t)Srca);
                                  v369 = lpModuleNamec;
                                  v366 = v1616;
                                  v1575 = (SIZE_T)v97;
                                }
                                else
                                {
                                  v369 = lpModuleNamec;
                                  *(_DWORD *)v366 = 0;
                                  v366[1] = 0LL;
                                }
                                if ( dwBytesa )
                                {
                                  *((_DWORD *)v366 + 4) = v1455;
                                  v377 = GetProcessHeap();
                                  v378 = HeapAlloc(v377, 8u, Sizea);
                                  if ( !v378 )
                                  {
LABEL_447:
                                    v349 = STATUS_NO_MEMORY;
                                    goto LABEL_428;
                                  }
                                  v1616[3] = v378;
                                  v349 = 0;
                                  memcpy_0(v378, dwBytesa, Sizea);
                                  v366 = v1616;
                                  v1575 = (SIZE_T)v97;
                                  lpModuleNamec = v369;
                                }
                                else
                                {
                                  *((_DWORD *)v366 + 4) = 0;
                                  v366[3] = 0LL;
                                }
                                if ( v1778 )
                                {
                                  *((_DWORD *)v366 + 8) = v1417;
                                  v379 = GetProcessHeap();
                                  v380 = HeapAlloc(v379, 8u, v1417);
                                  if ( !v380 )
                                  {
                                    goto LABEL_447;
                                  }
                                  v1616[5] = v380;
                                  v349 = 0;
                                  memcpy_0(v380, (const void *)v1778, v1417);
                                  v366 = v1616;
                                  v1575 = (SIZE_T)v97;
                                  lpModuleNamec = v369;
                                }
                                else
                                {
                                  *((_DWORD *)v366 + 8) = 0;
                                  v366[5] = 0LL;
                                }
                                v375 = (WCHAR *)v366;
                                lpMemk = (WCHAR *)v366;
LABEL_437:
                                if ( v349 < 0 )
                                {
                                  v1604 = 0LL;
                                  v376 = 0LL;
                                  if ( v375 )
                                  {
                                    v1516 = (void *)*((_QWORD *)v375 + 1);
                                    if ( v1516 )
                                    {
                                      v381 = GetProcessHeap();
                                      HeapFree(v381, 0, v1516);
                                      v375 = lpMemk;
                                      *((_QWORD *)lpMemk + 1) = 0LL;
                                    }
                                    v1517 = (void *)*((_QWORD *)v375 + 3);
                                    if ( v1517 )
                                    {
                                      v382 = GetProcessHeap();
                                      HeapFree(v382, 0, v1517);
                                      v375 = lpMemk;
                                      *((_QWORD *)lpMemk + 3) = 0LL;
                                    }
                                    v1518 = (void *)*((_QWORD *)v375 + 5);
                                    if ( v1518 )
                                    {
                                      v383 = GetProcessHeap();
                                      HeapFree(v383, 0, v1518);
                                      *((_QWORD *)lpMemk + 5) = 0LL;
                                    }
                                    v384 = GetProcessHeap();
                                    HeapFree(v384, 0, lpMemk);
                                    v376 = 0LL;
                                    v1604 = 0LL;
                                  }
                                }
                                else
                                {
                                  v376 = v375;
                                  v1604 = v375;
                                }
LABEL_463:
                                v94 = v349 | 0x10000000;
                                v1679 = v94;
                                if ( v94 < 0 )
                                {
                                  goto LABEL_351;
                                }
                                if ( !v376
                                  || (lpMeml = (unsigned __int8 *)*((_QWORD *)v376 + 1)) == 0LL
                                  || !*(_DWORD *)v376 )
                                {
                                  v94 = -805306355;
                                  goto LABEL_350;
                                }
                                v385 = *(unsigned int *)v376 - 8LL;
                                v1519 = v385;
                                Srcb = MemoryAlloc(v385);
                                v386 = Srcb;
                                if ( !Srcb )
                                {
LABEL_492:
                                  ullAddend = 0LL;
                                  v94 = -805306367;
                                  goto LABEL_350;
                                }
                                v387 = lpMeml;
                                v1886 = 0x7F1137FAB69605ELL;
                                v388 = 0;
                                v1617 = v385 & 7;
                                Sizeb = Srcb;
                                v1418 = 0;
                                if ( (v385 & 7) != 0 )
                                {
                                  v1456 = 0;
                                  v389 = 56;
                                  v390 = v1646;
                                  v391 = lpMeml;
                                  v392 = 0;
                                  for ( j = 56; ; v389 = j )
                                  {
                                    v393 = *v391++;
                                    if ( v1418 >= 4 )
                                    {
                                      v395 = v393 << v389;
                                      v394 = v1456;
                                      v392 |= v395;
                                    }
                                    else
                                    {
                                      v394 = (v393 << (v389 - 32)) | v1456;
                                      v1456 = v394;
                                    }
                                    j -= 8;
                                    if ( (int)++v1418 >= (int)v1617 )
                                    {
                                      break;
                                    }
                                  }
                                  v396 = v394 ^ 0x92F65A5;
                                  v397 = v392 ^ 0x699A899C;
                                  v1543 = v394 ^ 0x92F65A5;
                                  v1419 = v392 ^ 0x699A899C;
                                  v1474 = 0;
                                  v398 = v392;
                                  v386 = Srcb;
                                  v399 = 0;
                                  do
                                  {
                                    v1646 = v390;
                                    ullAddenda = (ULONGLONG)(Sizeb + 1);
                                    if ( v399 >= 4 )
                                    {
                                      v400 = (v1419 << 8) | HIBYTE(v1419);
                                      v1419 = v400;
                                    }
                                    else
                                    {
                                      v400 = (v1543 << 8) | HIBYTE(v1543);
                                      v1543 = v400;
                                    }
                                    *Sizeb = v400;
                                    v399 = v1474 + 1;
                                    ++Sizeb;
                                    v390 = v1646;
                                    v1474 = v399;
                                  }
                                  while ( v399 < (int)v1617 );
                                  v1544 = v398;
                                  lpModuleNamec = v369;
                                  Sizeb = (_BYTE *)ullAddenda;
                                  v388 = 0;
                                  v0 = (int *)v1940[0];
                                  v1575 = (SIZE_T)v97;
                                  if ( v1617 <= 4 )
                                  {
                                    v1418 = 0;
                                    if ( v1617 < 4 )
                                    {
                                      v396 = v396 >> (8 * (4 - v1617)) << (8 * (4 - v1617));
                                    }
                                  }
                                  else
                                  {
                                    v1418 = v397 >> (8 * (8 - v1617)) << (8 * (8 - v1617));
                                  }
                                  v387 = v391;
                                  v401 = v1456;
                                }
                                else
                                {
                                  v401 = 0;
                                  v1544 = -1;
                                  v396 = 0;
                                }
                                if ( v1519 >> 3 )
                                {
                                  v402 = HIDWORD(v1886);
                                  v403 = HIDWORD(v1886) ^ 0xAB69605E;
                                  v404 = v1418;
                                  v405 = v1544;
                                  v406 = v1519 >> 3;
                                  v1475 = WORD1(v1886);
                                  v407 = WORD2(v1886);
                                  Sizec = (SIZE_T)(Sizeb + 7);
                                  v408 = v387 + 2;
                                  v1457 = WORD2(v1886);
                                  do
                                  {
                                    v409 = v408[1] | ((*v408 | ((*(v408 - 1) | (*(v408 - 2) << 8)) << 8)) << 8);
                                    v410 = v409 ^ v396;
                                    v411 = v408[5] | ((v408[4] | ((v408[3] | (v408[2] << 8)) << 8)) << 8);
                                    v412 = v403 ^ v410 ^ v411 ^ v404;
                                    v413 = (__ROR4__(v412, 22) + v407 * __ROR4__(v412 + 1419157410, 27)) ^ v410;
                                    v414 = (WORD1(v1886) * __ROR4__(v402 + v413, 9) - __ROR4__(v413, 30)) ^ v412;
                                    v415 = (24670 * (v414 - v407) - (v414 >> 13)) ^ v413;
                                    v416 = (HIWORD(v1886) * __ROR4__(v415 ^ WORD1(v1886), 26) - __ROR4__(v415, 30)) ^ v414;
                                    v417 = (v402 - (v416 ^ 0xAB69605E)) ^ v415;
                                    v418 = (v1475 * (v417 ^ v407)) ^ __ROR4__(v417, 6) ^ v416;
                                    v419 = (__ROR4__(v418, 30) + 24670 * __ROR4__(v402 + v418, 15)) ^ v417;
                                    v420 = (HIWORD(v1886) * __ROR4__(v419 + 1419157410, 14) - __ROR4__(v419, 24)) ^ v418;
                                    v421 = __ROR4__(v420, 10) ^ (v407 * __ROR4__(v420 ^ 0xAB69605E, 12)) ^ v419;
                                    v422 = (v421 >> 10) ^ (WORD1(v1886) * (v421 ^ HIWORD(v1886))) ^ v420;
                                    v423 = (HIWORD(v1886) * (__ROR4__(~v422, 5) + 24670)) ^ v421;
                                    v424 = (v423 - HIWORD(v1886)) ^ 0xAB69605E ^ v422;
                                    v425 = ((v424 >> 2) + v407 * __ROR4__(v424 ^ HIWORD(v1886), 30)) ^ v423;
                                    v426 = (__ROR4__(v425, 25) + WORD1(v1886) * __ROR4__(v425 - v402, 6)) ^ v424;
                                    v427 = (24670 * (v426 ^ v407) + __ROR4__(v426, 9)) ^ v425;
                                    v428 = (__ROR4__(v427, 25) + HIWORD(v1886) * __ROR4__(v427 ^ WORD1(v1886), 27)) ^ v426;
                                    v429 = v403 ^ v427 ^ v428;
                                    v430 = (v1457 * (__ROR4__(v429, 3) - WORD1(v1886))) ^ v428;
                                    v431 = (24670 * __ROR4__(v430 - v402, 1) - __ROR4__(v430, 6)) ^ v429;
                                    v432 = (__ROR4__(v431, 18) + HIWORD(v1886) * __ROR4__(v431 - 1419157410, 29)) ^ v430;
                                    v433 = (v1457 * __ROR4__(v432 - 1419157410, 17) - __ROR4__(v432, 14)) ^ v431;
                                    v434 = (v433 >> 3) ^ (WORD1(v1886) * (v433 ^ 0x605E)) ^ v432;
                                    v435 = v434 ^ v402;
                                    v436 = __ROR4__(v434, 30);
                                    v404 = v405 ^ v434;
                                    v437 = (_BYTE *)Sizec;
                                    Sizec += 8LL;
                                    v396 = v401 ^ v433 ^ v436 ^ (24670 * __ROR4__(v435, 28));
                                    *(v437 - 4) = v396;
                                    *v437 = v404;
                                    *(v437 - 5) = BYTE1(v396);
                                    *(v437 - 1) = BYTE1(v404);
                                    v408 += 8;
                                    *(v437 - 6) = (unsigned __int16)(v396 >> 8) >> 8;
                                    v407 = v1457;
                                    *(v437 - 2) = (unsigned __int16)(v404 >> 8) >> 8;
                                    *(v437 - 7) = __ROR4__(
                                                    (((v396 >> 8) | (v396 << 24)) >> 8) | (((v396 >> 8) | (v396 << 24)) << 24),
                                                    8);
                                    v401 = v409;
                                    *(v437 - 3) = __ROR4__(
                                                    (((v404 >> 8) | (v404 << 24)) >> 8) | (((v404 >> 8) | (v404 << 24)) << 24),
                                                    8);
                                    v405 = v411;
                                    --v406;
                                  }
                                  while ( v406 );
                                  v388 = 0;
                                  v0 = (int *)v1940[0];
                                  v97 = (_QWORD *)v1575;
                                  v386 = Srcb;
                                }
                                for ( k = 0LL; k < v1519; ++k )
                                {
                                  v388 ^= *((_BYTE *)v386 + k);
                                }
                                v439 = lpModuleNamec;
                                v1576 = (SIZE_T)v1646;
                                v440 = v1604;
                                if ( v388 != *(_QWORD *)&lpMeml[v1519] )
                                {
                                  MemoryFree(v386);
                                  goto LABEL_492;
                                }
                                v1780 = (ULONGLONG)v386;
                                v1735 = 0;
                                if ( (unsigned int)v1519 >= 4 )
                                {
                                  v1545 = *v386;
                                  v441 = RtlULongLongAdd((ULONGLONG)v386, 4uLL, &v1780);
                                  v313 = v1637;
                                  ullAddend = v442;
                                  v1604 = v443;
                                  if ( v441 < 0 )
                                  {
                                    goto LABEL_536;
                                  }
                                  v441 = RtlUIntAdd(0, 4u, &v1735);
                                  ullAddend = v386;
                                  v1604 = v440;
                                  v1646 = v444;
                                  if ( v441 < 0 )
                                  {
                                    goto LABEL_536;
                                  }
                                  if ( (unsigned int)v1519 - v1735 < 4 )
                                  {
                                    v1646 = v444;
LABEL_534:
                                    v1604 = v440;
                                    ullAddend = v386;
LABEL_535:
                                    v441 = STATUS_DATA_ERROR;
                                    goto LABEL_536;
                                  }
                                  v1458 = *(_DWORD *)v1780;
                                  v441 = RtlULongLongAdd(v1780, 4uLL, &v1780);
                                  v313 = v1637;
                                  ullAddend = v445;
                                  v1604 = v446;
                                  v1646 = v447;
                                  if ( v441 < 0 )
                                  {
                                    goto LABEL_536;
                                  }
                                  v441 = RtlUIntAdd(v1735, 4u, &v1735);
                                  ullAddend = v386;
                                  v1604 = v440;
                                  v1646 = v448;
                                  if ( v441 < 0 )
                                  {
                                    goto LABEL_536;
                                  }
                                  if ( (unsigned int)v1519 - v1735 < v1458 )
                                  {
                                    v1646 = v448;
LABEL_533:
                                    v313 = v1637;
                                    goto LABEL_534;
                                  }
                                  v441 = RtlUIntAdd(v1735, v1458, &v1735);
                                  v313 = v1637;
                                  ullAddend = v386;
                                  v1604 = v440;
                                  v1646 = v449;
                                  if ( v441 < 0 )
                                  {
                                    goto LABEL_536;
                                  }
                                  if ( (unsigned __int64)v386 + (unsigned int)v1519 >= v1458 + v1780
                                    && (unsigned __int64)v386 + (unsigned int)v1519 - v1780 - v1458 < 8 )
                                  {
                                    lpMemm = 0LL;
                                    v441 = 0;
                                    v1781 = 0LL;
                                    v1782 = 0LL;
                                    v1783 = 0LL;
                                    v1420 = 0;
                                    v313 = v1637;
                                    ullAddend = v386;
                                    v1604 = v440;
                                    v1646 = v449;
                                    if ( !v1780 )
                                    {
                                      goto LABEL_520;
                                    }
                                    v1520 = v1780;
                                    v441 = RtlULongLongAdd(v1780, v1458, &v1781);
                                    v1646 = (UINT *)v1576;
                                    ullAddend = v451;
                                    v1604 = v450;
                                    if ( v441 >= 0 )
                                    {
                                      ullAddend = v451;
                                      v452 = 4LL;
                                      v1604 = v450;
                                      v453 = v1781;
                                      v454 = v1520;
                                      v1646 = (UINT *)v1576;
                                      while ( v454 < v453 )
                                      {
                                        v441 = RtlULongLongAdd(v454, v452, &v1782);
                                        if ( v441 < 0 )
                                        {
                                          goto LABEL_528;
                                        }
                                        if ( v1782 > v456 )
                                        {
                                          goto LABEL_518;
                                        }
                                        v1736 = 0;
                                        v441 = RtlUIntAdd(v457, *v455, &v1736);
                                        if ( v441 < 0 )
                                        {
                                          goto LABEL_536;
                                        }
                                        v441 = RtlULongLongAdd(v458, v1736, &v1783);
                                        if ( v441 < 0 )
                                        {
                                          goto LABEL_528;
                                        }
                                        v454 = v1783;
                                        if ( v1783 > v453 )
                                        {
                                          goto LABEL_518;
                                        }
                                        ++v1420;
                                      }
                                      if ( v454 != v453 )
                                      {
LABEL_518:
                                        v441 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_536;
                                      }
LABEL_520:
                                      v459 = v1458;
                                      if ( v1458 )
                                      {
                                        v460 = GetProcessHeap();
                                        lpMemm = HeapAlloc(v460, 8u, v1458);
                                        v461 = lpMemm;
                                        if ( !lpMemm )
                                        {
                                          v441 = STATUS_NO_MEMORY;
                                          goto LABEL_528;
                                        }
                                        v459 = v1458;
                                        v441 = 0;
                                      }
                                      else
                                      {
                                        v461 = 0LL;
                                      }
                                      if ( v1780 )
                                      {
                                        memcpy_0(v461, (const void *)v1780, v459);
                                      }
                                      v1824[1] = (ULONGLONG)lpMemm;
                                      v1824[0] = __PAIR64__(v1458, v1420);
LABEL_528:
                                      if ( v441 < 0 || v1545 == LODWORD(v1824[0]) )
                                      {
                                        goto LABEL_536;
                                      }
                                      goto LABEL_535;
                                    }
LABEL_536:
                                    v94 = v441 | 0x10000000;
                                    v1679 = v94;
LABEL_352:
                                    if ( !v313 )
                                    {
                                      goto LABEL_354;
                                    }
                                    goto LABEL_353;
                                  }
                                  v439 = lpModuleNamec;
                                  v1646 = v449;
                                }
                                lpModuleNamec = v439;
                                goto LABEL_533;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v376 = 0LL;
LABEL_462:
                  v369 = lpModuleNamec;
                  goto LABEL_463;
                }
              }
            }
            v376 = 0LL;
            goto LABEL_462;
          }
LABEL_351:
          v313 = v1637;
          goto LABEL_352;
        }
        v273 = -1073741801;
      }
      v276 = lpModuleNamec;
      goto LABEL_282;
    }
  }
  v313 = v1637;
  v94 = -805306367;
  v1679 = -805306367;
LABEL_353:
  v329 = GetProcessHeap();
  HeapFree(v329, 0, v313);
LABEL_354:
  if ( v1646 )
  {
    lpMeme = (void *)*((_QWORD *)v1646 + 1);
    if ( lpMeme )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, lpMeme);
      *((_QWORD *)v1646 + 1) = 0LL;
    }
    lpMemf = (void *)*((_QWORD *)v1646 + 3);
    if ( lpMemf )
    {
      v331 = GetProcessHeap();
      HeapFree(v331, 0, lpMemf);
      *((_QWORD *)v1646 + 3) = 0LL;
    }
    lpMemg = (void *)*((_QWORD *)v1646 + 5);
    if ( lpMemg )
    {
      v332 = GetProcessHeap();
      HeapFree(v332, 0, lpMemg);
      *((_QWORD *)v1646 + 5) = 0LL;
    }
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v1646);
  }
  if ( v1629 )
  {
    v334 = GetProcessHeap();
    HeapFree(v334, 0, v1629);
  }
  if ( v1687 )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v1687);
  }
  if ( v1604 )
  {
    lpMemh = (void *)*((_QWORD *)v1604 + 1);
    if ( lpMemh )
    {
      v336 = GetProcessHeap();
      HeapFree(v336, 0, lpMemh);
      *((_QWORD *)v1604 + 1) = 0LL;
    }
    lpMemi = (void *)*((_QWORD *)v1604 + 3);
    if ( lpMemi )
    {
      v337 = GetProcessHeap();
      HeapFree(v337, 0, lpMemi);
      *((_QWORD *)v1604 + 3) = 0LL;
    }
    lpMemj = (void *)*((_QWORD *)v1604 + 5);
    if ( lpMemj )
    {
      v338 = GetProcessHeap();
      HeapFree(v338, 0, lpMemj);
      *((_QWORD *)v1604 + 5) = 0LL;
    }
    v339 = GetProcessHeap();
    HeapFree(v339, 0, v1604);
  }
  if ( ullAddend )
  {
    v340 = GetProcessHeap();
    HeapFree(v340, 0, ullAddend);
  }
  if ( v94 < 0 )
  {
    goto LABEL_380;
  }
  if ( !LODWORD(v1824[0]) )
  {
LABEL_378:
    v94 = -1073425151;
    goto LABEL_379;
  }
  if ( !v1824[1] )
  {
    goto LABEL_144;
  }
  v1784 = v1824[1];
  v462 = *(_DWORD *)v1824[1];
  v1679 = RtlULongLongAdd(v1824[1], 4uLL, &v1784);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v464 = (int *)v1784;
  if ( !v462 )
  {
    v464 = 0LL;
  }
  v1784 = (ULONGLONG)v464;
  if ( v462 != (_DWORD)v463 )
  {
    goto LABEL_558;
  }
  v94 = *v464;
  v1679 = v94;
  if ( v94 == -805306333 )
  {
    v1546 = -2147024774;
  }
  else
  {
    v1546 = v94;
    if ( v94 != -2147024774 )
    {
      v1546 = v94;
      if ( v94 < 0 )
      {
        goto LABEL_380;
      }
    }
  }
  if ( LODWORD(v1824[0]) != 6 )
  {
    goto LABEL_378;
  }
  if ( !v1824[1] )
  {
    goto LABEL_144;
  }
  v465 = (int *)v1824[1];
  v466 = 0;
  v1785 = v1824[1];
  while ( !v466 )
  {
    v1679 = RtlULongLongAdd((ULONGLONG)v465, v463, &v1785);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_380;
    }
    v1679 = RtlULongLongAdd(v1785, v467, &v1785);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_380;
    }
    v465 = (int *)v1785;
    v466 = 1;
  }
  v468 = *v465;
  v1679 = RtlULongLongAdd((ULONGLONG)v465, v463, &v1785);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_380;
  }
  v470 = (LPVOID *)v1785;
  if ( !v468 )
  {
    v470 = v469;
  }
  v1785 = (ULONGLONG)v470;
  if ( v468 != 8 )
  {
    goto LABEL_558;
  }
  lpMemn = (STRSAFE_PCNZWCH)*v470;
  if ( (LPVOID *)v1824[1] == v469 )
  {
LABEL_144:
    v94 = -1073741811;
LABEL_379:
    v1679 = v94;
    goto LABEL_380;
  }
  v471 = (int *)v1824[1];
  v472 = (unsigned int)v469;
  v1786 = v1824[1];
  while ( v472 < 2 )
  {
    v1679 = RtlULongLongAdd((ULONGLONG)v471, 4uLL, &v1786);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v1679 = RtlULongLongAdd(v1786, v473, &v1786);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v471 = (int *)v1786;
    ++v472;
  }
  v474 = *v471;
  v1679 = RtlULongLongAdd((ULONGLONG)v471, 4uLL, &v1786);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_591;
  }
  v477 = (UINT *)v1786;
  if ( !v474 )
  {
    v477 = v476;
  }
  v1786 = (ULONGLONG)v477;
  if ( v474 != v475 )
  {
    goto LABEL_589;
  }
  v1459 = *v477;
  if ( (UINT *)v1824[1] == v476 )
  {
    goto LABEL_570;
  }
  v478 = (unsigned int *)v1824[1];
  v479 = (unsigned int)v476;
  v1787 = v1824[1];
  while ( v479 < 3 )
  {
    v1679 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v1787);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v1679 = RtlULongLongAdd(v1787, v480, &v1787);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v478 = (unsigned int *)v1787;
    ++v479;
  }
  v481 = *v478;
  v1421 = *v478;
  v1679 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v1787);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_591;
  }
  v484 = v1787;
  if ( !v481 )
  {
    v484 = v483;
  }
  v1787 = v484;
  if ( v1824[1] == v483 )
  {
    goto LABEL_570;
  }
  v485 = (int *)v1824[1];
  v486 = v483;
  v1788 = v1824[1];
  while ( v486 < (unsigned int)v482 )
  {
    v1679 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v1788);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v1679 = RtlULongLongAdd(v1788, v487, &v1788);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v485 = (int *)v1788;
    ++v486;
    v482 = 4LL;
  }
  v488 = *v485;
  v1679 = RtlULongLongAdd((ULONGLONG)v485, v482, &v1788);
  v94 = v1679;
  if ( v1679 < 0 )
  {
    goto LABEL_591;
  }
  v491 = (unsigned int *)v1788;
  if ( !v488 )
  {
    v491 = v490;
  }
  v1788 = (ULONGLONG)v491;
  if ( v488 != v489 )
  {
    goto LABEL_589;
  }
  v1476 = *v491;
  if ( (unsigned int *)v1824[1] == v490 )
  {
LABEL_570:
    v94 = -1073741811;
LABEL_590:
    v1679 = v94;
    goto LABEL_591;
  }
  v492 = (unsigned int *)v1824[1];
  v1775 = v1824[1];
  while ( 1 )
  {
    v101 = (WCHAR *)v135;
    if ( (unsigned int)v490 >= 5 )
    {
      break;
    }
    v493 = *v492;
    v1679 = RtlULongLongAdd((ULONGLONG)v492, 4uLL, &v1775);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v1679 = RtlULongLongAdd(v1775, v493, &v1775);
    v94 = v1679;
    if ( v1679 < 0 )
    {
      goto LABEL_591;
    }
    v492 = (unsigned int *)v1775;
    LODWORD(v490) = v494 + 1;
  }
  v495 = RtlULongLongAdd((ULONGLONG)v492, 4uLL, &v1775);
  v1679 = v495;
  v94 = v495;
  if ( v495 < 0 )
  {
    v1679 = v495;
  }
  else
  {
    v497 = (int *)v1775;
    if ( !v496 )
    {
      v497 = 0LL;
    }
    v1775 = (ULONGLONG)v497;
    if ( v496 == 4 )
    {
      if ( psz == lpMemn )
      {
        v1667 = *v497;
        v1697 = v1459;
        if ( v1476 <= 4 && v1421 <= 4 )
        {
          memcpy_0(v1766, (const void *)v1787, v1421);
          if ( v1546 )
          {
            v94 = v1546;
            v1679 = v1546;
          }
          goto LABEL_106;
        }
        v94 = -2147024774;
      }
      else
      {
        v94 = -1073425151;
      }
    }
    else
    {
      v94 = -1073741789;
    }
    v1679 = v94;
  }
LABEL_106:
  v96 = 0LL;
  *(_QWORD *)v1823 = 0LL;
  lpMem = *(void **)&v1823[2];
  if ( *(_QWORD *)&v1823[2] )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, lpMem);
    v96 = 0LL;
    *(_QWORD *)&v1823[2] = 0LL;
  }
  v1824[0] = 0LL;
  lpMema = (void *)v1824[1];
  if ( v1824[1] )
  {
    v103 = GetProcessHeap();
    HeapFree(v103, 0, lpMema);
    v96 = 0LL;
    v1824[1] = 0LL;
  }
  if ( v101 )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v101);
    v96 = 0LL;
  }
  if ( v97 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v97);
    v96 = 0LL;
  }
  if ( v94 < 0 )
  {
    v95 = 0;
    v93 = v1766;
    goto LABEL_1588;
  }
  if ( !v1667 )
  {
    goto LABEL_1586;
  }
  v1790 = 0LL;
  g_WarbirdNotificationInformation = v1667;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  v107 = 0;
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1209;
  }
  lpMemb = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
  if ( !lpMemb )
  {
    GetLastError();
    goto LABEL_1209;
  }
  v498 = ((__int64 (__fastcall *)(__int64))off_18004B0B8[0])(v108);
  v499 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v498;
  v1547 = g_WarbirdNotificationInformation;
  memset_0(&v1868, 0, 0x70uLL);
  Srcc = 0LL;
  v1889 = 0LL;
  memset(v1902, 0, 44);
  dwBytesb = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v500 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_658:
    g_WarbirdSecureFunctionsRefCount = v500 + 1;
    goto LABEL_659;
  }
  v1460 = 0;
  v1422 = 0;
  v1477 = 0;
  v501 = (char *)MemoryAlloc(0x338uLL);
  Sized = (WCHAR *)v501;
  if ( !v501 )
  {
    goto LABEL_622;
  }
  v502 = v501 + 7;
  v503 = -1;
  v504 = (unsigned __int8 *)&unk_18003C1E2;
  v505 = 0;
  v506 = 103LL;
  v507 = 0;
  do
  {
    v508 = *(v504 - 1) | (*(v504 - 2) << 8);
    v509 = v504[2] << 8;
    v510 = *v504;
    v504 += 8;
    v511 = *(v504 - 7) | ((v510 | (v508 << 8)) << 8);
    v512 = v511 ^ v107;
    v513 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v509) << 8)) << 8);
    v514 = v512 ^ v505 ^ v513 ^ 0xAC987321;
    v515 = (__ROR4__(v514, 22) + 4991 * __ROR4__(v514 + 1419157410, 27)) ^ v512;
    v516 = (43881 * __ROR4__(v515 + 133239679, 9) - __ROR4__(v515, 30)) ^ v514;
    v517 = (24670 * v516 - (v516 >> 13) - 123127970) ^ v515;
    v518 = (2033 * __ROR4__(v517 ^ 0xAB69, 26) - __ROR4__(v517, 30)) ^ v516;
    v519 = (133239679 - (v518 ^ 0xAB69605E)) ^ v517;
    v520 = (43881 * (v519 ^ 0x137F)) ^ __ROR4__(v519, 6) ^ v518;
    v521 = (__ROR4__(v520, 30) + 24670 * __ROR4__(v520 + 133239679, 15)) ^ v519;
    v522 = (2033 * __ROR4__(v521 + 1419157410, 14) - __ROR4__(v521, 24)) ^ v520;
    v523 = __ROR4__(v522, 10) ^ (4991 * __ROR4__(v522 ^ 0xAB69605E, 12)) ^ v521;
    v524 = (v523 >> 10) ^ (43881 * (v523 ^ 0x7F1)) ^ v522;
    v525 = (2033 * (__ROR4__(~v524, 5) + 24670)) ^ v523;
    v526 = v524 ^ (v525 - 2033) ^ 0xAB69605E;
    v527 = ((v526 >> 2) + 4991 * __ROR4__(v524 ^ (v525 - 2033) ^ 0xAB6967AF, 30)) ^ v525;
    v528 = (__ROR4__(v527, 25) + 43881 * __ROR4__(v527 - 133239679, 6)) ^ v526;
    v529 = (24670 * (v528 ^ 0x137F) + __ROR4__(v528, 9)) ^ v527;
    v530 = (__ROR4__(v529, 25) + 2033 * __ROR4__(v529 ^ 0xAB69, 27)) ^ v528;
    v531 = v529 ^ v530 ^ 0xAC987321;
    v532 = (4991 * __ROR4__(v531, 3) - 219010071) ^ v530;
    v533 = (24670 * __ROR4__(v532 - 133239679, 1) - __ROR4__(v532, 6)) ^ v531;
    v534 = (__ROR4__(v533, 18) + 2033 * __ROR4__(v533 - 1419157410, 29)) ^ v532;
    v535 = (4991 * __ROR4__(v534 - 1419157410, 17) - __ROR4__(v534, 14)) ^ v533;
    v536 = (v535 >> 3) ^ (43881 * (v535 ^ 0x605E)) ^ v534;
    v537 = 24670 * __ROR4__(v536 ^ 0x7F1137F, 28);
    v538 = __ROR4__(v536, 30);
    v505 = v503 ^ v536;
    v503 = v513;
    v107 = v507 ^ v535 ^ v538 ^ v537;
    *(v502 - 4) = v107;
    *v502 = v505;
    v502 += 8;
    v507 = v511;
    *(v502 - 13) = BYTE1(v107);
    *(v502 - 9) = BYTE1(v505);
    *(v502 - 14) = (unsigned __int16)(v107 >> 8) >> 8;
    *(v502 - 10) = (unsigned __int16)(v505 >> 8) >> 8;
    *(v502 - 15) = __ROR4__((((v107 >> 8) | (v107 << 24)) >> 8) | (((v107 >> 8) | (v107 << 24)) << 24), 8);
    *(v502 - 11) = __ROR4__((((v505 >> 8) | (v505 << 24)) >> 8) | (((v505 >> 8) | (v505 << 24)) << 24), 8);
    --v506;
  }
  while ( v506 );
  v499 = v1547;
  v94 = v1679;
  v539 = 0LL;
  v540 = Sized;
  v541 = 0;
  do
  {
    v541 ^= *((_BYTE *)Sized + v539++);
  }
  while ( v539 < 0x338 );
  if ( v541 != 64LL )
  {
    MemoryFree(Sized);
    goto LABEL_622;
  }
  *((_BYTE *)Sized + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( *(_BYTE *)v540 )
  {
    v560 = v540;
    v561 = -1LL;
    do
    {
      ++v561;
    }
    while ( v540[v561] );
    v562 = &v540[v561];
    v1618 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1477;
    if ( !GetModuleHandleExW(0, v560, (HMODULE *)v1618) )
    {
      v564 = -1073741702;
      goto LABEL_654;
    }
    v563 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1477);
    v564 = 0;
    v1422 = 0;
    if ( **(_WORD **)v1618 == 23117
      && (v565 = *(int *)(*(_QWORD *)v1618 + 60LL), (unsigned int)v565 < 0x10000000)
      && (v566 = *(_QWORD *)v1618 + v565, v566 >= *(_QWORD *)v1618)
      && *(_DWORD *)v566 == 17744 )
    {
      if ( ((*(_WORD *)(v566 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v1618 + 12) = *(_QWORD *)(v566 + 136);
        *((_DWORD *)v1618 + 2) = *(_DWORD *)(v566 + 80);
        goto LABEL_643;
      }
      v564 = -1073741811;
    }
    else
    {
      v564 = -1073741701;
    }
    v1422 = v564;
LABEL_643:
    v567 = *(_DWORD *)(v562 + 1);
    v568 = 0;
    v1466 = v567;
    v540 = v562 + 3;
    while ( 1 )
    {
      v1556 = v568;
      if ( v568 >= v567 )
      {
        break;
      }
      v569 = (const CHAR *)v540;
      v570 = -1LL;
      do
      {
        ++v570;
      }
      while ( *((_BYTE *)v540 + v570) );
      v540 = (const WCHAR *)((char *)v540 + v570 + 1);
      if ( v564 >= 0 )
      {
        v571 = (void **)GetProcAddress(*v563, v569);
        if ( !v571 )
        {
          goto LABEL_654;
        }
        v563 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1477);
        (&WARBIRD::g_FuncAddress)[v1460] = v571;
        v567 = v1466;
      }
      ++v1460;
      v568 = v1556 + 1;
    }
    ++v1477;
  }
  v564 = v1422;
LABEL_654:
  if ( Sized )
  {
    v572 = GetProcessHeap();
    HeapFree(v572, 0, Sized);
  }
  if ( v564 >= 0 )
  {
    v500 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_658;
  }
LABEL_622:
  v542 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v543 = 4LL;
  do
  {
    if ( *v542 )
    {
      FreeLibrary(*v542);
    }
    v542 += 3;
    --v543;
  }
  while ( v543 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v544 = 2LL;
  v545 = &WARBIRD::g_FuncAddress;
  v546 = off_18003A000;
  do
  {
    v547 = *((_OWORD *)v546 + 1);
    *(_OWORD *)v545 = *(_OWORD *)v546;
    v548 = *((_OWORD *)v546 + 2);
    *((_OWORD *)v545 + 1) = v547;
    v549 = *((_OWORD *)v546 + 3);
    *((_OWORD *)v545 + 2) = v548;
    v550 = *((_OWORD *)v546 + 4);
    *((_OWORD *)v545 + 3) = v549;
    v551 = *((_OWORD *)v546 + 5);
    *((_OWORD *)v545 + 4) = v550;
    v552 = *((_OWORD *)v546 + 6);
    *((_OWORD *)v545 + 5) = v551;
    v553 = *((_OWORD *)v546 + 7);
    v546 += 16;
    *((_OWORD *)v545 + 6) = v552;
    v545 += 16;
    *((_OWORD *)v545 - 1) = v553;
    --v544;
  }
  while ( v544 );
  v554 = *((_OWORD *)v546 + 1);
  *(_OWORD *)v545 = *(_OWORD *)v546;
  v555 = *((_OWORD *)v546 + 2);
  *((_OWORD *)v545 + 1) = v554;
  v556 = *((_OWORD *)v546 + 3);
  *((_OWORD *)v545 + 2) = v555;
  v557 = *((_OWORD *)v546 + 4);
  *((_OWORD *)v545 + 3) = v556;
  v558 = *((_OWORD *)v546 + 5);
  *((_OWORD *)v545 + 4) = v557;
  v559 = *((_OWORD *)v546 + 6);
  *((_OWORD *)v545 + 5) = v558;
  *((_OWORD *)v545 + 6) = v559;
LABEL_659:
  v1461 = 0;
  v1423 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1940[0]) = 0;
  WORD2(v1940[0]) = 0;
  v1791 = 0LL;
  v1834 = 0LL;
  v1478 = 0;
  v1467 = 0;
  v1557 = 0;
  Sizee = 0LL;
  v1619 = 0LL;
  ullAddendb = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v573 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_705:
    g_WarbirdSecureFunctionsRefCount = v573 + 1;
    goto LABEL_706;
  }
  v1503 = 0;
  v1668 = 0;
  v1691 = 0;
  v574 = (char *)MemoryAlloc(0x338uLL);
  v1605 = (WCHAR *)v574;
  if ( !v574 )
  {
    goto LABEL_669;
  }
  v575 = v574 + 7;
  v576 = -1;
  v577 = (unsigned __int8 *)&unk_18003C1E2;
  v578 = 0;
  v579 = 103LL;
  v580 = 0;
  v581 = 0;
  do
  {
    v582 = *(v577 - 1) | (*(v577 - 2) << 8);
    v583 = v577[2] << 8;
    v584 = *v577;
    v577 += 8;
    v585 = *(v577 - 7) | ((v584 | (v582 << 8)) << 8);
    v586 = v585 ^ v580;
    v587 = *(v577 - 3) | ((*(v577 - 4) | ((*(v577 - 5) | v583) << 8)) << 8);
    v588 = v586 ^ v578 ^ v587 ^ 0xAC987321;
    v589 = (__ROR4__(v588, 22) + 4991 * __ROR4__(v588 + 1419157410, 27)) ^ v586;
    v590 = (43881 * __ROR4__(v589 + 133239679, 9) - __ROR4__(v589, 30)) ^ v588;
    v591 = (24670 * v590 - (v590 >> 13) - 123127970) ^ v589;
    v592 = (2033 * __ROR4__(v591 ^ 0xAB69, 26) - __ROR4__(v591, 30)) ^ v590;
    v593 = (133239679 - (v592 ^ 0xAB69605E)) ^ v591;
    v594 = (43881 * (v593 ^ 0x137F)) ^ __ROR4__(v593, 6) ^ v592;
    v595 = (__ROR4__(v594, 30) + 24670 * __ROR4__(v594 + 133239679, 15)) ^ v593;
    v596 = (2033 * __ROR4__(v595 + 1419157410, 14) - __ROR4__(v595, 24)) ^ v594;
    v597 = __ROR4__(v596, 10) ^ (4991 * __ROR4__(v596 ^ 0xAB69605E, 12)) ^ v595;
    v598 = v596 ^ (v597 >> 10) ^ (43881 * (v597 ^ 0x7F1));
    v599 = (2033 * (__ROR4__(~v598, 5) + 24670)) ^ v597;
    v600 = v598 ^ (v599 - 2033) ^ 0xAB69605E;
    v601 = ((v600 >> 2) + 4991 * __ROR4__(v598 ^ (v599 - 2033) ^ 0xAB6967AF, 30)) ^ v599;
    v602 = (__ROR4__(v601, 25) + 43881 * __ROR4__(v601 - 133239679, 6)) ^ v600;
    v603 = (24670 * (v602 ^ 0x137F) + __ROR4__(v602, 9)) ^ v601;
    v604 = (__ROR4__(v603, 25) + 2033 * __ROR4__(v603 ^ 0xAB69, 27)) ^ v602;
    v605 = v603 ^ v604 ^ 0xAC987321;
    v606 = (4991 * __ROR4__(v605, 3) - 219010071) ^ v604;
    v607 = (24670 * __ROR4__(v606 - 133239679, 1) - __ROR4__(v606, 6)) ^ v605;
    v608 = (__ROR4__(v607, 18) + 2033 * __ROR4__(v607 - 1419157410, 29)) ^ v606;
    v609 = (4991 * __ROR4__(v608 - 1419157410, 17) - __ROR4__(v608, 14)) ^ v607;
    v610 = (v609 >> 3) ^ (43881 * (v609 ^ 0x605E)) ^ v608;
    v611 = 24670 * __ROR4__(v610 ^ 0x7F1137F, 28);
    v612 = __ROR4__(v610, 30);
    v578 = v576 ^ v610;
    v576 = v587;
    v580 = v581 ^ v609 ^ v612 ^ v611;
    *(v575 - 4) = v580;
    *v575 = v578;
    v575 += 8;
    v581 = v585;
    *(v575 - 13) = BYTE1(v580);
    *(v575 - 9) = BYTE1(v578);
    *(v575 - 14) = (unsigned __int16)(v580 >> 8) >> 8;
    *(v575 - 10) = (unsigned __int16)(v578 >> 8) >> 8;
    *(v575 - 15) = __ROR4__((((v580 >> 8) | (v580 << 24)) >> 8) | (((v580 >> 8) | (v580 << 24)) << 24), 8);
    *(v575 - 11) = __ROR4__((((v578 >> 8) | (v578 << 24)) >> 8) | (((v578 >> 8) | (v578 << 24)) << 24), 8);
    --v579;
  }
  while ( v579 );
  v499 = v1547;
  v94 = v1679;
  v613 = 0LL;
  v614 = v1605;
  v615 = 0;
  do
  {
    v615 ^= *((_BYTE *)v1605 + v613++);
  }
  while ( v613 < 0x338 );
  if ( v615 != 64LL )
  {
    MemoryFree(v1605);
    goto LABEL_669;
  }
  *((_BYTE *)v1605 + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v614 )
    {
      v634 = v614;
      v635 = -1LL;
      do
      {
        ++v635;
      }
      while ( v614[v635] );
      v636 = &v614[v635];
      lpModuleNamed = (WCHAR *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1691);
      if ( !GetModuleHandleExW(0, v634, (HMODULE *)lpModuleNamed) )
      {
        v638 = -1073741702;
        goto LABEL_701;
      }
      v637 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1691);
      v638 = 0;
      v1668 = 0;
      if ( **(_WORD **)lpModuleNamed == 23117 )
      {
        v639 = *(int *)(*(_QWORD *)lpModuleNamed + 60LL);
        if ( (unsigned int)v639 < 0x10000000 )
        {
          v640 = *(_QWORD *)lpModuleNamed + v639;
          if ( v640 >= *(_QWORD *)lpModuleNamed && *(_DWORD *)v640 == 17744 )
          {
            if ( ((*(_WORD *)(v640 + 24) - 267) & 0xFEFF) != 0 )
            {
              v638 = -1073741811;
LABEL_683:
              v1668 = v638;
            }
            else
            {
              *(_QWORD *)(lpModuleNamed + 6) = *(_QWORD *)(v640 + 136);
              *((_DWORD *)lpModuleNamed + 2) = *(_DWORD *)(v640 + 80);
            }
            v641 = *(_DWORD *)(v636 + 1);
            v642 = 0;
            v1630 = v641;
            v614 = v636 + 3;
            while ( 1 )
            {
              v1688 = v642;
              if ( v642 >= v641 )
              {
                break;
              }
              v643 = (const CHAR *)v614;
              v644 = -1LL;
              do
              {
                ++v644;
              }
              while ( *((_BYTE *)v614 + v644) );
              v614 = (WCHAR *)((char *)v614 + v644 + 1);
              if ( v638 >= 0 )
              {
                v645 = (void **)GetProcAddress(*v637, v643);
                if ( !v645 )
                {
                  goto LABEL_701;
                }
                v637 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1691);
                (&WARBIRD::g_FuncAddress)[v1503] = v645;
                v641 = v1630;
              }
              ++v1503;
              v642 = v1688 + 1;
            }
            ++v1691;
            continue;
          }
        }
      }
      v638 = -1073741701;
      goto LABEL_683;
    }
    break;
  }
  v638 = v1668;
LABEL_701:
  if ( v1605 )
  {
    v646 = GetProcessHeap();
    HeapFree(v646, 0, v1605);
  }
  if ( v638 >= 0 )
  {
    v573 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_705;
  }
LABEL_669:
  v616 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v617 = 4LL;
  do
  {
    if ( *v616 )
    {
      FreeLibrary(*v616);
    }
    v616 += 3;
    --v617;
  }
  while ( v617 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v618 = 2LL;
  v619 = &WARBIRD::g_FuncAddress;
  v620 = off_18003A000;
  do
  {
    v621 = *((_OWORD *)v620 + 1);
    *(_OWORD *)v619 = *(_OWORD *)v620;
    v622 = *((_OWORD *)v620 + 2);
    *((_OWORD *)v619 + 1) = v621;
    v623 = *((_OWORD *)v620 + 3);
    *((_OWORD *)v619 + 2) = v622;
    v624 = *((_OWORD *)v620 + 4);
    *((_OWORD *)v619 + 3) = v623;
    v625 = *((_OWORD *)v620 + 5);
    *((_OWORD *)v619 + 4) = v624;
    v626 = *((_OWORD *)v620 + 6);
    *((_OWORD *)v619 + 5) = v625;
    v627 = *((_OWORD *)v620 + 7);
    v620 += 16;
    *((_OWORD *)v619 + 6) = v626;
    v619 += 16;
    *((_OWORD *)v619 - 1) = v627;
    --v618;
  }
  while ( v618 );
  v628 = *((_OWORD *)v620 + 1);
  *(_OWORD *)v619 = *(_OWORD *)v620;
  v629 = *((_OWORD *)v620 + 2);
  *((_OWORD *)v619 + 1) = v628;
  v630 = *((_OWORD *)v620 + 3);
  *((_OWORD *)v619 + 2) = v629;
  v631 = *((_OWORD *)v620 + 4);
  *((_OWORD *)v619 + 3) = v630;
  v632 = *((_OWORD *)v620 + 5);
  *((_OWORD *)v619 + 4) = v631;
  v633 = *((_OWORD *)v620 + 6);
  *((_OWORD *)v619 + 5) = v632;
  *((_OWORD *)v619 + 6) = v633;
LABEL_706:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1868, 0, 0x70uLL);
  v1631 = v499 & 0xF;
  LOWORD(v1940[0]) = (v499 >> 4) & 0xF;
  WORD1(v1940[0]) = (v499 >> 8) & 0xF;
  v1889 = 0LL;
  WORD2(v1940[0]) = (v499 >> 12) & 0xF;
  LODWORD(v647) = 0;
  v1606 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
  v1689 = -1;
  if ( v1606 )
  {
    v1548 = 0;
    v1793 = 0LL;
    v650 = 0LL;
    v1794 = 0LL;
    v1792 = 0LL;
    v1795 = 0LL;
    v649 = 0;
    v1796 = 0LL;
    memset(v1932, 0, sizeof(v1932));
    v1737 = 0;
    v1762 = 0LL;
    v1738 = 0;
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, unsigned int *))off_18004B0C0[0])(
           8LL,
           &v1737,
           0LL,
           &v1738,
           v1392) )
    {
      v652 = MemoryAlloc(2LL * v1738);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1796, v652);
      if ( !v1796
        || (v653 = MemoryAlloc(4LL * (v1737 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1762, v653),
            (v647 = v1762) == 0LL) )
      {
        v649 = -2147024882;
        goto LABEL_729;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_18004B0C0[0])(
             8LL,
             &v1737,
             v1796,
             &v1738) )
      {
        v654 = v647;
        if ( v1737 )
        {
          v655 = v1796;
          v656 = v647;
          for ( m = 0; m < v1737; ++m )
          {
            *v656 = off_18004B0D0(v655, 0);
            v658 = -1LL;
            do
            {
              ++v658;
            }
            while ( *((_WORD *)v655 + v658) );
            ++v656;
            v655 = (WARBIRD_DELAY_LOAD *)((char *)v655 + 2 * v658 + 2);
          }
          v649 = 0;
          v1762 = v656;
          v654 = v656;
        }
        v650 = (char *)v647;
        *v654 = 1033;
        LODWORD(v647) = 0;
        v1762 = 0LL;
        v1548 = v1737 + 1;
        v1792 = v650;
LABEL_729:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1762);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1796);
        if ( v649 >= 0 )
        {
          v659 = (unsigned int)v647;
          v1504 = (unsigned int)v647;
          if ( v1548 )
          {
            v660 = 0LL;
            while ( 2 )
            {
              for ( n = 0; n < 0x26; ++n )
              {
                if ( *(_DWORD *)&v650[v660] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[n] )
                {
                  v659 = n;
                  v1504 = n;
                  goto LABEL_738;
                }
              }
              LODWORD(v647) = (_DWORD)v647 + 1;
              v660 += 4LL;
              if ( (unsigned int)v647 < v1548 )
              {
                continue;
              }
              break;
            }
            v659 = v1504;
          }
LABEL_738:
          v662 = v659;
          v1549 = 0;
          v663 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v659];
          memset(v1895, 0, sizeof(v1895));
          if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_18004B0C8[0])(v663, v1941, 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_18004B0B0[0])(v1941, 88LL, v1895) > 0 )
          {
            v1549 = (HIDWORD(v1895[0]) >> 27) & 1;
          }
          memset_0(v1939, 0, 0x90uLL);
          v664 = L"Segoe UI Light";
          v665 = 19LL;
          v666 = (const wchar_t **)&v1938;
          do
          {
            *v666 = v664;
            v667 = -1LL;
            do
            {
              ++v667;
            }
            while ( v664[v667] );
            ++v666;
            v664 += v667 + 1;
            --v665;
          }
          while ( v665 );
          Sizee = *(_QWORD *)&v1939[8
                                  * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v662]
                                  - 8];
          v1619 = *(char **)&v1939[8
                                 * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v662 + 1]
                                 - 8];
          ullAddendb = *(_QWORD *)&v1939[8
                                       * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v662 + 2]
                                       - 8];
          v668 = (char *)MemoryAlloc(0x1C90uLL);
          v669 = 0;
          v1638 = v668;
          if ( v668 )
          {
            v670 = v668 + 7;
            v671 = -1;
            v672 = (unsigned __int8 *)&unk_180040402;
            v673 = 914LL;
            v674 = 0;
            v675 = 0;
            do
            {
              v676 = *(v672 - 1) | (*(v672 - 2) << 8);
              v677 = v672[2] << 8;
              v678 = *v672;
              v672 += 8;
              v679 = *(v672 - 7) | ((v678 | (v676 << 8)) << 8);
              v680 = v679 ^ v675;
              v681 = *(v672 - 3) | ((*(v672 - 4) | ((*(v672 - 5) | v677) << 8)) << 8);
              v682 = v680 ^ v681 ^ v674 ^ 0xAC987321;
              v683 = (__ROR4__(v682, 22) + 4991 * __ROR4__(v682 + 1419157410, 27)) ^ v680;
              v684 = (43881 * __ROR4__(v683 + 133239679, 9) - __ROR4__(v683, 30)) ^ v682;
              v685 = (24670 * v684 - (v684 >> 13) - 123127970) ^ v683;
              v686 = (2033 * __ROR4__(v685 ^ 0xAB69, 26) - __ROR4__(v685, 30)) ^ v684;
              v687 = (133239679 - (v686 ^ 0xAB69605E)) ^ v685;
              v688 = (43881 * (v687 ^ 0x137F)) ^ __ROR4__(v687, 6) ^ v686;
              v689 = (__ROR4__(v688, 30) + 24670 * __ROR4__(v688 + 133239679, 15)) ^ v687;
              v690 = (2033 * __ROR4__(v689 + 1419157410, 14) - __ROR4__(v689, 24)) ^ v688;
              v691 = __ROR4__(v690, 10) ^ (4991 * __ROR4__(v690 ^ 0xAB69605E, 12)) ^ v689;
              v692 = v690 ^ (v691 >> 10) ^ (43881 * (v691 ^ 0x7F1));
              v693 = (2033 * (__ROR4__(~v692, 5) + 24670)) ^ v691;
              v694 = v692 ^ (v693 - 2033) ^ 0xAB69605E;
              v695 = ((v694 >> 2) + 4991 * __ROR4__(v692 ^ (v693 - 2033) ^ 0xAB6967AF, 30)) ^ v693;
              v696 = (__ROR4__(v695, 25) + 43881 * __ROR4__(v695 - 133239679, 6)) ^ v694;
              v697 = (24670 * (v696 ^ 0x137F) + __ROR4__(v696, 9)) ^ v695;
              v698 = (__ROR4__(v697, 25) + 2033 * __ROR4__(v697 ^ 0xAB69, 27)) ^ v696;
              v699 = v698 ^ v697 ^ 0xAC987321;
              v700 = (4991 * __ROR4__(v699, 3) - 219010071) ^ v698;
              v701 = (24670 * __ROR4__(v700 - 133239679, 1) - __ROR4__(v700, 6)) ^ v699;
              v702 = (__ROR4__(v701, 18) + 2033 * __ROR4__(v701 - 1419157410, 29)) ^ v700;
              v703 = (4991 * __ROR4__(v702 - 1419157410, 17) - __ROR4__(v702, 14)) ^ v701;
              v704 = (v703 >> 3) ^ (43881 * (v703 ^ 0x605E)) ^ v702;
              v705 = 24670 * __ROR4__(v704 ^ 0x7F1137F, 28);
              v706 = __ROR4__(v704, 30);
              v674 = v671 ^ v704;
              v671 = v681;
              v675 = v669 ^ v703 ^ v706 ^ v705;
              *(v670 - 4) = v675;
              *v670 = v674;
              v670 += 8;
              *(v670 - 13) = BYTE1(v675);
              *(v670 - 9) = BYTE1(v674);
              *(v670 - 14) = (unsigned __int16)(v675 >> 8) >> 8;
              *(v670 - 10) = (unsigned __int16)(v674 >> 8) >> 8;
              *(v670 - 15) = __ROR4__((((v675 >> 8) | (v675 << 24)) >> 8) | (((v675 >> 8) | (v675 << 24)) << 24), 8);
              v669 = v679;
              *(v670 - 11) = __ROR4__((((v674 >> 8) | (v674 << 24)) >> 8) | (((v674 >> 8) | (v674 << 24)) << 24), 8);
              --v673;
            }
            while ( v673 );
            v707 = v1638;
            v708 = 0LL;
            v709 = 0LL;
            do
            {
              v710 = (__m128)_mm_loadu_si128((const __m128i *)&v1638[v708]);
              v708 += 16LL;
              v711 = _mm_xor_ps(v710, v709);
              v709 = v711;
            }
            while ( v708 < 0x1C90 );
            v712 = _mm_xor_ps(v711, (__m128)_mm_srli_si128((__m128i)v711, 8));
            v713 = _mm_xor_ps(v712, (__m128)_mm_srli_si128((__m128i)v712, 4));
            v714 = _mm_xor_ps(v713, (__m128)_mm_srli_si128((__m128i)v713, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v714, (__m128)_mm_srli_si128((__m128i)v714, 1))) == 127LL )
            {
              v1793 = v1638;
              v649 = 0;
              v1794 = 7312LL;
              if ( v1638 )
              {
                v1794 = 7312LL;
              }
              else
              {
                v707 = 0LL;
              }
              v715 = v1932;
              v716 = 6LL;
              do
              {
                for ( ii = 0; ii < 0x26; ++ii )
                {
                  if ( v1504 == ii )
                  {
                    *v715 = v707;
                  }
                  v718 = -1LL;
                  do
                  {
                    ++v718;
                  }
                  while ( v707[v718] );
                  v707 += v718 + 1;
                }
                ++v715;
                --v716;
              }
              while ( v716 );
              v719 = MemoryAlloc(0x18uLL);
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1795, v719);
              v720 = v1795;
              if ( v1795 )
              {
                v721 = 0;
                *(_OWORD *)v1795 = 0LL;
                v720[2] = 0LL;
                v1794 = 7312LL;
                while ( 2 )
                {
                  v1505 = v721;
                  if ( v721 >= 3 )
                  {
                    v729 = v720;
                    v720 = 0LL;
                    v1791 = v729;
                    v1868 = v1549;
                    v1795 = 0LL;
                  }
                  else
                  {
                    v722 = 0;
                    v1639 = v721;
                    while ( 1 )
                    {
                      if ( v722 >= 6 )
                      {
                        goto LABEL_780;
                      }
                      if ( *((_WORD *)v1940 + v721) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v722] )
                      {
                        break;
                      }
                      ++v722;
                    }
                    v723 = *((_QWORD *)v1932 + v722);
                    v724 = -1LL;
                    v1647 = v723;
                    do
                    {
                      ++v724;
                    }
                    while ( *(_BYTE *)(v723 + v724) );
                    v725 = ((__int64 (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, _QWORD, _DWORD))off_18004B0E0[0])(
                             65001LL,
                             0LL,
                             v723,
                             (unsigned int)(v724 + 1),
                             0LL,
                             0);
                    v1669 = v725;
                    if ( v725 )
                    {
                      v726 = MemoryAlloc(2LL * v725);
                      v720[v1639] = v726;
                      if ( !v726 )
                      {
                        goto LABEL_772;
                      }
                      v727 = -1LL;
                      do
                      {
                        ++v727;
                      }
                      while ( *(_BYTE *)(v1647 + v727) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, LPVOID, int))off_18004B0E0[0])(
                             65001LL,
                             0LL,
                             v1647,
                             (unsigned int)(v727 + 1),
                             v726,
                             v1669) )
                      {
LABEL_780:
                        v721 = v1505 + 1;
                        continue;
                      }
                    }
                    v728 = GetLastError();
                    v649 = v728;
                    if ( v728 > 0 )
                    {
                      v649 = (unsigned __int16)v728 | 0x80070000;
                    }
                    if ( v649 >= 0 )
                    {
                      v649 = -2147467259;
                    }
                  }
                  break;
                }
              }
              else
              {
LABEL_772:
                v649 = -2147024882;
              }
              if ( v720 )
              {
                v730 = 3LL;
                v1794 = 7312LL;
                do
                {
                  v731 = *v720;
                  if ( *v720 )
                  {
                    v732 = -1LL;
                    do
                    {
                      ++v732;
                    }
                    while ( v731[v732] );
                    memset(v731, 0, 2 * v732 + 2);
                    MemoryFree(*v720);
                    v730 = v1484;
                  }
                  ++v720;
                  v1484 = --v730;
                }
                while ( v730 );
              }
            }
            else
            {
              v649 = -1073425151;
              MemoryFree(v1638);
            }
          }
          else
          {
            v649 = -2147024882;
          }
        }
        if ( v1793 )
        {
          memset(v1793, 0, v1794);
        }
        v733 = (char *)ullAddendb;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1795);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1793);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1792);
        if ( v649 < 0 )
        {
          goto LABEL_829;
        }
        if ( v1791 )
        {
          v734 = v1791;
        }
        else
        {
          v734 = 0LL;
        }
        v1870 = *v734;
        if ( v1791 )
        {
          v735 = v1791;
        }
        else
        {
          v735 = 0LL;
        }
        v1871 = v735[1];
        if ( v1791 )
        {
          v736 = v1791;
        }
        else
        {
          v736 = 0LL;
        }
        v1872 = v736[2];
        v1835 = 0LL;
        LODWORD(v1835) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_18004B188)(66LL, 0LL, &v1835) )
        {
          v737 = GetLastError();
          v649 = v737;
          if ( v737 > 0 )
          {
            v649 = (unsigned __int16)v737 | 0x80070000;
          }
          v1869 = 0;
          if ( v649 >= 0 )
          {
            v649 = -2147467259;
          }
          goto LABEL_829;
        }
        v1869 = BYTE4(v1835) & 1;
        if ( v1631 == 1 )
        {
          v1461 = 42;
        }
        else
        {
          if ( v1631 != 2 )
          {
            if ( v1631 == 3 )
            {
              v1461 = 225;
              v1423 = 225;
            }
LABEL_818:
            v738 = 96;
            v1550 = 96;
            memset_0(v1928, 0, 0xDCuLL);
            v1929 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18004B100[0])(0LL, 0xFFFFFFFFLL, v1928) )
            {
              v738 = v1930;
              *((_QWORD *)&v1834 + 1) = v1931;
              *(_QWORD *)&v1834 = 0LL;
              if ( v1930 < 0x60u )
              {
                v738 = 96;
              }
              v1550 = v738;
            }
            v739 = (char *)ullAddendb;
            if ( v1631 == 1 )
            {
              v739 = (char *)Sizee;
            }
            ullAddendc = v739;
            memset_0(v1919, 0, 0x5CuLL);
            v649 = 0;
            lpModuleNamee = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(
                                       0LL,
                                       0LL,
                                       1027LL);
            if ( lpModuleNamee )
            {
              v763 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8)(v1461, v738, 72LL);
              v1919[4] = 400;
              v1919[0] = -v763;
              v1920 = 5;
              StringCchCopyW((char *)v1921, 32LL, ullAddendc);
              v764 = ((__int64 (__fastcall *)(_DWORD *))off_18004B040[0])(v1919);
              if ( v764 )
              {
                v1873 = v764;
              }
              else
              {
                v649 = GetLastError();
                v765 = v649 < 0;
                if ( v649 > 0 )
                {
                  v649 = (unsigned __int16)v649 | 0x80070000;
                  v765 = v649 < 0;
                }
                if ( !v765 )
                {
                  v649 = -2147467259;
                }
              }
              off_18004B180[0](0LL, (int)lpModuleNamee);
            }
            else
            {
              v649 = GetLastError();
              v740 = v649 < 0;
              if ( v649 > 0 )
              {
                v649 = (unsigned __int16)v649 | 0x80070000;
                v740 = v649 < 0;
              }
              if ( !v740 )
              {
                v649 = -2147467259;
LABEL_829:
                off_18004B180[0](0LL, (int)v1606);
                goto LABEL_830;
              }
            }
            if ( v649 < 0 )
            {
              goto LABEL_829;
            }
            if ( v1631 == 1 )
            {
              v733 = (char *)Sizee;
            }
            memset_0(v1922, 0, 0x5CuLL);
            v649 = 0;
            Sizef = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
            if ( !Sizef )
            {
LABEL_892:
              v779 = GetLastError();
              v649 = v779;
              if ( v779 > 0 )
              {
                v649 = (unsigned __int16)v779 | 0x80070000;
              }
              if ( v649 >= 0 )
              {
                v649 = -2147467259;
              }
              goto LABEL_829;
            }
            v766 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8)(v1423, v738, 72LL);
            v1922[4] = 400;
            v1922[0] = -v766;
            v1923 = 5;
            StringCchCopyW((char *)v1924, 32LL, v733);
            v767 = ((__int64 (__fastcall *)(_DWORD *))off_18004B040[0])(v1922);
            if ( v767 )
            {
              v1874 = (void *)v767;
            }
            else
            {
              v768 = GetLastError();
              v649 = v768;
              if ( v768 > 0 )
              {
                v649 = (unsigned __int16)v768 | 0x80070000;
              }
              if ( v649 >= 0 )
              {
                v649 = -2147467259;
              }
            }
            off_18004B180[0](0LL, Sizef);
            if ( v649 < 0 )
            {
              goto LABEL_829;
            }
            v769 = 0;
            v770 = 0;
            if ( v1631 != 1 )
            {
              if ( v1631 == 2 )
              {
                v769 = SDWORD2(v1834) / 4;
                v770 = 0;
LABEL_872:
                *((_QWORD *)&v1889 + 1) = __PAIR64__(v770, v769);
                if ( v1631 == 1 )
                {
                  v771 = 150;
                  v1467 = 42;
                  v1478 = 150;
                  v1557 = 32;
                }
                else
                {
                  v771 = 0;
                  if ( (unsigned int)(v1631 - 2) <= 1 )
                  {
                    v1467 = 0;
                    v1478 = 0;
                    v1557 = 0;
                  }
                }
                v772 = v769 - v771;
                v773 = v1870;
                v1878.m128i_i32[2] = v772;
                v1877.m128i_i32[2] = v772;
                Sizeg = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T, _QWORD))off_18004B098)(v1606, v1873, 0LL);
                v774 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18004B0F8)(
                         v1606,
                         v773,
                         0xFFFFFFFFLL,
                         &v1877,
                         3152,
                         0LL);
                v649 = v774 != 0 ? 0 : 0x80004005;
                if ( Sizeg )
                {
                  off_18004B098(v1606, Sizeg);
                }
                if ( !v774 )
                {
                  goto LABEL_829;
                }
                v775 = v1871;
                Sizeh = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_18004B098)(v1606, v1874);
                v776 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18004B0F8)(
                         v1606,
                         v775,
                         0xFFFFFFFFLL,
                         &v1878,
                         3152,
                         0LL);
                v649 = v776 != 0 ? 0 : 0x80004005;
                if ( Sizeh )
                {
                  off_18004B098(v1606, Sizeh);
                }
                if ( !v776 )
                {
                  goto LABEL_829;
                }
                if ( (unsigned int)(v1631 - 2) <= 1 )
                {
                  v772 = v1878.m128i_i32[2];
                  if ( v1877.m128i_i32[2] > v1878.m128i_i32[2] )
                  {
                    v772 = v1877.m128i_i32[2];
                  }
                }
                if ( v1868 )
                {
                  off_18004B170((WARBIRD_DELAY_LOAD *)&v1877, (HDC)(unsigned int)(v772 - v1877.m128i_i32[2]), v1467);
                  v777 = (unsigned int)(v772 - v1878.m128i_i32[2]);
                }
                else
                {
                  off_18004B170((WARBIRD_DELAY_LOAD *)&v1877, (HDC)v1478, v1467);
                  v777 = v1478;
                }
                off_18004B170((WARBIRD_DELAY_LOAD *)&v1878, (HDC)v777, v1877.m128i_i32[3] + v1557);
                if ( (unsigned int)(v1631 - 2) <= 1 )
                {
                  *((_QWORD *)&v1889 + 1) = __PAIR64__(v1878.m128i_u32[3], v772);
                  v1876 = -5723992;
                }
                else if ( v1631 == 1 )
                {
                  v1876 = 0xFFFFFF;
                  memset_0(v1925, 0, 0x5CuLL);
                  v649 = 0;
                  v778 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B118[0])(0LL, 0LL, 1027LL);
                  if ( !v778 )
                  {
                    goto LABEL_892;
                  }
                  v780 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18004B0D8)(11LL, v1550);
                  v1925[4] = 400;
                  v1925[0] = -v780;
                  v1926 = 5;
                  StringCchCopyW((char *)v1927, 32LL, v1619);
                  v781 = ((__int64 (__fastcall *)(_DWORD *))off_18004B040[0])(v1925);
                  if ( v781 )
                  {
                    v1875 = v781;
                  }
                  else
                  {
                    v649 = GetLastError();
                    v782 = v649 < 0;
                    if ( v649 > 0 )
                    {
                      v649 = (unsigned __int16)v649 | 0x80070000;
                      v782 = v649 < 0;
                    }
                    if ( !v782 )
                    {
                      v649 = -2147467259;
                    }
                  }
                  off_18004B180[0](0LL, v778);
                  if ( v649 < 0 )
                  {
                    goto LABEL_829;
                  }
                  v783 = v1872;
                  v1881 = v772;
                  v784 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B098)(v1606, v1875);
                  v785 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_18004B0F8)(
                           v1606,
                           v783,
                           0xFFFFFFFFLL,
                           &v1879,
                           1120,
                           0LL);
                  v649 = v785 == 0 ? 0x80004005 : 0;
                  if ( v784 )
                  {
                    off_18004B098(v1606, v784);
                  }
                  if ( !v785 )
                  {
                    goto LABEL_829;
                  }
                  v786 = v1881 + 24;
                  if ( (int)(v1881 + 24) < 90 )
                  {
                    v786 = 90;
                  }
                  v1881 = v786;
                  v1882 = 32;
                  v1879 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8)(v1879, v1550, 96LL);
                  v1880 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8)(v1880, v1550, 96LL);
                  v1881 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8)(v1881, v1550, 96LL);
                  v1882 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18004B0D8)(v1882, v1550, 96LL);
                  if ( v1868 )
                  {
                    v787 = v1877.m128i_u32[0];
                    if ( v1877.m128i_i32[0] >= v1878.m128i_i32[0] )
                    {
                      v787 = v1878.m128i_u32[0];
                    }
                  }
                  else
                  {
                    v788 = v1877.m128i_i32[2];
                    if ( v1877.m128i_i32[2] <= v1878.m128i_i32[2] )
                    {
                      v788 = v1878.m128i_i32[2];
                    }
                    v787 = v1879 + v788 - v1881;
                  }
                  off_18004B170((WARBIRD_DELAY_LOAD *)&v1879, (HDC)v787, v1878.m128i_i32[3] + 36);
                }
                v789 = v1868;
                v790 = HIDWORD(v1889);
                v791 = DWORD2(v1889);
                switch ( v1631 )
                {
                  case 1:
                    *(_QWORD *)&v1889 = 0LL;
                    goto LABEL_922;
                  case 2:
                    v1901 = 0LL;
                    v1899 = 0LL;
                    v1900 = 0LL;
                    v795 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18004B168[0])(0LL, 1LL);
                    LODWORD(v1899) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_18004B128)(v795, &v1899) )
                    {
                      goto LABEL_922;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1900 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1900 + 12);
                    if ( v789 )
                    {
                      v793 = DWORD1(v1900) + 5 * HIDWORD(v1900) / 100;
                    }
                    else
                    {
                      v793 = 95 * (HIDWORD(v1900) - v791) / 100;
                    }
                    v794 = 95 * (v1901 - v790);
                    break;
                  case 3:
                    v1898 = 0LL;
                    v1896 = 0LL;
                    v1897 = 0LL;
                    v792 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18004B168[0])(0LL, 1LL);
                    LODWORD(v1896) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_18004B128)(v792, &v1896) )
                    {
                      goto LABEL_922;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1897 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_18004B160[0])(0LL, (char *)&v1897 + 12);
                    v793 = 50 * (HIDWORD(v1897) - v791) / 100;
                    v794 = 50 * (v1898 - v790);
                    break;
                  default:
                    goto LABEL_922;
                }
                LODWORD(v1889) = v793;
                DWORD1(v1889) = v794 / 100;
LABEL_922:
                v649 = 0;
                goto LABEL_829;
              }
              if ( v1631 != 3 )
              {
                goto LABEL_872;
              }
            }
            v769 = DWORD2(v1834);
            v770 = HIDWORD(v1834);
            goto LABEL_872;
          }
          v1461 = 15;
        }
        v1423 = 11;
        goto LABEL_818;
      }
      v651 = GetLastError();
      LODWORD(v647) = 0;
    }
    else
    {
      v651 = GetLastError();
    }
    v649 = v651;
    if ( v651 > 0 )
    {
      v649 = (unsigned __int16)v651 | 0x80070000;
    }
    if ( v649 >= 0 )
    {
      v649 = -2147467259;
    }
    goto LABEL_729;
  }
  v648 = GetLastError();
  v649 = v648;
  if ( v648 > 0 )
  {
    v649 = (unsigned __int16)v648 | 0x80070000;
  }
  if ( v649 >= 0 )
  {
    v649 = -2147467259;
  }
LABEL_830:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v741 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v741 == 1 )
    {
      v742 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v743 = 4LL;
      do
      {
        if ( *v742 )
        {
          FreeLibrary(*v742);
        }
        v742 += 3;
        --v743;
      }
      while ( v743 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v744 = 2LL;
      v745 = &WARBIRD::g_FuncAddress;
      v746 = off_18003A000;
      do
      {
        v747 = *((_OWORD *)v746 + 1);
        *(_OWORD *)v745 = *(_OWORD *)v746;
        v748 = *((_OWORD *)v746 + 2);
        *((_OWORD *)v745 + 1) = v747;
        v749 = *((_OWORD *)v746 + 3);
        *((_OWORD *)v745 + 2) = v748;
        v750 = *((_OWORD *)v746 + 4);
        *((_OWORD *)v745 + 3) = v749;
        v751 = *((_OWORD *)v746 + 5);
        *((_OWORD *)v745 + 4) = v750;
        v752 = *((_OWORD *)v746 + 6);
        *((_OWORD *)v745 + 5) = v751;
        v753 = *((_OWORD *)v746 + 7);
        v746 += 16;
        *((_OWORD *)v745 + 6) = v752;
        v745 += 16;
        *((_OWORD *)v745 - 1) = v753;
        --v744;
      }
      while ( v744 );
      v754 = *((_OWORD *)v746 + 1);
      *(_OWORD *)v745 = *(_OWORD *)v746;
      v755 = *((_OWORD *)v746 + 2);
      *((_OWORD *)v745 + 1) = v754;
      v756 = *((_OWORD *)v746 + 3);
      *((_OWORD *)v745 + 2) = v755;
      v757 = *((_OWORD *)v746 + 4);
      *((_OWORD *)v745 + 3) = v756;
      v758 = *((_OWORD *)v746 + 5);
      *((_OWORD *)v745 + 4) = v757;
      v759 = *((_OWORD *)v746 + 6);
      *((_OWORD *)v745 + 5) = v758;
      *((_OWORD *)v745 + 6) = v759;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1791);
  if ( v649 < 0 )
  {
    goto LABEL_1125;
  }
  v760 = v1889;
  v1798 = v1889;
  v1843 = 0;
  memset_0(v1844, 0, 0x64uLL);
  v761 = 1;
  v762 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B070[0])(lpMemb, 7LL);
  if ( v762 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v762, 104LL, &v1843) )
  {
    if ( v1845 != 32 || !v1846 || v1844[0] <= 0 || v1844[1] <= 0 )
    {
      v761 = 0;
    }
    if ( v761 )
    {
LABEL_931:
      off_18004B170((WARBIRD_DELAY_LOAD *)&v1877, (HDC)v760, HIDWORD(v1798));
      off_18004B170((WARBIRD_DELAY_LOAD *)&v1878, (HDC)v760, HIDWORD(v1798));
      v796 = v1631;
      if ( v1631 == 1 )
      {
        dwBytesb = ((__int64 (__fastcall *)(_QWORD))off_18004B048[0])(v1869 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_934;
    }
  }
  else
  {
    v761 = 0;
  }
  if ( v1631 == 1 )
  {
    goto LABEL_931;
  }
  v796 = v1631;
LABEL_934:
  v1551 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B0A0)(lpMemb, 1LL);
  v797 = 2064;
  if ( v1868 )
  {
    v797 = 133138;
  }
  v1462 = v797;
  if ( !v761 )
  {
    if ( v1869 || (v862 = -64, v796 == 1) )
    {
      v862 = -1;
    }
    BYTE2(v1428) = v862;
    LOWORD(v1428) = 0;
    HIBYTE(v1428) = 1;
    v1482 = 0;
    v1470 = 0;
    v1559 = 0;
    v863 = 0;
    v1521 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_18004B030[0])(lpMemb);
    if ( !v1521 )
    {
      goto LABEL_944;
    }
    if ( v796 == 1 )
    {
      v864 = 0;
      v865 = v1878.m128i_i32[2] - v1878.m128i_i32[0];
      if ( v1878.m128i_i32[2] - v1878.m128i_i32[0] <= v1877.m128i_i32[2] - v1877.m128i_i32[0] )
      {
        v865 = v1877.m128i_i32[2] - v1877.m128i_i32[0];
      }
      v866 = v1878.m128i_i32[3] - v1877.m128i_i32[1];
      v1506 = v865;
      v1670 = v1878.m128i_i32[3] - v1877.m128i_i32[1];
      if ( v1868 )
      {
        v1482 = v865 + v1877.m128i_i32[0] - v1877.m128i_i32[2];
        v864 = v1482;
        v1559 = v865 + v1878.m128i_i32[0] - v1878.m128i_i32[2];
        v866 = v1878.m128i_i32[3] - v1877.m128i_i32[1];
        v863 = v1559;
      }
      v1692 = v1877.m128i_i32[3] - v1877.m128i_i32[1];
      v867 = v1877.m128i_i32[2] + v864 - v1877.m128i_i32[0];
      v868 = v1878.m128i_i32[2] + v863 - v1878.m128i_i32[0];
      v1640 = v1878.m128i_i32[1] - v1877.m128i_i32[1];
      psza = v1878.m128i_i32[3] - v1877.m128i_i32[1];
    }
    else
    {
      v865 = DWORD2(v1889);
      v866 = HIDWORD(v1889);
      v1506 = DWORD2(v1889);
      v1692 = _mm_cvtsi128_si32(_mm_srli_si128(v1877, 12));
      v1470 = _mm_cvtsi128_si32(_mm_srli_si128(v1877, 4));
      psza = _mm_cvtsi128_si32(_mm_srli_si128(v1878, 12));
      v867 = _mm_cvtsi128_si32(_mm_srli_si128(v1877, 8));
      v1640 = _mm_cvtsi128_si32(_mm_srli_si128(v1878, 4));
      v1670 = HIDWORD(v1889);
      v1482 = _mm_cvtsi128_si32(v1877);
      v868 = _mm_cvtsi128_si32(_mm_srli_si128(v1878, 8));
      v1559 = _mm_cvtsi128_si32(v1878);
    }
    v1648 = v868;
    v1801 = 0LL;
    v1902[2] = -v866;
    memset(&v1902[4], 0, 28);
    v1902[0] = 40;
    v1902[1] = v865;
    v1902[3] = 2097153;
    v869 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
             v1521,
             v1902,
             0LL,
             &v1801,
             0LL,
             0);
    Srcc = (void *)v869;
    if ( !v869 )
    {
      GetLastError();
      v860 = v1521;
      goto LABEL_1041;
    }
    off_18004B098(v1521, v869);
    if ( v1631 == 1 && dwBytesb )
    {
      v1892 = 0LL;
      v1894 = v1670;
      v1893 = v865;
      off_18004B108[0](v1521, (int)&v1892);
    }
    v1579 = v1869;
    Sizem = v1873;
    v1624 = v1870;
    v1859 = 0;
    memset_0(v1860, 0, 0x64uLL);
    v1840 = 0;
    memset_0(v1841, 0, 0x64uLL);
    ullAddendh = 0LL;
    v1489 = 0;
    lpModuleNameh = 0;
    v1911 = 0LL;
    v1913 = 0LL;
    v1912 = 0LL;
    v1914 = 0;
    v1887 = 0LL;
    if ( !v1624 )
    {
      goto LABEL_1037;
    }
    v870 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B070[0])(v1521, 7LL);
    if ( v870 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v870, 104LL, &v1859) )
      {
        ullAddendh = v1861;
        v1489 = v1860[0];
        lpModuleNameh = v1860[1];
      }
      v1609 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B030[0])(v1521);
      if ( v1609 )
      {
        v872 = v867 - v1482;
        DWORD2(v1911) = v1470 - v1692;
        v1802 = 0LL;
        v1913 = 0LL;
        v1914 = 0;
        v1912 = 0LL;
        LODWORD(v1911) = 40;
        DWORD1(v1911) = v872;
        HIDWORD(v1911) = 2097153;
        v873 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
                 v1609,
                 &v1911,
                 0LL,
                 &v1802,
                 0LL,
                 0);
        v1671 = (WARBIRD_DELAY_LOAD *)v873;
        if ( v873 )
        {
          v876 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v873, 104LL, &v1840);
          DWORD2(v1887) = v872;
          v877 = 0LL;
          if ( v876 )
          {
            v877 = v1842;
          }
          HIDWORD(v1887) = v1692 - v1470;
          v1560 = v877;
          off_18004B098(v1609, (int)v1671);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B0A0)(v1609, 1LL);
          v878 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18004B098)(v1609, Sizem);
          v879 = off_18004B108[0];
          Sizen = v878;
          v880 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v879)(v1609, &v1887, v880);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
            v1609,
            v1624,
            0xFFFFFFFFLL,
            &v1887,
            v1462,
            0LL);
          if ( v1631 == 1 )
          {
            if ( v1579 )
            {
              v881 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
            }
            else
            {
              v881 = 0xFFFFFF;
            }
          }
          else
          {
            v881 = -5723992;
          }
          v882 = v1489;
          v883 = 0;
          v884 = 0;
          v1580 = v881;
          v885 = -v1482;
          if ( v1482 >= 0 )
          {
            v883 = v1482;
            v885 = 0;
          }
          v886 = -v1470;
          if ( v1470 >= 0 )
          {
            v884 = v1470;
            v886 = 0;
          }
          v887 = (unsigned __int8 *)(unsigned int)(DWORD2(v1887) - v885);
          if ( (int)v887 >= v1489 - v883 )
          {
            v887 = (unsigned __int8 *)(unsigned int)(v1489 - v883);
          }
          v1490 = (int)v887;
          v888 = HIDWORD(v1887) - v886;
          if ( HIDWORD(v1887) - v886 >= lpModuleNameh - v884 )
          {
            v888 = lpModuleNameh - v884;
          }
          v874 = 0;
          lpModuleNamei = v888;
          if ( (int)v887 > 0 )
          {
            v887 = 0LL;
            if ( v888 > 0 )
            {
              v889 = v1490;
              v1483 = 0;
              v1471 = 0;
              v887 = (unsigned __int8 *)&v1560[4 * v885 + 4 * (__int64)(DWORD2(v1887) * v886)];
              v1561 = v887;
              v890 = ullAddendh + 4 * (v883 + (__int64)((int)v882 * v884));
              v891 = v882;
              v892 = 4LL * SDWORD2(v1887);
              v893 = 0;
              v1693 = 4 * v891;
              v1625 = v890;
              do
              {
                v1491 = 0;
                v894 = v890 - (_QWORD)v887;
                v895 = v887 + 2;
                v896 = 0;
                do
                {
                  if ( (unsigned __int8)((*v895 + *(v895 - 2) + 2 * (unsigned int)*(v895 - 1)) >> 2) != 0xFF )
                  {
                    v897 = (unsigned __int8)~((*v895 + *(v895 - 2) + 2 * (unsigned int)*(v895 - 1)) >> 2);
                    v895[v894] -= ~((*v895 + *(v895 - 2) + 2 * (unsigned int)*(v895 - 1)) >> 2) * (v1580 - v895[v894]);
                    v898 = v895[v894 - 1];
                    v899 = (unsigned __int64)(2155905153LL * v897 * (BYTE1(v1580) - v898)) >> 32;
                    v895[v894 - 1] = v898 + (v899 >> 7 < 0) + (v899 >> 7);
                    v900 = v895[v894 - 2];
                    v901 = (unsigned __int64)(2155905153LL * v897 * (BYTE2(v1580) - v900)) >> 32;
                    v893 = v1471;
                    v895[v894 - 2] = v900 + (v901 >> 7 < 0) + (v901 >> 7);
                    v902 = v895[v894 + 1];
                    v903 = v897 * (255 - v902);
                    v896 = v1491;
                    v895[v894 + 1] = v902 + v903 / 255;
                  }
                  ++v896;
                  v895 += 4;
                  v1491 = v896;
                  v874 = v893;
                }
                while ( v896 < v889 );
                v887 = &v1561[v892];
                v890 = v1693 + v1625;
                v1561 += v892;
                v1625 += v1693;
                ++v1483;
                v1471 = v893;
              }
              while ( v1483 < lpModuleNamei );
              v94 = v1679;
              v865 = v1506;
              v868 = v1648;
            }
          }
          off_18004B058(v1671, (int)v887);
          if ( Sizen )
          {
            off_18004B098(v1609, Sizen);
          }
        }
        else
        {
          v874 = GetLastError();
          v875 = v874 < 0;
          if ( v874 > 0 )
          {
            v874 = (unsigned __int16)v874 | 0x80070000;
            v875 = v874 < 0;
          }
          if ( !v875 )
          {
            v874 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B050[0])(v1609);
        if ( v874 < 0 )
        {
          goto LABEL_1037;
        }
        v904 = v1871;
        lpModuleNamej = v1869;
        v1862 = 0;
        v1562 = v1874;
        v1672 = (LPCWSTR)v1871;
        memset_0(v1863, 0, 0x64uLL);
        v1865 = 0;
        memset_0(v1866, 0, 0x64uLL);
        Sizeo = 0LL;
        v805 = v904 == 0LL;
        v1492 = 0;
        v860 = v1521;
        v1581 = 0;
        v1915 = 0LL;
        v1917 = 0LL;
        v1916 = 0LL;
        v1918 = 0;
        v1888 = 0LL;
        if ( v805 )
        {
          goto LABEL_1038;
        }
        v905 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B070[0])(v1521, 7LL);
        if ( !v905 )
        {
          GetLastError();
          goto LABEL_1038;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v905, 104LL, &v1862) )
        {
          Sizeo = v1864;
          v1492 = v1863[0];
          v1581 = v1863[1];
        }
        v1626 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B030[0])(v1521);
        if ( v1626 )
        {
          v906 = v868 - v1559;
          DWORD2(v1915) = v1640 - psza;
          v1805[0] = 0LL;
          v1917 = 0LL;
          v1918 = 0;
          v1916 = 0LL;
          LODWORD(v1915) = 40;
          DWORD1(v1915) = v906;
          HIDWORD(v1915) = 2097153;
          v907 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_18004B038[0])(
                   v1626,
                   &v1915,
                   0LL,
                   v1805,
                   0LL,
                   0);
          ullAddendi = v907;
          if ( !v907 )
          {
            v908 = GetLastError();
            v909 = v908 < 0;
            if ( v908 > 0 )
            {
              v908 = (unsigned __int16)v908 | 0x80070000;
              v909 = v908 < 0;
            }
            if ( !v909 )
            {
              v908 = -2147467259;
            }
            v910 = v1626;
            goto LABEL_1119;
          }
          v911 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v907, 104LL, &v1865);
          DWORD2(v1888) = v906;
          v912 = 0LL;
          if ( v911 )
          {
            v912 = v1867;
          }
          HIDWORD(v1888) = psza - v1640;
          v1610 = v912;
          off_18004B098(v1626, ullAddendi);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B0A0)(v1626, 1LL);
          v913 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_18004B098)(v1626, v1562);
          v914 = off_18004B108[0];
          v1563 = (LPVOID)v913;
          v915 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
          v910 = v1626;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v914)(v1626, &v1888, v915);
          v908 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
            v1626,
            v1672,
            0xFFFFFFFFLL,
            &v1888,
            v1462,
            0LL);
          if ( v1631 == 1 )
          {
            if ( !lpModuleNamej )
            {
              lpModuleNamek = 0xFFFFFF;
LABEL_1100:
              v917 = 0;
              v918 = -v1559;
              v919 = 0;
              if ( v1559 >= 0 )
              {
                v917 = v1559;
                v918 = 0;
              }
              v920 = -v1640;
              if ( v1640 >= 0 )
              {
                v919 = v1640;
                v920 = 0;
              }
              v921 = DWORD2(v1888) - v918;
              if ( DWORD2(v1888) - v918 >= v1492 - v917 )
              {
                v921 = v1492 - v917;
              }
              pszb = v921;
              v922 = HIDWORD(v1888) - v920;
              if ( HIDWORD(v1888) - v920 >= v1581 - v919 )
              {
                v922 = v1581 - v919;
              }
              if ( v921 > 0 && v922 > 0 )
              {
                v923 = v1492;
                v924 = v1492 * v919;
                v1493 = 0;
                v925 = &v1610[2 * v918 + 2 * (__int64)(DWORD2(v1888) * v920)];
                v1673 = v925;
                v926 = Sizeo + 4 * (v917 + (__int64)v924);
                v1611 = (LPCWSTR)(4LL * SDWORD2(v1888));
                v1641 = 4 * v923;
                Sizep = v926;
                do
                {
                  v927 = (unsigned __int8 *)(v925 + 1);
                  v1582 = 0;
                  v928 = v926 - (_QWORD)v925;
                  v929 = 0;
                  do
                  {
                    if ( (unsigned __int8)((*v927 + *(v927 - 2) + 2 * (unsigned int)*(v927 - 1)) >> 2) != 0xFF )
                    {
                      v930 = (unsigned __int8)~((*v927 + *(v927 - 2) + 2 * (unsigned int)*(v927 - 1)) >> 2);
                      v927[v928] -= ~((*v927 + *(v927 - 2) + 2 * (unsigned int)*(v927 - 1)) >> 2) * (v1689 - v927[v928]);
                      v931 = v927[v928 - 1];
                      v932 = (unsigned __int64)(2155905153LL * v930 * (BYTE1(lpModuleNamek) - v931)) >> 32;
                      v927[v928 - 1] = v931 + (v932 >> 7 < 0) + (v932 >> 7);
                      v933 = v927[v928 - 2];
                      v934 = (unsigned __int64)(2155905153LL * v930 * (BYTE2(lpModuleNamek) - v933)) >> 32;
                      v927[v928 - 2] = v933 + (v934 >> 7 < 0) + (v934 >> 7);
                      v935 = v927[v928 + 1];
                      v936 = v930 * (255 - v935);
                      v929 = v1582;
                      v927[v928 + 1] = v935 + v936 / 255;
                    }
                    ++v929;
                    v927 += 4;
                    v1582 = v929;
                    v908 = 0;
                  }
                  while ( v929 < pszb );
                  v925 = (LPCWSTR)((char *)v1673 + (_QWORD)v1611);
                  v926 = v1641 + Sizep;
                  v1673 = (LPCWSTR)((char *)v1673 + (_QWORD)v1611);
                  Sizep += v1641;
                  ++v1493;
                }
                while ( v1493 < v922 );
                v94 = v1679;
                v865 = v1506;
                v910 = v1626;
              }
              ((void (__fastcall *)(ULONGLONG))off_18004B058)(ullAddendi);
              if ( v1563 )
              {
                off_18004B098(v910, (int)v1563);
              }
LABEL_1119:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B050[0])(v910);
              v87 = v908 < 0;
              v860 = v1521;
              if ( !v87 )
              {
                v861 = lpMemb;
                if ( v1631 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    lpMemb,
                    v1877.m128i_u32[0],
                    v1877.m128i_u32[1],
                    v865,
                    v1670,
                    v1521,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_18004B060[0])(
                    lpMemb,
                    (unsigned int)v1889,
                    DWORD1(v1889),
                    v865,
                    v1670,
                    v1521,
                    0,
                    0,
                    v865,
                    v1670,
                    v1428);
                }
                goto LABEL_1123;
              }
              goto LABEL_1038;
            }
            v916 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
          }
          else
          {
            v916 = -5723992;
          }
          lpModuleNamek = v916;
          v1689 = v916;
          goto LABEL_1100;
        }
      }
    }
    GetLastError();
LABEL_1037:
    v860 = v1521;
LABEL_1038:
    v871 = Srcc;
    goto LABEL_1039;
  }
  v798 = v1870;
  v1424 = v1869;
  Sizei = v1873;
  v1620 = v1870;
  v1847 = 0;
  memset_0(v1848, 0, 0x64uLL);
  v1850 = 0;
  memset_0(v1851, 0, 0x64uLL);
  ullAddendd = 0LL;
  v1479 = 0;
  v1468 = 0;
  v1905 = 0LL;
  v1906 = 0;
  v1903 = 0LL;
  v1904 = 0LL;
  v1890 = 0LL;
  if ( !v798 )
  {
    goto LABEL_1042;
  }
  v799 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B070[0])(lpMemb, 7LL);
  if ( !v799 )
  {
    goto LABEL_939;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v799, 104LL, &v1847) )
  {
    ullAddendd = v1849;
    v1479 = v1848[0];
    v1468 = v1848[1];
  }
  v800 = ((__int64 (__fastcall *)(LPVOID))off_18004B030[0])(lpMemb);
  v1607 = (LPCWSTR)v800;
  v801 = (WARBIRD_DELAY_LOAD *)v800;
  if ( !v800 )
  {
LABEL_944:
    GetLastError();
    goto LABEL_1042;
  }
  DWORD1(v1903) = v1877.m128i_i32[2] - v1877.m128i_i32[0];
  DWORD2(v1903) = v1877.m128i_i32[1] - v1877.m128i_i32[3];
  v1799 = 0LL;
  v1904 = 0LL;
  v1905 = 0LL;
  v1906 = 0;
  LODWORD(v1903) = 40;
  HIDWORD(v1903) = 2097153;
  lpModuleNamef = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
                             v800,
                             &v1903,
                             0LL,
                             &v1799,
                             0LL,
                             0);
  if ( lpModuleNamef )
  {
    v805 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18004B088[0])(lpModuleNamef, 104LL, &v1850) == 0;
    v806 = 0LL;
    if ( !v805 )
    {
      v806 = v1852;
    }
    DWORD2(v1890) = v1877.m128i_i32[2] - v1877.m128i_i32[0];
    HIDWORD(v1890) = v1877.m128i_i32[3] - v1877.m128i_i32[1];
    *(_QWORD *)v1485 = v806;
    off_18004B098(v801, (int)lpModuleNamef);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B0A0)(v801, 1LL);
    v807 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18004B098)(v801, Sizei);
    v808 = off_18004B108[0];
    Sizej = v807;
    v809 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v808)(v801, &v1890, v809);
    v804 = 0;
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
      v801,
      v1620,
      0xFFFFFFFFLL,
      &v1890,
      v1462,
      0LL);
    if ( v1631 == 1 )
    {
      if ( v1424 )
      {
        v1425 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
      }
      else
      {
        v1425 = 0xFFFFFF;
      }
    }
    else
    {
      v1425 = -5723992;
    }
    v810 = 0;
    v811 = -v1877.m128i_i32[0];
    v812 = 0;
    if ( v1877.m128i_i32[0] >= 0 )
    {
      v810 = v1877.m128i_i32[0];
      v811 = 0;
    }
    v813 = -v1877.m128i_i32[1];
    if ( v1877.m128i_i32[1] >= 0 )
    {
      v812 = v1877.m128i_i32[1];
      v813 = 0;
    }
    v814 = DWORD2(v1890) - v811;
    if ( DWORD2(v1890) - v811 >= v1479 - v810 )
    {
      v814 = v1479 - v810;
    }
    v815 = HIDWORD(v1890) - v813;
    if ( HIDWORD(v1890) - v813 >= (int)(v1468 - v812) )
    {
      v815 = v1468 - v812;
    }
    if ( v814 > 0 && v815 > 0 )
    {
      v816 = v1479;
      v817 = v814;
      v818 = v811;
      v819 = 0;
      v1480 = 0;
      v820 = *(_QWORD *)v1485 + 4 * (v818 + DWORD2(v1890) * v813);
      v1621 = v820;
      v821 = ullAddendd + 4 * (v810 + (__int64)(v812 * (int)v816));
      *(_QWORD *)v1486 = 4LL * SDWORD2(v1890);
      v1577 = 4 * v816;
      ullAddende = v821;
      do
      {
        v822 = (unsigned __int8 *)(v820 + 2);
        v1558 = 0;
        v823 = v821 - v820;
        do
        {
          if ( (unsigned __int8)((*v822 + *(v822 - 2) + 2 * (unsigned int)*(v822 - 1)) >> 2) != 0xFF )
          {
            v824 = (unsigned __int8)~((*v822 + *(v822 - 2) + 2 * (unsigned int)*(v822 - 1)) >> 2);
            v822[v823] -= ~((*v822 + *(v822 - 2) + 2 * (unsigned int)*(v822 - 1)) >> 2) * (v1425 - v822[v823]);
            v825 = v822[v823 - 1];
            v826 = (unsigned __int64)(2155905153LL * v824 * (BYTE1(v1425) - v825)) >> 32;
            v822[v823 - 1] = v825 + (v826 >> 7 < 0) + (v826 >> 7);
            v827 = v822[v823 - 2];
            v828 = (unsigned __int64)(2155905153LL * v824 * (BYTE2(v1425) - v827)) >> 32;
            v822[v823 - 2] = v827 + (v828 >> 7 < 0) + (v828 >> 7);
            v829 = v822[v823 + 1];
            v830 = v824 * (255 - v829);
            v819 = v1558;
            v822[v823 + 1] = v829
                           + ((((unsigned __int64)(2155905153LL * v830) >> 32) & 0x80000000) != 0LL)
                           + ((int)((unsigned __int64)(2155905153LL * v830) >> 32) >> 7);
          }
          ++v819;
          v822 += 4;
          v1558 = v819;
          v804 = 0;
        }
        while ( v819 < v817 );
        v819 = 0;
        v820 = *(_QWORD *)v1486 + v1621;
        v821 = v1577 + ullAddende;
        v1621 += *(_QWORD *)v1486;
        ullAddende += v1577;
        ++v1480;
      }
      while ( v1480 < v815 );
      v94 = v1679;
      v801 = (WARBIRD_DELAY_LOAD *)v1607;
    }
    ((void (__fastcall *)(LPCWSTR))off_18004B058)(lpModuleNamef);
    v803 = 0;
    if ( Sizej )
    {
      off_18004B098(v801, Sizej);
    }
  }
  else
  {
    v802 = GetLastError();
    v803 = 0;
    v804 = v802;
    if ( v802 > 0 )
    {
      v804 = (unsigned __int16)v802 | 0x80070000;
    }
    if ( v804 >= 0 )
    {
      v804 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B050[0])(v801);
  if ( v804 >= 0 )
  {
    v831 = v1871;
    v1426 = v1869;
    Sizek = (SIZE_T)v1874;
    v1622 = v1871;
    v1853 = 0;
    memset_0(v1854, 0, 0x64uLL);
    v1856 = 0;
    memset_0(v1857, 0, 0x64uLL);
    ullAddendf = 0LL;
    v1481 = 0;
    v1909 = 0LL;
    v1469 = 0;
    v1910 = 0;
    v1907 = 0LL;
    v1908 = 0LL;
    v1891 = 0LL;
    if ( v831 )
    {
      v832 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18004B070[0])(lpMemb, 7LL);
      if ( !v832 )
      {
        goto LABEL_939;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18004B088[0])(v832, 104LL, &v1853) )
      {
        v803 = v1854[0];
        ullAddendf = v1855;
        v1469 = v1854[1];
        v1481 = v1854[0];
      }
      v1608 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_18004B030[0])(lpMemb);
      v833 = v1608;
      if ( !v1608 )
      {
LABEL_939:
        GetLastError();
        goto LABEL_1042;
      }
      DWORD1(v1907) = v1878.m128i_i32[2] - v1878.m128i_i32[0];
      DWORD2(v1907) = v1878.m128i_i32[1] - v1878.m128i_i32[3];
      v1800 = 0LL;
      v1909 = 0LL;
      v1910 = 0;
      v1908 = 0LL;
      LODWORD(v1907) = 40;
      HIDWORD(v1907) = 2097153;
      lpModuleNameg = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18004B038[0])(
                                 v1608,
                                 &v1907,
                                 0LL,
                                 &v1800,
                                 0LL,
                                 0);
      if ( !lpModuleNameg )
      {
        v834 = GetLastError();
        v835 = v834;
        if ( v834 > 0 )
        {
          v835 = (unsigned __int16)v834 | 0x80070000;
        }
        if ( v835 >= 0 )
        {
          v835 = -2147467259;
        }
        goto LABEL_1016;
      }
      v805 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18004B088[0])(lpModuleNameg, 104LL, &v1856) == 0;
      v836 = 0LL;
      if ( !v805 )
      {
        v836 = v1858;
      }
      DWORD2(v1891) = v1878.m128i_i32[2] - v1878.m128i_i32[0];
      HIDWORD(v1891) = v1878.m128i_i32[3] - v1878.m128i_i32[1];
      *(_QWORD *)v1487 = v836;
      off_18004B098(v1608, (int)lpModuleNameg);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18004B0A0)(v1608, 1LL);
      v837 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18004B098)(v1608, Sizek);
      v838 = off_18004B108[0];
      Sizel = v837;
      v839 = ((__int64 (__fastcall *)(_QWORD))off_18004B090[0])(0LL);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v838)(v1608, &v1891, v839);
      v835 = 0;
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, UINT, _QWORD))off_18004B0F8)(
        v1608,
        v1622,
        0xFFFFFFFFLL,
        &v1891,
        v1462,
        0LL);
      if ( v1631 == 1 )
      {
        if ( v1426 )
        {
          v840 = ((__int64 (__fastcall *)(__int64))off_18004B138[0])(8LL);
          goto LABEL_996;
        }
        v1632 = 0xFFFFFF;
      }
      else
      {
        v840 = -5723992;
LABEL_996:
        v1632 = v840;
        v1689 = v840;
      }
      v841 = 0;
      v842 = -v1878.m128i_i32[0];
      v843 = 0;
      if ( v1878.m128i_i32[0] >= 0 )
      {
        v841 = v1878.m128i_i32[0];
        v842 = 0;
      }
      v844 = -v1878.m128i_i32[1];
      if ( v1878.m128i_i32[1] >= 0 )
      {
        v844 = 0;
        v843 = v1878.m128i_i32[1];
      }
      v845 = v803 - v841;
      v846 = DWORD2(v1891) - v842;
      if ( DWORD2(v1891) - v842 >= v845 )
      {
        v846 = v845;
      }
      v847 = HIDWORD(v1891) - v844;
      if ( HIDWORD(v1891) - v844 >= (int)(v1469 - v843) )
      {
        v847 = v1469 - v843;
      }
      if ( v846 > 0 && v847 > 0 )
      {
        v1463 = 0;
        v848 = *(_QWORD *)v1487 + 4 * (v842 + (__int64)(DWORD2(v1891) * v844));
        v1623 = v848;
        v849 = ullAddendf + 4 * (v841 + (__int64)(v1481 * v843));
        *(_QWORD *)v1488 = 4LL * SDWORD2(v1891);
        v1578 = 4LL * v1481;
        ullAddendg = v849;
        do
        {
          v850 = (unsigned __int8 *)(v848 + 2);
          v1427 = 0;
          v851 = v849 - v848;
          v852 = 0;
          do
          {
            if ( (unsigned __int8)((*v850 + *(v850 - 2) + 2 * (unsigned int)*(v850 - 1)) >> 2) != 0xFF )
            {
              v853 = (unsigned __int8)~((*v850 + *(v850 - 2) + 2 * (unsigned int)*(v850 - 1)) >> 2);
              v850[v851] -= ~((*v850 + *(v850 - 2) + 2 * (unsigned int)*(v850 - 1)) >> 2) * (v1689 - v850[v851]);
              v854 = v850[v851 - 1];
              v855 = (unsigned __int64)(2155905153LL * v853 * (BYTE1(v1632) - v854)) >> 32;
              v850[v851 - 1] = v854 + (v855 >> 7 < 0) + (v855 >> 7);
              v856 = v850[v851 - 2];
              v857 = (unsigned __int64)(2155905153LL * v853 * (BYTE2(v1632) - v856)) >> 32;
              v850[v851 - 2] = v856 + (v857 >> 7 < 0) + (v857 >> 7);
              v858 = v850[v851 + 1];
              v859 = v853 * (255 - v858);
              v852 = v1427;
              v850[v851 + 1] = v858 + v859 / 255;
            }
            ++v852;
            v850 += 4;
            v1427 = v852;
            v835 = 0;
          }
          while ( v852 < v846 );
          v848 = *(_QWORD *)v1488 + v1623;
          v849 = v1578 + ullAddendg;
          v1623 += *(_QWORD *)v1488;
          ullAddendg += v1578;
          ++v1463;
        }
        while ( v1463 < v847 );
        v94 = v1679;
        v833 = v1608;
      }
      ((void (__fastcall *)(LPCWSTR))off_18004B058)(lpModuleNameg);
      if ( Sizel )
      {
        off_18004B098(v833, Sizel);
      }
LABEL_1016:
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B050[0])(v833);
      if ( v835 < 0 )
      {
        goto LABEL_1042;
      }
      v860 = 0LL;
      v861 = lpMemb;
LABEL_1123:
      ((void (__fastcall *)(LPVOID, _QWORD))off_18004B0A0)(v861, v1551);
      v871 = Srcc;
      if ( !Srcc )
      {
LABEL_1040:
        if ( !v860 )
        {
          goto LABEL_1042;
        }
LABEL_1041:
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18004B050[0])(v860);
        goto LABEL_1042;
      }
LABEL_1039:
      ((void (__fastcall *)(void *))off_18004B058)(v871);
      goto LABEL_1040;
    }
  }
LABEL_1042:
  if ( dwBytesb )
  {
    ((void (__fastcall *)(SIZE_T))off_18004B058)(dwBytesb);
  }
LABEL_1125:
  if ( v1870 )
  {
    v937 = -1LL;
    do
    {
      ++v937;
    }
    while ( *((_WORD *)v1870 + v937) );
    memset(v1870, 0, 2 * v937 + 2);
    MemoryFree(v1870);
    v1870 = 0LL;
  }
  if ( v1871 )
  {
    v938 = -1LL;
    do
    {
      ++v938;
    }
    while ( *((_WORD *)v1871 + v938) );
    memset(v1871, 0, 2 * v938 + 2);
    MemoryFree(v1871);
    v1871 = 0LL;
  }
  if ( v1872 )
  {
    v939 = -1LL;
    do
    {
      ++v939;
    }
    while ( *((_WORD *)v1872 + v939) );
    memset(v1872, 0, 2 * v939 + 2);
    MemoryFree(v1872);
    v1872 = 0LL;
  }
  if ( v1873 )
  {
    ((void (*)(void))off_18004B058)();
    v1873 = 0LL;
  }
  if ( v1874 )
  {
    ((void (*)(void))off_18004B058)();
    v1874 = 0LL;
  }
  if ( v1875 )
  {
    ((void (*)(void))off_18004B058)();
    v1875 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v940 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v940 == 1 )
    {
      v941 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v942 = 4LL;
      do
      {
        if ( *v941 )
        {
          FreeLibrary(*v941);
        }
        v941 += 3;
        --v942;
      }
      while ( v942 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v943 = 2LL;
      v944 = &WARBIRD::g_FuncAddress;
      v945 = off_18003A000;
      do
      {
        v946 = *((_OWORD *)v945 + 1);
        *(_OWORD *)v944 = *(_OWORD *)v945;
        v947 = *((_OWORD *)v945 + 2);
        *((_OWORD *)v944 + 1) = v946;
        v948 = *((_OWORD *)v945 + 3);
        *((_OWORD *)v944 + 2) = v947;
        v949 = *((_OWORD *)v945 + 4);
        *((_OWORD *)v944 + 3) = v948;
        v950 = *((_OWORD *)v945 + 5);
        *((_OWORD *)v944 + 4) = v949;
        v951 = *((_OWORD *)v945 + 6);
        *((_OWORD *)v944 + 5) = v950;
        v952 = *((_OWORD *)v945 + 7);
        v945 += 16;
        *((_OWORD *)v944 + 6) = v951;
        v944 += 16;
        *((_OWORD *)v944 - 1) = v952;
        --v943;
      }
      while ( v943 );
      v953 = *((_OWORD *)v945 + 1);
      *(_OWORD *)v944 = *(_OWORD *)v945;
      v954 = *((_OWORD *)v945 + 2);
      *((_OWORD *)v944 + 1) = v953;
      v955 = *((_OWORD *)v945 + 3);
      *((_OWORD *)v944 + 2) = v954;
      v956 = *((_OWORD *)v945 + 4);
      *((_OWORD *)v944 + 3) = v955;
      v957 = *((_OWORD *)v945 + 5);
      *((_OWORD *)v944 + 4) = v956;
      v958 = *((_OWORD *)v945 + 6);
      *((_OWORD *)v944 + 5) = v957;
      *((_OWORD *)v944 + 6) = v958;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNamel = g_WarbirdNotificationInformation;
  v1564 = ((__int64 (*)(void))off_18004B0B8[0])() - g_WarbirdPaintInitTime;
  v1937 = 0LL;
  v1933 = 0;
  v1934 = 0LL;
  v1935 = 0LL;
  v1936 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v959 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1197:
    v1005 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    g_WarbirdSecureFunctionsRefCount = v959 + 1;
  }
  else
  {
    v1494 = 0;
    pszc = 0;
    v960 = (char *)MemoryAlloc(0x338uLL);
    v1674 = (WCHAR *)v960;
    if ( v960 )
    {
      v961 = v960 + 7;
      v962 = 0;
      v963 = (unsigned __int8 *)&unk_18003C1E2;
      v964 = -1;
      v965 = 0;
      v966 = 103LL;
      v967 = 0;
      do
      {
        v968 = *(v963 - 1) | (*(v963 - 2) << 8);
        v969 = v963[2] << 8;
        v970 = *v963;
        v963 += 8;
        v971 = *(v963 - 7) | ((v970 | (v968 << 8)) << 8);
        v972 = v971 ^ v967;
        v973 = *(v963 - 3) | ((*(v963 - 4) | ((*(v963 - 5) | v969) << 8)) << 8);
        v974 = v973 ^ v965 ^ v972 ^ 0xAC987321;
        v975 = (__ROR4__(v974, 22) + 4991 * __ROR4__(v974 + 1419157410, 27)) ^ v972;
        v976 = (43881 * __ROR4__(v975 + 133239679, 9) - __ROR4__(v975, 30)) ^ v974;
        v977 = (24670 * v976 - (v976 >> 13) - 123127970) ^ v975;
        v978 = (2033 * __ROR4__(v977 ^ 0xAB69, 26) - __ROR4__(v977, 30)) ^ v976;
        v979 = (133239679 - (v978 ^ 0xAB69605E)) ^ v977;
        v980 = (43881 * (v979 ^ 0x137F)) ^ __ROR4__(v979, 6) ^ v978;
        v981 = (__ROR4__(v980, 30) + 24670 * __ROR4__(v980 + 133239679, 15)) ^ v979;
        v982 = (2033 * __ROR4__(v981 + 1419157410, 14) - __ROR4__(v981, 24)) ^ v980;
        v983 = __ROR4__(v982, 10) ^ (4991 * __ROR4__(v982 ^ 0xAB69605E, 12)) ^ v981;
        v984 = v982 ^ (v983 >> 10) ^ (43881 * (v983 ^ 0x7F1));
        v985 = (2033 * (__ROR4__(~v984, 5) + 24670)) ^ v983;
        v986 = v984 ^ (v985 - 2033) ^ 0xAB69605E;
        v987 = ((v986 >> 2) + 4991 * __ROR4__(v984 ^ (v985 - 2033) ^ 0xAB6967AF, 30)) ^ v985;
        v988 = (__ROR4__(v987, 25) + 43881 * __ROR4__(v987 - 133239679, 6)) ^ v986;
        v989 = (24670 * (v988 ^ 0x137F) + __ROR4__(v988, 9)) ^ v987;
        v990 = (__ROR4__(v989, 25) + 2033 * __ROR4__(v989 ^ 0xAB69, 27)) ^ v988;
        v991 = v990 ^ v989 ^ 0xAC987321;
        v992 = (4991 * __ROR4__(v991, 3) - 219010071) ^ v990;
        v993 = (24670 * __ROR4__(v992 - 133239679, 1) - __ROR4__(v992, 6)) ^ v991;
        v994 = (__ROR4__(v993, 18) + 2033 * __ROR4__(v993 - 1419157410, 29)) ^ v992;
        v995 = (4991 * __ROR4__(v994 - 1419157410, 17) - __ROR4__(v994, 14)) ^ v993;
        v996 = (v995 >> 3) ^ (43881 * (v995 ^ 0x605E)) ^ v994;
        v997 = 24670 * __ROR4__(v996 ^ 0x7F1137F, 28);
        v998 = __ROR4__(v996, 30);
        v965 = v964 ^ v996;
        v964 = v973;
        v967 = v962 ^ v995 ^ v998 ^ v997;
        *(v961 - 4) = v967;
        *v961 = v965;
        v961 += 8;
        v962 = v971;
        *(v961 - 13) = BYTE1(v967);
        *(v961 - 9) = BYTE1(v965);
        *(v961 - 14) = (unsigned __int16)(v967 >> 8) >> 8;
        *(v961 - 10) = (unsigned __int16)(v965 >> 8) >> 8;
        *(v961 - 15) = __ROR4__((((v967 >> 8) | (v967 << 24)) >> 8) | (((v967 >> 8) | (v967 << 24)) << 24), 8);
        *(v961 - 11) = __ROR4__((((v965 >> 8) | (v965 << 24)) >> 8) | (((v965 >> 8) | (v965 << 24)) << 24), 8);
        --v966;
      }
      while ( v966 );
      v94 = v1679;
      v999 = v1674;
      v1000 = 0LL;
      v1001 = 0;
      v1002 = 0;
      do
      {
        v1002 ^= *((_BYTE *)v1674 + v1000++);
      }
      while ( v1000 < 0x338 );
      if ( v1002 != 64LL )
      {
        MemoryFree(v1674);
        goto LABEL_1163;
      }
      *((_BYTE *)v1674 + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v999 )
      {
        v1022 = v999;
        v1023 = -1LL;
        do
        {
          ++v1023;
        }
        while ( v999[v1023] );
        v1024 = &v999[v1023];
        v1025 = (char *)&WARBIRD::g_arModuleInfo + 24 * pszc;
        if ( !GetModuleHandleExW(0, v1022, (HMODULE *)v1025) )
        {
          v1001 = -1073741702;
          break;
        }
        v1001 = 0;
        if ( **(_WORD **)v1025 == 23117
          && (v1026 = *(int *)(*(_QWORD *)v1025 + 60LL), (unsigned int)v1026 < 0x10000000)
          && (v1027 = *(_QWORD *)v1025 + v1026, v1027 >= *(_QWORD *)v1025)
          && *(_DWORD *)v1027 == 17744 )
        {
          if ( ((*(_WORD *)(v1027 + 24) - 267) & 0xFEFF) != 0 )
          {
            v1001 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1025 + 12) = *(_QWORD *)(v1027 + 136);
            *((_DWORD *)v1025 + 2) = *(_DWORD *)(v1027 + 80);
          }
        }
        else
        {
          v1001 = -1073741701;
        }
        v1028 = *(_DWORD *)(v1024 + 1);
        v1029 = 0;
        v1583 = v1028;
        v999 = v1024 + 3;
        while ( 1 )
        {
          v1642 = v1029;
          if ( v1029 >= v1028 )
          {
            break;
          }
          v1030 = (const CHAR *)v999;
          v1031 = -1LL;
          do
          {
            ++v1031;
          }
          while ( *((_BYTE *)v999 + v1031) );
          v999 = (WCHAR *)((char *)v999 + v1031 + 1);
          if ( v1001 >= 0 )
          {
            v1032 = (void **)GetProcAddress(*(HMODULE *)v1025, v1030);
            if ( !v1032 )
            {
              goto LABEL_1193;
            }
            (&WARBIRD::g_FuncAddress)[v1494] = v1032;
            v1028 = v1583;
          }
          ++v1494;
          v1029 = v1642 + 1;
        }
        ++pszc;
      }
LABEL_1193:
      if ( v1674 )
      {
        v1033 = GetProcessHeap();
        HeapFree(v1033, 0, v1674);
      }
      if ( v1001 >= 0 )
      {
        v959 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_1197;
      }
    }
LABEL_1163:
    v1003 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v1004 = 4LL;
    do
    {
      if ( *v1003 )
      {
        FreeLibrary(*v1003);
      }
      v1003 += 3;
      --v1004;
    }
    while ( v1004 );
    v1005 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v1006 = 2LL;
    v1007 = &WARBIRD::g_FuncAddress;
    v1008 = off_18003A000;
    do
    {
      v1009 = *((_OWORD *)v1008 + 1);
      *(_OWORD *)v1007 = *(_OWORD *)v1008;
      v1010 = *((_OWORD *)v1008 + 2);
      *((_OWORD *)v1007 + 1) = v1009;
      v1011 = *((_OWORD *)v1008 + 3);
      *((_OWORD *)v1007 + 2) = v1010;
      v1012 = *((_OWORD *)v1008 + 4);
      *((_OWORD *)v1007 + 3) = v1011;
      v1013 = *((_OWORD *)v1008 + 5);
      *((_OWORD *)v1007 + 4) = v1012;
      v1014 = *((_OWORD *)v1008 + 6);
      *((_OWORD *)v1007 + 5) = v1013;
      v1015 = *((_OWORD *)v1008 + 7);
      v1008 += 16;
      *((_OWORD *)v1007 + 6) = v1014;
      v1007 += 16;
      *((_OWORD *)v1007 - 1) = v1015;
      --v1006;
    }
    while ( v1006 );
    v1016 = *((_OWORD *)v1008 + 1);
    *(_OWORD *)v1007 = *(_OWORD *)v1008;
    v1017 = *((_OWORD *)v1008 + 2);
    *((_OWORD *)v1007 + 1) = v1016;
    v1018 = *((_OWORD *)v1008 + 3);
    *((_OWORD *)v1007 + 2) = v1017;
    v1019 = *((_OWORD *)v1008 + 4);
    *((_OWORD *)v1007 + 3) = v1018;
    v1020 = *((_OWORD *)v1008 + 5);
    *((_OWORD *)v1007 + 4) = v1019;
    v1021 = *((_OWORD *)v1008 + 6);
    *((_OWORD *)v1007 + 5) = v1020;
    *((_OWORD *)v1007 + 6) = v1021;
  }
  v1034 = 4LL;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1937) = lpModuleNamel;
  LODWORD(v1934) = v1564;
  v1933 = 1;
  LODWORD(v1935) = -1721306479;
  DWORD2(v1934) = 1;
  LODWORD(v1936) = 1;
  DWORD2(v1935) = 1;
  DWORD2(v1936) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18004B0F0)(0LL, 8225LL, 4LL, &v1933);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1035 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1035 == 1 )
    {
      do
      {
        if ( *v1005 )
        {
          FreeLibrary(*v1005);
        }
        v1005 += 3;
        --v1034;
      }
      while ( v1034 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1036 = 2LL;
      v1037 = &WARBIRD::g_FuncAddress;
      v1038 = off_18003A000;
      do
      {
        v1039 = *((_OWORD *)v1038 + 1);
        *(_OWORD *)v1037 = *(_OWORD *)v1038;
        v1040 = *((_OWORD *)v1038 + 2);
        *((_OWORD *)v1037 + 1) = v1039;
        v1041 = *((_OWORD *)v1038 + 3);
        *((_OWORD *)v1037 + 2) = v1040;
        v1042 = *((_OWORD *)v1038 + 4);
        *((_OWORD *)v1037 + 3) = v1041;
        v1043 = *((_OWORD *)v1038 + 5);
        *((_OWORD *)v1037 + 4) = v1042;
        v1044 = *((_OWORD *)v1038 + 6);
        *((_OWORD *)v1037 + 5) = v1043;
        v1045 = *((_OWORD *)v1038 + 7);
        v1038 += 16;
        *((_OWORD *)v1037 + 6) = v1044;
        v1037 += 16;
        *((_OWORD *)v1037 - 1) = v1045;
        --v1036;
      }
      while ( v1036 );
      v1046 = *((_OWORD *)v1038 + 1);
      *(_OWORD *)v1037 = *(_OWORD *)v1038;
      v1047 = *((_OWORD *)v1038 + 2);
      *((_OWORD *)v1037 + 1) = v1046;
      v1048 = *((_OWORD *)v1038 + 3);
      *((_OWORD *)v1037 + 2) = v1047;
      v1049 = *((_OWORD *)v1038 + 4);
      *((_OWORD *)v1037 + 3) = v1048;
      v1050 = *((_OWORD *)v1038 + 5);
      *((_OWORD *)v1037 + 4) = v1049;
      v1051 = *((_OWORD *)v1038 + 6);
      *((_OWORD *)v1037 + 5) = v1050;
      *((_OWORD *)v1037 + 6) = v1051;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_18004B180[0](0LL, (int)lpMemb);
LABEL_1209:
  SH<void *,SH_HANDLE>::Reset(&v1790);
  *(_OWORD *)v1825 = 0LL;
  v1052 = 0LL;
  *(_OWORD *)v1833 = 0LL;
  v1053 = GetProcessHeap();
  v1054 = HeapAlloc(v1053, 8u, 0xA0uLL);
  v96 = 0LL;
  v1055 = v1054;
  if ( !v1054 )
  {
    v1055 = 0LL;
    goto LABEL_1578;
  }
  *v1054 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v1054[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v1054[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v1054[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v1054[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v1054[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v1054[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v1054[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v1054[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v1054[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1056 = GetProcessHeap();
  v1057 = (WCHAR *)HeapAlloc(v1056, 8u, 8uLL);
  v96 = 0LL;
  v1052 = v1057;
  if ( !v1057 )
  {
    v1052 = 0LL;
    goto LABEL_1578;
  }
  *(_QWORD *)v1057 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  lpMemo = (LPVOID)__rdtsc();
  v1739 = 0;
  v1740 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1740) < 0 )
  {
    goto LABEL_1578;
  }
  if ( RtlUIntAdd(0, v1740, &v1739) < 0 )
  {
    goto LABEL_1578;
  }
  v1741 = (unsigned int)v96;
  if ( RtlUIntAdd(v1058, 0xA0u, &v1741) < 0 )
  {
    goto LABEL_1578;
  }
  if ( RtlUIntAdd(v1739, v1741, &v1739) < 0 )
  {
    goto LABEL_1578;
  }
  v1742 = (unsigned int)v96;
  if ( RtlUIntAdd(v1060, v1059, &v1742) < 0 )
  {
    goto LABEL_1578;
  }
  if ( RtlUIntAdd(v1739, v1742, &v1739) < 0 )
  {
    goto LABEL_1578;
  }
  v1743 = (unsigned int)v96;
  if ( RtlUIntAdd(v1062, v1061, &v1743) < 0 )
  {
    goto LABEL_1578;
  }
  if ( RtlUIntAdd(v1739, v1743, &v1739) < 0 )
  {
    goto LABEL_1578;
  }
  v1825[1] = v1739;
  v1063 = v1739;
  v1064 = GetProcessHeap();
  v1065 = HeapAlloc(v1064, 8u, v1063);
  v96 = 0LL;
  if ( !v1065 )
  {
    goto LABEL_1578;
  }
  *(_QWORD *)&v1825[2] = v1065;
  LODWORD(v1819[0]) = 0;
  v1818[1] = 0LL;
  v1825[0] = 0;
  v1805[1] = v1065;
  v1675 = v1052;
  v1565 = v1055;
  if ( RtlULongLongAdd((ULONGLONG)v1065, 4uLL, v1819) < 0 )
  {
    goto LABEL_1578;
  }
  if ( (unsigned __int64)(v1066 + 2) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
  {
    goto LABEL_1578;
  }
  v1068 = (UINT *)v1819[0];
  *v1066 = v1067;
  *v1068 = v1067;
  v1069 = ++v1825[0];
  LODWORD(v1820[0]) = 0;
  v1819[1] = 0LL;
  if ( !v1055 )
  {
    goto LABEL_1578;
  }
  if ( *(unsigned __int8 **)&v1825[2] != v96 )
  {
    v1071 = *(UINT **)&v1825[2];
    v1806 = *(_QWORD *)&v1825[2];
    while ( (unsigned int)v96 < v1069 )
    {
      v1072 = *v1071;
      v1745 = 0;
      if ( RtlUIntAdd(4u, v1072, &v1745) < 0 || RtlULongLongAdd(v1073, v1745, &v1806) < 0 )
      {
LABEL_1577:
        v96 = 0LL;
        goto LABEL_1578;
      }
      v1071 = (UINT *)v1806;
      LODWORD(v96) = v1074 + 1;
    }
    v1075 = RtlULongLongAdd((ULONGLONG)v1071, 4uLL, (ULONGLONG *)v1820);
    v96 = 0LL;
    if ( v1075 >= 0 && (unsigned __int64)(v1076 + 41) <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
    {
      *v1076 = 160;
      memcpy_0(v1820[0], v1055, 0xA0uLL);
      v96 = 0LL;
      v1070 = 4;
      goto LABEL_1238;
    }
    goto LABEL_1578;
  }
  v1744 = (unsigned int)v96;
  if ( RtlUIntAdd(v1067, 0xA0u, &v1744) < 0 || RtlUIntAdd(v1825[1], v1744, &v1825[1]) < 0 )
  {
    goto LABEL_1578;
  }
LABEL_1238:
  v1077 = v1825[0] + 1;
  LODWORD(v1821[0]) = 0;
  ++v1825[0];
  v1820[1] = 0LL;
  if ( !v1052 )
  {
    goto LABEL_1578;
  }
  if ( *(unsigned __int8 **)&v1825[2] != v96 )
  {
    v1079 = *(UINT **)&v1825[2];
    v1807 = *(_QWORD *)&v1825[2];
    while ( (unsigned int)v96 < v1077 )
    {
      v1080 = *v1079;
      v1747 = 0;
      if ( RtlUIntAdd(4u, v1080, &v1747) < 0 || RtlULongLongAdd(v1081, v1747, &v1807) < 0 )
      {
        goto LABEL_1577;
      }
      v1079 = (UINT *)v1807;
      LODWORD(v96) = v1082 + 1;
    }
    v1083 = RtlULongLongAdd((ULONGLONG)v1079, 4uLL, (ULONGLONG *)v1821);
    v96 = 0LL;
    if ( v1083 >= 0 && (unsigned __int64)v1085 + v1084 + 4 <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
    {
      *v1085 = v1084;
      memcpy_0(v1821[0], v1052, v1084);
      v96 = 0LL;
      v1078 = 4;
      goto LABEL_1251;
    }
    goto LABEL_1578;
  }
  v1746 = (unsigned int)v96;
  if ( RtlUIntAdd(v1070, 8u, &v1746) < 0 || RtlUIntAdd(v1825[1], v1746, &v1825[1]) < 0 )
  {
    goto LABEL_1578;
  }
LABEL_1251:
  v1086 = v1825[0] + 1;
  LODWORD(v1822) = 0;
  ++v1825[0];
  v1821[1] = 0LL;
  if ( *(unsigned __int8 **)&v1825[2] != v96 )
  {
    v1088 = *(UINT **)&v1825[2];
    v1089 = (unsigned int)v96;
    v1808 = *(_QWORD *)&v1825[2];
    while ( v1089 < v1086 )
    {
      v1090 = *v1088;
      v1749 = (unsigned int)v96;
      if ( RtlUIntAdd(4u, v1090, &v1749) < 0 || RtlULongLongAdd(v1091, v1749, &v1808) < 0 )
      {
        goto LABEL_1578;
      }
      v1088 = (UINT *)v1808;
      v1089 = v1092 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1088, 4uLL, (ULONGLONG *)&v1822) >= 0
      && (unsigned __int64)(v1093 + 3) <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
    {
      v1094 = v1822;
      *v1093 = 8;
      *v1094 = lpMemo;
      goto LABEL_1263;
    }
    goto LABEL_1578;
  }
  v1748 = (unsigned int)v96;
  if ( RtlUIntAdd(v1078, 8u, &v1748) < 0 || RtlUIntAdd(v1825[1], v1748, &v1825[1]) < 0 )
  {
    goto LABEL_1578;
  }
LABEL_1263:
  ++v1825[0];
  v1750 = (unsigned int)v96;
  if ( RtlUIntAdd(v1087, v1087, &v1750) < 0 )
  {
    goto LABEL_1578;
  }
  v1096 = v1750;
  v1751 = v1750;
  v1752 = (unsigned int)v96;
  if ( RtlUIntAdd(v1095, 8u, &v1752) < 0 || RtlUIntAdd(v1096, v1752, &v1751) < 0 )
  {
    goto LABEL_1578;
  }
  lpMemp = v96;
  v1495 = (unsigned int)v96;
  v1522 = (unsigned int *)v96;
  Srcd = v96;
  dwBytesc = v96;
  Sizeq = (unsigned int *)v96;
  v1627 = 0LL;
  lpModuleNamem = v1751;
  ullAddendj = __rdtsc();
  v1753 = 8;
  v1097 = RtlUIntAdd(8u, v1825[1], &v1753);
  if ( v1097 >= 0 )
  {
    v1099 = (v1753 + 7) & 0xFFFFFFF8;
    if ( v1099 < v1753 )
    {
      goto LABEL_1578;
    }
    v1753 = (v1753 + 7) & 0xFFFFFFF8;
    v1100 = v1099;
    v1101 = GetProcessHeap();
    v1102 = (unsigned __int8 *)HeapAlloc(v1101, 8u, v1100);
    v96 = 0LL;
    v1566 = v1102;
    if ( v1102 )
    {
      v1809 = (ULONGLONG)v1102;
      *(_DWORD *)v1102 = v1825[0];
      v1103 = RtlULongLongAdd((ULONGLONG)v1102, 4uLL, &v1809);
      v1676 = v1105;
      v1097 = v1103;
      if ( v1103 >= 0 )
      {
        v1106 = v1809;
        *(_DWORD *)v1809 = v1825[1];
        v1107 = RtlULongLongAdd(v1106, v1104, &v1809);
        v1676 = v1108;
        v1097 = v1107;
        if ( v1107 >= 0 )
        {
          *(_QWORD *)((char *)v1108 + v1753 - 8) = ullAddendj;
          memcpy_0((void *)v1809, *(const void **)&v1825[2], v1825[1]);
          v96 = 0LL;
          v1098 = v1753;
          lpMemp = v1566;
          v1495 = v1753;
          goto LABEL_1275;
        }
      }
      v1109 = GetProcessHeap();
      HeapFree(v1109, 0, v1676);
      v96 = 0LL;
    }
    else
    {
      v1097 = STATUS_NO_MEMORY;
    }
    v1098 = v1495;
LABEL_1275:
    v1675 = v1052;
    v1565 = v1055;
  }
  v1110 = v1097 | 0x10000000;
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  ullAddendk = (unsigned int *)v96;
  if ( !lpMemp )
  {
    goto LABEL_1578;
  }
  if ( !v1098
    || (v1612 = v1098 + 8, v1111 = (char *)MemoryAlloc(v1098 + 8LL), v1112 = 0, v1690 = v1111, (v1113 = v1111) == 0LL) )
  {
    v1206 = lpMemp;
    v1110 = -805306367;
    goto LABEL_1360;
  }
  v1114 = 0;
  v1394 = 0;
  v1115 = 0LL;
  if ( v1495 )
  {
    do
    {
      v1114 ^= lpMemp[v1115++];
    }
    while ( v1115 < v1495 );
    v1394 = v1114;
  }
  v1884 = 0xC81ECB17B1B54A58uLL;
  v1116 = -1;
  v1552 = v1113;
  v1643 = 0;
  v1117 = lpMemp;
  v1118 = v1495 & 7;
  if ( (v1495 & 7) != 0 )
  {
    v1644 = 0;
    v1119 = 0;
    v1120 = 56;
    v1121 = 0;
    do
    {
      v1122 = *v1117++;
      if ( v1121 >= 4 )
      {
        v1123 = (v1122 << v1120) | v1644;
        v1644 = v1123;
      }
      else
      {
        v1123 = v1644;
        v1119 |= v1122 << (v1120 - 32);
      }
      ++v1121;
      v1120 -= 8;
    }
    while ( (int)v1121 < v1118 );
    v94 = v1679;
    v1112 = v1119 ^ 0xB17A307A;
    v1124 = v1123 ^ 0x42F6B18D;
    v1125 = v1119 ^ 0xB17A307A;
    v1126 = v1123 ^ 0x42F6B18D;
    v1633 = 0;
    v1127 = v1552;
    do
    {
      v1643 = v1123;
      v1553 = v1127 + 1;
      v1649 = v1119;
      if ( v1633 >= 4 )
      {
        v1126 = (v1126 << 8) | HIBYTE(v1126);
        v1128 = v1126;
      }
      else
      {
        v1125 = (v1125 << 8) | HIBYTE(v1125);
        v1128 = v1125;
      }
      *v1127++ = v1128;
      ++v1633;
      v1123 = v1643;
    }
    while ( v1633 < v1118 );
    v1113 = v1553;
    v1114 = v1394;
    v1565 = v1055;
    v1675 = v1052;
    if ( (unsigned int)v1118 > 4 )
    {
      v1116 = v1124 >> (8 * (8 - v1118)) << (8 * (8 - v1118));
      goto LABEL_1296;
    }
    v1116 = 0;
    if ( (unsigned int)v1118 >= 4 )
    {
LABEL_1296:
      v1129 = v1649;
    }
    else
    {
      v1129 = v1649;
      v1112 = v1112 >> (8 * (4 - v1118)) << (8 * (4 - v1118));
    }
  }
  else
  {
    v1129 = 0;
  }
  if ( (unsigned __int64)v1495 >> 3 )
  {
    v1130 = v1643;
    v1131 = v1113 + 7;
    v1132 = WORD2(v1884);
    v1133 = v1117 + 2;
    v1634 = WORD1(v1884);
    v1134 = (unsigned __int64)v1495 >> 3;
    do
    {
      v1135 = v1133[1] | ((*v1133 | ((*(v1133 - 1) | (*(v1133 - 2) << 8)) << 8)) << 8);
      v1136 = v1133[5] | ((v1133[4] | ((v1133[3] | (v1133[2] << 8)) << 8)) << 8);
      v1650 = (SIZE_T)(v1133 + 8);
      v1137 = v1136 ^ v1116;
      v1138 = v1112 ^ v1135 ^ (v1137 - 19032);
      v1139 = __ROR4__(v1138, 15);
      v1140 = HIDWORD(v1884) ^ v1138;
      v1141 = (__ROR4__(v1140, 7) + WORD1(v1884) * v1139) ^ v1137;
      v1142 = (v1132 * __ROR4__(v1141 - 1313519016, 9) - __ROR4__(v1141, 10)) ^ v1140;
      v1143 = (__ROR4__(v1142, 27) + HIWORD(v1884) * __ROR4__(v1142 ^ v1132, 28)) ^ v1141;
      v1144 = (HIDWORD(v1884) - (v1143 ^ 0xB1B54A58)) ^ v1142;
      v1145 = (WORD1(v1884) * (v1144 - 19032) - (v1144 >> 6)) ^ v1143;
      v1146 = (19032 * (v1132 ^ __ROR4__(v1145, 15))) ^ v1144;
      v1147 = (v1132 * (HIWORD(v1884) + __ROR4__(~v1146, 3))) ^ v1145;
      v1148 = (v1147 - 19032 - HIDWORD(v1884)) ^ v1146;
      v1149 = (v1634 * (v1148 ^ HIWORD(v1884))) ^ __ROR4__(v1148, 10) ^ v1147;
      v1150 = __ROR4__(v1149, 3) ^ (v1132 * __ROR4__(v1149 ^ 0x4A58, 26)) ^ v1148;
      v1151 = (19032 * (__ROR4__(v1150, 15) - HIWORD(v1884))) ^ v1149;
      v1152 = (v1151 >> 15) ^ (19032 * ((8 * (v1151 - v1132)) | ((v1151 - v1132) >> 29))) ^ (v1151 >> 1) ^ (19032 * (v1151 ^ HIWORD(v1884))) ^ v1150;
      v1153 = (WORD1(v1884) * (v1152 - v1132) - (v1152 >> 13)) ^ v1151;
      v1154 = __ROR4__(v1153, 11) ^ (v1132 * __ROR4__(-1313519016 - v1153, 9)) ^ v1152;
      v1155 = (v1154 - HIWORD(v1884) + 1313519016) ^ v1153;
      v1156 = (19032 * (v1155 ^ WORD1(v1884)) - __ROR4__(v1155, 7)) ^ v1154;
      v1157 = (WORD1(v1884) * __ROR4__(v1156 ^ HIWORD(v1884), 28) - __ROR4__(v1156, 16)) ^ v1155;
      v1158 = (__ROR4__(v1157, 4) + v1132 * __ROR4__(-1313519016 - v1157, 10)) ^ v1156;
      v1159 = __ROR4__(v1158, 9) ^ (HIWORD(v1884) * __ROR4__(v1158 + 1313519016, 4)) ^ v1157;
      v1160 = (19032 * __ROR4__(HIDWORD(v1884) ^ v1159, 24) - __ROR4__(v1159, 30)) ^ v1158;
      v1161 = (WORD1(v1884) * __ROR4__(HIDWORD(v1884) - v1160, 11) - __ROR4__(v1160, 12)) ^ v1159;
      v1162 = (v1161 >> 8) ^ (v1132 * (v1161 ^ WORD1(v1884))) ^ v1160;
      v1163 = v1162 ^ HIDWORD(v1884);
      v1112 = v1129 ^ v1162;
      *(v1131 - 4) = v1112;
      v1116 = v1130 ^ v1163 ^ 0xB1B54A58 ^ v1161;
      *v1131 = v1116;
      v1131 += 8;
      v1130 = v1136;
      *(v1131 - 13) = BYTE1(v1112);
      *(v1131 - 9) = BYTE1(v1116);
      v1133 = (unsigned __int8 *)v1650;
      *(v1131 - 14) = (unsigned __int16)(v1112 >> 8) >> 8;
      *(v1131 - 10) = (unsigned __int16)(v1116 >> 8) >> 8;
      v1129 = v1135;
      *(v1131 - 15) = __ROR4__((((v1112 >> 8) | (v1112 << 24)) >> 8) | (((v1112 >> 8) | (v1112 << 24)) << 24), 8);
      *(v1131 - 11) = __ROR4__((((v1116 >> 8) | (v1116 << 24)) >> 8) | (((v1116 >> 8) | (v1116 << 24)) << 24), 8);
      --v1134;
    }
    while ( v1134 );
    v1114 = v1394;
    v94 = v1679;
    v1052 = (WCHAR *)v1675;
    v1055 = v1565;
  }
  *(_QWORD *)&v1690[v1495] = v1114;
  v1164 = GetProcessHeap();
  v1165 = HeapAlloc(v1164, 8u, 0x30uLL);
  v1166 = 0LL;
  if ( v1165 )
  {
    v1166 = v1165;
  }
  v1167 = v1165 == 0LL ? 0xC0000017 : 0;
  if ( v1165 )
  {
    *(_DWORD *)v1166 = v1612;
    v1168 = GetProcessHeap();
    v1169 = HeapAlloc(v1168, 8u, v1612);
    if ( !v1169
      || (v1166[1] = v1169,
          memcpy_0(v1169, v1690, v1612),
          *((_DWORD *)v1166 + 4) = 160,
          v1170 = GetProcessHeap(),
          (v1171 = HeapAlloc(v1170, 8u, 0xA0uLL)) == 0LL) )
    {
      v1167 = -1073741801;
      goto LABEL_1307;
    }
    v1166[3] = v1171;
    *v1171 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
    v1171[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
    v1171[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
    v1171[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
    v1171[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
    v1171[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
    v1171[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
    v1171[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
    v1171[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
    v1171[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
    *((_DWORD *)v1166 + 8) = 8;
    v1178 = GetProcessHeap();
    v1179 = HeapAlloc(v1178, 8u, 8uLL);
    if ( !v1179 )
    {
      v1167 = -1073741801;
      goto LABEL_1307;
    }
    v1166[5] = v1179;
    v1167 = 0;
    *v1179 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
    v1176 = (unsigned int *)v1166;
LABEL_1317:
    v1177 = v1176;
    ullAddendk = 0LL;
  }
  else
  {
LABEL_1307:
    if ( v1166 )
    {
      v1567 = (void *)v1166[1];
      if ( v1567 )
      {
        v1172 = GetProcessHeap();
        HeapFree(v1172, 0, v1567);
        v1166[1] = 0LL;
      }
      v1568 = (void *)v1166[3];
      if ( v1568 )
      {
        v1173 = GetProcessHeap();
        HeapFree(v1173, 0, v1568);
        v1166[3] = 0LL;
      }
      v1569 = (void *)v1166[5];
      if ( v1569 )
      {
        v1174 = GetProcessHeap();
        HeapFree(v1174, 0, v1569);
        v1166[5] = 0LL;
      }
      v1175 = GetProcessHeap();
      HeapFree(v1175, 0, v1166);
    }
    if ( v1167 >= 0 )
    {
      v1176 = ullAddendk;
      goto LABEL_1317;
    }
    v1177 = v1522;
  }
  v1522 = v1177;
  v1180 = GetProcessHeap();
  HeapFree(v1180, 0, v1690);
  v1181 = ullAddendk;
  if ( ullAddendk )
  {
    v1570 = (void *)*((_QWORD *)ullAddendk + 1);
    if ( v1570 )
    {
      v1182 = GetProcessHeap();
      HeapFree(v1182, 0, v1570);
      v1181 = ullAddendk;
      *((_QWORD *)ullAddendk + 1) = 0LL;
    }
    v1571 = (void *)*((_QWORD *)v1181 + 3);
    if ( v1571 )
    {
      v1183 = GetProcessHeap();
      HeapFree(v1183, 0, v1571);
      v1181 = ullAddendk;
      *((_QWORD *)ullAddendk + 3) = 0LL;
    }
    v1572 = (void *)*((_QWORD *)v1181 + 5);
    if ( v1572 )
    {
      v1184 = GetProcessHeap();
      HeapFree(v1184, 0, v1572);
      *((_QWORD *)ullAddendk + 5) = 0LL;
    }
    v1185 = GetProcessHeap();
    HeapFree(v1185, 0, ullAddendk);
    v1186 = (ULONGLONG)lpMemp;
    v1522 = v1177;
  }
  else
  {
    v1186 = (ULONGLONG)lpMemp;
  }
  v1110 = v1167 | 0x10000000;
  ullAddendl = v1186;
  if ( v1110 < 0 )
  {
    goto LABEL_1357;
  }
  v1187 = *v1177;
  v1761 = 0;
  v1754 = 4;
  v1188 = RtlUIntAdd(4u, v1187, &v1754);
  if ( v1188 < 0 )
  {
    goto LABEL_1352;
  }
  v1188 = RtlUIntAdd(v1754, v1189, &v1754);
  if ( v1188 < 0 )
  {
    goto LABEL_1352;
  }
  v1188 = RtlUIntAdd(v1754, v1177[4], &v1754);
  if ( v1188 < 0 )
  {
    goto LABEL_1352;
  }
  v1188 = RtlUIntAdd(v1754, v1190, &v1754);
  if ( v1188 < 0 )
  {
    goto LABEL_1352;
  }
  v1188 = RtlUIntAdd(v1754, v1177[8], &v1754);
  if ( v1188 < 0 )
  {
    goto LABEL_1352;
  }
  v1761 = v1754;
  v1191 = v1754;
  v1192 = GetProcessHeap();
  v1193 = HeapAlloc(v1192, 8u, v1191);
  v1651 = (SIZE_T)v1193;
  if ( !v1193 )
  {
    v1110 = -805306345;
    goto LABEL_1357;
  }
  v1811 = (ULONGLONG)v1193;
  *v1193 = *v1177;
  v1194 = RtlULongLongAdd((ULONGLONG)v1193, 4uLL, &v1811);
  v1635 = v1195;
  v1188 = v1194;
  if ( v1194 < 0 )
  {
    goto LABEL_1623;
  }
  memcpy_0((void *)v1811, *((const void **)v1177 + 1), *v1177);
  v1188 = RtlULongLongAdd(v1811, *v1177, &v1811);
  v1195 = (void *)v1651;
  v1635 = (void *)v1651;
  if ( v1188 < 0 )
  {
    goto LABEL_1623;
  }
  v1196 = v1811;
  *(_DWORD *)v1811 = v1177[4];
  v1197 = RtlULongLongAdd(v1196, 4uLL, &v1811);
  v1195 = v1198;
  v1188 = v1197;
  v1635 = v1198;
  if ( v1197 < 0 )
  {
    goto LABEL_1623;
  }
  memcpy_0((void *)v1811, *((const void **)v1177 + 3), v1177[4]);
  v1188 = RtlULongLongAdd(v1811, v1177[4], &v1811);
  v1195 = (void *)v1651;
  v1635 = (void *)v1651;
  if ( v1188 < 0 )
  {
    goto LABEL_1623;
  }
  v1199 = v1811;
  *(_DWORD *)v1811 = v1177[8];
  v1200 = RtlULongLongAdd(v1199, 4uLL, &v1811);
  v1195 = v1201;
  v1188 = v1200;
  v1635 = v1201;
  if ( v1200 < 0
    || (memcpy_0((void *)v1811, *((const void **)v1177 + 5), v1177[8]),
        v1188 = RtlULongLongAdd(v1811, v1177[8], &v1811),
        v1635 = (void *)v1651,
        v1195 = (void *)v1651,
        v1188 < 0) )
  {
LABEL_1623:
    if ( v1195 )
    {
      v1202 = GetProcessHeap();
      HeapFree(v1202, 0, v1635);
    }
  }
  else
  {
    Srcd = (void *)v1651;
  }
LABEL_1352:
  v1110 = v1188 | 0x10000000;
  if ( v1110 < 0 )
  {
    goto LABEL_1357;
  }
  v1755 = 8;
  v1203 = RtlUIntAdd(8u, lpModuleNamem, &v1755);
  v1110 = v1203 | 0x10000000;
  if ( v1203 < 0 )
  {
    goto LABEL_1358;
  }
  v1756 = 0;
  v1205 = (v1755 + 7) & 0xFFFFFFF8;
  if ( v1205 < v1755 )
  {
    v1110 = -1073741675;
    goto LABEL_1358;
  }
  lpMemp = (unsigned __int8 *)ullAddendl;
  v1756 = (v1755 + 7) & 0xFFFFFFF8;
  Srcd = v1204;
  v1522 = v1177;
  v1110 = RtlUIntAdd(v1205, 8u, &v1756);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  lpMemp = (unsigned __int8 *)ullAddendl;
  v1522 = v1177;
  Srcd = v1231;
  v1584 = v1232;
  if ( !*(_QWORD *)&v1825[2] )
  {
    goto LABEL_1400;
  }
  v1522 = v1177;
  Srcd = v1231;
  if ( v1825[0] <= 1 )
  {
    goto LABEL_1400;
  }
  v1233 = *(UINT **)&v1825[2];
  v1812 = *(_QWORD *)&v1825[2];
  v1677 = v1052;
  v1573 = v1055;
  lpMemp = (unsigned __int8 *)ullAddendl;
  while ( 1 )
  {
    lpModuleNamen = *v1233;
    v1234 = RtlULongLongAdd((ULONGLONG)v1233, 4uLL, &v1812);
    v1110 = v1234;
    if ( v1236 )
    {
      break;
    }
    if ( v1234 < 0 )
    {
      goto LABEL_1358;
    }
    v1110 = RtlULongLongAdd(v1812, lpModuleNamen, &v1812);
    if ( v1110 < 0 )
    {
      goto LABEL_1358;
    }
    v1233 = (UINT *)v1812;
  }
  if ( v1234 < 0 )
  {
    goto LABEL_1358;
  }
  Srcd = v1235;
  if ( !*(_QWORD *)&v1825[2] || (Srcd = v1235, v1825[0] <= 2) )
  {
LABEL_1400:
    v1110 = -1073741811;
    goto LABEL_1358;
  }
  v1237 = *(unsigned int **)&v1825[2];
  v1238 = 0;
  v1813 = *(_QWORD *)&v1825[2];
  while ( v1238 < 2 )
  {
    v1496 = *v1237;
    v1110 = RtlULongLongAdd((ULONGLONG)v1237, 4uLL, &v1813);
    if ( v1110 < 0 )
    {
      goto LABEL_1358;
    }
    v1110 = RtlULongLongAdd(v1813, v1496, &v1813);
    if ( v1110 < 0 )
    {
      goto LABEL_1358;
    }
    v1237 = (unsigned int *)v1813;
    v1238 = v1239 + 1;
  }
  v1110 = RtlULongLongAdd((ULONGLONG)v1237, 4uLL, &v1813);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  Srcd = v1240;
  v1757 = 4;
  v1110 = RtlUIntAdd(4u, v1756, &v1757);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  v1110 = RtlUIntAdd(v1757, v1241, &v1757);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  v1110 = RtlUIntAdd(v1757, lpModuleNamen, &v1757);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  v1110 = RtlUIntAdd(v1757, 4u, &v1757);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  v1110 = RtlUIntAdd(v1757, v1242, &v1757);
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  Srcd = v1243;
  if ( v1757 > 0x400000 )
  {
    v1110 = -2147418113;
    goto LABEL_1357;
  }
  pszd = v1757;
  v1244 = v1757;
  v1245 = GetProcessHeap();
  v1246 = (unsigned __int8 *)HeapAlloc(v1245, 8u, v1244);
  v1247 = dwBytesc;
  if ( v1246 )
  {
    v1247 = v1246;
  }
  dwBytesc = v1247;
  v1110 = v1246 != 0LL ? 0x10000000 : -805306345;
  if ( !v1246 )
  {
    goto LABEL_1357;
  }
  hModule = 0LL;
  v1836 = 0LL;
  v1837 = 0LL;
  if ( !Srcd || !v1247 )
  {
    v1110 = -2147024809;
LABEL_1357:
    v96 = 0LL;
    goto LABEL_1358;
  }
  LODWORD(v1837) = v1584;
  *(_QWORD *)((char *)&v1837 + 4) = pszd;
  *(_QWORD *)&v1836 = Srcd;
  *((_QWORD *)&v1836 + 1) = v1247;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1249 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1250 = v1249(134LL, &v1836);
    v1110 = v1250 | 0x10000000;
    if ( v1250 >= 0 )
    {
      v1251 = DWORD1(v1837);
      goto LABEL_1444;
    }
    v96 = 0LL;
  }
  else
  {
    v1248 = GetLastError();
    v96 = 0LL;
    v1110 = v1248;
    if ( v1248 > 0 )
    {
      v1110 = (unsigned __int16)v1248 | 0x80070000;
    }
    if ( v1110 >= 0 )
    {
      v1110 = -2147467259;
    }
  }
  if ( v1110 == -805306333 )
  {
    v1110 = -2147024774;
    goto LABEL_1358;
  }
  if ( v1110 < 0 )
  {
LABEL_1358:
    v1206 = lpMemp;
    goto LABEL_1359;
  }
  v1251 = pszd;
LABEL_1444:
  ullAddendm = 0LL;
  v1758 = 0;
  v1815 = (ULONGLONG)dwBytesc;
  if ( v1251 < 4 )
  {
LABEL_1445:
    v1110 = -805306306;
    goto LABEL_1357;
  }
  lpModuleNameo = *(_DWORD *)dwBytesc;
  v1252 = RtlULongLongAdd((ULONGLONG)dwBytesc, 4uLL, &v1815);
  v96 = 0LL;
  v1253 = v1252;
  if ( v1252 < 0 )
  {
    goto LABEL_1502;
  }
  v1253 = RtlUIntAdd(0, 4u, &v1758);
  if ( v1253 < 0 )
  {
    goto LABEL_1502;
  }
  if ( v1254 - v1758 < (unsigned int)v1255 )
  {
    goto LABEL_1449;
  }
  v1613 = (LPCWSTR)v1815;
  psze = (STRSAFE_PCNZWCH)v1255;
  v1253 = RtlULongLongAdd(v1815, v1255, &v1815);
  if ( v1253 < 0 || (v1253 = RtlUIntAdd(v1758, v1256, &v1758), v1253 < 0) )
  {
LABEL_1502:
    v1282 = Sizeq;
    goto LABEL_1503;
  }
  if ( v1257 - v1758 < 4 )
  {
LABEL_1449:
    v1110 = -805306306;
    goto LABEL_1358;
  }
  v1497 = *(_DWORD *)v1815;
  v1253 = RtlULongLongAdd(v1815, 4uLL, &v1815);
  if ( v1253 < 0 )
  {
    goto LABEL_1501;
  }
  v1253 = RtlUIntAdd(v1758, 4u, &v1758);
  if ( v1253 < 0 )
  {
    goto LABEL_1501;
  }
  if ( v1258 - v1758 < (unsigned int)v1259 )
  {
    goto LABEL_1445;
  }
  v1645 = (void *)v1815;
  v1652 = v1259;
  v1253 = RtlULongLongAdd(v1815, (unsigned int)v1259, &v1815);
  if ( v1253 < 0 )
  {
    goto LABEL_1501;
  }
  v1253 = RtlUIntAdd(v1758, v1260, &v1758);
  if ( v1253 < 0 )
  {
    goto LABEL_1501;
  }
  if ( v1261 - v1758 < 4 )
  {
    goto LABEL_1445;
  }
  v1585 = *(_DWORD *)v1815;
  v1253 = RtlULongLongAdd(v1815, 4uLL, &v1815);
  if ( v1253 < 0 )
  {
    goto LABEL_1501;
  }
  v1253 = RtlUIntAdd(v1758, 4u, &v1758);
  if ( v1253 < 0 )
  {
    goto LABEL_1501;
  }
  if ( v1262 - v1758 < v1263 )
  {
    goto LABEL_1445;
  }
  v1253 = RtlUIntAdd(v1758, v1263, &v1758);
  if ( v1253 < 0 )
  {
LABEL_1501:
    v96 = 0LL;
    goto LABEL_1502;
  }
  if ( v1264 != v1758 || (unsigned int)(lpModuleNameo + v1265 + v1266) + 12LL != v1264 )
  {
    goto LABEL_1445;
  }
  v1267 = GetProcessHeap();
  v1268 = HeapAlloc(v1267, 8u, 0x30uLL);
  v1269 = 0LL;
  if ( v1268 )
  {
    v1269 = v1268;
  }
  v1636 = v1269;
  v1253 = v1268 == 0LL ? 0xC0000017 : 0;
  if ( !v1268 )
  {
    goto LABEL_1479;
  }
  if ( v1613 )
  {
    *(_DWORD *)v1269 = lpModuleNameo;
    v1270 = GetProcessHeap();
    v1271 = HeapAlloc(v1270, 8u, (SIZE_T)psze);
    if ( v1271 )
    {
      v1636[1] = v1271;
      v1253 = 0;
      memcpy_0(v1271, v1613, (size_t)psze);
      v1269 = v1636;
      v1522 = v1177;
      v1677 = v1052;
      v1573 = v1055;
      goto LABEL_1472;
    }
LABEL_1478:
    v1253 = STATUS_NO_MEMORY;
LABEL_1479:
    v1276 = v1636;
    if ( v1636 )
    {
      Sizer = (void *)v1636[1];
      if ( Sizer )
      {
        v1277 = GetProcessHeap();
        HeapFree(v1277, 0, Sizer);
        v1276 = v1636;
        v1636[1] = 0LL;
      }
      Sizes = (void *)v1276[3];
      if ( Sizes )
      {
        v1278 = GetProcessHeap();
        HeapFree(v1278, 0, Sizes);
        v1276 = v1636;
        v1636[3] = 0LL;
      }
      Sizet = (void *)v1276[5];
      if ( Sizet )
      {
        v1279 = GetProcessHeap();
        HeapFree(v1279, 0, Sizet);
        v1636[5] = 0LL;
      }
      v1280 = GetProcessHeap();
      HeapFree(v1280, 0, v1636);
    }
    v1281 = 0LL;
  }
  else
  {
    *(_DWORD *)v1269 = 0;
    v1269[1] = 0LL;
LABEL_1472:
    if ( v1645 )
    {
      *((_DWORD *)v1269 + 4) = v1497;
      v1272 = GetProcessHeap();
      v1273 = HeapAlloc(v1272, 8u, v1652);
      if ( !v1273 )
      {
        goto LABEL_1478;
      }
      v1636[3] = v1273;
      v1253 = 0;
      memcpy_0(v1273, v1645, v1652);
      v1269 = v1636;
      v1522 = v1177;
      v1677 = v1052;
      v1573 = v1055;
    }
    else
    {
      *((_DWORD *)v1269 + 4) = 0;
      v1269[3] = 0LL;
    }
    if ( v1815 )
    {
      *((_DWORD *)v1269 + 8) = v1585;
      v1274 = GetProcessHeap();
      v1275 = HeapAlloc(v1274, 8u, v1585);
      if ( !v1275 )
      {
        goto LABEL_1478;
      }
      v1636[5] = v1275;
      v1253 = 0;
      memcpy_0(v1275, (const void *)v1815, v1585);
      v1269 = v1636;
      v1522 = v1177;
      v1677 = v1052;
      v1573 = v1055;
    }
    else
    {
      *((_DWORD *)v1269 + 8) = 0;
      v1269[5] = 0LL;
    }
    v1281 = (unsigned int *)v1269;
    ullAddendm = (unsigned int *)v1269;
  }
  v96 = 0LL;
  if ( v1253 < 0 )
  {
    Sizeq = 0LL;
    v1282 = 0LL;
    if ( v1281 )
    {
      Sizeu = (void *)*((_QWORD *)v1281 + 1);
      if ( Sizeu )
      {
        v1283 = GetProcessHeap();
        HeapFree(v1283, 0, Sizeu);
        v1281 = ullAddendm;
        *((_QWORD *)ullAddendm + 1) = 0LL;
      }
      Sizev = (void *)*((_QWORD *)v1281 + 3);
      if ( Sizev )
      {
        v1284 = GetProcessHeap();
        HeapFree(v1284, 0, Sizev);
        v1281 = ullAddendm;
        *((_QWORD *)ullAddendm + 3) = 0LL;
      }
      Sizew = (void *)*((_QWORD *)v1281 + 5);
      if ( Sizew )
      {
        v1285 = GetProcessHeap();
        HeapFree(v1285, 0, Sizew);
        *((_QWORD *)ullAddendm + 5) = 0LL;
      }
      v1286 = GetProcessHeap();
      HeapFree(v1286, 0, ullAddendm);
      v96 = 0LL;
      v1282 = 0LL;
      Sizeq = 0LL;
    }
  }
  else
  {
    v1282 = v1281;
    Sizeq = v1281;
  }
LABEL_1503:
  v1110 = v1253 | 0x10000000;
  if ( v1110 < 0 )
  {
    goto LABEL_1358;
  }
  if ( !v1282 || (ullAddendn = *((_QWORD *)v1282 + 1)) == 0 || *v1282 == (_DWORD)v96 )
  {
    v1110 = -805306355;
    goto LABEL_1358;
  }
  v1287 = *v1282 - 8LL;
  v1614 = v1287;
  v1288 = (wchar_t *)MemoryAlloc(v1287);
  v96 = 0LL;
  v1628 = (ULONGLONG)v1288;
  v1289 = v1288;
  if ( !v1288 )
  {
    goto LABEL_1537;
  }
  v1290 = (unsigned __int8 *)ullAddendn;
  v1885 = 0x7F1137FAB69605ELL;
  v1291 = 0;
  v1292 = v1289;
  v1653 = ullAddendn;
  v1586 = v1289;
  lpModuleNamep = 0;
  v1293 = v1287 & 7;
  if ( (v1287 & 7) == 0 )
  {
    v1499 = 0;
    v1299 = 0;
    v1296 = Sizeq;
    goto LABEL_1529;
  }
  v1694 = 0;
  v1294 = 0;
  if ( !v1293 )
  {
    lpModuleNamep = 0;
    v1299 = 154101157;
    v1694 = 0;
    v1499 = 0;
    v1296 = Sizeq;
LABEL_1526:
    v1299 = v1299 >> (8 * (4 - v1293)) << (8 * (4 - v1293));
LABEL_1527:
    v1292 = v1586;
    goto LABEL_1529;
  }
  v1295 = lpMemp;
  v1296 = Sizeq;
  do
  {
    v1297 = *v1290++;
    if ( lpModuleNamep >= 4 )
    {
      v1694 |= v1297 << v1695;
    }
    else
    {
      v1294 |= v1297 << (v1695 - 32);
    }
    v1695 -= 8;
    ++lpModuleNamep;
  }
  while ( (int)lpModuleNamep < (int)v1293 );
  v1298 = v1290;
  v1299 = v1294 ^ 0x92F65A5;
  lpModuleNamep = v1294;
  v1300 = v1294 ^ 0x92F65A5;
  v1292 = v1586;
  v1498 = 0;
  v1301 = v1694 ^ 0x699A899C;
  do
  {
    lpMemp = v1295;
    pszf = (wchar_t *)((char *)v1292 + 1);
    if ( v1498 >= 4 )
    {
      v1301 = (v1301 << 8) | HIBYTE(v1301);
      v1302 = v1301;
    }
    else
    {
      v1300 = (v1300 << 8) | HIBYTE(v1300);
      v1302 = v1300;
    }
    *(_BYTE *)v1586 = v1302;
    v1292 = (wchar_t *)((char *)v1292 + 1);
    ++v1498;
    v1295 = lpMemp;
    v1586 = (wchar_t *)pszf;
  }
  while ( v1498 < (int)v1293 );
  v94 = v1679;
  v1289 = (wchar_t *)v1628;
  v1653 = (SIZE_T)v1298;
  v1291 = 0;
  v1522 = v1177;
  v1573 = v1055;
  v1677 = v1052;
  v1586 = (wchar_t *)pszf;
  if ( v1293 > 4 )
  {
    v1499 = (v1694 ^ 0x699A899Cu) >> (8 * (8 - v1293)) << (8 * (8 - v1293));
    goto LABEL_1527;
  }
  v1499 = 0;
  if ( v1293 < 4 )
  {
    goto LABEL_1526;
  }
LABEL_1529:
  v1303 = v1614;
  if ( v1614 >> 3 )
  {
    v1304 = (char *)v1292 + 7;
    v1305 = HIDWORD(v1885);
    v1306 = v1614 >> 3;
    v1307 = lpModuleNamep;
    v1308 = (unsigned __int8 *)(v1653 + 2);
    pszg = WORD1(v1885);
    v1309 = WORD2(v1885);
    v1310 = v1499;
    v1587 = WORD2(v1885);
    do
    {
      v1311 = *(v1308 - 1) | (*(v1308 - 2) << 8);
      v1312 = v1308[2] << 8;
      v1313 = *v1308;
      v1308 += 8;
      v1314 = *(v1308 - 7) | ((v1313 | (v1311 << 8)) << 8);
      v1315 = v1314 ^ v1299;
      v1316 = *(v1308 - 3) | ((*(v1308 - 4) | ((*(v1308 - 5) | v1312) << 8)) << 8);
      v1317 = v1315 ^ v1305 ^ 0xAB69605E ^ v1316 ^ v1310;
      v1318 = (__ROR4__(v1317, 22) + v1309 * __ROR4__(v1317 + 1419157410, 27)) ^ v1315;
      v1319 = (WORD1(v1885) * __ROR4__(v1318 + v1305, 9) - __ROR4__(v1318, 30)) ^ v1317;
      v1320 = (24670 * (v1319 - v1309) - (v1319 >> 13)) ^ v1318;
      v1321 = (HIWORD(v1885) * __ROR4__(v1320 ^ WORD1(v1885), 26) - __ROR4__(v1320, 30)) ^ v1319;
      v1322 = (v1305 - (v1321 ^ 0xAB69605E)) ^ v1320;
      v1323 = (pszg * (v1322 ^ v1309)) ^ __ROR4__(v1322, 6) ^ v1321;
      v1324 = (__ROR4__(v1323, 30) + 24670 * __ROR4__(v1323 + v1305, 15)) ^ v1322;
      v1325 = (HIWORD(v1885) * __ROR4__(v1324 + 1419157410, 14) - __ROR4__(v1324, 24)) ^ v1323;
      v1326 = __ROR4__(v1325, 10) ^ (v1309 * __ROR4__(v1325 ^ 0xAB69605E, 12)) ^ v1324;
      v1327 = (v1326 >> 10) ^ (WORD1(v1885) * (v1326 ^ HIWORD(v1885))) ^ v1325;
      v1328 = (HIWORD(v1885) * (__ROR4__(~v1327, 5) + 24670)) ^ v1326;
      v1329 = (v1328 - HIWORD(v1885)) ^ 0xAB69605E ^ v1327;
      v1330 = ((v1329 >> 2) + v1309 * __ROR4__(v1329 ^ HIWORD(v1885), 30)) ^ v1328;
      v1331 = (__ROR4__(v1330, 25) + WORD1(v1885) * __ROR4__(v1330 - v1305, 6)) ^ v1329;
      v1332 = (24670 * (v1331 ^ v1309) + __ROR4__(v1331, 9)) ^ v1330;
      v1333 = (__ROR4__(v1332, 25) + HIWORD(v1885) * __ROR4__(v1332 ^ WORD1(v1885), 27)) ^ v1331;
      v1334 = v1305 ^ v1332 ^ v1333 ^ 0xAB69605E;
      v1335 = (v1587 * (__ROR4__(v1334, 3) - WORD1(v1885))) ^ v1333;
      v1336 = (24670 * __ROR4__(v1335 - v1305, 1) - __ROR4__(v1335, 6)) ^ v1334;
      v1337 = (__ROR4__(v1336, 18) + HIWORD(v1885) * __ROR4__(v1336 - 1419157410, 29)) ^ v1335;
      v1338 = (v1587 * __ROR4__(v1337 - 1419157410, 17) - __ROR4__(v1337, 14)) ^ v1336;
      v1339 = (v1338 >> 3) ^ (WORD1(v1885) * (v1338 ^ 0x605E)) ^ v1337;
      v1310 = v1694 ^ v1339;
      v1694 = v1316;
      v1340 = v1307 ^ v1338 ^ __ROR4__(v1339, 30) ^ (24670 * __ROR4__(v1305 ^ v1339, 28));
      *(v1304 - 4) = v1340;
      *v1304 = v1310;
      v1304 += 8;
      lpModuleNamer = v1340;
      v1307 = v1314;
      *(v1304 - 13) = BYTE1(v1340);
      *(v1304 - 9) = BYTE1(v1310);
      v1309 = v1587;
      v1341 = (((v1340 >> 8) | (v1340 << 24)) >> 8) | (((v1340 >> 8) | (v1340 << 24)) << 24);
      *(v1304 - 14) = v1341;
      *(v1304 - 10) = (unsigned __int16)(v1310 >> 8) >> 8;
      *(v1304 - 15) = __ROR4__(v1341, 8);
      v1299 = lpModuleNamer;
      *(v1304 - 11) = __ROR4__((((v1310 >> 8) | (v1310 << 24)) >> 8) | (((v1310 >> 8) | (v1310 << 24)) << 24), 8);
      --v1306;
    }
    while ( v1306 );
    v1291 = 0;
    v94 = v1679;
    v1052 = (WCHAR *)v1677;
    v1055 = v1573;
    v1177 = v1522;
    v1296 = Sizeq;
    v1289 = (wchar_t *)v1628;
    v1303 = v1614;
  }
  for ( jj = 0LL; jj < v1303; ++jj )
  {
    v1291 ^= *((_BYTE *)v1289 + jj);
  }
  v1343 = v1177;
  v1344 = v1296;
  v1522 = v1177;
  Sizeq = v1296;
  if ( v1291 != *(_QWORD *)(v1303 + ullAddendn) )
  {
    MemoryFree(v1289);
    v96 = 0LL;
LABEL_1537:
    v1110 = -805306367;
    v1627 = 0LL;
    goto LABEL_1358;
  }
  v96 = 0LL;
  v1816 = (ULONGLONG)v1289;
  v1759 = 0;
  if ( (unsigned int)v1303 < 4 )
  {
    v1206 = lpMemp;
    goto LABEL_1540;
  }
  lpModuleNameq = *(_DWORD *)v1289;
  v1206 = lpMemp;
  v1345 = RtlULongLongAdd((ULONGLONG)v1289, 4uLL, &v1816);
  v1627 = v1346;
  Sizeq = v1347;
  v1522 = v1343;
  if ( v1345 < 0 )
  {
    goto LABEL_1574;
  }
  v1345 = RtlUIntAdd(0, 4u, &v1759);
  v1627 = v1348;
  Sizeq = v1349;
  v1522 = v1343;
  if ( v1345 < 0 )
  {
    goto LABEL_1574;
  }
  if ( (unsigned int)v1614 - v1759 < 4 )
  {
    goto LABEL_1573;
  }
  v1500 = *(_DWORD *)v1816;
  v1345 = RtlULongLongAdd(v1816, 4uLL, &v1816);
  v1627 = v1350;
  Sizeq = v1351;
  v1522 = v1343;
  if ( v1345 < 0 )
  {
LABEL_1574:
    v96 = 0LL;
    goto LABEL_1575;
  }
  v1345 = RtlUIntAdd(v1759, 4u, &v1759);
  v1627 = v1289;
  v96 = 0LL;
  Sizeq = v1344;
  v1522 = v1343;
  if ( v1345 >= 0 )
  {
    if ( (unsigned int)v1614 - v1759 < v1500 )
    {
LABEL_1540:
      v1345 = STATUS_DATA_ERROR;
      v1522 = v1343;
      Sizeq = v1344;
      v1627 = v1289;
      goto LABEL_1575;
    }
    v1345 = RtlUIntAdd(v1759, v1500, &v1759);
    v1627 = v1348;
    Sizeq = v1349;
    v1522 = v1343;
    if ( v1345 >= 0 )
    {
      if ( (unsigned __int64)v1348 + (unsigned int)v1614 >= v1500 + v1816
        && (unsigned __int64)v1348 + (unsigned int)v1614 - (unsigned __int64)v1500 - v1816 < 8 )
      {
        v96 = 0LL;
        v1615 = 0LL;
        v1345 = 0;
        v1817[0] = 0LL;
        v1779 = 0LL;
        v1789 = 0LL;
        v1588 = 0;
        v1627 = v1348;
        Sizeq = v1349;
        v1522 = v1343;
        if ( !v1816 )
        {
          goto LABEL_1562;
        }
        v1654 = v1816;
        v1345 = RtlULongLongAdd(v1816, v1500, v1817);
        v1627 = v1352;
        Sizeq = v1353;
        v1522 = v1343;
        if ( v1345 >= 0 )
        {
          v1627 = v1352;
          v1354 = v1654;
          Sizeq = v1353;
          v1355 = v1817[0];
          v1522 = v1343;
          v1356 = (unsigned int)((_DWORD)v96 + 4);
          while ( v1354 < v1355 )
          {
            v1345 = RtlULongLongAdd(v1354, v1356, &v1779);
            if ( v1345 < 0 )
            {
              goto LABEL_1570;
            }
            if ( v1779 > v1358 )
            {
              goto LABEL_1560;
            }
            v1359 = *v1357;
            v1760 = (unsigned int)v96;
            v1345 = RtlUIntAdd(v1356, v1359, &v1760);
            if ( v1345 < 0 )
            {
              goto LABEL_1575;
            }
            v1345 = RtlULongLongAdd(v1360, v1760, &v1789);
            if ( v1345 < 0 )
            {
              goto LABEL_1570;
            }
            v1354 = v1789;
            if ( v1789 > v1355 )
            {
              goto LABEL_1560;
            }
            ++v1588;
          }
          if ( v1354 != v1355 )
          {
LABEL_1560:
            v1345 = STATUS_INVALID_PARAMETER;
            goto LABEL_1575;
          }
LABEL_1562:
          if ( v1500 == (_DWORD)v96 )
          {
            v1362 = v1500;
            v1364 = 0LL;
LABEL_1567:
            if ( v1816 )
            {
              memcpy_0(v1364, (const void *)v1816, v1362);
              v96 = 0LL;
            }
            v1833[1] = (ULONGLONG)v1615;
            v1833[0] = __PAIR64__(v1500, v1588);
          }
          else
          {
            v1361 = GetProcessHeap();
            v1362 = v1500;
            v1363 = (const WCHAR *)HeapAlloc(v1361, 8u, v1500);
            v96 = 0LL;
            v1615 = v1363;
            v1364 = (WCHAR *)v1363;
            if ( v1363 )
            {
              v1345 = 0;
              goto LABEL_1567;
            }
            v1345 = STATUS_NO_MEMORY;
          }
LABEL_1570:
          if ( v1345 >= 0 && lpModuleNameq != LODWORD(v1833[0]) )
          {
            v1345 = STATUS_DATA_ERROR;
          }
        }
        goto LABEL_1575;
      }
LABEL_1573:
      v1522 = v1343;
      v1345 = STATUS_DATA_ERROR;
      Sizeq = v1349;
      v1627 = v1348;
      goto LABEL_1574;
    }
  }
LABEL_1575:
  v1110 = v1345 | 0x10000000;
LABEL_1359:
  if ( v1206 )
  {
LABEL_1360:
    v1207 = GetProcessHeap();
    HeapFree(v1207, 0, v1206);
    v96 = 0LL;
  }
  if ( v1522 )
  {
    v1208 = (void *)*((_QWORD *)v1522 + 1);
    if ( v1208 )
    {
      v1209 = GetProcessHeap();
      HeapFree(v1209, 0, v1208);
      *((_QWORD *)v1522 + 1) = 0LL;
    }
    v1210 = (void *)*((_QWORD *)v1522 + 3);
    if ( v1210 )
    {
      v1211 = GetProcessHeap();
      HeapFree(v1211, 0, v1210);
      *((_QWORD *)v1522 + 3) = 0LL;
    }
    v1212 = (void *)*((_QWORD *)v1522 + 5);
    if ( v1212 )
    {
      v1213 = GetProcessHeap();
      HeapFree(v1213, 0, v1212);
      *((_QWORD *)v1522 + 5) = 0LL;
    }
    v1214 = GetProcessHeap();
    HeapFree(v1214, 0, v1522);
    v96 = 0LL;
  }
  if ( Srcd )
  {
    v1215 = GetProcessHeap();
    HeapFree(v1215, 0, Srcd);
    v96 = 0LL;
  }
  if ( dwBytesc )
  {
    v1216 = GetProcessHeap();
    HeapFree(v1216, 0, dwBytesc);
    v96 = 0LL;
  }
  if ( Sizeq )
  {
    v1217 = (void *)*((_QWORD *)Sizeq + 1);
    if ( v1217 )
    {
      v1218 = GetProcessHeap();
      HeapFree(v1218, 0, v1217);
      *((_QWORD *)Sizeq + 1) = 0LL;
    }
    v1219 = (void *)*((_QWORD *)Sizeq + 3);
    if ( v1219 )
    {
      v1220 = GetProcessHeap();
      HeapFree(v1220, 0, v1219);
      *((_QWORD *)Sizeq + 3) = 0LL;
    }
    v1221 = (void *)*((_QWORD *)Sizeq + 5);
    if ( v1221 )
    {
      v1222 = GetProcessHeap();
      HeapFree(v1222, 0, v1221);
      *((_QWORD *)Sizeq + 5) = 0LL;
    }
    v1223 = GetProcessHeap();
    HeapFree(v1223, 0, Sizeq);
    v96 = 0LL;
  }
  if ( v1627 )
  {
    v1224 = GetProcessHeap();
    HeapFree(v1224, 0, v1627);
    v96 = 0LL;
  }
  if ( v1110 >= 0 )
  {
    if ( LODWORD(v1833[0]) )
    {
      v1225 = (_DWORD *)v1833[1];
      if ( v1833[1] )
      {
        v1797[0] = v1833[1];
        if ( RtlULongLongAdd(v1833[1], 4uLL, v1797) >= 0 )
        {
          v1228 = (_DWORD *)v1797[0];
          if ( *v1225 == (_DWORD)v96 )
          {
            v1228 = v96;
          }
          v1797[0] = (ULONGLONG)v1228;
          if ( *v1225 == (_DWORD)v1227 && *v1228 >= (int)v96 && v1225 && v1226 > 1 )
          {
            for ( v1810[0] = (ULONGLONG)v1225; ; v1225 = (_DWORD *)v1810[0] )
            {
              v1229 = RtlULongLongAdd((ULONGLONG)v1225, v1227, v1810);
              if ( v1230 || v1229 < 0 || RtlULongLongAdd(v1810[0], (unsigned int)*v1225, v1810) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_1578:
  *(_QWORD *)v1825 = 0LL;
  v1365 = *(void **)&v1825[2];
  if ( *(_QWORD *)&v1825[2] )
  {
    v1366 = GetProcessHeap();
    HeapFree(v1366, 0, v1365);
    v96 = 0LL;
    *(_QWORD *)&v1825[2] = 0LL;
  }
  v1833[0] = 0LL;
  v1367 = (void *)v1833[1];
  if ( v1833[1] )
  {
    v1368 = GetProcessHeap();
    HeapFree(v1368, 0, v1367);
    v96 = 0LL;
    v1833[1] = 0LL;
  }
  if ( v1055 )
  {
    v1369 = GetProcessHeap();
    HeapFree(v1369, 0, v1055);
    v96 = 0LL;
  }
  if ( v1052 )
  {
    v1370 = GetProcessHeap();
    HeapFree(v1370, 0, v1052);
    v96 = 0LL;
  }
LABEL_1586:
  v95 = v1697;
  v93 = v96;
  v0 = (int *)v1766;
LABEL_1588:
  v92 = 4LL;
LABEL_1589:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1371 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1371 == 1 )
    {
      v1372 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1372 )
        {
          FreeLibrary(*v1372);
        }
        v1372 += 3;
        --v92;
      }
      while ( v92 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1373 = 2LL;
      v1374 = &WARBIRD::g_FuncAddress;
      v1375 = off_18003A000;
      do
      {
        v1376 = *((_OWORD *)v1375 + 1);
        *(_OWORD *)v1374 = *(_OWORD *)v1375;
        v1377 = *((_OWORD *)v1375 + 2);
        *((_OWORD *)v1374 + 1) = v1376;
        v1378 = *((_OWORD *)v1375 + 3);
        *((_OWORD *)v1374 + 2) = v1377;
        v1379 = *((_OWORD *)v1375 + 4);
        *((_OWORD *)v1374 + 3) = v1378;
        v1380 = *((_OWORD *)v1375 + 5);
        *((_OWORD *)v1374 + 4) = v1379;
        v1381 = *((_OWORD *)v1375 + 6);
        *((_OWORD *)v1374 + 5) = v1380;
        v1382 = *((_OWORD *)v1375 + 7);
        v1375 += 16;
        *((_OWORD *)v1374 + 6) = v1381;
        v1374 += 16;
        *((_OWORD *)v1374 - 1) = v1382;
        --v1373;
      }
      while ( v1373 );
      LODWORD(v96) = 0;
      v1383 = *((_OWORD *)v1375 + 1);
      *(_OWORD *)v1374 = *(_OWORD *)v1375;
      v1384 = *((_OWORD *)v1375 + 2);
      *((_OWORD *)v1374 + 1) = v1383;
      v1385 = *((_OWORD *)v1375 + 3);
      *((_OWORD *)v1374 + 2) = v1384;
      v1386 = *((_OWORD *)v1375 + 4);
      *((_OWORD *)v1374 + 3) = v1385;
      v1387 = *((_OWORD *)v1375 + 5);
      *((_OWORD *)v1374 + 4) = v1386;
      v1388 = *((_OWORD *)v1375 + 6);
      *((_OWORD *)v1374 + 5) = v1387;
      *((_OWORD *)v1374 + 6) = v1388;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, (__int32)v96);
  if ( v93 )
  {
    LocalFree(v93);
    LODWORD(v96) = 0;
  }
  if ( v94 >= 0 )
  {
    if ( v95 != 4 )
    {
      goto LABEL_1609;
    }
    v1389 = *v0;
  }
  else
  {
    switch ( v94 )
    {
      case -805306316:
        v1696 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1696 = -1073418201;
        break;
      case -805306306:
        v1696 = -1073418200;
        break;
      default:
        v1696 = v94;
        if ( v94 == -2147024774 )
        {
LABEL_1609:
          v1389 = 0;
          v1390 = -1073418210;
          goto LABEL_1615;
        }
        break;
    }
    v1389 = 0;
  }
  v1390 = v1696;
LABEL_1615:
  if ( v0 )
  {
    LocalFree(v0);
    LODWORD(v96) = 0;
  }
  if ( v1390 < 0 || !v1389 )
  {
    return (unsigned int)v96;
  }
  return v1;
}
