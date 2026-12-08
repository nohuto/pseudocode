/*
 * XREFs of ?LicenseCheck@@YAHXZ
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
  LPVOID v73; // rbx
  LPVOID v74; // rax
  LPVOID v75; // rcx
  void *j; // r13
  signed int v77; // eax
  HANDLE CurrentProcess; // rax
  signed int v79; // eax
  HLOCAL v80; // rax
  signed int v81; // r12d
  UINT v82; // esi
  void *v83; // rdi
  HANDLE v84; // rax
  _OWORD *v85; // rax
  _OWORD *v86; // rbx
  HANDLE v87; // rax
  _QWORD *v88; // rax
  void *v89; // r10
  NTSTATUS v90; // eax
  UINT v91; // r11d
  void *v92; // r10
  void *v93; // r13
  NTSTATUS v94; // eax
  UINT v95; // r11d
  int v96; // r9d
  NTSTATUS v97; // eax
  UINT v98; // r11d
  int v99; // r9d
  NTSTATUS v100; // eax
  size_t v101; // rdx
  const wchar_t *v102; // rcx
  int v103; // r9d
  UINT v104; // r11d
  NTSTATUS v105; // eax
  UINT v106; // r11d
  NTSTATUS v107; // eax
  UINT v108; // r11d
  int v109; // r9d
  NTSTATUS v110; // eax
  int v111; // r9d
  UINT v112; // ebx
  HANDLE v113; // rax
  void *v114; // rax
  UINT v115; // r9d
  _DWORD *v116; // r10
  _DWORD *v117; // rax
  UINT v118; // r10d
  int v119; // r11d
  UINT v120; // r9d
  UINT *v121; // r11
  UINT v122; // edx
  ULONGLONG v123; // r11
  unsigned int v124; // r10d
  unsigned int v125; // r9d
  unsigned int *v126; // r11
  UINT *v127; // r10
  UINT v128; // edx
  ULONGLONG v129; // r10
  unsigned int v130; // r9d
  int v131; // r11d
  _DWORD *v132; // r10
  int v133; // ebx
  UINT v134; // r9d
  size_t v135; // rdx
  const wchar_t *v136; // rcx
  UINT *v137; // r10
  UINT v138; // edx
  ULONGLONG v139; // r10
  unsigned int v140; // r9d
  _DWORD *v141; // r10
  _QWORD *v142; // rax
  UINT v143; // r10d
  signed int v144; // eax
  UINT *v145; // r9
  int v146; // ebx
  UINT v147; // edx
  ULONGLONG v148; // r9
  _DWORD *v149; // r9
  __int64 v150; // r11
  void *v151; // rcx
  ULONGLONG v152; // r11
  UINT *v153; // r9
  UINT v154; // edx
  ULONGLONG v155; // r9
  unsigned int v156; // r10d
  _DWORD *v157; // r9
  _DWORD *v158; // rax
  int v159; // ecx
  UINT v160; // r9d
  UINT v161; // r11d
  UINT *v162; // r10
  UINT v163; // edx
  ULONGLONG v164; // r10
  unsigned int v165; // r9d
  UINT *v166; // r10
  _DWORD *v167; // rax
  UINT v168; // ecx
  UINT v169; // r9d
  UINT v170; // r11d
  UINT v171; // r11d
  UINT v172; // r11d
  UINT v173; // r11d
  unsigned __int8 *v174; // rbx
  UINT v175; // r9d
  NTSTATUS v176; // r12d
  UINT v177; // ecx
  UINT v178; // ebx
  HANDLE v179; // rax
  unsigned __int8 *v180; // rax
  NTSTATUS v181; // eax
  unsigned int v182; // r9d
  size_t v183; // rcx
  ULONGLONG v184; // rcx
  NTSTATUS v185; // eax
  HANDLE v186; // rax
  size_t v187; // r12
  unsigned __int8 v188; // al
  size_t v189; // rcx
  ULONGLONG v190; // rcx
  int v191; // r9d
  unsigned __int8 *v192; // r11
  unsigned int v193; // r10d
  int v194; // edx
  char v195; // r9
  UINT v196; // r14d
  int v197; // r8d
  UINT v198; // ecx
  unsigned int v199; // r9d
  unsigned int v200; // ecx
  unsigned int v201; // r8d
  _BYTE *v202; // r14
  char v203; // si
  _BYTE *v204; // r12
  _BYTE *v205; // r13
  int v206; // edi
  LPCWSTR v207; // r8
  UINT v208; // r15d
  size_t v209; // r14
  UINT v210; // r12d
  int v211; // ebx
  int v212; // r11d
  int v213; // edx
  UINT v214; // r9d
  int v215; // r10d
  int v216; // r8d
  int v217; // r9d
  UINT v218; // edx
  int v219; // r8d
  int v220; // ecx
  int v221; // edx
  UINT v222; // r8d
  UINT v223; // r9d
  int v224; // edx
  unsigned int v225; // r8d
  unsigned int v226; // r9d
  int v227; // edx
  int v228; // r8d
  int v229; // r9d
  int v230; // edx
  int v231; // r8d
  int v232; // r10d
  int v233; // edx
  int v234; // r9d
  unsigned int v235; // r8d
  int v236; // edx
  UINT v237; // r9d
  int v238; // r9d
  HANDLE v239; // rax
  _QWORD *v240; // r12
  HANDLE v241; // rax
  void *v242; // rax
  LPVOID v243; // rax
  HANDLE v244; // rax
  _OWORD *v245; // rax
  HANDLE v246; // rax
  _QWORD *v247; // rax
  int v248; // r12d
  const WCHAR *v249; // rcx
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  void *v254; // rax
  ULONGLONG v255; // r13
  UINT *v256; // rdi
  HANDLE v257; // rax
  ULONGLONG v258; // rbx
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  UINT v263; // edx
  void *v264; // r11
  NTSTATUS v265; // r12d
  UINT v266; // ebx
  HANDLE v267; // rax
  _DWORD *v268; // rax
  void *v269; // rbx
  void *v270; // rcx
  void *v271; // r13
  ULONGLONG v272; // rcx
  ULONGLONG v273; // rcx
  HANDLE v274; // rax
  NTSTATUS v275; // eax
  ULONGLONG v276; // r9
  UINT v277; // ecx
  void *v278; // rdi
  ULONGLONG v279; // r9
  SIZE_T v280; // rcx
  unsigned int v281; // r11d
  __int64 v282; // r9
  ULONGLONG v283; // r10
  UINT *v284; // rcx
  int v285; // r11d
  UINT v286; // r11d
  UINT v287; // r11d
  UINT v288; // r11d
  UINT v289; // r9d
  UINT v290; // eax
  HANDLE v291; // rax
  LPVOID v292; // rbx
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  void *v298; // rbx
  HANDLE v299; // rax
  _QWORD *v300; // rbx
  void *v301; // rdi
  HANDLE v302; // rax
  void *v303; // rdi
  HANDLE v304; // rax
  void *v305; // rdi
  HANDLE v306; // rax
  HANDLE v307; // rax
  void *v308; // rbx
  HANDLE v309; // rax
  UINT v310; // ebx
  UINT v311; // ebx
  HANDLE v312; // rax
  signed int v313; // eax
  FARPROC v314; // rax
  int v315; // eax
  UINT v316; // r9d
  void *v317; // rdx
  void *v318; // r10
  unsigned __int8 *v319; // rax
  ULONGLONG v320; // rcx
  _QWORD *v321; // r13
  ULONGLONG v322; // rbx
  NTSTATUS v323; // r12d
  int v324; // r9d
  void *v325; // r10
  int v326; // r9d
  UINT v327; // r11d
  int v328; // r9d
  UINT v329; // r11d
  UINT v330; // r11d
  int v331; // r9d
  int v332; // r9d
  int v333; // r9d
  int v334; // r11d
  HANDLE v335; // rax
  _DWORD *v336; // rax
  void *v337; // rbx
  const WCHAR *v338; // rax
  unsigned int v339; // r12d
  HANDLE v340; // rax
  void *v341; // rax
  const WCHAR *v342; // rax
  unsigned int v343; // r12d
  HANDLE v344; // rax
  void *v345; // rax
  const WCHAR *v346; // rax
  unsigned int v347; // r12d
  HANDLE v348; // rax
  void *v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  ULONGLONG v354; // r12
  void *v355; // rbx
  HANDLE v356; // rax
  void *v357; // rbx
  HANDLE v358; // rax
  void *v359; // rbx
  HANDLE v360; // rax
  HANDLE v361; // rax
  _DWORD *v362; // rax
  void *v363; // rcx
  _DWORD *v364; // r10
  unsigned __int8 *v365; // r11
  unsigned __int8 v366; // dl
  void *v367; // rdi
  ULONGLONG v368; // r8
  unsigned __int8 *v369; // r10
  ULONGLONG v370; // r8
  char v371; // dl
  int v372; // r8d
  unsigned int v373; // r11d
  unsigned int v374; // eax
  UINT v375; // r9d
  unsigned int v376; // ecx
  UINT v377; // esi
  _BYTE *v378; // r14
  char v379; // r12
  size_t v380; // rdx
  SIZE_T v381; // r9
  int v382; // r15d
  int v383; // r9d
  LPCWSTR v384; // rsi
  UINT v385; // edx
  int v386; // r12d
  unsigned int v387; // r13d
  UINT v388; // r8d
  LPCWSTR v389; // rcx
  int v390; // edi
  int v391; // r11d
  int v392; // ebx
  unsigned int v393; // ecx
  int v394; // r9d
  unsigned int v395; // r10d
  UINT v396; // r8d
  int v397; // r9d
  unsigned int v398; // ecx
  UINT v399; // r8d
  UINT v400; // r10d
  int v401; // r11d
  UINT v402; // r9d
  int v403; // ecx
  UINT v404; // r8d
  unsigned int v405; // r9d
  UINT v406; // ecx
  int v407; // r8d
  UINT v408; // r9d
  int v409; // ecx
  int v410; // r8d
  UINT v411; // r9d
  UINT v412; // r10d
  int v413; // ecx
  UINT v414; // r8d
  UINT v415; // r9d
  _BYTE *v416; // rcx
  int v417; // eax
  int v418; // r11d
  UINT v419; // r11d
  SIZE_T k; // rax
  NTSTATUS v421; // r12d
  void *v422; // r10
  ULONGLONG v423; // r9
  NTSTATUS v424; // eax
  ULONGLONG v425; // r8
  ULONGLONG v426; // r9
  ULONGLONG v427; // rcx
  void *v428; // r10
  ULONGLONG v429; // r9
  NTSTATUS v430; // eax
  ULONGLONG v431; // r9
  __int64 v432; // r9
  unsigned __int8 *v433; // r11
  ULONGLONG v434; // rbx
  void *v435; // r10
  unsigned __int8 *v436; // r11
  ULONGLONG v437; // r9
  const WCHAR *v438; // rax
  UINT *v439; // r9
  UINT v440; // edx
  ULONGLONG v441; // r9
  ULONGLONG v442; // r10
  ULONGLONG v443; // r11
  SIZE_T v444; // rcx
  unsigned int v445; // ecx
  unsigned int v446; // ebx
  HANDLE v447; // rax
  void *v448; // rbx
  int v449; // eax
  ULONGLONG v450; // rcx
  _DWORD *v451; // r11
  signed int *v452; // r12
  unsigned int v453; // r9d
  int v454; // r11d
  int v455; // r9d
  const WCHAR **v456; // rax
  const WCHAR *v457; // rax
  ULONGLONG v458; // rcx
  unsigned int v459; // r10d
  int v460; // r9d
  int v461; // r9d
  ULONGLONG v462; // r11
  UINT *v463; // rax
  UINT v464; // eax
  ULONGLONG v465; // rcx
  unsigned int v466; // r10d
  int v467; // r9d
  unsigned int *v468; // rcx
  unsigned int v469; // ebx
  int v470; // r9d
  int v471; // r9d
  int *v472; // rax
  size_t v473; // rdx
  int v474; // eax
  unsigned int *v475; // rcx
  unsigned int v476; // ebx
  int v477; // r9d
  signed int v478; // eax
  int v479; // r9d
  size_t v480; // r10
  const void *v481; // r11
  int *v482; // rbx
  int v483; // ebx
  void *v484; // rbx
  HANDLE v485; // rax
  void *v486; // rbx
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v491; // rcx
  __int64 v492; // rax
  UINT v493; // edi
  int v494; // eax
  const WCHAR *v495; // rax
  __int64 v496; // rdi
  int v497; // ecx
  int v498; // r13d
  _BYTE *v499; // rsi
  int v500; // r9d
  unsigned __int8 *v501; // r14
  int v502; // r8d
  int v503; // ebx
  int v504; // r11d
  int v505; // eax
  int v506; // ebx
  int v507; // edx
  int v508; // r11d
  unsigned int v509; // r8d
  int v510; // r9d
  unsigned int v511; // edx
  int v512; // r10d
  int v513; // r8d
  unsigned int v514; // r9d
  int v515; // r10d
  int v516; // edx
  int v517; // r8d
  unsigned int v518; // r9d
  int v519; // edx
  int v520; // r8d
  unsigned int v521; // r10d
  unsigned int v522; // r8d
  int v523; // r9d
  int v524; // edx
  unsigned int v525; // r8d
  int v526; // r9d
  int v527; // edx
  int v528; // r8d
  unsigned int v529; // r9d
  int v530; // edx
  int v531; // r8d
  char v532; // cl
  unsigned __int64 v533; // rax
  _BYTE *v534; // r13
  HMODULE *v535; // rbx
  __int64 v536; // r13
  const WCHAR *v537; // rdx
  __int64 v538; // rax
  _BYTE *v539; // r13
  LPCWSTR v540; // r8
  int v541; // ebx
  __int64 v542; // rax
  __int64 v543; // rax
  unsigned __int64 v544; // rdx
  UINT v545; // eax
  UINT v546; // ecx
  __int64 v547; // rdx
  const CHAR *v548; // r8
  __int64 v549; // rax
  __int64 (__fastcall *v550)(); // rax
  HANDLE v551; // rax
  int v552; // eax
  const WCHAR *v553; // rax
  __int64 v554; // rdi
  int v555; // ecx
  int v556; // r13d
  _BYTE *v557; // rsi
  int v558; // r10d
  unsigned __int8 *v559; // r14
  int v560; // r8d
  int v561; // ebx
  int v562; // r11d
  int v563; // eax
  int v564; // ebx
  int v565; // edx
  int v566; // r11d
  unsigned int v567; // r8d
  int v568; // r9d
  unsigned int v569; // r10d
  int v570; // edx
  int v571; // r8d
  unsigned int v572; // r9d
  int v573; // r10d
  int v574; // edx
  int v575; // r8d
  unsigned int v576; // r9d
  int v577; // edx
  int v578; // r8d
  unsigned int v579; // r10d
  unsigned int v580; // r8d
  int v581; // r9d
  int v582; // edx
  unsigned int v583; // r8d
  int v584; // r9d
  int v585; // edx
  int v586; // r8d
  unsigned int v587; // r9d
  int v588; // r10d
  int v589; // eax
  char v590; // cl
  unsigned __int64 v591; // rax
  _BYTE *v592; // r13
  HMODULE *v593; // rbx
  __int64 v594; // r13
  const WCHAR *v595; // rdx
  __int64 v596; // rax
  _BYTE *v597; // r13
  LPCWSTR v598; // r8
  int v599; // ebx
  __int64 v600; // rax
  __int64 v601; // rax
  unsigned __int64 v602; // rdx
  UINT v603; // eax
  UINT v604; // ecx
  __int64 v605; // rdx
  const CHAR *v606; // r8
  __int64 v607; // rax
  __int64 (__fastcall *v608)(); // rax
  HANDLE v609; // rax
  int v610; // r13d
  signed int v611; // eax
  signed int v612; // ebx
  signed int v613; // eax
  void *v614; // rax
  void *v615; // rax
  char *v616; // rax
  unsigned int v617; // esi
  _DWORD *v618; // r14
  __int64 v619; // rcx
  unsigned int v620; // ebx
  _DWORD *v621; // rax
  unsigned int *v622; // rdx
  unsigned int v623; // r8d
  unsigned int v624; // r9d
  unsigned int v625; // ecx
  __int64 v626; // rcx
  const wchar_t *v627; // rcx
  const wchar_t **v628; // rdx
  __int64 v629; // r8
  __int64 v630; // rax
  __int64 v631; // rcx
  char *v632; // rax
  _BYTE *v633; // r14
  int v634; // ebx
  unsigned __int8 *v635; // rsi
  int v636; // r13d
  int v637; // r9d
  int v638; // edx
  __int64 v639; // rdi
  int v640; // r11d
  int v641; // r10d
  int v642; // eax
  int v643; // r11d
  int v644; // r10d
  unsigned int v645; // r9d
  int v646; // edx
  unsigned int v647; // r8d
  int v648; // ecx
  int v649; // edx
  unsigned int v650; // r8d
  int v651; // r9d
  int v652; // ecx
  int v653; // edx
  unsigned int v654; // r8d
  int v655; // ecx
  int v656; // edx
  unsigned int v657; // r9d
  unsigned int v658; // edx
  int v659; // r8d
  int v660; // ecx
  unsigned int v661; // edx
  int v662; // r8d
  int v663; // ecx
  int v664; // edx
  int v665; // r9d
  unsigned int v666; // r8d
  int v667; // ecx
  int v668; // edx
  unsigned __int64 v669; // rax
  __m128 v670; // xmm1
  __m128 v671; // xmm0
  __m128 v672; // xmm0
  __m128 v673; // xmm1
  __m128 v674; // xmm1
  __m128 v675; // xmm1
  __int64 v676; // rax
  __int64 v677; // r11
  int v678; // r10d
  __int64 *v679; // r8
  __int64 v680; // rdx
  __int64 v681; // r9
  unsigned int v682; // ecx
  __int64 v683; // rax
  void *v684; // rax
  __int64 v685; // rax
  __int64 v686; // rax
  __int16 v687; // dx
  unsigned int v688; // ecx
  _WORD *v689; // rax
  __int64 v690; // r9
  void *v691; // rax
  signed int v692; // eax
  LPVOID v693; // rdx
  __int64 v694; // r9
  signed int v695; // eax
  signed int v696; // eax
  __int64 v697; // rdx
  void **v698; // rsi
  __int64 v699; // rax
  _BYTE *v700; // rcx
  __int64 v701; // rax
  __int64 kk; // rax
  _BYTE *v703; // rax
  __int64 v704; // rdx
  __int64 mm; // rcx
  void **v706; // rax
  signed int v707; // eax
  int v708; // eax
  const WCHAR *v709; // rax
  signed int v710; // eax
  int v711; // eax
  __int64 v712; // rax
  signed int v713; // eax
  ULONGLONG v714; // rax
  __int64 v715; // r13
  int v716; // eax
  __int64 v717; // rax
  signed int v718; // eax
  int v719; // r13d
  unsigned int v720; // r8d
  UINT v721; // eax
  __int32 v722; // r13d
  void *v723; // rbx
  void *v724; // rbx
  UINT v725; // ebx
  __int64 v726; // rdx
  int v727; // eax
  __int64 v728; // rax
  signed int v729; // eax
  void *v730; // rbx
  __int64 v731; // r13
  UINT v732; // eax
  unsigned int v733; // ebx
  int v734; // eax
  int v735; // r13d
  UINT v736; // ebx
  UINT v737; // ebx
  __int64 v738; // rax
  int v739; // edx
  int v740; // ecx
  __int64 v741; // rax
  int v742; // r13d
  int v743; // eax
  __int64 v744; // rax
  HMODULE *v745; // r13
  unsigned int v746; // ebx
  int v747; // edi
  __int64 v748; // rax
  ULONGLONG v749; // rbx
  int v750; // eax
  void *v751; // rbx
  ULONGLONG v752; // rbx
  __int64 v753; // rax
  ULONGLONG v754; // rax
  ULONGLONG v755; // r13
  ULONGLONG v756; // rbx
  signed int v757; // eax
  signed int v758; // ebx
  bool v759; // zf
  ULONGLONG v760; // rcx
  SIZE_T v761; // rax
  __int64 (__fastcall *v762)(); // rbx
  __int64 v763; // rax
  __int32 v764; // r11d
  __int32 v765; // r9d
  __int32 v766; // r8d
  __int32 v767; // edx
  signed int v768; // ecx
  int v769; // eax
  const WCHAR *v770; // r14
  char v771; // si
  LPCWSTR v772; // r13
  __int64 v773; // rax
  UINT v774; // r9d
  ULONGLONG v775; // rdx
  const WCHAR *v776; // rax
  char *v777; // r11
  unsigned __int8 *v778; // r10
  LPCWSTR v779; // r8
  int v780; // r9d
  int v781; // ecx
  int v782; // r8d
  int v783; // edx
  int v784; // ecx
  int v785; // r8d
  int v786; // edx
  int v787; // r8d
  int v788; // ecx
  void *v789; // rbx
  ULONGLONG v790; // rbx
  __int64 v791; // rax
  __int64 v792; // rax
  __int64 v793; // r13
  ULONGLONG v794; // rbx
  signed int v795; // eax
  signed int v796; // ebx
  ULONGLONG v797; // rcx
  ULONGLONG v798; // rax
  __int64 (__fastcall *v799)(); // rbx
  __int64 v800; // rax
  int v801; // eax
  __int32 v802; // r10d
  __int32 v803; // r9d
  __int32 v804; // r8d
  __int32 v805; // edx
  int v806; // edi
  int v807; // eax
  __int64 v808; // rax
  UINT v809; // r9d
  signed int v810; // r8d
  char *v811; // rdx
  const WCHAR *v812; // rax
  char v813; // r14
  unsigned __int8 *v814; // r10
  LPCWSTR v815; // r8
  __int64 v816; // r11
  int v817; // r9d
  int v818; // ecx
  int v819; // r8d
  int v820; // edx
  int v821; // ecx
  int v822; // r8d
  int v823; // edx
  int v824; // r8d
  int v825; // ecx
  ULONGLONG v826; // rbx
  char v827; // al
  UINT v828; // ebx
  unsigned __int32 v829; // r13d
  __int32 v830; // edx
  __int32 v831; // eax
  __int32 v832; // ebx
  void *v833; // rax
  __int64 v834; // rax
  LPVOID v835; // rcx
  __int64 v836; // rax
  __int64 v837; // rcx
  _BYTE *ii; // rax
  __int64 v839; // rax
  __int64 v840; // rcx
  _BYTE *jj; // rax
  _BYTE *v842; // rcx
  __int64 v843; // rax
  __int64 v844; // rax
  int v845; // eax
  HMODULE *v846; // rbx
  __int64 v847; // rdi
  int v848; // ebx
  int v849; // eax
  void *v850; // rax
  signed int v851; // eax
  signed int v852; // ebx
  ULONGLONG v853; // rcx
  ULONGLONG v854; // rbx
  const WCHAR *v855; // rax
  __int64 (__fastcall *v856)(); // rbx
  __int64 v857; // rax
  signed int v858; // r11d
  signed int v859; // r9d
  int v860; // r8d
  int v861; // ecx
  int v862; // edx
  int v863; // eax
  const WCHAR *v864; // r14
  char v865; // si
  LPCWSTR v866; // r13
  const wchar_t *v867; // rdx
  __int64 v868; // rax
  UINT v869; // r9d
  ULONGLONG v870; // rdx
  ULONGLONG v871; // rax
  ULONGLONG v872; // r11
  unsigned __int8 *v873; // r10
  LPCWSTR v874; // r8
  int v875; // r9d
  int v876; // ecx
  int v877; // r8d
  int v878; // edx
  int v879; // ecx
  int v880; // r8d
  int v881; // edx
  int v882; // r8d
  int v883; // ecx
  void *v884; // rbx
  __int64 v885; // rax
  ULONGLONG v886; // rax
  ULONGLONG v887; // rbx
  void *v888; // rax
  signed int v889; // eax
  signed int v890; // ebx
  ULONGLONG v891; // rcx
  __int64 v892; // rax
  __int64 (__fastcall *v893)(); // rbx
  __int64 v894; // rax
  int v895; // eax
  UINT v896; // ecx
  UINT v897; // r9d
  int v898; // edx
  int v899; // ebx
  int v900; // r8d
  int v901; // eax
  int v902; // ecx
  int v903; // r11d
  int v904; // eax
  const WCHAR *v905; // rsi
  char v906; // di
  LPCWSTR v907; // r14
  ULONGLONG v908; // rdx
  __int64 v909; // rcx
  UINT v910; // r9d
  const WCHAR *v911; // rax
  char *v912; // r11
  unsigned __int8 *v913; // r10
  LPCWSTR v914; // r8
  int v915; // r9d
  int v916; // ecx
  int v917; // r8d
  int v918; // edx
  int v919; // ecx
  int v920; // r8d
  int v921; // edx
  int v922; // r8d
  int v923; // ecx
  int v924; // eax
  const WCHAR *v925; // rax
  __int64 v926; // rdi
  int v927; // esi
  _BYTE *v928; // r14
  int v929; // r9d
  unsigned __int8 *v930; // rcx
  int v931; // r8d
  int v932; // r13d
  int v933; // ebx
  int v934; // r11d
  int v935; // eax
  int v936; // ebx
  int v937; // edx
  int v938; // r11d
  unsigned int v939; // r8d
  int v940; // r9d
  unsigned int v941; // r10d
  int v942; // edx
  int v943; // r8d
  unsigned int v944; // r9d
  int v945; // r10d
  int v946; // edx
  int v947; // r8d
  unsigned int v948; // r9d
  int v949; // edx
  int v950; // r8d
  unsigned int v951; // r10d
  unsigned int v952; // r8d
  int v953; // r9d
  int v954; // edx
  unsigned int v955; // r8d
  int v956; // r9d
  int v957; // edx
  int v958; // r8d
  unsigned int v959; // r9d
  int v960; // edx
  int v961; // r8d
  char v962; // cl
  LPCWSTR v963; // rdi
  unsigned __int64 v964; // rax
  int v965; // r13d
  __int64 v966; // rdi
  HMODULE *v967; // rbx
  HMODULE *v968; // rbx
  WCHAR *v969; // rbx
  const WCHAR *v970; // rdx
  __int64 v971; // rax
  const WCHAR *v972; // rdi
  LPCWSTR v973; // r8
  __int64 v974; // rax
  __int64 v975; // rax
  unsigned __int64 v976; // rdx
  int v977; // eax
  UINT v978; // ecx
  __int64 v979; // rdx
  const CHAR *v980; // r8
  __int64 v981; // rax
  __int64 (__fastcall *v982)(); // rax
  HANDLE v983; // rax
  __int64 v984; // rdi
  int v985; // eax
  void *v986; // rdi
  HANDLE v987; // rax
  _OWORD *v988; // rbx
  HANDLE v989; // rax
  _QWORD *v990; // rax
  NTSTATUS v991; // eax
  void *v992; // r9
  void *v993; // r13
  NTSTATUS v994; // eax
  int v995; // r10d
  NTSTATUS v996; // eax
  int v997; // r10d
  NTSTATUS v998; // eax
  int v999; // r10d
  UINT v1000; // ebx
  HANDLE v1001; // rax
  LPVOID v1002; // rax
  UINT v1003; // r11d
  _DWORD *v1004; // rax
  UINT v1005; // eax
  int v1006; // r10d
  UINT *v1007; // r10
  UINT v1008; // edx
  ULONGLONG v1009; // r10
  UINT v1010; // r9d
  unsigned int *v1011; // r10
  unsigned int v1012; // r11d
  UINT v1013; // r9d
  int v1014; // r10d
  UINT *v1015; // r10
  UINT v1016; // edx
  ULONGLONG v1017; // r10
  unsigned int v1018; // r9d
  int v1019; // r11d
  _DWORD *v1020; // r10
  UINT v1021; // r9d
  int v1022; // r10d
  UINT *v1023; // r10
  UINT v1024; // edx
  ULONGLONG v1025; // r10
  unsigned int v1026; // r9d
  int v1027; // r11d
  _DWORD *v1028; // r10
  _QWORD *v1029; // rax
  LPCWSTR v1030; // rcx
  UINT v1031; // ecx
  UINT v1032; // r9d
  NTSTATUS v1033; // ebx
  UINT v1034; // r9d
  UINT v1035; // ecx
  UINT v1036; // ebx
  HANDLE v1037; // rax
  WCHAR *v1038; // rax
  NTSTATUS v1039; // eax
  unsigned int v1040; // r10d
  const WCHAR *v1041; // rcx
  ULONGLONG v1042; // rcx
  NTSTATUS v1043; // eax
  const WCHAR *v1044; // r9
  int v1045; // ebx
  ULONGLONG v1046; // rbx
  ULONGLONG v1047; // rcx
  size_t v1048; // r10
  unsigned __int8 v1049; // al
  size_t v1050; // rdx
  int v1051; // r9d
  unsigned __int8 *v1052; // r11
  unsigned int v1053; // r8d
  unsigned int v1054; // edx
  UINT v1055; // ecx
  char v1056; // r9
  UINT v1057; // r14d
  UINT v1058; // esi
  int v1059; // r8d
  HANDLE v1060; // rax
  unsigned int v1061; // r9d
  unsigned int v1062; // ecx
  int v1063; // ebx
  _BYTE *v1064; // r14
  unsigned int v1065; // esi
  char v1066; // al
  _BYTE *v1067; // r10
  size_t v1068; // rdx
  unsigned __int8 *v1069; // r10
  int v1070; // edi
  size_t v1071; // r14
  UINT v1072; // r15d
  UINT v1073; // eax
  UINT v1074; // r12d
  int v1075; // ebx
  int v1076; // r11d
  int v1077; // edx
  UINT v1078; // r9d
  int v1079; // r10d
  int v1080; // r8d
  int v1081; // r9d
  UINT v1082; // edx
  int v1083; // r8d
  int v1084; // ecx
  int v1085; // edx
  UINT v1086; // r8d
  UINT v1087; // r9d
  int v1088; // edx
  unsigned int v1089; // r8d
  unsigned int v1090; // r9d
  int v1091; // edx
  int v1092; // r8d
  int v1093; // r9d
  int v1094; // edx
  int v1095; // r8d
  int v1096; // r9d
  int v1097; // r10d
  int v1098; // r8d
  unsigned int v1099; // edx
  int v1100; // r8d
  int v1101; // r9d
  WCHAR *v1102; // rdx
  const void *v1103; // rbx
  HANDLE v1104; // rax
  unsigned int *v1105; // rsi
  HANDLE v1106; // rax
  void *v1107; // rax
  HANDLE v1108; // rax
  _OWORD *v1109; // rax
  HANDLE v1110; // rax
  _QWORD *v1111; // rax
  int v1112; // ebx
  size_t v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  HANDLE v1116; // rax
  HANDLE v1117; // rax
  SIZE_T v1118; // r13
  HANDLE v1119; // rax
  _QWORD *v1120; // rdi
  HANDLE v1121; // rax
  HANDLE v1122; // rax
  HANDLE v1123; // rax
  HANDLE v1124; // rax
  ULONGLONG v1125; // r9
  UINT v1126; // edx
  NTSTATUS v1127; // ebx
  ULONGLONG v1128; // r11
  UINT v1129; // ebx
  HANDLE v1130; // rax
  _DWORD *v1131; // rax
  void *v1132; // rcx
  void *v1133; // r13
  ULONGLONG v1134; // rcx
  ULONGLONG v1135; // rcx
  HANDLE v1136; // rax
  NTSTATUS v1137; // eax
  UINT v1138; // ecx
  ULONGLONG v1139; // rcx
  unsigned int v1140; // r11d
  ULONGLONG v1141; // r10
  _DWORD *v1142; // rcx
  int v1143; // r11d
  UINT v1144; // r11d
  UINT v1145; // r11d
  UINT v1146; // r11d
  UINT v1147; // r10d
  UINT v1148; // edi
  HANDLE v1149; // rax
  ULONGLONG v1150; // rsi
  signed int v1151; // eax
  FARPROC v1152; // rax
  int v1153; // eax
  UINT v1154; // r9d
  void *v1155; // rdx
  void *v1156; // r11
  ULONGLONG v1157; // rax
  SIZE_T v1158; // rcx
  STRSAFE_PCNZWCH *v1159; // r13
  ULONGLONG v1160; // rdi
  NTSTATUS v1161; // ebx
  int v1162; // r9d
  void *v1163; // r11
  int v1164; // r9d
  int v1165; // r9d
  UINT v1166; // r10d
  UINT v1167; // r10d
  int v1168; // r9d
  int v1169; // r9d
  int v1170; // r9d
  int v1171; // r10d
  HANDLE v1172; // rax
  _DWORD *v1173; // rax
  _QWORD *v1174; // rdi
  size_t v1175; // rax
  unsigned int v1176; // ebx
  HANDLE v1177; // rax
  void *v1178; // rax
  size_t v1179; // rax
  unsigned int v1180; // ebx
  HANDLE v1181; // rax
  void *v1182; // rax
  size_t v1183; // rax
  unsigned int v1184; // ebx
  HANDLE v1185; // rax
  void *v1186; // rax
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  HANDLE v1189; // rax
  HANDLE v1190; // rax
  STRSAFE_PCNZWCH *v1191; // rax
  wchar_t *v1192; // rdi
  HANDLE v1193; // rax
  wchar_t *v1194; // rdi
  HANDLE v1195; // rax
  wchar_t *v1196; // rdi
  HANDLE v1197; // rax
  HANDLE v1198; // rax
  LPVOID v1199; // rax
  ULONGLONG v1200; // r10
  void *v1201; // rcx
  SIZE_T v1202; // r11
  ULONGLONG v1203; // rbx
  unsigned __int8 v1204; // dl
  void *v1205; // rsi
  ULONGLONG v1206; // r8
  int v1207; // r12d
  unsigned __int8 *v1208; // rdx
  ULONGLONG v1209; // r14
  int v1210; // r10d
  int v1211; // ecx
  UINT v1212; // r10d
  unsigned int v1213; // eax
  unsigned int v1214; // r9d
  UINT v1215; // ecx
  UINT v1216; // r11d
  size_t v1217; // rbx
  unsigned int v1218; // r14d
  size_t v1219; // r11
  int v1220; // r9d
  SIZE_T v1221; // rbx
  int v1222; // esi
  _BYTE *v1223; // r12
  int v1224; // r8d
  UINT v1225; // edx
  size_t v1226; // r15
  UINT v1227; // r11d
  unsigned __int8 *v1228; // r13
  int v1229; // edi
  int v1230; // ebx
  int v1231; // eax
  int v1232; // edi
  int v1233; // r10d
  int v1234; // ebx
  unsigned int v1235; // ecx
  int v1236; // r9d
  unsigned int v1237; // r10d
  UINT v1238; // r8d
  int v1239; // r9d
  unsigned int v1240; // ecx
  int v1241; // r8d
  UINT v1242; // r10d
  int v1243; // r11d
  UINT v1244; // r9d
  int v1245; // ecx
  UINT v1246; // r8d
  unsigned int v1247; // r9d
  UINT v1248; // ecx
  int v1249; // r8d
  UINT v1250; // r9d
  int v1251; // ecx
  int v1252; // r8d
  UINT v1253; // r9d
  UINT v1254; // ecx
  int v1255; // r8d
  UINT v1256; // r9d
  UINT v1257; // ecx
  UINT v1258; // r10d
  int v1259; // r9d
  void *v1260; // r10
  SIZE_T n; // rax
  ULONGLONG v1262; // r14
  NTSTATUS v1263; // ebx
  void *v1264; // r9
  void *v1265; // r10
  void *v1266; // r10
  void *v1267; // r11
  void *v1268; // rcx
  void *v1269; // r10
  ULONGLONG v1270; // rax
  ULONGLONG v1271; // r10
  void *v1272; // r14
  ULONGLONG v1273; // rdi
  void *v1274; // r11
  ULONGLONG v1275; // r10
  ULONGLONG v1276; // rcx
  UINT v1277; // eax
  UINT v1278; // ebx
  HANDLE v1279; // rax
  UINT v1280; // eax
  HANDLE v1281; // rax
  _QWORD *v1282; // rsi
  void *v1283; // r14
  HANDLE v1284; // rax
  void *v1285; // r14
  HANDLE v1286; // rax
  void *v1287; // r14
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  void *v1290; // rsi
  HANDLE v1291; // rax
  void *v1292; // rsi
  HANDLE v1293; // rax
  _QWORD *v1294; // rsi
  void *v1295; // r14
  HANDLE v1296; // rax
  void *v1297; // r14
  HANDLE v1298; // rax
  void *v1299; // r14
  HANDLE v1300; // rax
  HANDLE v1301; // rax
  void *v1302; // rsi
  HANDLE v1303; // rax
  bool v1304; // sf
  void *v1305; // rbx
  unsigned int v1306; // r14d
  ULONGLONG v1307; // r9
  int v1308; // r10d
  LPCWSTR v1309; // rax
  unsigned int *v1310; // r9
  int v1311; // r10d
  void *v1312; // rsi
  HANDLE v1313; // rax
  HANDLE v1314; // rax
  HANDLE v1315; // rax
  HANDLE v1316; // rax
  int v1317; // eax
  __int64 v1318; // rdi
  HMODULE *v1319; // rbx
  int v1320; // ebx
  int v1321; // ecx
  unsigned int *v1323; // [rsp+28h] [rbp-E0h]
  UINT v1324; // [rsp+68h] [rbp-A0h] BYREF
  UINT v1325; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v1326; // [rsp+70h] [rbp-98h]
  UINT puResult[2]; // [rsp+78h] [rbp-90h] BYREF
  UINT uAugend[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG m; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG ullAddend; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG ullAugend; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v1332; // [rsp+A0h] [rbp-68h]
  LPVOID lpMem; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v1334; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v1335; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v1336; // [rsp+C0h] [rbp-48h]
  UINT v1337[2]; // [rsp+C8h] [rbp-40h]
  SIZE_T dwBytes; // [rsp+D0h] [rbp-38h] BYREF
  UINT v1339[2]; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v1340; // [rsp+E0h] [rbp-28h] BYREF
  void *Src; // [rsp+E8h] [rbp-20h]
  UINT v1342[2]; // [rsp+F0h] [rbp-18h]
  ULONGLONG v1343; // [rsp+F8h] [rbp-10h]
  ULONGLONG v1344; // [rsp+100h] [rbp-8h]
  size_t pcchLength; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG Size; // [rsp+110h] [rbp+8h] BYREF
  LPCWSTR lpModuleName; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v1348; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v1349; // [rsp+128h] [rbp+20h]
  UINT uAddend[4]; // [rsp+130h] [rbp+28h] BYREF
  LPCWSTR Ptr; // [rsp+140h] [rbp+38h]
  size_t v1352; // [rsp+148h] [rbp+40h] BYREF
  ULONGLONG pullResult; // [rsp+150h] [rbp+48h] BYREF
  UINT v1354; // [rsp+158h] [rbp+50h]
  ULONGLONG v1355; // [rsp+160h] [rbp+58h] BYREF
  UINT v1356[4]; // [rsp+168h] [rbp+60h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+178h] [rbp+70h] BYREF
  void *v1358; // [rsp+180h] [rbp+78h]
  int v1359; // [rsp+188h] [rbp+80h]
  int v1360; // [rsp+18Ch] [rbp+84h]
  int v1361; // [rsp+190h] [rbp+88h]
  LPCWSTR v1362; // [rsp+198h] [rbp+90h]
  ULONGLONG v1363; // [rsp+1A0h] [rbp+98h] BYREF
  UINT v1364; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1365; // [rsp+1ACh] [rbp+A4h] BYREF
  UINT v1366; // [rsp+1B0h] [rbp+A8h] BYREF
  int v1367; // [rsp+1B4h] [rbp+ACh]
  UINT v1368; // [rsp+1B8h] [rbp+B0h] BYREF
  UINT v1369; // [rsp+1BCh] [rbp+B4h]
  __int128 v1370; // [rsp+1C0h] [rbp+B8h]
  int v1371; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1372; // [rsp+1D4h] [rbp+CCh] BYREF
  UINT v1373; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v1374; // [rsp+1DCh] [rbp+D4h] BYREF
  unsigned int v1375; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v1376; // [rsp+1E4h] [rbp+DCh] BYREF
  UINT v1377; // [rsp+1E8h] [rbp+E0h]
  void *v1378; // [rsp+1F0h] [rbp+E8h] BYREF
  void *v1379; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v1380; // [rsp+200h] [rbp+F8h]
  int Buffer; // [rsp+204h] [rbp+FCh] BYREF
  UINT v1382; // [rsp+208h] [rbp+100h] BYREF
  LPVOID v1383; // [rsp+210h] [rbp+108h]
  LPVOID v1384; // [rsp+218h] [rbp+110h]
  __int64 v1385; // [rsp+220h] [rbp+118h]
  void *v1386; // [rsp+228h] [rbp+120h] BYREF
  HMODULE phModule; // [rsp+230h] [rbp+128h] BYREF
  HMODULE hModule; // [rsp+238h] [rbp+130h] BYREF
  __int128 v1389; // [rsp+240h] [rbp+138h] BYREF
  __int128 v1390; // [rsp+250h] [rbp+148h]
  __int128 v1391; // [rsp+260h] [rbp+158h] BYREF
  __int128 v1392; // [rsp+270h] [rbp+168h]
  __int64 v1393; // [rsp+280h] [rbp+178h] BYREF
  __int64 v1394; // [rsp+288h] [rbp+180h] BYREF
  __int64 v1395; // [rsp+290h] [rbp+188h] BYREF
  __int128 v1396; // [rsp+298h] [rbp+190h] BYREF
  __int64 v1397; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v1398[15]; // [rsp+2B0h] [rbp+1A8h] BYREF
  _OWORD v1399[3]; // [rsp+328h] [rbp+220h] BYREF
  __int64 v1400; // [rsp+358h] [rbp+250h] BYREF
  char v1401[152]; // [rsp+360h] [rbp+258h] BYREF
  UINT v1402; // [rsp+3F8h] [rbp+2F0h] BYREF
  UINT v1403; // [rsp+3FCh] [rbp+2F4h]
  void *v1404; // [rsp+400h] [rbp+2F8h]
  void *v1405; // [rsp+408h] [rbp+300h]
  void *v1406; // [rsp+410h] [rbp+308h]
  const WCHAR *v1407; // [rsp+418h] [rbp+310h]
  const WCHAR *v1408; // [rsp+420h] [rbp+318h]
  __int64 v1409; // [rsp+428h] [rbp+320h]
  int v1410; // [rsp+430h] [rbp+328h]
  __m128i v1411; // [rsp+434h] [rbp+32Ch] BYREF
  __m128i v1412; // [rsp+444h] [rbp+33Ch] BYREF
  unsigned int v1413; // [rsp+454h] [rbp+34Ch] BYREF
  unsigned int v1414; // [rsp+458h] [rbp+350h]
  unsigned __int32 v1415; // [rsp+45Ch] [rbp+354h]
  unsigned int v1416; // [rsp+460h] [rbp+358h]
  int v1417; // [rsp+468h] [rbp+360h] BYREF
  _DWORD v1418[3]; // [rsp+46Ch] [rbp+364h] BYREF
  __int16 v1419; // [rsp+47Ah] [rbp+372h]
  __int64 v1420; // [rsp+480h] [rbp+378h]
  int v1421; // [rsp+4D8h] [rbp+3D0h] BYREF
  _DWORD v1422[5]; // [rsp+4DCh] [rbp+3D4h] BYREF
  const WCHAR *v1423; // [rsp+4F0h] [rbp+3E8h]
  int v1424; // [rsp+548h] [rbp+440h] BYREF
  _DWORD v1425[5]; // [rsp+54Ch] [rbp+444h] BYREF
  ULONGLONG v1426; // [rsp+560h] [rbp+458h]
  int v1427; // [rsp+5B8h] [rbp+4B0h] BYREF
  _DWORD v1428[5]; // [rsp+5BCh] [rbp+4B4h] BYREF
  const WCHAR *v1429; // [rsp+5D0h] [rbp+4C8h]
  int v1430; // [rsp+628h] [rbp+520h] BYREF
  _DWORD v1431[5]; // [rsp+62Ch] [rbp+524h] BYREF
  const WCHAR *v1432; // [rsp+640h] [rbp+538h]
  int v1433; // [rsp+698h] [rbp+590h] BYREF
  char v1434[20]; // [rsp+69Ch] [rbp+594h] BYREF
  ULONGLONG v1435; // [rsp+6B0h] [rbp+5A8h]
  int v1436; // [rsp+708h] [rbp+600h] BYREF
  char v1437[20]; // [rsp+70Ch] [rbp+604h] BYREF
  ULONGLONG v1438; // [rsp+720h] [rbp+618h]
  int v1439; // [rsp+778h] [rbp+670h] BYREF
  char v1440[20]; // [rsp+77Ch] [rbp+674h] BYREF
  ULONGLONG v1441; // [rsp+790h] [rbp+688h]
  int v1442; // [rsp+7E8h] [rbp+6E0h] BYREF
  char v1443[20]; // [rsp+7ECh] [rbp+6E4h] BYREF
  ULONGLONG v1444; // [rsp+800h] [rbp+6F8h]
  __int128 v1445; // [rsp+858h] [rbp+750h] BYREF
  __int128 v1446; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1447; // [rsp+878h] [rbp+770h] BYREF
  __int128 v1448; // [rsp+888h] [rbp+780h] BYREF
  __int64 v1449; // [rsp+898h] [rbp+790h] BYREF
  unsigned __int32 v1450; // [rsp+8A0h] [rbp+798h]
  int v1451; // [rsp+8A4h] [rbp+79Ch]
  _DWORD v1452[12]; // [rsp+8A8h] [rbp+7A0h] BYREF
  __int128 v1453; // [rsp+8D8h] [rbp+7D0h] BYREF
  __int128 v1454; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int64 v1455; // [rsp+8F8h] [rbp+7F0h]
  _OWORD v1456[2]; // [rsp+900h] [rbp+7F8h] BYREF
  __int64 v1457; // [rsp+920h] [rbp+818h]
  int v1458; // [rsp+928h] [rbp+820h]
  _OWORD v1459[2]; // [rsp+930h] [rbp+828h] BYREF
  __int64 v1460; // [rsp+950h] [rbp+848h]
  int v1461; // [rsp+958h] [rbp+850h]
  _OWORD v1462[2]; // [rsp+960h] [rbp+858h] BYREF
  __int64 v1463; // [rsp+980h] [rbp+878h]
  int v1464; // [rsp+988h] [rbp+880h]
  _OWORD v1465[2]; // [rsp+990h] [rbp+888h] BYREF
  __int64 v1466; // [rsp+9B0h] [rbp+8A8h]
  int v1467; // [rsp+9B8h] [rbp+8B0h]
  __int128 v1468; // [rsp+9C0h] [rbp+8B8h] BYREF
  __int128 v1469; // [rsp+9D0h] [rbp+8C8h] BYREF
  __int64 v1470; // [rsp+9E0h] [rbp+8D8h]
  _OWORD v1471[2]; // [rsp+9E8h] [rbp+8E0h] BYREF
  _DWORD v1472[6]; // [rsp+A08h] [rbp+900h] BYREF
  char v1473; // [rsp+A22h] [rbp+91Ah]
  unsigned __int16 v1474[34]; // [rsp+A24h] [rbp+91Ch] BYREF
  _DWORD v1475[6]; // [rsp+A68h] [rbp+960h] BYREF
  char v1476; // [rsp+A82h] [rbp+97Ah]
  unsigned __int16 v1477[34]; // [rsp+A84h] [rbp+97Ch] BYREF
  _DWORD v1478[6]; // [rsp+AC8h] [rbp+9C0h] BYREF
  char v1479; // [rsp+AE2h] [rbp+9DAh]
  unsigned __int16 v1480[34]; // [rsp+AE4h] [rbp+9DCh] BYREF
  _BYTE v1481[68]; // [rsp+B28h] [rbp+A20h] BYREF
  __int16 v1482; // [rsp+B6Ch] [rbp+A64h]
  unsigned __int16 v1483; // [rsp+BCEh] [rbp+AC6h]
  int v1484; // [rsp+BD4h] [rbp+ACCh]
  int v1485; // [rsp+BD8h] [rbp+AD0h]
  int v1486; // [rsp+C08h] [rbp+B00h] BYREF
  __int128 v1487; // [rsp+C10h] [rbp+B08h]
  __int128 v1488; // [rsp+C20h] [rbp+B18h]
  __int128 v1489; // [rsp+C30h] [rbp+B28h]
  __int64 v1490; // [rsp+C40h] [rbp+B38h]
  _BYTE v1491[176]; // [rsp+C48h] [rbp+B40h] BYREF
  WCHAR Filename[264]; // [rsp+CF8h] [rbp+BF0h] BYREF

  v0 = 0;
  v1371 = 0;
  v1325 = 0;
  v1386 = 0LL;
  v1360 = 0;
  v1369 = 0;
  v1379 = 0LL;
  v1361 = 0;
  while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
  {
    ;
  }
  v1 = dword_18004A6C8;
  v1367 = -1;
  if ( dword_18004A6C8 )
  {
    goto LABEL_45;
  }
  v1359 = 0;
  v2 = (const WCHAR *)MemoryAlloc(0x338uLL);
  lpModuleName = v2;
  if ( !v2 )
  {
    goto LABEL_11;
  }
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
  {
    v41 ^= *((_BYTE *)lpModuleName + v40++);
  }
  while ( v40 < 0x338 );
  if ( v41 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18004A030, 0, 0x60uLL);
    v46 = (WCHAR *)v39;
    if ( !*(_BYTE *)v39 )
    {
      goto LABEL_42;
    }
    while ( 1 )
    {
      v47 = v39;
      v48 = -1LL;
      do
      {
        ++v48;
      }
      while ( v39[v48] );
      v49 = &v39[v48];
      v50 = (HMODULE *)((char *)&unk_18004A030 + 24 * v43);
      if ( !GetModuleHandleExW(0, v47, v50) )
      {
        break;
      }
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
          {
            ++v57;
          }
          while ( *((_BYTE *)v39 + v57) );
          v39 = (LPCWSTR)((char *)v39 + v57 + 1);
          if ( v42 < 0 )
          {
            v59 = v1359;
          }
          else
          {
            ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v55), v56);
            if ( !ProcAddress )
            {
              goto LABEL_41;
            }
            v59 = v1359;
            v55 = v43;
            off_180049000[v1359] = ProcAddress;
          }
          ++v54;
          v1359 = v59 + 1;
        }
        while ( v54 < v53 );
      }
      ++v43;
      if ( !*(_BYTE *)v39 )
      {
        goto LABEL_41;
      }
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
    {
      goto LABEL_11;
    }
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
    {
      FreeLibrary(*v45);
    }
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
  {
    goto LABEL_97;
  }
  lpModuleName = (LPCWSTR)off_180049110[0]();
  if ( !lpModuleName )
  {
    GetLastError();
LABEL_103:
    v1361 = 0;
    goto LABEL_104;
  }
  v65 = 0LL;
  v1375 = 0;
  ullAugend = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  for ( i = 0LL; ; i = v65 )
  {
    if ( v66 )
    {
      i = v67;
    }
    v1323 = &v1375;
    if ( (unsigned int)off_180049130() )
    {
      ullAugend = 0LL;
      v61 = i;
      goto LABEL_64;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( v65 )
    {
      goto LABEL_58;
    }
    v65 = (wchar_t *)MemoryAlloc(v1375);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
    ullAugend = (ULONGLONG)v65;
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
  {
    v64 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v64 = LastError;
  }
LABEL_64:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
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
      {
        v64 = (unsigned __int16)v72 | 0x80070000;
      }
      if ( v64 >= 0 )
      {
        v64 = -2147467259;
      }
      goto LABEL_100;
    }
    v73 = 0LL;
    v1374 = 0;
    ullAugend = 0LL;
    v64 = 0;
    v74 = 0LL;
    v75 = 0LL;
    for ( j = 0LL; ; j = v73 )
    {
      if ( v74 )
      {
        j = v75;
      }
      v1323 = &v1374;
      if ( (unsigned int)off_180049130() )
      {
        ullAugend = 0LL;
        v62 = j;
        goto LABEL_85;
      }
      v77 = GetLastError();
      if ( v77 != 122 )
      {
        break;
      }
      if ( v73 )
      {
        goto LABEL_79;
      }
      v73 = MemoryAlloc(v1374);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
      ullAugend = (ULONGLONG)v73;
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
    {
      v64 = (unsigned __int16)v77 | 0x80070000;
    }
    else
    {
      v64 = v77;
    }
LABEL_85:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
    if ( v64 < 0 )
    {
      goto LABEL_98;
    }
    if ( v61 && !wcscmp_0(v61, L"WinSta0") && v62 && !wcscmp_0((const wchar_t *)v62, L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        v79 = GetLastError();
        v64 = v79;
        if ( v79 > 0 )
        {
          v64 = (unsigned __int16)v79 | 0x80070000;
        }
        if ( v64 >= 0 )
        {
          v64 = -2147467259;
        }
LABEL_99:
        MemoryFree(v62);
        goto LABEL_100;
      }
      if ( (Buffer & 0xF) == 0 )
      {
        v63 = 1;
      }
    }
LABEL_97:
    v1361 = v63;
LABEL_98:
    if ( !v62 )
    {
      goto LABEL_100;
    }
    goto LABEL_99;
  }
LABEL_100:
  if ( v61 )
  {
    MemoryFree(v61);
  }
  if ( v64 < 0 )
  {
    goto LABEL_103;
  }
LABEL_104:
  v80 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1379, v80);
  Ptr = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1379);
  if ( !Ptr )
  {
    v81 = -2147024882;
    v82 = 0;
    goto LABEL_1540;
  }
  v1342[0] = 0;
  *(_OWORD *)uAddend = 0LL;
  v83 = 0LL;
  v1354 = 0;
  v1334 = 0LL;
  v84 = GetProcessHeap();
  v85 = HeapAlloc(v84, 8u, 0xA0uLL);
  v1359 = 56;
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
  uAugend[0] = 0;
  puResult[0] = 0;
  v1324 = RtlUIntAdd(4u, 4u, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    v83 = v89;
    v93 = v86;
    goto LABEL_581;
  }
  v90 = RtlUIntAdd(0, puResult[0], uAugend);
  v81 = v90 | 0x10000000;
  v83 = v92;
  v1324 = v90 | 0x10000000;
  v93 = v86;
  if ( v90 < 0 )
  {
    goto LABEL_581;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v91, 0xA0u, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v94 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v96 | v94;
  v1324 = v96 | v94;
  if ( (v96 | v94) < 0 )
  {
    goto LABEL_581;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v95, v95 + 4, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v97 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v99 | v97;
  v1324 = v99 | v97;
  if ( (v99 | v97) < 0 )
  {
    goto LABEL_581;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v98, v98 + 4, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v100 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v103 | v100;
  v1324 = v103 | v100;
  if ( (v103 | v100) < 0 )
  {
    goto LABEL_581;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(v102, v101, &pcchLength) < 0 )
  {
LABEL_117:
    v81 = -1073741762;
LABEL_580:
    v1324 = v81;
    goto LABEL_581;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v104, 2 * (pcchLength + 1), puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v105 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v105 | 0x10000000;
  v1324 = v105 | 0x10000000;
  if ( v105 < 0 )
  {
    goto LABEL_581;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v106, v106, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v107 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v109 | v107;
  v1324 = v109 | v107;
  if ( (v109 | v107) < 0 )
  {
    goto LABEL_581;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v108, v108, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v110 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v111 | v110;
  v1324 = v111 | v110;
  if ( (v111 | v110) < 0 )
  {
    goto LABEL_581;
  }
  uAddend[1] = uAugend[0];
  v112 = uAugend[0];
  v113 = GetProcessHeap();
  v114 = HeapAlloc(v113, 8u, v112);
  if ( !v114 )
  {
LABEL_579:
    v81 = -1073741801;
    goto LABEL_580;
  }
  *(_QWORD *)&uAddend[2] = v114;
  LODWORD(pullResult) = 0;
  v1352 = 0LL;
  uAddend[0] = 0;
  lpMem = v114;
  ullAddend = (ULONGLONG)v83;
  v1335 = (ULONGLONG)v93;
  v1324 = RtlULongLongAdd((ULONGLONG)v114, 4uLL, &pullResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  if ( v116 + 2 > (_DWORD *)((char *)v116 + uAddend[1]) )
  {
    goto LABEL_127;
  }
  v117 = (_DWORD *)pullResult;
  *v116 = 4;
  *v117 = 0;
  LODWORD(pullResult) = 0;
  v118 = uAddend[0] + 1;
  v1352 = 0LL;
  ++uAddend[0];
  if ( v93 )
  {
    if ( !v115 )
    {
      goto LABEL_519;
    }
  }
  else if ( v115 )
  {
    goto LABEL_519;
  }
  if ( *(_QWORD *)&uAddend[2] )
  {
    v121 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1340) = 0;
    if ( v118 )
    {
      do
      {
        v122 = *v121;
        puResult[0] = 0;
        v1324 = RtlUIntAdd(4u, v122, puResult);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v1324 = RtlULongLongAdd(v123, puResult[0], &ullAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v121 = (UINT *)ullAugend;
        LODWORD(v1340) = v1340 + 1;
      }
      while ( (unsigned int)v1340 < v124 );
      ullAddend = (ULONGLONG)v83;
      v1335 = (ULONGLONG)v93;
    }
    v1324 = RtlULongLongAdd((ULONGLONG)v121, 4uLL, &pullResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    if ( (unsigned __int64)v126 + v125 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_127;
    }
    *v126 = v125;
    if ( v93 )
    {
      memcpy_0((void *)pullResult, v93, v125);
    }
    v120 = uAddend[0] + 1;
  }
  else
  {
    puResult[0] = 0;
    v1324 = RtlUIntAdd(4u, v115, puResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    v1324 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    v120 = v119 + uAddend[0];
  }
  uAddend[0] = v120;
  LODWORD(pullResult) = 0;
  v1352 = 0LL;
  if ( !v83 )
  {
    goto LABEL_519;
  }
  if ( *(_QWORD *)&uAddend[2] )
  {
    v127 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    if ( v120 )
    {
      do
      {
        v128 = *v127;
        puResult[0] = 0;
        v1324 = RtlUIntAdd(4u, v128, puResult);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v1324 = RtlULongLongAdd(v129, puResult[0], &ullAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v127 = (UINT *)ullAugend;
      }
      while ( v131 + 1 < v130 );
      ullAddend = (ULONGLONG)v83;
      v1335 = (ULONGLONG)v93;
    }
    v1324 = RtlULongLongAdd((ULONGLONG)v127, 4uLL, &pullResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    if ( (unsigned __int64)(v132 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_127;
    }
    *v132 = 8;
    memcpy_0((void *)pullResult, v83, 8uLL);
  }
  else
  {
    puResult[0] = 0;
    v1324 = RtlUIntAdd(4u, 8u, puResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    v1324 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
  }
  v133 = 1;
  LODWORD(pullResult) = 0;
  v134 = uAddend[0] + 1;
  v1352 = 0LL;
  ++uAddend[0];
  if ( *(_QWORD *)&uAddend[2] )
  {
    v137 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1340) = 0;
    if ( v134 )
    {
      do
      {
        v138 = *v137;
        puResult[0] = 0;
        v1324 = RtlUIntAdd(4u, v138, puResult);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v1324 = RtlULongLongAdd(v139, puResult[0], &ullAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v137 = (UINT *)ullAugend;
        LODWORD(v1340) = v1340 + 1;
      }
      while ( (unsigned int)v1340 < v140 );
      ullAddend = (ULONGLONG)v83;
      v1335 = (ULONGLONG)v93;
    }
    v1324 = RtlULongLongAdd((ULONGLONG)v137, 4uLL, &pullResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    if ( (unsigned __int64)(v141 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_127;
    }
    v142 = (_QWORD *)pullResult;
    v133 = 1;
    v136 = psz;
    *v141 = 8;
    *v142 = v136;
  }
  else
  {
    puResult[0] = 0;
    v1324 = RtlUIntAdd(4u, 8u, puResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    v1324 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
  }
  ullAugend = 0LL;
  ++uAddend[0];
  if ( StringCchLengthW(v136, v135, &ullAugend) < 0 )
  {
    goto LABEL_117;
  }
  v1324 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_189;
  }
  LODWORD(pullResult) = 0;
  v1352 = 0LL;
  if ( !(2 * (_DWORD)ullAugend) )
  {
    v81 = -1073741811;
    goto LABEL_188;
  }
  if ( *(_QWORD *)&uAddend[2] )
  {
    v145 = *(UINT **)&uAddend[2];
    v146 = 0;
    ullAugend = *(_QWORD *)&uAddend[2];
    if ( v143 )
    {
      do
      {
        v147 = *v145;
        puResult[0] = 0;
        v1324 = RtlUIntAdd(4u, v147, puResult);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_185;
        }
        v1324 = RtlULongLongAdd(v148, puResult[0], &ullAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_185;
        }
        v145 = (UINT *)ullAugend;
      }
      while ( ++v146 < v143 );
    }
    v1324 = RtlULongLongAdd((ULONGLONG)v145, 4uLL, &pullResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
LABEL_185:
      v133 = 1;
      goto LABEL_189;
    }
    if ( (unsigned __int64)v149 + v150 + 4 <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v151 = (void *)pullResult;
      *v149 = v150;
      memcpy_0(v151, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v150);
      v133 = 1;
      v143 = ++uAddend[0];
      goto LABEL_189;
    }
    v81 = -1073741789;
    v133 = 1;
LABEL_188:
    v1324 = v81;
    goto LABEL_189;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(4u, 2 * ullAugend, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) == 0 )
  {
    v144 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v143 = uAddend[0];
    v81 = v144;
    v1324 = v144;
    if ( v144 >= 0 )
    {
      v143 = uAddend[0] + 1;
      v1324 = 0;
      ++uAddend[0];
      v81 = 0;
    }
  }
LABEL_189:
  if ( v81 < 0 )
  {
    goto LABEL_581;
  }
  LODWORD(pullResult) = 0;
  v1352 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v153 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1340) = 0;
    if ( v143 )
    {
      do
      {
        v154 = *v153;
        puResult[0] = 0;
        v1324 = RtlUIntAdd(4u, v154, puResult);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v1324 = RtlULongLongAdd(v155, puResult[0], &ullAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v153 = (UINT *)ullAugend;
        LODWORD(v1340) = v1340 + 1;
      }
      while ( (unsigned int)v1340 < v156 );
      ullAddend = (ULONGLONG)v83;
      v1335 = (ULONGLONG)v93;
    }
    v1324 = RtlULongLongAdd((ULONGLONG)v153, 4uLL, &pullResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    if ( (unsigned __int64)(v157 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_127;
    }
    v158 = (_DWORD *)pullResult;
    v133 = v152 - 3;
    v159 = v1361;
    *v157 = v152;
    *v158 = v159;
  }
  else
  {
    puResult[0] = 0;
    v1324 = RtlUIntAdd(4u, 4u, puResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    v1324 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
  }
  v160 = v133 + uAddend[0];
  LODWORD(pullResult) = 0;
  uAddend[0] += v133;
  v1352 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v162 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1340) = 0;
    if ( v160 )
    {
      do
      {
        v163 = *v162;
        puResult[0] = 0;
        v1324 = RtlUIntAdd(4u, v163, puResult);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v1324 = RtlULongLongAdd(v164, puResult[0], &ullAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_581;
        }
        v162 = (UINT *)ullAugend;
        LODWORD(v1340) = v1340 + 1;
      }
      while ( (unsigned int)v1340 < v165 );
      ullAddend = (ULONGLONG)v83;
      v152 = 4LL;
      v1335 = (ULONGLONG)v93;
    }
    v1324 = RtlULongLongAdd((ULONGLONG)v162, v152, &pullResult);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      goto LABEL_581;
    }
    if ( (unsigned __int64)(v166 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v167 = (_DWORD *)pullResult;
      *v166 = v161;
      *v167 = v161;
      ++uAddend[0];
      goto LABEL_214;
    }
LABEL_127:
    v81 = -1073741789;
    goto LABEL_580;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v152, v152, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v1324 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  uAddend[0] += v133;
LABEL_214:
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v161, v161, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  uAugend[0] = puResult[0];
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v168, 8u, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v1324 = RtlUIntAdd(v169, puResult[0], uAugend);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_226;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v170, v170, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v1324 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_226;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v171, v171, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v1324 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_226;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v172, v172, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v1324 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_226;
  }
  puResult[0] = 0;
  v1324 = RtlUIntAdd(v173, v173, puResult);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    goto LABEL_581;
  }
  v1324 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
LABEL_226:
    if ( v81 < 0 )
    {
      goto LABEL_581;
    }
  }
  else
  {
    v1342[0] = uAugend[0];
  }
  v174 = 0LL;
  v1336 = 0LL;
  lpMem = 0LL;
  v1332 = 0LL;
  LODWORD(v1340) = 0;
  v1344 = 0LL;
  v1343 = 0LL;
  v1349 = 0LL;
  lpModuleName = (LPCWSTR)__rdtsc();
  v1364 = 8;
  v176 = RtlUIntAdd(8u, uAddend[1], &v1364);
  if ( v176 < 0 )
  {
LABEL_234:
    v81 = v176 | 0x10000000;
    v1324 = v81;
    if ( v81 < 0 )
    {
      goto LABEL_312;
    }
    ullAugend = 0LL;
    if ( !v174 )
    {
      v81 = -805306355;
      goto LABEL_580;
    }
    v187 = v175;
    pcchLength = v175;
    if ( !v175 || (dwBytes = v175 + 8LL, (Src = MemoryAlloc(dwBytes)) == 0LL) )
    {
      v81 = -805306367;
      v278 = 0LL;
      v1324 = -805306367;
      goto LABEL_341;
    }
    v188 = 0;
    v189 = 0LL;
    LOBYTE(v1326) = 0;
    if ( v187 )
    {
      do
      {
        v188 ^= v174[v189++];
      }
      while ( v189 < v187 );
      LOBYTE(v1326) = v188;
    }
    v190 = (ULONGLONG)Src;
    m = (ULONGLONG)Src;
    *(_QWORD *)v1339 = 0xC81ECB17B1B54A58uLL;
    v191 = -1;
    uAugend[0] = 0;
    v1324 = 0;
    v192 = v174;
    v193 = 0;
    v194 = v187 & 7;
    if ( (v187 & 7) != 0 )
    {
      v1324 = 0;
      uAugend[0] = 0;
      v195 = 56;
      v196 = 0;
      do
      {
        v197 = *v192;
        if ( v193 >= 4 )
        {
          v198 = (v197 << v195) | uAugend[0];
          uAugend[0] = v198;
        }
        else
        {
          v198 = uAugend[0];
          v196 |= v197 << (v195 - 32);
        }
        ++v192;
        ++v193;
        v195 -= 8;
      }
      while ( (int)v193 < v194 );
      v188 = v1326;
      v1324 = v196;
      lpMem = v174;
      ullAddend = (ULONGLONG)v83;
      v1335 = (ULONGLONG)v93;
      v1337[0] = 0;
      v193 = v196 ^ 0xB17A307A;
      v199 = v198 ^ 0x42F6B18D;
      v200 = v196 ^ 0xB17A307A;
      v201 = v199;
      if ( (v187 & 7) != 0 )
      {
        v202 = (_BYTE *)m;
        do
        {
          if ( v1337[0] >= 4 )
          {
            v201 = __ROR4__(v201, 24);
            v203 = v201;
          }
          else
          {
            v200 = __ROR4__(v200, 24);
            v203 = v200;
          }
          ++v1337[0];
          v204 = v202 + 1;
          *v202++ = v203;
        }
        while ( (int)v1337[0] < v194 );
        v190 = (ULONGLONG)v204;
        v187 = pcchLength;
        m = v190;
      }
      else
      {
        v190 = m;
      }
      if ( (unsigned int)v194 <= 4 )
      {
        v191 = 0;
        if ( (unsigned int)v194 >= 4 )
        {
          goto LABEL_263;
        }
        v193 = v193 >> (8 * (4 - v194)) << (8 * (4 - v194));
      }
      else
      {
        v191 = v199 >> (8 * (8 - v194)) << (8 * (8 - v194));
      }
      v190 = m;
    }
LABEL_263:
    if ( v187 >> 3 )
    {
      v205 = (_BYTE *)(v190 + 7);
      v206 = LOWORD(v1339[1]);
      v207 = (LPCWSTR)(v192 + 2);
      v208 = uAugend[0];
      v209 = v187 >> 3;
      v210 = v1324;
      puResult[0] = HIWORD(v1339[0]);
      do
      {
        v211 = *((unsigned __int8 *)v207 + 1) | ((*(unsigned __int8 *)v207 | ((*((unsigned __int8 *)v207 - 1) | (*((unsigned __int8 *)v207 - 2) << 8)) << 8)) << 8);
        v212 = *((unsigned __int8 *)v207 + 5) | ((*((unsigned __int8 *)v207 + 4) | ((*((unsigned __int8 *)v207 + 3) | (*((unsigned __int8 *)v207 + 2) << 8)) << 8)) << 8);
        lpModuleName = v207 + 4;
        v213 = v191 ^ v212;
        v214 = v193 ^ v1339[1] ^ v211 ^ ((v191 ^ v212) - 19032);
        v215 = v213 ^ (__ROR4__(v214, 7) + HIWORD(v1339[0]) * __ROR4__(v214 ^ v1339[1], 15));
        v216 = v214 ^ (v206 * __ROR4__(v215 - 1313519016, 9) - __ROR4__(v215, 10));
        v217 = v215 ^ (__ROR4__(v216, 27) + HIWORD(v1339[1]) * __ROR4__(v216 ^ v206, 28));
        v218 = v216 ^ (v1339[1] - (v217 ^ 0xB1B54A58));
        v219 = v217 ^ (HIWORD(v1339[0]) * (v218 - 19032) - (v218 >> 6));
        v220 = v218 ^ (19032 * (v206 ^ __ROR4__(v219, 15)));
        v221 = v219 ^ (v206 * (HIWORD(v1339[1]) + __ROR4__(~v220, 3)));
        v222 = v220 ^ (v221 - 19032 - v1339[1]);
        v223 = v221 ^ (puResult[0] * (v222 ^ HIWORD(v1339[1]))) ^ __ROR4__(v222, 10);
        v224 = v222 ^ __ROR4__(v223, 3) ^ (v206 * __ROR4__(v223 ^ 0x4A58, 26));
        v225 = v223 ^ (19032 * (__ROR4__(v224, 15) - HIWORD(v1339[1])));
        v226 = v224 ^ (19032 * (HIWORD(v1339[1]) ^ v225)) ^ ((v225 ^ (v225 >> 14)) >> 1) ^ (19032
                                                                                          * ((8 * (v225 - v206)) | ((v225 - v206) >> 29)));
        v227 = v225 ^ (HIWORD(v1339[0]) * (v226 - v206) - (v226 >> 13));
        v228 = v226 ^ __ROR4__(v227, 11) ^ (v206 * __ROR4__(-1313519016 - v227, 9));
        v229 = v227 ^ (v228 - HIWORD(v1339[1]) + 1313519016);
        v230 = v228 ^ (19032 * (v229 ^ HIWORD(v1339[0])) - __ROR4__(v229, 7));
        v231 = v229 ^ (HIWORD(v1339[0]) * __ROR4__(HIWORD(v1339[1]) ^ v230, 28) - __ROR4__(v230, 16));
        v232 = v230 ^ (__ROR4__(v231, 4) + v206 * __ROR4__(-1313519016 - v231, 10));
        v233 = v231 ^ __ROR4__(v232, 9) ^ (HIWORD(v1339[1]) * __ROR4__(v232 + 1313519016, 4));
        v234 = v232 ^ (19032 * __ROR4__(v233 ^ v1339[1], 24) - __ROR4__(v233, 30));
        v235 = v233 ^ (HIWORD(v1339[0]) * __ROR4__(v1339[1] - v234, 11) - __ROR4__(v234, 12));
        v236 = v234 ^ (v235 >> 8) ^ (v206 * (HIWORD(v1339[0]) ^ v235));
        v193 = v210 ^ v236;
        v237 = v236 ^ v1339[1] ^ 0xB1B54A58;
        *(v205 - 4) = v210 ^ v236;
        v238 = v235 ^ v237;
        v207 = lpModuleName;
        v191 = v208 ^ v238;
        *v205 = v191;
        LOBYTE(v220) = __ROR4__(v210 ^ v236, 8);
        v210 = v211;
        *(v205 - 5) = v220;
        v205 += 8;
        v208 = v212;
        *(v205 - 9) = __ROR4__(v191, 8);
        *(v205 - 14) = __ROR4__(v193, 16);
        *(v205 - 10) = __ROR4__(v191, 16);
        *(v205 - 15) = __ROR4__(v193, 24);
        *(v205 - 11) = __ROR4__(v191, 24);
        --v209;
      }
      while ( v209 );
      v188 = v1326;
      v93 = (void *)v1335;
      v0 = 0;
      v83 = (void *)ullAddend;
      v174 = (unsigned __int8 *)lpMem;
      v187 = pcchLength;
    }
    *(_QWORD *)((char *)Src + v187) = v188;
    v239 = GetProcessHeap();
    lpMem = HeapAlloc(v239, 8u, 0x30uLL);
    v240 = lpMem;
    if ( lpMem )
    {
      *(_DWORD *)lpMem = dwBytes;
      v241 = GetProcessHeap();
      v242 = HeapAlloc(v241, 8u, (unsigned int)dwBytes);
      if ( v242 )
      {
        v240[1] = v242;
        memcpy_0(v242, Src, (unsigned int)dwBytes);
        *((_DWORD *)v240 + 4) = 160;
        v244 = GetProcessHeap();
        v245 = HeapAlloc(v244, 8u, 0xA0uLL);
        if ( v245 )
        {
          v240[3] = v245;
          *v245 = xmmword_1800494D0[0];
          v245[1] = xmmword_1800494D0[1];
          v245[2] = xmmword_1800494D0[2];
          v245[3] = xmmword_1800494D0[3];
          v245[4] = xmmword_1800494D0[4];
          v245[5] = xmmword_1800494D0[5];
          v245[6] = xmmword_1800494D0[6];
          v245[7] = xmmword_1800494D0[7];
          v245[8] = xmmword_1800494D0[8];
          v245[9] = xmmword_1800494D0[9];
          *((_DWORD *)v240 + 8) = 8;
          v246 = GetProcessHeap();
          v247 = HeapAlloc(v246, 8u, 8uLL);
          if ( v247 )
          {
            v240[5] = v247;
            *v247 = qword_180049570;
            v254 = v240;
            v248 = 0;
            v1336 = v254;
            ullAugend = 0LL;
            goto LABEL_282;
          }
        }
        v243 = lpMem;
      }
      else
      {
        v243 = v240;
      }
      v248 = -1073741801;
      v249 = (const WCHAR *)*((_QWORD *)v243 + 1);
      ullAugend = 0LL;
      lpModuleName = v249;
      if ( v249 )
      {
        v250 = GetProcessHeap();
        HeapFree(v250, 0, (LPVOID)lpModuleName);
        v243 = lpMem;
        *((_QWORD *)lpMem + 1) = 0LL;
      }
      lpModuleName = (LPCWSTR)*((_QWORD *)v243 + 3);
      if ( lpModuleName )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, (LPVOID)lpModuleName);
        v243 = lpMem;
        *((_QWORD *)lpMem + 3) = 0LL;
      }
      lpModuleName = (LPCWSTR)*((_QWORD *)v243 + 5);
      if ( lpModuleName )
      {
        v252 = GetProcessHeap();
        HeapFree(v252, 0, (LPVOID)lpModuleName);
        *((_QWORD *)lpMem + 5) = 0LL;
      }
      v253 = GetProcessHeap();
      HeapFree(v253, 0, lpMem);
    }
    else
    {
      v248 = -1073741801;
    }
LABEL_282:
    *(_QWORD *)puResult = v93;
    v255 = (ULONGLONG)v83;
    lpMem = v83;
    v256 = (UINT *)v1336;
    m = (ULONGLONG)v174;
    v257 = GetProcessHeap();
    HeapFree(v257, 0, Src);
    v258 = ullAugend;
    if ( ullAugend )
    {
      lpModuleName = *(LPCWSTR *)(ullAugend + 8);
      if ( lpModuleName )
      {
        v259 = GetProcessHeap();
        HeapFree(v259, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(v258 + 8) = 0LL;
      }
      lpModuleName = *(LPCWSTR *)(v258 + 24);
      if ( lpModuleName )
      {
        v260 = GetProcessHeap();
        HeapFree(v260, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(v258 + 24) = 0LL;
      }
      lpModuleName = *(LPCWSTR *)(v258 + 40);
      if ( lpModuleName )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(v258 + 40) = 0LL;
      }
      v262 = GetProcessHeap();
      HeapFree(v262, 0, (LPVOID)v258);
      v1336 = v256;
    }
    v81 = v248 | 0x10000000;
    v174 = (unsigned __int8 *)m;
    ullAddend = v255;
    v93 = *(void **)puResult;
    v1324 = v81;
    if ( v81 >= 0 )
    {
      v263 = *v256;
      v1377 = 0;
      uAugend[0] = 4;
      v265 = RtlUIntAdd(4u, v263, uAugend);
      if ( v265 < 0 )
      {
        goto LABEL_307;
      }
      v265 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v265 < 0 )
      {
        goto LABEL_307;
      }
      v265 = RtlUIntAdd(uAugend[0], v256[4], uAugend);
      if ( v265 < 0 )
      {
        goto LABEL_307;
      }
      v265 = RtlUIntAdd(uAugend[0], 4u, uAugend);
      if ( v265 < 0 )
      {
        goto LABEL_307;
      }
      v265 = RtlUIntAdd(uAugend[0], v256[8], uAugend);
      if ( v265 < 0 )
      {
        goto LABEL_307;
      }
      v1377 = uAugend[0];
      v266 = uAugend[0];
      v267 = GetProcessHeap();
      v268 = HeapAlloc(v267, 8u, v266);
      v269 = v268;
      if ( v268 )
      {
        *v268 = *v256;
        ullAddend = (ULONGLONG)v268;
        v265 = RtlULongLongAdd((ULONGLONG)v268, 4uLL, &ullAddend);
        v271 = v270;
        if ( v265 < 0 )
        {
          goto LABEL_306;
        }
        memcpy_0((void *)ullAddend, *((const void **)v256 + 1), *v256);
        v265 = RtlULongLongAdd(ullAddend, *v256, &ullAddend);
        if ( v265 < 0 )
        {
          goto LABEL_306;
        }
        v272 = ullAddend;
        *(_DWORD *)ullAddend = v256[4];
        v265 = RtlULongLongAdd(v272, 4uLL, &ullAddend);
        if ( v265 < 0
          || (memcpy_0((void *)ullAddend, *((const void **)v256 + 3), v256[4]),
              v265 = RtlULongLongAdd(ullAddend, v256[4], &ullAddend),
              v265 < 0)
          || (v273 = ullAddend, *(_DWORD *)ullAddend = v256[8], v265 = RtlULongLongAdd(v273, 4uLL, &ullAddend), v265 < 0)
          || (memcpy_0((void *)ullAddend, *((const void **)v256 + 5), v256[8]),
              v265 = RtlULongLongAdd(ullAddend, v256[8], &ullAddend),
              v265 < 0) )
        {
LABEL_306:
          v274 = GetProcessHeap();
          HeapFree(v274, 0, v271);
          v264 = *(void **)puResult;
        }
        else
        {
          v264 = *(void **)puResult;
          LODWORD(v1340) = v1377;
          v1332 = v269;
        }
LABEL_307:
        v81 = v265 | 0x10000000;
        v174 = (unsigned __int8 *)m;
        v93 = v264;
        v1324 = v81;
        ullAddend = (ULONGLONG)lpMem;
        if ( v81 < 0 )
        {
          goto LABEL_339;
        }
        v1373 = 8;
        v275 = RtlUIntAdd(8u, v1342[0], &v1373);
        v81 = v275 | 0x10000000;
        v1324 = v275 | 0x10000000;
        ullAddend = v276;
        if ( v275 < 0 )
        {
          goto LABEL_339;
        }
        v277 = (v1373 + 7) & 0xFFFFFFF8;
        if ( v277 < v1373 )
        {
          v81 = -1073741675;
          ullAddend = v276;
LABEL_338:
          v1324 = v81;
          goto LABEL_339;
        }
        v1382 = (v1373 + 7) & 0xFFFFFFF8;
        v1324 = RtlUIntAdd(v277, 8u, &v1382);
        v81 = v1324;
        ullAddend = v279;
        if ( (v1324 & 0x80000000) != 0 )
        {
LABEL_339:
          v278 = v1332;
          goto LABEL_340;
        }
        if ( !*(_QWORD *)&uAddend[2] || uAddend[0] <= 1 )
        {
          goto LABEL_316;
        }
        v280 = *(_QWORD *)&uAddend[2];
        dwBytes = *(_QWORD *)&uAddend[2];
        puResult[0] = 0;
        do
        {
          v1324 = RtlULongLongAdd(v280, 4uLL, &dwBytes);
          v81 = v1324;
          if ( (v1324 & 0x80000000) != 0 )
          {
            goto LABEL_339;
          }
          v1324 = RtlULongLongAdd(dwBytes, v281, &dwBytes);
          v81 = v1324;
          if ( (v1324 & 0x80000000) != 0 )
          {
            goto LABEL_339;
          }
          ++puResult[0];
          v280 = dwBytes;
        }
        while ( !puResult[0] );
        v1339[0] = *(_DWORD *)dwBytes;
        v1324 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_339;
        }
        if ( uAddend[0] <= 2 )
        {
LABEL_316:
          v81 = -1073741811;
          goto LABEL_338;
        }
        v284 = *(UINT **)&uAddend[2];
        lpMem = *(LPVOID *)&uAddend[2];
        do
        {
          puResult[0] = *v284;
          ullAugend = v283;
          *(_QWORD *)v1342 = v93;
          *(_QWORD *)v1337 = v282;
          Src = v174;
          m = (ULONGLONG)v256;
          v1324 = RtlULongLongAdd((ULONGLONG)v284, 4uLL, (ULONGLONG *)&lpMem);
          v81 = v1324;
          if ( (v1324 & 0x80000000) != 0 )
          {
            goto LABEL_339;
          }
          v1324 = RtlULongLongAdd((ULONGLONG)lpMem, puResult[0], (ULONGLONG *)&lpMem);
          v81 = v1324;
          if ( (v1324 & 0x80000000) != 0 )
          {
            goto LABEL_339;
          }
          v284 = (UINT *)lpMem;
        }
        while ( (unsigned int)(v285 + 1) < 2 );
        v1324 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_339;
        }
        uAugend[0] = v286;
        v1324 = RtlUIntAdd(v286, v1382, uAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0 )
        {
          goto LABEL_334;
        }
        v1324 = RtlUIntAdd(uAugend[0], v287, uAugend);
        v81 = v1324;
        if ( (v1324 & 0x80000000) != 0
          || (v1324 = RtlUIntAdd(uAugend[0], v1339[0], uAugend), v81 = v1324, (v1324 & 0x80000000) != 0)
          || (v1324 = RtlUIntAdd(uAugend[0], v288, uAugend), v81 = v1324, (v1324 & 0x80000000) != 0)
          || (v1324 = RtlUIntAdd(uAugend[0], v289, uAugend), v81 = v1324, (v1324 & 0x80000000) != 0) )
        {
LABEL_334:
          if ( v81 < 0 )
          {
            goto LABEL_339;
          }
          v290 = 0;
        }
        else
        {
          v290 = uAugend[0];
        }
        if ( v290 > 0x400000 )
        {
          v81 = -2147418113;
          goto LABEL_338;
        }
        v311 = v290;
        v312 = GetProcessHeap();
        v1344 = (ULONGLONG)HeapAlloc(v312, 8u, v311);
        if ( v1344 )
        {
          v278 = (void *)ullAugend;
          phModule = 0LL;
          v1389 = 0LL;
          v1390 = 0LL;
          if ( !ullAugend )
          {
            v81 = -2147024809;
LABEL_378:
            v174 = (unsigned __int8 *)Src;
            v1336 = (LPVOID)m;
            ullAddend = *(_QWORD *)v1337;
            v1324 = v81;
            goto LABEL_340;
          }
          LODWORD(v1390) = v1340;
          *(_QWORD *)&v1389 = ullAugend;
          *((_QWORD *)&v1389 + 1) = v1344;
          *(_QWORD *)((char *)&v1390 + 4) = v311;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (v314 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v315 = v314(134LL, &v1389);
            uAugend[0] = v311;
            v81 = v315 | 0x10000000;
            v1324 = v315 | 0x10000000;
            if ( v315 >= 0 )
            {
              v316 = DWORD1(v1390);
              v317 = v93;
              v318 = (void *)m;
              v319 = (unsigned __int8 *)Src;
              v320 = *(_QWORD *)v1337;
LABEL_384:
              v321 = 0LL;
              lpMem = (LPVOID)v1344;
              v1324 = 0;
              if ( v316 < 4 )
              {
                v81 = -805306306;
                v1336 = v318;
                v1324 = -805306306;
                v174 = v319;
                ullAddend = v320;
                v93 = v317;
                goto LABEL_340;
              }
              v322 = *(unsigned int *)v1344;
              puResult[0] = *(_DWORD *)v1344;
              v323 = RtlULongLongAdd(v1344, 4uLL, (ULONGLONG *)&lpMem);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              v323 = RtlUIntAdd(0, 4u, &v1324);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              if ( v324 - v1324 < (unsigned int)v322 )
              {
LABEL_389:
                v81 = -805306306;
                v1336 = v325;
LABEL_390:
                v174 = (unsigned __int8 *)Src;
                v93 = *(void **)v1342;
                ullAddend = *(_QWORD *)v1337;
                v1324 = v81;
                goto LABEL_340;
              }
              pcchLength = (size_t)lpMem;
              v323 = RtlULongLongAdd((ULONGLONG)lpMem, v322, (ULONGLONG *)&lpMem);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              v323 = RtlUIntAdd(v1324, v322, &v1324);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              if ( v326 - v1324 < v327 )
              {
                goto LABEL_389;
              }
              LODWORD(v1340) = *(_DWORD *)lpMem;
              v323 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              v323 = RtlUIntAdd(v1324, 4u, &v1324);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              if ( v328 - v1324 < v329 )
              {
                goto LABEL_389;
              }
              Size = (ULONGLONG)lpMem;
              v323 = RtlULongLongAdd((ULONGLONG)lpMem, v329, (ULONGLONG *)&lpMem);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              v323 = RtlUIntAdd(v1324, v330, &v1324);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              if ( v331 - v1324 < 4 )
              {
                goto LABEL_389;
              }
              LODWORD(dwBytes) = *(_DWORD *)lpMem;
              v323 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              v323 = RtlUIntAdd(v1324, 4u, &v1324);
              if ( v323 < 0 )
              {
                goto LABEL_429;
              }
              if ( v332 - v1324 < (unsigned int)dwBytes )
              {
                goto LABEL_389;
              }
              v323 = RtlUIntAdd(v1324, dwBytes, &v1324);
              if ( v323 < 0 )
              {
LABEL_429:
                v81 = v323 | 0x10000000;
                v174 = (unsigned __int8 *)Src;
                v1324 = v81;
                v93 = *(void **)v1342;
                v1336 = (LPVOID)m;
                ullAddend = *(_QWORD *)v1337;
                if ( v81 < 0 )
                {
                  goto LABEL_340;
                }
                v354 = v1343;
                if ( !v1343 || (v1355 = *(_QWORD *)(v1343 + 8)) == 0 || !*(_DWORD *)v1343 )
                {
                  v81 = -805306355;
                  v1336 = (LPVOID)m;
                  v1324 = -805306355;
                  ullAddend = *(_QWORD *)v1337;
                  goto LABEL_340;
                }
                *(_QWORD *)v1339 = *(unsigned int *)v1343 - 8LL;
                v362 = MemoryAlloc(*(SIZE_T *)v1339);
                v363 = (void *)m;
                v364 = v362;
                Size = (ULONGLONG)v362;
                v365 = v174;
                ullAddend = *(_QWORD *)v1337;
                v1336 = (LPVOID)m;
                if ( !v362 )
                {
                  goto LABEL_472;
                }
                v366 = 0;
                v1349 = (LPVOID)v1355;
                v367 = (void *)m;
                ullAddend = *(_QWORD *)v1337;
                m = v1339[0] & 7;
                v368 = *(_QWORD *)v1337;
                v1332 = (LPVOID)ullAugend;
                LOBYTE(v1326) = 0;
                v1340 = 0x7F1137FAB69605ELL;
                pcchLength = (size_t)v362;
                LODWORD(Src) = 0;
                v1336 = v363;
                lpMem = v174;
                if ( (v1339[0] & 7) != 0 )
                {
                  v1324 = 0;
                  v1335 = (ULONGLONG)v93;
                  if ( (_DWORD)m )
                  {
                    v369 = (unsigned __int8 *)v1349;
                    v370 = (ULONGLONG)v93;
                    v1332 = (LPVOID)ullAugend;
                    v371 = 56;
                    do
                    {
                      v1335 = v370;
                      v174 = v365;
                      lpMem = v365;
                      v93 = (void *)v370;
                      v372 = *v369;
                      v367 = v363;
                      ullAddend = *(_QWORD *)v1337;
                      v1336 = v363;
                      if ( v0 >= 4 )
                      {
                        v1324 |= v372 << v371;
                      }
                      else
                      {
                        LODWORD(Src) = (v372 << (v371 - 32)) | (unsigned int)Src;
                      }
                      ++v369;
                      ++v0;
                      v371 -= 8;
                      v370 = (ULONGLONG)v93;
                    }
                    while ( (int)v0 < (int)m );
                    v366 = v1326;
                    v1349 = v369;
                    v364 = (_DWORD *)Size;
                    v0 = 0;
                    v1343 = v354;
                    v368 = *(_QWORD *)v1337;
                  }
                  v373 = (unsigned int)Src ^ 0x92F65A5;
                  v374 = m;
                  v375 = v1324 ^ 0x699A899C;
                  v1337[0] = 0;
                  v376 = (unsigned int)Src ^ 0x92F65A5;
                  if ( (_DWORD)m )
                  {
                    v377 = v1324 ^ 0x699A899C;
                    v378 = v364;
                    do
                    {
                      if ( v1337[0] >= 4 )
                      {
                        v377 = __ROR4__(v377, 24);
                        v379 = v377;
                      }
                      else
                      {
                        v376 = __ROR4__(v376, 24);
                        v379 = v376;
                      }
                      ++v1337[0];
                      v380 = (size_t)(v378 + 1);
                      *v378++ = v379;
                    }
                    while ( (int)v1337[0] < (int)v374 );
                    v354 = v1343;
                    pcchLength = v380;
                    v366 = v1326;
                  }
                  if ( v374 <= 4 )
                  {
                    LODWORD(dwBytes) = 0;
                    if ( v374 < 4 )
                    {
                      v373 = v373 >> (8 * (4 - v374)) << (8 * (4 - v374));
                    }
                  }
                  else
                  {
                    LODWORD(dwBytes) = v375 >> (8 * (8 - v374)) << (8 * (8 - v374));
                  }
                }
                else
                {
                  v1324 = -1;
                  v373 = 0;
                  LODWORD(dwBytes) = 0;
                  puResult[0] = 0;
                  v1335 = (ULONGLONG)v93;
                }
                v381 = *(_QWORD *)v1339;
                lpModuleName = (LPCWSTR)(*(_QWORD *)v1339 >> 3);
                if ( *(_QWORD *)v1339 >> 3 )
                {
                  v382 = HIDWORD(v1340);
                  v383 = dwBytes;
                  v384 = lpModuleName;
                  v385 = v1324;
                  v386 = (int)Src;
                  uAugend[0] = 24670;
                  pcchLength += 7LL;
                  v387 = HIDWORD(v1340) ^ 0xAB69605E;
                  v388 = WORD2(v1340);
                  v389 = (LPCWSTR)((char *)v1349 + 2);
                  v1337[0] = WORD2(v1340);
                  do
                  {
                    v390 = *((unsigned __int8 *)v389 + 1) | ((*(unsigned __int8 *)v389 | ((*((unsigned __int8 *)v389 - 1) | (*((unsigned __int8 *)v389 - 2) << 8)) << 8)) << 8);
                    v391 = v390 ^ v373;
                    v392 = *((unsigned __int8 *)v389 + 5) | ((*((unsigned __int8 *)v389 + 4) | ((*((unsigned __int8 *)v389
                                                                                                 + 3) | (*((unsigned __int8 *)v389 + 2) << 8)) << 8)) << 8);
                    lpModuleName = v389 + 4;
                    v393 = v392 ^ v383 ^ v382 ^ v391 ^ 0xAB69605E;
                    v394 = v391 ^ (__ROR4__(v393, 22) + v388 * __ROR4__(v393 + 1419157410, 27));
                    v395 = v393 ^ (WORD1(v1340) * __ROR4__(v394 + v382, 9) - __ROR4__(v394, 30));
                    v396 = v394 ^ (uAugend[0] * (v395 - v1337[0]) - (v395 >> 13));
                    v397 = v395 ^ (HIWORD(v1340) * __ROR4__(v396 ^ WORD1(v1340), 26) - __ROR4__(v396, 30));
                    v398 = v396 ^ (v382 - (v397 ^ 0xAB69605E));
                    v399 = v397 ^ (WORD1(v1340) * (v1337[0] ^ v398)) ^ __ROR4__(v398, 6);
                    v400 = v398 ^ (__ROR4__(v399, 30) + uAugend[0] * __ROR4__(v399 + v382, 15));
                    v401 = v399 ^ (HIWORD(v1340) * __ROR4__(v400 + 1419157410, 14) - __ROR4__(v400, 24));
                    v402 = v400 ^ __ROR4__(v401, 10) ^ (v1337[0] * __ROR4__(v401 ^ 0xAB69605E, 12));
                    v403 = v401 ^ (v402 >> 10) ^ (WORD1(v1340) * (v402 ^ HIWORD(v1340)));
                    v404 = v402 ^ (HIWORD(v1340) * (uAugend[0] + __ROR4__(~v403, 5)));
                    v405 = v403 ^ (v404 - HIWORD(v1340)) ^ 0xAB69605E;
                    v406 = v404 ^ ((v405 >> 2) + v1337[0] * __ROR4__(v405 ^ HIWORD(v1340), 30));
                    v407 = v405 ^ (__ROR4__(v406, 25) + WORD1(v1340) * __ROR4__(v406 - v382, 6));
                    v408 = v406 ^ (uAugend[0] * (v1337[0] ^ v407) + __ROR4__(v407, 9));
                    v409 = v407 ^ (__ROR4__(v408, 25) + HIWORD(v1340) * __ROR4__(WORD1(v1340) ^ v408, 27));
                    v410 = v408 ^ v409 ^ v387;
                    v411 = v409 ^ (v1337[0] * (__ROR4__(v410, 3) - WORD1(v1340)));
                    v412 = v410 ^ (uAugend[0] * __ROR4__(v411 - v382, 1) - __ROR4__(v411, 6));
                    v413 = v411 ^ (__ROR4__(v412, 18) + HIWORD(v1340) * __ROR4__(v412 - 1419157410, 29));
                    v414 = v412 ^ (v1337[0] * __ROR4__(v413 - 1419157410, 17) - __ROR4__(v413, 14));
                    v415 = v413 ^ (v414 >> 3) ^ (WORD1(v1340) * (uAugend[0] ^ v414));
                    v416 = (_BYTE *)pcchLength;
                    v417 = __ROR4__(v415, 30);
                    v418 = v382 ^ v415;
                    v383 = v385 ^ v415;
                    v385 = v392;
                    v419 = v414 ^ v417 ^ (uAugend[0] * __ROR4__(v418, 28));
                    v388 = v1337[0];
                    v373 = v386 ^ v419;
                    v386 = v390;
                    *(_BYTE *)(pcchLength - 4) = v373;
                    *v416 = v383;
                    *(v416 - 5) = __ROR4__(v373, 8);
                    *(v416 - 1) = __ROR4__(v383, 8);
                    *(v416 - 6) = __ROR4__(v373, 16);
                    *(v416 - 2) = __ROR4__(v383, 16);
                    *(v416 - 7) = __ROR4__(v373, 24);
                    *(v416 - 3) = __ROR4__(v383, 24);
                    pcchLength = (size_t)(v416 + 8);
                    v389 = lpModuleName;
                    v384 = (LPCWSTR)((char *)v384 - 1);
                  }
                  while ( v384 );
                  v366 = v1326;
                  v93 = (void *)v1335;
                  v0 = 0;
                  v368 = ullAddend;
                  v367 = v1336;
                  v174 = (unsigned __int8 *)lpMem;
                  v354 = v1343;
                  v364 = (_DWORD *)Size;
                  v381 = *(_QWORD *)v1339;
                }
                for ( k = 0LL; k < v381; ++k )
                {
                  v366 ^= *((_BYTE *)v364 + k);
                }
                *(_QWORD *)puResult = v1344;
                m = v354;
                v1343 = v354;
                if ( v366 != *(_QWORD *)(v381 + v1355) )
                {
                  MemoryFree(v364);
                  v278 = v1332;
LABEL_472:
                  v81 = -805306367;
                  v1349 = 0LL;
                  v1324 = -805306367;
                  goto LABEL_340;
                }
                *(_QWORD *)v1337 = v368;
                uAugend[0] = 0;
                v1335 = (ULONGLONG)v364;
                if ( v1339[0] < 4 )
                {
                  v1343 = v354;
                  ullAddend = v368;
LABEL_513:
                  v1344 = *(_QWORD *)puResult;
                  v1336 = v367;
                  v1349 = v364;
LABEL_514:
                  v421 = STATUS_DATA_ERROR;
                  goto LABEL_515;
                }
                LODWORD(v1340) = *v364;
                v421 = RtlULongLongAdd((ULONGLONG)v364, 4uLL, &v1335);
                v1349 = v422;
                v1343 = m;
                v1344 = *(_QWORD *)puResult;
                v1336 = v367;
                ullAddend = v423;
                if ( v421 < 0 )
                {
                  goto LABEL_515;
                }
                v424 = RtlUIntAdd(0, 4u, uAugend);
                v425 = m;
                v421 = v424;
                v427 = v426;
                v1344 = *(_QWORD *)puResult;
                v1349 = v364;
                v1343 = m;
                v1336 = v367;
                ullAddend = v426;
                if ( v424 < 0 )
                {
                  goto LABEL_515;
                }
                if ( v1339[0] - uAugend[0] < 4 )
                {
                  goto LABEL_478;
                }
                LODWORD(Src) = *(_DWORD *)v1335;
                v421 = RtlULongLongAdd(v1335, 4uLL, &v1335);
                v1349 = v428;
                v1343 = m;
                v1344 = *(_QWORD *)puResult;
                v1336 = v367;
                ullAddend = v429;
                if ( v421 < 0 )
                {
                  goto LABEL_515;
                }
                v430 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                v425 = m;
                v421 = v430;
                v427 = v431;
                v1344 = *(_QWORD *)puResult;
                v1349 = v364;
                v1343 = m;
                v1336 = v367;
                ullAddend = v431;
                if ( v430 < 0 )
                {
                  goto LABEL_515;
                }
                if ( v1339[0] - uAugend[0] < (unsigned int)Src )
                {
LABEL_478:
                  v1343 = v425;
                  ullAddend = v427;
                  goto LABEL_513;
                }
                v421 = RtlUIntAdd(uAugend[0], (UINT)Src, uAugend);
                v1343 = m;
                v1344 = *(_QWORD *)puResult;
                v1349 = v364;
                v1336 = v367;
                ullAddend = *(_QWORD *)v1337;
                if ( v421 >= 0 )
                {
                  if ( (unsigned __int64)v364 + v1339[0] < v432 + v1335
                    || (unsigned __int64)v364 + v1339[0] - v432 - v1335 >= 8 )
                  {
                    v174 = v433;
                    v1343 = m;
                    ullAddend = *(_QWORD *)v1337;
                    goto LABEL_513;
                  }
                  v421 = 0;
                  v434 = *(_QWORD *)puResult;
                  v1343 = m;
                  v1344 = *(_QWORD *)puResult;
                  *(_QWORD *)v1339 = 0LL;
                  pcchLength = 0LL;
                  Size = 0LL;
                  LODWORD(dwBytes) = 0;
                  v1349 = v364;
                  v1336 = v367;
                  lpMem = v433;
                  ullAddend = *(_QWORD *)v1337;
                  if ( !v1335 )
                  {
                    goto LABEL_500;
                  }
                  *(_QWORD *)uAugend = v1335;
                  v421 = RtlULongLongAdd(v1335, (unsigned int)Src, (ULONGLONG *)v1339);
                  v1344 = v434;
                  v174 = v436;
                  v1343 = m;
                  ullAddend = *(_QWORD *)v1337;
                  v1349 = v435;
                  v1336 = v367;
                  if ( v421 < 0 )
                  {
LABEL_508:
                    v449 = v1354;
                    goto LABEL_509;
                  }
                  v437 = *(_QWORD *)uAugend;
                  v1349 = v435;
                  v1343 = m;
                  v1344 = *(_QWORD *)puResult;
                  v1336 = v367;
                  lpMem = v436;
                  ullAddend = *(_QWORD *)v1337;
                  if ( *(_QWORD *)uAugend < *(_QWORD *)v1339 )
                  {
                    v1349 = v435;
                    v1344 = *(_QWORD *)puResult;
                    v438 = *(const WCHAR **)v1337;
                    v1343 = m;
                    v1336 = v367;
                    ullAddend = *(_QWORD *)v1337;
                    while ( 1 )
                    {
                      lpModuleName = v438;
                      ullAugend = (ULONGLONG)v1349;
                      v421 = RtlULongLongAdd(v437, 4uLL, &pcchLength);
                      if ( v421 < 0 )
                      {
                        goto LABEL_508;
                      }
                      if ( pcchLength > *(_QWORD *)v1339 )
                      {
                        goto LABEL_497;
                      }
                      v440 = *v439;
                      puResult[0] = 0;
                      v421 = RtlUIntAdd(4u, v440, puResult);
                      if ( v421 < 0 )
                      {
                        goto LABEL_515;
                      }
                      v421 = RtlULongLongAdd(v441, puResult[0], &Size);
                      v1349 = (LPVOID)ullAugend;
                      v1343 = v442;
                      v1344 = v443;
                      v1336 = v367;
                      ullAddend = (ULONGLONG)lpModuleName;
                      if ( v421 < 0 )
                      {
                        goto LABEL_508;
                      }
                      v437 = Size;
                      v444 = *(_QWORD *)v1339;
                      *(_QWORD *)uAugend = Size;
                      v1343 = v442;
                      v1344 = v443;
                      v1336 = v367;
                      if ( Size > *(_QWORD *)v1339 )
                      {
                        v421 = STATUS_INVALID_PARAMETER;
                        v1349 = (LPVOID)ullAugend;
                        ullAddend = (ULONGLONG)lpModuleName;
                        goto LABEL_515;
                      }
                      LODWORD(dwBytes) = dwBytes + 1;
                      v1349 = (LPVOID)ullAugend;
                      v438 = lpModuleName;
                      ullAddend = (ULONGLONG)lpModuleName;
                      if ( Size >= *(_QWORD *)v1339 )
                      {
                        v1349 = (LPVOID)ullAugend;
                        v1343 = v442;
                        v1344 = v443;
                        v1336 = v367;
                        lpMem = v174;
                        ullAddend = (ULONGLONG)lpModuleName;
                        goto LABEL_499;
                      }
                    }
                  }
                  v444 = *(_QWORD *)v1339;
LABEL_499:
                  if ( v437 != v444 )
                  {
LABEL_497:
                    v421 = STATUS_INVALID_PARAMETER;
                  }
                  else
                  {
LABEL_500:
                    v445 = (unsigned int)Src;
                    if ( !(_DWORD)Src )
                    {
                      v448 = 0LL;
                      goto LABEL_505;
                    }
                    v446 = (unsigned int)Src;
                    v447 = GetProcessHeap();
                    v448 = HeapAlloc(v447, 8u, v446);
                    if ( v448 )
                    {
                      v445 = (unsigned int)Src;
                      v421 = 0;
LABEL_505:
                      if ( v1335 )
                      {
                        memcpy_0(v448, (const void *)v1335, v445);
                      }
                      v449 = dwBytes;
                      v1334 = (ULONGLONG)v448;
                      v174 = (unsigned __int8 *)lpMem;
                      v1354 = dwBytes;
LABEL_509:
                      if ( v421 < 0 || (_DWORD)v1340 == v449 )
                      {
                        goto LABEL_515;
                      }
                      goto LABEL_514;
                    }
                    v174 = (unsigned __int8 *)lpMem;
                    v421 = STATUS_NO_MEMORY;
                    v1334 = 0LL;
                    v1354 = 0;
                  }
                }
LABEL_515:
                v81 = v421 | 0x10000000;
                goto LABEL_338;
              }
              if ( v333 != v1324 || (unsigned int)(v322 + v334 + dwBytes) + 12LL != v333 )
              {
                goto LABEL_389;
              }
              v335 = GetProcessHeap();
              v336 = HeapAlloc(v335, 8u, 0x30uLL);
              v337 = v336;
              if ( !v336 )
              {
                v81 = -805306345;
                v1336 = (LPVOID)m;
                v1343 = 0LL;
                goto LABEL_390;
              }
              v323 = 0;
              if ( pcchLength )
              {
                v338 = (const WCHAR *)puResult[0];
                *(_DWORD *)v337 = puResult[0];
                v339 = (unsigned int)v338;
                lpModuleName = v338;
                v340 = GetProcessHeap();
                v341 = HeapAlloc(v340, 8u, v339);
                if ( !v341 )
                {
                  goto LABEL_417;
                }
                *((_QWORD *)v337 + 1) = v341;
                v323 = 0;
                memcpy_0(v341, (const void *)pcchLength, (size_t)lpModuleName);
              }
              else
              {
                *v336 = 0;
                *((_QWORD *)v336 + 1) = 0LL;
              }
              if ( !Size )
              {
                *((_DWORD *)v337 + 4) = 0;
                *((_QWORD *)v337 + 3) = 0LL;
LABEL_415:
                if ( lpMem )
                {
                  v346 = (const WCHAR *)(unsigned int)dwBytes;
                  *((_DWORD *)v337 + 8) = dwBytes;
                  v347 = (unsigned int)v346;
                  lpModuleName = v346;
                  v348 = GetProcessHeap();
                  v349 = HeapAlloc(v348, 8u, v347);
                  if ( !v349 )
                  {
                    goto LABEL_417;
                  }
                  *((_QWORD *)v337 + 5) = v349;
                  v323 = 0;
                  memcpy_0(v349, lpMem, (size_t)lpModuleName);
                }
                else
                {
                  *((_DWORD *)v337 + 8) = 0;
                  *((_QWORD *)v337 + 5) = 0LL;
                }
                v321 = v337;
LABEL_427:
                if ( v323 < 0 )
                {
                  v1343 = 0LL;
                  if ( v321 )
                  {
                    v355 = (void *)v321[1];
                    if ( v355 )
                    {
                      v356 = GetProcessHeap();
                      HeapFree(v356, 0, v355);
                      v321[1] = 0LL;
                    }
                    v357 = (void *)v321[3];
                    if ( v357 )
                    {
                      v358 = GetProcessHeap();
                      HeapFree(v358, 0, v357);
                      v321[3] = 0LL;
                    }
                    v359 = (void *)v321[5];
                    if ( v359 )
                    {
                      v360 = GetProcessHeap();
                      HeapFree(v360, 0, v359);
                      v321[5] = 0LL;
                    }
                    v361 = GetProcessHeap();
                    HeapFree(v361, 0, v321);
                    v1343 = 0LL;
                  }
                }
                else
                {
                  v1343 = (ULONGLONG)v321;
                }
                goto LABEL_429;
              }
              v342 = (const WCHAR *)(unsigned int)v1340;
              *((_DWORD *)v337 + 4) = v1340;
              v343 = (unsigned int)v342;
              lpModuleName = v342;
              v344 = GetProcessHeap();
              v345 = HeapAlloc(v344, 8u, v343);
              if ( v345 )
              {
                *((_QWORD *)v337 + 3) = v345;
                v323 = 0;
                memcpy_0(v345, (const void *)Size, (size_t)lpModuleName);
                goto LABEL_415;
              }
LABEL_417:
              v323 = STATUS_NO_MEMORY;
              lpModuleName = (LPCWSTR)*((_QWORD *)v337 + 1);
              if ( lpModuleName )
              {
                v350 = GetProcessHeap();
                HeapFree(v350, 0, (LPVOID)lpModuleName);
                *((_QWORD *)v337 + 1) = 0LL;
              }
              lpModuleName = (LPCWSTR)*((_QWORD *)v337 + 3);
              if ( lpModuleName )
              {
                v351 = GetProcessHeap();
                HeapFree(v351, 0, (LPVOID)lpModuleName);
                *((_QWORD *)v337 + 3) = 0LL;
              }
              lpModuleName = (LPCWSTR)*((_QWORD *)v337 + 5);
              if ( lpModuleName )
              {
                v352 = GetProcessHeap();
                HeapFree(v352, 0, (LPVOID)lpModuleName);
                *((_QWORD *)v337 + 5) = 0LL;
              }
              v353 = GetProcessHeap();
              HeapFree(v353, 0, v337);
              goto LABEL_427;
            }
          }
          else
          {
            v313 = GetLastError();
            v1324 = v313;
            v81 = v313;
            if ( v313 > 0 )
            {
              v81 = (unsigned __int16)v313 | 0x80070000;
              v1324 = v81;
            }
            uAugend[0] = v311;
            if ( v81 >= 0 )
            {
              uAugend[0] = v311;
              v81 = -2147467259;
              v1324 = -2147467259;
            }
          }
          if ( v81 == -805306333 )
          {
            v81 = -2147024774;
            goto LABEL_378;
          }
          v318 = (void *)m;
          v317 = v93;
          v319 = (unsigned __int8 *)Src;
          v320 = *(_QWORD *)v1337;
          v174 = (unsigned __int8 *)Src;
          v1336 = (LPVOID)m;
          ullAddend = *(_QWORD *)v1337;
          if ( v81 >= 0 )
          {
            v316 = uAugend[0];
            goto LABEL_384;
          }
        }
        else
        {
          v174 = (unsigned __int8 *)Src;
          v1336 = v256;
          v278 = (void *)ullAugend;
          v81 = -805306345;
          v1344 = 0LL;
          v1324 = -805306345;
          ullAddend = *(_QWORD *)v1337;
        }
LABEL_340:
        if ( !v174 )
        {
LABEL_342:
          v292 = v1336;
          if ( v1336 )
          {
            lpModuleName = (LPCWSTR)*((_QWORD *)v1336 + 1);
            if ( lpModuleName )
            {
              v293 = GetProcessHeap();
              HeapFree(v293, 0, (LPVOID)lpModuleName);
              *((_QWORD *)v292 + 1) = 0LL;
            }
            lpModuleName = (LPCWSTR)*((_QWORD *)v292 + 3);
            if ( lpModuleName )
            {
              v294 = GetProcessHeap();
              HeapFree(v294, 0, (LPVOID)lpModuleName);
              *((_QWORD *)v292 + 3) = 0LL;
            }
            lpModuleName = (LPCWSTR)*((_QWORD *)v292 + 5);
            if ( lpModuleName )
            {
              v295 = GetProcessHeap();
              HeapFree(v295, 0, (LPVOID)lpModuleName);
              *((_QWORD *)v292 + 5) = 0LL;
            }
            v296 = GetProcessHeap();
            HeapFree(v296, 0, v292);
          }
          if ( v278 )
          {
            v297 = GetProcessHeap();
            HeapFree(v297, 0, v278);
          }
          v298 = (void *)v1344;
          if ( v1344 )
          {
            v299 = GetProcessHeap();
            HeapFree(v299, 0, v298);
          }
          v300 = (_QWORD *)v1343;
          if ( v1343 )
          {
            v301 = *(void **)(v1343 + 8);
            if ( v301 )
            {
              v302 = GetProcessHeap();
              HeapFree(v302, 0, v301);
              v300[1] = 0LL;
            }
            v303 = (void *)v300[3];
            if ( v303 )
            {
              v304 = GetProcessHeap();
              HeapFree(v304, 0, v303);
              v300[3] = 0LL;
            }
            v305 = (void *)v300[5];
            if ( v305 )
            {
              v306 = GetProcessHeap();
              HeapFree(v306, 0, v305);
              v300[5] = 0LL;
            }
            v307 = GetProcessHeap();
            HeapFree(v307, 0, v300);
          }
          v308 = v1349;
          if ( v1349 )
          {
            v309 = GetProcessHeap();
            HeapFree(v309, 0, v308);
          }
          v83 = (void *)ullAddend;
          goto LABEL_365;
        }
LABEL_341:
        v291 = GetProcessHeap();
        HeapFree(v291, 0, v174);
        goto LABEL_342;
      }
      v81 = -805306345;
      v174 = (unsigned __int8 *)m;
      v93 = *(void **)puResult;
      v1324 = -805306345;
      ullAddend = (ULONGLONG)lpMem;
    }
LABEL_312:
    v278 = 0LL;
    goto LABEL_340;
  }
  v177 = (v1364 + 7) & 0xFFFFFFF8;
  if ( v177 < v1364 )
  {
    v81 = -805306219;
    goto LABEL_580;
  }
  v1364 = (v1364 + 7) & 0xFFFFFFF8;
  v178 = v177;
  v179 = GetProcessHeap();
  v180 = (unsigned __int8 *)HeapAlloc(v179, 8u, v178);
  v174 = v180;
  if ( v180 )
  {
    *(_DWORD *)v180 = uAddend[0];
    ullAugend = (ULONGLONG)v180;
    v181 = RtlULongLongAdd((ULONGLONG)v180, 4uLL, &ullAugend);
    pcchLength = v183;
    v176 = v181;
    if ( v181 < 0
      || (v184 = ullAugend,
          *(_DWORD *)ullAugend = uAddend[1],
          v185 = RtlULongLongAdd(v184, v182, &ullAugend),
          pcchLength = (size_t)v174,
          v176 = v185,
          v185 < 0) )
    {
      v186 = GetProcessHeap();
      HeapFree(v186, 0, (LPVOID)pcchLength);
      v175 = 0;
      v174 = 0LL;
    }
    else
    {
      *(_QWORD *)&v174[v1364 - 8] = lpModuleName;
      memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
      v175 = v1364;
      lpMem = v174;
    }
    goto LABEL_234;
  }
  v81 = -805306345;
  v1324 = -805306345;
LABEL_365:
  if ( v81 < 0 )
  {
    goto LABEL_581;
  }
  v310 = v1354;
  if ( !v1354 )
  {
    goto LABEL_367;
  }
  if ( !v1334 )
  {
LABEL_519:
    v81 = -1073741811;
    goto LABEL_580;
  }
  pcchLength = v1334;
  v1324 = RtlULongLongAdd(v1334, 4uLL, &pcchLength);
  v81 = v1324;
  if ( (v1324 & 0x80000000) != 0 )
  {
    v1334 = v450;
    goto LABEL_581;
  }
  v452 = (signed int *)pcchLength;
  if ( !*v451 )
  {
    v452 = 0LL;
  }
  if ( *v451 != 4 )
  {
    v81 = -1073741789;
    v1334 = v450;
    goto LABEL_580;
  }
  v81 = *v452;
  v1324 = v81;
  if ( v81 == -805306333 )
  {
    LODWORD(dwBytes) = -2147024774;
  }
  else
  {
    LODWORD(dwBytes) = v81;
    if ( v81 != -2147024774 )
    {
      LODWORD(dwBytes) = v81;
      v1334 = v450;
      if ( v81 < 0 )
      {
        goto LABEL_581;
      }
    }
  }
  v1334 = v450;
  if ( v310 != 6 )
  {
LABEL_367:
    v81 = -1073425151;
    goto LABEL_580;
  }
  m = v450;
  while ( 1 )
  {
    v1324 = RtlULongLongAdd(v450, 4uLL, &m);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      break;
    }
    v1324 = RtlULongLongAdd(m, v453, &m);
    v81 = v1324;
    if ( (v1324 & 0x80000000) != 0 )
    {
      break;
    }
    v450 = m;
    if ( v454 != -1 )
    {
      v1324 = RtlULongLongAdd(m, 4uLL, &m);
      v81 = v1324;
      if ( (v1324 & 0x80000000) != 0 )
      {
        break;
      }
      v456 = (const WCHAR **)m;
      if ( !v455 )
      {
        v456 = 0LL;
      }
      if ( v455 == 8 )
      {
        v457 = *v456;
        v458 = v1334;
        m = v1334;
        lpModuleName = v457;
        while ( 1 )
        {
          v1324 = RtlULongLongAdd(v458, 4uLL, &m);
          v81 = v1324;
          if ( (v1324 & 0x80000000) != 0 )
          {
            goto LABEL_581;
          }
          v1324 = RtlULongLongAdd(m, v459, &m);
          v81 = v1324;
          if ( (v1324 & 0x80000000) != 0 )
          {
            goto LABEL_581;
          }
          v458 = m;
          if ( (unsigned int)(v460 + 1) >= 2 )
          {
            v1324 = RtlULongLongAdd(m, 4uLL, &m);
            v81 = v1324;
            if ( (v1324 & 0x80000000) != 0 )
            {
              goto LABEL_581;
            }
            v463 = (UINT *)m;
            if ( !v461 )
            {
              v463 = 0LL;
            }
            if ( v461 == 4 )
            {
              v464 = *v463;
              v465 = v462;
              m = v462;
              puResult[0] = v464;
              while ( 1 )
              {
                v1324 = RtlULongLongAdd(v465, 4uLL, &m);
                v81 = v1324;
                if ( (v1324 & 0x80000000) != 0 )
                {
                  goto LABEL_581;
                }
                v1324 = RtlULongLongAdd(m, v466, &m);
                v81 = v1324;
                if ( (v1324 & 0x80000000) != 0 )
                {
                  goto LABEL_581;
                }
                v465 = m;
                if ( (unsigned int)(v467 + 1) >= 3 )
                {
                  v1324 = RtlULongLongAdd(m, 4uLL, &m);
                  v81 = v1324;
                  if ( (v1324 & 0x80000000) == 0 )
                  {
                    v468 = (unsigned int *)v1334;
                    m = v1334;
                    while ( 1 )
                    {
                      v469 = *v468;
                      v1324 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &m);
                      v81 = v1324;
                      if ( (v1324 & 0x80000000) != 0 )
                      {
                        break;
                      }
                      v1324 = RtlULongLongAdd(m, v469, &m);
                      v81 = v1324;
                      if ( (v1324 & 0x80000000) != 0 )
                      {
                        break;
                      }
                      v468 = (unsigned int *)m;
                      if ( (unsigned int)(v470 + 1) >= 4 )
                      {
                        v1324 = RtlULongLongAdd(m, 4uLL, &m);
                        v81 = v1324;
                        if ( (v1324 & 0x80000000) != 0 )
                        {
                          goto LABEL_581;
                        }
                        v472 = (int *)m;
                        if ( !v471 )
                        {
                          v472 = 0LL;
                        }
                        if ( v471 == 4 )
                        {
                          v473 = v1334;
                          v474 = *v472;
                          v475 = (unsigned int *)v1334;
                          m = v1334;
                          LODWORD(v1340) = v474;
                          while ( 1 )
                          {
                            v476 = *v475;
                            pcchLength = v473;
                            v1324 = RtlULongLongAdd((ULONGLONG)v475, 4uLL, &m);
                            v81 = v1324;
                            if ( (v1324 & 0x80000000) != 0 )
                            {
                              goto LABEL_581;
                            }
                            v1324 = RtlULongLongAdd(m, v476, &m);
                            v81 = v1324;
                            if ( (v1324 & 0x80000000) != 0 )
                            {
                              goto LABEL_581;
                            }
                            v475 = (unsigned int *)m;
                            if ( (unsigned int)(v477 + 1) >= 5 )
                            {
                              v478 = RtlULongLongAdd(m, 4uLL, &m);
                              v1324 = v478;
                              v81 = v478;
                              if ( v478 < 0 )
                              {
                                v1324 = v478;
                                goto LABEL_581;
                              }
                              v482 = (int *)m;
                              if ( !v479 )
                              {
                                v482 = 0LL;
                              }
                              if ( v479 == 4 )
                              {
                                v483 = *v482;
                                if ( psz != lpModuleName )
                                {
                                  goto LABEL_367;
                                }
                                v1369 = puResult[0];
                                v1361 = v483;
                                if ( (unsigned int)v1340 > 4 || (unsigned int)v480 > 4 )
                                {
                                  v81 = -2147024774;
                                  goto LABEL_580;
                                }
                                memcpy_0((void *)Ptr, v481, v480);
                                v1334 = pcchLength;
                                v1369 = puResult[0];
                                v1361 = v483;
                                if ( (_DWORD)dwBytes )
                                {
                                  v81 = dwBytes;
                                  v1324 = dwBytes;
                                  v1369 = puResult[0];
                                  v1361 = v483;
                                  v1334 = pcchLength;
                                }
                                goto LABEL_581;
                              }
                              goto LABEL_127;
                            }
                            v473 = v1334;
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
  v484 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v485 = GetProcessHeap();
    HeapFree(v485, 0, v484);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  v486 = (void *)v1334;
  if ( v1334 )
  {
    v487 = GetProcessHeap();
    HeapFree(v487, 0, v486);
  }
  if ( v93 )
  {
    v488 = GetProcessHeap();
    HeapFree(v488, 0, v93);
  }
  if ( v83 )
  {
    v489 = GetProcessHeap();
    HeapFree(v489, 0, v83);
  }
  if ( v81 >= 0 )
  {
    if ( !v1361 )
    {
LABEL_1538:
      v82 = v1369;
      v1386 = v1379;
      v1379 = 0LL;
      goto LABEL_1540;
    }
    v1352 = 0LL;
    dword_18004A020 = v1361;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_1171:
      SH<void *,SH_HANDLE>::Reset((void **)&v1352);
      v1354 = 0;
      *(_OWORD *)v1356 = 0LL;
      v986 = 0LL;
      Src = 0LL;
      v987 = GetProcessHeap();
      v988 = HeapAlloc(v987, 8u, 0xA0uLL);
      if ( !v988 )
      {
        v993 = 0LL;
        goto LABEL_1529;
      }
      *v988 = xmmword_180049580[0];
      v988[1] = xmmword_180049580[1];
      v988[2] = xmmword_180049580[2];
      v988[3] = xmmword_180049580[3];
      v988[4] = xmmword_180049580[4];
      v988[5] = xmmword_180049580[5];
      v988[6] = xmmword_180049580[6];
      v988[7] = xmmword_180049580[7];
      v988[8] = xmmword_180049580[8];
      v988[9] = xmmword_180049580[9];
      v989 = GetProcessHeap();
      v990 = HeapAlloc(v989, 8u, 8uLL);
      if ( !v990 )
      {
        v993 = v988;
        goto LABEL_1529;
      }
      *v990 = qword_1800494C0;
      Ptr = (LPCWSTR)__rdtsc();
      uAugend[0] = 0;
      v1325 = 0;
      v991 = RtlUIntAdd(4u, 4u, &v1325);
      v986 = v992;
      v993 = v988;
      if ( v991 < 0 )
      {
        goto LABEL_1529;
      }
      if ( RtlUIntAdd(0, v1325, uAugend) < 0 )
      {
        goto LABEL_1529;
      }
      v1325 = 0;
      if ( RtlUIntAdd(4u, 0xA0u, &v1325) < 0 )
      {
        goto LABEL_1529;
      }
      v994 = RtlUIntAdd(uAugend[0], v1325, uAugend);
      if ( (v995 | v994) < 0 )
      {
        goto LABEL_1529;
      }
      v1325 = 0;
      if ( RtlUIntAdd(4u, 8u, &v1325) < 0 )
      {
        goto LABEL_1529;
      }
      v996 = RtlUIntAdd(uAugend[0], v1325, uAugend);
      if ( (v997 | v996) < 0 )
      {
        goto LABEL_1529;
      }
      v1325 = 0;
      if ( RtlUIntAdd(4u, 8u, &v1325) < 0 )
      {
        goto LABEL_1529;
      }
      v998 = RtlUIntAdd(uAugend[0], v1325, uAugend);
      if ( (v999 | v998) < 0 )
      {
        goto LABEL_1529;
      }
      v1356[1] = uAugend[0];
      v1000 = uAugend[0];
      v1001 = GetProcessHeap();
      v1002 = HeapAlloc(v1001, 8u, v1000);
      if ( !v1002 )
      {
        goto LABEL_1529;
      }
      *(_QWORD *)&v1356[2] = v1002;
      LODWORD(v1363) = 0;
      v1362 = 0LL;
      v1356[0] = 0;
      ullAugend = (ULONGLONG)v1002;
      pcchLength = (size_t)v1002;
      dwBytes = (SIZE_T)v986;
      v1334 = (ULONGLONG)v993;
      if ( RtlULongLongAdd((ULONGLONG)v1002, 4uLL, &v1363) < 0 )
      {
        goto LABEL_1529;
      }
      if ( ullAugend + 8 > *(_QWORD *)&v1356[2] + (unsigned __int64)v1356[1] )
      {
        goto LABEL_1529;
      }
      v1004 = (_DWORD *)v1363;
      *(_DWORD *)ullAugend = 4;
      *v1004 = 4;
      v1005 = ++v1356[0];
      LODWORD(v1348) = 0;
      lpModuleName = 0LL;
      if ( !v1003 )
      {
        goto LABEL_1529;
      }
      if ( *(_QWORD *)&v1356[2] )
      {
        v1007 = *(UINT **)&v1356[2];
        pcchLength = *(_QWORD *)&v1356[2];
        puResult[0] = 0;
        if ( v1005 )
        {
          do
          {
            v1008 = *v1007;
            v1325 = 0;
            if ( RtlUIntAdd(4u, v1008, &v1325) < 0 || RtlULongLongAdd(v1009, v1325, &pcchLength) < 0 )
            {
              goto LABEL_1529;
            }
            v1007 = (UINT *)pcchLength;
            ++puResult[0];
            dwBytes = (SIZE_T)v986;
            v1334 = (ULONGLONG)v993;
          }
          while ( puResult[0] < v1010 );
        }
        if ( RtlULongLongAdd((ULONGLONG)v1007, 4uLL, &v1348) < 0
          || (unsigned __int64)v1011 + v1012 + 4 > *(_QWORD *)&v1356[2] + (unsigned __int64)v1356[1] )
        {
          goto LABEL_1529;
        }
        *v1011 = v1012;
        memcpy_0((void *)v1348, v993, v1012);
        v1006 = 1;
      }
      else
      {
        v1325 = 0;
        if ( RtlUIntAdd(4u, v1003, &v1325) < 0 || RtlUIntAdd(v1356[1], v1325, &v1356[1]) < 0 )
        {
          goto LABEL_1529;
        }
      }
      v1013 = v1006 + v1356[0];
      LODWORD(v1348) = 0;
      v1356[0] += v1006;
      lpModuleName = 0LL;
      if ( !v986 )
      {
        goto LABEL_1529;
      }
      if ( *(_QWORD *)&v1356[2] )
      {
        v1015 = *(UINT **)&v1356[2];
        pcchLength = *(_QWORD *)&v1356[2];
        if ( v1013 )
        {
          do
          {
            v1016 = *v1015;
            v1325 = 0;
            if ( RtlUIntAdd(4u, v1016, &v1325) < 0 || RtlULongLongAdd(v1017, v1325, &pcchLength) < 0 )
            {
              goto LABEL_1529;
            }
            v1015 = (UINT *)pcchLength;
            dwBytes = (SIZE_T)v986;
            v1334 = (ULONGLONG)v993;
          }
          while ( v1019 + 1 < v1018 );
        }
        if ( RtlULongLongAdd((ULONGLONG)v1015, 4uLL, &v1348) < 0
          || (unsigned __int64)(v1020 + 3) > *(_QWORD *)&v1356[2] + (unsigned __int64)v1356[1] )
        {
          goto LABEL_1529;
        }
        *v1020 = 8;
        memcpy_0((void *)v1348, v986, 8uLL);
        v1014 = 1;
      }
      else
      {
        v1325 = 0;
        if ( RtlUIntAdd(4u, 8u, &v1325) < 0 || RtlUIntAdd(v1356[1], v1325, &v1356[1]) < 0 )
        {
          goto LABEL_1529;
        }
      }
      v1021 = v1014 + v1356[0];
      LODWORD(v1363) = 0;
      v1356[0] += v1014;
      v1362 = 0LL;
      if ( *(_QWORD *)&v1356[2] )
      {
        v1023 = *(UINT **)&v1356[2];
        pcchLength = *(_QWORD *)&v1356[2];
        if ( v1021 )
        {
          do
          {
            v1024 = *v1023;
            v1325 = 0;
            if ( RtlUIntAdd(4u, v1024, &v1325) < 0 || RtlULongLongAdd(v1025, v1325, &pcchLength) < 0 )
            {
              goto LABEL_1529;
            }
            v1023 = (UINT *)pcchLength;
            v1334 = (ULONGLONG)v993;
            dwBytes = (SIZE_T)v986;
          }
          while ( v1027 + 1 < v1026 );
        }
        if ( RtlULongLongAdd((ULONGLONG)v1023, 4uLL, &v1363) < 0
          || (unsigned __int64)(v1028 + 3) > *(_QWORD *)&v1356[2] + (unsigned __int64)v1356[1] )
        {
          goto LABEL_1529;
        }
        v1029 = (_QWORD *)v1363;
        v1030 = Ptr;
        *v1028 = 8;
        *v1029 = v1030;
        ++v1356[0];
      }
      else
      {
        v1325 = 0;
        if ( RtlUIntAdd(4u, 8u, &v1325) < 0 || RtlUIntAdd(v1356[1], v1325, &v1356[1]) < 0 )
        {
          goto LABEL_1529;
        }
        v1356[0] += v1022;
      }
      v1325 = 0;
      if ( RtlUIntAdd(4u, 4u, &v1325) < 0 )
      {
        goto LABEL_1529;
      }
      puResult[0] = v1325;
      v1325 = 0;
      if ( RtlUIntAdd(v1031, v1031 + 4, &v1325) < 0 || RtlUIntAdd(v1032, v1325, puResult) < 0 )
      {
        goto LABEL_1529;
      }
      LODWORD(v1340) = puResult[0];
      puResult[0] = 0;
      v1335 = 0LL;
      v1332 = 0LL;
      v1344 = 0LL;
      v1343 = 0LL;
      v1336 = 0LL;
      v1349 = 0LL;
      v1352 = __rdtsc();
      v1366 = 8;
      v1033 = RtlUIntAdd(8u, v1356[1], &v1366);
      if ( v1033 >= 0 )
      {
        v1035 = (v1366 + 7) & 0xFFFFFFF8;
        if ( v1035 < v1366 )
        {
          goto LABEL_1529;
        }
        v1366 = (v1366 + 7) & 0xFFFFFFF8;
        v1036 = v1035;
        v1037 = GetProcessHeap();
        v1038 = (WCHAR *)HeapAlloc(v1037, 8u, v1036);
        v1362 = v1038;
        if ( !v1038 )
        {
          v1045 = -805306345;
          goto LABEL_1512;
        }
        *(_DWORD *)v1038 = v1356[0];
        ullAugend = (ULONGLONG)v1038;
        v1039 = RtlULongLongAdd((ULONGLONG)v1038, 4uLL, &ullAugend);
        lpModuleName = v1041;
        v1033 = v1039;
        if ( v1039 < 0
          || (v1042 = ullAugend,
              *(_DWORD *)ullAugend = v1356[1],
              v1043 = RtlULongLongAdd(v1042, v1040, &ullAugend),
              lpModuleName = v1044,
              v1033 = v1043,
              v1043 < 0) )
        {
          v1060 = GetProcessHeap();
          HeapFree(v1060, 0, (LPVOID)lpModuleName);
          v1034 = 0;
        }
        else
        {
          *(_QWORD *)((char *)v1044 + v1366 - 8) = v1352;
          memcpy_0((void *)ullAugend, *(const void **)&v1356[2], v1356[1]);
          v1034 = v1366;
          v1335 = (ULONGLONG)v1362;
        }
      }
      v1045 = v1033 | 0x10000000;
      if ( v1045 < 0 )
      {
        v1125 = v1335;
        goto LABEL_1488;
      }
      v1046 = v1335;
      *(_QWORD *)uAugend = 0LL;
      if ( v1335 )
      {
        pcchLength = v1034;
        if ( !v1034 || (Size = v1034 + 8LL, v1355 = (ULONGLONG)MemoryAlloc(Size), (v1047 = v1355) == 0) )
        {
          v1045 = -805306367;
          goto LABEL_1489;
        }
        v1048 = pcchLength;
        v1049 = 0;
        LOBYTE(v1326) = 0;
        v1050 = 0LL;
        if ( pcchLength )
        {
          do
          {
            v1049 ^= *(_BYTE *)(v1046 + v1050++);
          }
          while ( v1050 < pcchLength );
          LOBYTE(v1326) = v1049;
        }
        v1051 = -1;
        *(_QWORD *)v1339 = 0xC81ECB17B1B54A58uLL;
        ullAugend = v1355;
        v1337[0] = 0;
        v1052 = (unsigned __int8 *)v1046;
        v1342[0] = 0;
        v1053 = 0;
        v1054 = pcchLength & 7;
        if ( (pcchLength & 7) != 0 )
        {
          v1337[0] = 0;
          v1055 = 0;
          v1325 = 0;
          v1342[0] = 0;
          v1056 = 56;
          v1057 = 0;
          v1058 = 0;
          do
          {
            v1059 = *v1052;
            if ( v1055 >= 4 )
            {
              v1057 |= v1059 << v1056;
            }
            else
            {
              v1058 |= v1059 << (v1056 - 32);
            }
            ++v1052;
            v1055 = v1325 + 1;
            v1056 -= 8;
            v1325 = v1055;
          }
          while ( (int)v1055 < (int)v1054 );
          v1049 = v1326;
          v1342[0] = v1058;
          v1337[0] = v1057;
          v1335 = v1046;
          dwBytes = (SIZE_T)v986;
          v1334 = (ULONGLONG)v993;
          v1053 = v1058 ^ 0xB17A307A;
          v1061 = v1057 ^ 0x42F6B18D;
          v1062 = v1058 ^ 0xB17A307A;
          v1063 = v1057 ^ 0x42F6B18D;
          if ( (pcchLength & 7) != 0 )
          {
            v1064 = (_BYTE *)ullAugend;
            v1065 = 0;
            do
            {
              if ( v1065 >= 4 )
              {
                v1063 = __ROR4__(v1063, 24);
                v1066 = v1063;
              }
              else
              {
                v1062 = __ROR4__(v1062, 24);
                v1066 = v1062;
              }
              ++v1065;
              *v1064 = v1066;
              v1067 = ++v1064;
            }
            while ( (int)v1065 < (int)v1054 );
            v1049 = v1326;
            v1047 = (ULONGLONG)v1067;
            v1048 = pcchLength;
            ullAugend = v1047;
            v0 = 0;
          }
          else
          {
            v1047 = ullAugend;
          }
          if ( v1054 <= 4 )
          {
            v1051 = 0;
            if ( v1054 >= 4 )
            {
              goto LABEL_1256;
            }
            v1053 = v1053 >> (8 * (4 - v1054)) << (8 * (4 - v1054));
          }
          else
          {
            v1051 = v1061 >> (8 * (8 - v1054)) << (8 * (8 - v1054));
          }
          v1047 = ullAugend;
        }
LABEL_1256:
        v1068 = v1048 >> 3;
        if ( v1048 >> 3 )
        {
          v1069 = v1052 + 2;
          v1070 = LOWORD(v1339[1]);
          v1071 = v1068;
          v1072 = v1337[0];
          v1325 = HIWORD(v1339[0]);
          LODWORD(ullAddend) = v1339[1] ^ 0xB1B54A58;
          v1073 = v1342[0];
          v1074 = v1339[1] ^ 0xB1B54A58;
          lpModuleName = (LPCWSTR)(v1047 + 7);
          do
          {
            v1075 = v1069[1] | ((*v1069 | ((*(v1069 - 1) | (*(v1069 - 2) << 8)) << 8)) << 8);
            v1076 = v1069[5] | ((v1069[4] | ((v1069[3] | (v1069[2] << 8)) << 8)) << 8);
            v1352 = (size_t)(v1069 + 8);
            v1077 = v1051 ^ v1076;
            v1078 = v1053 ^ v1075 ^ v1339[1] ^ ((v1051 ^ v1076) - 19032);
            v1079 = v1077 ^ (__ROR4__(v1078, 7) + HIWORD(v1339[0]) * __ROR4__(v1078 ^ v1339[1], 15));
            v1080 = v1078 ^ (v1070 * __ROR4__(v1079 - 1313519016, 9) - __ROR4__(v1079, 10));
            v1081 = v1079 ^ (__ROR4__(v1080, 27) + HIWORD(v1339[1]) * __ROR4__(v1080 ^ v1070, 28));
            v1082 = v1080 ^ (v1339[1] - (v1081 ^ 0xB1B54A58));
            v1083 = v1081 ^ (HIWORD(v1339[0]) * (v1082 - 19032) - (v1082 >> 6));
            v1084 = v1082 ^ (19032 * (v1070 ^ __ROR4__(v1083, 15)));
            v1085 = v1083 ^ (v1070 * (HIWORD(v1339[1]) + __ROR4__(~v1084, 3)));
            v1086 = v1084 ^ (v1085 - v1339[1] - 19032);
            v1087 = v1085 ^ (v1325 * (v1086 ^ HIWORD(v1339[1]))) ^ __ROR4__(v1086, 10);
            v1088 = v1086 ^ __ROR4__(v1087, 3) ^ (v1070 * __ROR4__(v1087 ^ 0x4A58, 26));
            v1089 = v1087 ^ (19032 * (__ROR4__(v1088, 15) - HIWORD(v1339[1])));
            v1090 = v1088 ^ (19032 * (HIWORD(v1339[1]) ^ v1089)) ^ ((v1089 ^ (v1089 >> 14)) >> 1) ^ (19032 * ((8 * (v1089 - v1070)) | ((v1089 - v1070) >> 29)));
            v1091 = v1089 ^ (HIWORD(v1339[0]) * (v1090 - v1070) - (v1090 >> 13));
            v1092 = v1090 ^ __ROR4__(v1091, 11) ^ (v1070 * __ROR4__(-1313519016 - v1091, 9));
            v1093 = v1091 ^ (v1092 + 1313519016 - HIWORD(v1339[1]));
            v1094 = v1092 ^ (19032 * (v1093 ^ HIWORD(v1339[0])) - __ROR4__(v1093, 7));
            v1095 = v1093 ^ (HIWORD(v1339[0]) * __ROR4__(HIWORD(v1339[1]) ^ v1094, 28) - __ROR4__(v1094, 16));
            v1096 = v1094 ^ (__ROR4__(v1095, 4) + v1070 * __ROR4__(-1313519016 - v1095, 10));
            v1097 = v1095 ^ __ROR4__(v1096, 9) ^ (HIWORD(v1339[1]) * __ROR4__(v1096 + 1313519016, 4));
            v1098 = v1096 ^ (19032 * __ROR4__(v1097 ^ v1339[1], 24) - __ROR4__(v1097, 30));
            v1099 = v1097 ^ (HIWORD(v1339[0]) * __ROR4__(v1339[1] - v1098, 11) - __ROR4__(v1098, 12));
            v1069 = (unsigned __int8 *)v1352;
            v1100 = v1098 ^ (v1099 >> 8) ^ (v1070 * (HIWORD(v1339[0]) ^ v1099));
            v1101 = v1099 ^ v1100;
            v1102 = (WCHAR *)lpModuleName;
            v1053 = v1073 ^ v1100;
            v1051 = v1074 ^ v1072 ^ v1101;
            v1073 = v1075;
            v1072 = v1076;
            *((_BYTE *)lpModuleName - 4) = v1053;
            *(_BYTE *)v1102 = v1051;
            *((_BYTE *)v1102 - 5) = __ROR4__(v1053, 8);
            *((_BYTE *)v1102 - 1) = __ROR4__(v1051, 8);
            *((_BYTE *)v1102 - 6) = __ROR4__(v1053, 16);
            *((_BYTE *)v1102 - 2) = __ROR4__(v1051, 16);
            *((_BYTE *)v1102 - 7) = __ROR4__(v1053, 24);
            *((_BYTE *)v1102 - 3) = __ROR4__(v1051, 24);
            lpModuleName = v1102 + 4;
            --v1071;
          }
          while ( v1071 );
          v1049 = v1326;
          v81 = v1324;
          v0 = 0;
          v993 = (void *)v1334;
          v986 = (void *)dwBytes;
          v1048 = pcchLength;
        }
        v1103 = (const void *)v1355;
        *(_QWORD *)(v1355 + v1048) = v1049;
        v1104 = GetProcessHeap();
        v1105 = (unsigned int *)HeapAlloc(v1104, 8u, 0x30uLL);
        if ( v1105 )
        {
          *v1105 = Size;
          v1106 = GetProcessHeap();
          v1107 = HeapAlloc(v1106, 8u, (unsigned int)Size);
          if ( v1107 )
          {
            *((_QWORD *)v1105 + 1) = v1107;
            memcpy_0(v1107, v1103, (unsigned int)Size);
            v1105[4] = 160;
            v1108 = GetProcessHeap();
            v1109 = HeapAlloc(v1108, 8u, 0xA0uLL);
            if ( v1109 )
            {
              *((_QWORD *)v1105 + 3) = v1109;
              *v1109 = xmmword_1800494D0[0];
              v1109[1] = xmmword_1800494D0[1];
              v1109[2] = xmmword_1800494D0[2];
              v1109[3] = xmmword_1800494D0[3];
              v1109[4] = xmmword_1800494D0[4];
              v1109[5] = xmmword_1800494D0[5];
              v1109[6] = xmmword_1800494D0[6];
              v1109[7] = xmmword_1800494D0[7];
              v1109[8] = xmmword_1800494D0[8];
              v1109[9] = xmmword_1800494D0[9];
              v1105[8] = 8;
              v1110 = GetProcessHeap();
              v1111 = HeapAlloc(v1110, 8u, 8uLL);
              if ( v1111 )
              {
                *((_QWORD *)v1105 + 5) = v1111;
                v1112 = 0;
                *v1111 = qword_180049570;
                *(_QWORD *)uAugend = 0LL;
                goto LABEL_1274;
              }
            }
          }
          v1112 = -1073741801;
          v1113 = *((_QWORD *)v1105 + 1);
          *(_QWORD *)uAugend = 0LL;
          v1352 = v1113;
          if ( v1113 )
          {
            v1114 = GetProcessHeap();
            HeapFree(v1114, 0, (LPVOID)v1352);
            *((_QWORD *)v1105 + 1) = 0LL;
          }
          v1352 = *((_QWORD *)v1105 + 3);
          if ( v1352 )
          {
            v1115 = GetProcessHeap();
            HeapFree(v1115, 0, (LPVOID)v1352);
            *((_QWORD *)v1105 + 3) = 0LL;
          }
          v1352 = *((_QWORD *)v1105 + 5);
          if ( v1352 )
          {
            v1116 = GetProcessHeap();
            HeapFree(v1116, 0, (LPVOID)v1352);
            *((_QWORD *)v1105 + 5) = 0LL;
          }
          v1117 = GetProcessHeap();
          HeapFree(v1117, 0, v1105);
        }
        else
        {
          v1112 = -1073741801;
        }
        v1105 = 0LL;
LABEL_1274:
        ullAugend = (ULONGLONG)v993;
        v1118 = (SIZE_T)v986;
        m = v1335;
        lpMem = v986;
        v1332 = v1105;
        v1119 = GetProcessHeap();
        HeapFree(v1119, 0, (LPVOID)v1355);
        v1120 = *(_QWORD **)uAugend;
        if ( *(_QWORD *)uAugend )
        {
          v1352 = *(_QWORD *)(*(_QWORD *)uAugend + 8LL);
          if ( v1352 )
          {
            v1121 = GetProcessHeap();
            HeapFree(v1121, 0, (LPVOID)v1352);
            v1120[1] = 0LL;
          }
          v1352 = v1120[3];
          if ( v1352 )
          {
            v1122 = GetProcessHeap();
            HeapFree(v1122, 0, (LPVOID)v1352);
            v1120[3] = 0LL;
          }
          v1352 = v1120[5];
          if ( v1352 )
          {
            v1123 = GetProcessHeap();
            HeapFree(v1123, 0, (LPVOID)v1352);
            v1120[5] = 0LL;
          }
          v1124 = GetProcessHeap();
          HeapFree(v1124, 0, v1120);
          v1332 = v1105;
        }
        v1045 = v1112 | 0x10000000;
        v1125 = m;
        dwBytes = v1118;
        v993 = (void *)ullAugend;
        v1335 = m;
        if ( v1045 < 0 )
        {
          v986 = (void *)dwBytes;
          goto LABEL_1488;
        }
        v1126 = *v1105;
        v1380 = 0;
        uAugend[0] = 4;
        v1127 = RtlUIntAdd(4u, v1126, uAugend);
        if ( v1127 >= 0 )
        {
          v1127 = RtlUIntAdd(uAugend[0], 4u, uAugend);
          if ( v1127 >= 0 )
          {
            v1127 = RtlUIntAdd(uAugend[0], v1105[4], uAugend);
            if ( v1127 >= 0 )
            {
              v1127 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              if ( v1127 >= 0 )
              {
                v1127 = RtlUIntAdd(uAugend[0], v1105[8], uAugend);
                if ( v1127 >= 0 )
                {
                  v1380 = uAugend[0];
                  v1129 = uAugend[0];
                  v1130 = GetProcessHeap();
                  v1131 = HeapAlloc(v1130, 8u, v1129);
                  if ( !v1131 )
                  {
                    v1125 = m;
                    v1045 = -805306345;
                    v986 = lpMem;
                    v993 = (void *)ullAugend;
                    v1335 = m;
                    goto LABEL_1488;
                  }
                  *v1131 = *v1105;
                  v1334 = (ULONGLONG)v1131;
                  v1127 = RtlULongLongAdd((ULONGLONG)v1131, 4uLL, &v1334);
                  v1133 = v1132;
                  if ( v1127 < 0 )
                  {
                    goto LABEL_1298;
                  }
                  memcpy_0((void *)v1334, *((const void **)v1105 + 1), *v1105);
                  v1127 = RtlULongLongAdd(v1334, *v1105, &v1334);
                  if ( v1127 < 0 )
                  {
                    goto LABEL_1298;
                  }
                  v1134 = v1334;
                  *(_DWORD *)v1334 = v1105[4];
                  v1127 = RtlULongLongAdd(v1134, 4uLL, &v1334);
                  if ( v1127 < 0
                    || (memcpy_0((void *)v1334, *((const void **)v1105 + 3), v1105[4]),
                        v1127 = RtlULongLongAdd(v1334, v1105[4], &v1334),
                        v1127 < 0)
                    || (v1135 = v1334,
                        *(_DWORD *)v1334 = v1105[8],
                        v1127 = RtlULongLongAdd(v1135, 4uLL, &v1334),
                        v1127 < 0)
                    || (memcpy_0((void *)v1334, *((const void **)v1105 + 5), v1105[8]),
                        v1127 = RtlULongLongAdd(v1334, v1105[8], &v1334),
                        v1127 < 0) )
                  {
LABEL_1298:
                    v1136 = GetProcessHeap();
                    HeapFree(v1136, 0, v1133);
                    v1128 = ullAugend;
                  }
                  else
                  {
                    v1128 = ullAugend;
                    puResult[0] = v1380;
                    v1344 = (ULONGLONG)v1133;
                  }
                }
              }
            }
          }
        }
        v1045 = v1127 | 0x10000000;
        v1125 = m;
        v986 = lpMem;
        v993 = (void *)v1128;
        v1335 = m;
        if ( v1045 < 0 )
        {
          goto LABEL_1488;
        }
        v1376 = 8;
        v1137 = RtlUIntAdd(8u, v1340, &v1376);
        v1045 = v1137 | 0x10000000;
        v1335 = v1125;
        if ( v1137 < 0 )
        {
          goto LABEL_1488;
        }
        v1138 = (v1376 + 7) & 0xFFFFFFF8;
        if ( v1138 < v1376 )
        {
          v1045 = -1073741675;
          v1335 = v1125;
          goto LABEL_1488;
        }
        v1368 = (v1376 + 7) & 0xFFFFFFF8;
        v1045 = RtlUIntAdd(v1138, 8u, &v1368);
        if ( v1045 < 0 )
        {
          goto LABEL_1307;
        }
        if ( !*(_QWORD *)&v1356[2] )
        {
          v1045 = -1073741811;
LABEL_1307:
          v1335 = v1125;
          goto LABEL_1488;
        }
        v1335 = v1125;
        if ( v1356[0] <= 1 )
        {
          goto LABEL_1309;
        }
        v1139 = *(_QWORD *)&v1356[2];
        v1334 = *(_QWORD *)&v1356[2];
        v1325 = 0;
        do
        {
          v1045 = RtlULongLongAdd(v1139, 4uLL, &v1334);
          if ( v1045 < 0 )
          {
            goto LABEL_1488;
          }
          v1045 = RtlULongLongAdd(v1334, v1140, &v1334);
          if ( v1045 < 0 )
          {
            goto LABEL_1488;
          }
          ++v1325;
          v1139 = v1334;
        }
        while ( !v1325 );
        v1325 = *(_DWORD *)v1334;
        v1045 = RtlULongLongAdd(v1334, 4uLL, &v1334);
        if ( v1045 < 0 )
        {
          goto LABEL_1488;
        }
        if ( v1356[0] <= 2 )
        {
LABEL_1309:
          v1045 = -1073741811;
          goto LABEL_1488;
        }
        v1142 = *(_DWORD **)&v1356[2];
        lpMem = *(LPVOID *)&v1356[2];
        do
        {
          LODWORD(ullAddend) = *v1142;
          ullAugend = v1141;
          *(_QWORD *)v1342 = v993;
          v1340 = (SIZE_T)v986;
          v1334 = v1125;
          m = (ULONGLONG)v1105;
          v1045 = RtlULongLongAdd((ULONGLONG)v1142, 4uLL, (ULONGLONG *)&lpMem);
          if ( v1045 < 0 )
          {
            goto LABEL_1488;
          }
          v1045 = RtlULongLongAdd((ULONGLONG)lpMem, (unsigned int)ullAddend, (ULONGLONG *)&lpMem);
          if ( v1045 < 0 )
          {
            goto LABEL_1488;
          }
          v1142 = lpMem;
        }
        while ( (unsigned int)(v1143 + 1) < 2 );
        v1045 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
        if ( v1045 < 0
          || (uAugend[0] = v1144, v1045 = RtlUIntAdd(v1144, v1368, uAugend), v1045 < 0)
          || (v1045 = RtlUIntAdd(uAugend[0], v1145, uAugend), v1045 < 0)
          || (v1045 = RtlUIntAdd(uAugend[0], v1325, uAugend), v1045 < 0)
          || (v1045 = RtlUIntAdd(uAugend[0], v1146, uAugend), v1045 < 0)
          || (v1045 = RtlUIntAdd(uAugend[0], v1147, uAugend), v1045 < 0) )
        {
LABEL_1488:
          if ( !v1125 )
          {
LABEL_1490:
            v1282 = v1332;
            if ( v1332 )
            {
              v1283 = (void *)*((_QWORD *)v1332 + 1);
              if ( v1283 )
              {
                v1284 = GetProcessHeap();
                HeapFree(v1284, 0, v1283);
                v1282[1] = 0LL;
              }
              v1285 = (void *)v1282[3];
              if ( v1285 )
              {
                v1286 = GetProcessHeap();
                HeapFree(v1286, 0, v1285);
                v1282[3] = 0LL;
              }
              v1287 = (void *)v1282[5];
              if ( v1287 )
              {
                v1288 = GetProcessHeap();
                HeapFree(v1288, 0, v1287);
                v1282[5] = 0LL;
              }
              v1289 = GetProcessHeap();
              HeapFree(v1289, 0, v1282);
            }
            v1290 = (void *)v1344;
            if ( v1344 )
            {
              v1291 = GetProcessHeap();
              HeapFree(v1291, 0, v1290);
            }
            v1292 = (void *)v1343;
            if ( v1343 )
            {
              v1293 = GetProcessHeap();
              HeapFree(v1293, 0, v1292);
            }
            v1294 = v1336;
            if ( v1336 )
            {
              v1295 = (void *)*((_QWORD *)v1336 + 1);
              if ( v1295 )
              {
                v1296 = GetProcessHeap();
                HeapFree(v1296, 0, v1295);
                v1294[1] = 0LL;
              }
              v1297 = (void *)v1294[3];
              if ( v1297 )
              {
                v1298 = GetProcessHeap();
                HeapFree(v1298, 0, v1297);
                v1294[3] = 0LL;
              }
              v1299 = (void *)v1294[5];
              if ( v1299 )
              {
                v1300 = GetProcessHeap();
                HeapFree(v1300, 0, v1299);
                v1294[5] = 0LL;
              }
              v1301 = GetProcessHeap();
              HeapFree(v1301, 0, v1294);
            }
            v1302 = v1349;
            if ( v1349 )
            {
              v1303 = GetProcessHeap();
              HeapFree(v1303, 0, v1302);
            }
LABEL_1512:
            v1304 = v1045 < 0;
            v1305 = Src;
            if ( !v1304 )
            {
              v1306 = v1354;
              if ( v1354 )
              {
                if ( Src )
                {
                  lpModuleName = (LPCWSTR)Src;
                  if ( RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&lpModuleName) >= 0 )
                  {
                    v1309 = lpModuleName;
                    if ( !v1308 )
                    {
                      v1309 = 0LL;
                    }
                    if ( v1308 == 4 && *(int *)v1309 >= 0 && v1306 > 1 )
                    {
                      for ( m = (ULONGLONG)v1305;
                            RtlULongLongAdd(v1307, 4uLL, &m) >= 0 && RtlULongLongAdd(m, *v1310, &m) >= 0;
                            v1307 = m )
                      {
                        if ( v1311 != -1 )
                        {
                          RtlULongLongAdd(m, 4uLL, &m);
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
          v1281 = GetProcessHeap();
          HeapFree(v1281, 0, (LPVOID)v1335);
          goto LABEL_1490;
        }
        if ( uAugend[0] > 0x400000 )
        {
          v1045 = -2147418113;
          goto LABEL_1488;
        }
        v1148 = uAugend[0];
        v1149 = GetProcessHeap();
        v1343 = (ULONGLONG)HeapAlloc(v1149, 8u, v1148);
        if ( !v1343 )
        {
          v1125 = v1334;
          v986 = (void *)v1340;
          v1343 = 0LL;
          v1045 = -805306345;
          v1332 = v1105;
          v1335 = v1334;
          v1344 = ullAugend;
          goto LABEL_1488;
        }
        v1150 = ullAugend;
        hModule = 0LL;
        v1391 = 0LL;
        v1392 = 0LL;
        if ( !ullAugend )
        {
          v1045 = -2147024809;
          v1332 = (LPVOID)m;
LABEL_1332:
          v1125 = v1334;
          v986 = (void *)v1340;
          v1335 = v1334;
LABEL_1333:
          v1344 = v1150;
          goto LABEL_1488;
        }
        LODWORD(v1392) = puResult[0];
        *(_QWORD *)&v1391 = ullAugend;
        *((_QWORD *)&v1391 + 1) = v1343;
        *(_QWORD *)((char *)&v1392 + 4) = v1148;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v1152 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v1153 = v1152(134LL, &v1391);
          v1337[0] = v1148;
          v1045 = v1153 | 0x10000000;
          if ( v1153 >= 0 )
          {
            v1154 = DWORD1(v1392);
            v1155 = v993;
            v1156 = (void *)m;
            v1157 = v1334;
            v1158 = v1340;
LABEL_1346:
            v1159 = 0LL;
            lpMem = (LPVOID)v1343;
            uAugend[0] = 0;
            if ( v1154 < 4 )
            {
              v1045 = -805306306;
              v1332 = v1156;
              v1125 = v1157;
              v1335 = v1157;
              v986 = (void *)v1158;
              v993 = v1155;
              goto LABEL_1333;
            }
            v1160 = *(unsigned int *)v1343;
            LODWORD(ullAddend) = *(_DWORD *)v1343;
            v1161 = RtlULongLongAdd(v1343, 4uLL, (ULONGLONG *)&lpMem);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            v1161 = RtlUIntAdd(0, 4u, uAugend);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            if ( v1162 - uAugend[0] < (unsigned int)v1160 )
            {
LABEL_1351:
              v1045 = -805306306;
              v1332 = v1163;
LABEL_1352:
              v993 = *(void **)v1342;
              goto LABEL_1332;
            }
            lpModuleName = (LPCWSTR)lpMem;
            v1161 = RtlULongLongAdd((ULONGLONG)lpMem, v1160, (ULONGLONG *)&lpMem);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            v1161 = RtlUIntAdd(uAugend[0], v1160, uAugend);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            if ( v1164 - uAugend[0] < 4 )
            {
              goto LABEL_1351;
            }
            v1325 = *(_DWORD *)lpMem;
            v1161 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            v1161 = RtlUIntAdd(uAugend[0], 4u, uAugend);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            if ( v1165 - uAugend[0] < v1166 )
            {
              goto LABEL_1351;
            }
            pcchLength = (size_t)lpMem;
            v1161 = RtlULongLongAdd((ULONGLONG)lpMem, v1166, (ULONGLONG *)&lpMem);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            v1161 = RtlUIntAdd(uAugend[0], v1167, uAugend);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            if ( v1168 - uAugend[0] < 4 )
            {
              goto LABEL_1351;
            }
            puResult[0] = *(_DWORD *)lpMem;
            v1161 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            v1161 = RtlUIntAdd(uAugend[0], 4u, uAugend);
            if ( v1161 < 0 )
            {
              goto LABEL_1401;
            }
            if ( v1169 - uAugend[0] < puResult[0] )
            {
              goto LABEL_1351;
            }
            v1161 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
            if ( v1161 < 0 )
            {
LABEL_1401:
              v1191 = 0LL;
              goto LABEL_1402;
            }
            if ( v1170 != uAugend[0] || (unsigned int)(v1160 + v1171 + puResult[0]) + 12LL != v1170 )
            {
              goto LABEL_1351;
            }
            v1172 = GetProcessHeap();
            v1173 = HeapAlloc(v1172, 8u, 0x30uLL);
            v1174 = v1173;
            if ( !v1173 )
            {
              v1045 = -805306345;
              v1332 = (LPVOID)m;
              v1336 = 0LL;
              goto LABEL_1352;
            }
            v1161 = 0;
            if ( lpModuleName )
            {
              v1175 = (unsigned int)ullAddend;
              *(_DWORD *)v1174 = ullAddend;
              v1176 = v1175;
              v1352 = v1175;
              v1177 = GetProcessHeap();
              v1178 = HeapAlloc(v1177, 8u, v1176);
              if ( !v1178 )
              {
                goto LABEL_1379;
              }
              v1174[1] = v1178;
              v1161 = 0;
              memcpy_0(v1178, lpModuleName, v1352);
            }
            else
            {
              *v1173 = 0;
              *((_QWORD *)v1173 + 1) = 0LL;
            }
            if ( !pcchLength )
            {
              *((_DWORD *)v1174 + 4) = 0;
              v1174[3] = 0LL;
LABEL_1377:
              if ( lpMem )
              {
                v1183 = puResult[0];
                *((_DWORD *)v1174 + 8) = puResult[0];
                v1184 = v1183;
                v1352 = v1183;
                v1185 = GetProcessHeap();
                v1186 = HeapAlloc(v1185, 8u, v1184);
                if ( !v1186 )
                {
                  goto LABEL_1379;
                }
                v1174[5] = v1186;
                v1161 = 0;
                memcpy_0(v1186, lpMem, v1352);
              }
              else
              {
                *((_DWORD *)v1174 + 8) = 0;
                v1174[5] = 0LL;
              }
              v1159 = (STRSAFE_PCNZWCH *)v1174;
LABEL_1389:
              if ( v1161 >= 0 )
              {
                v1191 = v1159;
LABEL_1391:
                v1336 = v1191;
                goto LABEL_1402;
              }
              v1191 = 0LL;
              v1336 = 0LL;
              if ( v1159 )
              {
                v1192 = (wchar_t *)v1159[1];
                if ( v1192 )
                {
                  v1193 = GetProcessHeap();
                  HeapFree(v1193, 0, v1192);
                  v1159[1] = 0LL;
                }
                v1194 = (wchar_t *)v1159[3];
                if ( v1194 )
                {
                  v1195 = GetProcessHeap();
                  HeapFree(v1195, 0, v1194);
                  v1159[3] = 0LL;
                }
                v1196 = (wchar_t *)v1159[5];
                if ( v1196 )
                {
                  v1197 = GetProcessHeap();
                  HeapFree(v1197, 0, v1196);
                  v1159[5] = 0LL;
                }
                v1198 = GetProcessHeap();
                HeapFree(v1198, 0, v1159);
                v1191 = 0LL;
                goto LABEL_1391;
              }
LABEL_1402:
              v1045 = v1161 | 0x10000000;
              v1125 = v1334;
              v986 = (void *)v1340;
              v1332 = (LPVOID)m;
              v993 = *(void **)v1342;
              v1335 = v1334;
              v1344 = v1150;
              if ( v1045 < 0 )
              {
                goto LABEL_1488;
              }
              if ( !v1191 )
              {
                goto LABEL_1404;
              }
              psz = v1191[1];
              if ( !psz || !*(_DWORD *)v1191 )
              {
                v1125 = v1334;
LABEL_1404:
                v1332 = (LPVOID)m;
                v1045 = -805306355;
                v1335 = v1334;
                goto LABEL_1333;
              }
              *(_QWORD *)v1339 = *(unsigned int *)v1191 - 8LL;
              v1199 = MemoryAlloc(*(SIZE_T *)v1339);
              v1200 = v1334;
              v1201 = (void *)m;
              v1125 = v1334;
              v1332 = (LPVOID)m;
              v1202 = (SIZE_T)v986;
              v1335 = v1334;
              v1203 = (ULONGLONG)v993;
              v1355 = (ULONGLONG)v1199;
              v1344 = v1150;
              if ( !v1199 )
              {
LABEL_1436:
                v1045 = -805306367;
                v1349 = 0LL;
                goto LABEL_1488;
              }
              v1204 = 0;
              v1205 = (void *)m;
              Size = (ULONGLONG)psz;
              pcchLength = (size_t)v1199;
              v1206 = v1334;
              v1344 = ullAugend;
              LOBYTE(v1326) = 0;
              lpMem = (LPVOID)0x7F1137FAB69605ELL;
              v1352 = v1339[0] & 7;
              v1337[0] = 0;
              v1332 = (LPVOID)m;
              v1335 = v1334;
              if ( (v1339[0] & 7) != 0 )
              {
                v1367 = 0;
                dwBytes = (SIZE_T)v986;
                v1334 = (ULONGLONG)v993;
                v1207 = 0;
                v1208 = (unsigned __int8 *)Size;
                v1344 = ullAugend;
                do
                {
                  v1335 = v1200;
                  v1209 = v1200;
                  v1210 = *v1208;
                  v1205 = v1201;
                  v1332 = v1201;
                  v993 = (void *)v1203;
                  v1211 = v1359;
                  v986 = (void *)v1202;
                  v1334 = v1203;
                  dwBytes = v1202;
                  if ( (unsigned int)v1207 >= 4 )
                  {
                    v1367 |= v1210 << v1359;
                  }
                  else
                  {
                    v1211 = v1359;
                    v0 |= v1210 << (v1359 - 32);
                  }
                  ++v1208;
                  ++v1207;
                  v1359 = v1211 - 8;
                  v1201 = v1205;
                  v1200 = v1209;
                }
                while ( v1207 < (v1339[0] & 7) );
                v81 = v1324;
                v1337[0] = v0;
                v0 = 0;
                Size = (ULONGLONG)v1208;
                v1204 = v1326;
                v1206 = v1209;
                v1212 = v1337[0] ^ 0x92F65A5;
                v1213 = v1352;
                v1214 = v1367 ^ 0x699A899C;
                v1215 = v1337[0] ^ 0x92F65A5;
                v1216 = v1367 ^ 0x699A899C;
                if ( (_DWORD)v1352 )
                {
                  v1217 = pcchLength;
                  v1218 = 0;
                  do
                  {
                    if ( v1218 >= 4 )
                    {
                      v1216 = __ROR4__(v1216, 24);
                      v1325 = v1216;
                    }
                    else
                    {
                      v1215 = __ROR4__(v1215, 24);
                      v1325 = v1215;
                    }
                    ++v1218;
                    lpModuleName = (LPCWSTR)(v1217 + 1);
                    *(_BYTE *)v1217 = v1325;
                    v1217 = (size_t)lpModuleName;
                  }
                  while ( (int)v1218 < (int)v1213 );
                  v1204 = v1326;
                  v1219 = (size_t)lpModuleName;
                }
                else
                {
                  v1219 = pcchLength;
                }
                if ( v1213 <= 4 )
                {
                  v1220 = 0;
                  if ( v1213 < 4 )
                  {
                    v1212 = v1212 >> (8 * (4 - v1213)) << (8 * (4 - v1213));
                  }
                }
                else
                {
                  v1220 = v1214 >> (8 * (8 - v1213)) << (8 * (8 - v1213));
                }
              }
              else
              {
                dwBytes = (SIZE_T)v986;
                v1220 = 0;
                v1219 = pcchLength;
                v1212 = 0;
                LODWORD(ullAddend) = 0;
                v1334 = (ULONGLONG)v993;
              }
              v1221 = *(_QWORD *)v1339;
              v1352 = *(_QWORD *)v1339 >> 3;
              if ( *(_QWORD *)v1339 >> 3 )
              {
                v1222 = HIDWORD(lpMem);
                v1223 = (_BYTE *)(v1219 + 7);
                v1224 = WORD1(lpMem);
                v1225 = v1337[0];
                v1226 = v1352;
                puResult[0] = WORD2(lpMem);
                v1227 = WORD2(lpMem);
                uAugend[0] = 24670;
                LODWORD(ullAddend) = HIDWORD(lpMem) ^ 0xAB69605E;
                v1228 = (unsigned __int8 *)(Size + 2);
                do
                {
                  v1229 = *(v1228 - 1) | (*(v1228 - 2) << 8);
                  v1230 = v1228[2] << 8;
                  v1231 = *v1228;
                  v1228 += 8;
                  v1232 = *(v1228 - 7) | ((v1231 | (v1229 << 8)) << 8);
                  v1233 = v1232 ^ v1212;
                  v1234 = *(v1228 - 3) | ((*(v1228 - 4) | ((*(v1228 - 5) | v1230) << 8)) << 8);
                  v1235 = v1234 ^ v1233 ^ v1220 ^ v1222 ^ 0xAB69605E;
                  v1236 = v1233 ^ (__ROR4__(v1235, 22) + v1227 * __ROR4__(v1235 + 1419157410, 27));
                  v1237 = v1235 ^ (v1224 * __ROR4__(v1236 + v1222, 9) - __ROR4__(v1236, 30));
                  v1238 = v1236 ^ (uAugend[0] * (v1237 - v1227) - (v1237 >> 13));
                  v1239 = v1237 ^ (HIWORD(lpMem) * __ROR4__(v1238 ^ WORD1(lpMem), 26) - __ROR4__(v1238, 30));
                  v1240 = v1238 ^ (v1222 - (v1239 ^ 0xAB69605E));
                  v1241 = v1239 ^ (WORD1(lpMem) * (v1240 ^ v1227)) ^ __ROR4__(v1240, 6);
                  v1242 = v1240 ^ (__ROR4__(v1241, 30) + uAugend[0] * __ROR4__(v1222 + v1241, 15));
                  v1243 = v1241 ^ (HIWORD(lpMem) * __ROR4__(v1242 + 1419157410, 14) - __ROR4__(v1242, 24));
                  v1244 = v1242 ^ __ROR4__(v1243, 10) ^ (puResult[0] * __ROR4__(v1243 ^ 0xAB69605E, 12));
                  v1245 = v1243 ^ (v1244 >> 10) ^ (WORD1(lpMem) * (v1244 ^ HIWORD(lpMem)));
                  v1227 = puResult[0];
                  v1246 = v1244 ^ (HIWORD(lpMem) * (uAugend[0] + __ROR4__(~v1245, 5)));
                  v1247 = v1245 ^ (v1246 - HIWORD(lpMem)) ^ 0xAB69605E;
                  v1248 = v1246 ^ ((v1247 >> 2) + puResult[0] * __ROR4__(HIWORD(lpMem) ^ v1247, 30));
                  v1249 = v1247 ^ (__ROR4__(v1248, 25) + WORD1(lpMem) * __ROR4__(v1248 - v1222, 6));
                  v1250 = v1248 ^ (uAugend[0] * (v1249 ^ puResult[0]) + __ROR4__(v1249, 9));
                  v1251 = v1249 ^ (__ROR4__(v1250, 25) + HIWORD(lpMem) * __ROR4__(v1250 ^ WORD1(lpMem), 27));
                  v1252 = v1250 ^ v1251 ^ ullAddend;
                  v1253 = v1251 ^ (puResult[0] * (__ROR4__(v1252, 3) - WORD1(lpMem)));
                  v1254 = v1252 ^ (uAugend[0] * __ROR4__(v1253 - v1222, 1) - __ROR4__(v1253, 6));
                  v1255 = v1253 ^ (__ROR4__(v1254, 18) + HIWORD(lpMem) * __ROR4__(v1254 - 1419157410, 29));
                  v1256 = v1254 ^ (puResult[0] * __ROR4__(v1255 - 1419157410, 17) - __ROR4__(v1255, 14));
                  v1257 = v1255 ^ (v1256 >> 3) ^ (WORD1(lpMem) * (uAugend[0] ^ v1256));
                  v1224 = WORD1(lpMem);
                  v1258 = v1225 ^ __ROR4__(v1257, 30) ^ (uAugend[0] * __ROR4__(v1257 ^ v1222, 28));
                  v1225 = v1232;
                  v1212 = v1256 ^ v1258;
                  v1259 = v1367;
                  *(v1223 - 4) = v1212;
                  v1220 = v1257 ^ v1259;
                  *v1223 = v1220;
                  *(v1223 - 5) = __ROR4__(v1212, 8);
                  v1223 += 8;
                  v1367 = v1234;
                  *(v1223 - 9) = __ROR4__(v1220, 8);
                  *(v1223 - 14) = __ROR4__(v1212, 16);
                  *(v1223 - 10) = __ROR4__(v1220, 16);
                  *(v1223 - 15) = __ROR4__(v1212, 24);
                  *(v1223 - 11) = __ROR4__(v1220, 24);
                  --v1226;
                }
                while ( v1226 );
                v1204 = v1326;
                v0 = 0;
                v81 = v1324;
                v993 = (void *)v1334;
                v986 = (void *)dwBytes;
                v1205 = v1332;
                v1206 = v1335;
                v1221 = *(_QWORD *)v1339;
              }
              v1260 = (void *)v1355;
              for ( n = 0LL; n < v1221; ++n )
              {
                v1204 ^= *(_BYTE *)(n + v1355);
              }
              m = v1343;
              ullAugend = (ULONGLONG)v1336;
              if ( v1204 != *(_QWORD *)((char *)psz + v1221) )
              {
                MemoryFree((void *)v1355);
                v1125 = v1335;
                v986 = (void *)dwBytes;
                goto LABEL_1436;
              }
              uAugend[0] = 0;
              v1262 = v1206;
              v1340 = v1355;
              if ( (unsigned int)v1221 < 4 )
              {
                goto LABEL_1480;
              }
              LODWORD(ullAddend) = *(_DWORD *)v1355;
              v1263 = RtlULongLongAdd(v1355, 4uLL, &v1340);
              v1336 = v1264;
              v1125 = v1262;
              v1343 = m;
              v1349 = v1265;
              v1332 = v1205;
              v1335 = v1262;
              if ( v1263 < 0 )
              {
                goto LABEL_1483;
              }
              v1263 = RtlUIntAdd(0, 4u, uAugend);
              v1336 = (LPVOID)ullAugend;
              v1349 = v1260;
              v1343 = m;
              v1332 = v1205;
              v1335 = v1262;
              if ( v1263 < 0 )
              {
                goto LABEL_1483;
              }
              if ( v1339[0] - uAugend[0] < 4 )
              {
                v1336 = (LPVOID)ullAugend;
                v1343 = m;
LABEL_1481:
                v1335 = v1262;
                v1332 = v1205;
                v1349 = v1260;
LABEL_1482:
                v1263 = STATUS_DATA_ERROR;
                goto LABEL_1483;
              }
              v1337[0] = *(_DWORD *)v1340;
              v1263 = RtlULongLongAdd(v1340, 4uLL, &v1340);
              v1349 = v1266;
              v1336 = (LPVOID)ullAugend;
              v1343 = m;
              v1332 = v1205;
              v1335 = v1262;
              if ( v1263 < 0 )
              {
                goto LABEL_1483;
              }
              v1263 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              v1336 = (LPVOID)ullAugend;
              v1349 = v1260;
              v1343 = m;
              v1332 = v1205;
              v1335 = v1262;
              if ( v1263 < 0 )
              {
                goto LABEL_1483;
              }
              if ( v1339[0] - uAugend[0] < v1337[0] )
              {
                v1336 = (LPVOID)ullAugend;
                v1343 = m;
LABEL_1480:
                v1125 = v1262;
                goto LABEL_1481;
              }
              v1263 = RtlUIntAdd(uAugend[0], v1337[0], uAugend);
              v1125 = v1262;
              v1343 = m;
              v1349 = v1260;
              v1336 = (LPVOID)ullAugend;
              v1332 = v1205;
              v1335 = v1262;
              if ( v1263 >= 0 )
              {
                if ( (unsigned __int64)v1260 + v1339[0] < v1337[0] + v1340
                  || (unsigned __int64)v1260 + v1339[0] - v1340 - v1337[0] >= 8 )
                {
                  v986 = v1267;
                  v1343 = m;
                  v1336 = (LPVOID)ullAugend;
                  goto LABEL_1480;
                }
                v1268 = 0LL;
                v1358 = 0LL;
                v1263 = 0;
                v1343 = m;
                v986 = v1267;
                v1334 = 0LL;
                v1355 = 0LL;
                psz = 0LL;
                puResult[0] = 0;
                v1349 = v1260;
                v1336 = (LPVOID)ullAugend;
                v1332 = v1205;
                v1335 = v1262;
                if ( v1340 )
                {
                  *(_QWORD *)v1339 = v1340;
                  v1263 = RtlULongLongAdd(v1340, v1337[0], &v1334);
                  v1125 = v1262;
                  v1336 = (LPVOID)ullAugend;
                  v1349 = v1269;
                  v1343 = m;
                  v1332 = v1205;
                  v1335 = v1262;
                  if ( v1263 < 0 )
                  {
LABEL_1475:
                    v1280 = v1354;
                    goto LABEL_1476;
                  }
                  v1270 = *(_QWORD *)v1339;
                  v1349 = v1269;
                  v1336 = (LPVOID)ullAugend;
                  v1343 = m;
                  v1332 = v1205;
                  v1335 = v1262;
                  if ( *(_QWORD *)v1339 < v1334 )
                  {
                    v1349 = v1269;
                    v1271 = m;
                    v1336 = (LPVOID)ullAugend;
                    v1272 = (void *)ullAugend;
                    v1343 = m;
                    v1332 = v1205;
                    v1335 = v1125;
                    dwBytes = (SIZE_T)v986;
                    while ( 1 )
                    {
                      v1352 = (size_t)v986;
                      Size = v1271;
                      v1263 = RtlULongLongAdd(v1270, 4uLL, &v1355);
                      if ( v1263 < 0 )
                      {
                        break;
                      }
                      if ( v1355 > v1334 )
                      {
                        v1263 = STATUS_INVALID_PARAMETER;
LABEL_1462:
                        v986 = (void *)dwBytes;
                        goto LABEL_1483;
                      }
                      v1273 = *(_QWORD *)v1339;
                      v1325 = 0;
                      v1263 = RtlUIntAdd(4u, **(_DWORD **)v1339, &v1325);
                      if ( v1263 < 0 )
                      {
                        goto LABEL_1462;
                      }
                      v1263 = RtlULongLongAdd(v1273, v1325, (ULONGLONG *)&psz);
                      v1343 = v1275;
                      v986 = (void *)v1352;
                      v1349 = v1274;
                      v1336 = v1272;
                      v1332 = v1205;
                      v1335 = v1125;
                      if ( v1263 < 0 )
                      {
                        goto LABEL_1475;
                      }
                      v1270 = (ULONGLONG)psz;
                      v1276 = v1334;
                      *(_QWORD *)v1339 = psz;
                      v1349 = v1274;
                      v1336 = v1272;
                      v1332 = v1205;
                      if ( (unsigned __int64)psz > v1334 )
                      {
                        v1263 = STATUS_INVALID_PARAMETER;
                        v1343 = Size;
                        v1335 = v1125;
                        goto LABEL_1483;
                      }
                      ++puResult[0];
                      v1271 = Size;
                      v1343 = Size;
                      v1335 = v1125;
                      dwBytes = v1352;
                      if ( (unsigned __int64)psz >= v1334 )
                      {
                        v1349 = v1274;
                        v1336 = v1272;
                        v1343 = Size;
                        v1332 = v1205;
                        v1335 = v1125;
                        goto LABEL_1464;
                      }
                    }
                    v986 = (void *)dwBytes;
                    goto LABEL_1475;
                  }
                  v1276 = v1334;
LABEL_1464:
                  if ( v1270 != v1276 )
                  {
                    v1263 = STATUS_INVALID_PARAMETER;
                    goto LABEL_1483;
                  }
                  v1268 = 0LL;
                }
                v1277 = v1337[0];
                if ( v1337[0] )
                {
                  v1278 = v1337[0];
                  v1279 = GetProcessHeap();
                  v1358 = HeapAlloc(v1279, 8u, v1278);
                  v1268 = v1358;
                  if ( !v1358 )
                  {
                    v1125 = v1335;
                    v1263 = STATUS_NO_MEMORY;
                    Src = 0LL;
                    v1354 = 0;
                    goto LABEL_1483;
                  }
                  v1277 = v1337[0];
                  v1263 = 0;
                }
                if ( v1340 )
                {
                  memcpy_0(v1268, (const void *)v1340, v1277);
                  v1268 = v1358;
                }
                v1280 = puResult[0];
                v1125 = v1335;
                v1354 = puResult[0];
                Src = v1268;
LABEL_1476:
                if ( v1263 < 0 || (_DWORD)ullAddend == v1280 )
                {
                  goto LABEL_1483;
                }
                goto LABEL_1482;
              }
LABEL_1483:
              v1045 = v1263 | 0x10000000;
              goto LABEL_1488;
            }
            v1179 = v1325;
            *((_DWORD *)v1174 + 4) = v1325;
            v1180 = v1179;
            v1352 = v1179;
            v1181 = GetProcessHeap();
            v1182 = HeapAlloc(v1181, 8u, v1180);
            if ( v1182 )
            {
              v1174[3] = v1182;
              v1161 = 0;
              memcpy_0(v1182, (const void *)pcchLength, v1352);
              goto LABEL_1377;
            }
LABEL_1379:
            v1161 = STATUS_NO_MEMORY;
            v1352 = v1174[1];
            if ( v1352 )
            {
              v1187 = GetProcessHeap();
              HeapFree(v1187, 0, (LPVOID)v1352);
              v1174[1] = 0LL;
            }
            v1352 = v1174[3];
            if ( v1352 )
            {
              v1188 = GetProcessHeap();
              HeapFree(v1188, 0, (LPVOID)v1352);
              v1174[3] = 0LL;
            }
            v1352 = v1174[5];
            if ( v1352 )
            {
              v1189 = GetProcessHeap();
              HeapFree(v1189, 0, (LPVOID)v1352);
              v1174[5] = 0LL;
            }
            v1190 = GetProcessHeap();
            HeapFree(v1190, 0, v1174);
            goto LABEL_1389;
          }
        }
        else
        {
          v1151 = GetLastError();
          v1045 = v1151;
          if ( v1151 > 0 )
          {
            v1045 = (unsigned __int16)v1151 | 0x80070000;
          }
          v1337[0] = v1148;
          if ( v1045 >= 0 )
          {
            v1045 = -2147467259;
            v1337[0] = v1148;
          }
        }
        v1344 = v1150;
        if ( v1045 == -805306333 )
        {
          v1045 = -2147024774;
          v1125 = v1334;
          v986 = (void *)v1340;
          v1332 = (LPVOID)m;
          v1335 = v1334;
          goto LABEL_1488;
        }
        v1157 = v1334;
        v1155 = v993;
        v1156 = (void *)m;
        v1125 = v1334;
        v1158 = v1340;
        v1332 = (LPVOID)m;
        v986 = (void *)v1340;
        v1335 = v1334;
        if ( v1045 < 0 )
        {
          goto LABEL_1488;
        }
        v1154 = v1337[0];
        goto LABEL_1346;
      }
LABEL_1529:
      v1305 = 0LL;
LABEL_1530:
      v1312 = *(void **)&v1356[2];
      *(_QWORD *)v1356 = 0LL;
      if ( *(_QWORD *)&v1356[2] )
      {
        v1313 = GetProcessHeap();
        HeapFree(v1313, 0, v1312);
        *(_QWORD *)&v1356[2] = 0LL;
      }
      if ( v1305 )
      {
        v1314 = GetProcessHeap();
        HeapFree(v1314, 0, v1305);
      }
      if ( v993 )
      {
        v1315 = GetProcessHeap();
        HeapFree(v1315, 0, v993);
      }
      if ( v986 )
      {
        v1316 = GetProcessHeap();
        HeapFree(v1316, 0, v986);
      }
      goto LABEL_1538;
    }
    m = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
    if ( !m )
    {
      GetLastError();
      goto LABEL_1171;
    }
    v492 = ((__int64 (__fastcall *)(__int64))off_180049098[0])(v491);
    v493 = dword_18004A020;
    qword_18004A6C0 = v492;
    uAugend[0] = dword_18004A020;
    memset_0(&v1402, 0, 0x70uLL);
    lpMem = 0LL;
    memset(v1452, 0, 44);
    v1370 = 0LL;
    pcchLength = 0LL;
    while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
    {
      ;
    }
    v494 = dword_18004A6C8;
    if ( dword_18004A6C8 )
    {
      goto LABEL_642;
    }
    LODWORD(dwBytes) = 0;
    puResult[0] = 0;
    LODWORD(Src) = 0;
    v495 = (const WCHAR *)MemoryAlloc(0x338uLL);
    Ptr = v495;
    if ( !v495 )
    {
      goto LABEL_606;
    }
    v496 = 103LL;
    LOBYTE(v1326) = 0;
    v497 = 0;
    v1325 = -1;
    v498 = -1;
    v499 = (char *)v495 + 7;
    v500 = 0;
    v501 = (unsigned __int8 *)&unk_18003A762;
    v502 = 0;
    do
    {
      v503 = *(v501 - 1) | (*(v501 - 2) << 8);
      v504 = v501[2] << 8;
      v505 = *v501;
      v501 += 8;
      v506 = *(v501 - 7) | ((v505 | (v503 << 8)) << 8);
      v507 = v502 ^ v506;
      v508 = *(v501 - 3) | ((*(v501 - 4) | ((*(v501 - 5) | v504) << 8)) << 8);
      v509 = v502 ^ v506 ^ v500 ^ v508 ^ 0xAC987321;
      v510 = v507 ^ (__ROR4__(v509, 22) + 4991 * __ROR4__(v509 + 1419157410, 27));
      v511 = v509 ^ (43881 * __ROR4__(v510 + 133239679, 9) - __ROR4__(v510, 30));
      v512 = v510 ^ (24670 * v511 - (v511 >> 13) - 123127970);
      v513 = v511 ^ (2033 * __ROR4__(v512 ^ 0xAB69, 26) - __ROR4__(v512, 30));
      v514 = v512 ^ (133239679 - (v513 ^ 0xAB69605E));
      v515 = v513 ^ (43881 * (v514 ^ 0x137F)) ^ __ROR4__(v514, 6);
      v516 = v514 ^ (__ROR4__(v515, 30) + 24670 * __ROR4__(v515 + 133239679, 15));
      v517 = v515 ^ (2033 * __ROR4__(v516 + 1419157410, 14) - __ROR4__(v516, 24));
      v518 = v516 ^ __ROR4__(v517, 10) ^ (4991 * __ROR4__(v517 ^ 0xAB69605E, 12));
      v519 = v517 ^ (v518 >> 10) ^ (43881 * (v518 ^ 0x7F1));
      v520 = v518 ^ (2033 * (__ROR4__(~v519, 5) + 24670));
      v521 = v520 ^ (((v519 ^ (v520 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v519 ^ (v520 - 2033) ^ 0xAB6967AF, 30));
      v522 = v519 ^ (v520 - 2033) ^ 0xAB69605E ^ (__ROR4__(v521, 25) + 43881 * __ROR4__(v521 - 133239679, 6));
      v523 = v521 ^ (24670 * (v522 ^ 0x137F) + __ROR4__(v522, 9));
      v524 = v522 ^ (__ROR4__(v523, 25) + 2033 * __ROR4__(v523 ^ 0xAB69, 27));
      v525 = v523 ^ v524 ^ 0xAC987321;
      v526 = v524 ^ (4991 * __ROR4__(v525, 3) - 219010071);
      v527 = v525 ^ (24670 * __ROR4__(v526 - 133239679, 1) - __ROR4__(v526, 6));
      v528 = v526 ^ (__ROR4__(v527, 18) + 2033 * __ROR4__(v527 - 1419157410, 29));
      v529 = v527 ^ (4991 * __ROR4__(v528 - 1419157410, 17) - __ROR4__(v528, 14));
      v530 = v528 ^ (v529 >> 3) ^ (43881 * (v529 ^ 0x605E));
      v531 = v497 ^ __ROR4__(v530, 30) ^ (24670 * __ROR4__(v530 ^ 0x7F1137F, 28));
      v497 = v506;
      v502 = v529 ^ v531;
      *(v499 - 4) = v502;
      v500 = v530 ^ v498;
      *v499 = v530 ^ v498;
      v498 = v508;
      *(v499 - 5) = __ROR4__(v502, 8);
      v499 += 8;
      *(v499 - 9) = __ROR4__(v500, 8);
      *(v499 - 14) = __ROR4__(v502, 16);
      *(v499 - 10) = __ROR4__(v500, 16);
      *(v499 - 15) = __ROR4__(v502, 24);
      *(v499 - 11) = __ROR4__(v500, 24);
      --v496;
    }
    while ( v496 );
    v532 = v1326;
    v0 = 0;
    v493 = uAugend[0];
    v533 = 0LL;
    v534 = Ptr;
    do
    {
      v532 ^= *((_BYTE *)Ptr + v533++);
    }
    while ( v533 < 0x338 );
    if ( v532 != 64LL )
    {
      MemoryFree((void *)Ptr);
      goto LABEL_606;
    }
    *((_BYTE *)Ptr + 823) = 0;
    memset_0(&unk_18004A030, 0, 0x60uLL);
    if ( *v534 )
    {
      v1383 = v534;
      while ( 1 )
      {
        v537 = (const WCHAR *)v534;
        v538 = -1LL;
        do
        {
          ++v538;
        }
        while ( *(_WORD *)&v534[2 * v538] );
        v539 = &v534[2 * v538];
        Ptr = (LPCWSTR)(3LL * (unsigned int)Src);
        if ( !GetModuleHandleExW(0, v537, (HMODULE *)&unk_18004A030 + 3 * (unsigned int)Src) )
        {
          break;
        }
        v540 = Ptr;
        v541 = 0;
        v542 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr);
        if ( *(_WORD *)v542 == 23117
          && (v543 = *(int *)(v542 + 60), (unsigned int)v543 < 0x10000000)
          && (v544 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr) + v543, v544 >= *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr))
          && *(_DWORD *)v544 == 17744 )
        {
          if ( *(_WORD *)(v544 + 24) == 267 || *(_WORD *)(v544 + 24) == 523 )
          {
            *(_QWORD *)((char *)&unk_18004A030 + 8 * (_QWORD)Ptr + 12) = *(_QWORD *)(v544 + 136);
            *((_DWORD *)&unk_18004A030 + 2 * (_QWORD)v540 + 2) = *(_DWORD *)(v544 + 80);
          }
          else
          {
            v541 = -1073741811;
          }
        }
        else
        {
          v541 = -1073741701;
        }
        v545 = *(_DWORD *)(v539 + 2);
        v546 = 0;
        v534 = v539 + 6;
        v1325 = v545;
        puResult[0] = 0;
        if ( v545 )
        {
          v547 = (unsigned int)Src;
          do
          {
            v548 = v534;
            v549 = -1LL;
            do
            {
              ++v549;
            }
            while ( v534[v549] );
            v534 += v549 + 1;
            if ( v541 >= 0 )
            {
              v550 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v547), v548);
              if ( !v550 )
              {
                goto LABEL_636;
              }
              off_180049000[(unsigned int)dwBytes] = v550;
              v546 = puResult[0];
              v547 = (unsigned int)Src;
            }
            LODWORD(dwBytes) = dwBytes + 1;
            puResult[0] = ++v546;
          }
          while ( v546 < v1325 );
        }
        LODWORD(Src) = (_DWORD)Src + 1;
        if ( !*v534 )
        {
          goto LABEL_636;
        }
      }
      v541 = -1073741702;
LABEL_636:
      v534 = v1383;
      if ( !v1383 )
      {
        goto LABEL_640;
      }
    }
    else
    {
      v541 = puResult[0];
    }
    v551 = GetProcessHeap();
    HeapFree(v551, 0, v534);
LABEL_640:
    if ( v541 < 0 )
    {
LABEL_606:
      v535 = (HMODULE *)&unk_18004A030;
      v536 = 4LL;
      do
      {
        if ( *v535 )
        {
          FreeLibrary(*v535);
        }
        v535 += 3;
        --v536;
      }
      while ( v536 );
      memset_0(&unk_18004A030, 0, 0x60uLL);
      memcpy_0(off_180049000, off_180039730, 0x170uLL);
LABEL_643:
      LODWORD(v1349) = 0;
      LODWORD(ullAddend) = 0;
      _InterlockedExchange(&dword_18004A6CC, 0);
      WORD2(ullAddend) = 0;
      LODWORD(v1344) = 0;
      v1342[0] = 0;
      LODWORD(v1343) = 0;
      LODWORD(v1336) = 0;
      Size = 0LL;
      v1355 = 0LL;
      lpModuleName = 0LL;
      ullAugend = 0LL;
      LODWORD(v1332) = 0;
      LODWORD(v1340) = 0;
      while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
      {
        ;
      }
      v552 = dword_18004A6C8;
      if ( dword_18004A6C8 )
      {
        goto LABEL_689;
      }
      LODWORD(dwBytes) = 0;
      puResult[0] = 0;
      LODWORD(Src) = 0;
      v553 = (const WCHAR *)MemoryAlloc(0x338uLL);
      Ptr = v553;
      if ( !v553 )
      {
        goto LABEL_653;
      }
      v554 = 103LL;
      LOBYTE(v1326) = 0;
      v555 = 0;
      v1325 = -1;
      v556 = -1;
      v557 = (char *)v553 + 7;
      v558 = 0;
      v559 = (unsigned __int8 *)&unk_18003A762;
      v560 = 0;
      do
      {
        v561 = *(v559 - 1) | (*(v559 - 2) << 8);
        v562 = v559[2] << 8;
        v563 = *v559;
        v559 += 8;
        v564 = *(v559 - 7) | ((v563 | (v561 << 8)) << 8);
        v565 = v560 ^ v564;
        v566 = *(v559 - 3) | ((*(v559 - 4) | ((*(v559 - 5) | v562) << 8)) << 8);
        v567 = v558 ^ v560 ^ v564 ^ v566 ^ 0xAC987321;
        v568 = v565 ^ (__ROR4__(v567, 22) + 4991 * __ROR4__(v567 + 1419157410, 27));
        v569 = v567 ^ (43881 * __ROR4__(v568 + 133239679, 9) - __ROR4__(v568, 30));
        v570 = v568 ^ (24670 * v569 - (v569 >> 13) - 123127970);
        v571 = v569 ^ (2033 * __ROR4__(v570 ^ 0xAB69, 26) - __ROR4__(v570, 30));
        v572 = v570 ^ (133239679 - (v571 ^ 0xAB69605E));
        v573 = v571 ^ (43881 * (v572 ^ 0x137F)) ^ __ROR4__(v572, 6);
        v574 = v572 ^ (__ROR4__(v573, 30) + 24670 * __ROR4__(v573 + 133239679, 15));
        v575 = v573 ^ (2033 * __ROR4__(v574 + 1419157410, 14) - __ROR4__(v574, 24));
        v576 = v574 ^ __ROR4__(v575, 10) ^ (4991 * __ROR4__(v575 ^ 0xAB69605E, 12));
        v577 = v575 ^ (v576 >> 10) ^ (43881 * (v576 ^ 0x7F1));
        v578 = v576 ^ (2033 * (__ROR4__(~v577, 5) + 24670));
        v579 = v578 ^ (((v577 ^ (v578 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v577 ^ (v578 - 2033) ^ 0xAB6967AF, 30));
        v580 = v577 ^ (v578 - 2033) ^ 0xAB69605E ^ (__ROR4__(v579, 25) + 43881 * __ROR4__(v579 - 133239679, 6));
        v581 = v579 ^ (24670 * (v580 ^ 0x137F) + __ROR4__(v580, 9));
        v582 = v580 ^ (__ROR4__(v581, 25) + 2033 * __ROR4__(v581 ^ 0xAB69, 27));
        v583 = v581 ^ v582 ^ 0xAC987321;
        v584 = v582 ^ (4991 * __ROR4__(v583, 3) - 219010071);
        v585 = v583 ^ (24670 * __ROR4__(v584 - 133239679, 1) - __ROR4__(v584, 6));
        v586 = v584 ^ (__ROR4__(v585, 18) + 2033 * __ROR4__(v585 - 1419157410, 29));
        v587 = v585 ^ (4991 * __ROR4__(v586 - 1419157410, 17) - __ROR4__(v586, 14));
        v588 = v586 ^ (v587 >> 3) ^ (43881 * (v587 ^ 0x605E));
        v589 = __ROR4__(v588, 30);
        v558 = v556 ^ v588;
        v556 = v566;
        v560 = v555 ^ v587 ^ v589 ^ (24670 * __ROR4__(v586 ^ (v587 >> 3) ^ (43881 * (v587 ^ 0x605E)) ^ 0x7F1137F, 28));
        v555 = v564;
        *(v557 - 4) = v560;
        *v557 = v558;
        *(v557 - 5) = __ROR4__(v560, 8);
        v557 += 8;
        *(v557 - 9) = __ROR4__(v558, 8);
        *(v557 - 14) = __ROR4__(v560, 16);
        *(v557 - 10) = __ROR4__(v558, 16);
        *(v557 - 15) = __ROR4__(v560, 24);
        *(v557 - 11) = __ROR4__(v558, 24);
        --v554;
      }
      while ( v554 );
      v590 = v1326;
      v0 = 0;
      v493 = uAugend[0];
      v591 = 0LL;
      v592 = Ptr;
      do
      {
        v590 ^= *((_BYTE *)Ptr + v591++);
      }
      while ( v591 < 0x338 );
      if ( v590 != 64LL )
      {
        MemoryFree((void *)Ptr);
        goto LABEL_653;
      }
      *((_BYTE *)Ptr + 823) = 0;
      memset_0(&unk_18004A030, 0, 0x60uLL);
      if ( *v592 )
      {
        v1384 = v592;
        while ( 1 )
        {
          v595 = (const WCHAR *)v592;
          v596 = -1LL;
          do
          {
            ++v596;
          }
          while ( *(_WORD *)&v592[2 * v596] );
          v597 = &v592[2 * v596];
          Ptr = (LPCWSTR)(3LL * (unsigned int)Src);
          if ( !GetModuleHandleExW(0, v595, (HMODULE *)&unk_18004A030 + 3 * (unsigned int)Src) )
          {
            break;
          }
          v598 = Ptr;
          v599 = 0;
          v600 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr);
          if ( *(_WORD *)v600 == 23117
            && (v601 = *(int *)(v600 + 60), (unsigned int)v601 < 0x10000000)
            && (v602 = *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr) + v601,
                v602 >= *((_QWORD *)&unk_18004A030 + (_QWORD)Ptr))
            && *(_DWORD *)v602 == 17744 )
          {
            if ( *(_WORD *)(v602 + 24) == 267 || *(_WORD *)(v602 + 24) == 523 )
            {
              *(_QWORD *)((char *)&unk_18004A030 + 8 * (_QWORD)Ptr + 12) = *(_QWORD *)(v602 + 136);
              *((_DWORD *)&unk_18004A030 + 2 * (_QWORD)v598 + 2) = *(_DWORD *)(v602 + 80);
            }
            else
            {
              v599 = -1073741811;
            }
          }
          else
          {
            v599 = -1073741701;
          }
          v603 = *(_DWORD *)(v597 + 2);
          v604 = 0;
          v592 = v597 + 6;
          v1325 = v603;
          puResult[0] = 0;
          if ( v603 )
          {
            v605 = (unsigned int)Src;
            do
            {
              v606 = v592;
              v607 = -1LL;
              do
              {
                ++v607;
              }
              while ( v592[v607] );
              v592 += v607 + 1;
              if ( v599 >= 0 )
              {
                v608 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v605), v606);
                if ( !v608 )
                {
                  goto LABEL_683;
                }
                off_180049000[(unsigned int)dwBytes] = v608;
                v604 = puResult[0];
                v605 = (unsigned int)Src;
              }
              LODWORD(dwBytes) = dwBytes + 1;
              puResult[0] = ++v604;
            }
            while ( v604 < v1325 );
          }
          LODWORD(Src) = (_DWORD)Src + 1;
          if ( !*v592 )
          {
            goto LABEL_683;
          }
        }
        v599 = -1073741702;
LABEL_683:
        v592 = v1384;
        if ( !v1384 )
        {
          goto LABEL_687;
        }
      }
      else
      {
        v599 = puResult[0];
      }
      v609 = GetProcessHeap();
      HeapFree(v609, 0, v592);
LABEL_687:
      if ( v599 < 0 )
      {
LABEL_653:
        v593 = (HMODULE *)&unk_18004A030;
        v594 = 4LL;
        do
        {
          if ( *v593 )
          {
            FreeLibrary(*v593);
          }
          v593 += 3;
          --v594;
        }
        while ( v594 );
        memset_0(&unk_18004A030, 0, 0x60uLL);
        memcpy_0(off_180049000, off_180039730, 0x170uLL);
        goto LABEL_690;
      }
      v552 = dword_18004A6C8;
LABEL_689:
      dword_18004A6C8 = v552 + 1;
LABEL_690:
      _InterlockedExchange(&dword_18004A6CC, 0);
      memset_0(&v1402, 0, 0x70uLL);
      LOWORD(ullAddend) = (v493 >> 4) & 0xF;
      v610 = v493 & 0xF;
      v1337[0] = v610;
      WORD1(ullAddend) = (v493 >> 8) & 0xF;
      WORD2(ullAddend) = (v493 >> 12) & 0xF;
      v1370 = 0LL;
      v1334 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
      v1354 = 0xFFFFFF;
      if ( !v1334 )
      {
        v611 = GetLastError();
        v612 = v611;
        if ( v611 > 0 )
        {
          v612 = (unsigned __int16)v611 | 0x80070000;
        }
        if ( v612 >= 0 )
        {
          v612 = -2147467259;
        }
LABEL_873:
        v742 = 1;
        while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
        {
          ;
        }
        v743 = dword_18004A6C8;
        if ( dword_18004A6C8 > 0 )
        {
          --dword_18004A6C8;
          if ( v743 == 1 )
          {
            v744 = 4LL;
            v745 = (HMODULE *)&unk_18004A030;
            lpModuleName = (LPCWSTR)4;
            do
            {
              if ( *v745 )
              {
                FreeLibrary(*v745);
                v744 = (__int64)lpModuleName;
              }
              v745 += 3;
              lpModuleName = (LPCWSTR)--v744;
            }
            while ( v744 );
            memset_0(&unk_18004A030, 0, 0x60uLL);
            memcpy_0(off_180049000, off_180039730, 0x170uLL);
            v742 = 1;
          }
        }
        _InterlockedExchange(&dword_18004A6CC, 0);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&Size);
        if ( v612 < 0 )
        {
LABEL_1004:
          if ( v1404 )
          {
            v836 = -1LL;
            do
            {
              ++v836;
            }
            while ( *((_WORD *)v1404 + v836) );
            v837 = 2 * v836 + 2;
            for ( ii = v1404; v837; --v837 )
            {
              *ii++ = 0;
            }
            MemoryFree(v1404);
            v1404 = 0LL;
          }
          if ( v1405 )
          {
            v839 = -1LL;
            do
            {
              ++v839;
            }
            while ( *((_WORD *)v1405 + v839) );
            v840 = 2 * v839 + 2;
            for ( jj = v1405; v840; --v840 )
            {
              *jj++ = 0;
            }
            MemoryFree(v1405);
            v1405 = 0LL;
          }
          v842 = v1406;
          if ( v1406 )
          {
            v843 = -1LL;
            do
            {
              ++v843;
            }
            while ( *((_WORD *)v1406 + v843) );
            v844 = 2 * v843 + 2;
            if ( v844 )
            {
              do
              {
                *v842++ = 0;
                --v844;
              }
              while ( v844 );
              v842 = v1406;
            }
            MemoryFree(v842);
            v1406 = 0LL;
          }
          if ( v1407 )
          {
            off_180049038();
            v1407 = 0LL;
          }
          if ( v1408 )
          {
            off_180049038();
            v1408 = 0LL;
          }
          if ( v1409 )
          {
            off_180049038();
            v1409 = 0LL;
          }
          while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
          {
            ;
          }
          v845 = dword_18004A6C8;
          if ( dword_18004A6C8 > 0 )
          {
            --dword_18004A6C8;
            if ( v845 == 1 )
            {
              v846 = (HMODULE *)&unk_18004A030;
              v847 = 4LL;
              do
              {
                if ( *v846 )
                {
                  FreeLibrary(*v846);
                }
                v846 += 3;
                --v847;
              }
              while ( v847 );
              memset_0(&unk_18004A030, 0, 0x60uLL);
              memcpy_0(off_180049000, off_180039730, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_18004A6CC, 0);
          v848 = qword_18004A6C0;
          LODWORD(v1340) = dword_18004A020;
          v849 = off_180049098[0]();
          v1486 = 0;
          Ptr = (LPCWSTR)(unsigned int)(v849 - v848);
          v1490 = 0LL;
          v1487 = 0LL;
          v1488 = 0LL;
          v1489 = 0LL;
          while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
          {
            ;
          }
          v924 = dword_18004A6C8;
          if ( !dword_18004A6C8 )
          {
            puResult[0] = 0;
            LODWORD(ullAddend) = 0;
            v1337[0] = 0;
            v925 = (const WCHAR *)MemoryAlloc(0x338uLL);
            v1362 = v925;
            if ( !v925 )
            {
              goto LABEL_1128;
            }
            v926 = 103LL;
            LOBYTE(v1326) = 0;
            v927 = 0;
            v928 = (char *)v925 + 7;
            v929 = 0;
            v930 = (unsigned __int8 *)&unk_18003A762;
            v931 = 0;
            v932 = -1;
            do
            {
              v933 = *(v930 - 1) | (*(v930 - 2) << 8);
              v934 = v930[2] << 8;
              v935 = *v930;
              v930 += 8;
              v936 = *(v930 - 7) | ((v935 | (v933 << 8)) << 8);
              v937 = v931 ^ v936;
              v938 = *(v930 - 3) | ((*(v930 - 4) | ((*(v930 - 5) | v934) << 8)) << 8);
              v939 = v931 ^ v936 ^ v929 ^ v938 ^ 0xAC987321;
              v940 = v937 ^ (__ROR4__(v939, 22) + 4991 * __ROR4__(v939 + 1419157410, 27));
              v941 = v939 ^ (43881 * __ROR4__(v940 + 133239679, 9) - __ROR4__(v940, 30));
              v942 = v940 ^ (24670 * v941 - (v941 >> 13) - 123127970);
              v943 = v941 ^ (2033 * __ROR4__(v942 ^ 0xAB69, 26) - __ROR4__(v942, 30));
              v944 = v942 ^ (133239679 - (v943 ^ 0xAB69605E));
              v945 = v943 ^ (43881 * (v944 ^ 0x137F)) ^ __ROR4__(v944, 6);
              v946 = v944 ^ (__ROR4__(v945, 30) + 24670 * __ROR4__(v945 + 133239679, 15));
              v947 = v945 ^ (2033 * __ROR4__(v946 + 1419157410, 14) - __ROR4__(v946, 24));
              v948 = v946 ^ __ROR4__(v947, 10) ^ (4991 * __ROR4__(v947 ^ 0xAB69605E, 12));
              v949 = v947 ^ (v948 >> 10) ^ (43881 * (v948 ^ 0x7F1));
              v950 = v948 ^ (2033 * (__ROR4__(~v949, 5) + 24670));
              v951 = v950 ^ (((v949 ^ (v950 - 2033) ^ 0xAB69605E) >> 2)
                           + 4991 * __ROR4__(v949 ^ (v950 - 2033) ^ 0xAB6967AF, 30));
              v952 = v949 ^ (v950 - 2033) ^ 0xAB69605E ^ (__ROR4__(v951, 25) + 43881 * __ROR4__(v951 - 133239679, 6));
              v953 = v951 ^ (24670 * (v952 ^ 0x137F) + __ROR4__(v952, 9));
              v954 = v952 ^ (__ROR4__(v953, 25) + 2033 * __ROR4__(v953 ^ 0xAB69, 27));
              v955 = v953 ^ v954 ^ 0xAC987321;
              v956 = v954 ^ (4991 * __ROR4__(v955, 3) - 219010071);
              v957 = v955 ^ (24670 * __ROR4__(v956 - 133239679, 1) - __ROR4__(v956, 6));
              v958 = v956 ^ (__ROR4__(v957, 18) + 2033 * __ROR4__(v957 - 1419157410, 29));
              v959 = v957 ^ (4991 * __ROR4__(v958 - 1419157410, 17) - __ROR4__(v958, 14));
              v960 = v958 ^ (v959 >> 3) ^ (43881 * (v959 ^ 0x605E));
              v961 = v927 ^ __ROR4__(v960, 30) ^ (24670 * __ROR4__(v960 ^ 0x7F1137F, 28));
              v927 = v936;
              v931 = v959 ^ v961;
              *(v928 - 4) = v931;
              v929 = v960 ^ v932;
              *v928 = v960 ^ v932;
              v932 = v938;
              *(v928 - 5) = __ROR4__(v931, 8);
              v928 += 8;
              *(v928 - 9) = __ROR4__(v929, 8);
              *(v928 - 14) = __ROR4__(v931, 16);
              *(v928 - 10) = __ROR4__(v929, 16);
              *(v928 - 15) = __ROR4__(v931, 24);
              *(v928 - 11) = __ROR4__(v929, 24);
              --v926;
            }
            while ( v926 );
            v962 = v1326;
            v0 = 0;
            v963 = v1362;
            v964 = 0LL;
            v965 = ullAddend;
            do
            {
              v962 ^= *((_BYTE *)v1362 + v964++);
            }
            while ( v964 < 0x338 );
            if ( v962 != 64LL )
            {
              MemoryFree((void *)v1362);
LABEL_1128:
              v966 = 4LL;
              v967 = (HMODULE *)&unk_18004A030;
              do
              {
                if ( *v967 )
                {
                  FreeLibrary(*v967);
                }
                v967 += 3;
                --v966;
              }
              while ( v966 );
              v968 = (HMODULE *)&unk_18004A030;
              memset_0(&unk_18004A030, 0, 0x60uLL);
              memcpy_0(off_180049000, off_180039730, 0x170uLL);
              goto LABEL_1162;
            }
            *((_BYTE *)v1362 + 823) = 0;
            memset_0(&unk_18004A030, 0, 0x60uLL);
            v969 = (WCHAR *)v963;
            if ( !*(_BYTE *)v963 )
            {
              goto LABEL_1158;
            }
            while ( 1 )
            {
              v970 = v963;
              v971 = -1LL;
              do
              {
                ++v971;
              }
              while ( v963[v971] );
              v972 = &v963[v971];
              v1362 = (LPCWSTR)(3LL * v1337[0]);
              if ( !GetModuleHandleExW(0, v970, (HMODULE *)&unk_18004A030 + 3 * v1337[0]) )
              {
                break;
              }
              v973 = v1362;
              v965 = 0;
              v974 = *((_QWORD *)&unk_18004A030 + (_QWORD)v1362);
              if ( *(_WORD *)v974 == 23117
                && (v975 = *(int *)(v974 + 60), (unsigned int)v975 < 0x10000000)
                && (v976 = *((_QWORD *)&unk_18004A030 + (_QWORD)v1362) + v975,
                    v976 >= *((_QWORD *)&unk_18004A030 + (_QWORD)v1362))
                && *(_DWORD *)v976 == 17744 )
              {
                if ( *(_WORD *)(v976 + 24) == 267 || *(_WORD *)(v976 + 24) == 523 )
                {
                  *(_QWORD *)((char *)&unk_18004A030 + 8 * (_QWORD)v1362 + 12) = *(_QWORD *)(v976 + 136);
                  *((_DWORD *)&unk_18004A030 + 2 * (_QWORD)v973 + 2) = *(_DWORD *)(v976 + 80);
                }
                else
                {
                  v965 = -1073741811;
                }
              }
              else
              {
                v965 = -1073741701;
              }
              v977 = *(_DWORD *)(v972 + 1);
              v978 = 0;
              v963 = v972 + 3;
              LODWORD(ullAddend) = v977;
              v1325 = 0;
              if ( v977 )
              {
                v979 = v1337[0];
                do
                {
                  v980 = (const CHAR *)v963;
                  v981 = -1LL;
                  do
                  {
                    ++v981;
                  }
                  while ( *((_BYTE *)v963 + v981) );
                  v963 = (LPCWSTR)((char *)v963 + v981 + 1);
                  if ( v965 >= 0 )
                  {
                    v982 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18004A030 + 3 * v979), v980);
                    if ( !v982 )
                    {
                      goto LABEL_1157;
                    }
                    off_180049000[puResult[0]] = v982;
                    v978 = v1325;
                    v979 = v1337[0];
                  }
                  ++puResult[0];
                  v1325 = ++v978;
                }
                while ( v978 < (unsigned int)ullAddend );
              }
              ++v1337[0];
              if ( !*(_BYTE *)v963 )
              {
                goto LABEL_1157;
              }
            }
            v965 = -1073741702;
LABEL_1157:
            if ( v969 )
            {
LABEL_1158:
              v983 = GetProcessHeap();
              HeapFree(v983, 0, v969);
            }
            if ( v965 < 0 )
            {
              goto LABEL_1128;
            }
            v924 = dword_18004A6C8;
          }
          v968 = (HMODULE *)&unk_18004A030;
          dword_18004A6C8 = v924 + 1;
LABEL_1162:
          v984 = 4LL;
          _InterlockedExchange(&dword_18004A6CC, 0);
          LODWORD(v1490) = v1340;
          LODWORD(v1487) = (_DWORD)Ptr;
          v1486 = 1;
          LODWORD(v1488) = -1721306479;
          DWORD2(v1487) = 1;
          LODWORD(v1489) = 1;
          DWORD2(v1488) = 1;
          DWORD2(v1489) = 1;
          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800490D0)(0LL, 8225LL, 4LL, &v1486);
          while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
          {
            ;
          }
          v985 = dword_18004A6C8;
          if ( dword_18004A6C8 > 0 )
          {
            --dword_18004A6C8;
            if ( v985 == 1 )
            {
              do
              {
                if ( *v968 )
                {
                  FreeLibrary(*v968);
                }
                v968 += 3;
                --v984;
              }
              while ( v984 );
              memset_0(&unk_18004A030, 0, 0x60uLL);
              memcpy_0(off_180049000, off_180039730, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_18004A6CC, 0);
          ((void (__fastcall *)(_QWORD, ULONGLONG))off_180049160[0])(0LL, m);
          goto LABEL_1171;
        }
        v746 = v1370;
        lpModuleName = (LPCWSTR)v1370;
        v747 = v493 & 0xF;
        v1417 = 0;
        uAugend[0] = v747;
        memset_0(v1418, 0, 0x64uLL);
        v748 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049050[0])(m, 7LL);
        if ( v748 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v748, 104LL, &v1417) )
        {
          if ( v1419 != 32 || !v1420 || v1418[0] <= 0 || v1418[1] <= 0 )
          {
            v742 = 0;
          }
          if ( v742 )
          {
LABEL_894:
            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180049150)(&v1411, v746, HIDWORD(lpModuleName));
            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180049150)(&v1412, v746, HIDWORD(lpModuleName));
            if ( v747 == 1 )
            {
              pcchLength = ((__int64 (__fastcall *)(_QWORD))off_180049028[0])(v1403 == 0 ? 0xB26720 : 0);
            }
LABEL_896:
            v749 = m;
            LODWORD(ullAddend) = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049080)(m, 1LL);
            v750 = 2064;
            if ( v1402 )
            {
              v750 = 133138;
            }
            LODWORD(v1343) = v750;
            if ( v742 )
            {
              v751 = v1404;
              v1325 = v1403;
              Ptr = v1407;
              Size = (ULONGLONG)v1404;
              v1430 = 0;
              memset_0(v1431, 0, 0x64uLL);
              v1439 = 0;
              memset_0(v1440, 0, 0x64uLL);
              lpModuleName = 0LL;
              LODWORD(v1332) = 0;
              puResult[0] = 0;
              v1466 = 0LL;
              v1467 = 0;
              memset(v1465, 0, sizeof(v1465));
              v1445 = 0LL;
              if ( !v751 )
              {
                goto LABEL_1002;
              }
              v752 = m;
              v753 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049050[0])(m, 7LL);
              if ( v753 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v753, 104LL, &v1430) )
                {
                  lpModuleName = v1432;
                  LODWORD(v1332) = v1431[0];
                  puResult[0] = v1431[1];
                }
                v754 = ((__int64 (__fastcall *)(ULONGLONG))off_180049010[0])(v752);
                ullAugend = v754;
                v755 = v754;
                if ( v754 )
                {
                  DWORD1(v1465[0]) = v1411.m128i_i32[2] - v1411.m128i_i32[0];
                  DWORD2(v1465[0]) = v1411.m128i_i32[1] - v1411.m128i_i32[3];
                  v1395 = 0LL;
                  LODWORD(v1465[0]) = 40;
                  HIDWORD(v1465[0]) = 2097153;
                  v1334 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                            v754,
                            v1465,
                            0LL,
                            &v1395,
                            0LL,
                            0);
                  v756 = v1334;
                  if ( v1334 )
                  {
                    v759 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_180049068[0])(
                             v1334,
                             104LL,
                             &v1439) == 0;
                    v760 = 0LL;
                    if ( !v759 )
                    {
                      v760 = v1441;
                    }
                    DWORD2(v1445) = v1411.m128i_i32[2] - v1411.m128i_i32[0];
                    HIDWORD(v1445) = v1411.m128i_i32[3] - v1411.m128i_i32[1];
                    v1355 = v760;
                    ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_180049078)(v755, v756);
                    ((void (__fastcall *)(ULONGLONG, __int64))off_180049080)(v755, 1LL);
                    v761 = ((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_180049078)(v755, Ptr);
                    v762 = off_1800490E8[0];
                    v1340 = v761;
                    v763 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v762)(v755, &v1445, v763);
                    ((void (__fastcall *)(ULONGLONG, ULONGLONG, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                      v755,
                      Size,
                      0xFFFFFFFFLL,
                      &v1445,
                      v1343,
                      0LL);
                    if ( v747 == 1 )
                    {
                      if ( v1325 )
                      {
                        v1337[0] = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                      }
                      else
                      {
                        v1337[0] = 0xFFFFFF;
                      }
                    }
                    else
                    {
                      v1337[0] = -5723992;
                    }
                    v764 = 0;
                    v765 = -v1411.m128i_i32[0];
                    v766 = 0;
                    v758 = 0;
                    if ( v1411.m128i_i32[0] >= 0 )
                    {
                      v764 = v1411.m128i_i32[0];
                      v765 = 0;
                    }
                    v767 = -v1411.m128i_i32[1];
                    if ( v1411.m128i_i32[1] >= 0 )
                    {
                      v766 = v1411.m128i_i32[1];
                      v767 = 0;
                    }
                    v768 = DWORD2(v1445) - v765;
                    if ( DWORD2(v1445) - v765 >= (int)v1332 - v764 )
                    {
                      v768 = (_DWORD)v1332 - v764;
                    }
                    v769 = HIDWORD(v1445) - v767;
                    v1325 = v768;
                    if ( HIDWORD(v1445) - v767 >= (signed __int32)(puResult[0] - v766) )
                    {
                      v769 = puResult[0] - v766;
                    }
                    if ( v768 > 0 && v769 > 0 )
                    {
                      v770 = (const WCHAR *)v1325;
                      v771 = v1337[0];
                      Ptr = (LPCWSTR)(4LL * SDWORD2(v1445));
                      v772 = Ptr;
                      psz = (STRSAFE_PCNZWCH)(unsigned int)v769;
                      v773 = v765;
                      v774 = 0;
                      v1358 = (void *)(int)v1332;
                      puResult[0] = 0;
                      v775 = v1355 + 4 * (v773 + DWORD2(v1445) * v767);
                      Size = v775;
                      v776 = &lpModuleName[2 * v764 + 2 * (__int64)((int)v1332 * v766)];
                      v1355 = (ULONGLONG)v776;
                      do
                      {
                        lpModuleName = v770;
                        v777 = (char *)v776 - v775;
                        v778 = (unsigned __int8 *)(v775 + 2);
                        v779 = v770;
                        do
                        {
                          if ( (unsigned __int8)((*v778 + *(v778 - 2) + 2 * (unsigned int)*(v778 - 1)) >> 2) != 0xFF )
                          {
                            v780 = (unsigned __int8)~((*v778 + *(v778 - 2) + 2 * (unsigned int)*(v778 - 1)) >> 2);
                            v781 = BYTE1(v1337[0]);
                            v777[(_QWORD)v778] -= ~((*v778 + *(v778 - 2) + 2 * (unsigned int)*(v778 - 1)) >> 2)
                                                * (v771 - v777[(_QWORD)v778]);
                            v782 = (unsigned __int8)v777[(_QWORD)v778 - 1];
                            v783 = (unsigned __int64)(2155905153LL * v780 * (v781 - v782)) >> 32;
                            v784 = BYTE2(v1337[0]);
                            v777[(_QWORD)v778 - 1] = v782 + (v783 >> 7 < 0) + (v783 >> 7);
                            v785 = (unsigned __int8)v777[(_QWORD)v778 - 2];
                            v786 = (unsigned __int64)(2155905153LL * v780 * (v784 - v785)) >> 32;
                            v777[(_QWORD)v778 - 2] = v785 + (v786 >> 7 < 0) + (v786 >> 7);
                            v787 = (unsigned __int8)v777[(_QWORD)v778 + 1];
                            v788 = v780 * (255 - v787);
                            v774 = puResult[0];
                            LOBYTE(v786) = v787 + v788 / 255;
                            v779 = lpModuleName;
                            v777[(_QWORD)v778 + 1] = v786;
                          }
                          v778 += 4;
                          v758 = v774;
                          v779 = (LPCWSTR)((char *)v779 - 1);
                          lpModuleName = v779;
                        }
                        while ( v779 );
                        v775 = (ULONGLONG)v772 + Size;
                        v759 = psz == (STRSAFE_PCNZWCH)1;
                        psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                        Size += (ULONGLONG)v772;
                        puResult[0] = v774;
                        v776 = (const WCHAR *)(v1355 + 4LL * (_QWORD)v1358);
                        v1355 = (ULONGLONG)v776;
                      }
                      while ( !v759 );
                      v747 = uAugend[0];
                      v755 = ullAugend;
                    }
                    ((void (__fastcall *)(ULONGLONG))off_180049038)(v1334);
                    if ( v1340 )
                    {
                      ((void (__fastcall *)(ULONGLONG, SIZE_T))off_180049078)(v755, v1340);
                    }
                  }
                  else
                  {
                    v757 = GetLastError();
                    v758 = v757;
                    if ( v757 > 0 )
                    {
                      v758 = (unsigned __int16)v757 | 0x80070000;
                    }
                    if ( v758 >= 0 )
                    {
                      v758 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(ULONGLONG))off_180049030[0])(v755);
                  if ( v758 < 0 )
                  {
                    goto LABEL_1002;
                  }
                  v789 = v1405;
                  v1325 = v1403;
                  Ptr = v1408;
                  Size = (ULONGLONG)v1405;
                  v1427 = 0;
                  memset_0(v1428, 0, 0x64uLL);
                  v1442 = 0;
                  memset_0(v1443, 0, 0x64uLL);
                  lpModuleName = 0LL;
                  puResult[0] = 0;
                  LODWORD(v1340) = 0;
                  v1457 = 0LL;
                  v1458 = 0;
                  memset(v1456, 0, sizeof(v1456));
                  v1447 = 0LL;
                  if ( !v789 )
                  {
                    goto LABEL_1002;
                  }
                  v790 = m;
                  v791 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049050[0])(m, 7LL);
                  if ( v791 )
                  {
                    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v791, 104LL, &v1427) )
                    {
                      lpModuleName = v1429;
                      puResult[0] = v1428[0];
                      LODWORD(v1340) = v1428[1];
                    }
                    v792 = ((__int64 (__fastcall *)(ULONGLONG))off_180049010[0])(v790);
                    v793 = v792;
                    if ( v792 )
                    {
                      DWORD1(v1456[0]) = v1412.m128i_i32[2] - v1412.m128i_i32[0];
                      DWORD2(v1456[0]) = v1412.m128i_i32[1] - v1412.m128i_i32[3];
                      v1398[0] = 0LL;
                      LODWORD(v1456[0]) = 40;
                      HIDWORD(v1456[0]) = 2097153;
                      ullAugend = ((__int64 (__fastcall *)(__int64, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                    v792,
                                    v1456,
                                    0LL,
                                    v1398,
                                    0LL,
                                    0);
                      v794 = ullAugend;
                      if ( !ullAugend )
                      {
                        v795 = GetLastError();
                        v796 = v795;
                        if ( v795 > 0 )
                        {
                          v796 = (unsigned __int16)v795 | 0x80070000;
                        }
                        if ( v796 >= 0 )
                        {
                          v796 = -2147467259;
                        }
LABEL_974:
                        ((void (__fastcall *)(__int64))off_180049030[0])(v793);
                        if ( v796 < 0 )
                        {
                          goto LABEL_1002;
                        }
                        v826 = 0LL;
LABEL_1117:
                        ((void (__fastcall *)(ULONGLONG, _QWORD))off_180049080)(m, (unsigned int)ullAddend);
                        v835 = lpMem;
                        if ( !lpMem )
                        {
LABEL_1000:
                          if ( !v826 )
                          {
                            goto LABEL_1002;
                          }
                          goto LABEL_1001;
                        }
LABEL_999:
                        ((void (__fastcall *)(LPVOID))off_180049038)(v835);
                        goto LABEL_1000;
                      }
                      v759 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_180049068[0])(
                               ullAugend,
                               104LL,
                               &v1442) == 0;
                      v797 = 0LL;
                      if ( !v759 )
                      {
                        v797 = v1444;
                      }
                      DWORD2(v1447) = v1412.m128i_i32[2] - v1412.m128i_i32[0];
                      HIDWORD(v1447) = v1412.m128i_i32[3] - v1412.m128i_i32[1];
                      v1355 = v797;
                      ((void (__fastcall *)(__int64, ULONGLONG))off_180049078)(v793, v794);
                      ((void (__fastcall *)(__int64, __int64))off_180049080)(v793, 1LL);
                      v798 = ((__int64 (__fastcall *)(__int64, LPCWSTR))off_180049078)(v793, Ptr);
                      v799 = off_1800490E8[0];
                      v1334 = v798;
                      v800 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                      ((void (__fastcall *)(__int64, __int128 *, __int64))v799)(v793, &v1447, v800);
                      ((void (__fastcall *)(__int64, ULONGLONG, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                        v793,
                        Size,
                        0xFFFFFFFFLL,
                        &v1447,
                        v1343,
                        0LL);
                      if ( v747 == 1 )
                      {
                        if ( !v1325 )
                        {
                          LODWORD(v1336) = 0xFFFFFF;
LABEL_956:
                          v802 = 0;
                          v803 = -v1412.m128i_i32[0];
                          v804 = 0;
                          if ( v1412.m128i_i32[0] >= 0 )
                          {
                            v802 = v1412.m128i_i32[0];
                            v803 = 0;
                          }
                          v805 = -v1412.m128i_i32[1];
                          v796 = 0;
                          if ( v1412.m128i_i32[1] >= 0 )
                          {
                            v804 = v1412.m128i_i32[1];
                            v805 = 0;
                          }
                          v806 = DWORD2(v1447) - v803;
                          if ( DWORD2(v1447) - v803 >= (signed __int32)(puResult[0] - v802) )
                          {
                            v806 = puResult[0] - v802;
                          }
                          v807 = HIDWORD(v1447) - v805;
                          if ( HIDWORD(v1447) - v805 >= (int)v1340 - v804 )
                          {
                            v807 = v1340 - v804;
                          }
                          if ( v806 > 0 && v807 > 0 )
                          {
                            Ptr = (LPCWSTR)(4LL * SDWORD2(v1447));
                            psz = (STRSAFE_PCNZWCH)(unsigned int)v807;
                            v808 = v803;
                            v809 = 0;
                            v810 = puResult[0] * v804;
                            v1358 = (void *)(int)puResult[0];
                            puResult[0] = 0;
                            v811 = (char *)(v1355 + 4 * (v808 + DWORD2(v1447) * v805));
                            Size = (ULONGLONG)v811;
                            v812 = &lpModuleName[2 * v802 + 2 * (__int64)v810];
                            v1355 = (ULONGLONG)v812;
                            do
                            {
                              v813 = v1354;
                              v814 = (unsigned __int8 *)(v811 + 2);
                              v815 = (LPCWSTR)(unsigned int)v806;
                              v816 = (char *)v812 - v811;
                              lpModuleName = (LPCWSTR)(unsigned int)v806;
                              do
                              {
                                if ( (unsigned __int8)((*v814 + *(v814 - 2) + 2 * (unsigned int)*(v814 - 1)) >> 2) != 0xFF )
                                {
                                  v817 = (unsigned __int8)~((*v814 + *(v814 - 2) + 2 * (unsigned int)*(v814 - 1)) >> 2);
                                  v818 = BYTE1(v1336);
                                  v814[v816] -= ~((*v814 + *(v814 - 2) + 2 * (unsigned int)*(v814 - 1)) >> 2)
                                              * (v813 - v814[v816]);
                                  v819 = v814[v816 - 1];
                                  v820 = (unsigned __int64)(2155905153LL * v817 * (v818 - v819)) >> 32;
                                  v821 = BYTE2(v1336);
                                  v814[v816 - 1] = v819 + (v820 >> 7 < 0) + (v820 >> 7);
                                  v822 = v814[v816 - 2];
                                  v823 = (unsigned __int64)(2155905153LL * v817 * (v821 - v822)) >> 32;
                                  v814[v816 - 2] = v822 + (v823 >> 7 < 0) + (v823 >> 7);
                                  v824 = v814[v816 + 1];
                                  v825 = v817 * (255 - v824);
                                  v809 = puResult[0];
                                  LOBYTE(v823) = v824 + v825 / 255;
                                  v815 = lpModuleName;
                                  v814[v816 + 1] = v823;
                                }
                                v814 += 4;
                                v796 = v809;
                                v815 = (LPCWSTR)((char *)v815 - 1);
                                lpModuleName = v815;
                              }
                              while ( v815 );
                              v811 = (char *)Ptr + Size;
                              v759 = psz == (STRSAFE_PCNZWCH)1;
                              psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                              Size += (ULONGLONG)Ptr;
                              puResult[0] = v809;
                              v812 = (const WCHAR *)(v1355 + 4LL * (_QWORD)v1358);
                              v1355 = (ULONGLONG)v812;
                            }
                            while ( !v759 );
                          }
                          ((void (__fastcall *)(ULONGLONG))off_180049038)(ullAugend);
                          if ( v1334 )
                          {
                            ((void (__fastcall *)(__int64, ULONGLONG))off_180049078)(v793, v1334);
                          }
                          goto LABEL_974;
                        }
                        v801 = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                      }
                      else
                      {
                        v801 = -5723992;
                      }
                      LODWORD(v1336) = v801;
                      v1354 = v801;
                      goto LABEL_956;
                    }
                  }
                }
              }
LABEL_981:
              GetLastError();
              goto LABEL_1002;
            }
            if ( v1403 || (v827 = -64, v747 == 1) )
            {
              v827 = -1;
            }
            BYTE2(v1349) = v827;
            LOWORD(v1349) = 0;
            BYTE3(v1349) = 1;
            v1337[0] = 0;
            LODWORD(v1336) = 0;
            LODWORD(Src) = 0;
            v1334 = ((__int64 (__fastcall *)(ULONGLONG))off_180049010[0])(v749);
            if ( !v1334 )
            {
              goto LABEL_981;
            }
            if ( v747 == 1 )
            {
              v828 = 0;
              v829 = v1412.m128i_i32[2] - v1412.m128i_i32[0];
              if ( v1412.m128i_i32[2] - v1412.m128i_i32[0] <= v1411.m128i_i32[2] - v1411.m128i_i32[0] )
              {
                v829 = v1411.m128i_i32[2] - v1411.m128i_i32[0];
              }
              v830 = v1412.m128i_i32[3] - v1411.m128i_i32[1];
              v831 = 0;
              puResult[0] = v829;
              LODWORD(dwBytes) = v1412.m128i_i32[3] - v1411.m128i_i32[1];
              if ( v1402 )
              {
                v831 = v1412.m128i_i32[0] + v829 - v1412.m128i_i32[2];
                v1337[0] = v1411.m128i_i32[0] + v829 - v1411.m128i_i32[2];
                LODWORD(Src) = v831;
                v828 = v1337[0];
              }
              v1339[0] = v1412.m128i_i32[2] + v831 - v1412.m128i_i32[0];
              v832 = v1411.m128i_i32[2] + v828 - v1411.m128i_i32[0];
              LODWORD(v1344) = v1412.m128i_i32[1] - v1411.m128i_i32[1];
              LODWORD(v1340) = v1412.m128i_i32[3] - v1411.m128i_i32[1];
              LODWORD(v1332) = v1411.m128i_i32[3] - v1411.m128i_i32[1];
            }
            else
            {
              v829 = DWORD2(v1370);
              v830 = HIDWORD(v1370);
              puResult[0] = DWORD2(v1370);
              LODWORD(v1332) = _mm_cvtsi128_si32(_mm_srli_si128(v1411, 12));
              LODWORD(v1336) = _mm_cvtsi128_si32(_mm_srli_si128(v1411, 4));
              LODWORD(v1340) = _mm_cvtsi128_si32(_mm_srli_si128(v1412, 12));
              v832 = _mm_cvtsi128_si32(_mm_srli_si128(v1411, 8));
              LODWORD(v1344) = _mm_cvtsi128_si32(_mm_srli_si128(v1412, 4));
              LODWORD(dwBytes) = HIDWORD(v1370);
              v1337[0] = _mm_cvtsi128_si32(v1411);
              v1339[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1412, 8));
              LODWORD(Src) = _mm_cvtsi128_si32(v1412);
            }
            v1452[2] = -v830;
            v1393 = 0LL;
            memset(&v1452[4], 0, 28);
            v1452[0] = 40;
            v1452[1] = v829;
            v1452[3] = 2097153;
            v833 = (void *)((__int64 (__fastcall *)(ULONGLONG, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                             v1334,
                             v1452,
                             0LL,
                             &v1393,
                             0LL,
                             0);
            lpMem = v833;
            if ( !v833 )
            {
              GetLastError();
              v826 = v1334;
LABEL_1001:
              ((void (__fastcall *)(ULONGLONG))off_180049030[0])(v826);
LABEL_1002:
              if ( pcchLength )
              {
                ((void (__fastcall *)(size_t))off_180049038)(pcchLength);
              }
              goto LABEL_1004;
            }
            ((void (__fastcall *)(ULONGLONG, void *))off_180049078)(v1334, v833);
            if ( v747 == 1 && pcchLength )
            {
              v1451 = dwBytes;
              v1449 = 0LL;
              v1450 = v829;
              ((void (__fastcall *)(ULONGLONG, __int64 *))off_1800490E8[0])(v1334, &v1449);
            }
            v1342[0] = v1403;
            Ptr = v1407;
            lpModuleName = (LPCWSTR)v1404;
            v1424 = 0;
            memset_0(v1425, 0, 0x64uLL);
            v1433 = 0;
            memset_0(v1434, 0, 0x64uLL);
            Size = 0LL;
            LODWORD(v1335) = 0;
            v1325 = 0;
            memset(v1459, 0, sizeof(v1459));
            v1460 = 0LL;
            v1461 = 0;
            v1446 = 0LL;
            if ( !lpModuleName )
            {
              goto LABEL_997;
            }
            v834 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049050[0])(v1334, 7LL);
            if ( v834 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v834, 104LL, &v1424) )
              {
                Size = v1426;
                LODWORD(v1335) = v1425[0];
                v1325 = v1425[1];
              }
              ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_180049010[0])(v1334);
              if ( ullAugend )
              {
                DWORD1(v1459[0]) = v832 - v1337[0];
                DWORD2(v1459[0]) = (_DWORD)v1336 - (_DWORD)v1332;
                v1394 = 0LL;
                LODWORD(v1459[0]) = 40;
                HIDWORD(v1459[0]) = 2097153;
                v850 = (void *)((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                 ullAugend,
                                 v1459,
                                 0LL,
                                 &v1394,
                                 0LL,
                                 0);
                v1358 = v850;
                if ( v850 )
                {
                  v759 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_180049068[0])(v850, 104LL, &v1433) == 0;
                  v853 = 0LL;
                  if ( !v759 )
                  {
                    v853 = v1435;
                  }
                  DWORD2(v1446) = v832 - v1337[0];
                  v854 = ullAugend;
                  v1355 = v853;
                  HIDWORD(v1446) = (_DWORD)v1332 - (_DWORD)v1336;
                  ((void (__fastcall *)(ULONGLONG, void *))off_180049078)(ullAugend, v1358);
                  ((void (__fastcall *)(ULONGLONG, __int64))off_180049080)(v854, 1LL);
                  v855 = (const WCHAR *)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_180049078)(v854, Ptr);
                  v856 = off_1800490E8[0];
                  v1362 = v855;
                  v857 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                  ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v856)(ullAugend, &v1446, v857);
                  ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                    ullAugend,
                    lpModuleName,
                    0xFFFFFFFFLL,
                    &v1446,
                    v1343,
                    0LL);
                  if ( v747 == 1 )
                  {
                    if ( v1342[0] )
                    {
                      v1342[0] = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                    }
                    else
                    {
                      v1342[0] = 0xFFFFFF;
                    }
                  }
                  else
                  {
                    v1342[0] = -5723992;
                  }
                  v858 = 0;
                  v859 = -v1337[0];
                  v860 = 0;
                  v852 = 0;
                  if ( (v1337[0] & 0x80000000) == 0 )
                  {
                    v858 = v1337[0];
                    v859 = 0;
                  }
                  v861 = -(int)v1336;
                  if ( (int)v1336 >= 0 )
                  {
                    v860 = (int)v1336;
                    v861 = 0;
                  }
                  v862 = DWORD2(v1446) - v859;
                  if ( DWORD2(v1446) - v859 >= (int)v1335 - v858 )
                  {
                    v862 = v1335 - v858;
                  }
                  v863 = HIDWORD(v1446) - v861;
                  LODWORD(v1332) = v862;
                  if ( HIDWORD(v1446) - v861 >= (int)(v1325 - v860) )
                  {
                    v863 = v1325 - v860;
                  }
                  if ( v862 > 0 && v863 > 0 )
                  {
                    v864 = (const WCHAR *)(unsigned int)v1332;
                    v865 = v1342[0];
                    Ptr = (LPCWSTR)(4LL * SDWORD2(v1446));
                    v866 = Ptr;
                    v867 = (const wchar_t *)(unsigned int)v863;
                    v868 = v859;
                    v869 = 0;
                    psz = v867;
                    v1335 = (int)v1335;
                    v1325 = 0;
                    v870 = v1355 + 4 * (v868 + DWORD2(v1446) * v861);
                    v1355 = v870;
                    v871 = Size + 4 * (v858 + (__int64)((int)v1335 * v860));
                    Size = v871;
                    do
                    {
                      lpModuleName = v864;
                      v872 = v871 - v870;
                      v873 = (unsigned __int8 *)(v870 + 2);
                      v874 = v864;
                      do
                      {
                        if ( (unsigned __int8)((*v873 + *(v873 - 2) + 2 * (unsigned int)*(v873 - 1)) >> 2) != 0xFF )
                        {
                          v875 = (unsigned __int8)~((*v873 + *(v873 - 2) + 2 * (unsigned int)*(v873 - 1)) >> 2);
                          v876 = BYTE1(v1342[0]);
                          v873[v872] -= ~((*v873 + *(v873 - 2) + 2 * (unsigned int)*(v873 - 1)) >> 2)
                                      * (v865 - v873[v872]);
                          v877 = v873[v872 - 1];
                          v878 = (unsigned __int64)(2155905153LL * v875 * (v876 - v877)) >> 32;
                          v879 = BYTE2(v1342[0]);
                          v873[v872 - 1] = v877 + (v878 >> 7 < 0) + (v878 >> 7);
                          v880 = v873[v872 - 2];
                          v881 = (unsigned __int64)(2155905153LL * v875 * (v879 - v880)) >> 32;
                          v873[v872 - 2] = v880 + (v881 >> 7 < 0) + (v881 >> 7);
                          v882 = v873[v872 + 1];
                          v883 = v875 * (255 - v882);
                          v869 = v1325;
                          LOBYTE(v881) = v882 + v883 / 255;
                          v874 = lpModuleName;
                          v873[v872 + 1] = v881;
                        }
                        v873 += 4;
                        v852 = v869;
                        v874 = (LPCWSTR)((char *)v874 - 1);
                        lpModuleName = v874;
                      }
                      while ( v874 );
                      v870 = (ULONGLONG)v866 + v1355;
                      v759 = psz == (STRSAFE_PCNZWCH)1;
                      psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                      v1355 += (ULONGLONG)v866;
                      v1325 = v869;
                      v871 = Size + 4 * v1335;
                      Size = v871;
                    }
                    while ( !v759 );
                    v747 = uAugend[0];
                    v829 = puResult[0];
                  }
                  ((void (__fastcall *)(void *))off_180049038)(v1358);
                  if ( v1362 )
                  {
                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180049078)(ullAugend, v1362);
                  }
                }
                else
                {
                  v851 = GetLastError();
                  v852 = v851;
                  if ( v851 > 0 )
                  {
                    v852 = (unsigned __int16)v851 | 0x80070000;
                  }
                  if ( v852 >= 0 )
                  {
                    v852 = -2147467259;
                  }
                }
                ((void (__fastcall *)(ULONGLONG))off_180049030[0])(ullAugend);
                if ( v852 < 0 )
                {
                  goto LABEL_997;
                }
                v884 = v1405;
                LODWORD(v1332) = v1403;
                v1362 = v1408;
                Ptr = (LPCWSTR)v1405;
                v1421 = 0;
                memset_0(v1422, 0, 0x64uLL);
                v1436 = 0;
                memset_0(v1437, 0, 0x64uLL);
                lpModuleName = 0LL;
                v1325 = 0;
                LODWORD(v1335) = 0;
                v1463 = 0LL;
                v1464 = 0;
                memset(v1462, 0, sizeof(v1462));
                v1448 = 0LL;
                if ( !v884 )
                {
                  goto LABEL_997;
                }
                v826 = v1334;
                v885 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049050[0])(v1334, 7LL);
                if ( !v885 )
                {
                  GetLastError();
                  goto LABEL_998;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180049068[0])(v885, 104LL, &v1421) )
                {
                  lpModuleName = v1423;
                  v1325 = v1422[0];
                  LODWORD(v1335) = v1422[1];
                }
                v886 = ((__int64 (__fastcall *)(ULONGLONG))off_180049010[0])(v826);
                ullAugend = v886;
                v887 = v886;
                if ( v886 )
                {
                  DWORD1(v1462[0]) = v1339[0] - (_DWORD)Src;
                  DWORD2(v1462[0]) = v1344 - v1340;
                  v1397 = 0LL;
                  LODWORD(v1462[0]) = 40;
                  HIDWORD(v1462[0]) = 2097153;
                  v888 = (void *)((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180049018[0])(
                                   v886,
                                   v1462,
                                   0LL,
                                   &v1397,
                                   0LL,
                                   0);
                  v1358 = v888;
                  if ( !v888 )
                  {
                    v889 = GetLastError();
                    v890 = v889;
                    if ( v889 > 0 )
                    {
                      v890 = (unsigned __int16)v889 | 0x80070000;
                    }
                    if ( v890 >= 0 )
                    {
                      v890 = -2147467259;
                    }
                    goto LABEL_1113;
                  }
                  v759 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_180049068[0])(v888, 104LL, &v1436) == 0;
                  v891 = 0LL;
                  if ( !v759 )
                  {
                    v891 = v1438;
                  }
                  DWORD2(v1448) = v1339[0] - (_DWORD)Src;
                  HIDWORD(v1448) = v1340 - v1344;
                  Size = v891;
                  ((void (__fastcall *)(ULONGLONG, void *))off_180049078)(v887, v1358);
                  ((void (__fastcall *)(ULONGLONG, __int64))off_180049080)(v887, 1LL);
                  v892 = ((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_180049078)(v887, v1362);
                  v893 = off_1800490E8[0];
                  *(_QWORD *)v1337 = v892;
                  v894 = ((__int64 (__fastcall *)(_QWORD))off_180049070[0])(0LL);
                  ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v893)(ullAugend, &v1448, v894);
                  ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1800490D8)(
                    ullAugend,
                    Ptr,
                    0xFFFFFFFFLL,
                    &v1448,
                    v1343,
                    0LL);
                  if ( v747 == 1 )
                  {
                    if ( !(_DWORD)v1332 )
                    {
                      LODWORD(v1336) = 0xFFFFFF;
LABEL_1094:
                      v896 = 0;
                      v897 = v1325;
                      v898 = -(int)Src;
                      v899 = 0;
                      if ( (int)Src >= 0 )
                      {
                        v896 = (unsigned int)Src;
                        v898 = 0;
                      }
                      v900 = -(int)v1344;
                      v1339[0] = v896;
                      if ( (v1344 & 0x80000000) == 0LL )
                      {
                        v899 = v1344;
                        v900 = 0;
                      }
                      LODWORD(v1340) = v899;
                      v901 = v1325 - v896;
                      v902 = DWORD2(v1448) - v898;
                      if ( DWORD2(v1448) - v898 >= v901 )
                      {
                        v902 = v901;
                      }
                      v903 = v1335 - v899;
                      LODWORD(v1332) = v902;
                      v904 = HIDWORD(v1448) - v900;
                      v890 = 0;
                      if ( HIDWORD(v1448) - v900 >= v903 )
                      {
                        v904 = v903;
                      }
                      if ( v902 > 0 && v904 > 0 )
                      {
                        v905 = (const WCHAR *)(unsigned int)v1332;
                        v906 = v1354;
                        v1362 = (LPCWSTR)(4LL * SDWORD2(v1448));
                        v907 = v1362;
                        psz = (STRSAFE_PCNZWCH)(unsigned int)v904;
                        Ptr = (LPCWSTR)(int)v1325;
                        v1325 = 0;
                        v908 = Size + 4 * (v898 + (__int64)(v900 * DWORD2(v1448)));
                        v909 = (int)(v1340 * v897);
                        v910 = 0;
                        Size = v908;
                        v911 = &lpModuleName[2 * (int)v1339[0] + 2 * v909];
                        v1355 = (ULONGLONG)v911;
                        do
                        {
                          lpModuleName = v905;
                          v912 = (char *)v911 - v908;
                          v913 = (unsigned __int8 *)(v908 + 2);
                          v914 = v905;
                          do
                          {
                            if ( (unsigned __int8)((*v913 + *(v913 - 2) + 2 * (unsigned int)*(v913 - 1)) >> 2) != 0xFF )
                            {
                              v915 = (unsigned __int8)~((*v913 + *(v913 - 2) + 2 * (unsigned int)*(v913 - 1)) >> 2);
                              v916 = BYTE1(v1336);
                              v912[(_QWORD)v913] -= ~((*v913 + *(v913 - 2) + 2 * (unsigned int)*(v913 - 1)) >> 2)
                                                  * (v906 - v912[(_QWORD)v913]);
                              v917 = (unsigned __int8)v912[(_QWORD)v913 - 1];
                              v918 = (unsigned __int64)(2155905153LL * v915 * (v916 - v917)) >> 32;
                              v919 = BYTE2(v1336);
                              v912[(_QWORD)v913 - 1] = v917 + (v918 >> 7 < 0) + (v918 >> 7);
                              v920 = (unsigned __int8)v912[(_QWORD)v913 - 2];
                              v921 = (unsigned __int64)(2155905153LL * v915 * (v919 - v920)) >> 32;
                              v912[(_QWORD)v913 - 2] = v920 + (v921 >> 7 < 0) + (v921 >> 7);
                              v922 = (unsigned __int8)v912[(_QWORD)v913 + 1];
                              v923 = v915 * (255 - v922);
                              v910 = v1325;
                              LOBYTE(v921) = v922 + v923 / 255;
                              v914 = lpModuleName;
                              v912[(_QWORD)v913 + 1] = v921;
                            }
                            v913 += 4;
                            v890 = v910;
                            v914 = (LPCWSTR)((char *)v914 - 1);
                            lpModuleName = v914;
                          }
                          while ( v914 );
                          v908 = (ULONGLONG)v907 + Size;
                          v759 = psz == (STRSAFE_PCNZWCH)1;
                          psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                          Size += (ULONGLONG)v907;
                          v1325 = v910;
                          v911 = (const WCHAR *)(v1355 + 4LL * (_QWORD)Ptr);
                          v1355 = (ULONGLONG)v911;
                        }
                        while ( !v759 );
                        v747 = uAugend[0];
                        v829 = puResult[0];
                      }
                      ((void (__fastcall *)(void *))off_180049038)(v1358);
                      if ( *(_QWORD *)v1337 )
                      {
                        ((void (__fastcall *)(ULONGLONG, _QWORD))off_180049078)(ullAugend, *(_QWORD *)v1337);
                      }
LABEL_1113:
                      ((void (__fastcall *)(ULONGLONG))off_180049030[0])(ullAugend);
                      if ( v890 >= 0 )
                      {
                        v826 = v1334;
                        if ( v747 == 1 )
                        {
                          ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, int))off_180049000[0])(
                            m,
                            v1411.m128i_u32[0],
                            v1411.m128i_u32[1],
                            v829,
                            dwBytes,
                            v1334,
                            0,
                            0,
                            13369376);
                        }
                        else
                        {
                          ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, unsigned __int32, _DWORD, _DWORD))off_180049040[0])(
                            m,
                            (unsigned int)v1370,
                            DWORD1(v1370),
                            v829,
                            dwBytes,
                            v1334,
                            0,
                            0,
                            v829,
                            dwBytes,
                            (_DWORD)v1349);
                        }
                        goto LABEL_1117;
                      }
                      goto LABEL_997;
                    }
                    v895 = ((__int64 (__fastcall *)(__int64))off_180049118[0])(8LL);
                  }
                  else
                  {
                    v895 = -5723992;
                  }
                  LODWORD(v1336) = v895;
                  v1354 = v895;
                  goto LABEL_1094;
                }
              }
            }
            GetLastError();
LABEL_997:
            v826 = v1334;
LABEL_998:
            v835 = lpMem;
            goto LABEL_999;
          }
        }
        else
        {
          v742 = 0;
        }
        if ( v747 != 1 )
        {
          goto LABEL_896;
        }
        goto LABEL_894;
      }
      psz = 0LL;
      puResult[0] = 0;
      v1378 = 0LL;
      v1385 = 0LL;
      v612 = 0;
      *(_QWORD *)v1339 = 0LL;
      dwBytes = 0LL;
      memset(v1399, 0, sizeof(v1399));
      v1365 = 0;
      v1335 = 0LL;
      v1372 = 0;
      if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, unsigned int *))off_1800490A0[0])(
              8LL,
              &v1365,
              0LL,
              &v1372,
              v1323) )
      {
        goto LABEL_696;
      }
      v614 = MemoryAlloc(2LL * v1372);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&dwBytes, v614);
      if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&dwBytes)
        || (v615 = MemoryAlloc(4LL * (v1365 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1335, v615),
            (v1358 = (void *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1335)) == 0LL) )
      {
        v612 = -2147024882;
        goto LABEL_711;
      }
      Src = (void *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&dwBytes);
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, void *, unsigned int *))off_1800490A0[0])(
             8LL,
             &v1365,
             Src,
             &v1372) )
      {
        if ( v1365 )
        {
          v616 = (char *)Src;
          v617 = 0;
          v618 = v1358;
          do
          {
            *v618 = ((__int64 (__fastcall *)(char *, _QWORD))off_1800490B0[0])(v616, 0LL);
            v619 = -1LL;
            do
            {
              ++v619;
            }
            while ( *((_WORD *)Src + v619) );
            ++v618;
            v616 = (char *)Src + 2 * v619 + 2;
            ++v617;
            Src = v616;
          }
          while ( v617 < v1365 );
          LOBYTE(v493) = uAugend[0];
          v1358 = v618;
        }
        *(_DWORD *)v1358 = 1033;
        psz = (STRSAFE_PCNZWCH)v1335;
        v1335 = 0LL;
        puResult[0] = v1365 + 1;
      }
      else
      {
LABEL_696:
        v613 = GetLastError();
        v612 = v613;
        if ( v613 > 0 )
        {
          v612 = (unsigned __int16)v613 | 0x80070000;
        }
        if ( v612 >= 0 )
        {
          v612 = -2147467259;
        }
      }
LABEL_711:
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1335);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&dwBytes);
      if ( v612 < 0 )
      {
        goto LABEL_766;
      }
      v620 = 0;
      LODWORD(dwBytes) = 0;
      if ( puResult[0] )
      {
        v621 = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&psz);
LABEL_714:
        v625 = 0;
        while ( *v621 != *v622 )
        {
          ++v625;
          ++v622;
          if ( v625 >= 0x26 )
          {
            ++v623;
            ++v621;
            if ( v623 >= v624 )
            {
              goto LABEL_720;
            }
            v622 = dword_18003FCA0;
            goto LABEL_714;
          }
        }
        v620 = v625;
        LODWORD(dwBytes) = v625;
      }
LABEL_720:
      puResult[0] = 0;
      v626 = dword_18003FCA0[v620];
      memset(v1471, 0, sizeof(v1471));
      if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1800490A8[0])(v626, v1491, 85LL)
        && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_180049090[0])(v1491, 88LL, v1471) > 0 )
      {
        puResult[0] = (HIDWORD(v1471[0]) >> 27) & 1;
        v620 = dwBytes;
      }
      memset_0(v1401, 0, 0x90uLL);
      v627 = L"Segoe UI Light";
      v628 = (const wchar_t **)&v1400;
      v629 = 19LL;
      do
      {
        *v628 = v627;
        v630 = -1LL;
        do
        {
          ++v630;
        }
        while ( v627[v630] );
        ++v628;
        v627 += v630 + 1;
        --v629;
      }
      while ( v629 );
      v631 = 3LL * v620;
      v1355 = *(_QWORD *)&v1401[8 * *((unsigned __int8 *)&dword_18003FCA0[40] + v631) - 8];
      lpModuleName = *(LPCWSTR *)&v1401[8 * *((unsigned __int8 *)&dword_18003FCA0[40] + v631 + 1) - 8];
      ullAugend = *(_QWORD *)&v1401[8 * *((unsigned __int8 *)&dword_18003FCA0[40] + v631 + 2) - 8];
      v632 = (char *)MemoryAlloc(0x1C90uLL);
      v1358 = v632;
      if ( !v632 )
      {
        goto LABEL_728;
      }
      v1325 = -1;
      v633 = v632 + 7;
      v634 = -1;
      v635 = (unsigned __int8 *)&unk_18003E002;
      v636 = 0;
      v637 = 0;
      v638 = 0;
      v639 = 914LL;
      do
      {
        v640 = *(v635 - 1) | (*(v635 - 2) << 8);
        v641 = v635[2] << 8;
        v642 = *v635;
        v635 += 8;
        v643 = *(v635 - 7) | ((v642 | (v640 << 8)) << 8);
        v644 = *(v635 - 3) | ((*(v635 - 4) | ((*(v635 - 5) | v641) << 8)) << 8);
        v645 = v638 ^ v643 ^ v644 ^ v637 ^ 0xAC987321;
        v646 = v638 ^ v643 ^ (__ROR4__(v645, 22) + 4991 * __ROR4__(v645 + 1419157410, 27));
        v647 = v645 ^ (43881 * __ROR4__(v646 + 133239679, 9) - __ROR4__(v646, 30));
        v648 = v646 ^ (24670 * v647 - (v647 >> 13) - 123127970);
        v649 = v647 ^ (2033 * __ROR4__(v648 ^ 0xAB69, 26) - __ROR4__(v648, 30));
        v650 = v648 ^ (133239679 - (v649 ^ 0xAB69605E));
        v651 = v649 ^ (43881 * (v650 ^ 0x137F)) ^ __ROR4__(v650, 6);
        v652 = v650 ^ (__ROR4__(v651, 30) + 24670 * __ROR4__(v651 + 133239679, 15));
        v653 = v651 ^ (2033 * __ROR4__(v652 + 1419157410, 14) - __ROR4__(v652, 24));
        v654 = v652 ^ __ROR4__(v653, 10) ^ (4991 * __ROR4__(v653 ^ 0xAB69605E, 12));
        v655 = v653 ^ (v654 >> 10) ^ (43881 * (v654 ^ 0x7F1));
        v656 = v654 ^ (2033 * (__ROR4__(~v655, 5) + 24670));
        v657 = v656 ^ (((v655 ^ (v656 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v655 ^ (v656 - 2033) ^ 0xAB6967AF, 30));
        v658 = v655 ^ (v656 - 2033) ^ 0xAB69605E ^ (__ROR4__(v657, 25) + 43881 * __ROR4__(v657 - 133239679, 6));
        v659 = v657 ^ (24670 * (v658 ^ 0x137F) + __ROR4__(v658, 9));
        v660 = v658 ^ (__ROR4__(v659, 25) + 2033 * __ROR4__(v659 ^ 0xAB69, 27));
        v661 = v659 ^ v660 ^ 0xAC987321;
        v662 = v660 ^ (4991 * __ROR4__(v661, 3) - 219010071);
        v663 = v661 ^ (24670 * __ROR4__(v662 - 133239679, 1) - __ROR4__(v662, 6));
        v664 = v662 ^ (__ROR4__(v663, 18) + 2033 * __ROR4__(v663 - 1419157410, 29));
        v665 = v634;
        v666 = v663 ^ (4991 * __ROR4__(v664 - 1419157410, 17) - __ROR4__(v664, 14));
        v634 = v644;
        v667 = v664 ^ (v666 >> 3) ^ (43881 * (v666 ^ 0x605E));
        v637 = v667 ^ v665;
        v668 = v636 ^ __ROR4__(v667, 30) ^ (24670 * __ROR4__(v667 ^ 0x7F1137F, 28));
        v636 = v643;
        v638 = v666 ^ v668;
        *(v633 - 4) = v638;
        *v633 = v637;
        *(v633 - 5) = __ROR4__(v638, 8);
        v633 += 8;
        *(v633 - 9) = __ROR4__(v637, 8);
        *(v633 - 14) = __ROR4__(v638, 16);
        *(v633 - 10) = __ROR4__(v637, 16);
        *(v633 - 15) = __ROR4__(v638, 24);
        *(v633 - 11) = __ROR4__(v637, 24);
        --v639;
      }
      while ( v639 );
      LOBYTE(v493) = uAugend[0];
      v669 = 0LL;
      v610 = v1337[0];
      v670 = 0LL;
      do
      {
        v671 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v1358 + v669));
        v669 += 16LL;
        v672 = _mm_xor_ps(v671, v670);
        v670 = v672;
      }
      while ( v669 < 0x1C90 );
      v673 = _mm_xor_ps(v672, (__m128)_mm_srli_si128((__m128i)v672, 8));
      v674 = _mm_xor_ps(v673, (__m128)_mm_srli_si128((__m128i)v673, 4));
      v675 = _mm_xor_ps(v674, (__m128)_mm_srli_si128((__m128i)v674, 2));
      if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v675, (__m128)_mm_srli_si128((__m128i)v675, 1))) == 127LL )
      {
        v1385 = 7312LL;
        v1378 = v1358;
        v612 = 0;
        v676 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1378);
        v678 = dwBytes;
        v679 = (__int64 *)v1399;
        v680 = v676;
        v681 = 6LL;
        do
        {
          v682 = 0;
          do
          {
            if ( v678 == v682 )
            {
              *v679 = v680;
            }
            v683 = -1LL;
            do
            {
              ++v683;
            }
            while ( *(_BYTE *)(v680 + v683) );
            v682 += v677;
            v680 += v683 + 1;
          }
          while ( v682 < 0x26 );
          ++v679;
          v681 -= v677;
        }
        while ( v681 );
        v684 = MemoryAlloc(0x18uLL);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)v1339, v684);
        v685 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1339);
        Ptr = (LPCWSTR)v685;
        if ( !v685 )
        {
LABEL_728:
          v612 = -2147024882;
          goto LABEL_766;
        }
        *(_OWORD *)v685 = 0LL;
        *(_QWORD *)(v685 + 16) = 0LL;
        v686 = 0LL;
        LODWORD(dwBytes) = 0;
        while ( 2 )
        {
          v687 = *((_WORD *)&ullAddend + v686);
          v688 = 0;
          v689 = &unk_18003FDB8;
          while ( v687 != *v689 )
          {
            ++v688;
            ++v689;
            if ( v688 >= 6 )
            {
              goto LABEL_756;
            }
          }
          v690 = -1LL;
          v691 = (void *)*((_QWORD *)v1399 + v688);
          v1358 = v691;
          do
          {
            ++v690;
          }
          while ( *((_BYTE *)v691 + v690) );
          v692 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1800490C0[0])(
                   65001LL,
                   0LL,
                   v691,
                   (unsigned int)(v690 + 1),
                   0LL,
                   0);
          v1325 = v692;
          if ( !v692 )
          {
            v696 = GetLastError();
            v612 = v696;
            if ( v696 > 0 )
            {
              v612 = (unsigned __int16)v696 | 0x80070000;
            }
            if ( v612 >= 0 )
            {
              v612 = -2147467259;
            }
            goto LABEL_766;
          }
          v693 = MemoryAlloc(2LL * v692);
          *(_QWORD *)&Ptr[4 * (unsigned int)dwBytes] = v693;
          if ( !v693 )
          {
            goto LABEL_728;
          }
          v694 = -1LL;
          do
          {
            ++v694;
          }
          while ( *((_BYTE *)v1358 + v694) );
          if ( !((unsigned int (__fastcall *)(__int64, _QWORD, void *, _QWORD, LPVOID, UINT))off_1800490C0[0])(
                  65001LL,
                  0LL,
                  v1358,
                  (unsigned int)(v694 + 1),
                  v693,
                  v1325) )
          {
            v695 = GetLastError();
            v612 = v695;
            if ( v695 > 0 )
            {
              v612 = (unsigned __int16)v695 | 0x80070000;
            }
            if ( v612 >= 0 )
            {
              v612 = -2147467259;
            }
            goto LABEL_766;
          }
LABEL_756:
          v686 = (unsigned int)(dwBytes + 1);
          LODWORD(dwBytes) = v686;
          if ( (unsigned int)v686 < 3 )
          {
            continue;
          }
          break;
        }
        Size = *(_QWORD *)v1339;
        v1402 = puResult[0];
        *(_QWORD *)v1339 = 0LL;
      }
      else
      {
        v612 = -1073425151;
        MemoryFree(v1358);
        v1385 = 0LL;
      }
LABEL_766:
      Ptr = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1339);
      if ( Ptr )
      {
        v698 = (void **)Ptr;
        v699 = 3LL;
        v1358 = (void *)3;
        do
        {
          v700 = *v698;
          if ( *v698 )
          {
            v701 = -1LL;
            do
            {
              ++v701;
            }
            while ( *(_WORD *)&v700[2 * v701] );
            for ( kk = 2 * v701 + 2; kk; kk -= v697 )
            {
              *v700 = 0;
              v700 += v697;
            }
            MemoryFree(*v698);
            v699 = (__int64)v1358;
            v697 = 1LL;
          }
          ++v698;
          v699 -= v697;
          v1358 = (void *)v699;
        }
        while ( v699 );
      }
      if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1378) )
      {
        v703 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1378);
        for ( mm = v1385; mm; mm -= v704 )
        {
          *v703 = 0;
          v703 += v704;
        }
      }
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1339);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1378);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&psz);
      if ( v612 < 0 )
      {
        goto LABEL_872;
      }
      v706 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Size);
      v1404 = *v706;
      v1405 = v706[1];
      v1406 = v706[2];
      v1396 = 0LL;
      LODWORD(v1396) = 16;
      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_180049168)(
                            66LL,
                            0LL,
                            &v1396,
                            0LL) )
      {
        v707 = GetLastError();
        v612 = v707;
        if ( v707 > 0 )
        {
          v612 = (unsigned __int16)v707 | 0x80070000;
        }
        v1403 = 0;
        if ( v612 >= 0 )
        {
          v612 = -2147467259;
        }
        goto LABEL_872;
      }
      v1403 = BYTE4(v1396) & 1;
      if ( v610 == 1 )
      {
        LODWORD(v1349) = 42;
      }
      else
      {
        if ( v610 != 2 )
        {
          if ( v610 == 3 )
          {
            LODWORD(v1349) = 225;
            LODWORD(v1344) = 225;
          }
LABEL_792:
          LODWORD(Src) = 96;
          memset_0(v1481, 0, 0xDCuLL);
          v1482 = 220;
          if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800490E0[0])(0LL, 0xFFFFFFFFLL, v1481) )
          {
            v708 = v1483;
            LODWORD(v1332) = v1484;
            LODWORD(v1340) = v1485;
            if ( v1483 < 0x60u )
            {
              v708 = 96;
            }
            LODWORD(Src) = v708;
          }
          v709 = (const WCHAR *)ullAugend;
          if ( v610 == 1 )
          {
            v709 = (const WCHAR *)v1355;
          }
          Ptr = v709;
          memset_0(v1472, 0, 0x5CuLL);
          v612 = 0;
          psz = (STRSAFE_PCNZWCH)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
          if ( !psz )
          {
            goto LABEL_799;
          }
          v711 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(
                   (unsigned int)v1349,
                   (unsigned int)Src,
                   72LL);
          v1472[4] = 400;
          v1472[0] = -v711;
          v1473 = 5;
          StringCchCopyW((char *)v1474, 32LL, (char *)Ptr);
          v712 = ((__int64 (__fastcall *)(_DWORD *))off_180049020[0])(v1472);
          if ( v712 )
          {
            v1407 = (const WCHAR *)v712;
          }
          else
          {
            v713 = GetLastError();
            v612 = v713;
            if ( v713 > 0 )
            {
              v612 = (unsigned __int16)v713 | 0x80070000;
            }
            if ( v612 >= 0 )
            {
              v612 = -2147467259;
            }
          }
          ((void (__fastcall *)(_QWORD, STRSAFE_PCNZWCH))off_180049160[0])(0LL, psz);
          if ( v612 < 0 )
          {
            goto LABEL_872;
          }
          v714 = ullAugend;
          if ( v610 == 1 )
          {
            v714 = v1355;
          }
          ullAugend = v714;
          memset_0(v1475, 0, 0x5CuLL);
          v612 = 0;
          v715 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
          if ( !v715 )
          {
            goto LABEL_799;
          }
          v716 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(
                   (unsigned int)v1344,
                   (unsigned int)Src,
                   72LL);
          v1475[4] = 400;
          v1475[0] = -v716;
          v1476 = 5;
          StringCchCopyW((char *)v1477, 32LL, (char *)ullAugend);
          v717 = ((__int64 (__fastcall *)(_DWORD *))off_180049020[0])(v1475);
          if ( v717 )
          {
            v1408 = (const WCHAR *)v717;
          }
          else
          {
            v718 = GetLastError();
            v612 = v718;
            if ( v718 > 0 )
            {
              v612 = (unsigned __int16)v718 | 0x80070000;
            }
            if ( v612 >= 0 )
            {
              v612 = -2147467259;
            }
          }
          ((void (__fastcall *)(_QWORD, __int64))off_180049160[0])(0LL, v715);
          if ( v612 < 0 )
          {
            goto LABEL_872;
          }
          v719 = 0;
          v720 = 0;
          switch ( v1337[0] )
          {
            case 1u:
              goto LABEL_823;
            case 2u:
              v719 = (int)v1332 / 4;
              break;
            case 3u:
LABEL_823:
              v719 = (int)v1332;
              v720 = v1340;
              break;
          }
          *((_QWORD *)&v1370 + 1) = __PAIR64__(v720, v719);
          if ( v1337[0] == 1 )
          {
            v721 = 150;
            LODWORD(v1343) = 42;
            v1342[0] = 150;
            LODWORD(v1336) = 32;
          }
          else if ( v1337[0] - 2 > 1 )
          {
            v721 = v1342[0];
          }
          else
          {
            v721 = 0;
            LODWORD(v1343) = 0;
            v1342[0] = 0;
            LODWORD(v1336) = 0;
          }
          v722 = v719 - v721;
          v723 = v1404;
          v1412.m128i_i32[2] = v722;
          v1411.m128i_i32[2] = v722;
          Ptr = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_180049078)(v1334, v1407);
          v1325 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_1800490D8)(
                    v1334,
                    v723,
                    0xFFFFFFFFLL,
                    &v1411,
                    3152,
                    0LL);
          v612 = v1325 == 0 ? 0x80004005 : 0;
          if ( Ptr )
          {
            ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180049078)(v1334, Ptr);
          }
          if ( !v1325 )
          {
            goto LABEL_872;
          }
          v724 = v1405;
          Ptr = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_180049078)(v1334, v1408);
          v1325 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_1800490D8)(
                    v1334,
                    v724,
                    0xFFFFFFFFLL,
                    &v1412,
                    3152,
                    0LL);
          v612 = v1325 == 0 ? 0x80004005 : 0;
          if ( Ptr )
          {
            ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180049078)(v1334, Ptr);
          }
          if ( !v1325 )
          {
            goto LABEL_872;
          }
          v725 = v1337[0];
          if ( v1337[0] - 2 <= 1 )
          {
            v722 = v1412.m128i_i32[2];
            if ( v1411.m128i_i32[2] > v1412.m128i_i32[2] )
            {
              v722 = v1411.m128i_i32[2];
            }
          }
          if ( v1402 )
          {
            off_180049150((CPenProcessInfo *)&v1411);
            v726 = (unsigned int)(v722 - v1412.m128i_i32[2]);
          }
          else
          {
            off_180049150((CPenProcessInfo *)&v1411);
            v726 = v1342[0];
          }
          ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180049150)(
            &v1412,
            v726,
            (unsigned int)((_DWORD)v1336 + v1411.m128i_i32[3]));
          if ( v725 - 2 <= 1 )
          {
            *((_QWORD *)&v1370 + 1) = __PAIR64__(v1412.m128i_u32[3], v722);
            v1410 = -5723992;
            goto LABEL_859;
          }
          if ( v725 != 1 )
          {
            goto LABEL_859;
          }
          v1410 = 0xFFFFFF;
          memset_0(v1478, 0, 0x5CuLL);
          v612 = 0;
          Ptr = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490F8[0])(0LL, 0LL, 1027LL);
          if ( Ptr )
          {
            v727 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800490B8[0])(11LL, (unsigned int)Src);
            v1478[4] = 400;
            v1478[0] = -v727;
            v1479 = 5;
            StringCchCopyW((char *)v1480, 32LL, (char *)lpModuleName);
            v728 = ((__int64 (__fastcall *)(_DWORD *))off_180049020[0])(v1478);
            if ( v728 )
            {
              v1409 = v728;
            }
            else
            {
              v729 = GetLastError();
              v612 = v729;
              if ( v729 > 0 )
              {
                v612 = (unsigned __int16)v729 | 0x80070000;
              }
              if ( v612 >= 0 )
              {
                v612 = -2147467259;
              }
            }
            ((void (__fastcall *)(_QWORD, LPCWSTR))off_180049160[0])(0LL, Ptr);
            if ( v612 < 0 )
            {
              goto LABEL_872;
            }
            v730 = v1406;
            v1415 = v722;
            v731 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180049078)(v1334, v1409);
            v732 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_1800490D8)(
                     v1334,
                     v730,
                     0xFFFFFFFFLL,
                     &v1413,
                     1120,
                     0LL);
            v1325 = v732;
            v612 = v732 == 0 ? 0x80004005 : 0;
            if ( v731 )
            {
              ((void (__fastcall *)(ULONGLONG, __int64))off_180049078)(v1334, v731);
              v732 = v1325;
            }
            if ( !v732 )
            {
              goto LABEL_872;
            }
            v733 = (unsigned int)Src;
            v734 = v1415 + 24;
            if ( (int)(v1415 + 24) < 90 )
            {
              v734 = 90;
            }
            v1415 = v734;
            v1416 = 32;
            v1413 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1413, (unsigned int)Src, 96LL);
            v1414 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1414, v733, 96LL);
            v1415 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1415, v733, 96LL);
            v1416 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800490B8[0])(v1416, v733, 96LL);
            off_180049150((CPenProcessInfo *)&v1413);
            v725 = v1337[0];
LABEL_859:
            v735 = DWORD2(v1370);
            v1325 = v1402;
            puResult[0] = HIDWORD(v1370);
            v736 = v725 - 1;
            if ( !v736 )
            {
              *(_QWORD *)&v1370 = 0LL;
              goto LABEL_871;
            }
            v737 = v736 - 1;
            if ( v737 )
            {
              if ( v737 != 1 )
              {
                goto LABEL_871;
              }
              v1470 = 0LL;
              v1468 = 0LL;
              v1469 = 0LL;
              v738 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180049148[0])(0LL, 1LL);
              LODWORD(v1468) = 40;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180049108)(v738, &v1468) )
              {
                goto LABEL_871;
              }
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1469 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1469 + 12);
              v739 = 50 * (HIDWORD(v1469) - v735) / 100;
              v740 = 50 * (v1470 - puResult[0]);
            }
            else
            {
              v1455 = 0LL;
              v1453 = 0LL;
              v1454 = 0LL;
              v741 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180049148[0])(0LL, 1LL);
              LODWORD(v1453) = 40;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180049108)(v741, &v1453) )
              {
LABEL_871:
                v612 = 0;
LABEL_872:
                ((void (__fastcall *)(_QWORD, ULONGLONG))off_180049160[0])(0LL, v1334);
                goto LABEL_873;
              }
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1454 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_180049140[0])(0LL, (char *)&v1454 + 12);
              if ( v1325 )
              {
                v739 = DWORD1(v1454) + 5 * HIDWORD(v1454) / 100;
              }
              else
              {
                v739 = 95 * (HIDWORD(v1454) - v735) / 100;
              }
              v740 = 95 * (v1455 - puResult[0]);
            }
            LODWORD(v1370) = v739;
            DWORD1(v1370) = v740 / 100;
            goto LABEL_871;
          }
LABEL_799:
          v710 = GetLastError();
          v612 = v710;
          if ( v710 > 0 )
          {
            v612 = (unsigned __int16)v710 | 0x80070000;
          }
          if ( v612 >= 0 )
          {
            v612 = -2147467259;
          }
          goto LABEL_872;
        }
        LODWORD(v1349) = 15;
      }
      LODWORD(v1344) = 11;
      goto LABEL_792;
    }
    v494 = dword_18004A6C8;
LABEL_642:
    dword_18004A6C8 = v494 + 1;
    goto LABEL_643;
  }
  v82 = v1325;
LABEL_1540:
  while ( _InterlockedCompareExchange(&dword_18004A6CC, 1, 0) )
  {
    ;
  }
  v1317 = dword_18004A6C8;
  if ( dword_18004A6C8 > 0 )
  {
    --dword_18004A6C8;
    if ( v1317 == 1 )
    {
      v1318 = 4LL;
      v1319 = (HMODULE *)&unk_18004A030;
      do
      {
        if ( *v1319 )
        {
          FreeLibrary(*v1319);
        }
        v1319 += 3;
        --v1318;
      }
      while ( v1318 );
      memset_0(&unk_18004A030, 0, 0x60uLL);
      memcpy_0(off_180049000, off_180039730, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_18004A6CC, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1379);
  if ( v81 < 0 )
  {
    switch ( v81 )
    {
      case -805306316:
        v1360 = -1073418222;
LABEL_1557:
        v1320 = v1371;
        goto LABEL_1561;
      case -805306139:
      case -1073425151:
        v1360 = -1073418201;
        goto LABEL_1557;
      case -805306306:
        v1360 = -1073418200;
        goto LABEL_1557;
    }
    v1360 = v81;
    if ( v81 != -2147024774 )
    {
      goto LABEL_1557;
    }
LABEL_1556:
    v1360 = -1073418210;
    goto LABEL_1557;
  }
  if ( v82 != 4 )
  {
    goto LABEL_1556;
  }
  v1320 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1386);
LABEL_1561:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1386);
  v1321 = 0;
  if ( v1360 >= 0 )
  {
    v1321 = v1320;
  }
  LOBYTE(v0) = v1321 != 0;
  return v0;
}
